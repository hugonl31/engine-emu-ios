#include "game.hpp"
// function 272
Value w3(const Call& c) { (void)c;   const Value B13_7614 = c.fn->held_()[0];  Value v_7617 = c[0]; Value i_7618 = c[1]; 
return ({ const Value t41 = get(B13_7614, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_7618), add(v_7617, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// oval 11176
Value w150(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8570 = c.fn->held_()[0]; const Value X_8581 = c.fn->held_()[1]; const Value Y_8582 = c.fn->held_()[2]; const double m3_8575 = num(c.fn->held_()[3]); const Value col_8586 = c.fn->held_()[4]; const bool edge5_8584 = truthy(c.fn->held_()[5]); const Value ink2_8579 = c.fn->held_()[6]; const double w0_8583 = num(c.fn->held_()[7]); const Value x_8577 = c.fn->held_()[8]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8576 = c.fn->held_()[10]; const double y_8578 = num(c.fn->held_()[11]); const Value mat5_8580 = c.fn->held_()[12];  Value a2_8624 = c[0]; Value b_8625 = c[1]; Value rx_8626 = c[2]; Value ry_8627 = c[3]; Value q2_8628 = c[4]; Value t1378 = c[5]; if (t1378.undef()) t1378 = Value(true); Value s2_8629 = t1378; 
(void)({ const Value t1379 = c2_8570; invoke(t1379, NM(180), SITE(938), nullptr, uint32_t(0)); });
(void)({ const Value t1380 = c2_8570; ({ const Value t1381[] = {f140(a2_8624, x_8577, ox_8587, m3_8575, dir_8576), Value(f141(b_8625, y_8578, m3_8575)), Value(Jmax(0.5, (num(rx_8626) * m3_8575))), Value(Jmax(0.5, (num(ry_8627) * m3_8575))), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t1380, NM(181), SITE(939), t1381, uint32_t(7)); }); });
if (truthy(q2_8628)) {
{
(void)({ const Value t1382 = f142(q2_8628, mat5_8580); set(c2_8570, NM(27), t1382, SITE(940)); t1382; });
(void)({ const Value t1383 = c2_8570; invoke(t1383, NM(182), SITE(941), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1384 = s2_8629; !truthy(t1384) ? t1384 : Value((edge5_8584 || !truthy(q2_8628))); }))) {
{
(void)({ const Value t1385 = ink2_8579; set(c2_8570, NM(179), t1385, SITE(942)); t1385; });
(void)({ const double t1386 = w0_8583; set(c2_8570, NM(183), Value(t1386), SITE(943)); t1386; });
(void)({ const Value t1387 = c2_8570; invoke(t1387, NM(184), SITE(944), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dimBox 11195
Value w153(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8633 = c[0]; Value b_8634 = c[1]; Value w_8635 = c[2]; Value h4_8636 = c[3]; Value t1398 = c[4]; if (t1398.undef()) t1398 = Value(0.2); Value q2_8637 = t1398; 
(void)({ const Value t1399 = P15_8588->v; ({ const Value t1400[] = {listed({listed({a2_8633, b_8634}), listed({add(a2_8633, w_8635), b_8634}), listed({add(a2_8633, w_8635), add(b_8634, h4_8636)}), listed({a2_8633, add(b_8634, h4_8636)})}), q2_8637}; invoke(t1399, NM(280), SITE(950), t1400, uint32_t(2)); }); });
return undefined;
}
// churchAt 13197
Value f224(Value world_9349, Value type_9350, Value rows4_9351, Value every2_9352, Value z_9353, Value g_9354, Value G17_9355) { Globals& G = *now_; 
double X_9356 = (num(add(g_9354, Value(0.5))) * num(G17_9355)); Value c2_9357 = ({ const Value t2781 = world_9349; ({ const Value t2782[] = {Value(X_9356)}; invoke(t2781, NM(118), SITE(1828), t2782, uint32_t(1)); }); });
if (!equal(get(c2_9357, NM(120), SITE(1829)), type_9350)) {
return null;
}
Value id_9358 = glue({get(world_9349, NM(137), SITE(1830)), TX(129), Value(double(i32(num(get(c2_9357, NM(129), SITE(1831)))) | i32(0.0))), TX(129), type_9350});
Value l_9359 = ({ const Value t2783 = G.made_567; ({ const Value t2784[] = {id_9358}; invoke(t2783, NM(197), SITE(1832), t2784, uint32_t(1)); }); });
if (!truthy(l_9359)) {
{
Value dom_9360 = ({ const Value t2785 = type_9350; ({ const Value t2786[] = {TX(130)}; invoke(t2785, NM(380), SITE(1833), t2786, uint32_t(1)); }); }); Value all6_9361 = ({ const Value t2787 = G.NAMES3_565; ({ const Value t2788[] = {Value(function(w225, "", 1, {type_9350}, 2))}; invoke(t2787, NM(53), SITE(1834), t2788, uint32_t(1)); }); }); double L3_9362 = ({ Value t2789 = get(c2_9357, NM(76), SITE(1835)); (num(t2789) - num(get(c2_9357, NM(129), SITE(1836)))); }); Value n3_9363 = ({ const Value t2790[] = {Value(Jround((L3_9362 / num(every2_9352)))), Value(1.0), (truthy(dom_9360) ? Value(5.0) : lengthOf(all6_9361, SITE(1837)))}; call(G.clamp4_256, undefined, t2790, uint32_t(3)); }); Value R5_9366 = f227(({ Arr* t2791 = array(1); spread(t2791, G.RHINE_566); Value{t2791}; }), world_9349, dom_9360, c2_9357); Value o_9367 = f227(({ const Value t2792 = all6_9361; ({ const Value t2793[] = {Value(function(w229, "", 1, {}, 2))}; invoke(t2792, NM(53), SITE(1838), t2793, uint32_t(1)); }); }), world_9349, dom_9360, c2_9357); Value order3_9368 = (!truthy(dom_9360) ? f227(all6_9361, world_9349, dom_9360, c2_9357) : (equal(type_9350, TX(131)) ? listed({element(R5_9366, 0.0), element(o_9367, 0.0), element(R5_9366, 1.0), element(o_9367, 1.0), element(o_9367, 2.0)}) : listed({element(R5_9366, 2.0), element(o_9367, 3.0), element(o_9367, 4.0), element(o_9367, 5.0), element(o_9367, 6.0)})));
(void)(l_9359 = Value(array()));
{ double k_9376 = 0.0;
for (; less(Value(k_9376), n3_9363, 0); (k_9376 = (k_9376 + 1.0))) {
(void)({ const Value t2795 = l_9359; ({ const Value t2796[] = {made(SHAPE(30), {({ Value t2799 = get(c2_9357, NM(129), SITE(1839)); add(t2799, Value(((({ double t2798 = (k_9376 + 0.5); (t2798 + (0.56 * (num(({ double t2797 = (2.0 + (equal(type_9350, TX(132)) ? 4.0 : 0.0)); f226(t2797, Value(k_9376), world_9349, dom_9360, c2_9357); })) - 0.5))); }) * L3_9362) / num(n3_9363)))); }), element(rows4_9351, double(i32(({ Value t2800 = f226(3.0, Value(k_9376), world_9349, dom_9360, c2_9357); (num(t2800) * num(lengthOf(rows4_9351, SITE(1840)))); })) | i32(0.0))), element(order3_9368, k_9376)})}; invoke(t2795, NM(2), SITE(1841), t2796, uint32_t(1)); }); });
} }
if (less(get(G.made_567, NM(198), SITE(1842)), Value(40.0), 1)) {
(void)({ const Value t2801 = G.made_567; invoke(t2801, NM(199), SITE(1843), nullptr, uint32_t(0)); });
}
(void)({ const Value t2802 = G.made_567; ({ const Value t2803[] = {id_9358, l_9359}; invoke(t2802, NM(200), SITE(1844), t2803, uint32_t(2)); }); });
}
}
return ({ const Value t2809 = ({ Value t2805; t2805 = ({ const Value t2808 = ({ const Value t2806 = l_9359; ({ const Value t2807[] = {Value(function(w230, "", 1, {z_9353, G17_9355, g_9354}, 2))}; invoke(t2806, NM(381), SITE(1845), t2807, uint32_t(1)); }); }); if (t2808.none()) goto L2804; get(t2808, NM(57), SITE(1846)); }); L2804: t2805; }); truthy(t2809) ? t2809 : null; });
}
// function 20753
Value w380(const Call& c) { (void)c;   const Value c2_10174 = c.fn->held_()[0]; const Value put7_10219 = c.fn->held_()[1]; const Value items_10216 = c.fn->held_()[2]; Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_10466 = c[0]; Value i_10467 = c[1]; 
if (truthy(({ const Value t5237 = i_10467; truthy(t5237) ? t5237 : Value(({ Value t5236 = get(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), NM(120), SITE(3315)); !equal(t5236, get(c2_10174, NM(120), SITE(3316))); })); }))) {
(void)({ Value t5239 = ({ Value t5238 = get(l_10466, NM(7), SITE(3317)); add(t5238, Value((truthy(i_10467) ? 0.0 : 20.0))); }); f342(TX(228), t5239, made(SHAPE(67), {get(l_10466, NM(188), SITE(3318))}), c2_10174, items_10216); });
}
return undefined;
}
// owns 20410
Value f433(Value c2_10618, Value what_10619, Box* owners_10132, Box* seed2_10105, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109) { Globals& G = *now_; 
return ({ const Value t5458 = ({ const Value t5454 = G.MANY3_429; ({ const Value t5455[] = {what_10619}; invoke(t5454, NM(58), SITE(3495), t5455, uint32_t(1)); }); }); truthy(t5458) ? t5458 : Value(({ Value t5457 = ({ Value t5456 = get(c2_10618, NM(382), SITE(3496)); f431(t5456, f423(what_10619), owners_10132, seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109); }); equal(t5457, get(c2_10618, NM(141), SITE(3497))); })); });
}
// lanes2 20882
Value f449(Value s2_10686, Value across3_10153, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141, Box* land2_10107, Box* REG_10108) { 
return get(f442(s2_10686, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141, land2_10107, REG_10108), NM(535), SITE(3613));
}
Value w449(const Call& c) { (void)c; const Value across3_10153 = c.fn->held_()[0]; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f449(c[0], across3_10153, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141, land2_10107, REG_10108)); }
// paintLoad 21393
Value w492(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_10923 = c[0]; Value c2_10924 = c[1]; const Value t5852 = listOf(c[2]); Value x02_10925 = element(t5852, 0.0); Value y02_10926 = element(t5852, 1.0); Value size2_10927 = element(t5852, 2.0); Value P15_10928 = c[3]; 
double k_10929 = (num(size2_10927) / 340.0);
for (Keys t5853(element(G.PICS_870, kind3_10923)); t5853.next();) { Value n3_10930 = t5853.now();
{
const Value t5854 = listOf(element(element(G.AT_864, kind3_10923), n3_10930)); Value x_10931 = element(t5854, 0.0); Value y_10932 = element(t5854, 1.0); Value w_10933 = element(t5854, 2.0); Value h4_10934 = element(t5854, 3.0); Value s2_10935 = element(t5854, 4.0); double a2_10936 = (k_10929 * num(s2_10935)); double m3_10937 = (2.0 / a2_10936);
(void)({ const Value t5855 = c2_10924; invoke(t5855, NM(35), SITE(3838), nullptr, uint32_t(0)); });
(void)({ const Value t5856 = c2_10924; ({ const Value t5857[] = {Value(a2_10936), Value(0.0), Value(0.0), Value((-a2_10936)), add(add(x02_10925, Value((num(x_10931) * k_10929))), Value(4.0)), add(add(y02_10926, Value((num(add(y_10932, Value((num(h4_10934) * num(s2_10935))))) * k_10929))), Value(4.0))}; invoke(t5856, NM(568), SITE(3839), t5857, uint32_t(6)); }); });
(void)({ const Value t5858 = c2_10924; invoke(t5858, NM(180), SITE(3840), nullptr, uint32_t(0)); });
(void)({ const Value t5859 = c2_10924; ({ const Value t5860[] = {Value((-m3_10937)), Value((-m3_10937)), add(w_10933, Value((2.0 * m3_10937))), add(h4_10934, Value((2.0 * m3_10937)))}; invoke(t5859, NM(245), SITE(3841), t5860, uint32_t(4)); }); });
(void)({ const Value t5861 = c2_10924; invoke(t5861, NM(317), SITE(3842), nullptr, uint32_t(0)); });
(void)({ const Value t5862 = element(G.PICS_870, kind3_10923); const Value t5863 = element(t5862, n3_10930); ({ const Value t5864[] = {P15_10928, w_10933, h4_10934}; call(t5863, t5862, t5864, uint32_t(3)); }); });
(void)({ const Value t5865 = c2_10924; invoke(t5865, NM(40), SITE(3843), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glow4 26419
Value f632(Value l_12089, Value low9_12090, Value ctx_12009, Value topL_12040, Value footL_12041, Value lum2_12030, Value fill_12029, Value d_12016) { Globals& G = *now_; 
Value g_12091 = ({ const Value t8019 = ctx_12009; ({ const Value t8020[] = {Value(0.0), topL_12040, Value(0.0), footL_12041}; invoke(t8019, NM(295), SITE(5171), t8020, uint32_t(4)); }); }); double n3_12092 = (truthy(element(l_12089, 5.0)) ? 0.62 : (less(lum2_12030, Value(0.7), 1) ? 0.85 : (less(lum2_12030, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_12093 = ({ const Value t8021[] = {element(l_12089, 3.0), element(l_12089, 4.0), Value(n3_12092)}; call(G.mix4_975, undefined, t8021, uint32_t(3)); }); Value down5_12094 = ({ const Value t8022[] = {fill_12029, element(l_12089, 4.0), Value(n3_12092)}; call(G.mix4_975, undefined, t8022, uint32_t(3)); }); double Y_12095 = (equal(element(l_12089, 3.0), fill_12029) ? 0.0 : (1.0 - ({ double t8024 = (num(({ const Value t8023 = get(d_12016, NM(583), SITE(5172)); truthy(t8023) ? t8023 : Value((num(get(d_12016, NM(455), SITE(5173))) * 0.56)); })) - num(footL_12041)); (t8024 / (num(topL_12040) - num(footL_12041))); })));
for (Walk t8025(low9_12090); t8025.next();) { const Value t8026 = listOf(t8025.now()); Value t_12096 = element(t8026, 0.0); Value a3_12097 = element(t8026, 1.0);
(void)({ const Value t8027 = g_12091; ({ const Value t8028[] = {t_12096, glue({TX(94), ({ const Value t8031 = ({ const Value t8029 = (less(t_12096, Value(Y_12095), 0) ? up6_12093 : down5_12094); ({ const Value t8030[] = {regex(TX(384), "gi")}; invoke(t8029, NM(598), SITE(5174), t8030, uint32_t(1)); }); }); ({ const Value t8032[] = {Value(function(w633, "", 1, {}, 2))}; invoke(t8031, NM(16), SITE(5175), t8032, uint32_t(1)); }); }), TX(1), a3_12097, TX(22)})}; invoke(t8027, NM(45), SITE(5176), t8028, uint32_t(2)); }); });
}
return g_12091;
}
// peak2 32731
Value f748(Value sd_12935, Value n3_12936, Value i_12937, Value R5_12938, Value dx_12939) { Globals& G = *now_; 
double X_12941 = (Jround((({ Value t10619 = ({ Value t10618 = add(i_12937, Value(0.22)); add(t10618, Value((0.56 * num(f749(0.0, sd_12935, n3_12936, i_12937))))); }); (num(t10619) * num(get(R5_12938, NM(330), SITE(7216)))); }) / num(dx_12939))) * num(dx_12939)); Value kind3_12942 = ((!truthy(get(R5_12938, NM(15), SITE(7219))) && less(f749(6.0, sd_12935, n3_12936, i_12937), Value(0.07), 0)) ? TX(647) : ((!truthy(get(R5_12938, NM(15), SITE(7218))) && less(f749(6.0, sd_12935, n3_12936, i_12937), Value(0.17), 0)) ? TX(648) : (truthy(({ const Value t10620 = get(R5_12938, NM(15), SITE(7217)); !truthy(t10620) ? t10620 : Value(less(f749(6.0, sd_12935, n3_12936, i_12937), Value(0.5), 0)); })) ? TX(649) : TX(2))));
return made(SHAPE(117), {Value(X_12941), ({ Value t10622 = ({ const Value t10621[] = {get(R5_12938, NM(479), SITE(7220)), get(R5_12938, NM(455), SITE(7221)), Value(Jpow(num(f749(1.0, sd_12935, n3_12936, i_12937)), 1.15))}; call(G.mix3_257, undefined, t10621, uint32_t(3)); }); add(t10622, Value((equal(kind3_12942, TX(648)) ? 260.0 : 0.0))); }), Value(({ double t10625 = ({ Value t10624 = get(R5_12938, NM(330), SITE(7222)); (num(t10624) * num(({ const Value t10623[] = {Value(0.62), Value(1.02), f749(2.0, sd_12935, n3_12936, i_12937)}; call(G.mix3_257, undefined, t10623, uint32_t(3)); }))); }); (t10625 * (equal(kind3_12942, TX(648)) ? 0.8 : 1.0)); })), Value(({ double t10628 = ({ Value t10627 = get(R5_12938, NM(330), SITE(7223)); (num(t10627) * num(({ const Value t10626[] = {Value(0.62), Value(1.02), f749(3.0, sd_12935, n3_12936, i_12937)}; call(G.mix3_257, undefined, t10626, uint32_t(3)); }))); }); (t10628 * (equal(kind3_12942, TX(648)) ? 0.72 : 1.0)); })), (equal(kind3_12942, TX(648)) ? Value(0.72) : (truthy(get(R5_12938, NM(15), SITE(7224))) ? Value(1.5) : ({ const Value t10629[] = {Value(0.82), Value(1.05), f749(4.0, sd_12935, n3_12936, i_12937)}; call(G.mix3_257, undefined, t10629, uint32_t(3)); }))), kind3_12942, i_12937, f749(5.0, sd_12935, n3_12936, i_12937)});
}
// can 33851
Value w805(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value it_13337 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11769 = (num(x_13335) - 0.03); f795(Value(t11769), Value((num(y_13336) - 0.03)), 0.066, 0.13, it_13337, undefined, area5_13330); });
}
// jack 34049
Value w855(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11995 = listed({listed({x_13335, y_13336}), listed({add(x_13335, Value(0.3)), Value(0.1)})}); f796(t11995, 0.03, ({ const Value t11994[] = {TX(733)}; call(tint4_13327, undefined, t11994, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// neck 34540
Value f897(Value N8_13483, Value W9_13477, Value C6_13478, Value q2_13422, bool young2_13427, Value eat_13455, Value R5_13471, Value crest2_13485, Box* c2_13416) { Globals& G = *now_; 
double dx_13544 = ({ Value t12622 = element(N8_13483, 0.0); (num(t12622) - (num(({ Value t12621 = element(W9_13477, 0.0); add(t12621, element(C6_13478, 0.0)); })) / 2.0)); }); double dy_13545 = ({ Value t12624 = element(N8_13483, 1.0); (num(t12624) - (num(({ Value t12623 = element(W9_13477, 1.0); add(t12623, element(C6_13478, 1.0)); })) / 2.0)); }); Value d_13546 = ({ const Value t12626 = ({ const Value t12625[] = {Value(dx_13544), Value(dy_13545)}; call(G.hypot3_1221, undefined, t12625, uint32_t(2)); }); truthy(t12626) ? t12626 : Value(1.0); }); double ux_13547 = ((-dy_13545) / num(d_13546)); double uy_13548 = (dx_13544 / num(d_13546)); double w_13549 = (num(get(q2_13422, NM(931), SITE(8341))) * (young2_13427 ? 1.05 : 1.0)); Value a2_13550 = listed({add(element(N8_13483, 0.0), Value((ux_13547 * w_13549))), add(element(N8_13483, 1.0), Value((uy_13548 * w_13549)))}); Value b_13551 = listed({Value((num(element(N8_13483, 0.0)) - (ux_13547 * w_13549))), Value((num(element(N8_13483, 1.0)) - (uy_13548 * w_13549)))}); double ar_13552 = (truthy(get(q2_13422, NM(736), SITE(8342))) ? ((-0.5) * (1.0 - num(eat_13455))) : (less(eat_13455, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_13553 = ({ const Value t12627[] = {Value((num(element(get(q2_13422, NM(924), SITE(8343)), 0.0)) - 0.2)), Value((num(element(get(q2_13422, NM(924), SITE(8344)), 1.0)) - 0.075))}; call(R5_13471, undefined, t12627, uint32_t(2)); }); Value I2_13554 = ({ const Value t12628[] = {Value((num(element(get(q2_13422, NM(924), SITE(8345)), 0.0)) - 0.1)), element(get(q2_13422, NM(567), SITE(8346)), 1.0)}; call(R5_13471, undefined, t12628, uint32_t(2)); });
(void)({ const Value t12629 = element(W22_13553, 0.0); put(crest2_13485, Value(0.0), t12629); t12629; });
(void)({ const Value t12630 = element(W22_13553, 1.0); put(crest2_13485, Value(1.0), t12630); t12630; });
(void)({ const Value t12633 = ({ Value t12632 = ({ const Value t12631[] = {element(W9_13477, 0.0), element(a2_13550, 0.0), Value(0.42)}; call(G.mix3_257, undefined, t12631, uint32_t(3)); }); add(t12632, Value((((ux_13547 * ar_13552) * num(d_13546)) * 0.5))); }); put(crest2_13485, Value(2.0), t12633); t12633; });
(void)({ const Value t12637 = ({ Value t12636 = ({ Value t12635 = ({ const Value t12634[] = {element(W9_13477, 1.0), element(a2_13550, 1.0), Value(0.42)}; call(G.mix3_257, undefined, t12634, uint32_t(3)); }); add(t12635, Value((((uy_13548 * ar_13552) * num(d_13546)) * 0.5))); }); add(t12636, Value((truthy(get(q2_13422, NM(736), SITE(8347))) ? ((-0.28) * (1.0 - num(eat_13455))) : 0.0))); }); put(crest2_13485, Value(3.0), t12637); t12637; });
(void)({ const Value t12638 = element(a2_13550, 0.0); put(crest2_13485, Value(4.0), t12638); t12638; });
(void)({ const Value t12639 = element(a2_13550, 1.0); put(crest2_13485, Value(5.0), t12639); t12639; });
(void)({ const Value t12640 = c2_13416->v; ({ const Value t12641[] = {element(W22_13553, 0.0), element(W22_13553, 1.0)}; invoke(t12640, NM(187), SITE(8348), t12641, uint32_t(2)); }); });
(void)({ const Value t12642 = c2_13416->v; ({ const Value t12643[] = {element(crest2_13485, 2.0), element(crest2_13485, 3.0), element(a2_13550, 0.0), element(a2_13550, 1.0)}; invoke(t12642, NM(243), SITE(8349), t12643, uint32_t(4)); }); });
(void)({ const Value t12644 = c2_13416->v; ({ const Value t12645[] = {element(b_13551, 0.0), element(b_13551, 1.0)}; invoke(t12644, NM(186), SITE(8350), t12645, uint32_t(2)); }); });
(void)({ const Value t12646 = c2_13416->v; ({ const Value t12647[] = {Value((num(({ const Value t12648[] = {element(C6_13478, 0.0), element(b_13551, 0.0), Value(0.45)}; call(G.mix3_257, undefined, t12648, uint32_t(3)); })) - (ux_13547 * 0.03))), ({ Value t12650 = ({ const Value t12649[] = {element(C6_13478, 1.0), element(b_13551, 1.0), Value(0.45)}; call(G.mix3_257, undefined, t12649, uint32_t(3)); }); add(t12650, Value((truthy(get(q2_13422, NM(736), SITE(8351))) ? ((-0.3) * (1.0 - num(eat_13455))) : 0.03))); }), element(C6_13478, 0.0), element(C6_13478, 1.0)}; invoke(t12646, NM(243), SITE(8352), t12647, uint32_t(4)); }); });
(void)({ const Value t12651 = c2_13416->v; ({ const Value t12652[] = {Value((num(element(C6_13478, 0.0)) - 0.02)), Value((num(element(C6_13478, 1.0)) - 0.12)), Value((num(element(C6_13478, 0.0)) - 0.16)), Value((num(element(C6_13478, 1.0)) - 0.15))}; invoke(t12651, NM(243), SITE(8353), t12652, uint32_t(4)); }); });
(void)({ const Value t12653 = c2_13416->v; ({ const Value t12654[] = {element(I2_13554, 0.0), element(I2_13554, 1.0)}; invoke(t12653, NM(186), SITE(8354), t12654, uint32_t(2)); }); });
(void)({ const Value t12655 = c2_13416->v; invoke(t12655, NM(185), SITE(8355), nullptr, uint32_t(0)); });
return undefined;
}
// function 37822
Value w1006(const Call& c) { (void)c;   const Value k_14495 = c.fn->held_()[0];  Value u_14496 = c[0]; 
return Value(equal(get(u_14496, NM(164), SITE(10512)), k_14495));
}
// function 40234
static Sleeper g1156(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15330 = c[0]; 
Value o_15331 = ({ const Value t18190 = S37_15330; ({ const Value t18191[] = {({ const Value t18192 = S37_15330; ({ const Value t18193[] = {TX(40), TX(996), TX(1045)}; invoke(t18192, NM(1063), SITE(11761), t18193, uint32_t(3)); }); }), ({ const Value t18194 = S37_15330; ({ const Value t18195[] = {TX(13), TX(9)}; invoke(t18194, NM(1063), SITE(11762), t18195, uint32_t(2)); }); })}; invoke(t18190, NM(1064), SITE(11763), t18191, uint32_t(2)); }); }); Value g_15332 = ({ const Value t18196 = S37_15330; ({ const Value t18197[] = {TX(1019), o_15331, made(SHAPE(230), {TX(1257)})}; invoke(t18196, NM(1065), SITE(11764), t18197, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18198 = o_15331; ({ const Value t18199[] = {get(S37_15330, NM(7), SITE(11765)), get(S37_15330, NM(139), SITE(11766)), made(SHAPE(229), {Value(0.9)})}; invoke(t18198, NM(1062), SITE(11767), t18199, uint32_t(3)); }); })});
(void)({ const Value t18200 = S37_15330; ({ const Value t18201[] = {TX(1019), Value((-16.0)), g_15332}; invoke(t18200, NM(1048), SITE(11768), t18201, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18202[] = {S37_15330, g_15332, Value(3.0)}; call(G.sniff_6627, undefined, t18202, uint32_t(3)); })});
(void)({ const bool t18203 = true; set(g_15332, NM(1067), Value(t18203), SITE(11769)); t18203; });
Value b_15333 = ({ const Value t18204 = S37_15330; ({ const Value t18205[] = {TX(1008), TX(9)}; invoke(t18204, NM(1064), SITE(11770), t18205, uint32_t(2)); }); });
(void)({ const Value t18206 = TX(1016); set(b_15333, NM(58), t18206, SITE(11771)); t18206; });
(void)(co_await Each{({ const Value t18207 = b_15333; ({ const Value t18208[] = {add(get(S37_15330, NM(7), SITE(11772)), Value(1.6)), get(S37_15330, NM(139), SITE(11773))}; invoke(t18207, NM(1062), SITE(11774), t18208, uint32_t(2)); }); })});
(void)({ const Value t18209 = TX(1258); set(b_15333, NM(144), t18209, SITE(11775)); t18209; });
(void)(co_await Each{({ const Value t18210 = g_15332; ({ const Value t18211[] = {Value((num(get(b_15333, NM(7), SITE(11776))) - 0.5)), Value((num(get(S37_15330, NM(139), SITE(11777))) - 0.05)), made(SHAPE(229), {Value(0.8)})}; invoke(t18210, NM(1062), SITE(11778), t18211, uint32_t(3)); }); })});
(void)({ const double t18212 = 1.0; set(g_15332, NM(145), Value(t18212), SITE(11779)); t18212; });
(void)({ const double t18213 = 0.3; set(g_15332, NM(916), Value(t18213), SITE(11780)); t18213; });
(void)(co_await Each{({ const Value t18214 = S37_15330; ({ const Value t18215[] = {Value(1.5)}; invoke(t18214, NM(1001), SITE(11781), t18215, uint32_t(1)); }); })});
(void)({ const Value t18216 = ({ 0.0; undefined; }); set(b_15333, NM(58), t18216, SITE(11782)); t18216; });
(void)(co_await Each{({ const Value t18217 = b_15333; ({ const Value t18218[] = {TX(1259), Value(2.0)}; invoke(t18217, NM(1066), SITE(11783), t18218, uint32_t(2)); }); })});
(void)({ const double t18219 = 1.0; set(g_15332, NM(916), Value(t18219), SITE(11784)); t18219; });
(void)({ const Value t18220 = S37_15330; ({ const Value t18221[] = {TX(1019), Value((-18.0)), g_15332}; invoke(t18220, NM(1048), SITE(11785), t18221, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18222 = S37_15330; ({ const Value t18223[] = {({ const Value t18224 = o_15331; ({ const Value t18225[] = {TX(1260), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t18224, NM(1066), SITE(11786), t18225, uint32_t(3)); }); }), ({ const Value t18226 = b_15333; ({ const Value t18227[] = {TX(1256), Value(3.0)}; invoke(t18226, NM(1066), SITE(11787), t18227, uint32_t(2)); }); })}; invoke(t18222, NM(300), SITE(11788), t18223, uint32_t(2)); }); })});
(void)({ const double t18228 = 0.0; set(g_15332, NM(916), Value(t18228), SITE(11789)); t18228; });
(void)({ const bool t18229 = false; set(g_15332, NM(1067), Value(t18229), SITE(11790)); t18229; });
(void)(co_await Each{({ const Value t18230[] = {S37_15330, g_15332}; call(G.pee_6628, undefined, t18230, uint32_t(2)); })});
(void)({ const Value t18231 = S37_15330; ({ const Value t18232[] = {({ const Value t18233 = b_15333; ({ const Value t18234[] = {Value(1.0)}; invoke(t18233, NM(581), SITE(11791), t18234, uint32_t(1)); }); })}; invoke(t18231, NM(343), SITE(11792), t18232, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18235 = o_15331; ({ const Value t18236[] = {Value((-1.0))}; invoke(t18235, NM(581), SITE(11793), t18236, uint32_t(1)); }); })});
co_return undefined;
}
Value w1156(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1156(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42278
static Sleeper g1451(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_15978 = c.fn->held_()[0]; const Value f3_15972 = c.fn->held_()[1]; const Value S37_15969 = c.fn->held_()[2];  
(void)({ const Value t22706 = TX(1480); set(b_15978, NM(1087), t22706, SITE(14832)); t22706; });
(void)(co_await Each{({ const Value t22707 = b_15978; ({ const Value t22708[] = {({ Value t22711 = get(f3_15972, NM(7), SITE(14833)); add(t22711, ({ const Value t22709 = S37_15969; ({ const Value t22710[] = {Value((-1.8)), Value(1.4)}; invoke(t22709, NM(146), SITE(14834), t22710, uint32_t(2)); }); })); }), get(b_15978, NM(139), SITE(14835)), made(SHAPE(229), {Value(1.8)})}; invoke(t22707, NM(1062), SITE(14836), t22708, uint32_t(3)); }); })});
(void)({ const Value t22712 = TX(1481); set(b_15978, NM(1087), t22712, SITE(14837)); t22712; });
(void)({ const double t22713 = 1.0; set(b_15978, NM(916), Value(t22713), SITE(14838)); t22713; });
(void)(co_await Each{({ const Value t22714 = S37_15969; ({ const Value t22715[] = {({ const Value t22716 = S37_15969; ({ const Value t22717[] = {Value(2.0), Value(5.0)}; invoke(t22716, NM(146), SITE(14839), t22717, uint32_t(2)); }); })}; invoke(t22714, NM(1001), SITE(14840), t22715, uint32_t(1)); }); })});
(void)({ const double t22718 = 0.0; set(b_15978, NM(916), Value(t22718), SITE(14841)); t22718; });
co_return undefined;
}
Value w1451(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1451(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42306
Value w1453(const Call& c) { (void)c;     Value b_15980 = c[0]; 
return ({ const Value t22720 = TX(1480); set(b_15980, NM(1087), t22720, SITE(14846)); t22720; });
}
// function 42759
Value w1508(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16094 = c.fn->held_()[0]; const Value k_16097 = c.fn->held_()[1]; const Value T5_16096 = c.fn->held_()[2];  Value i_16099 = c[0]; 
return ({ const Value t23545 = S37_16094; ({ const Value t23546[] = {k_16097, null, made(SHAPE(233), {({ Value t23547 = add(get(T5_16096, NM(7), SITE(15390)), Value(2.4)); add(t23547, Value((num(i_16099) * 0.5))); }), Value(({ double t23548 = (G.TZ_1447 - 0.5); (t23548 + (num(i_16099) * 0.12)); })), Value((equal(k_16097, TX(1329)) ? 0.8 : 0.85))})}; invoke(t23545, NM(1065), SITE(15391), t23546, uint32_t(3)); }); });
}
// function 42958
Value w1537(const Call& c) { (void)c;   const Value p_16172 = c.fn->held_()[0];  Value a2_16173 = c[0]; Value i_16174 = c[1]; 
return ({ const Value t23995 = a2_16173; ({ const Value t23996[] = {p_16172, Value((3.6 + (num(i_16174) * 0.15))), made(SHAPE(231), {Value(1.0)})}; invoke(t23995, NM(1066), SITE(15669), t23996, uint32_t(3)); }); });
}
// A3 45184
Value f1651(Value id_16572, double r_16573, Value o_16574, Value f3_16575, Value P15_16563, Value MO_16564) { 
return ({ const Value t26459[] = {id_16572, Value(r_16573), ({ Obj* t26460 = object(5); t26460->put(NM(1046), MO_16564); t26460->put(NM(351), Value(1.0)); t26460->put(NM(522), Value(1.0)); t26460->put(NM(520), Value(true)); copyInto(t26460, o_16574); Value{t26460}; }), f3_16575}; call(P15_16563, undefined, t26459, uint32_t(4)); });
}
// function 45512
Value w1707(const Call& c) { (void)c;   const Value S37_16709 = c.fn->held_()[0];  Value a2_16713 = c[0]; Value i_16714 = c[1]; 
return ({ const Value t27309 = a2_16713; ({ const Value t27310[] = {Value(({ double t27311 = (num(get(S37_16709, NM(7), SITE(17837))) - 2.0); (t27311 + (num(i_16714) * 1.1)); })), get(S37_16709, NM(139), SITE(17838))}; invoke(t27309, NM(1062), SITE(17839), t27310, uint32_t(2)); }); });
}
// function 46901
Value w1749(const Call& c) { (void)c;      
return undefined;
}
// pose 48777
Value f1776(Value g_17093, Value q2_17094, Value K_17095) { Globals& G = *now_; 
Value T5_17096 = get(g_17093, NM(1130), SITE(18801)); Value B13_17097 = ({ const Value t28352 = ({ Value t28349; t28349 = ({ const Value t28350 = get(get(get(K_17095, NM(150), SITE(18802)), NM(79), SITE(18803)), NM(1155), SITE(18804)); if (t28350.none()) goto L28348; element(t28350, get(q2_17094, NM(164), SITE(18805))); }); L28348: t28349; }); truthy(t28352) ? t28352 : ({ Value t28351 = G.BEASTS_1298; element(t28351, get(q2_17094, NM(164), SITE(18806))); }); }); Value wild3_17098 = ({ Value t28353 = G.WILD3_1572; element(t28353, get(q2_17094, NM(164), SITE(18807))); }); bool still12_17099 = (!truthy(get(q2_17094, NM(132), SITE(18808))) && !truthy(get(q2_17094, NM(1156), SITE(18809)))); Value sit2_17100 = ({ const Value t28356 = ({ const Value t28355 = ({ const Value t28354 = get(T5_17096, NM(1157), SITE(18810)); !truthy(t28354) ? t28354 : Value(equal(get(q2_17094, NM(1158), SITE(18811)), TX(70))); }); !truthy(t28355) ? t28355 : Value(less(get(q2_17094, NM(916), SITE(18812)), Value(0.6), 0)); }); !truthy(t28356) ? t28356 : Value(still12_17099); }); double r_17101 = std::sin(({ double t28358 = ({ Value t28357 = get(K_17095, NM(154), SITE(18813)); (num(t28357) * (0.13 + (0.1 * num(get(q2_17094, NM(916), SITE(18814)))))); }); (t28358 + (num(get(q2_17094, NM(382), SITE(18815))) * 2.1)); })); Value hide_17102 = ({ Value t28360; t28360 = ({ const Value t28362 = ({ Value t28361 = G.HIDES_1587; element(t28361, get(q2_17094, NM(164), SITE(18816))); }); if (t28362.none()) goto L28359; element(t28362, std::floor(({ Value t28364 = get(q2_17094, NM(916), SITE(18817)); (num(t28364) * num(lengthOf(({ Value t28363 = G.HIDES_1587; element(t28363, get(q2_17094, NM(164), SITE(18818))); }), SITE(18819)))); }))); }); L28359: t28360; }); double hop2_17103 = (truthy(({ const Value t28366 = get(q2_17094, NM(664), SITE(18822)); !truthy(t28366) ? t28366 : get(T5_17096, NM(1159), SITE(18823)); })) ? ({ Value t28365 = get(T5_17096, NM(1159), SITE(18820)); (num(t28365) * std::fabs(std::sin((num(get(q2_17094, NM(265), SITE(18821))) * 0.9)))); }) : 0.0);
if (!truthy(B13_17097)) {
return null;
}
return made(SHAPE(332), {B13_17097, (truthy(sit2_17100) ? get(T5_17096, NM(1157), SITE(18824)) : get(q2_17094, NM(164), SITE(18825))), made(SHAPE(333), {get(q2_17094, NM(145), SITE(18826)), (still12_17099 ? ({ 0.0; undefined; }) : (truthy(wild3_17098) ? get(q2_17094, NM(265), SITE(18827)) : Value(({ double t28369 = ((num(get(q2_17094, NM(265), SITE(18828))) * 2.0) * M_PI); (t28369 / num(({ const Value t28368 = ({ const Value t28367[] = {get(q2_17094, NM(164), SITE(18829)), Value((!!truthy(get(q2_17094, NM(362), SITE(18830))) && !!truthy(get(q2_17094, NM(132), SITE(18831))))), get(q2_17094, NM(198), SITE(18832))}; call(G.STRIDE_1251, undefined, t28367, uint32_t(3)); }); truthy(t28368) ? t28368 : Value((0.8 * num(get(B13_17097, NM(455), SITE(18833))))); }))); })))), ({ double t28370 = (num(get(g_17093, NM(146), SITE(18834))) * 31.0); add(Value(t28370), get(q2_17094, NM(382), SITE(18835))); }), Value((!!truthy(get(q2_17094, NM(362), SITE(18836))) && !!truthy(get(q2_17094, NM(132), SITE(18837))))), (truthy(({ const Value t28371 = wild3_17098; !truthy(t28371) ? t28371 : Value(hop2_17103); })) ? Value(hop2_17103) : ({ 0.0; undefined; })), Value((((still12_17099 && !equal(get(q2_17094, NM(1158), SITE(18838)), TX(1674))) && !truthy(get(g_17093, NM(1161), SITE(18839)))) ? (num(({ const Value t28372[] = {Value(r_17101), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t28372, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t28373 = (num(get(K_17095, NM(154), SITE(18840))) * 1.4); (t28373 + (num(get(q2_17094, NM(382), SITE(18841))) * 2.0)); })), get(q2_17094, NM(198), SITE(18842)), (equal(get(q2_17094, NM(164), SITE(18845)), TX(1488)) ? ({ Value t28375 = G.COATS2_1586; element(t28375, std::floor(({ Value t28374 = get(q2_17094, NM(916), SITE(18843)); (num(t28374) * num(lengthOf(G.COATS2_1586, SITE(18844)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_17094, NM(164), SITE(18847)), TX(1488)) ? Value(Jmod(num(get(q2_17094, NM(382), SITE(18846))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_17094, NM(164), SITE(18849)), TX(1675)) ? Value((Jmod(num(get(q2_17094, NM(382), SITE(18848))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t28377; t28377 = ({ const Value t28378 = hide_17102; if (t28378.none()) goto L28376; element(t28378, 0.0); }); L28376: t28377; }), ({ Value t28380; t28380 = ({ const Value t28381 = hide_17102; if (t28381.none()) goto L28379; element(t28381, 1.0); }); L28379: t28380; }), get(T5_17096, NM(937), SITE(18850)), (equal(get(q2_17094, NM(164), SITE(18853)), TX(1482)) ? Value((truthy(({ const Value t28382 = get(q2_17094, NM(1156), SITE(18851)); truthy(t28382) ? t28382 : get(g_17093, NM(1161), SITE(18852)); })) ? 0.9 : (0.3 + (0.3 * r_17101)))) : ({ 0.0; undefined; }))})});
}
// recipe 50649
Value f1811(Value o_17776, Value q2_17777, Value out10_17778) { Globals& G = *now_; if (missing(out10_17778)) out10_17778 = Value(object()); 
const Value t29516 = q2_17777; needObject(t29516); Value land2_17779 = get(t29516, NM(79), SITE(19328)); Value seed2_17780 = get(t29516, NM(137), SITE(19329)); Value s2_17781 = get(t29516, NM(78), SITE(19330)); Value t_17782 = get(t29516, NM(153), SITE(19331)); Value t29517 = get(t29516, NM(293), SITE(19332)); if (t29517.undef()) t29517 = Value(200.0); Value day17_17783 = t29517; Value t29518 = get(t29516, NM(421), SITE(19333)); if (t29518.undef()) t29518 = Value(0.87); Value lat2_17784 = t29518; Value t29519 = get(t29516, NM(350), SITE(19334)); if (t29519.undef()) t29519 = Value(30.0); Value el2_17785 = t29519; Value c2_17786 = ({ const Value t29520[] = {({ const Value t29521 = get(o_17776, NM(207), SITE(19335)); !t29521.none() ? t29521 : Value(0.0); })}; call(G.clamp4_256, undefined, t29520, uint32_t(1)); }); Value R5_17787 = ({ const Value t29522 = get(q2_17777, NM(404), SITE(19336)); truthy(t29522) ? t29522 : Value(object()); }); Value sere_17789 = f1812(TX(1679), R5_17787); double h4_17790 = Jmod((Jmod(num(t_17782), 24.0) + 24.0), 24.0); double doy_17791 = ({ double t29525 = ({ double t29524 = ({ Value t29523 = add(day17_17783, Value((num(t_17782) / 24.0))); Jmod(num(t29523), G.YEAR2_1670); }); (t29524 + G.YEAR2_1670); }); Jmod(t29525, G.YEAR2_1670); }); bool south_17792 = less(lat2_17784, Value(0.0), 0); Value T5_17793 = add(Value((num(day17_17783) * 24.0)), t_17782); Value temp_17794 = ({ const Value t29526 = get(o_17776, NM(135), SITE(19337)); !t29526.none() ? t29526 : Value(15.0); }); Value rain2_17795 = ({ const Value t29527[] = {({ const Value t29529 = ({ const Value t29528 = get(o_17776, NM(119), SITE(19338)); !t29528.none() ? t29528 : get(o_17776, NM(134), SITE(19339)); }); !t29529.none() ? t29529 : Value(0.0); })}; call(G.clamp4_256, undefined, t29527, uint32_t(1)); }); Value fit4_17796 = ({ const Value t29530 = element(G.FIT_1674, land2_17779); truthy(t29530) ? t29530 : get(G.FIT_1674, NM(717), SITE(19340)); });
double summer3_17797 = (0.5 - (0.5 * std::cos(({ double t29531 = ((doy_17791 - (south_17792 ? 202.0 : 20.0)) / G.YEAR2_1670); (t29531 * G.TAU26_1668); })))); Value warm16_17798 = ({ const Value t29532[] = {temp_17794, Value(5.0), Value(21.0)}; call(G.ease_259, undefined, t29532, uint32_t(3)); }); double grow3_17799 = ({ double t29534 = (num(({ const Value t29533[] = {Value(h4_17790)}; call(G.day__1676, undefined, t29533, uint32_t(1)); })) * num(warm16_17798)); (t29534 * (1.0 - (0.2 * num(sere_17789)))); }); double late3_17800 = ({ double t29539 = ({ Value t29537 = ({ const Value t29535[] = {Value(h4_17790), Value(11.8), Value(15.0)}; call(G.ease_259, undefined, t29535, uint32_t(3)); }); (num(t29537) * (1.0 - num(({ const Value t29536[] = {Value(h4_17790), Value(20.5), Value(23.6)}; call(G.ease_259, undefined, t29536, uint32_t(3)); })))); }); (t29539 * num(({ const Value t29538[] = {temp_17794, Value(12.0), Value(24.0)}; call(G.ease_259, undefined, t29538, uint32_t(3)); }))); }); Value sea_17801 = f1812(TX(233), R5_17787); double low__17802 = (equal(land2_17779, TX(43)) ? 0.7 : (equal(land2_17779, TX(35)) ? (0.7 - (0.45 * num(sere_17789))) : 0.0)); Value crag2_17803 = ({ const Value t29540[] = {Value(low__17802), Value(0.7), f1812(TX(1680), R5_17787)}; call(G.mix3_257, undefined, t29540, uint32_t(3)); }); Value hills5_17804 = ({ const Value t29541[] = {crag2_17803, Value(1.0), f1812(TX(207), R5_17787)}; call(G.mix3_257, undefined, t29541, uint32_t(3)); }); Value wind_17805 = ({ const Value t29542[] = {Value((num(({ const Value t29543 = get(o_17776, NM(345), SITE(19341)); !t29543.none() ? t29543 : Value(3.0); })) / 12.0))}; call(G.clamp4_256, undefined, t29542, uint32_t(1)); }); double frost_17806 = (1.0 - num(({ const Value t29544[] = {temp_17794, Value((-3.0)), Value(8.0)}; call(G.ease_259, undefined, t29544, uint32_t(3)); })));
Value own9_17807 = made(SHAPE(340), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_17799))), Value(((0.22 + (1.5 * grow3_17799)) + (0.5 * num(sea_17801)))), Value((0.2 + (1.2 * grow3_17799))), Value((0.05 + ((1.3 * grow3_17799) * (0.4 + (0.6 * summer3_17797))))), Value((0.15 + ((0.8 * num(warm16_17798)) * (0.4 + (0.6 * summer3_17797))))), Value(((1.9 * late3_17800) * (((equal(land2_17779, TX(34)) || equal(land2_17779, TX(62))) || equal(land2_17779, TX(79))) ? (0.25 + (0.75 * summer3_17797)) : (summer3_17797 * summer3_17797)))), Value((1.1 - (0.3 * grow3_17799))), Value(1.0), Value((((1.1 - (0.4 * grow3_17799)) + (0.5 * num(sea_17801))) + (0.3 * frost_17806))), Value((({ double t29545 = (1.05 + (0.4 * num(sea_17801))); (t29545 + (0.3 * num(wind_17805))); }) - (0.25 * grow3_17799))), Value(({ double t29551 = (0.55 + (0.7 * ({ double t29550 = ({ Value t29548 = ({ const Value t29546[] = {Value(h4_17790), Value(4.0), Value(5.5)}; call(G.ease_259, undefined, t29546, uint32_t(3)); }); (num(t29548) * (1.0 - num(({ const Value t29547[] = {Value(h4_17790), Value(8.0), Value(10.0)}; call(G.ease_259, undefined, t29547, uint32_t(3)); })))); }); Jmax(t29550, num(({ const Value t29549[] = {Value(h4_17790), Value(16.0), Value(18.5)}; call(G.ease_259, undefined, t29549, uint32_t(3)); }))); }))); (t29551 + (0.3 * num(sea_17801))); })), Value(((0.3 + (0.75 * grow3_17799)) + (0.25 * num(wind_17805)))), Value((0.1 + ((((0.9 * late3_17800) + (0.3 * num(wind_17805))) * (0.35 + (0.65 * summer3_17797))) * num(warm16_17798)))), Value((0.7 + (0.6 * frost_17806))), Value(({ double t29552 = (0.25 + (0.9 * num(hills5_17804))); (t29552 * (0.55 + (0.8 * num(wind_17805)))); })), Value((0.4 + (0.4 * num(wind_17805)))), Value((((({ double t29555 = (1.5 * num(({ const Value t29553[] = {Value(h4_17790), Value(4.5), Value(7.0)}; call(G.ease_259, undefined, t29553, uint32_t(3)); }))); (t29555 * (1.0 - num(({ const Value t29554[] = {Value(h4_17790), Value(11.0), Value(14.5)}; call(G.ease_259, undefined, t29554, uint32_t(3)); })))); }) * summer3_17797) * num(warm16_17798)) + 0.12)), Value((((0.1 + ({ double t29558 = (1.25 * num(({ const Value t29556[] = {Value(h4_17790), Value(15.5), Value(18.5)}; call(G.ease_259, undefined, t29556, uint32_t(3)); }))); (t29558 * (1.0 - num(({ const Value t29557[] = {Value(h4_17790), Value(21.5), Value(23.5)}; call(G.ease_259, undefined, t29557, uint32_t(3)); })))); })) * summer3_17797) * num(warm16_17798)))});
(void)({ const Value t29559 = own9_17807; const Value t29561 = get(t29559, NM(1207), SITE(19342)); const double t29562 = (num(t29561) * (1.0 - (0.6 * num(sere_17789)))); set(t29559, NM(1207), Value(t29562), SITE(19343)); t29562; });
(void)({ const Value t29563 = own9_17807; const Value t29565 = get(t29563, NM(1112), SITE(19344)); const double t29566 = (num(t29565) * (1.0 - (0.5 * num(sere_17789)))); set(t29563, NM(1112), Value(t29566), SITE(19345)); t29566; });
if (equal(land2_17779, TX(62))) {
{
(void)({ const Value t29567 = own9_17807; const Value t29569 = get(t29567, NM(1207), SITE(19346)); const double t29570 = (num(t29569) * (1.0 + (3.0 * num(sea_17801)))); set(t29567, NM(1207), Value(t29570), SITE(19347)); t29570; });
(void)({ const Value t29571 = own9_17807; const Value t29573 = get(t29571, NM(1112), SITE(19348)); const double t29574 = (num(t29573) * (1.0 + (1.5 * num(sea_17801)))); set(t29571, NM(1112), Value(t29574), SITE(19349)); t29574; });
(void)({ const Value t29575 = own9_17807; const Value t29577 = get(t29575, NM(1201), SITE(19350)); const double t29578 = (num(t29577) * (1.0 - (0.9 * num(sea_17801)))); set(t29575, NM(1201), Value(t29578), SITE(19351)); t29578; });
(void)({ const Value t29579 = own9_17807; const Value t29581 = get(t29579, NM(1199), SITE(19352)); const double t29582 = (num(t29581) * (1.0 - (0.85 * num(sea_17801)))); set(t29579, NM(1199), Value(t29582), SITE(19353)); t29582; });
}
}
Value w_17808 = ({ const Value t29584 = out10_17778; Value t29583 = get(t29584, NM(4), SITE(19354)); if (!truthy(t29583)) { t29583 = Value(object()); set(t29584, NM(4), t29583, SITE(19355)); } t29583; });
double sum5_17809 = 0.0;
{ double i_17822 = 0.0;
for (; ({ double t29586 = i_17822; less(Value(t29586), lengthOf(G.NAMES4_1672, SITE(19356)), 0); }); (i_17822 = (i_17822 + 1.0))) {
{
Value k_17823 = ({ Value t29587 = G.NAMES4_1672; element(t29587, i_17822); }); double n3_17824 = ({ double t29592 = (0.68 * num(({ const Value t29588[] = {seed2_17780, Value((3000.0 + i_17822)), Value(({ double t29589 = (num(s2_17781) / G.WAY_1678); (t29589 + (num(T5_17793) * G.HOURS_1679)); }))}; call(G.noise_261, undefined, t29588, uint32_t(3)); }))); (t29592 + (0.42 * num(({ const Value t29590[] = {seed2_17780, Value((3040.0 + i_17822)), Value(({ double t29591 = (num(s2_17781) / (G.WAY_1678 * 0.43)); (t29591 - ((num(T5_17793) * G.HOURS_1679) * 1.3)); }))}; call(G.noise_261, undefined, t29590, uint32_t(3)); })))); }); double v_17825 = ({ double t29597 = (({ double t29596 = ({ Value t29594 = ({ const Value t29593 = element(fit4_17796, k_17823); !t29593.none() ? t29593 : Value(1.0); }); (num(t29594) * num(element(own9_17807, k_17823))); }); (t29596 * num(add(Value(0.004), ({ const Value t29595[] = {c2_17786, get(element(G.SKIES_1671, k_17823), NM(160), SITE(19357))}; call(G.bell2_1675, undefined, t29595, uint32_t(2)); })))); }) * std::exp((1.75 * n3_17824))); Jpow(t29597, G.SHARP2_1677); });
(void)({ const double t29598 = v_17825; put(w_17808, k_17823, Value(t29598)); t29598; });
(void)(sum5_17809 = (sum5_17809 + v_17825));
}
} }
Value a2_17810 = ({ const Value t29600 = out10_17778; Value t29599 = get(t29600, NM(126), SITE(19358)); if (!truthy(t29599)) { t29599 = Value(object()); set(t29600, NM(126), t29599, SITE(19359)); } t29599; });
for (Walk t29601(G.OF2_1673); t29601.next();) { Value k_17826 = t29601.now();
(void)({ const double t29602 = 0.0; put(a2_17810, k_17826, Value(t29602)); t29602; });
}
Value top3_17811 = TX(1681); double most2_17812 = 0.0;
for (Walk t29603(G.NAMES4_1672); t29603.next();) { Value k_17827 = t29603.now();
{
double v_17828 = ({ const Value t29604 = w_17808; const Value t29605 = k_17827; const Value t29606 = element(t29604, t29605); const double t29607 = (num(t29606) / sum5_17809); put(t29604, t29605, Value(t29607)); t29607; });
if ((v_17828 > most2_17812)) {
{
(void)(most2_17812 = v_17828);
(void)(top3_17811 = k_17827);
}
}
Value e_17829 = element(G.SKIES_1671, k_17827);
for (Keys t29608(e_17829); t29608.next();) { Value m3_17830 = t29608.now();
if (!equal(m3_17830, TX(248))) {
(void)({ const Value t29609 = a2_17810; const Value t29610 = m3_17830; const Value t29611 = element(t29609, t29610); const Value t29612 = add(t29611, Value((v_17828 * num(element(e_17829, m3_17830))))); put(t29609, t29610, t29612); t29612; });
}
}
}
}
Value wet7_17813 = ({ const Value t29613[] = {rain2_17795, Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t29613, uint32_t(3)); }); double dry6_17814 = (1.0 - num(wet7_17813));
for (Walk t29614(G.OF2_1673); t29614.next();) { Value k_17831 = t29614.now();
(void)({ const Value t29615 = a2_17810; const Value t29616 = k_17831; const Value t29617 = element(t29615, t29616); const double t29618 = (num(t29617) * num((((equal(k_17831, TX(992)) || equal(k_17831, TX(1683))) || equal(k_17831, TX(1684))) ? Value(1.0) : ((equal(k_17831, TX(1682)) || equal(k_17831, TX(1677))) ? ({ const Value t29619[] = {Value(1.0), Value(0.35), wet7_17813}; call(G.mix3_257, undefined, t29619, uint32_t(3)); }) : Value((dry6_17814 * num(({ const Value t29620[] = {Value(1.0), Value(0.6), wet7_17813}; call(G.mix3_257, undefined, t29620, uint32_t(3)); })))))))); put(t29615, t29616, Value(t29618)); t29618; });
}
(void)({ const double t29622 = ({ Value t29621 = get(a2_17810, NM(152), SITE(19360)); Jmax(num(t29621), (0.9 * num(wet7_17813))); }); set(a2_17810, NM(152), Value(t29622), SITE(19361)); t29622; });
(void)({ const double t29625 = ({ double t29624 = ({ Value t29623 = get(a2_17810, NM(1182), SITE(19362)); (num(t29623) * (1.0 - (0.3 * num(wet7_17813)))); }); Jmax(t29624, (0.55 * num(wet7_17813))); }); set(a2_17810, NM(1182), Value(t29625), SITE(19363)); t29625; });
(void)({ const double t29629 = ({ Value t29628 = get(a2_17810, NM(1183), SITE(19364)); Jmax(num(t29628), ({ double t29627 = (0.7 * num(wet7_17813)); (t29627 * (1.0 - num(({ const Value t29626[] = {rain2_17795, Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t29626, uint32_t(3)); })))); })); }); set(a2_17810, NM(1183), Value(t29629), SITE(19365)); t29629; });
if (less(get(o_17776, NM(1201), SITE(19366)), Value(0.02), 1)) {
(void)({ const double t29634 = ({ Value t29633 = get(a2_17810, NM(1211), SITE(19367)); Jmax(num(t29633), ({ double t29632 = (0.8 * num(({ const Value t29630[] = {get(o_17776, NM(1201), SITE(19368))}; call(G.clamp4_256, undefined, t29630, uint32_t(1)); }))); (t29632 * (1.0 - num(({ const Value t29631[] = {c2_17786, Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t29631, uint32_t(3)); })))); })); }); set(a2_17810, NM(1211), Value(t29634), SITE(19369)); t29634; });
}
(void)({ const double t29648 = ({ double t29647 = ({ Value t29642 = get(a2_17810, NM(1212), SITE(19370)); double t29643 = (0.95 * num(({ const Value t29635[] = {rain2_17795, Value(0.08), Value(0.45)}; call(G.ease_259, undefined, t29635, uint32_t(3)); }))); double t29644 = (0.8 * num(({ const Value t29636[] = {({ const Value t29637 = get(o_17776, NM(1201), SITE(19371)); !t29637.none() ? t29637 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t29636, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t29642), t29643), t29644), ({ double t29641 = (0.7 * num(({ const Value t29638[] = {({ const Value t29639 = get(o_17776, NM(345), SITE(19372)); !t29639.none() ? t29639 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_259, undefined, t29638, uint32_t(3)); }))); (t29641 * num(({ const Value t29640[] = {c2_17786, Value(0.4), Value(0.8)}; call(G.ease_259, undefined, t29640, uint32_t(3)); }))); })); }); (t29647 * (1.0 - num(({ const Value t29645[] = {({ const Value t29646 = get(o_17776, NM(210), SITE(19373)); !t29646.none() ? t29646 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t29645, uint32_t(3)); })))); }); set(a2_17810, NM(1212), Value(t29648), SITE(19374)); t29648; });
Value heap5_17815 = ({ const Value t29649[] = {Value(0.35), Value(1.0), Value(({ double t29651 = (0.6 * num(sea_17801)); Jmax(Jmax(grow3_17799, t29651), (0.55 * num(({ const Value t29650[] = {c2_17786, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t29650, uint32_t(3)); })))); }))}; call(G.mix3_257, undefined, t29649, uint32_t(3)); });
(void)({ const Value t29652 = a2_17810; const Value t29654 = get(t29652, NM(1213), SITE(19375)); const double t29655 = (num(t29654) * num(heap5_17815)); set(t29652, NM(1213), Value(t29655), SITE(19376)); t29655; });
(void)({ const Value t29656 = a2_17810; const Value t29658 = get(t29656, NM(1214), SITE(19377)); const double t29659 = (num(t29658) * num(heap5_17815)); set(t29656, NM(1214), Value(t29659), SITE(19378)); t29659; });
(void)({ const Value t29660 = a2_17810; const Value t29662 = get(t29660, NM(1215), SITE(19379)); const double t29663 = (num(t29662) * ({ Value t29665 = ({ const Value t29664[] = {el2_17785, Value((-4.0)), Value(2.0)}; call(G.ease_259, undefined, t29664, uint32_t(3)); }); (num(t29665) * ((equal(land2_17779, TX(62)) || equal(land2_17779, TX(79))) ? 0.4 : 1.0)); })); set(t29660, NM(1215), Value(t29663), SITE(19380)); t29663; });
double calm2_17816 = (1.0 - num(({ const Value t29666[] = {({ const Value t29668 = ({ const Value t29667 = get(o_17776, NM(915), SITE(19381)); !t29667.none() ? t29667 : get(o_17776, NM(345), SITE(19382)); }); !t29668.none() ? t29668 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_259, undefined, t29666, uint32_t(3)); }))); double dawn_17817 = ({ Value t29671 = ({ const Value t29669[] = {Value(h4_17790), Value(2.5), Value(5.5)}; call(G.ease_259, undefined, t29669, uint32_t(3)); }); (num(t29671) * (1.0 - num(({ const Value t29670[] = {Value(h4_17790), Value((8.4 + (2.0 * frost_17806))), Value((10.4 + (2.2 * frost_17806)))}; call(G.ease_259, undefined, t29670, uint32_t(3)); })))); }); double eve6_17818 = ({ double t29674 = (num(({ const Value t29672[] = {Value(h4_17790), Value(20.0), Value(22.5)}; call(G.ease_259, undefined, t29672, uint32_t(3)); })) * 0.4); (t29674 + ((h4_17790 < 3.0) ? (0.4 * (1.0 - num(({ const Value t29673[] = {Value(h4_17790), Value(0.0), Value(3.0)}; call(G.ease_259, undefined, t29673, uint32_t(3)); })))) : 0.0)); }); Value chance_17819 = ({ const Value t29675[] = {({ Value t29679 = ({ const Value t29676[] = {seed2_17780, Value(3090.0), Value(({ double t29677 = (num(s2_17781) / 26000.0); (t29677 + (num(T5_17793) * 0.11)); }))}; call(G.noise_261, undefined, t29676, uint32_t(3)); }); add(t29679, Value((0.25 * (1.0 - num(({ const Value t29678[] = {temp_17794, Value(4.0), Value(16.0)}; call(G.ease_259, undefined, t29678, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_259, undefined, t29675, uint32_t(3)); }); Value damp_17820 = ({ const Value t29680[] = {Value((equal(land2_17779, TX(35)) ? 0.45 : 1.0)), Value(0.06), sere_17789}; call(G.mix3_257, undefined, t29680, uint32_t(3)); });
(void)({ const Value t29702 = ({ const Value t29681[] = {Value(({ double t29701 = ({ double t29697 = ({ double t29684 = (((num(({ const Value t29682[] = {Value((dawn_17817 + eve6_17818))}; call(G.clamp4_256, undefined, t29682, uint32_t(1)); })) * calm2_17816) * num(chance_17819)) * num(damp_17820)); (t29684 * (1.0 - num(({ const Value t29683[] = {c2_17786, Value(0.4), Value(0.9)}; call(G.ease_259, undefined, t29683, uint32_t(3)); })))); }); double t29698 = (({ double t29691 = (({ double t29688 = (0.8 * num(({ const Value t29685[] = {({ const Value t29686 = get(o_17776, NM(520), SITE(19383)); !t29686.none() ? t29686 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t29685, uint32_t(3)); }))); (t29688 * (1.0 - num(({ const Value t29687[] = {rain2_17795, Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t29687, uint32_t(3)); })))); }) * calm2_17816); (t29691 * num(({ const Value t29689[] = {({ const Value t29690[] = {seed2_17780, Value(3091.0), Value((num(s2_17781) / 15000.0))}; call(G.noise_261, undefined, t29690, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_259, undefined, t29689, uint32_t(3)); }))); }) * num(damp_17820)); Jmax(Jmax(t29697, t29698), ({ double t29696 = (0.75 * num(({ const Value t29692[] = {({ const Value t29693 = get(o_17776, NM(1216), SITE(19384)); !t29693.none() ? t29693 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_259, undefined, t29692, uint32_t(3)); }))); (t29696 * (1.0 - num(({ const Value t29694[] = {({ const Value t29695 = get(o_17776, NM(1216), SITE(19385)); !t29695.none() ? t29695 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_259, undefined, t29694, uint32_t(3)); })))); })); }); (t29701 * (1.0 - num(({ const Value t29699[] = {({ const Value t29700 = get(o_17776, NM(1217), SITE(19386)); !t29700.none() ? t29700 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t29699, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t29681, uint32_t(1)); }); set(out10_17778, NM(1184), t29702, SITE(19387)); t29702; });
(void)({ const Value t29714 = ({ const Value t29703[] = {Value(({ double t29713 = ({ double t29709 = ({ double t29707 = ({ double t29705 = ((equal(land2_17779, TX(43)) ? 1.0 : (0.5 * num(({ const Value t29704[] = {Value((num(hills5_17804) * 4.0))}; call(G.clamp4_256, undefined, t29704, uint32_t(1)); })))) * calm2_17816); (t29705 * (1.0 - num(wet7_17813))); }); (t29707 * (1.0 - num(({ const Value t29706[] = {c2_17786, Value(0.55), Value(0.95)}; call(G.ease_259, undefined, t29706, uint32_t(3)); })))); }); (t29709 * num(({ const Value t29708[] = {Value(dawn_17817), Value((1.0 - (0.45 * grow3_17799))), Value(frost_17806)}; call(G.mix3_257, undefined, t29708, uint32_t(3)); }))); }); (t29713 * num(({ const Value t29710[] = {add(({ const Value t29711[] = {seed2_17780, Value(3092.0), Value(({ double t29712 = (num(s2_17781) / 40000.0); (t29712 + (num(T5_17793) * 0.05)); }))}; call(G.noise_261, undefined, t29711, uint32_t(3)); }), Value((0.5 * frost_17806))), Value((-0.05)), Value(0.45)}; call(G.ease_259, undefined, t29710, uint32_t(3)); }))); }))}; call(G.clamp4_256, undefined, t29703, uint32_t(1)); }); set(out10_17778, NM(333), t29714, SITE(19388)); t29714; });
{
double ln_17832 = (std::fabs(num(lat2_17784)) / G.RAD4_1669); double week2_17833 = (south_17792 ? std::fabs((Jmod(((doy_17791 - 355.0) + 547.0), G.YEAR2_1670) - 182.0)) : std::fabs((doy_17791 - 178.0)));
(void)({ Value t29728 = get(out10_17778, NM(126), SITE(19389)); ({ const double t29727 = ({ double t29726 = ({ double t29723 = ({ double t29721 = ({ double t29719 = ({ Value t29717 = ({ const Value t29715[] = {Value(ln_17832), Value(44.0), Value(49.0)}; call(G.ease_259, undefined, t29715, uint32_t(3)); }); (num(t29717) * (1.0 - num(({ const Value t29716[] = {Value(week2_17833), Value(28.0), Value(46.0)}; call(G.ease_259, undefined, t29716, uint32_t(3)); })))); }); (t29719 * num(({ const Value t29718[] = {Value((-num(el2_17785))), Value(5.5), Value(8.0)}; call(G.ease_259, undefined, t29718, uint32_t(3)); }))); }); (t29721 * (1.0 - num(({ const Value t29720[] = {Value((-num(el2_17785))), Value(14.0), Value(17.0)}; call(G.ease_259, undefined, t29720, uint32_t(3)); })))); }); (t29723 * (1.0 - num(({ const Value t29722[] = {c2_17786, Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t29722, uint32_t(3)); })))); }); (t29726 * num(({ const Value t29724[] = {({ const Value t29725[] = {seed2_17780, Value(3093.0), Value(((std::floor(((num(T5_17793) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_261, undefined, t29725, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_259, undefined, t29724, uint32_t(3)); }))); }); set(t29728, NM(1218), Value(t29727), SITE(19390)); t29727; }); });
}
(void)({ const double t29734 = ({ Value t29733 = ({ const Value t29729[] = {get(a2_17810, NM(1219), SITE(19391)), Value(0.35), Value(0.7)}; call(G.ease_259, undefined, t29729, uint32_t(3)); }); (num(t29733) * num(({ const Value t29730[] = {({ const Value t29731[] = {seed2_17780, Value(3094.0), Value(({ double t29732 = (num(s2_17781) / 30000.0); (t29732 + (num(T5_17793) * 0.3)); }))}; call(G.noise_261, undefined, t29731, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_259, undefined, t29730, uint32_t(3)); }))); }); set(out10_17778, NM(1220), Value(t29734), SITE(19392)); t29734; });
(void)({ const Value t29735 = top3_17811; set(out10_17778, NM(13), t29735, SITE(19393)); t29735; });
(void)({ const double t29736 = most2_17812; set(out10_17778, NM(3), Value(t29736), SITE(19394)); t29736; });
(void)({ const Value t29737 = c2_17786; set(out10_17778, NM(995), t29737, SITE(19395)); t29737; });
return out10_17778;
}
// deep4 51357
Value f1834(double i_18143, Value z_18112, Value H6_18109, Value land2_18125, double G17_18130, double zz_18128) { 
Value id_18144 = glue({TX(1692), z_18112, TX(129), Value(i_18143)});
Value q2_18145 = ({ const Value t30151 = get(H6_18109, NM(1242), SITE(19773)); ({ const Value t30152[] = {id_18144}; invoke(t30151, NM(197), SITE(19774), t30152, uint32_t(1)); }); });
if (({ Value t30153 = q2_18145; equal(t30153, ({ 0.0; undefined; })); })) {
{
(void)(q2_18145 = Value(1000000000.0));
{ double e_18146 = (-2.0);
for (; (e_18146 <= 2.0); (e_18146 = (e_18146 + 1.0))) {
(void)(q2_18145 = Value(({ Value t30157 = q2_18145; Jmin(num(t30157), num(({ const Value t30155 = land2_18125; ({ const Value t30156[] = {Value(((i_18143 + (e_18146 * 0.22)) * G17_18130)), Value(zz_18128)}; invoke(t30155, NM(54), SITE(19775), t30156, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t30158 = get(H6_18109, NM(1242), SITE(19776)); ({ const Value t30159[] = {id_18144, q2_18145}; invoke(t30158, NM(200), SITE(19777), t30159, uint32_t(2)); }); });
}
}
return q2_18145;
}
// function 55056
Value w1868(const Call& c) { (void)c;     const Value t30609 = listOf(c[0]); Value a2_18345 = element(t30609, 0.0); Value b_18346 = element(t30609, 1.0); 
return listed({Value((num(a2_18345) * 1.04)), Value((num(b_18346) * 1.04))});
}
// function 55454
Value w1888(const Call& c) { (void)c;   const Value c2_18420 = c.fn->held_()[0]; const Value Yb_18460 = c.fn->held_()[1];  Value p_18463 = c[0]; Value i_18464 = c[1]; 
return ({ const Value t31108 = c2_18420; const Value t31109 = element(t31108, (truthy(i_18464) ? TX(116) : TX(117))); ({ const Value t31110[] = {element(p_18463, 0.0), ({ const Value t31111[] = {p_18463}; call(Yb_18460, undefined, t31111, uint32_t(1)); })}; call(t31109, t31108, t31110, uint32_t(2)); }); });
}
// function 55485
Value w1900(const Call& c) { (void)c;   const Value c2_18420 = c.fn->held_()[0]; Box* e_18495 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_18431 = c.fn->held_()[2]; const Value q2_18418 = c.fn->held_()[3]; const double mid5_18444 = num(c.fn->held_()[4]); const Value dip2_18443 = c.fn->held_()[5]; const Value sd_18441 = c.fn->held_()[6];  Value p_18498 = c[0]; Value i_18499 = c[1]; 
return ({ const Value t31142 = c2_18420; const Value t31143 = element(t31142, (truthy(i_18499) ? TX(116) : TX(117))); ({ const Value t31144[] = {element(p_18498, 0.0), Value(({ Value t31146 = element(p_18498, 1.0); (num(t31146) - (({ Value t31145 = e_18495->v; f1898(t31145, element(p_18498, 3.0), q2_18418, mid5_18444, dip2_18443, sd_18441); }) * num(m3_18431))); }))}; call(t31143, t31142, t31144, uint32_t(2)); }); });
}
// groundwork 55697
Value f1916(Value K_18646, double n3_18647, Value z_18648, Value z2_18649, Value o_18650) { Globals& G = *now_; 
const Value t31248 = K_18646; needObject(t31248); Value c2_18651 = get(t31248, NM(160), SITE(20292)); Value css12_18652 = get(t31248, NM(263), SITE(20293)); Value mixc17_18653 = get(t31248, NM(264), SITE(20294)); Value L3_18654 = get(t31248, NM(192), SITE(20295)); Value PX_18655 = get(t31248, NM(323), SITE(20296)); Value PY_18656 = get(t31248, NM(324), SITE(20297)); Value world_18657 = get(t31248, NM(150), SITE(20298)); Value land2_18658 = get(t31248, NM(79), SITE(20299)); Value white2_18659 = get(t31248, NM(358), SITE(20300)); Value f3_18660 = get(t31248, NM(202), SITE(20301)); Value dz_18661 = get(t31248, NM(314), SITE(20302)); Value s2_18662 = get(t31248, NM(78), SITE(20303)); Value box10_18663 = get(t31248, NM(113), SITE(20304)); Value right_18664 = get(t31248, NM(327), SITE(20305)); Value RG_18665 = get(t31248, NM(400), SITE(20306)); Value frost_18666 = get(t31248, NM(310), SITE(20307)); Value dry6_18667 = get(t31248, NM(376), SITE(20308)); Value smear_18668 = get(t31248, NM(398), SITE(20309)); Value tone3_18669 = get(t31248, NM(313), SITE(20310)); Value airy2_18670 = get(t31248, NM(319), SITE(20311)); Value BLACK22_18671 = get(t31248, NM(1163), SITE(20312)); Value seaNow_18672 = get(t31248, NM(1322), SITE(20313)); Value rill_18673 = get(o_18650, NM(1323), SITE(20314)); Value G17_18674 = element(G.CELL9_1865, n3_18647); Value sd_18675 = get(world_18657, NM(137), SITE(20315));
if ((!truthy(G17_18674) || !truthy(z2_18649))) {
return undefined;
}
double m3_18676 = (num(f3_18660) / num(add(z_18648, dz_18661))); double blur3_18677 = (num(smear_18668) * m3_18676); double crisp_18678 = (1.0 - num(({ const Value t31249[] = {Value(((blur3_18677 - 2.0) / 12.0))}; call(G.clamp4_256, undefined, t31249, uint32_t(1)); })));
if (((crisp_18678 < 0.04) || less(white2_18659, Value(0.55), 1))) {
return undefined;
}
double clear2_18679 = ({ double t31252 = ((1.0 - num(({ const Value t31250[] = {white2_18659, Value(0.15), Value(0.55)}; call(G.ease1_1867, undefined, t31250, uint32_t(3)); }))) * crisp_18678); (t31252 * (1.0 - num(({ const Value t31251[] = {z_18648}; call(airy2_18670, undefined, t31251, uint32_t(1)); })))); }); double a2_18680 = (std::floor(((num(s2_18662) - (({ Value t31253 = get(o_18650, NM(1223), SITE(20316)); (num(t31253) - num(get(box10_18663, NM(7), SITE(20317)))); }) / m3_18676)) / num(G17_18674))) - 2.0); double b_18681 = (std::ceil((num(add(s2_18662, Value(((num(right_18664) - num(get(o_18650, NM(1223), SITE(20318)))) / m3_18676)))) / num(G17_18674))) + 1.0); Value at15_18682 = ({ const Value t31255 = ({ const Value t31258 = land2_18658; Value t31257 = get(t31258, NM(1324), SITE(20319)); if (!truthy(t31257)) { t31257 = Value(array()); set(t31258, NM(1324), t31257, SITE(20320)); } t31257; }); const Value t31256 = Value(n3_18647); Value t31254 = element(t31255, t31256); if (!truthy(t31254)) { t31254 = made(SHAPE(362), {({ const Value t31260 = ({ const Value t31259[] = {Value(512.0)}; construct(global(NM(1325), SITE(20321)), t31259, uint32_t(1)); }); ({ const Value t31261[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t31260, NM(182), SITE(20322), t31261, uint32_t(1)); }); }), Value(array())}); put(t31255, t31256, t31254); } t31254; });

Value l_18684 = Value(array());
{ double i_18712 = a2_18680;
for (; (i_18712 <= b_18681); (i_18712 = (i_18712 + 1.0))) {
{
double q2_18713 = double(i32(i_18712) & i32(511.0));
if (({ Value t31263 = element(get(at15_18682, NM(141), SITE(20323)), q2_18713); !equal(t31263, Value(i_18712)); })) {
{
(void)({ Value t31265 = get(at15_18682, NM(141), SITE(20324)); ({ const double t31264 = i_18712; put(t31265, Value(q2_18713), Value(t31264)); t31264; }); });
(void)({ Value t31267 = get(at15_18682, NM(188), SITE(20325)); ({ const Value t31266 = f1917(i_18712, sd_18675, n3_18647, G17_18674, world_18657, RG_18665, z_18648, z2_18649, land2_18658, seaNow_18672, rill_18673); put(t31267, Value(q2_18713), t31266); t31266; }); });
}
}
Value p_18714 = element(get(at15_18682, NM(188), SITE(20326)), q2_18713);
if (!truthy(p_18714)) {
continue;
}
Value y_18715 = ({ const Value t31268[] = {({ const Value t31269[] = {element(get(p_18714, NM(221), SITE(20327)), 0.0), z_18648}; call(PY_18656, undefined, t31269, uint32_t(2)); }), ({ const Value t31270[] = {element(get(p_18714, NM(221), SITE(20328)), 1.0), z2_18649}; call(PY_18656, undefined, t31270, uint32_t(2)); }), get(p_18714, NM(569), SITE(20329))}; call(G.mix3_257, undefined, t31268, uint32_t(3)); }); Value x_18716 = ({ const Value t31271[] = {get(p_18714, NM(114), SITE(20330)), get(p_18714, NM(1326), SITE(20331))}; call(PX_18655, undefined, t31271, uint32_t(2)); });
double open11_18717 = (({ Value t31274 = ({ const Value t31272[] = {element(get(p_18714, NM(221), SITE(20332)), 1.0), z2_18649}; call(PY_18656, undefined, t31272, uint32_t(2)); }); (num(t31274) - num(({ const Value t31273[] = {element(get(p_18714, NM(221), SITE(20333)), 0.0), z_18648}; call(PY_18656, undefined, t31273, uint32_t(2)); }))); }) - 1.0); double k_18718 = (num(f3_18660) / num(add(get(p_18714, NM(1326), SITE(20334)), dz_18661)));
if ((less(y_18715, add(get(K_18646, NM(321), SITE(20335)), Value(4.0)), 1) || (open11_18717 < 0.0))) {
continue;
}
(void)({ const Value t31275 = l_18684; ({ const Value t31276[] = {listed({p_18714, x_18716, y_18715, Value((k_18718 * Jmin(1.0, (open11_18717 / (1.2 * k_18718))))), Value(k_18718)})}; invoke(t31275, NM(2), SITE(20336), t31276, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_18684, SITE(20337)))) {
return undefined;
}
Value ground5_18685 = get(o_18650, NM(392), SITE(20338)); double day17_18686 = (0.35 + (0.65 * num(get(L3_18654, NM(293), SITE(20339))))); Value dark5_18687 = ({ const Value t31277[] = {ground5_18685, BLACK22_18671, Value(0.5)}; call(mixc17_18653, undefined, t31277, uint32_t(3)); }); Value pale2_18688 = ({ const Value t31278[] = {ground5_18685, ({ const Value t31279 = L3_18654; ({ const Value t31280[] = {get(o_18650, NM(36), SITE(20340))}; invoke(t31279, NM(225), SITE(20341), t31280, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_18653, undefined, t31278, uint32_t(3)); });
for (Walk t31281(listed({Value(0.0), Value(1.0)})); t31281.next();) { Value side7_18723 = t31281.now();
(void)({ Value t31282 = (truthy(side7_18723) ? pale2_18688 : dark5_18687); double t31283 = (((truthy(side7_18723) ? 0.2 : 0.17) * clear2_18679) * day17_18686); f1919(t31282, t31283, Value(function(w1920, "", 5, {side7_18723, PY_18656, z_18648, z2_18649, box10_18663, right_18664, c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });
}
Value soil_18690 = ({ const Value t31284[] = {get(o_18650, NM(1327), SITE(20342)), ground5_18685, Value(0.3)}; call(mixc17_18653, undefined, t31284, uint32_t(3)); });
(void)({ Value t31286 = ({ const Value t31285[] = {soil_18690, BLACK22_18671, Value(0.4)}; call(mixc17_18653, undefined, t31285, uint32_t(3)); }); f1919(t31286, ((0.5 * clear2_18679) * day17_18686), Value(function(w1923, "", 4, {c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });
(void)f1919(soil_18690, (0.75 * clear2_18679), Value(function(w1924, "", 4, {c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648);

(void)({ Value t31288 = ({ const Value t31287[] = {get(o_18650, NM(365), SITE(20343)), BLACK22_18671, Value(0.28)}; call(mixc17_18653, undefined, t31287, uint32_t(3)); }); f1919(t31288, (0.85 * clear2_18679), Value(function(w1926, "", 4, {c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });
(void)({ Value t31292 = ({ const Value t31289[] = {get(o_18650, NM(365), SITE(20344)), ({ const Value t31290 = L3_18654; ({ const Value t31291[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t31290, NM(225), SITE(20345), t31291, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_18653, undefined, t31289, uint32_t(3)); }); f1919(t31292, ((0.7 * clear2_18679) * day17_18686), Value(function(w1927, "", 4, {c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });

if (less(z_18648, Value(300.0), 0)) {
{
(void)({ Value t31294 = ({ const Value t31293[] = {get(o_18650, NM(999), SITE(20346)), BLACK22_18671, Value(0.34)}; call(mixc17_18653, undefined, t31293, uint32_t(3)); }); f1919(t31294, (0.7 * clear2_18679), Value(function(w1929, "", 4, {o_18650, c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });
(void)({ Value t31298 = ({ const Value t31295[] = {get(o_18650, NM(999), SITE(20347)), ({ const Value t31296 = L3_18654; ({ const Value t31297[] = {get(o_18650, NM(36), SITE(20348))}; invoke(t31296, NM(225), SITE(20349), t31297, uint32_t(1)); }); }), Value(0.25)}; call(mixc17_18653, undefined, t31295, uint32_t(3)); }); f1919(t31298, ((0.75 * clear2_18679) * day17_18686), Value(function(w1930, "", 4, {o_18650, c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });
}
}
if (truthy(({ const Value t31300 = ({ const bool t31299 = less(z_18648, Value(160.0), 0); !t31299 ? Value(t31299) : get(o_18650, NM(1328), SITE(20350)); }); !truthy(t31300) ? t31300 : Value(less(get(L3_18654, NM(293), SITE(20351)), Value(0.1), 1)); }))) {
{ Box* q2_18792 = box(Value(0.0));
for (bool t31301 = false;; t31301 = true) { if (t31301) { q2_18792 = box(q2_18792->v); (q2_18792->v = Value((num(q2_18792->v) + 1.0)));
 } if (!({ Value t31302 = q2_18792->v; less(t31302, lengthOf(get(o_18650, NM(1328), SITE(20352)), SITE(20353)), 0); })) break;
(void)({ Value t31306 = ({ const Value t31303 = L3_18654; ({ const Value t31304[] = {({ Value t31305 = get(o_18650, NM(1328), SITE(20354)); element(t31305, q2_18792->v); })}; invoke(t31303, NM(297), SITE(20355), t31304, uint32_t(1)); }); }); double t31307 = ((0.85 * clear2_18679) * num(get(L3_18654, NM(293), SITE(20356)))); f1919(t31306, t31307, Value(function(w1931, "", 4, {o_18650, Value(reinterpret_cast<uint64_t>(q2_18792), 0), c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });
} }
}
return undefined;
}
// function 55759
Value w1924(const Call& c) { (void)c;   const Value c2_18651 = c.fn->held_()[0];  Value p_18750 = c[0]; Value x_18751 = c[1]; Value y_18752 = c[2]; Value k_18753 = c[3]; 
if (equal(get(p_18750, NM(164), SITE(20397)), TX(1828))) {
(void)f1922(p_18750, x_18751, y_18752, k_18753, (0.05 * num(k_18753)), 1.0, c2_18651);
}
return undefined;
}
// function 56450
Value w2017(const Call& c) { (void)c;     Value q2_19198 = c[0]; 
return Value(less(get(q2_19198, NM(535), SITE(20931)), Value(0.3), 1));
}
// function 56541
Value w2032(const Call& c) { (void)c;   const Value c2_19244 = c.fn->held_()[0]; const Value PX_19245 = c.fn->held_()[1]; const double X_19253 = num(c.fn->held_()[2]); const double z_19254 = num(c.fn->held_()[3]); const Value PY_19246 = c.fn->held_()[4]; const Value H6_19250 = c.fn->held_()[5];  const Value t32168 = listOf(c[0]); Value a2_19256 = element(t32168, 0.0); Value b_19257 = element(t32168, 1.0); Value k_19258 = c[1]; 
return ({ const Value t32169 = c2_19244; const Value t32170 = element(t32169, (truthy(k_19258) ? TX(116) : TX(117))); ({ const Value t32171[] = {({ const Value t32172[] = {add(Value(X_19253), a2_19256), add(Value(z_19254), b_19257)}; call(PX_19245, undefined, t32172, uint32_t(2)); }), ({ const Value t32173[] = {({ const Value t32174[] = {add(Value(X_19253), a2_19256)}; call(H6_19250, undefined, t32174, uint32_t(1)); }), add(Value(z_19254), b_19257)}; call(PY_19246, undefined, t32173, uint32_t(2)); })}; call(t32170, t32169, t32171, uint32_t(2)); }); });
}
// function 61860
Value w2315(const Call& c) { (void)c;   Box* X_21916 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21922 = c[0]; 
return Value((equal(get(q2_21922, NM(57), SITE(25100)), TX(61)) && (std::fabs(({ Value t39321 = get(q2_21922, NM(78), SITE(25101)); (num(t39321) - num(X_21916->v)); })) < 14.0)));
}
// farAt 58804
Value f2408(Value X_22484, Value world_19902) { Globals& G = *now_; 
return ({ const Value t40537[] = {({ const Value t40538 = world_19902; ({ const Value t40539[] = {X_22484}; invoke(t40538, NM(147), SITE(25808), t40539, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t40537, uint32_t(1)); });
}
// standing4 58907
Value f2435(double n3_22549, Value z_22550, Value x02_22551, double N8_22552, Value deep5_22553, Box* c2_19900, Box* Y_20060, Box* SP_20002, Box* bot_19934, Box* ROW6_19962, Value st4_19903, Value trees3_20096, Box* RG_19914, Box* ra_19952, Box* rb_19953, Value world_19902, Value fronts14_20094, Box* f3_19921, Box* dz_19913, Box* s2_19923, Box* carX_19931, Value box10_19901, Box* right_19935, Box* smear_20001, Box* WX_19958, Box* land2_19918, Box* blocked_20050, Box* PX_19936, Box* PY_19937, Box* bare6_19948, Box* GOLDS_19986, Box* L3_19957, Box* SUN2_19959, Box* SOFT9_19960, Box* onGround_19963, Box* seaNow_20025, Box* CASTS_19961, Box* LEAFS2_19985, Box* autumn2_19947, Box* tone3_20000, Box* frost_19990, Box* ground5_19993, Box* mo_19907, Box* airy2_19998, Box* sunD_19941, Box* white2_19951, Box* line9_19996, Box* yh_19933, Box* H0_19930, Box* snowy7_19989, Box* here3_19928, Box* tunnels_20046, Box* stations_20047, Box* sunX_19942, Box* w_19905, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* v_19910, Box* vel_19909, Box* k_19920, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* snow2_19949, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* dry6_19991, Box* rock3_19994, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
(void)({ const Value t40626 = Value(function(w2436, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), x02_22551, Value(reinterpret_cast<uint64_t>(Y_20060), 0), Value(N8_22552), Value(reinterpret_cast<uint64_t>(SP_20002), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0)}, 2)); set(ROW6_19962->v, NM(13), t40626, SITE(25878)); t40626; });
if (truthy(deep5_22553)) {
} else {
if (truthy(element(G.SLOT_2005, n3_22549))) {
{
if (!less(z_22550, get(st4_19903, NM(125), SITE(25879)), 0)) {
(void)f2181(Value(n3_22549), z_22550, f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, smear_20001, WX_19958, land2_19918, world_19902, RG_19914, blocked_20050, st4_19903, PX_19936, PY_19937, bot_19934, bare6_19948, GOLDS_19986, L3_19957, SUN2_19959, SOFT9_19960, onGround_19963, seaNow_20025, CASTS_19961, LEAFS2_19985, autumn2_19947, c2_19900, tone3_20000, frost_19990, ground5_19993, mo_19907, airy2_19998, sunD_19941, white2_19951, line9_19996, yh_19933, H0_19930, ROW6_19962, snowy7_19989, here3_19928, tunnels_20046, stations_20047, sunX_19942, w_19905);
}
}
} else {
(void)f2178(Value(n3_22549), z_22550, CASTS_19961, c2_19900, ROW6_19962, L3_19957, SUN2_19959, SOFT9_19960, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
}
if (equal(z_22550, Value(150.0))) {
(void)f2207(150.0, false, world_19902, s2_19923, right_19935, carX_19931, dz_19913, f3_19921, box10_19901, tone3_20000, L3_19957, airy2_19998, smear_20001, st4_19903, PX_19936, RG_19914, land2_19918, PY_19937, c2_19900, ground5_19993, here3_19928, yh_19933, H0_19930);
}
if (equal(z_22550, Value(68.0))) {
{
(void)f2207(59.0, true, world_19902, s2_19923, right_19935, carX_19931, dz_19913, f3_19921, box10_19901, tone3_20000, L3_19957, airy2_19998, smear_20001, st4_19903, PX_19936, RG_19914, land2_19918, PY_19937, c2_19900, ground5_19993, here3_19928, yh_19933, H0_19930);
if (truthy(({ const Value t40627 = get(element(RG_19914->v, ra_19952->v), NM(130), SITE(25880)); truthy(t40627) ? t40627 : get(element(RG_19914->v, rb_19953->v), NM(130), SITE(25881)); }))) {
{
if (truthy(get(get(world_19902, NM(79), SITE(25882)), NM(1405), SITE(25883)))) { (void)({ const Value t40628 = get(world_19902, NM(79), SITE(25884)); ({ const Value t40629[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t40628, NM(1405), SITE(25885), t40629, uint32_t(1)); }); });
 } else { (void)f2176(f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, smear_20001, world_19902, near13_20044, clearOf_20051, PX_19936, PY_19937, line9_19996, c2_19900, L3_19957, hour_19975, win3_19979, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, kit__20007);
 }
}
}
}
}
return undefined;
}
// top3 61231
Value f2451(Value i_22666, Box* X02_20035, double dX_20034, Value A3_20040, Box* seaNow_20025, Value world_19902, Box* PX_19936, Box* PY_19937, Value P15_20038, Value V5_20039, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double X_22667 = num(add(X02_20035->v, Value((num(i_22666) * dX_20034)))); Value z_22668 = ({ Value t40676 = element(A3_20040, i_22666); add(t40676, Value((truthy(seaNow_20025->v) ? (4.2 + (1.2 * num(({ const Value t40675[] = {get(world_19902, NM(137), SITE(25907)), Value(645.0), Value((X_22667 / 9.0))}; call(G.noise_261, undefined, t40675, uint32_t(3)); })))) : 5.0))); });
return listed({f2364(Value(X_22667), z_22668, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(Value(({ Value t40678 = element(P15_20038, i_22666); (num(t40678) - ({ Value t40677 = element(V5_20039, i_22666); (num(t40677) * (less(element(V5_20039, i_22666), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_22668, yh_19933, H0_19930, f3_19921, dz_19913))});
}
// function 66276
Value w2584(const Call& c) { (void)c;   const Value c2_23420 = c.fn->held_()[0];  Value p_23442 = c[0]; Value i_23443 = c[1]; 
return ({ const Value t42164 = c2_23420; const Value t42165 = element(t42164, (truthy(i_23443) ? TX(116) : TX(117))); ({ const Value t42166[] = {element(p_23442, 0.0), element(p_23442, 1.0)}; call(t42165, t42164, t42166, uint32_t(2)); }); });
}
// water2 75409
Value f2790(Value K_24830) { Globals& G = *now_; 
const Value t45229 = K_24830; needObject(t45229); Value c2_24831 = get(t45229, NM(160), SITE(28806)); Value css12_24832 = get(t45229, NM(263), SITE(28807)); Value mixc17_24833 = get(t45229, NM(264), SITE(28808)); Value L3_24834 = get(t45229, NM(192), SITE(28809)); Value PX_24835 = get(t45229, NM(323), SITE(28810)); Value PY_24836 = get(t45229, NM(324), SITE(28811)); Value f3_24837 = get(t45229, NM(202), SITE(28812)); Value dz_24838 = get(t45229, NM(314), SITE(28813)); Value box10_24839 = get(t45229, NM(113), SITE(28814)); Value right_24840 = get(t45229, NM(327), SITE(28815)); Value world_24841 = get(t45229, NM(150), SITE(28816)); Value tone3_24842 = get(t45229, NM(313), SITE(28817)); Value sd_24843 = get(world_24841, NM(137), SITE(28818)); Value top3_24845 = Value(array()); double step4_24846 = 12.0;
bool any2_24847 = false;
{ double x_24860 = (num(get(box10_24839, NM(7), SITE(28819))) - 6.0);
for (; ({ double t45231 = x_24860; less(Value(t45231), add(add(right_24840, Value(6.0)), Value(step4_24846)), 2); }); (void)(x_24860 = (x_24860 + step4_24846))) {
{
Value zf_24861 = Value(330.0); Value X_24862 = Value(0.0);
{ double e_24863 = 0.0;
for (; (e_24863 < 3.0); (e_24863 = (e_24863 + 1.0))) {
{
(void)(X_24862 = ({ Value t45236 = get(K_24830, NM(78), SITE(28820)); add(t45236, Value((({ double t45235 = ({ double t45234 = x_24860; (t45234 - num(({ const Value t45233[] = {get(K_24830, NM(78), SITE(28821)), Value(30.0)}; call(PX_24835, undefined, t45233, uint32_t(2)); }))); }); (t45235 * num(add(zf_24861, dz_24838))); }) / num(f3_24837)))); }));
(void)(zf_24861 = element(f2791(X_24862, sd_24843, world_24841), 1.0));
}
} }
if (less(zf_24861, Value(100.0), 1)) {
(void)(any2_24847 = true);
}
(void)({ const Value t45237 = top3_24845; ({ const Value t45238[] = {listed({Value(x_24860), ({ const Value t45239[] = {Value(G.RIVER2_2465), zf_24861}; call(PY_24836, undefined, t45239, uint32_t(2)); }), X_24862, zf_24861})}; invoke(t45237, NM(2), SITE(28822), t45238, uint32_t(1)); }); });
}
} }
if (!any2_24847) {
return undefined;
}
Value y12_24848 = ({ const Value t45240[] = {Value(G.RIVER2_2465), Value(74.0)}; call(PY_24836, undefined, t45240, uint32_t(2)); }); double y02_24849 = num(({ const Value t45241 = global(NM(14), SITE(28823)); ({ Arr* t45242 = array(1); spread(t45242, ({ const Value t45243 = top3_24845; ({ const Value t45244[] = {Value(function(w2793, "", 1, {}, 2))}; invoke(t45243, NM(16), SITE(28824), t45244, uint32_t(1)); }); })); const Value t45242r = invoke(t45241, NM(252), SITE(28825), t45242->a, uint32_t(t45242->n)); keep(t45242); t45242r; }); })); Value g_24850 = ({ const Value t45245 = c2_24831; ({ const Value t45246[] = {Value(0.0), Value(y02_24849), Value(0.0), Value(Jmax(num(y12_24848), (y02_24849 + 4.0)))}; invoke(t45245, NM(295), SITE(28826), t45246, uint32_t(4)); }); }); Value trees3_24851 = ({ const Value t45247[] = {({ const Value t45248[] = {Value(480.0), ({ const Value t45249 = L3_24834; ({ const Value t45250[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t45249, NM(297), SITE(28827), t45250, uint32_t(1)); }); })}; call(tone3_24842, undefined, t45248, uint32_t(2)); }), get(L3_24834, NM(79), SITE(28828)), Value(0.3)}; call(mixc17_24833, undefined, t45247, uint32_t(3)); }); Value sky2_24852 = ({ const Value t45251[] = {get(L3_24834, NM(13), SITE(28829)), get(L3_24834, NM(303), SITE(28830)), Value(0.6)}; call(mixc17_24833, undefined, t45251, uint32_t(3)); }); Value mud_24853 = ({ const Value t45252[] = {sky2_24852, ({ const Value t45253 = L3_24834; ({ const Value t45254[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t45253, NM(297), SITE(28831), t45254, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_24833, undefined, t45252, uint32_t(3)); });
(void)({ const Value t45255 = g_24850; ({ const Value t45256[] = {Value(0.0), ({ const Value t45257[] = {({ const Value t45258[] = {trees3_24851, mud_24853, Value(0.2)}; call(mixc17_24833, undefined, t45258, uint32_t(3)); })}; call(css12_24832, undefined, t45257, uint32_t(1)); })}; invoke(t45255, NM(45), SITE(28832), t45256, uint32_t(2)); }); });
(void)({ const Value t45259 = g_24850; ({ const Value t45260[] = {Value(0.22), ({ const Value t45261[] = {({ const Value t45262[] = {trees3_24851, mud_24853, Value(0.75)}; call(mixc17_24833, undefined, t45262, uint32_t(3)); })}; call(css12_24832, undefined, t45261, uint32_t(1)); })}; invoke(t45259, NM(45), SITE(28833), t45260, uint32_t(2)); }); });
(void)({ const Value t45263 = g_24850; ({ const Value t45264[] = {Value(0.7), ({ const Value t45265[] = {mud_24853}; call(css12_24832, undefined, t45265, uint32_t(1)); })}; invoke(t45263, NM(45), SITE(28834), t45264, uint32_t(2)); }); });
(void)({ const Value t45266 = g_24850; ({ const Value t45267[] = {Value(1.0), ({ const Value t45268[] = {({ const Value t45269[] = {mud_24853, get(L3_24834, NM(79), SITE(28835)), Value(0.3)}; call(mixc17_24833, undefined, t45269, uint32_t(3)); })}; call(css12_24832, undefined, t45268, uint32_t(1)); })}; invoke(t45266, NM(45), SITE(28836), t45267, uint32_t(2)); }); });

(void)f2794(c2_24831, top3_24845, y12_24848);
(void)({ const Value t45270 = g_24850; set(c2_24831, NM(27), t45270, SITE(28837)); t45270; });
(void)({ const Value t45271 = c2_24831; invoke(t45271, NM(182), SITE(28838), nullptr, uint32_t(0)); });
(void)f191(K_24830, 0.7);
(void)({ const Value t45272 = c2_24831; invoke(t45272, NM(35), SITE(28839), nullptr, uint32_t(0)); });
(void)f2794(c2_24831, top3_24845, y12_24848);
(void)({ const Value t45273 = c2_24831; invoke(t45273, NM(317), SITE(28840), nullptr, uint32_t(0)); });
(void)({ const Value t45274 = c2_24831; invoke(t45274, NM(180), SITE(28841), nullptr, uint32_t(0)); });
(void)({ const Value t45275 = top3_24845; ({ const Value t45276[] = {Value(function(w2795, "", 2, {c2_24831}, 2))}; invoke(t45275, NM(21), SITE(28842), t45276, uint32_t(1)); }); });
(void)({ const Value t45281 = ({ const Value t45277[] = {({ const Value t45278[] = {Value(330.0), ({ const Value t45279 = L3_24834; ({ const Value t45280[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t45279, NM(297), SITE(28843), t45280, uint32_t(1)); }); })}; call(tone3_24842, undefined, t45278, uint32_t(2)); }), Value(0.8)}; call(css12_24832, undefined, t45277, uint32_t(2)); }); set(c2_24831, NM(179), t45281, SITE(28844)); t45281; });
(void)({ const double t45282 = 2.4; set(c2_24831, NM(183), Value(t45282), SITE(28845)); t45282; });
(void)({ const Value t45283 = c2_24831; invoke(t45283, NM(184), SITE(28846), nullptr, uint32_t(0)); });
{ double j_24870 = std::floor(((num(get(K_24830, NM(78), SITE(28847))) - 300.0) / 420.0));
for (; ({ double t45285 = j_24870; (t45285 <= (num(add(get(K_24830, NM(78), SITE(28848)), Value(500.0))) / 420.0)); }); (j_24870 = (j_24870 + 1.0))) {
{
if (less(({ const Value t45286[] = {sd_24843, Value(1840.0), Value(j_24870)}; call(G.hash_260, undefined, t45286, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_24871 = (num(({ double t45288 = j_24870; add(Value(t45288), ({ const Value t45287[] = {sd_24843, Value(1841.0), Value(j_24870)}; call(G.hash_260, undefined, t45287, uint32_t(3)); })); })) * 420.0); const Value t45289 = listOf(f2791(Value(X_24871), sd_24843, world_24841)); Value a2_24872 = element(t45289, 0.0); Value b_24873 = element(t45289, 1.0);
if (less(b_24873, Value(200.0), 0)) {
continue;
}
Value z_24874 = ({ const Value t45290[] = {a2_24872, b_24873, Value((0.35 + (0.4 * num(({ const Value t45291[] = {sd_24843, Value(1842.0), Value(j_24870)}; call(G.hash_260, undefined, t45291, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t45290, uint32_t(3)); }); double m3_24875 = (num(f3_24837) / num(add(z_24874, dz_24838))); double w_24876 = ((18.0 + (26.0 * num(({ const Value t45292[] = {sd_24843, Value(1843.0), Value(j_24870)}; call(G.hash_260, undefined, t45292, uint32_t(3)); })))) * m3_24875); Value x_24877 = ({ const Value t45293[] = {Value(X_24871), z_24874}; call(PX_24835, undefined, t45293, uint32_t(2)); }); Value y_24878 = ({ const Value t45294[] = {Value(G.RIVER2_2465), z_24874}; call(PY_24836, undefined, t45294, uint32_t(2)); });
(void)({ const Value t45295 = c2_24831; invoke(t45295, NM(180), SITE(28849), nullptr, uint32_t(0)); });
(void)({ const Value t45296 = c2_24831; ({ const Value t45297[] = {x_24877, y_24878, Value(w_24876), Value(Jmax(1.3, (0.9 * m3_24875))), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t45296, NM(181), SITE(28850), t45297, uint32_t(7)); }); });
(void)({ const Value t45302 = ({ const Value t45298[] = {({ const Value t45299[] = {z_24874, ({ const Value t45300 = L3_24834; ({ const Value t45301[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t45300, NM(297), SITE(28851), t45301, uint32_t(1)); }); })}; call(tone3_24842, undefined, t45299, uint32_t(2)); }), Value(0.95)}; call(css12_24832, undefined, t45298, uint32_t(2)); }); set(c2_24831, NM(27), t45302, SITE(28852)); t45302; });
(void)({ const Value t45303 = c2_24831; invoke(t45303, NM(182), SITE(28853), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t45304[] = {K_24830, made(SHAPE(466), {Value(G.RIVER2_2465), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_6457, undefined, t45304, uint32_t(2)); });
(void)({ const Value t45305 = c2_24831; invoke(t45305, NM(40), SITE(28854), nullptr, uint32_t(0)); });
return undefined;
}
// function 93284
Value w3258(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const double S37_28694 = num(c.fn->held_()[2]); const Value st4_28680 = c.fn->held_()[3];   
return f3225(K_28678, Q6_28679, 41.4, 1.3, 8.0, (0.55 * S37_28694), 3.0, st4_28680);
}
// function 93400
Value w3286(const Call& c) { (void)c;   const Value K_28857 = c.fn->held_()[0]; const Value Q6_28858 = c.fn->held_()[1];   
return f3297(K_28857, Q6_28858, 48.0, 1.0, 4.2, 74.0);
}
// drill 93441
Value f3291(Value K_28900, Value Q6_28901, Value U2_28902, Value X_28903, Value i_28904) { Globals& G = *now_; 
if (truthy(get(K_28900, NM(1632), SITE(33993)))) {
return ({ const Value t54095[] = {K_28900, Q6_28901, TX(2215), G.drill_6933, X_28903, Value(55.0), i_28904, Value(24.0), Value(9.0)}; call(G.still5_3052, undefined, t54095, uint32_t(9)); });
}
double z_28905 = 55.0; const Value t54097 = listOf(({ const Value t54096[] = {K_28900, Q6_28901, U2_28902, X_28903, Value(z_28905)}; call(G.spot3_3053, undefined, t54096, uint32_t(5)); })); Value P15_28906 = element(t54097, 0.0); Value m3_28907 = element(t54097, 1.0); Value t_28908 = element(t54097, 2.0); const Value t54098 = K_28900; needObject(t54098); Value c2_28909 = get(t54098, NM(160), SITE(33994)); Value time_28910 = get(t54098, NM(154), SITE(33995));
(void)({ const Value t54099 = P15_28906; ({ const Value t54100[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t54101[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_28908, undefined, t54101, uint32_t(1)); })}; invoke(t54099, NM(513), SITE(33996), t54100, uint32_t(2)); }); });
(void)({ const Value t54102 = P15_28906; ({ const Value t54103[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t54102, NM(276), SITE(33997), t54103, uint32_t(1)); }); });
(void)({ const Value t54104 = P15_28906; ({ const Value t54105[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t54106[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_28908, undefined, t54106, uint32_t(1)); }), Value(true)}; invoke(t54104, NM(113), SITE(33998), t54105, uint32_t(6)); }); });
for (Walk t54107(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t54107.next();) { Value x_28914 = t54107.now();
(void)({ const Value t54108 = P15_28906; ({ const Value t54109[] = {x_28914, Value(0.42), Value(0.4), ({ const Value t54110[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_28908, undefined, t54110, uint32_t(1)); }), Value(true)}; invoke(t54108, NM(262), SITE(33999), t54109, uint32_t(5)); }); });
}
(void)({ const Value t54111 = P15_28906; ({ const Value t54112[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t54113[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28908, undefined, t54113, uint32_t(1)); }), Value(true)}; invoke(t54111, NM(113), SITE(34000), t54112, uint32_t(6)); }); });
(void)({ const Value t54114 = P15_28906; ({ const Value t54115[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t54116 = K_28900; ({ const Value t54117[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t54116, NM(263), SITE(34001), t54117, uint32_t(2)); }); }), Value(true)}; invoke(t54114, NM(113), SITE(34002), t54115, uint32_t(6)); }); });
(void)({ const Value t54118 = P15_28906; ({ const Value t54119[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t54120[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28908, undefined, t54120, uint32_t(1)); }), Value(true)}; invoke(t54118, NM(113), SITE(34003), t54119, uint32_t(6)); }); });
double u_28911 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_28910) * 0.5)), i_28904))))); double tip2_28912 = (1.7 + (0.5 * u_28911)); double y_28913 = 2.3;
(void)({ const Value t54121 = P15_28906; ({ const Value t54122[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_28913)})})}), ({ const Value t54123[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28908, undefined, t54123, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_28907))))}; invoke(t54121, NM(276), SITE(34004), t54122, uint32_t(3)); }); });
(void)({ const Value t54124 = P15_28906; ({ const Value t54125[] = {Value((-1.6)), Value((y_28913 - 0.16)), Value(1.9), Value(0.34), ({ const Value t54126[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_28908, undefined, t54126, uint32_t(1)); }), Value(true)}; invoke(t54124, NM(113), SITE(34005), t54125, uint32_t(6)); }); });
(void)({ const Value t54127 = P15_28906; ({ const Value t54128[] = {listed({listed({listed({Value(0.2), Value(y_28913)}), listed({Value(tip2_28912), Value(y_28913)})})}), ({ const Value t54129[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_28908, undefined, t54129, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_28907))))}; invoke(t54127, NM(276), SITE(34006), t54128, uint32_t(3)); }); });
(void)({ const double t54130 = 1.0; set(c2_28909, NM(183), Value(t54130), SITE(34007)); t54130; });
{ double e_28915 = 0.0;
for (; (e_28915 < 5.0); (e_28915 = (e_28915 + 1.0))) {
{
double a2_28916 = Jmod(({ double t54132 = (e_28915 / 5.0); (t54132 + (num(time_28910) * 2.0)); }), 1.0);
(void)({ const Value t54133 = P15_28906; ({ const Value t54134[] = {listed({listed({listed({Value((0.3 + (a2_28916 * (tip2_28912 - 0.3)))), Value((y_28913 - 0.1))}), listed({Value((0.4 + (a2_28916 * (tip2_28912 - 0.3)))), Value((y_28913 + 0.1))})})}), ({ const Value t54135[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_28908, undefined, t54135, uint32_t(1)); }), Value(1.0)}; invoke(t54133, NM(276), SITE(34008), t54134, uint32_t(3)); }); });
}
} }
(void)({ const Value t54136[] = {K_28900, P15_28906, Value((tip2_28912 + 0.3)), Value((y_28913 - 0.6)), Value(1.5), m3_28907, i_28904, Value(6.0)}; call(G.dusty_3054, undefined, t54136, uint32_t(8)); });
(void)f3290(K_28900, P15_28906, tip2_28912, y_28913, m3_28907, i_28904, 9.0);
(void)({ double t54140 = (num(X_28903) - 5.4); f3219(K_28900, Value(t54140), Value((z_28905 - 0.1)), ({ Obj* t54137 = object(4); copyInto(t54137, ({ const Value t54138 = get(G.LOOKS2_3050, NM(1656), SITE(34009)); ({ const Value t54139[] = {Value(((num(i_28904) * 13.0) + 5.0))}; invoke(t54138, NM(122), SITE(34010), t54139, uint32_t(1)); }); })); t54137->put(NM(144), TX(1262)); t54137->put(NM(145), Value(1.0)); t54137->put(NM(50), Value(double(i32(num(i_28904)) & i32(31.0)))); Value{t54137}; }), MISSING); });
return undefined;
}
Value w3291(const Call& c) { (void)c;  return Value(f3291(c[0], c[1], c[2], c[3], c[4])); }
// rockAt 93584
Value f3301(double u_29019, Value mixc17_29002, Value day17_29009) { 
return ({ const Value t54516[] = {({ const Value t54517[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_29019)}; call(mixc17_29002, undefined, t54517, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_29009))))}; call(mixc17_29002, undefined, t54516, uint32_t(3)); });
}
// clear2 94021
bool f3342(double X_29311, Value t_29294) { 
return !truthy(({ const Value t55242 = get(t_29294, NM(77), SITE(34643)); ({ const Value t55243[] = {Value(function(w3343, "", 1, {Value(X_29311)}, 2))}; invoke(t55242, NM(56), SITE(34644), t55243, uint32_t(1)); }); }));
}
// function 95904
Value w3458(const Call& c) { (void)c;   const Value K_30167 = c.fn->held_()[0]; const double a2_30177 = num(c.fn->held_()[1]); const double m3_30174 = num(c.fn->held_()[2]);  Value cc_30178 = c[0]; 
(void)({ const Value t57002 = ({ const Value t57000 = K_30167; ({ const Value t57001[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_30177)))}; invoke(t57000, NM(263), SITE(35753), t57001, uint32_t(2)); }); }); set(cc_30178, NM(179), t57002, SITE(35754)); t57002; });
(void)({ const double t57003 = Jmax(0.05, (1.4 / m3_30174)); set(cc_30178, NM(183), Value(t57003), SITE(35755)); t57003; });
(void)({ const Value t57004 = cc_30178; invoke(t57004, NM(180), SITE(35756), nullptr, uint32_t(0)); });
(void)({ const Value t57005 = cc_30178; ({ const Value t57006[] = {Value((-2.1)), Value(0.6)}; invoke(t57005, NM(187), SITE(35757), t57006, uint32_t(2)); }); });
(void)({ const Value t57007 = cc_30178; ({ const Value t57008[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t57007, NM(243), SITE(35758), t57008, uint32_t(4)); }); });
(void)({ const Value t57009 = cc_30178; invoke(t57009, NM(184), SITE(35759), nullptr, uint32_t(0)); });
return undefined;
}
// hi 98229
Value f3531(double X_30748, Value dx_30725, Value i0_30722, Value N8_30723, Value Y_30727) { Globals& G = *now_; 
Value u_30749 = ({ const Value t58291[] = {Value(((X_30748 / num(dx_30725)) - num(i0_30722))), Value(0.0), Value((num(N8_30723) - 1.001))}; call(G.clamp4_256, undefined, t58291, uint32_t(3)); }); double j_30750 = double(i32(num(u_30749)) | i32(0.0));
return ({ const Value t58292[] = {element(Y_30727, j_30750), element(Y_30727, (j_30750 + 1.0)), Value((num(u_30749) - j_30750))}; call(G.mix3_257, undefined, t58292, uint32_t(3)); });
}
// area5 99617
Value f3672(Value l_31799, Value col_31800, Value c2_31766) { 
(void)({ const Value t60740 = c2_31766; invoke(t60740, NM(180), SITE(37794), nullptr, uint32_t(0)); });
(void)({ const Value t60741 = l_31799; ({ const Value t60742[] = {Value(function(w3673, "", 2, {c2_31766}, 2))}; invoke(t60741, NM(21), SITE(37795), t60742, uint32_t(1)); }); });
(void)({ const Value t60743 = c2_31766; invoke(t60743, NM(185), SITE(37796), nullptr, uint32_t(0)); });
(void)({ const Value t60744 = col_31800; set(c2_31766, NM(27), t60744, SITE(37797)); t60744; });
(void)({ const Value t60745 = c2_31766; invoke(t60745, NM(182), SITE(37798), nullptr, uint32_t(0)); });
return undefined;
}
// function 99739
Value w3690(const Call& c) { (void)c;     Value q2_31891 = c[0]; 
return Value((num(({ const Value t60915 = ({ const Value t60914 = get(q2_31891, NM(1607), SITE(37935)); truthy(t60914) ? t60914 : get(q2_31891, NM(1672), SITE(37936)); }); truthy(t60915) ? t60915 : Value(0.0); })) * 0.7));
}
// flag2 100467
Value f3741(Value K_32303, Value P15_32304, double a2_32305, double h4_32306, Value q2_32307, Value t_32308, Value seed2_32309) { Globals& G = *now_; if (missing(seed2_32309)) seed2_32309 = Value(0.0); 
Value f3_32310 = ({ const Value t62152[] = {K_32303}; call(G.near6_2510, undefined, t62152, uint32_t(1)); }); double sw_32311 = ({ double t62154 = (0.12 * std::sin(num(add(Value(((num(get(K_32303, NM(154), SITE(38435))) * 2.1) + (a2_32305 * 1.7))), seed2_32309)))); (t62154 + (num(({ const Value t62153 = get(get(K_32303, NM(151), SITE(38436)), NM(302), SITE(38437)); truthy(t62153) ? t62153 : Value(0.0); })) * 0.012)); });
(void)({ const Value t62155 = P15_32304; ({ const Value t62156[] = {listed({listed({listed({Value(a2_32305), Value(0.0)}), listed({Value(a2_32305), Value(h4_32306)}), listed({Value((a2_32305 + 0.62)), Value(h4_32306)})})}), ({ const Value t62157[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_32310, undefined, t62157, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_32304, NM(265), SITE(38438))))))}; invoke(t62155, NM(276), SITE(38439), t62156, uint32_t(3)); }); });
(void)({ const Value t62158 = P15_32304; ({ const Value t62159[] = {listed({listed({Value((a2_32305 + 0.02)), Value((h4_32306 - 0.02))}), listed({Value((a2_32305 + 0.6)), Value((h4_32306 - 0.02))}), listed({Value(((a2_32305 + 0.62) + sw_32311)), Value((h4_32306 * 0.56))}), listed({Value(((a2_32305 + 0.58) + (sw_32311 * 1.7))), Value((h4_32306 * 0.24))}), listed({Value((a2_32305 + 0.03)), Value((h4_32306 * 0.24))})}), ({ const Value t62160[] = {q2_32307}; call(f3_32310, undefined, t62160, uint32_t(1)); })}; invoke(t62158, NM(275), SITE(38440), t62159, uint32_t(2)); }); });
if (truthy(t_32308)) {
(void)({ const Value t62161[] = {K_32303, P15_32304, t_32308, Value(((a2_32305 + 0.32) + (sw_32311 * 0.5))), Value((h4_32306 * 0.96)), Value(Jmin(0.44, ((h4_32306 * 0.68) / num(lengthOf(({ Arr* t62162 = array(1); spread(t62162, t_32308); Value{t62162}; }), SITE(38441)))))), ({ const Value t62163 = K_32303; ({ const Value t62164[] = {({ const Value t62165 = K_32303; ({ const Value t62166[] = {({ const Value t62167 = get(K_32303, NM(192), SITE(38442)); ({ const Value t62168[] = {(less(({ Value t62170 = ({ Value t62169 = element(q2_32307, 0.0); add(t62169, element(q2_32307, 1.0)); }); add(t62170, element(q2_32307, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE24_3222)}; invoke(t62167, NM(297), SITE(38443), t62168, uint32_t(1)); }); }), get(get(K_32303, NM(192), SITE(38444)), NM(79), SITE(38445)), Value(0.1)}; invoke(t62165, NM(264), SITE(38446), t62166, uint32_t(3)); }); })}; invoke(t62163, NM(263), SITE(38447), t62164, uint32_t(1)); }); })}; call(G.down2_3241, undefined, t62161, uint32_t(7)); });
}
return undefined;
}
// rows3 104768
Value f3802(Value sc_32838, Value X_32839, Value z_32840, Value n3_32841, Value side7_32842) { Globals& G = *now_; 
Value w_32843 = get(sc_32838, NM(4), SITE(39168)); Value id_32844 = get(get(w_32843, NM(79), SITE(39169)), NM(50), SITE(39170)); Value sd_32845 = get(w_32843, NM(137), SITE(39171)); double o_32846 = (less(side7_32842, Value(0.0), 1) ? 700000.0 : 0.0); Value Q6_32847 = element(G.Z4_3484, n3_32841);
if ((((!equal(id_32844, TX(146)) && !equal(id_32844, TX(79))) || less(Q6_32847, Value(3600.0), 1)) || less(Q6_32847, Value(68.0), 0))) {
return null;
}
if (equal(id_32844, TX(146))) {
{
if (less(Q6_32847, Value(900.0), 1)) {
return null;
}
Value a2_32851 = ({ const Value t63559 = w_32843; ({ const Value t63560[] = {X_32839, Value(function(w3803, "", 1, {}, 2))}; invoke(t63559, NM(329), SITE(39172), t63560, uint32_t(2)); }); });
if ((less(a2_32851, Value(0.5), 0) || less(({ const Value t63561[] = {({ Value t63564 = ({ const Value t63562[] = {sd_32845, add(Value(3500.0), n3_32841), Value(({ Value t63563 = add(X_32839, Value(o_32846)); (num(t63563) / (90.0 + (num(Q6_32847) * 0.5))); }))}; call(G.noise_261, undefined, t63562, uint32_t(3)); }); add(t63564, Value((num(a2_32851) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_259, undefined, t63561, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_32852 = get(sc_32838, NM(359), SITE(39173)); double f3_32853 = ({ Value t63567 = ({ const Value t63565[] = {d_32852, Value(104.0), Value(114.0)}; call(G.ease_259, undefined, t63565, uint32_t(3)); }); (num(t63567) * (1.0 - num(({ const Value t63566[] = {d_32852, Value(124.0), Value(136.0)}; call(G.ease_259, undefined, t63566, uint32_t(3)); })))); });
return made(SHAPE(593), {f982(({ const Value t63568[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_32853))}; call(G.mixc5_3486, undefined, t63568, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q6_32847) / 90.0))), add(Value(10.0), n3_32841)});
}
}
if (less(({ const Value t63569 = w_32843; ({ const Value t63570[] = {X_32839, Value(function(w3804, "", 1, {}, 2))}; invoke(t63569, NM(329), SITE(39174), t63570, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_32848 = less(({ const Value t63571 = w_32843; ({ const Value t63572[] = {X_32839, Value(function(w3805, "", 1, {}, 2))}; invoke(t63571, NM(329), SITE(39175), t63572, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t63573[] = {sd_32845, Value(1950.0), Value(({ double t63575 = ({ Value t63574 = add(X_32839, Value(o_32846)); (num(t63574) / num(add(Value(700.0), Q6_32847))); }); (t63575 + (num(n3_32841) * 1.7)); }))}; call(G.noise_261, undefined, t63573, uint32_t(3)); }), Value((tea2_32848 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_32849 = (tea2_32848 ? TX(1166) : element(f2850(get(sc_32838, NM(359), SITE(39176)), Value(1.0)), 0.0)); Value c2_32850 = (equal(k_32849, TX(1166)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_32849, TX(66)) || equal(k_32849, TX(37))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_32849, TX(44)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_32849, TX(2064)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(594), {c2_32850, Value(1.0), Value((num(element(G.RISE3_3492, Q6_32847)) * (tea2_32848 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_32841)});
}
// function 105093
Value w3850(const Call& c) { Globals& G = *now_; (void)c;   const double key7_33228 = num(c.fn->held_()[0]); Box* m3_33252 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_33229 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_33254 = c[0]; 
return ({ const Value t64108[] = {Value(key7_33228), ({ Value t64109 = add(Value(1850.0), e_33254); add(t64109, Value((50.0 * num(m3_33252->v)))); }), i_33229->v}; call(G.hash_260, undefined, t64108, uint32_t(3)); });
}
// r 105128
Value f3852(Value e_33337, Value sd_33263, Box* i_33281, Box* j_33277, Value side7_33279) { Globals& G = *now_; 
return ({ const Value t64287[] = {sd_33263, add(Value(1650.0), e_33337), ({ double t64288 = (num(i_33281->v) * 128.0); add(Value(t64288), j_33277->v); }), side7_33279}; call(G.hash_260, undefined, t64287, uint32_t(4)); });
}
Value w3852(const Call& c) { (void)c; const Value sd_33263 = c.fn->held_()[0]; Box* i_33281 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33277 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33279 = c.fn->held_()[3]; return Value(f3852(c[0], sd_33263, i_33281, j_33277, side7_33279)); }
// function 105607
Value w3927(const Call& c) { (void)c;   const Value A3_33912 = c.fn->held_()[0]; const Value N8_33824 = c.fn->held_()[1];  Value l_33913 = c[0]; Value i_33914 = c[1]; 
return ({ const Value t65282 = l_33913; ({ const Value t65283[] = {Value(function(w3928, "", 2, {l_33913, A3_33912, i_33914, N8_33824}, 2))}; invoke(t65282, NM(16), SITE(40249), t65283, uint32_t(1)); }); });
}
// tone3 105723
Value f3959(Value e_34023, Value k_34024, Value sc_33970) { Globals& G = *now_; 
return ({ const Value t65475[] = {({ const Value t65476 = sc_33970; ({ const Value t65477[] = {get(k_34024, NM(160), SITE(40471))}; invoke(t65476, NM(310), SITE(40472), t65477, uint32_t(1)); }); }), get(get(e_34023, NM(1130), SITE(40473)), NM(659), SITE(40474))}; call(G.dim3_3536, undefined, t65475, uint32_t(2)); });
}
// function 107373
Value w4101(const Call& c) { Globals& G = *now_; (void)c;   const Value e_35005 = c.fn->held_()[0]; const Value s2_35004 = c.fn->held_()[1];  Value h4_35006 = c[0]; 
return Value((equal(get(h4_35006, NM(115), SITE(41474)), e_35005) && ({ double t67159 = std::fabs((num(get(h4_35006, NM(114), SITE(41475))) - num(s2_35004))); less(Value(t67159), add(get(({ const Value t67158[] = {h4_35006}; call(G.niche_364, undefined, t67158, uint32_t(1)); }), NM(371), SITE(41476)), Value(0.2)), 0); })));
}
// x 109860
double f4162(double k_35501) { 
return ((0.13 * std::sin((k_35501 * 1.7))) - 0.05);
}
// line9 110406
Value f4232(double s0_36021, Value s1_36022, Value f3_36023, double w_36024, Value c2_36025, bool seen2_36013, Value S03_36008, Value S110_36009, Value flat11_36006) { Globals& G = *now_; if (missing(w_36024)) w_36024 = 0.07; if (missing(c2_36025)) c2_36025 = G.WHITE28_3730; 
if (seen2_36013) {
{ double s2_36026 = Jmax(s0_36021, num(S03_36008));
for (; (s2_36026 < (Jmin(num(s1_36022), num(S110_36009)) - 0.01)); (void)(s2_36026 = (s2_36026 + 5.0))) {
{
double e_36027 = Jmin(Jmin((s2_36026 + 5.0), num(s1_36022)), num(S110_36009)); Value o_36028 = ({ const Value t68498[] = {Value(s2_36026)}; call(f3_36023, undefined, t68498, uint32_t(1)); }); Value q2_36029 = ({ const Value t68499[] = {Value(e_36027)}; call(f3_36023, undefined, t68499, uint32_t(1)); });
if ((equal(o_36028, null) || equal(q2_36029, null))) {
continue;
}
(void)({ const Value t68500[] = {Value(s2_36026), Value(e_36027), Value((num(o_36028) - w_36024)), add(o_36028, Value(w_36024)), c2_36025, Value(0.03), Value(3.0), Value((num(q2_36029) - w_36024)), add(q2_36029, Value(w_36024))}; call(flat11_36006, undefined, t68500, uint32_t(9)); });
}
} }
}
return undefined;
}
// house6 110576
Value f4245(Value sc_36177, Value L3_36178, Value i_36179, Value at15_36180, Value out10_36181) { Globals& G = *now_; 
Value w_36182 = get(sc_36177, NM(4), SITE(42130)); Value m3_36183 = get(i_36179, NM(78), SITE(42131)); Value look7_36184 = ({ const Value t68656 = get(get(w_36182, NM(79), SITE(42132)), NM(552), SITE(42133)); truthy(t68656) ? t68656 : Value(object()); }); Value seed2_36185 = ({ const Value t68657 = get(i_36179, NM(137), SITE(42134)); truthy(t68657) ? t68657 : Value(1.0); });
if (!equal(get(i_36179, NM(57), SITE(42135)), TX(41))) {
{
(void)f4235(({ const Value t68658[] = {sc_36177, L3_36178, at15_36180, out10_36181}; call(G.tools_3745, undefined, t68658, uint32_t(4)); }), L3_36178, sc_36177, i_36179, out10_36181);
return undefined;
}
}
const Value t68660 = ({ const Value t68659[] = {sc_36177, L3_36178, at15_36180, out10_36181}; call(G.tools_3745, undefined, t68659, uint32_t(4)); }); needObject(t68660); Value a2_36187 = get(t68660, NM(126), SITE(42136)); Value flat11_36188 = get(t68660, NM(573), SITE(42137)); Value box10_36189 = get(t68660, NM(113), SITE(42138));
Value acc_36190 = ({ const Value t68661[] = {w_36182, i_36179, ({ const Value t68662 = get(look7_36184, NM(1024), SITE(42139)); truthy(t68662) ? t68662 : G.ACCENT2_3744; })}; call(G.accentOf_651, undefined, t68661, uint32_t(3)); }); const Value t68668 = listOf((truthy(({ const Value t68667[] = {w_36182, i_36179}; call(G.inIndia_650, undefined, t68667, uint32_t(2)); })) ? listed({TX(194), element(G.INDIA_649, 1.0), element(G.INDIA_649, 0.0), element(G.INDIA_649, 2.0), element(get(G.ROOFS5_3742, NM(1349), SITE(42140)), 4.0)}) : ((equal(get(get(w_36182, NM(79), SITE(42145)), NM(50), SITE(42146)), TX(36)) && equal(({ const Value t68666[] = {TX(36), i_36179}; call(G.kindOf_641, undefined, t68666, uint32_t(2)); }), TX(2484))) ? listed({TX(194), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_36182, NM(79), SITE(42143)), NM(50), SITE(42144)), TX(36)) && equal(({ const Value t68665[] = {TX(36), i_36179}; call(G.kindOf_641, undefined, t68665, uint32_t(2)); }), TX(98))) ? listed({TX(194), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t68664 = ({ Value t68663 = G.ROOFS5_3742; element(t68663, get(get(w_36182, NM(79), SITE(42141)), NM(50), SITE(42142))); }); truthy(t68664) ? t68664 : G.FLAT2_3743; }))))); Value shape11_36191 = element(t68668, 0.0); Value roof5_36192 = element(t68668, 1.0); Value band0_36193 = element(t68668, 2.0); Value band22_36194 = element(t68668, 3.0); Value post2_36195 = element(t68668, 4.0); Value band7_36196 = (truthy(({ const Value t68670 = band0_36193; !truthy(t68670) ? t68670 : Value(less(({ const Value t68669[] = {seed2_36185, Value(3.0)}; call(G.hash_260, undefined, t68669, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_36193 : acc_36190); Value body3_36197 = ({ const Value t68674 = ({ Value t68672; t68672 = ({ const Value t68673 = get(look7_36184, NM(1027), SITE(42147)); if (t68673.none()) goto L68671; element(t68673, 0.0); }); L68671: t68672; }); truthy(t68674) ? t68674 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_36198 = ({ const Value t68680 = ({ const Value t68679 = ({ const Value t68675[] = {w_36182, i_36179}; call(G.capColour_652, undefined, t68675, uint32_t(2)); }); truthy(t68679) ? t68679 : ({ Value t68677; t68677 = ({ const Value t68678 = get(look7_36184, NM(1027), SITE(42148)); if (t68678.none()) goto L68676; element(t68678, 1.0); }); L68676: t68677; }); }); truthy(t68680) ? t68680 : acc_36190; }); double P15_36199 = G.PUMP_3738; Value bare6_36200 = ({ const Value t68681 = get(look7_36184, NM(305), SITE(42149)); truthy(t68681) ? t68681 : Value(equal(shape11_36191, TX(435))); });
(void)({ const Value t68682[] = {Value((num(m3_36183) - 16.4)), add(m3_36183, Value(16.4)), Value((P15_36199 - 0.62)), Value((P15_36199 + 0.62)), Value(0.0), Value(0.15), G.KERB4_3731}; call(box10_36189, undefined, t68682, uint32_t(7)); });
for (Walk t68683(listed({Value((-16.0)), Value(16.0)})); t68683.next();) { Value e_36207 = t68683.now();
{
(void)({ const Value t68684[] = {Value((num(add(m3_36183, e_36207)) - 0.07)), add(add(m3_36183, e_36207), Value(0.07)), Value((P15_36199 - 0.07)), Value((P15_36199 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_36189, undefined, t68684, uint32_t(7)); });
}
}
Value kind3_36201 = ({ const Value t68685[] = {get(get(w_36182, NM(79), SITE(42150)), NM(50), SITE(42151)), i_36179}; call(G.kindOf_641, undefined, t68685, uint32_t(2)); }); Value T03_36202 = ({ const Value t68686[] = {sc_36177, L3_36178, at15_36180, out10_36181}; call(G.tools_3745, undefined, t68686, uint32_t(4)); });
if (truthy(({ const Value t68687 = element(G.OLDPUMP_607, kind3_36201); truthy(t68687) ? t68687 : Value(equal(kind3_36201, TX(981))); }))) {
{ double q2_36208 = 0.0;
for (; ({ double t68689 = q2_36208; less(Value(t68689), get(G.STOP_813, NM(1022), SITE(42152)), 0); }); (q2_36208 = (q2_36208 + 1.0))) {
(void)({ Value t68691 = ({ const Value t68690[] = {i_36179, Value(q2_36208)}; call(G.dockAt_819, undefined, t68690, uint32_t(2)); }); f4018(T03_36202, L3_36178, kind3_36201, t68691, q2_36208); });
} }
} else {
if (truthy(({ const bool t68692 = !equal(shape11_36191, TX(435)); t68692 ? Value(t68692) : element(G.SLABS_606, kind3_36201); }))) {
{ double q2_36209 = 0.0;
for (; ({ double t68694 = q2_36209; less(Value(t68694), get(G.STOP_813, NM(1022), SITE(42153)), 0); }); (q2_36209 = (q2_36209 + 1.0))) {
{
Value s2_36210 = ({ const Value t68695[] = {i_36179, Value(q2_36209)}; call(G.dockAt_819, undefined, t68695, uint32_t(2)); });
(void)({ const Value t68696[] = {Value((num(s2_36210) - 0.45)), add(s2_36210, Value(0.45)), Value((P15_36199 - 0.27)), Value((P15_36199 + 0.27)), Value(0.15), Value(1.7), body3_36197}; call(box10_36189, undefined, t68696, uint32_t(7)); });
(void)({ const Value t68697[] = {Value((num(s2_36210) - 0.47)), add(s2_36210, Value(0.47)), Value((P15_36199 - 0.29)), Value((P15_36199 + 0.29)), Value(1.62), Value(1.92), stripe_36198}; call(box10_36189, undefined, t68697, uint32_t(7)); });
for (Walk t68698(listed({Value((-1.0)), Value(1.0)})); t68698.next();) { Value e_36211 = t68698.now();
{

(void)({ double t68699 = (num(s2_36210) - 0.3); Value t68700 = add(s2_36210, Value(0.3)); f4247(t68699, t68700, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_36199, e_36211, L3_36178, a2_36187); });
double up6_36213 = (P15_36199 + (num(e_36211) * 0.3)); double off3_36214 = (P15_36199 + (num(e_36211) * 0.32));
(void)({ double t68701 = (num(s2_36210) - 0.24); Value t68702 = add(s2_36210, Value(0.24)); f4247(t68701, t68702, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_36213, P15_36199, e_36211, L3_36178, a2_36187); });
(void)({ double t68703 = (num(s2_36210) - 0.24); Value t68704 = add(s2_36210, Value(0.02)); f4247(t68703, t68704, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_36213, P15_36199, e_36211, L3_36178, a2_36187); });
for (Walk t68705(listed({Value(0.09), Value(0.16), Value(0.23)})); t68705.next();) { Value h4_36222 = t68705.now();
(void)({ double t68706 = (num(add(s2_36210, h4_36222)) - 0.02); Value t68707 = add(add(s2_36210, h4_36222), Value(0.02)); f4247(t68706, t68707, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_36213, P15_36199, e_36211, L3_36178, a2_36187); });
}
for (Walk t68708(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t68708.next();) { const Value t68709 = listOf(t68708.now()); Value h4_36223 = element(t68709, 0.0); Value x_36224 = element(t68709, 1.0); Value c2_36225 = element(t68709, 2.0);
{
(void)({ double t68710 = (num(add(s2_36210, h4_36223)) - 0.075); Value t68711 = add(add(s2_36210, h4_36223), Value(0.075)); f4247(t68710, t68711, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_36199, e_36211, L3_36178, a2_36187); });
(void)({ double t68712 = (num(add(s2_36210, h4_36223)) - 0.035); f4247(t68712, add(add(s2_36210, h4_36223), Value(0.035)), 0.72, 1.06, c2_36225, 3.0, up6_36213, P15_36199, e_36211, L3_36178, a2_36187); });
Value H6_36226 = listed({listed({x_36224, Value(1.62)}), listed({x_36224, Value(0.62)}), listed({Value((num(x_36224) * 0.9)), Value(0.44)}), listed({Value((num(add(x_36224, h4_36223)) / 2.0)), Value(0.36)}), listed({Value((num(h4_36223) * 1.02)), Value(0.46)}), listed({h4_36223, Value(0.72)})});
{ double n3_36227 = 1.0;
for (; ({ double t68714 = n3_36227; less(Value(t68714), lengthOf(H6_36226, SITE(42154)), 0); }); (n3_36227 = (n3_36227 + 1.0))) {
{
const Value t68715 = listOf(element(H6_36226, (n3_36227 - 1.0))); Value x02_36228 = element(t68715, 0.0); Value y02_36229 = element(t68715, 1.0); const Value t68716 = listOf(element(H6_36226, n3_36227)); Value x12_36230 = element(t68716, 0.0); Value y12_36231 = element(t68716, 1.0); double l_36232 = ({ double t68717 = (num(x12_36230) - num(x02_36228)); Jhypot(t68717, (num(y12_36231) - num(y02_36229))); }); double nx_36233 = (((num(y12_36231) - num(y02_36229)) / l_36232) * 0.017); double ny_36234 = (((-(num(x12_36230) - num(x02_36228))) / l_36232) * 0.017); Value q3_36235 = listed({({ const Value t68718[] = {add(add(s2_36210, x02_36228), Value(nx_36233)), Value(off3_36214), add(y02_36229, Value(ny_36234))}; call(a2_36187, undefined, t68718, uint32_t(3)); }), ({ const Value t68719[] = {Value((num(add(s2_36210, x02_36228)) - nx_36233)), Value(off3_36214), Value((num(y02_36229) - ny_36234))}; call(a2_36187, undefined, t68719, uint32_t(3)); }), ({ const Value t68720[] = {Value((num(add(s2_36210, x12_36230)) - nx_36233)), Value(off3_36214), Value((num(y12_36231) - ny_36234))}; call(a2_36187, undefined, t68720, uint32_t(3)); }), ({ const Value t68721[] = {add(add(s2_36210, x12_36230), Value(nx_36233)), Value(off3_36214), add(y12_36231, Value(ny_36234))}; call(a2_36187, undefined, t68721, uint32_t(3)); })});
(void)({ const Value t68722 = L3_36178; ({ Arr* t68723 = array(3); spread(t68723, (less(e_36211, Value(0.0), 0) ? ({ const Value t68724 = q3_36235; invoke(t68724, NM(222), SITE(42155), nullptr, uint32_t(0)); }) : q3_36235)); t68723->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68723->push(Value(3.0)); const Value t68723r = invoke(t68722, NM(1663), SITE(42156), t68723->a, uint32_t(t68723->n)); keep(t68723); t68723r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_36236 = 0.0;
for (; ({ double t68726 = q2_36236; less(Value(t68726), get(G.STOP_813, NM(1022), SITE(42157)), 0); }); (q2_36236 = (q2_36236 + 1.0))) {
{
Value s2_36237 = ({ const Value t68727[] = {i_36179, Value(q2_36236)}; call(G.dockAt_819, undefined, t68727, uint32_t(2)); });
for (Walk t68728(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t68728.next();) { const Value t68729 = listOf(t68728.now()); Value e_36238 = element(t68729, 0.0); Value h4_36239 = element(t68729, 1.0); Value c2_36240 = element(t68729, 2.0);
{
(void)({ const Value t68730[] = {Value((num(add(s2_36237, e_36238)) - 0.013)), add(add(s2_36237, e_36238), Value(0.013)), Value((P15_36199 - 0.013)), Value((P15_36199 + 0.013)), add(h4_36239, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_36189, undefined, t68730, uint32_t(7)); });
(void)({ const Value t68731[] = {Value((num(add(s2_36237, e_36238)) - 0.035)), add(add(s2_36237, e_36238), Value(0.035)), Value((P15_36199 - 0.035)), Value((P15_36199 + 0.035)), h4_36239, add(h4_36239, Value(0.24)), c2_36240}; call(box10_36189, undefined, t68731, uint32_t(7)); });
}
}
(void)({ const Value t68732[] = {Value((num(s2_36237) - 1.1)), add(s2_36237, Value(1.1)), Value((P15_36199 - 0.25)), Value((P15_36199 + 0.25)), Value(4.9), Value(5.4), stripe_36198, Value(17.0)}; call(box10_36189, undefined, t68732, uint32_t(8)); });
for (Walk t68733(({ Value t68735 = G.DIGIT_3747; element(t68735, q2_36236); })); t68733.next();) { const Value t68734 = listOf(t68733.now()); Value x02_36241 = element(t68734, 0.0); Value y02_36242 = element(t68734, 1.0); Value x12_36243 = element(t68734, 2.0); Value y12_36244 = element(t68734, 3.0);
(void)({ const Value t68736 = L3_36178; ({ const Value t68737[] = {({ const Value t68738[] = {Value((num(s2_36237) - 1.11)), Value((P15_36199 - num(x12_36243))), y02_36242}; call(a2_36187, undefined, t68738, uint32_t(3)); }), ({ const Value t68739[] = {Value((num(s2_36237) - 1.11)), Value((P15_36199 - num(x02_36241))), y02_36242}; call(a2_36187, undefined, t68739, uint32_t(3)); }), ({ const Value t68740[] = {Value((num(s2_36237) - 1.11)), Value((P15_36199 - num(x02_36241))), y12_36244}; call(a2_36187, undefined, t68740, uint32_t(3)); }), ({ const Value t68741[] = {Value((num(s2_36237) - 1.11)), Value((P15_36199 - num(x12_36243))), y12_36244}; call(a2_36187, undefined, t68741, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t68736, NM(1663), SITE(42158), t68737, uint32_t(6)); }); });
}
}
} }
}
}
if (!f4022(({ const Value t68742[] = {sc_36177, L3_36178, at15_36180, out10_36181}; call(G.tools_3745, undefined, t68742, uint32_t(4)); }), sc_36177, L3_36178, i_36179, out10_36181, acc_36190)) {
{
const Value t68743 = G.PLAIN4_3583; needObject(t68743); Value o0_36245 = get(t68743, NM(1017), SITE(42159)); Value o1_36246 = get(t68743, NM(1018), SITE(42160)); Value x_36247 = get(t68743, NM(7), SITE(42161)); Value top3_36248 = (equal(shape11_36191, TX(435)) ? get(G.PLAIN4_3583, NM(455), SITE(42162)) : get(G.PLAIN4_3583, NM(13), SITE(42163)));
if (truthy(bare6_36200)) {
for (Walk t68744(listed({Value((-12.0)), Value(12.0)})); t68744.next();) { Value s2_36249 = t68744.now();
(void)({ const Value t68745[] = {Value((num(add(m3_36183, s2_36249)) - 0.2)), add(add(m3_36183, s2_36249), Value(0.2)), Value((num(o1_36246) - 0.9)), Value((num(o1_36246) - 0.5)), Value(0.0), top3_36248, post2_36195}; call(box10_36189, undefined, t68745, uint32_t(7)); });
}
} else {
for (Walk t68746(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t68746.next();) { Value s2_36250 = t68746.now();
(void)({ const Value t68747[] = {Value((num(add(m3_36183, Value((num(s2_36250) * 0.99)))) - 0.15)), add(add(m3_36183, Value((num(s2_36250) * 0.99))), Value(0.15)), Value((P15_36199 - 0.15)), Value((P15_36199 + 0.15)), Value(0.15), top3_36248, post2_36195}; call(box10_36189, undefined, t68747, uint32_t(7)); });
}
}
if (equal(shape11_36191, TX(190))) {
{
Value c2_36251 = f4246(roof5_36192, sc_36177); double mid5_36252 = (num(add(o0_36245, o1_36246)) / 2.0); Value r_36253 = add(top3_36248, Value(2.4));
(void)({ const Value t68748 = L3_36178; ({ const Value t68749[] = {({ const Value t68750[] = {Value((num(m3_36183) - num(x_36247))), Value((num(o0_36245) - 0.5)), Value((num(top3_36248) - 0.1))}; call(a2_36187, undefined, t68750, uint32_t(3)); }), ({ const Value t68751[] = {Value((num(m3_36183) - num(x_36247))), Value(mid5_36252), r_36253}; call(a2_36187, undefined, t68751, uint32_t(3)); }), ({ const Value t68752[] = {add(m3_36183, x_36247), Value(mid5_36252), r_36253}; call(a2_36187, undefined, t68752, uint32_t(3)); }), ({ const Value t68753[] = {add(m3_36183, x_36247), Value((num(o0_36245) - 0.5)), Value((num(top3_36248) - 0.1))}; call(a2_36187, undefined, t68753, uint32_t(3)); }), c2_36251, Value(3.0)}; invoke(t68748, NM(1663), SITE(42164), t68749, uint32_t(6)); }); });
(void)({ const Value t68754 = L3_36178; ({ const Value t68755[] = {({ const Value t68756[] = {Value((num(m3_36183) - num(x_36247))), Value(mid5_36252), r_36253}; call(a2_36187, undefined, t68756, uint32_t(3)); }), ({ const Value t68757[] = {Value((num(m3_36183) - num(x_36247))), add(o1_36246, Value(0.5)), Value((num(top3_36248) - 0.1))}; call(a2_36187, undefined, t68757, uint32_t(3)); }), ({ const Value t68758[] = {add(m3_36183, x_36247), add(o1_36246, Value(0.5)), Value((num(top3_36248) - 0.1))}; call(a2_36187, undefined, t68758, uint32_t(3)); }), ({ const Value t68759[] = {add(m3_36183, x_36247), Value(mid5_36252), r_36253}; call(a2_36187, undefined, t68759, uint32_t(3)); }), listed({Value((num(element(c2_36251, 0.0)) * 0.8)), Value((num(element(c2_36251, 1.0)) * 0.8)), Value((num(element(c2_36251, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68754, NM(1663), SITE(42165), t68755, uint32_t(6)); }); });
for (Walk t68760(listed({Value(((-num(x_36247)) + 0.3)), Value((num(x_36247) - 0.3))})); t68760.next();) { Value e_36254 = t68760.now();
(void)({ const Value t68761 = L3_36178; ({ const Value t68762[] = {({ const Value t68763[] = {add(m3_36183, e_36254), o0_36245, top3_36248}; call(a2_36187, undefined, t68763, uint32_t(3)); }), ({ const Value t68764[] = {add(m3_36183, e_36254), o1_36246, top3_36248}; call(a2_36187, undefined, t68764, uint32_t(3)); }), ({ const Value t68765[] = {add(m3_36183, e_36254), Value(mid5_36252), Value((num(r_36253) - 0.2))}; call(a2_36187, undefined, t68765, uint32_t(3)); }), ({ const Value t68766[] = {add(m3_36183, e_36254), Value(mid5_36252), Value((num(r_36253) - 0.2))}; call(a2_36187, undefined, t68766, uint32_t(3)); }), band7_36196, Value(3.0)}; invoke(t68761, NM(1663), SITE(42166), t68762, uint32_t(6)); }); });
}
(void)({ const Value t68767[] = {Value((num(m3_36183) - num(x_36247))), Value(((num(m3_36183) - num(x_36247)) + 0.25)), o0_36245, o1_36246, Value((num(top3_36248) - 0.3)), top3_36248, post2_36195}; call(box10_36189, undefined, t68767, uint32_t(7)); });
}
} else {
if (equal(shape11_36191, TX(2485))) {
{
Value c2_36256 = f4246(roof5_36192, sc_36177); Value q2_36257 = listed({Value((num(element(roof5_36192, 0.0)) * 0.8)), Value((num(element(roof5_36192, 1.0)) * 0.8)), Value((num(element(roof5_36192, 2.0)) * 0.8))});
(void)({ const Value t68768 = L3_36178; ({ const Value t68769[] = {({ const Value t68770[] = {Value((num(m3_36183) - num(x_36247))), o0_36245, add(f4248(o0_36245, top3_36248, o0_36245), Value(0.3))}; call(a2_36187, undefined, t68770, uint32_t(3)); }), ({ const Value t68771[] = {Value((num(m3_36183) - num(x_36247))), o1_36246, add(f4248(o1_36246, top3_36248, o0_36245), Value(0.3))}; call(a2_36187, undefined, t68771, uint32_t(3)); }), ({ const Value t68772[] = {add(m3_36183, x_36247), o1_36246, add(f4248(o1_36246, top3_36248, o0_36245), Value(0.3))}; call(a2_36187, undefined, t68772, uint32_t(3)); }), ({ const Value t68773[] = {add(m3_36183, x_36247), o0_36245, add(f4248(o0_36245, top3_36248, o0_36245), Value(0.3))}; call(a2_36187, undefined, t68773, uint32_t(3)); }), c2_36256, Value(3.0)}; invoke(t68768, NM(1663), SITE(42167), t68769, uint32_t(6)); }); });
(void)({ const Value t68774[] = {T03_36202, L3_36178, m3_36183, listed({listed({x_36247, o0_36245}), listed({x_36247, o1_36246}), listed({Value((-num(x_36247))), o1_36246}), listed({Value((-num(x_36247))), o0_36245})}), Value(function(w4249, "", 2, {top3_36248, o0_36245}, 2)), q2_36257, listed({Value((-num(x_36247))), x_36247, o0_36245, o1_36246}), Value(10.0)}; call(G.soffit_3573, undefined, t68774, uint32_t(8)); });
(void)({ const Value t68775 = L3_36178; ({ const Value t68776[] = {({ const Value t68777[] = {Value((num(m3_36183) - num(x_36247))), o0_36245, f4248(o0_36245, top3_36248, o0_36245)}; call(a2_36187, undefined, t68777, uint32_t(3)); }), ({ const Value t68778[] = {Value((num(m3_36183) - num(x_36247))), o1_36246, f4248(o1_36246, top3_36248, o0_36245)}; call(a2_36187, undefined, t68778, uint32_t(3)); }), ({ const Value t68779[] = {Value((num(m3_36183) - num(x_36247))), o1_36246, add(f4248(o1_36246, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68779, uint32_t(3)); }), ({ const Value t68780[] = {Value((num(m3_36183) - num(x_36247))), o0_36245, add(f4248(o0_36245, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68780, uint32_t(3)); }), band7_36196, Value(3.0)}; invoke(t68775, NM(1663), SITE(42168), t68776, uint32_t(6)); }); });
(void)({ const Value t68781 = L3_36178; ({ const Value t68782[] = {({ const Value t68783[] = {add(m3_36183, x_36247), o0_36245, f4248(o0_36245, top3_36248, o0_36245)}; call(a2_36187, undefined, t68783, uint32_t(3)); }), ({ const Value t68784[] = {Value((num(m3_36183) - num(x_36247))), o0_36245, f4248(o0_36245, top3_36248, o0_36245)}; call(a2_36187, undefined, t68784, uint32_t(3)); }), ({ const Value t68785[] = {Value((num(m3_36183) - num(x_36247))), o0_36245, add(f4248(o0_36245, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68785, uint32_t(3)); }), ({ const Value t68786[] = {add(m3_36183, x_36247), o0_36245, add(f4248(o0_36245, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68786, uint32_t(3)); }), listed({Value((num(element(band7_36196, 0.0)) * 0.8)), Value((num(element(band7_36196, 1.0)) * 0.8)), Value((num(element(band7_36196, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68781, NM(1663), SITE(42169), t68782, uint32_t(6)); }); });
(void)({ const Value t68787 = L3_36178; ({ const Value t68788[] = {({ const Value t68789[] = {add(m3_36183, x_36247), o0_36245, f4248(o0_36245, top3_36248, o0_36245)}; call(a2_36187, undefined, t68789, uint32_t(3)); }), ({ const Value t68790[] = {add(m3_36183, x_36247), o1_36246, f4248(o1_36246, top3_36248, o0_36245)}; call(a2_36187, undefined, t68790, uint32_t(3)); }), ({ const Value t68791[] = {add(m3_36183, x_36247), o1_36246, add(f4248(o1_36246, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68791, uint32_t(3)); }), ({ const Value t68792[] = {add(m3_36183, x_36247), o0_36245, add(f4248(o0_36245, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68792, uint32_t(3)); }), band7_36196, Value(3.0)}; invoke(t68787, NM(1663), SITE(42170), t68788, uint32_t(6)); }); });
(void)({ const Value t68793 = L3_36178; ({ const Value t68794[] = {({ const Value t68795[] = {Value((num(m3_36183) - num(x_36247))), o1_36246, f4248(o1_36246, top3_36248, o0_36245)}; call(a2_36187, undefined, t68795, uint32_t(3)); }), ({ const Value t68796[] = {add(m3_36183, x_36247), o1_36246, f4248(o1_36246, top3_36248, o0_36245)}; call(a2_36187, undefined, t68796, uint32_t(3)); }), ({ const Value t68797[] = {add(m3_36183, x_36247), o1_36246, add(f4248(o1_36246, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68797, uint32_t(3)); }), ({ const Value t68798[] = {Value((num(m3_36183) - num(x_36247))), o1_36246, add(f4248(o1_36246, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68798, uint32_t(3)); }), listed({Value((num(element(band7_36196, 0.0)) * 0.8)), Value((num(element(band7_36196, 1.0)) * 0.8)), Value((num(element(band7_36196, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68793, NM(1663), SITE(42171), t68794, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t68799[] = {Value((num(m3_36183) - num(x_36247))), add(m3_36183, x_36247), o0_36245, o1_36246, top3_36248, add(top3_36248, Value(0.75)), roof5_36192}; call(box10_36189, undefined, t68799, uint32_t(7)); });
if (less(get(sc_36177, NM(358), SITE(42172)), Value(0.2), 1)) {
(void)({ const Value t68800[] = {Value((num(m3_36183) - num(x_36247))), add(m3_36183, x_36247), o0_36245, o1_36246, f4246(roof5_36192, sc_36177), add(top3_36248, Value(0.76))}; call(flat11_36188, undefined, t68800, uint32_t(6)); });
}
Value T5_36261 = ({ const Value t68801[] = {sc_36177, L3_36178, at15_36180, out10_36181}; call(G.tools_3745, undefined, t68801, uint32_t(4)); });
(void)({ const Value t68802[] = {T5_36261, L3_36178, Value(((num(m3_36183) - num(x_36247)) - 0.03)), add(add(m3_36183, x_36247), Value(0.03)), Value((num(o0_36245) - 0.03)), add(o1_36246, Value(0.03)), add(top3_36248, Value((truthy(band22_36194) ? 0.38 : 0.2))), add(top3_36248, Value((truthy(band22_36194) ? 0.62 : 0.52))), band7_36196}; call(G.ring3_3575, undefined, t68802, uint32_t(9)); });
if (truthy(band22_36194)) {
(void)({ const Value t68803[] = {T5_36261, L3_36178, Value(((num(m3_36183) - num(x_36247)) - 0.03)), add(add(m3_36183, x_36247), Value(0.03)), Value((num(o0_36245) - 0.03)), add(o1_36246, Value(0.03)), add(top3_36248, Value(0.12)), add(top3_36248, Value(0.3)), band22_36194}; call(G.ring3_3575, undefined, t68803, uint32_t(9)); });
}
}
}
}
if (!equal(shape11_36191, TX(2485))) {
(void)({ const Value t68804[] = {T03_36202, L3_36178, m3_36183, listed({listed({x_36247, o0_36245}), listed({x_36247, o1_36246}), listed({Value((-num(x_36247))), o1_36246}), listed({Value((-num(x_36247))), o0_36245})}), Value(function(w4250, "", 0, {top3_36248}, 2)), (equal(shape11_36191, TX(190)) ? listed({Value(146.0), Value(110.0), Value(76.0)}) : listed({Value(184.0), Value(186.0), Value(183.0)})), listed({Value((-num(x_36247))), x_36247, o0_36245, o1_36246}), Value(10.0)}; call(G.soffit_3573, undefined, t68804, uint32_t(8)); });
}
for (Walk t68805(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t68805.next();) { Value s2_36262 = t68805.now();
for (Walk t68806(listed({Value(9.4), Value(14.6)})); t68806.next();) { Value o_36263 = t68806.now();
{
{
double h4_36264 = (num((equal(shape11_36191, TX(2485)) ? add(top3_36248, Value(((num(o_36263) - num(o0_36245)) * 0.055))) : top3_36248)) - 0.02);
(void)({ const Value t68807[] = {L3_36178, listed({({ const Value t68808[] = {add(add(m3_36183, s2_36262), Value(0.8)), Value((num(o_36263) - 0.3)), Value(h4_36264)}; call(a2_36187, undefined, t68808, uint32_t(3)); }), ({ const Value t68809[] = {add(add(m3_36183, s2_36262), Value(0.8)), add(o_36263, Value(0.3)), Value(h4_36264)}; call(a2_36187, undefined, t68809, uint32_t(3)); }), ({ const Value t68810[] = {Value((num(add(m3_36183, s2_36262)) - 0.8)), add(o_36263, Value(0.3)), Value(h4_36264)}; call(a2_36187, undefined, t68810, uint32_t(3)); }), ({ const Value t68811[] = {Value((num(add(m3_36183, s2_36262)) - 0.8)), Value((num(o_36263) - 0.3)), Value(h4_36264)}; call(a2_36187, undefined, t68811, uint32_t(3)); })})}; call(G.pane4_3574, undefined, t68807, uint32_t(2)); });
}
(void)({ const Value t68812 = get(out10_36181, NM(288), SITE(42173)); ({ const Value t68813[] = {({ Obj* t68814 = object(7); t68814->put(NM(254), ({ const Value t68815[] = {add(m3_36183, s2_36262), o_36263, Value((num(top3_36248) - 0.1))}; call(a2_36187, undefined, t68815, uint32_t(3)); })); t68814->put(NM(158), Value(2.8)); t68814->put(NM(160), listed({Value(1.0), Value(0.95), Value(0.84)})); t68814->put(NM(126), Value(0.5)); t68814->put(NM(214), Value(7.0)); t68814->put(NM(1727), ({ const Value t68816[] = {add(m3_36183, s2_36262), o_36263, Value(0.06)}; call(a2_36187, undefined, t68816, uint32_t(3)); })); copyInto(t68814, (equal(get(get(w_36182, NM(79), SITE(42174)), NM(50), SITE(42175)), TX(64)) ? made(SHAPE(629), {Value(1.0)}) : Value(object()))); Value{t68814}; })}; invoke(t68812, NM(2), SITE(42176), t68813, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t68817[] = {w_36182, i_36179}; call(G.hasWord_3587, undefined, t68817, uint32_t(2)); }))) {
(void)({ const Value t68818 = get(out10_36181, NM(467), SITE(42177)); ({ const Value t68819[] = {made(SHAPE(630), {TX(2486), i_36179, Value((num(m3_36183) - 8.0)), Value(1.0)})}; invoke(t68818, NM(2), SITE(42178), t68819, uint32_t(1)); }); });
}
Value R5_36203 = ({ const Value t68820[] = {w_36182, i_36179}; call(G.roomOf_1429, undefined, t68820, uint32_t(2)); }); double b0_36204 = (num((truthy(R5_36203) ? get(R5_36203, NM(126), SITE(42179)) : Value((-6.0)))) - 3.1); Value b1_36205 = add((truthy(R5_36203) ? get(R5_36203, NM(127), SITE(42180)) : Value(7.0)), Value(3.1));
(void)({ const Value t68821[] = {Value((num(m3_36183) - num(b1_36205))), Value((num(m3_36183) - b0_36204)), ({ const Value t68822[] = {i_36179, m3_36183}; call(G.tar4_3741, undefined, t68822, uint32_t(2)); }), Value((G.SHOP2_3739 + 0.1)), G.WALK2_3732, Value(0.14), Value(5.0)}; call(flat11_36188, undefined, t68821, uint32_t(7)); });
{
double e_36265 = (G.SHOP2_3739 + 0.1); Value k_36266 = listed({Value((num(element(G.WALK2_3732, 0.0)) * 0.8)), Value((num(element(G.WALK2_3732, 1.0)) * 0.8)), Value((num(element(G.WALK2_3732, 2.0)) * 0.8))});
(void)({ const Value t68823 = L3_36178; ({ const Value t68824[] = {({ const Value t68825[] = {Value((num(m3_36183) - num(b1_36205))), Value(e_36265), Value((-0.1))}; call(a2_36187, undefined, t68825, uint32_t(3)); }), ({ const Value t68826[] = {Value((num(m3_36183) - b0_36204)), Value(e_36265), Value((-0.1))}; call(a2_36187, undefined, t68826, uint32_t(3)); }), ({ const Value t68827[] = {Value((num(m3_36183) - b0_36204)), Value(e_36265), Value(0.14)}; call(a2_36187, undefined, t68827, uint32_t(3)); }), ({ const Value t68828[] = {Value((num(m3_36183) - num(b1_36205))), Value(e_36265), Value(0.14)}; call(a2_36187, undefined, t68828, uint32_t(3)); }), k_36266, Value(3.0)}; invoke(t68823, NM(1663), SITE(42181), t68824, uint32_t(6)); }); });
for (Walk t68829(listed({Value((num(m3_36183) - num(b1_36205))), Value((num(m3_36183) - b0_36204))})); t68829.next();) { Value q2_36267 = t68829.now();
(void)({ const Value t68830 = L3_36178; ({ const Value t68831[] = {({ const Value t68832[] = {q2_36267, ({ const Value t68833[] = {i_36179, m3_36183}; call(G.tar4_3741, undefined, t68833, uint32_t(2)); }), Value((-0.1))}; call(a2_36187, undefined, t68832, uint32_t(3)); }), ({ const Value t68834[] = {q2_36267, Value(e_36265), Value((-0.1))}; call(a2_36187, undefined, t68834, uint32_t(3)); }), ({ const Value t68835[] = {q2_36267, Value(e_36265), Value(0.14)}; call(a2_36187, undefined, t68835, uint32_t(3)); }), ({ const Value t68836[] = {q2_36267, ({ const Value t68837[] = {i_36179, m3_36183}; call(G.tar4_3741, undefined, t68837, uint32_t(2)); }), Value(0.14)}; call(a2_36187, undefined, t68836, uint32_t(3)); }), k_36266, Value(3.0)}; invoke(t68830, NM(1663), SITE(42182), t68831, uint32_t(6)); }); });
}
}
(void)({ const Value t68838 = get(out10_36181, NM(467), SITE(42183)); ({ const Value t68839[] = {made(SHAPE(631), {TX(1467), ({ const Value t68840 = G.BARE3_3736; ({ const Value t68841[] = {kind3_36201}; invoke(t68840, NM(58), SITE(42184), t68841, uint32_t(1)); }); }), i_36179, m3_36183, m3_36183, listed({Value(b0_36204), b1_36205, Value(0.14)}), Value(1.0)}), made(SHAPE(630), {TX(2487), i_36179, Value((num(m3_36183) - 74.0)), Value(1.0)})}; invoke(t68838, NM(2), SITE(42185), t68839, uint32_t(2)); }); });
(void)({ const Value t68844 = ({ const Value t68843 = out10_36181; Value t68842 = get(t68843, NM(1547), SITE(42186)); if (!truthy(t68842)) { t68842 = Value(array()); set(t68843, NM(1547), t68842, SITE(42187)); } t68842; }); ({ const Value t68845[] = {made(SHAPE(632), {({ const Value t68846[] = {m3_36183, Value((G.SHOP2_3739 - 0.4)), Value(1.8)}; call(a2_36187, undefined, t68846, uint32_t(3)); })})}; invoke(t68844, NM(2), SITE(42188), t68845, uint32_t(1)); }); });
if (equal(get(get(w_36182, NM(79), SITE(42189)), NM(50), SITE(42190)), TX(146))) {
(void)({ const Value t68847[] = {({ const Value t68848[] = {sc_36177, L3_36178, at15_36180, out10_36181}; call(G.tools_3745, undefined, t68848, uint32_t(4)); }), L3_36178, i_36179, G.tar4_3741, listed({Value(b0_36204), (equal(kind3_36201, TX(2066)) ? Value(13.4) : (equal(kind3_36201, TX(40)) ? Value(11.8) : b1_36205))})}; call(G.wall2_7149, undefined, t68847, uint32_t(5)); });
}
return undefined;
}
// lit7 112888
Value f4341(Value q2_36699, Value card4_36503, Value tone3_36505) { Globals& G = *now_; 
return ({ const Value t69958[] = {q2_36699, card4_36503, tone3_36505}; call(G.lamplit_3812, undefined, t69958, uint32_t(3)); });
}
// function 112951
Value w4350(const Call& c) { (void)c;     Value a2_36765 = c[0]; Value b_36766 = c[1]; 
return Value(({ Value t70003 = element(a2_36765, 0.0); (num(t70003) - num(element(b_36766, 0.0))); }));
}
// body 113423
Value w4422(const Call& c) { (void)c;   const Value lots_37144 = c.fn->held_()[0]; const Value out10_37112 = c.fn->held_()[1]; const Value ex_37141 = c.fn->held_()[2]; const Value eb_37142 = c.fn->held_()[3]; const Value H6_37120 = c.fn->held_()[4]; const Value swim2_37115 = c.fn->held_()[5]; const Value sc_37110 = c.fn->held_()[6]; const Value X_37135 = c.fn->held_()[7]; const Value Z6_37136 = c.fn->held_()[8]; const Value i_37111 = c.fn->held_()[9]; const Value sg_37118 = c.fn->held_()[10]; const double cs2_37127 = num(c.fn->held_()[11]); const double sn_37128 = num(c.fn->held_()[12]);  Value s2_37181 = c[0]; 
Value e_37182 = ({ const Value t70622 = ({ const Value t70620 = lots_37144; ({ const Value t70621[] = {get(s2_37181, NM(1793), SITE(43912))}; invoke(t70620, NM(197), SITE(43913), t70621, uint32_t(1)); }); }); truthy(t70622) ? t70622 : listed({Value(0.0), Value(0.0), f4419(Value(0.0), Value(0.0), swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128)}); }); double y02_37183 = ({ Value t70623 = element(e_37182, 2.0); (num(t70623) - num(get(out10_37112, NM(8), SITE(43914)))); });
return made(SHAPE(640), {Value(function(w4423, "at", 3, {Value(y02_37183), X_37135, ex_37141, eb_37142, Z6_37136}, 2)), ex_37141, eb_37142, get(H6_37120, NM(365), SITE(43915)), Value((truthy(({ const bool t70628 = !equal(swim2_37115, ({ 0.0; undefined; })); t70628 ? Value(t70628) : get(H6_37120, NM(522), SITE(43920)); })) ? 0.0 : (truthy(({ const Value t70627 = ({ const Value t70626 = get(s2_37181, NM(1019), SITE(43917)); truthy(t70626) ? t70626 : Value(equal(get(s2_37181, NM(1777), SITE(43918)), TX(2489))); }); truthy(t70627) ? t70627 : Value(equal(get(s2_37181, NM(1777), SITE(43919)), TX(2186))); })) ? 0.0 : ({ double t70625 = (({ Value t70624 = element(e_37182, 2.0); (num(t70624) - num(element(e_37182, 0.0))); }) + 0.35); (t70625 + Jmax(0.0, num(get(s2_37181, NM(257), SITE(43916))))); }))))});
}
// col 113503
Value f4440(Value x_37287, Value cols3_37281, Value sc_37272, Value mid5_37275, double sg_37277, Value out10_37274) { 
double k_37288 = Jround((num(x_37287) * 50.0));
Value p_37289 = ({ const Value t70727 = cols3_37281; ({ const Value t70728[] = {Value(k_37288)}; invoke(t70727, NM(197), SITE(44021), t70728, uint32_t(1)); }); });
if (!truthy(p_37289)) {
(void)({ const Value t70729 = cols3_37281; ({ const Value t70730[] = {Value(k_37288), (p_37289 = ({ const Value t70731 = sc_37272; ({ const Value t70732[] = {Value((num(mid5_37275) - (sg_37277 * num(x_37287)))), out10_37274}; invoke(t70731, NM(194), SITE(44022), t70732, uint32_t(2)); }); }))}; invoke(t70729, NM(200), SITE(44023), t70730, uint32_t(2)); }); });
}
return p_37289;
}
// gap 113741
Value f4466(Value x_37454, double X_37455, Value Y_37456, double W9_37457, Value pos_37458) { Globals& G = *now_; 
double a2_37460 = f4467(Value(0.0), X_37455, W9_37457); double b_37461 = f4467(Value(G.WIDE10_3836), X_37455, W9_37457); double p_37462 = f4467(pos_37458, X_37455, W9_37457); bool in__37463 = (less(pos_37458, Value((-G.EARLY_3837)), 3) && less(pos_37458, Value(G.WIDE10_3836), 0)); Value c2_37464 = (in__37463 ? TX(2500) : (less(pos_37458, Value(G.WIDE10_3836), 3) ? get(G.C_30, NM(24), SITE(44257)) : get(G.C_30, NM(39), SITE(44258))));
(void)({ const Value t70978 = TX(2511); set(x_37454, NM(27), t70978, SITE(44259)); t70978; });
(void)({ const Value t70979 = x_37454; invoke(t70979, NM(180), SITE(44260), nullptr, uint32_t(0)); });
(void)({ const Value t70980 = x_37454; ({ const Value t70981[] = {Value(((X_37455 - W9_37457) - 8.0)), Value((num(Y_37456) - 25.0)), Value((W9_37457 + 16.0)), Value(41.0), Value(6.0)}; invoke(t70980, NM(1544), SITE(44261), t70981, uint32_t(5)); }); });
(void)({ const Value t70982 = x_37454; invoke(t70982, NM(182), SITE(44262), nullptr, uint32_t(0)); });
(void)({ const Value t70983 = TX(2498); set(x_37454, NM(27), t70983, SITE(44263)); t70983; });
(void)({ const Value t70984 = x_37454; ({ const Value t70985[] = {Value((X_37455 - W9_37457)), Y_37456, Value(W9_37457), Value(3.0)}; invoke(t70984, NM(46), SITE(44264), t70985, uint32_t(4)); }); });
(void)({ const Value t70986 = c2_37464; set(x_37454, NM(27), t70986, SITE(44265)); t70986; });
(void)({ const Value t70987 = x_37454; ({ const Value t70988[] = {Value((X_37455 - W9_37457)), Y_37456, Value(Jmax(0.0, ((p_37462 - X_37455) + W9_37457))), Value(3.0)}; invoke(t70987, NM(46), SITE(44266), t70988, uint32_t(4)); }); });
(void)({ const Value t70989 = (in__37463 ? TX(2500) : TX(2512)); set(x_37454, NM(27), t70989, SITE(44267)); t70989; });
(void)({ const Value t70990 = x_37454; ({ const Value t70991[] = {Value(a2_37460), Value((num(Y_37456) - 4.0)), Value((b_37461 - a2_37460)), Value(11.0)}; invoke(t70990, NM(46), SITE(44268), t70991, uint32_t(4)); }); });
(void)({ const Value t70992 = x_37454; invoke(t70992, NM(180), SITE(44269), nullptr, uint32_t(0)); });
(void)({ const Value t70993 = x_37454; ({ const Value t70994[] = {Value((p_37462 + 5.0)), add(Y_37456, Value(1.5))}; invoke(t70993, NM(187), SITE(44270), t70994, uint32_t(2)); }); });
(void)({ const Value t70995 = x_37454; ({ const Value t70996[] = {Value((p_37462 - 6.0)), Value((num(Y_37456) - 5.0))}; invoke(t70995, NM(186), SITE(44271), t70996, uint32_t(2)); }); });
(void)({ const Value t70997 = x_37454; ({ const Value t70998[] = {Value((p_37462 - 6.0)), add(Y_37456, Value(8.0))}; invoke(t70997, NM(186), SITE(44272), t70998, uint32_t(2)); }); });
(void)({ const Value t70999 = x_37454; invoke(t70999, NM(185), SITE(44273), nullptr, uint32_t(0)); });
(void)({ const Value t71000 = TX(291); set(x_37454, NM(27), t71000, SITE(44274)); t71000; });
(void)({ const Value t71001 = x_37454; invoke(t71001, NM(182), SITE(44275), nullptr, uint32_t(0)); });
(void)({ const Value t71002 = TX(2513); set(x_37454, NM(179), t71002, SITE(44276)); t71002; });
(void)({ const double t71003 = 1.0; set(x_37454, NM(183), Value(t71003), SITE(44277)); t71003; });
(void)({ const Value t71004 = x_37454; invoke(t71004, NM(184), SITE(44278), nullptr, uint32_t(0)); });
(void)({ const Value t71006 = ({ const Value t71005[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t71005, uint32_t(2)); }); set(x_37454, NM(26), t71006, SITE(44279)); t71006; });
(void)({ const Value t71007 = c2_37464; set(x_37454, NM(27), t71007, SITE(44280)); t71007; });
(void)({ const Value t71008 = x_37454; ({ const Value t71009[] = {(in__37463 ? TX(2514) : (less(pos_37458, Value(0.0), 1) ? glue({({ const Value t71010 = G.U_21; ({ const Value t71011[] = {TX(2515), pos_37458, Value(1.0)}; invoke(t71010, NM(78), SITE(44281), t71011, uint32_t(3)); }); }), TX(2516)}) : glue({({ const Value t71012 = G.U_21; ({ const Value t71013[] = {TX(2515), Value((-num(pos_37458))), Value(1.0)}; invoke(t71012, NM(78), SITE(44282), t71013, uint32_t(3)); }); }), TX(2517)}))), Value((X_37455 - W9_37457)), Value((num(Y_37456) - 9.0))}; invoke(t71008, NM(33), SITE(44283), t71009, uint32_t(3)); }); });
return undefined;
}
// dim15 114687
Value f4536(Value c2_37846, double f3_37847) { 
return listed({Value((num(element(c2_37846, 0.0)) * f3_37847)), Value((num(element(c2_37846, 1.0)) * f3_37847)), Value((num(element(c2_37846, 2.0)) * f3_37847))});
}
// arches2 115333
Value f4596(Value sc_38279, Value L3_38280, Value at15_38281, Value out10_38282, Value q2_38283, Value V5_38284) { Globals& G = *now_; 
Value w_38285 = get(sc_38279, NM(4), SITE(45326)); double G17_38286 = 9.0; Value H6_38287 = get(G.METRO_403, NM(455), SITE(45327)); Value S03_38288 = get(out10_38282, NM(78), SITE(45328)); Value S110_38289 = add(S03_38288, get(out10_38282, NM(59), SITE(45329))); Value list5_38290 = get(out10_38282, NM(75), SITE(45330)); double i0_38291 = std::ceil(((num(get(q2_38283, NM(126), SITE(45331))) / G17_38286) - 0.5)); double i1_38292 = (std::floor(((num(get(q2_38283, NM(127), SITE(45332))) / G17_38286) - 0.5)) + 1.0); Value F7_38294 = Value(function(w4598, "F7", 1, {}, 2)); Value B13_38295 = Value(function(w4599, "B13", 1, {F7_38294}, 2));

double x02_38297 = Jmax(num(S03_38288), (i0_38291 * G17_38286)); double x12_38298 = Jmin(num(S110_38289), (i1_38292 * G17_38286));
if (((x12_38298 - x02_38297) < 0.5)) {
return undefined;
}
Value P15_38299 = ({ const Value t72656[] = {sc_38279, out10_38282, Value(x02_38297), Value(x12_38298)}; call(G.cuts_3940, undefined, t72656, uint32_t(4)); });
{ double e_38317 = 0.0;
for (; ({ double t72658 = (e_38317 + 1.0); less(Value(t72658), lengthOf(P15_38299, SITE(45333)), 0); }); (e_38317 = (e_38317 + 1.0))) {
{
Value a2_38318 = element(P15_38299, e_38317); Value b_38319 = element(P15_38299, (e_38317 + 1.0));
(void)({ Value t72659 = G.LEDGE_3933; f4600(a2_38318, b_38319, t72659, F7_38294, Value((num(H6_38287) - 0.5)), 0.3, H6_38287, 0.3, L3_38280, at15_38281); });
(void)({ Value t72661 = ({ const Value t72660[] = {G.LEDGE_3933, Value(0.55)}; call(G.sh_3938, undefined, t72660, uint32_t(2)); }); double t72662 = (num(H6_38287) - 0.5); f4600(a2_38318, b_38319, t72661, F7_38294, Value(t72662), (-0.1), Value((num(H6_38287) - 0.5)), 0.3, L3_38280, at15_38281); });
(void)({ Value t72663 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t72664 = add(H6_38287, Value(0.02)); Value t72665 = add(H6_38287, Value(0.02)); f4600(a2_38318, b_38319, t72663, F7_38294, t72664, 0.3, t72665, (-G.WIDE12_3929), L3_38280, at15_38281); });
(void)({ Value t72667 = ({ const Value t72666[] = {G.LEDGE_3933, Value(0.7)}; call(G.sh_3938, undefined, t72666, uint32_t(2)); }); f4600(a2_38318, b_38319, t72667, B13_38295, H6_38287, 0.0, add(H6_38287, Value(1.1)), 0.0, L3_38280, at15_38281); });
(void)({ Value t72669 = ({ const Value t72668[] = {G.BRICK2_3932, Value(0.7)}; call(G.sh_3938, undefined, t72668, uint32_t(2)); }); f4600(a2_38318, b_38319, t72669, B13_38295, Value((num(H6_38287) - 1.4)), 0.0, H6_38287, 0.0, L3_38280, at15_38281); });
}
} }
{ double i_38320 = (std::floor((x02_38297 / G17_38286)) - 1.0);
for (; ((i_38320 * G17_38286) < x12_38298); (i_38320 = (i_38320 + 1.0))) {
{
double s2_38321 = f4597(i_38320, i0_38291, i1_38292, list5_38290, G17_38286); double was_38322 = f4597((i_38320 - 1.0), i0_38291, i1_38292, list5_38290, G17_38286); double X_38323 = (i_38320 * G17_38286);
if ((((less(Value(X_38323), S03_38288, 3) && less(Value(X_38323), S110_38289, 0)) && !(s2_38321 == was_38322)) && ((s2_38321 == 2.0) || (was_38322 == 2.0)))) {
{
Value p_38328 = ({ const Value t72671 = sc_38279; ({ const Value t72672[] = {Value(X_38323), out10_38282}; invoke(t72671, NM(194), SITE(45334), t72672, uint32_t(2)); }); });
(void)({ const Value t72673 = L3_38280; ({ const Value t72674[] = {({ const Value t72675[] = {p_38328, Value(f4598(p_38328)), Value((num(get(p_38328, NM(221), SITE(45335))) - 1.5))}; call(at15_38281, undefined, t72675, uint32_t(3)); }), ({ const Value t72676[] = {p_38328, Value(f4599(p_38328, F7_38294)), Value((num(get(p_38328, NM(221), SITE(45336))) - 1.5))}; call(at15_38281, undefined, t72676, uint32_t(3)); }), ({ const Value t72677[] = {p_38328, Value(f4599(p_38328, F7_38294)), add(get(p_38328, NM(221), SITE(45337)), H6_38287)}; call(at15_38281, undefined, t72677, uint32_t(3)); }), ({ const Value t72678[] = {p_38328, Value(f4598(p_38328)), add(get(p_38328, NM(221), SITE(45338)), H6_38287)}; call(at15_38281, undefined, t72678, uint32_t(3)); }), ({ const Value t72679[] = {G.BRICK2_3932, Value(0.78)}; call(G.sh_3938, undefined, t72679, uint32_t(2)); }), Value(3.0)}; invoke(t72673, NM(1663), SITE(45339), t72674, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t72681 = (((less(Value(X_38323), S03_38288, 3) && less(Value(X_38323), S110_38289, 0)) && (s2_38321 == 1.0)) && (was_38322 == 1.0)); !t72681 ? Value(t72681) : ({ const Value t72680[] = {list5_38290, Value(i_38320)}; call(G.pierAt_3330, undefined, t72680, uint32_t(2)); }); }))) {
{
Value p_38329 = ({ const Value t72682 = sc_38279; ({ const Value t72683[] = {Value(X_38323), out10_38282}; invoke(t72682, NM(194), SITE(45340), t72683, uint32_t(2)); }); });
for (Walk t72684(listed({Value((f4598(p_38329) - 0.5)), Value((f4599(p_38329, F7_38294) + 0.5))})); t72684.next();) { Value o_38330 = t72684.now();
(void)({ const Value t72685 = sc_38279; ({ const Value t72686[] = {L3_38280, p_38329, at15_38281, o_38330, Value(1.0), Value((num(H6_38287) - 1.4)), Value(1.0), G.CEMENT2_3935}; invoke(t72685, NM(1031), SITE(45341), t72686, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_38323), S03_38288, 3) && less(Value(X_38323), S110_38289, 0)) && (!truthy(s2_38321) || !truthy(was_38322))) && !(s2_38321 == was_38322))) {
{
Value p_38331 = ({ const Value t72687 = sc_38279; ({ const Value t72688[] = {Value(X_38323), out10_38282}; invoke(t72687, NM(194), SITE(45342), t72688, uint32_t(2)); }); });
(void)({ const Value t72689 = L3_38280; ({ const Value t72690[] = {({ const Value t72691[] = {p_38331, Value((f4598(p_38331) + 0.3)), Value((num(add(get(p_38331, NM(221), SITE(45343)), H6_38287)) - 1.4))}; call(at15_38281, undefined, t72691, uint32_t(3)); }), ({ const Value t72692[] = {p_38331, Value(f4599(p_38331, F7_38294)), Value((num(add(get(p_38331, NM(221), SITE(45344)), H6_38287)) - 1.4))}; call(at15_38281, undefined, t72692, uint32_t(3)); }), ({ const Value t72693[] = {p_38331, Value(f4599(p_38331, F7_38294)), add(add(get(p_38331, NM(221), SITE(45345)), H6_38287), Value(1.1))}; call(at15_38281, undefined, t72693, uint32_t(3)); }), ({ const Value t72694[] = {p_38331, Value((f4598(p_38331) + 0.3)), add(add(get(p_38331, NM(221), SITE(45346)), H6_38287), Value(1.1))}; call(at15_38281, undefined, t72694, uint32_t(3)); }), ({ const Value t72695[] = {G.LEDGE_3933, Value(0.8)}; call(G.sh_3938, undefined, t72695, uint32_t(2)); }), Value(3.0)}; invoke(t72689, NM(1663), SITE(45347), t72690, uint32_t(6)); }); });
}
}
double u0_38324 = Jmax(x02_38297, X_38323); double u1_38325 = Jmin(x12_38298, (X_38323 + G17_38286));
if (((u1_38325 - u0_38324) < 0.05)) {
continue;
}
Value a2_38326 = ({ const Value t72696 = sc_38279; ({ const Value t72697[] = {Value(u0_38324), out10_38282}; invoke(t72696, NM(194), SITE(45348), t72697, uint32_t(2)); }); }); Value b_38327 = ({ const Value t72698 = sc_38279; ({ const Value t72699[] = {Value(u1_38325), out10_38282}; invoke(t72698, NM(194), SITE(45349), t72699, uint32_t(2)); }); });
if ((s2_38321 == 1.0)) {
{
(void)({ Value t72701 = ({ const Value t72700[] = {G.GIRDER_3934, Value(0.5)}; call(G.sh_3938, undefined, t72700, uint32_t(2)); }); double t72702 = (num(H6_38287) - 1.4); double t72703 = (num(H6_38287) - 1.4); f4600(a2_38326, b_38327, t72701, F7_38294, Value(t72702), 0.0, Value(t72703), (-G.WIDE12_3929), L3_38280, at15_38281); });
}
} else {
if ((s2_38321 == 2.0)) {
(void)({ Value t72705 = ({ const Value t72704[] = {G.BRICK2_3932, Value(0.7)}; call(G.sh_3938, undefined, t72704, uint32_t(2)); }); f4600(a2_38326, b_38327, t72705, B13_38295, Value((-1.5)), 0.0, Value((num(H6_38287) - 1.4)), 0.0, L3_38280, at15_38281); });
}
}
}
} }
double T5_38300 = 36.0;
{ double X_38333 = (std::ceil(((num(S03_38288) - 0.000001) / T5_38300)) * T5_38300);
for (; less(Value(X_38333), S110_38289, 0); (void)(X_38333 = (X_38333 + T5_38300))) {
{
if (!f4601(X_38333, i0_38291, G17_38286, i1_38292)) {
continue;
}
Value p_38334 = ({ const Value t72707 = sc_38279; ({ const Value t72708[] = {Value(X_38333), out10_38282}; invoke(t72707, NM(194), SITE(45350), t72708, uint32_t(2)); }); }); Value y_38335 = H6_38287;
(void)({ const Value t72709 = sc_38279; ({ const Value t72710[] = {L3_38280, p_38334, at15_38281, Value((f4598(p_38334) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3937, y_38335}; invoke(t72709, NM(1031), SITE(45351), t72710, uint32_t(9)); }); });
(void)({ const Value t72711 = sc_38279; ({ const Value t72712[] = {L3_38280, p_38334, at15_38281, Value((f4599(p_38334, F7_38294) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3937, y_38335}; invoke(t72711, NM(1031), SITE(45352), t72712, uint32_t(9)); }); });
(void)({ const Value t72713 = sc_38279; ({ const Value t72714[] = {L3_38280, p_38334, at15_38281, Value(({ double t72715 = f4598(p_38334); (t72715 - (G.WIDE12_3929 / 2.0)); })), Value((G.WIDE12_3929 - 0.6)), Value(0.22), Value(0.16), G.STEEL7_3937, add(y_38335, Value(6.7))}; invoke(t72713, NM(1031), SITE(45353), t72714, uint32_t(9)); }); });
if (f4601((X_38333 + T5_38300), i0_38291, G17_38286, i1_38292)) {
{
Value n3_38336 = ({ const Value t72716 = sc_38279; ({ const Value t72717[] = {Value((X_38333 + T5_38300)), out10_38282}; invoke(t72716, NM(194), SITE(45354), t72717, uint32_t(2)); }); });
for (Walk t72718(G.TRACK3_3930); t72718.next();) { Value k_38337 = t72718.now();
for (Walk t72719(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t72719.next();) { const Value t72720 = listOf(t72719.now()); Value h5_38338 = element(t72720, 0.0); Value sag_38339 = element(t72720, 1.0);
(void)({ Value t72723 = ({ const Value t72721[] = {sc_38279, out10_38282, Value(X_38333), Value((f4598(p_38334) - num(k_38337))), add(add(get(p_38334, NM(221), SITE(45355)), y_38335), h5_38338)}; call(G.place5_3927, undefined, t72721, uint32_t(5)); }); f4589(V5_38284, t72723, ({ const Value t72722[] = {sc_38279, out10_38282, Value((X_38333 + T5_38300)), Value((f4598(n3_38336) - num(k_38337))), add(add(get(n3_38336, NM(221), SITE(45356)), y_38335), h5_38338)}; call(G.place5_3927, undefined, t72722, uint32_t(5)); }), sag_38339, 4.0); });
}
}
}
}
}
} }
{ double X_38340 = (std::ceil((num(S03_38288) / 50.0)) * 50.0);
for (; less(Value(X_38340), S110_38289, 0); (void)(X_38340 = (X_38340 + 50.0))) {
if ((({ double t72725 = (X_38340 + 50.0); less(Value(t72725), get(q2_38283, NM(126), SITE(45357)), 1); }) && ({ double t72726 = X_38340; less(Value(t72726), get(q2_38283, NM(127), SITE(45358)), 0); }))) {
(void)({ const Value t72727 = get(out10_38282, NM(467), SITE(45359)); ({ const Value t72728[] = {made(SHAPE(661), {TX(2045), Value(X_38340), Value(X_38340), Value((-1.0)), Value(1.0), made(SHAPE(388), {Value(47.0), Value(function(w4602, "draw", 1, {}, 2))})})}; invoke(t72727, NM(2), SITE(45360), t72728, uint32_t(1)); }); });
}
} }
Value h4_38302 = Value(array()); Value lat2_38303 = Value(array());
{ Value X_38342 = S03_38288;
for (; ({ Value t72731 = X_38342; less(t72731, add(S110_38289, Value(0.1)), 2); }); (void)(X_38342 = ({ Value t72729 = X_38342; add(t72729, Value(G.PACE3_3931)); }))) {
{
Value p_38343 = ({ const Value t72732 = sc_38279; ({ const Value t72733[] = {X_38342, out10_38282}; invoke(t72732, NM(194), SITE(45361), t72733, uint32_t(2)); }); });
(void)({ const Value t72734 = h4_38302; ({ const Value t72735[] = {add(add(get(p_38343, NM(221), SITE(45362)), H6_38287), Value(0.3))}; invoke(t72734, NM(2), SITE(45363), t72735, uint32_t(1)); }); });
(void)({ const Value t72736 = lat2_38303; ({ const Value t72737[] = {Value(f4598(p_38343))}; invoke(t72736, NM(2), SITE(45364), t72737, uint32_t(1)); }); });
}
} }
(void)({ const Value t72738 = get(out10_38282, NM(467), SITE(45365)); ({ const Value t72739[] = {made(SHAPE(662), {TX(2279), S03_38288, Value(true), Value(true), made(SHAPE(663), {Value(true), Value(true), add(TX(328), get(q2_38283, NM(126), SITE(45366))), get(q2_38283, NM(126), SITE(45367)), get(q2_38283, NM(127), SITE(45368)), Value((i0_38291 * G17_38286)), Value((i1_38292 * G17_38286)), G.TRACK3_3930, h4_38302, lat2_38303})})}; invoke(t72738, NM(2), SITE(45369), t72739, uint32_t(1)); }); });
return undefined;
}
// q2 115573
Value f4650(Value p_38610, Value z_38611, Value at15_38540, Value sc_38537) { 
return ({ const Value t73113[] = {p_38610, Value((30.0 - num(z_38611))), f4648(p_38610, sc_38537)}; call(at15_38540, undefined, t73113, uint32_t(3)); });
}
// sideOf 118813
Value f4707(Value o_38971) { Globals& G = *now_; 
if (({ Value t73484 = get(o_38971, NM(1433), SITE(45759)); !equal(t73484, ({ 0.0; undefined; })); })) {
{
Value A3_38979 = ({ Value t73485 = G.ART_971; element(t73485, get(o_38971, NM(1433), SITE(45760))); });
return made(SHAPE(672), {Value(true), Value((({ Value t73486 = get(A3_38979, NM(716), SITE(45761)); (num(t73486) - num(get(A3_38979, NM(665), SITE(45762)))); }) * 100.0)), ({ const Value t73487 = get(A3_38979, NM(588), SITE(45763)); ({ const Value t73488[] = {Value(function(w4708, "", 1, {A3_38979}, 2))}; invoke(t73487, NM(16), SITE(45764), t73488, uint32_t(1)); }); }), get(A3_38979, NM(399), SITE(45765)), (truthy(({ const Value t73494 = ({ const Value t73493 = get(A3_38979, NM(724), SITE(45782)); !truthy(t73493) ? t73493 : Value(!truthy(get(A3_38979, NM(1848), SITE(45783)))); }); !truthy(t73494) ? t73494 : Value(!truthy(get(o_38971, NM(720), SITE(45784)))); })) ? made(SHAPE(673), {Value((({ Value t73489 = element(get(A3_38979, NM(724), SITE(45766)), 0.0); (num(t73489) - num(get(A3_38979, NM(665), SITE(45767)))); }) * 100.0)), Value((num(element(get(A3_38979, NM(724), SITE(45768)), 1.0)) * 100.0)), get(A3_38979, NM(447), SITE(45769))}) : (truthy(({ const Value t73492 = get(A3_38979, NM(657), SITE(45780)); !truthy(t73492) ? t73492 : Value(!truthy(get(o_38971, NM(720), SITE(45781)))); })) ? made(SHAPE(674), {Value(({ double t73490 = (num(element(get(A3_38979, NM(1692), SITE(45770)), 0.0)) * 100.0); (t73490 - (num(get(A3_38979, NM(665), SITE(45771))) * 100.0)); })), (truthy(get(o_38971, NM(1847), SITE(45777))) ? get(({ const Value t73491[] = {get(o_38971, NM(1433), SITE(45772)), get(get(o_38971, NM(297), SITE(45773)), NM(160), SITE(45774))}; call(G.racer_991, undefined, t73491, uint32_t(2)); }), NM(182), SITE(45775)) : get(G.DRIVES_992, NM(182), SITE(45776))), Value((num(element(get(A3_38979, NM(1692), SITE(45778)), 1.0)) * 100.0)), Value(!truthy(get(o_38971, NM(1847), SITE(45779)))), Value(true)}) : null)), Value(function(w4709, "wing", 1, {A3_38979}, 2)), Value(function(w4710, "draw", 3, {o_38971, A3_38979}, 2))});
}
}
if (({ Value t73495 = get(o_38971, NM(1849), SITE(45785)); !equal(t73495, ({ 0.0; undefined; })); })) {
{
Value K2_38986 = ({ Value t73496 = get(o_38971, NM(57), SITE(45786)); f704(t73496, get(o_38971, NM(727), SITE(45787))); }); Value p2_38987 = ({ Value t73497 = get(K2_38986, NM(715), SITE(45788)); element(t73497, get(o_38971, NM(1849), SITE(45789))); }); double tail3_38988 = (truthy(get(o_38971, NM(1849), SITE(45793))) ? 0.0 : ({ Value t73499 = get(p2_38987, NM(653), SITE(45790)); (num(t73499) - ({ Value t73498 = get(K2_38986, NM(620), SITE(45791)); (num(t73498) - (num(get(K2_38986, NM(59), SITE(45792))) / 2.0)); })); })); Value all6_38989 = f4707(({ Obj* t73500 = object(3); copyInto(t73500, o_38971); t73500->put(NM(1849), ({ 0.0; undefined; })); t73500->put(NM(143), ({ Obj* t73501 = object(2); copyInto(t73501, get(o_38971, NM(143), SITE(45794))); t73501->put(NM(322), get(o_38971, NM(1849), SITE(45795))); Value{t73501}; })); Value{t73500}; }));
return made(SHAPE(675), {Value((({ Value t73502 = get(p2_38987, NM(716), SITE(45796)); (num(t73502) - num(get(p2_38987, NM(653), SITE(45797)))); }) * 100.0)), Value((num(get(p2_38987, NM(455), SITE(45798))) * 100.0)), Value(true), ({ const Value t73503 = get(p2_38987, NM(4), SITE(45799)); ({ const Value t73504[] = {Value(function(w4712, "", 1, {p2_38987}, 2))}; invoke(t73503, NM(16), SITE(45800), t73504, uint32_t(1)); }); }), Value(function(w4713, "draw", 2, {Value(tail3_38988), all6_38989}, 2))});
}
}
Value K_38972 = ({ Value t73505 = get(o_38971, NM(57), SITE(45801)); f704(t73505, get(o_38971, NM(727), SITE(45802))); }); double len2_38973 = (num(get(K_38972, NM(59), SITE(45803))) * 100.0); double back5_38974 = ((num(get(K_38972, NM(620), SITE(45804))) * 100.0) - (len2_38973 / 2.0)); Value axles_38975 = ({ const Value t73506 = get(K_38972, NM(715), SITE(45805)); ({ const Value t73507[] = {Value(function(w4714, "", 2, {K_38972, Value(back5_38974)}, 2))}; invoke(t73506, NM(501), SITE(45806), t73507, uint32_t(1)); }); });
Value p_38977 = ({ const Value t73508 = get(o_38971, NM(647), SITE(45807)); truthy(t73508) ? t73508 : TX(1929); });
Value wear5_38978 = ({ const Value t73514 = ({ Value t73510; t73510 = ({ const Value t73511 = get(o_38971, NM(143), SITE(45808)); if (t73511.none()) goto L73509; get(t73511, NM(156), SITE(45809)); }); L73509: t73510; }); truthy(t73514) ? t73514 : ({ Value t73513 = made(SHAPE(676), {made(SHAPE(677), {p_38977, TX(2567), TX(2568)}), made(SHAPE(678), {TX(2569), TX(2569), p_38977}), made(SHAPE(678), {TX(2569), TX(2569), TX(2570)}), made(SHAPE(679), {({ const Value t73512 = get(o_38971, NM(1853), SITE(45810)); truthy(t73512) ? t73512 : p_38977; }), TX(2571), TX(2572), TX(2573)})}); element(t73513, get(o_38971, NM(57), SITE(45811))); }); });
return made(SHAPE(680), {Value(len2_38973), axles_38975, Value((num(get(K_38972, NM(455), SITE(45812))) * 100.0)), get(element(get(K_38972, NM(715), SITE(45813)), 0.0), NM(370), SITE(45814)), Value(function(w4718, "draw", 2, {o_38971, wear5_38978, p_38977, K_38972}, 2))});
}
// uS 119163
Value f4768(Value x_39285, Value y_39286, double kS_39083, double S37_39075, double sideY_39084, double TT_39077) { 
return listed({Value((((3.0 * kS_39083) + (num(x_39285) * kS_39083)) / S37_39075)), Value((((sideY_39084 - 3.0) - (num(y_39286) * kS_39083)) / TT_39077))});
}
// f3 119250
Value w4794(const Call& c) { (void)c;   const double kS_39083 = num(c.fn->held_()[0]); const double S37_39075 = num(c.fn->held_()[1]); const double sideY_39084 = num(c.fn->held_()[2]); const double TT_39077 = num(c.fn->held_()[3]);  Value p_39431 = c[0]; 
return ({ Value t74814 = element(p_39431, 2.0); f4768(t74814, element(p_39431, 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); });
}
// function 119434
Value w4839(const Call& c) { (void)c;   const Value a2_39616 = c.fn->held_()[0];  Value q2_39624 = c[0]; 
return Value(std::fabs(({ Value t74999 = element(q2_39624, 1.0); (num(t74999) - num(get(a2_39616, NM(158), SITE(46610)))); })));
}
// function 119719
Value w4892(const Call& c) { (void)c;     Value q2_40027 = c[0]; 
return Value((equal(get(q2_40027, NM(57), SITE(46671)), TX(47)) || equal(get(q2_40027, NM(57), SITE(46672)), TX(192))));
}
// dream 158596
Value w5260(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_41794 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_41796 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_42140 = c[0]; Value id_42141 = c[1]; Value who3_42142 = c[2]; 
(void)({ const Value t79855[] = {s2_42140}; call(free4_41816, undefined, t79855, uint32_t(1)); });
Value c2_42143 = ({ const Value t79856[] = {s2_42140, id_42141}; call(own9_41791->v, undefined, t79856, uint32_t(2)); }); Value k_42144 = ({ const Value t79857 = c2_42143; !truthy(t79857) ? t79857 : f5226(s2_42140, c2_42143, die2_41796); });
(void)({ const Value t79858[] = {({ const Value t79859 = k_42144; !truthy(t79859) ? t79859 : f5215(s2_42140, c2_42143, stamp3_41790); }), TX(2982)}; call(need3_41787, undefined, t79858, uint32_t(2)); });
(void)({ const Value t79860[] = {element(get(element(G.DOOMED_123, k_42144), NM(1222), SITE(49878)), who3_42142), TX(3013)}; call(need3_41787, undefined, t79860, uint32_t(2)); });
Value d_42145 = ({ const Value t79862 = get(s2_42140, NM(2006), SITE(49881)); Value t79861 = get(t79862, NM(2009), SITE(49879)); if (!truthy(t79861)) { t79861 = made(SHAPE(772), {k_42144, get(c2_42143, NM(50), SITE(49882)), TX(64), Value(array()), Value(0.0)}); set(t79862, NM(2009), t79861, SITE(49880)); } t79861; });
(void)({ const Value t79863[] = {Value((equal(get(d_42145, NM(1530), SITE(49883)), TX(64)) && !truthy(({ const Value t79864 = get(d_42145, NM(2042), SITE(49884)); ({ const Value t79865[] = {who3_42142}; invoke(t79864, NM(306), SITE(49885), t79865, uint32_t(1)); }); })))), TX(3014)}; call(need3_41787, undefined, t79863, uint32_t(2)); });
(void)({ const Value t79866 = get(d_42145, NM(2042), SITE(49886)); ({ const Value t79867[] = {who3_42142}; invoke(t79866, NM(2), SITE(49887), t79867, uint32_t(1)); }); });
if (less(lengthOf(get(d_42145, NM(2042), SITE(49888)), SITE(49889)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t79868 = TX(2864); set(d_42145, NM(1530), t79868, SITE(49890)); t79868; });
(void)({ const Value t79872 = ({ Value t79871 = add(({ const Value t79869[] = {s2_42140}; call(stamp3_41790->v, undefined, t79869, uint32_t(1)); }), Value(3.0)); add(t79871, Value(std::floor(num(({ const Value t79870[] = {s2_42140, Value(0.0), Value(4.0)}; call(between6_41794->v, undefined, t79870, uint32_t(3)); }))))); }); set(d_42145, NM(54), t79872, SITE(49891)); t79872; });
(void)({ const Value t79873[] = {s2_42140, glue({TX(3015), get(element(G.DOOMED_123, k_42144), NM(101), SITE(49892)), TX(3016)})}; call(note2_41783->v, undefined, t79873, uint32_t(2)); });
return undefined;
}
// function 158745
Value w5277(const Call& c) { (void)c;   Box* GEAR2_41781 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_42175 = c[0]; 
return ({ const Value t79942 = get(element(GEAR2_41781->v, k_42175), NM(65), SITE(49963)); invoke(t79942, NM(2058), SITE(49964), nullptr, uint32_t(0)); });
}
// away3 159949
Value f5321(Value s2_42330, Value half6_42331, Value D10_42196, Value TRIPS_42218) { 
if ((!truthy(get(s2_42330, NM(2062), SITE(50272))) || ({ Value t80241 = ({ const Value t80239 = D10_42196; ({ const Value t80240[] = {s2_42330}; invoke(t80239, NM(1379), SITE(50273), t80240, uint32_t(1)); }); }); less(t80241, get(get(s2_42330, NM(2062), SITE(50274)), NM(54), SITE(50275)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_42218, Jmod(({ Value t80243 = get(s2_42330, NM(422), SITE(50276)); (num(t80243) - std::ceil(({ Value t80242 = get(get(s2_42330, NM(2062), SITE(50277)), NM(54), SITE(50278)); (num(t80242) / num(get(D10_42196, NM(2074), SITE(50279)))); }))); }), 4.0)), half6_42331);
}
Value w5321(const Call& c) { (void)c; const Value D10_42196 = c.fn->held_()[0]; const Value TRIPS_42218 = c.fn->held_()[1]; return Value(f5321(c[0], c[1], D10_42196, TRIPS_42218)); }
// function 164008
Value w5629(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43413 = c[0]; 
return ({ const Value t84087[] = {p2_43413, made(SHAPE(885), {get(s2_43345, NM(2253), SITE(53769))})}; call(G.drum_1803, undefined, t84087, uint32_t(2)); });
}
// function 164019
Value w5637(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43421 = c[0]; 
return ({ const Value t84103 = p2_43421; ({ const Value t84104[] = {Value(0.04), Value(0.0), Value(function(w5638, "", 1, {s2_43345}, 2))}; invoke(t84103, NM(458), SITE(53776), t84104, uint32_t(3)); }); });
}
// at 164911
Value w5697(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_43653 = num(c.fn->held_()[0]); const Value a2_43650 = c.fn->held_()[1]; const Value c2_43648 = c.fn->held_()[2]; const Value x_43656 = c.fn->held_()[3]; const double d_43655 = num(c.fn->held_()[4]); const Value ex_43654 = c.fn->held_()[5]; const Value y02_43657 = c.fn->held_()[6]; const Value up6_43652 = c.fn->held_()[7];  Value t_43661 = c[0]; 
if (less(t_43661, Value(cut3_43653), 3)) {
{
Value q2_43664 = ({ const Value t84581 = a2_43650; ({ const Value t84582[] = {t_43661}; invoke(t84581, NM(54), SITE(54112), t84582, uint32_t(1)); }); });
for (Walk t84583(get(q2_43664, NM(2265), SITE(54113))); t84583.next();) { Value m4_43665 = t84583.now();
(void)({ const Value t84584 = get(c2_43648, NM(696), SITE(54114)); set(m4_43665, NM(696), t84584, SITE(54115)); t84584; });
}
return q2_43664;
}
}
double run9_43662 = ({ Value t84587 = ({ const Value t84585[] = {t_43661, Value(0.6), Value(0.75)}; call(G.S16_5390, undefined, t84585, uint32_t(3)); }); (num(t84587) * (1.0 - (0.55 * num(({ const Value t84586[] = {t_43661, Value(1.5), Value(cut3_43653)}; call(G.S16_5390, undefined, t84586, uint32_t(3)); }))))); }); Value m3_43663 = ({ const Value t84588[] = {t_43661, get(c2_43648, NM(696), SITE(54116)), x_43656, Value(d_43655), made(SHAPE(140), {(less(t_43661, Value(0.7), 0) ? TX(4002) : ({ 0.0; undefined; }))})}; call(G.lies2_5397, undefined, t84588, uint32_t(5)); });
if (less(t_43661, Value(0.7), 0)) {
(void)({ const Value t84589[] = {m3_43663, add(ex_43654, Value((d_43655 * 0.12))), add(y02_43657, Value((0.03 * num(({ const Value t84590[] = {Value(Jmin(num(t_43661), 0.6)), Value(0.02)}; call(G.swing2_5378, undefined, t84590, uint32_t(2)); })))))}; call(G.reach6_5393, undefined, t84589, uint32_t(3)); });
} else {
(void)({ const Value t84591[] = {m3_43663, add(ex_43654, Value((d_43655 * 0.5))), Value((G.LIE_5392 + 0.34))}; call(G.reach6_5393, undefined, t84591, uint32_t(3)); });
}
return made(SHAPE(892), {made(SHAPE(294), {up6_43652}), listed({m3_43663}), listed({({ const Value t84592[] = {x_43656, Value(d_43655)}; call(G.board8_5394, undefined, t84592, uint32_t(2)); })}), listed({Value(function(w5698, "", 1, {ex_43654, t_43661, Value(run9_43662), y02_43657}, 2))})});
}
// outBelow 164943
Value f5707(Value c2_43688, Value what_43689, Value ACTS3_43690) { Globals& G = *now_; 
const Value t84637 = c2_43688; needObject(t84637); Value G17_43691 = get(t84637, NM(452), SITE(54136)); Value i1_43692 = ({ const Value t84638 = get(c2_43688, NM(2272), SITE(54137)); !t84638.none() ? t84638 : get(G17_43691, NM(141), SITE(54138)); }); Value i2_43693 = ({ const Value t84639 = get(c2_43688, NM(2273), SITE(54139)); !t84639.none() ? t84639 : get(G17_43691, NM(141), SITE(54140)); }); bool swap3_43694 = equal(what_43689, TX(2814)); double H6_43695 = ({ Value t84642 = element(({ const Value t84640[] = {i1_43692}; call(G.engineSize_1784, undefined, t84640, uint32_t(1)); }), 1.0); Jmax(num(t84642), num((swap3_43694 ? element(({ const Value t84641[] = {i2_43693}; call(G.engineSize_1784, undefined, t84641, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_43696 = ({ const Value t84643[] = {G17_43691, Value(H6_43695)}; call(G.highFor_5399, undefined, t84643, uint32_t(2)); }); Value X_43697 = get(G17_43691, NM(1996), SITE(54141)); Value y02_43698 = add(up6_43696, Value(0.2)); double y12_43699 = 0.18; double end_43700 = (num(get(G17_43691, NM(665), SITE(54142))) - 0.62); double mx_43701 = ((num(get(G17_43691, NM(665), SITE(54143))) - 0.62) - 0.86); Value a2_43702 = (swap3_43694 ? ({ const Value t84644 = ACTS3_43690; ({ const Value t84645[] = {({ Obj* t84646 = object(2); copyInto(t84646, c2_43688); t84646->put(NM(696), TX(2952)); Value{t84646}; })}; invoke(t84644, NM(1912), SITE(54144), t84645, uint32_t(1)); }); }) : null); double T1_43703 = (swap3_43694 ? 3.75 : 9.0);
Value at15_43704 = Value(function(w5708, "at15", 1, {Value(T1_43703), y02_43698, Value(y12_43699), Value(swap3_43694), X_43697, Value(end_43700), c2_43688, Value(mx_43701), up6_43696, i1_43692, i2_43693}, 2));
if (!swap3_43694) {
return made(SHAPE(895), {TX(1441), listed({add(get(G17_43691, NM(665), SITE(54145)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t84647 = get(c2_43688, NM(1395), SITE(54146)); truthy(t84647) ? t84647 : get(c2_43688, NM(696), SITE(54147)); }), TX(1441)})}), listed({listed({Value(0.02), TX(4002)}), listed({Value(0.96), TX(4003), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4009), Value(0.0), Value(0.5), Value(4.4)})}), at15_43704});
}
return ({ Obj* t84648 = object(6); copyInto(t84648, a2_43702); t84648->put(NM(2266), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t84648->put(NM(276), ({ const Value t84649 = get(a2_43702, NM(276), SITE(54148)); ({ const Value t84650[] = {Value(function(w5712, "", 1, {c2_43688}, 2))}; invoke(t84649, NM(16), SITE(54149), t84650, uint32_t(1)); }); })); t84648->put(NM(348), Value(function(w5713, "view", 1, {G17_43691, a2_43702}, 2))); t84648->put(NM(2264), ({ const Value t84651 = get(a2_43702, NM(2264), SITE(54150)); ({ const Value t84652[] = {Value(function(w5714, "", 1, {}, 2))}; invoke(t84651, NM(53), SITE(54151), t84652, uint32_t(1)); }); })); t84648->put(NM(54), Value(function(w5715, "at", 1, {at15_43704, a2_43702, c2_43688, Value(T1_43703), y02_43698, Value(y12_43699), Value(swap3_43694), X_43697, Value(end_43700), Value(mx_43701), up6_43696, i1_43692, i2_43693}, 2))); Value{t84648}; });
}
// put7 165003
Value f5717(Value id_43734, double x_43735, double y_43736, Value on13_43737, Value more8_43738, Value W9_43731) { Globals& G = *now_; 
const Value t84707 = listOf(({ const Value t84706 = ({ const Value t84705 = ({ Value t84698; t84698 = ({ const Value t84699 = more8_43738; if (t84699.none()) goto L84697; get(t84699, NM(198), SITE(54172)); }); L84697: t84698; }); truthy(t84705) ? t84705 : ({ Value t84704 = G.SIZE5_5405; element(t84704, ({ const Value t84703 = ({ Value t84701; t84701 = ({ const Value t84702 = more8_43738; if (t84702.none()) goto L84700; get(t84702, NM(2244), SITE(54173)); }); L84700: t84701; }); truthy(t84703) ? t84703 : id_43734; })); }); }); truthy(t84706) ? t84706 : listed({Value(0.3), Value(0.3)}); })); Value w_43739 = element(t84707, 0.0); Value h5_43740 = element(t84707, 1.0);
(void)({ const Value t84708 = W9_43731; ({ const Value t84709[] = {({ Obj* t84710 = object(7); t84710->put(NM(50), id_43734); t84710->put(NM(7), Value(x_43735)); t84710->put(NM(8), Value(y_43736)); t84710->put(NM(4), w_43739); t84710->put(NM(203), h5_43740); t84710->put(NM(132), on13_43737); copyInto(t84710, more8_43738); Value{t84710}; })}; invoke(t84708, NM(2), SITE(54174), t84709, uint32_t(1)); }); });
return undefined;
}
// dim15 165507
Value f5754(Value c2_43863, Value d_43857) { Globals& G = *now_; 
return ({ const Value t85087[] = {({ const Value t85088 = c2_43863; ({ const Value t85089[] = {Value(function(w5755, "", 1, {d_43857}, 2))}; invoke(t85088, NM(16), SITE(54360), t85089, uint32_t(1)); }); })}; call(G.css10_5445, undefined, t85087, uint32_t(1)); });
}
// function 166148
Value w5800(const Call& c) { (void)c;     Value q2_44058 = c[0]; 
return Value((num(q2_44058) * 0.8));
}
// function 166188
Value w5808(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value D10_44030 = c.fn->held_()[1]; const Value d_44031 = c.fn->held_()[2];  Value p3_44083 = c[0]; 
(void)({ const Value t85598 = p3_44083; ({ const Value t85599[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t85600[] = {get(D10_44030, NM(611), SITE(54662))}; call(dim15_44032, undefined, t85600, uint32_t(1)); })}; invoke(t85598, NM(143), SITE(54663), t85599, uint32_t(4)); }); });
(void)({ const Value t85601 = p3_44083; ({ const Value t85602[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_44031, Value(0.4), 0) ? TX(4179) : ({ const Value t85603[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_44032, undefined, t85603, uint32_t(1)); }))}; invoke(t85601, NM(143), SITE(54664), t85602, uint32_t(4)); }); });
(void)({ const Value t85604 = p3_44083; ({ const Value t85605[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t85606[] = {get(D10_44030, NM(611), SITE(54665))}; call(dim15_44032, undefined, t85606, uint32_t(1)); }), Value(0.035)}; invoke(t85604, NM(204), SITE(54666), t85605, uint32_t(3)); }); });
(void)({ const Value t85607 = p3_44083; ({ const Value t85608[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t85609[] = {get(D10_44030, NM(611), SITE(54667))}; call(dim15_44032, undefined, t85609, uint32_t(1)); }), Value(0.035)}; invoke(t85607, NM(204), SITE(54668), t85608, uint32_t(3)); }); });
return undefined;
}
// function 167381
Value w5907(const Call& c) { (void)c;   const Value t_44317 = c.fn->held_()[0];  Value p2_44336 = c[0]; 
double a2_44337 = (0.16 * std::sin((num(t_44317) * 0.5)));
(void)({ const Value t86597 = p2_44336; ({ const Value t86598[] = {Value(a2_44337), Value(0.0), Value(function(w5908, "", 1, {t_44317}, 2)), Value(0.0), Value(((std::cos((num(t_44317) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t86597, NM(458), SITE(55170), t86598, uint32_t(6)); }); });
return undefined;
}
// shedTruck 168129
Value w5932(const Call& c) { Globals& G = *now_; (void)c;     const Value t86826 = c[0]; needObject(t86826); Value P15_44426 = get(t86826, NM(794), SITE(55270)); 
Value X_44427 = add(get(P15_44426, NM(160), SITE(55271)), Value(0.1)); Value r_44428 = ({ const Value t86827[] = {TX(2848), add(X_44427, Value(1.3))}; construct(G.Way2_5384, t86827, uint32_t(2)); }); Value y_44429 = ({ const Value t86828[] = {TX(2952), Value((num(X_44427) - 2.3))}; construct(G.Way2_5384, t86828, uint32_t(2)); });
(void)({ const Value t86839 = ({ const Value t86837 = ({ const Value t86835 = ({ const Value t86833 = ({ const Value t86831 = ({ const Value t86829 = r_44428; ({ const Value t86830[] = {Value((-1.0))}; invoke(t86829, NM(801), SITE(55272), t86830, uint32_t(1)); }); }); ({ const Value t86832[] = {TX(1086), Value(3.0)}; invoke(t86831, NM(1066), SITE(55273), t86832, uint32_t(2)); }); }); ({ const Value t86834[] = {TX(4004), Value(1.3), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86833, NM(1066), SITE(55274), t86834, uint32_t(3)); }); }); ({ const Value t86836[] = {TX(1252), Value(9.0)}; invoke(t86835, NM(1066), SITE(55275), t86836, uint32_t(2)); }); }); ({ const Value t86838[] = {TX(1114), Value(40.0)}; invoke(t86837, NM(1066), SITE(55276), t86838, uint32_t(2)); }); }); invoke(t86839, NM(76), SITE(55277), nullptr, uint32_t(0)); });
(void)({ const Value t86850 = ({ const Value t86848 = ({ const Value t86846 = ({ const Value t86844 = ({ const Value t86842 = ({ const Value t86840 = y_44429; ({ const Value t86841[] = {Value((num(X_44427) - 1.42)), Value(0.9)}; invoke(t86840, NM(1062), SITE(55278), t86841, uint32_t(2)); }); }); ({ const Value t86843[] = {Value(1.0)}; invoke(t86842, NM(801), SITE(55279), t86843, uint32_t(1)); }); }); ({ const Value t86845[] = {TX(70), Value(4.0)}; invoke(t86844, NM(1066), SITE(55280), t86845, uint32_t(2)); }); }); ({ const Value t86847[] = {TX(361), Value(1.2), made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t86846, NM(1066), SITE(55281), t86847, uint32_t(3)); }); }); ({ const Value t86849[] = {TX(4431), Value(40.0)}; invoke(t86848, NM(1066), SITE(55282), t86849, uint32_t(2)); }); }); invoke(t86850, NM(76), SITE(55283), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5933, "view", 1, {X_44427}, 2)), listed({listed({Value(0.3), TX(2848), TX(4437)}), listed({Value(7.7), TX(2848), TX(4438)}), listed({Value(12.2), TX(2848), TX(4439)})}), listed({listed({Value(3.02), TX(952), Value(5.0)}), listed({Value(11.73), TX(1348), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(781), Value(0.0), Value(0.1)})}), Value(function(w5934, "at", 1, {r_44428, y_44429, X_44427}, 0))});
}
// stops 168351
Value f5982(Value c2_44567, Value d_44568) { 
const Value t87176 = c2_44567; needObject(t87176); Value P15_44569 = get(t87176, NM(794), SITE(55474)); Value G17_44570 = get(t87176, NM(452), SITE(55475)); bool v_44571 = equal(get(d_44568, NM(164), SITE(55476)), TX(4447)); double dead2_44573 = 1.6; Value X_44574 = (v_44571 ? add(get(G17_44570, NM(716), SITE(55477)), Value(0.35)) : add(get(G17_44570, NM(160), SITE(55478)), Value(0.1))); double len2_44575 = 11.5;
return made(SHAPE(946), {Value(len2_44575), listed({Value(0.6)}), Value((v_44571 ? dead2_44573 : (len2_44575 - 0.2))), (v_44571 ? listed({Value(7.0)}) : Value(array())), Value(function(w5985, "view", 1, {Value(v_44571), G17_44570, P15_44569}, 2)), (v_44571 ? Value(array()) : listed({listed({Value(7.6), TX(4406), TX(4474)})})), ({ Arr* t87177 = array(3); t87177->push(listed({Value(dead2_44573), TX(344), Value(5.0), Value(0.3)})); spread(t87177, (v_44571 ? Value(array()) : listed({listed({Value((dead2_44573 - 0.05)), TX(4471), Value(6.0), Value(0.4), Value((dead2_44573 + 0.9))}), listed({Value((dead2_44573 + 0.9)), TX(4472), Value(3.0), Value(0.5)}), listed({Value((dead2_44573 + 0.91)), TX(4007), Value(2.0), Value(0.5)})}))); t87177->push(listed({Value(4.5), TX(1458)})); Value{t87177}; }), Value(function(w5986, "at", 1, {G17_44570, Value(v_44571), X_44574, P15_44569, Value(dead2_44573), d_44568}, 0))});
}
Value w5982(const Call& c) { (void)c;  return Value(f5982(c[0], c[1])); }
// view 168399
Value w5996(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44608 = c.fn->held_()[0]; const double mid5_44612 = num(c.fn->held_()[1]);  Value t_44616 = c[0]; 
return (truthy(({ const Value t87225[] = {t_44616, Value(8.6), Value(10.6)}; call(G.on6_5544, undefined, t87225, uint32_t(3)); })) ? listed({add(get(G17_44608, NM(716), SITE(55527)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid5_44612), Value(1.1), ({ const Value t87223[] = {Value(1.2), Value(1.32), ({ const Value t87224[] = {t_44616, Value(4.0), Value(5.4)}; call(G.S19_5543, undefined, t87224, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87223, uint32_t(3)); })}));
}
// on52 168896
Value f6121(double n4_45077, bool one9_45056) { Globals& G = *now_; 
return (one9_45056 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t88065[] = {({ Value t88067 = G.STAR2_5606; element(t88067, double(i32(num(({ const Value t88066[] = {Value(n4_45077), Value(0.0), Value(4.0)}; call(G.clamp42_5598, undefined, t88066, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_5605, undefined, t88065, uint32_t(1)); }));
}
// function 168955
Value w6137(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45100 = c.fn->held_()[0]; const Value n3_45101 = c.fn->held_()[1]; const Value c2_45099 = c.fn->held_()[2];  Value p3_45122 = c[0]; 
return ({ const Value t88166[] = {p3_45122, get(G17_45100, NM(141), SITE(56145)), n3_45101, Value(0.4), get(c2_45099, NM(1160), SITE(56146))}; call(G.wheel4_1772, undefined, t88166, uint32_t(5)); });
}
// function 171892
Value w6302(const Call& c) { Globals& G = *now_; (void)c;   const double h4_45771 = num(c.fn->held_()[0]);  Value p2_45800 = c[0]; 
return ({ const Value t89328[] = {p2_45800, Value(h4_45771)}; call(G.lid5_5716, undefined, t89328, uint32_t(2)); });
}
// view 171944
Value w6313(const Call& c) { Globals& G = *now_; (void)c;   const double A3_45839 = num(c.fn->held_()[0]); const double B13_45840 = num(c.fn->held_()[1]); const Value P15_45834 = c.fn->held_()[2]; const Value view10_45842 = c.fn->held_()[3];  Value t_45843 = c[0]; 
return (truthy(({ const Value t89360[] = {t_45843, Value(A3_45839), Value(B13_45840)}; call(G.on11_5714, undefined, t89360, uint32_t(3)); })) ? listed({get(P15_45834, NM(160), SITE(56961)), Value(1.3), Value((({ Value t89359 = get(P15_45834, NM(327), SITE(56962)); (num(t89359) - num(get(P15_45834, NM(12), SITE(56963)))); }) / 1.7))}) : view10_45842);
}
// go4 173950
Value w6337(const Call& c) { (void)c;   Box* t_45932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_45924 = c.fn->held_()[1];  Value x_45935 = c[0]; Value y_45936 = c[1]; Value hold4_45937 = c[2]; Value t89588 = c[3]; if (t89588.undef()) t89588 = Value(0.4); Value s2_45938 = t89588; 
(void)(t_45932->v = add(t_45932->v, s2_45938));
(void)({ const Value t89589 = H6_45924; ({ const Value t89590[] = {listed({t_45932->v, x_45935, y_45936, hold4_45937})}; invoke(t89589, NM(2), SITE(57153), t89590, uint32_t(1)); }); });
return undefined;
}
// function 176378
Value w6354(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_46023 = c.fn->held_()[0]; const Value k_46029 = c.fn->held_()[1]; const Value o_46028 = c.fn->held_()[2]; const double w_46031 = num(c.fn->held_()[3]); const Value p_46022 = c.fn->held_()[4];  Value p2_46041 = c[0]; 
if (equal(kind3_46023, TX(800))) {
{
(void)f6351(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_46031, p_46022, k_46029);
(void)f6351(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_46031, p_46022, k_46029);
(void)({ const Value t89846[] = {p2_46041, k_46029}; call(G.palm5_5919, undefined, t89846, uint32_t(2)); });
(void)f6351(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_46031, p_46022, k_46029);
(void)f6352(Value(0.184), Value(0.028), p_46022);
(void)f6353(0.125, Value(0.031), p_46022);
(void)f6351(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_46031, p_46022, k_46029);
}
} else {
if (equal(kind3_46023, TX(4747))) {
{
(void)({ const Value t89847[] = {p2_46041, k_46029}; call(G.palm5_5919, undefined, t89847, uint32_t(2)); });
for (Walk t89848(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t89848.next();) { const Value t89849 = listOf(t89848.now()); Value y_46042 = element(t89849, 0.0); Value l_46043 = element(t89849, 1.0);
{
(void)f6351(listed({listed({Value(0.07), y_46042}), listed({l_46043, add(y_46042, Value(0.002))}), listed({Value((num(l_46043) - 0.02)), Value((num(y_46042) - 0.006))})}), MISSING, w_46031, p_46022, k_46029);
(void)({ double t89850 = (num(l_46043) - 0.022); f6353(t89850, add(y_46042, Value(0.004)), p_46022); });
}
}
(void)f6351(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_46031, p_46022, k_46029);
(void)f6352(Value(0.115), Value(0.053), p_46022);
}
} else {
if (equal(kind3_46023, TX(4779))) {
{
(void)f6351(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_46031, p_46022, k_46029);
(void)f6351(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_46031, p_46022, k_46029);
(void)({ const Value t89851[] = {p2_46041, k_46029}; call(G.palm5_5919, undefined, t89851, uint32_t(2)); });
(void)f6351(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_46031, p_46022, k_46029);
(void)f6352(Value(0.169), Value(0.006), p_46022);
(void)f6353(0.13, Value(0.033), p_46022);
(void)f6351(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_46031, p_46022, k_46029);
(void)f6352(Value(0.16), Value((-0.004)), p_46022);
}
} else {
if (equal(kind3_46023, TX(239))) {
{
(void)({ const Value t89852[] = {p2_46041, k_46029}; call(G.palm5_5919, undefined, t89852, uint32_t(2)); });
for (Walk t89853(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t89853.next();) { const Value t89854 = listOf(t89853.now()); Value y_46044 = element(t89854, 0.0); Value u_46045 = element(t89854, 1.0); Value v_46046 = element(t89854, 2.0);
{
(void)f6351(listed({listed({Value(0.07), y_46044}), listed({Value(((num(add(Value(0.07), u_46045)) / 2.0) + 0.01)), Value(((num(add(y_46044, v_46046)) / 2.0) + 0.004))}), listed({u_46045, v_46046})}), MISSING, w_46031, p_46022, k_46029);
(void)f6352(add(u_46045, Value(0.002)), v_46046, p_46022);
}
}
(void)f6351(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_46031, p_46022, k_46029);
}
} else {
{
(void)f6351(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_46031, p_46022, k_46029);
(void)({ const Value t89855[] = {p2_46041, k_46029}; call(G.palm5_5919, undefined, t89855, uint32_t(2)); });
for (Walk t89856(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t89856.next();) { const Value t89857 = listOf(t89856.now()); Value y_46047 = element(t89857, 0.0); Value l_46048 = element(t89857, 1.0);
{
(void)f6351(listed({listed({Value(0.07), y_46047}), listed({Value(0.12), Value(((num(y_46047) * 0.9) + 0.002))}), listed({l_46048, Value((num(y_46047) * 0.7))})}), MISSING, w_46031, p_46022, k_46029);
(void)({ Value t89858 = add(l_46048, Value(0.002)); f6352(t89858, Value((num(y_46047) * 0.7)), p_46022); });
(void)f6353(0.118, Value((num(y_46047) * 0.9)), p_46022);
}
}
}
}
}
}
}
if (less(get(o_46028, NM(87), SITE(57372)), Value(0.5), 1)) {
{
for (Walk t89859(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t89859.next();) { const Value t89860 = listOf(t89859.now()); Value u_46049 = element(t89860, 0.0); Value v_46050 = element(t89860, 1.0);
(void)({ const Value t89861 = p2_46041; ({ const Value t89862[] = {u_46049, v_46050, Value(0.005), Value(0.004), TX(4780), Value(0.0)}; invoke(t89861, NM(247), SITE(57373), t89862, uint32_t(6)); }); });
}
for (Walk t89863(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t89863.next();) { Value v_46051 = t89863.now();
(void)({ const Value t89864 = p2_46041; ({ const Value t89865[] = {listed({listed({Value(0.02), Value((num(v_46051) * 0.7))}), listed({Value(0.066), v_46051})}), TX(4781), Value(0.003)}; invoke(t89864, NM(204), SITE(57374), t89865, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_46028, NM(97), SITE(57375)))) {
{
(void)({ const Value t89866 = p2_46041; ({ const Value t89867[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_46028, NM(97), SITE(57376)), Value(1.0), Value(0.003)}; invoke(t89866, NM(254), SITE(57377), t89867, uint32_t(4)); }); });
(void)({ const Value t89868 = p2_46041; ({ const Value t89869[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4782), Value(0.0)}; invoke(t89868, NM(254), SITE(57378), t89869, uint32_t(3)); }); });
(void)({ const Value t89870 = p2_46041; ({ const Value t89871[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t89872 = get(o_46028, NM(2368), SITE(57379)); truthy(t89872) ? t89872 : get(o_46028, NM(97), SITE(57380)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t89870, NM(158), SITE(57381), t89871, uint32_t(8)); }); });
for (Walk t89873(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t89873.next();) { const Value t89874 = listOf(t89873.now()); Value u_46052 = element(t89874, 0.0); Value v_46053 = element(t89874, 1.0);
(void)({ const Value t89875 = p2_46041; ({ const Value t89876[] = {listed({listed({u_46052, v_46053}), listed({Value((num(u_46052) - 0.03)), Value((num(v_46053) - 0.04))})}), TX(4783), Value(0.003)}; invoke(t89875, NM(204), SITE(57382), t89876, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 179791
Value w6367(const Call& c) { (void)c;   const Value list5_46077 = c.fn->held_()[0];  Value f3_46082 = c[0]; 
return ({ const Value t89960 = list5_46077; ({ const Value t89961[] = {f3_46082}; invoke(t89960, NM(381), SITE(57419), t89961, uint32_t(1)); }); });
}
// card3 180462
Value f6395(bool on13_46167) { Globals& G = *now_; 
Value r_46168 = get(G.S36_6039, NM(362), SITE(57884)); Value el2_46169 = ({ const Value t90341[] = {TX(4829)}; call(G.__6012, undefined, t90341, uint32_t(1)); }); Value b_46170 = ({ const Value t90342[] = {TX(4830)}; call(G.__6012, undefined, t90342, uint32_t(1)); }); bool can5_46171 = (!!truthy(({ Value t90344; t90344 = ({ const Value t90345 = r_46168; if (t90345.none()) goto L90343; get(t90345, NM(355), SITE(57885)); }); L90343: t90344; })) && !equal(get(G.S36_6039, NM(348), SITE(57886)), TX(2859)));
if (truthy(({ const Value t90346 = r_46168; !truthy(t90346) ? t90346 : Value(can5_46171); }))) {
(void)({ const bool t90347 = on13_46167; set(r_46168, NM(1730), Value(t90347), SITE(57887)); t90347; });
}
(void)({ const bool t90348 = !on13_46167; set(el2_46169, NM(1093), Value(t90348), SITE(57888)); t90348; });
(void)({ const bool t90349 = (on13_46167 || !can5_46171); set(b_46170, NM(1093), Value(t90349), SITE(57889)); t90349; });
return undefined;
}
// function 181520
Value w6417(const Call& c) { Globals& G = *now_; (void)c;     Value k_46258 = c[0]; 
return listed({k_46258, element(get(G.S36_6039, NM(2396), SITE(58241)), k_46258)});
}
// function 12
Value w6472(const Call& c) { (void)c;   const Value no_46414 = c.fn->held_()[0];   
return made(SHAPE(1123), {Value(false), no_46414, no_46414});
}
// own 53
Value w6486(const Call& c) { Globals& G = *now_; (void)c;     Value land2_46417 = c[0]; Value year_46418 = c[1]; 
return (equal(land2_46417, TX(5106)) ? (equal(year_46418, Value(1943.0)) ? ({ Obj* t91950 = object(3); copyInto(t91950, G.US_19); t91950->put(NM(16), get(G.MAN_15, NM(2498), SITE(59659))); t91950->put(NM(1994), get(G.MAN_15, NM(2499), SITE(59660))); Value{t91950}; }) : G.US_19) : (equal(land2_46417, TX(5105)) ? (less(year_46418, Value(1975.0), 0) ? ({ Obj* t91951 = object(4); copyInto(t91951, G.US_19); t91951->put(NM(135), get(G.TEMP_8, NM(160), SITE(59661))); t91951->put(NM(1434), get(G.POWER_9, NM(2500), SITE(59662))); t91951->put(NM(2399), get(G.VOL_11, NM(2501), SITE(59663))); Value{t91951}; }) : ({ Obj* t91952 = object(8); copyInto(t91952, G.METRIC_18); t91952->put(NM(1045), get(G.SPEED_6, NM(2502), SITE(59664))); t91952->put(NM(2188), get(G.PRESS_7, NM(461), SITE(59665))); t91952->put(NM(16), get(G.PRESS_7, NM(461), SITE(59666))); t91952->put(NM(1994), get(G.PRESS_7, NM(461), SITE(59667))); t91952->put(NM(1434), get(G.POWER_9, NM(2500), SITE(59668))); t91952->put(NM(2503), get(G.TORQUE_10, NM(570), SITE(59669))); t91952->put(NM(439), get(G.ROAD_14, NM(2504), SITE(59670))); Value{t91952}; })) : (equal(land2_46417, TX(5104)) ? (less(year_46418, Value(2000.0), 0) ? ({ Obj* t91953 = object(6); copyInto(t91953, G.METRIC_18); t91953->put(NM(2188), get(G.PRESS_7, NM(1927), SITE(59671))); t91953->put(NM(16), get(G.PRESS_7, NM(1927), SITE(59672))); t91953->put(NM(1994), get(G.PRESS_7, NM(1927), SITE(59673))); t91953->put(NM(1434), get(G.POWER_9, NM(2476), SITE(59674))); t91953->put(NM(2503), get(G.TORQUE_10, NM(2505), SITE(59675))); Value{t91953}; }) : ({ Obj* t91954 = object(5); copyInto(t91954, G.METRIC_18); t91954->put(NM(2188), get(G.PRESS_7, NM(2506), SITE(59676))); t91954->put(NM(16), get(G.PRESS_7, NM(2506), SITE(59677))); t91954->put(NM(1994), get(G.PRESS_7, NM(2506), SITE(59678))); t91954->put(NM(1434), get(G.POWER_9, NM(2476), SITE(59679))); Value{t91954}; })) : (equal(land2_46417, TX(5103)) ? ({ Obj* t91955 = object(3); copyInto(t91955, G.METRIC_18); t91955->put(NM(1434), get(G.POWER_9, NM(2476), SITE(59680))); copyInto(t91955, (less(year_46418, Value(1978.0), 0) ? made(SHAPE(1124), {get(G.TORQUE_10, NM(2505), SITE(59681))}) : Value(object()))); Value{t91955}; }) : (equal(land2_46417, TX(5102)) ? ({ Obj* t91956 = object(2); copyInto(t91956, G.METRIC_18); t91956->put(NM(1434), get(G.POWER_9, NM(792), SITE(59682))); Value{t91956}; }) : G.METRIC_18)))));
}
// function 116
Value w6498(const Call& c) { (void)c;   const double a2_46452 = num(c.fn->held_()[0]); const double b_46453 = num(c.fn->held_()[1]); const Value n3_46451 = c.fn->held_()[2];  Value __46454 = c[0]; Value i_46455 = c[1]; 
return Value((a2_46452 + ({ double t92009 = ((b_46453 - a2_46452) * num(i_46455)); (t92009 / (num(n3_46451) - 1.0)); })));
}
// chip 339
Value w6515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_46492 = c[0]; 
Value F7_46493 = (truthy(({ const Value t92230 = on13_46492; !truthy(t92230) ? t92230 : get(self, NM(4), SITE(59951)); })) ? call(G.chip_44, undefined, nullptr, uint32_t(0)) : null); Value has10_46494 = (equal(({ Value t92232; t92232 = ({ const Value t92233 = get(G.CHIP_43, NM(312), SITE(59953)); if (t92233.none()) goto L92231; get(t92233, NM(2267), SITE(59954)); }); L92231: t92232; }), self) ? get(G.CHIP_43, NM(312), SITE(59952)) : null);
if (equal(F7_46493, has10_46494)) {
return undefined;
}
if (truthy(has10_46494)) {
{
(void)({ const Value t92234 = get(has10_46494, NM(792), SITE(59955)); ({ const Value t92235[] = {get(self, NM(125), SITE(59956))}; invoke(t92234, NM(2531), SITE(59957), t92235, uint32_t(1)); }); });
(void)({ const Value t92236 = get(self, NM(954), SITE(59958)); ({ const Value t92237[] = {get(has10_46494, NM(792), SITE(59959))}; invoke(t92236, NM(2532), SITE(59960), t92237, uint32_t(1)); }); });
(void)({ const Value t92238 = get(self, NM(125), SITE(59961)); set(self, NM(350), t92238, SITE(59962)); t92238; });
(void)({ const Value t92241 = ({ const Value t92239 = get(self, NM(350), SITE(59963)); ({ const Value t92240[] = {TX(20), get(self, NM(942), SITE(59964))}; invoke(t92239, NM(43), SITE(59965), t92240, uint32_t(2)); }); }); set(self, NM(7), t92241, SITE(59966)); t92241; });
(void)({ const Value t92242 = null; set(has10_46494, NM(2267), t92242, SITE(59967)); t92242; });
(void)({ Value t92245 = get(has10_46494, NM(792), SITE(59970)); ({ const double t92244 = ({ const double t92243 = 1.0; set(get(has10_46494, NM(792), SITE(59968)), NM(42), Value(t92243), SITE(59969)); t92243; }); set(t92245, NM(29), Value(t92244), SITE(59971)); t92244; }); });
(void)({ const Value t92246 = null; set(self, NM(125), t92246, SITE(59972)); t92246; });
(void)({ const bool t92247 = true; set(self, NM(2430), Value(t92247), SITE(59973)); t92247; });
return undefined;
}
}
if (truthy(get(F7_46493, NM(2267), SITE(59974)))) {
(void)({ const Value t92248 = get(F7_46493, NM(2267), SITE(59975)); ({ const Value t92249[] = {Value(false)}; invoke(t92248, NM(2482), SITE(59976), t92249, uint32_t(1)); }); });
}
Value o_46495 = ({ const Value t92250 = get(self, NM(350), SITE(59977)); set(self, NM(125), t92250, SITE(59978)); t92250; }); Value c2_46496 = get(F7_46493, NM(792), SITE(59979));
for (Walk t92251(({ Arr* t92252 = array(1); spread(t92252, get(c2_46496, NM(2533), SITE(59980))); Value{t92252}; })); t92251.next();) { Value a2_46497 = t92251.now();
if (!truthy(({ const Value t92253 = listed({TX(5116), TX(5117)}); ({ const Value t92254[] = {get(a2_46497, NM(65), SITE(59981))}; invoke(t92253, NM(306), SITE(59982), t92254, uint32_t(1)); }); }))) {
(void)({ const Value t92255 = c2_46496; ({ const Value t92256[] = {get(a2_46497, NM(65), SITE(59983))}; invoke(t92255, NM(2534), SITE(59984), t92256, uint32_t(1)); }); });
}
}
for (Walk t92257(get(o_46495, NM(2533), SITE(59985))); t92257.next();) { Value a2_46498 = t92257.now();
if (!truthy(({ const Value t92258 = listed({TX(5116), TX(5117)}); ({ const Value t92259[] = {get(a2_46498, NM(65), SITE(59986))}; invoke(t92258, NM(306), SITE(59987), t92259, uint32_t(1)); }); }))) {
(void)({ const Value t92260 = c2_46496; ({ const Value t92261[] = {get(a2_46498, NM(65), SITE(59988)), get(a2_46498, NM(527), SITE(59989))}; invoke(t92260, NM(81), SITE(59990), t92261, uint32_t(2)); }); });
}
}
(void)({ const Value t92262 = self; set(F7_46493, NM(2267), t92262, SITE(59991)); t92262; });
(void)({ const Value t92263 = c2_46496; set(self, NM(350), t92263, SITE(59992)); t92263; });
(void)({ const Value t92264 = get(F7_46493, NM(1316), SITE(59993)); set(self, NM(7), t92264, SITE(59994)); t92264; });
(void)({ const Value t92265 = o_46495; ({ const Value t92266[] = {c2_46496}; invoke(t92265, NM(2531), SITE(59995), t92266, uint32_t(1)); }); });
(void)({ const double t92268 = ({ const double t92267 = 1.0; set(o_46495, NM(42), Value(t92267), SITE(59996)); t92267; }); set(o_46495, NM(29), Value(t92268), SITE(59997)); t92268; });
(void)({ const Value t92269 = get(self, NM(954), SITE(59998)); ({ const Value t92270[] = {c2_46496}; invoke(t92269, NM(2530), SITE(59999), t92270, uint32_t(1)); }); });
(void)({ const bool t92271 = true; set(self, NM(2430), Value(t92271), SITE(60000)); t92271; });
return undefined;
}
// function 559
Value w6543(const Call& c) { (void)c;     Value i_46593 = c[0]; 
return get(i_46593, NM(160), SITE(60201));
}
// function 869
Value w6590(const Call& c) { (void)c;   const Value n3_46770 = c.fn->held_()[0]; const Value x_46760 = c.fn->held_()[1];  Value a2_46772 = c[0]; Value q2_46773 = c[1]; 
return add(a2_46772, ((less(q2_46773, TX(10), 3) && less(q2_46773, TX(14), 2)) ? n3_46770 : get(({ const Value t92869 = x_46760; ({ const Value t92870[] = {q2_46773}; invoke(t92869, NM(28), SITE(60522), t92870, uint32_t(1)); }); }), NM(29), SITE(60523))));
}
// Y 1345
Value w6666(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_47133 = num(c.fn->held_()[0]); const Value k_47132 = c.fn->held_()[1]; const double H6_47120 = num(c.fn->held_()[2]);  Value v_47138 = c[0]; 
return Value((y02_47133 - (num(({ const Value t93658[] = {Value((num(v_47138) / num(element(get(self, NM(13), SITE(61279)), k_47132))))}; call(G.clamp_34, undefined, t93658, uint32_t(1)); })) * (H6_47120 - 20.0))));
}
// function 3116
Value w6819(const Call& c) { (void)c;   const Value p_48169 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value Y_48172 = c.fn->held_()[2];  const Value t96238 = listOf(c[0]); Value x_48193 = element(t96238, 0.0); Value y_48194 = element(t96238, 1.0); Value n4_48195 = element(t96238, 2.0); Value b_48196 = element(t96238, 3.0); Value i_48197 = c[1]; 
double r_48198 = (less(i_48197, Value(3.0), 1) ? 17.0 : (truthy(i_48197) ? 12.2 : 16.0));
(void)({ const Value t96239 = p_48169; ({ const Value t96240[] = {x_48193, y_48194, Value((r_48198 + 0.8)), TX(5646)}; invoke(t96239, NM(262), SITE(62803), t96240, uint32_t(4)); }); });
(void)({ const Value t96241 = p_48169; ({ const Value t96242[] = {x_48193, y_48194, Value(r_48198), TX(4547), TX(5771)}; invoke(t96241, NM(838), SITE(62804), t96242, uint32_t(5)); }); });
(void)({ const Value t96243 = p_48169; ({ const Value t96244[] = {x_48193, y_48194, Value((r_48198 + 0.3)), Value(0.7), TX(5772)}; invoke(t96243, NM(48), SITE(62805), t96244, uint32_t(5)); }); });
{ double k_48199 = 0.0;
for (; (k_48199 <= 8.0); (k_48199 = (k_48199 + 1.0))) {
{
Value g_48200 = ({ const Value t96246[] = {Value(((-52.0) + (k_48199 * 13.0)))}; call(clk2_47192, undefined, t96246, uint32_t(1)); }); double c2_48201 = std::cos(num(g_48200)); double s2_48202 = std::sin(num(g_48200)); bool h4_48203 = (((!equal(i_48197, Value(0.0)) && !equal(i_48197, Value(2.0))) && (k_48199 == 8.0)) || (equal(i_48197, Value(2.0)) && (k_48199 == 0.0)));
(void)({ const Value t96247 = p_48169; ({ const Value t96248[] = {(h4_48203 ? TX(5774) : Y_48172), Value((truthy(Jmod(k_48199, 4.0)) ? 1.2 : 2.0)), add(x_48193, Value((c2_48201 * (r_48198 - 1.6)))), add(y_48194, Value((s2_48202 * (r_48198 - 1.6)))), add(x_48193, Value((c2_48201 * (r_48198 - (truthy(Jmod(k_48199, 4.0)) ? 3.0 : 4.6))))), add(y_48194, Value((s2_48202 * (r_48198 - (truthy(Jmod(k_48199, 4.0)) ? 3.0 : 4.6)))))}; invoke(t96247, NM(49), SITE(62806), t96248, uint32_t(6)); }); });
}
} }
(void)({ const Value t96249 = p_48169; ({ const Value t96250[] = {n4_48195, x_48193, add(y_48194, Value((r_48198 * 0.6))), Value(((less(i_48197, Value(0.0), 1) && less(i_48197, Value(4.0), 0)) ? 4.2 : 4.8)), Y_48172, made(SHAPE(1176), {Value(3.6), Value((r_48198 * 1.4))})}; invoke(t96249, NM(109), SITE(62807), t96250, uint32_t(6)); }); });
return undefined;
}
// back 3155
Value w6823(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48219 = c[0]; Value S37_48220 = c[1]; Value D10_48221 = c[2]; 
Value W9_48222 = TX(5780); Value st4_48223 = made(SHAPE(1136), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t96294 = p_48219; ({ const Value t96295[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t96296 = p_48219; ({ const Value t96297[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5781), TX(5782), TX(5542)}; invoke(t96296, NM(618), SITE(62829), t96297, uint32_t(7)); }); }), TX(5627), Value(1.4)}; invoke(t96294, NM(307), SITE(62830), t96295, uint32_t(5)); }); });
(void)({ const Value t96298 = p_48219; ({ const Value t96299[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4615), TX(5279), Value(1.0)}; invoke(t96298, NM(307), SITE(62831), t96299, uint32_t(5)); }); });
(void)({ const Value t96300 = p_48219; ({ const Value t96301[] = {S37_48220, get(S37_48220, NM(24), SITE(62832)), get(S37_48220, NM(251), SITE(62833)), Value(53.6), Value(3.8), TX(5688)}; invoke(t96300, NM(1047), SITE(62834), t96301, uint32_t(6)); }); });
(void)({ const Value t96302 = p_48219; ({ const Value t96303[] = {S37_48220, Value(56.0), made(SHAPE(1191), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_48222, W9_48222, TX(5689)}), Value(5.0), TX(5531)})}; invoke(t96302, NM(2583), SITE(62835), t96303, uint32_t(3)); }); });
(void)({ const Value t96304 = p_48219; ({ const Value t96305[] = {S37_48220, Value(40.6), Value(11.2), W9_48222, made(SHAPE(1163), {st4_48223, TX(5531)})}; invoke(t96304, NM(2584), SITE(62836), t96305, uint32_t(5)); }); });
(void)({ const Value t96306 = p_48219; ({ const Value t96307[] = {add(add(TX(5270), get(S37_48220, NM(2585), SITE(62837))), TX(2747)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5687), made(SHAPE(1166), {Value(44.0)})}; invoke(t96306, NM(109), SITE(62838), t96307, uint32_t(6)); }); });
(void)({ const Value t96308[] = {p_48219, Value(58.0), Value(6.0), Value(56.0), f6681(D10_48221, TOP13_47214, bodyOf3_47204), made(SHAPE(1190), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_48223, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_47222, undefined, t96308, uint32_t(6)); });
(void)({ const Value t96309 = p_48219; ({ const Value t96310[] = {get(U2_47203, NM(146), SITE(62839)), Value(58.0), Value((-16.0)), Value(6.4), TX(5687)}; invoke(t96309, NM(109), SITE(62840), t96310, uint32_t(5)); }); });
for (Walk t96311(get(self, NM(1191), SITE(62841))); t96311.next();) { const Value t96312 = listOf(t96311.now()); Value X_48224 = element(t96312, 0.0); Value y_48225 = element(t96312, 1.0); Value n3_48226 = element(t96312, 2.0); Value a2_48227 = element(t96312, 3.0); Value b_48228 = element(t96312, 4.0);
{
{ double k_48229 = 0.0;
for (; (k_48229 <= 8.0); (k_48229 = (k_48229 + 1.0))) {
{
Value w_48230 = ({ const Value t96314[] = {Value(((-120.0) + (30.0 * k_48229)))}; call(clk2_47192, undefined, t96314, uint32_t(1)); }); double c2_48231 = std::cos(num(w_48230)); double s2_48232 = std::sin(num(w_48230)); bool q2_48233 = (Jmod(k_48229, 4.0) == 0.0);
(void)({ const Value t96315 = p_48219; ({ const Value t96316[] = {((equal(n3_48226, TX(5227)) ? (k_48229 == 8.0) : (k_48229 == 0.0)) ? TX(5691) : W9_48222), Value((q2_48233 ? 1.9 : 1.0)), add(X_48224, Value((c2_48231 * 26.0))), add(y_48225, Value((s2_48232 * 26.0))), add(X_48224, Value((c2_48231 * (q2_48233 ? 20.0 : 22.6)))), add(y_48225, Value((s2_48232 * (q2_48233 ? 20.0 : 22.6))))}; invoke(t96315, NM(49), SITE(62842), t96316, uint32_t(6)); }); });
}
} }
for (Walk t96317(listed({listed({a2_48227, Value((-14.0))}), listed({b_48228, Value(14.0)})})); t96317.next();) { const Value t96318 = listOf(t96317.now()); Value q2_48234 = element(t96318, 0.0); Value u_48235 = element(t96318, 1.0);
if (truthy(({ const Value t96319[] = {q2_48234}; call(global(NM(627), SITE(62843)), undefined, t96319, uint32_t(1)); }))) {
(void)({ const Value t96320 = p_48219; ({ const Value t96321[] = {q2_48234, add(X_48224, u_48235), add(y_48225, Value(17.0)), Value(7.0), W9_48222, made(SHAPE(144), {Value(5.0)})}; invoke(t96320, NM(109), SITE(62844), t96321, uint32_t(6)); }); });
} else {
(void)({ const Value t96322 = p_48219; ({ const Value t96323[] = {q2_48234, add(X_48224, u_48235), add(y_48225, Value(17.0)), Value(6.4), W9_48222, st4_48223}; invoke(t96322, NM(2582), SITE(62845), t96323, uint32_t(6)); }); });
}
}
(void)({ const Value t96324 = p_48219; ({ const Value t96325[] = {n3_48226, X_48224, add(y_48225, Value(25.0)), Value(5.4), TX(5687), made(SHAPE(1181), {Value(26.0), Value(5.0)})}; invoke(t96324, NM(109), SITE(62846), t96325, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3239
Value w6831(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48272 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48277 = c.fn->held_()[3]; const Value hub2_48278 = c.fn->held_()[4];  Value f3_48279 = c[0]; Value i_48280 = c[1]; 
const Value t96449 = listOf(element(get(self, NM(1191), SITE(62921)), i_48280)); Value X_48281 = element(t96449, 0.0); Value y_48282 = element(t96449, 1.0); Value d_48283 = element(t96449, 2.0);
(void)({ const Value t96450 = p_48272; ({ const Value t96451[] = {X_48281, y_48282, ({ const Value t96452[] = {Value((num(d_48283) * ((-52.0) + (80.0 * num(({ const Value t96453[] = {f3_48279, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96453, uint32_t(3)); }))))))}; call(clk2_47192, undefined, t96452, uint32_t(1)); }), TX(5302), Value(17.0), Value(2.0), N8_48277, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96450, NM(681), SITE(62922), t96451, uint32_t(9)); }); });
(void)({ const Value t96454 = p_48272; ({ const Value t96455[] = {X_48281, y_48282, Value(4.4), hub2_48278}; invoke(t96454, NM(262), SITE(62923), t96455, uint32_t(4)); }); });
(void)({ const Value t96456 = p_48272; ({ const Value t96457[] = {X_48281, y_48282, Value(4.4), Value(0.7), TX(5800)}; invoke(t96456, NM(48), SITE(62924), t96457, uint32_t(5)); }); });
return undefined;
}
// hand 4613
Value w6920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48848 = c[0]; Value py2_48849 = c[1]; Value a2_48850 = c[2]; Value kind3_48851 = c[3]; Value L3_48852 = c[4]; Value w_48853 = c[5]; Value c2_48854 = c[6]; Value t97458 = c[7]; if (t97458.undef()) t97458 = Value(0.0); Value tail3_48855 = t97458; Value t97459 = c[8]; if (t97459.undef()) t97459 = Value(object()); Value o_48856 = t97459; 
Value x_48857 = get(self, NM(7), SITE(63553)); Value T5_48858 = tail3_48855; double h4_48859 = (num(w_48853) / 2.0);
(void)({ const Value t97460 = x_48857; invoke(t97460, NM(35), SITE(63554), nullptr, uint32_t(0)); });
(void)({ const Value t97461 = x_48857; ({ const Value t97462[] = {px3_48848, py2_48849}; invoke(t97461, NM(201), SITE(63555), t97462, uint32_t(2)); }); });
if ((!equal(kind3_48851, TX(4695)) && !truthy(get(o_48856, NM(573), SITE(63556))))) {
{
(void)({ const Value t97463 = x_48857; invoke(t97463, NM(35), SITE(63557), nullptr, uint32_t(0)); });
(void)({ const Value t97464 = x_48857; ({ const Value t97465[] = {Value(1.2), Value(2.2)}; invoke(t97464, NM(201), SITE(63558), t97465, uint32_t(2)); }); });
(void)({ const Value t97466 = x_48857; ({ const Value t97467[] = {a2_48850}; invoke(t97466, NM(650), SITE(63559), t97467, uint32_t(1)); }); });
(void)f6921(x_48857, kind3_48851, T5_48858, h4_48859, L3_48852, w_48853, o_48856);
(void)({ const Value t97468 = TX(4181); set(x_48857, NM(27), t97468, SITE(63560)); t97468; });
(void)({ const Value t97469 = x_48857; invoke(t97469, NM(182), SITE(63561), nullptr, uint32_t(0)); });
(void)({ const Value t97470 = x_48857; invoke(t97470, NM(40), SITE(63562), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t97471 = x_48857; ({ const Value t97472[] = {a2_48850}; invoke(t97471, NM(650), SITE(63563), t97472, uint32_t(1)); }); });
if (truthy(get(o_48856, NM(240), SITE(63564)))) {
{
(void)({ const Value t97473 = x_48857; invoke(t97473, NM(35), SITE(63565), nullptr, uint32_t(0)); });
(void)({ const double t97474 = 0.22; set(x_48857, NM(30), Value(t97474), SITE(63566)); t97474; });
(void)({ const double t97475 = (num(w_48853) * 1.2); set(x_48857, NM(183), Value(t97475), SITE(63567)); t97475; });
(void)({ const Value t97476 = TX(91); set(x_48857, NM(177), t97476, SITE(63568)); t97476; });
(void)({ const Value t97477 = get(o_48856, NM(240), SITE(63569)); set(x_48857, NM(179), t97477, SITE(63570)); t97477; });
(void)f6921(x_48857, kind3_48851, T5_48858, h4_48859, L3_48852, w_48853, o_48856);
(void)({ const Value t97478 = x_48857; invoke(t97478, NM(184), SITE(63571), nullptr, uint32_t(0)); });
(void)({ const Value t97479 = x_48857; invoke(t97479, NM(40), SITE(63572), nullptr, uint32_t(0)); });
}
}
(void)f6921(x_48857, kind3_48851, T5_48858, h4_48859, L3_48852, w_48853, o_48856);
(void)({ const Value t97480 = c2_48854; set(x_48857, NM(27), t97480, SITE(63573)); t97480; });
(void)({ const Value t97481 = x_48857; invoke(t97481, NM(182), SITE(63574), nullptr, uint32_t(0)); });
(void)({ const Value t97482 = x_48857; invoke(t97482, NM(40), SITE(63575), nullptr, uint32_t(0)); });
return undefined;
}
// small 4744
Value w6930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48929 = c[0]; Value py2_48930 = c[1]; Value r_48931 = c[2]; Value a0_48932 = c[3]; Value a1_48933 = c[4]; Value t97668 = c[5]; if (t97668.undef()) t97668 = Value(object()); Value o_48934 = t97668; 
Value n3_48935 = ({ const Value t97669 = get(o_48934, NM(146), SITE(63706)); truthy(t97669) ? t97669 : Value(4.0); });
(void)({ const Value t97670 = self; ({ const Value t97671[] = {px3_48929, py2_48930, r_48931, ({ const Value t97672 = get(o_48934, NM(227), SITE(63707)); truthy(t97672) ? t97672 : TX(5254); })}; invoke(t97670, NM(262), SITE(63708), t97671, uint32_t(4)); }); });
(void)({ const Value t97673 = self; ({ Arr* t97674 = array(4); t97674->push(px3_48929); t97674->push(py2_48930); t97674->push(Value((num(r_48931) - num(({ const Value t97675 = get(o_48934, NM(2586), SITE(63709)); truthy(t97675) ? t97675 : Value(1.6); }))))); spread(t97674, ({ const Value t97676 = get(o_48934, NM(801), SITE(63710)); truthy(t97676) ? t97676 : listed({TX(5275), TX(5263)}); })); const Value t97674r = invoke(t97673, NM(838), SITE(63711), t97674->a, uint32_t(t97674->n)); keep(t97674); t97674r; }); });
{ double i_48936 = 0.0;
for (; less(Value(i_48936), n3_48935, 2); (i_48936 = (i_48936 + 1.0))) {
{
Value a2_48937 = ({ const Value t97678[] = {({ const Value t97679[] = {a0_48932, a1_48933, Value((i_48936 / num(n3_48935)))}; call(G.mix_130, undefined, t97679, uint32_t(3)); })}; call(G.clk_129, undefined, t97678, uint32_t(1)); }); double c2_48938 = std::cos(num(a2_48937)); double s2_48939 = std::sin(num(a2_48937)); double R5_48940 = ({ double t97681 = (num(r_48931) - num(({ const Value t97680 = get(o_48934, NM(2586), SITE(63712)); truthy(t97680) ? t97680 : Value(1.6); }))); (t97681 - (num(r_48931) * 0.07)); });
(void)({ const Value t97682 = self; ({ const Value t97683[] = {(truthy(({ const Value t97687 = get(o_48934, NM(88), SITE(63715)); !truthy(t97687) ? t97687 : Value(({ double t97686 = i_48936; (t97686 >= (num(n3_48935) - num(({ const Value t97685 = get(o_48934, NM(2606), SITE(63716)); !t97685.none() ? t97685 : Value(1.0); })))); })); })) ? get(o_48934, NM(88), SITE(63713)) : ({ const Value t97684 = get(o_48934, NM(269), SITE(63714)); truthy(t97684) ? t97684 : TX(5877); })), Value((truthy(Jmod(i_48936, 2.0)) ? (num(r_48931) * 0.035) : (num(r_48931) * 0.06))), add(px3_48929, Value((c2_48938 * R5_48940))), add(py2_48930, Value((s2_48939 * R5_48940))), add(px3_48929, Value(((c2_48938 * R5_48940) * 0.8))), add(py2_48930, Value(((s2_48939 * R5_48940) * 0.8)))}; invoke(t97682, NM(49), SITE(63717), t97683, uint32_t(6)); }); });
}
} }
if (truthy(get(o_48934, NM(65), SITE(63718)))) {
(void)({ const Value t97688 = self; ({ const Value t97689[] = {get(o_48934, NM(65), SITE(63719)), px3_48929, add(py2_48930, Value((num(r_48931) * num(({ const Value t97690 = get(o_48934, NM(607), SITE(63720)); truthy(t97690) ? t97690 : Value(0.52); }))))), ({ const Value t97691 = get(o_48934, NM(2587), SITE(63721)); truthy(t97691) ? t97691 : Value((num(r_48931) * 0.34)); }), ({ const Value t97693 = ({ const Value t97692 = get(o_48934, NM(1553), SITE(63722)); truthy(t97692) ? t97692 : get(o_48934, NM(269), SITE(63723)); }); truthy(t97693) ? t97693 : TX(5259); }), (truthy(({ Value t97694 = G.SIGN_138; element(t97694, get(o_48934, NM(65), SITE(63724))); })) ? made(SHAPE(144), {Value(6.6)}) : made(SHAPE(1176), {Value(0.1), Value((num(r_48931) * 1.2))}))}; invoke(t97688, NM(109), SITE(63725), t97689, uint32_t(6)); }); });
}
return undefined;
}
// live 6046
Value w7049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49540 = c[0]; Value S37_49541 = c[1]; Value D10_49542 = c[2]; Value v_49543 = c[3]; 
(void)({ const Value t99646 = self; ({ const Value t99647[] = {p_49540, S37_49541, Value(function(w7050, "", 1, {v_49543}, 2))}; invoke(t99646, NM(196), SITE(64946), t99647, uint32_t(3)); }); });
(void)({ const Value t99648 = p_49540; ({ const Value t99649[] = {get(v_49543, NM(38), SITE(64947)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t99650 = v_49543; ({ const Value t99651[] = {TX(6228), TX(6238)}; invoke(t99650, NM(269), SITE(64948), t99651, uint32_t(2)); }); }), TX(6239), made(SHAPE(1199), {Value(40.0), Value(0.06)})}; invoke(t99648, NM(2589), SITE(64949), t99649, uint32_t(7)); }); });
(void)({ const Value t99652 = p_49540; ({ const Value t99653[] = {get(v_49543, NM(1045), SITE(64950)), Value((-64.0)), Value(36.0), Value(21.0), TX(6228), TX(6239), made(SHAPE(1198), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t99652, NM(2589), SITE(64951), t99653, uint32_t(7)); }); });
(void)({ const Value t99654 = p_49540; ({ const Value t99655[] = {get(v_49543, NM(2590), SITE(64952)), Value((-39.0)), Value(17.0), Value(7.4), TX(6228), made(SHAPE(1208), {TX(5716), Value(700.0), Value(25.0)})}; invoke(t99654, NM(39), SITE(64953), t99655, uint32_t(6)); }); });
(void)({ const Value t99656 = p_49540; ({ const Value t99657[] = {get(v_49543, NM(2610), SITE(64954)), Value(64.0), Value(36.0), Value(17.0), TX(6228), TX(6239), made(SHAPE(1198), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t99656, NM(2589), SITE(64955), t99657, uint32_t(7)); }); });
(void)({ const Value t99658 = p_49540; ({ const Value t99659[] = {TX(5268), Value(39.0), Value(17.0), Value(7.4), TX(6228), made(SHAPE(1208), {TX(5716), Value(700.0), Value(25.0)})}; invoke(t99658, NM(39), SITE(64956), t99659, uint32_t(6)); }); });
if (((8.0 * num(get(p_49540, NM(164), SITE(64957)))) > 7.4)) {
(void)({ const Value t99660 = p_49540; ({ const Value t99661[] = {(truthy(get(v_49543, NM(132), SITE(64961))) ? Value(Jround(num(({ const Value t99662 = G.U_21; ({ const Value t99663[] = {TX(5037), get(get(v_49543, NM(153), SITE(64958)), NM(2540), SITE(64959))}; invoke(t99662, NM(329), SITE(64960), t99663, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6228), TX(6239), made(SHAPE(1198), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t99660, NM(2589), SITE(64962), t99661, uint32_t(7)); }); });
}
if (((8.0 * num(get(p_49540, NM(164), SITE(64963)))) > 7.4)) {
(void)({ const Value t99664 = p_49540; ({ const Value t99665[] = {(truthy(get(v_49543, NM(132), SITE(64967))) ? Value(Jround(num(({ const Value t99666 = G.U_21; ({ const Value t99667[] = {TX(5037), get(get(v_49543, NM(153), SITE(64964)), NM(2392), SITE(64965))}; invoke(t99666, NM(329), SITE(64966), t99667, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6228), TX(6239), made(SHAPE(1198), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t99664, NM(2589), SITE(64968), t99665, uint32_t(7)); }); });
}
for (Walk t99668(listed({Value((-1.0)), Value(1.0)})); t99668.next();) { Value m3_49545 = t99668.now();
(void)({ const Value t99669 = p_49540; ({ const Value t99670[] = {Value((num(m3_49545) * 118.0)), Value((-58.0)), Value(8.0), TX(6240), get(v_49543, NM(272), SITE(64969)), TX(6241)}; invoke(t99669, NM(287), SITE(64970), t99670, uint32_t(6)); }); });
}
return undefined;
}
// function 6292
Value w7081(const Call& c) { (void)c;   const Value p_49651 = c.fn->held_()[0]; const Value f3_49655 = c.fn->held_()[1]; const Value v_49654 = c.fn->held_()[2];  Value i_49658 = c[0]; Value q2_49659 = c[1]; 
return ({ const Value t100006 = p_49651; ({ const Value t100007[] = {Value(104.0), Value((80.0 - (num(i_49658) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t100008 = less(q2_49659, f3_49655, 0); t100008 ? Value(t100008) : get(v_49654, NM(231), SITE(65188)); })) ? TX(6292) : TX(6289))}; invoke(t100006, NM(245), SITE(65189), t100007, uint32_t(5)); }); });
}
// X 6386
Value w7093(const Call& c) { (void)c;     Value f3_49711 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_49711))));
}
// function 6586
Value w7121(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49808 = c.fn->held_()[0]; const Value S37_49806 = c.fn->held_()[1]; const Value p_49805 = c.fn->held_()[2];  Value i_49810 = c[0]; Value f4_49811 = c[1]; 
if (truthy(({ const Value t100438 = v_49808; ({ const Value t100439[] = {Value((num(f4_49811) * num(get(S37_49806, NM(251), SITE(65480)))))}; invoke(t100438, NM(225), SITE(65481), t100439, uint32_t(1)); }); }))) {
(void)({ const Value t100440 = self; ({ const Value t100441[] = {p_49805, f4_49811, (({ double t100442 = (num(f4_49811) * num(get(S37_49806, NM(251), SITE(65482)))); less(Value(t100442), get(S37_49806, NM(24), SITE(65483)), 3); }) ? TX(6372) : TX(6373))}; invoke(t100440, NM(1639), SITE(65484), t100441, uint32_t(3)); }); });
}
return undefined;
}
// function 7086
Value w7163(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_50058 = c.fn->held_()[0]; const Value c2_50063 = c.fn->held_()[1]; const Value s2_50061 = c.fn->held_()[2]; const Value face5_50060 = c.fn->held_()[3]; const Value D10_50055 = c.fn->held_()[4]; const Value S37_50056 = c.fn->held_()[5];  Value k_50064 = c[0]; 
(void)({ const Value t101141 = add(({ const Value t101140 = n3_50058; truthy(t101140) ? t101140 : TX(6411); }), TX(6412)); set(c2_50063, NM(37), t101141, SITE(66188)); t101141; });
(void)({ const double t101143 = ({ double t101142 = Jmax(2.0, (5.0 * num(k_50064))); (t101142 * num(get(s2_50061, NM(248), SITE(66189)))); }); set(c2_50063, NM(25), Value(t101143), SITE(66190)); t101143; });
Value p_50065 = ({ const Value t101144[] = {c2_50063, k_50064, n3_50058, face5_50060}; construct(G.Glow_145, t101144, uint32_t(4)); });
(void)({ const Value t101145 = get(self, NM(577), SITE(66191)); set(p_50065, NM(322), t101145, SITE(66192)); t101145; });
(void)({ const Value t101146 = get(self, NM(2446), SITE(66193)); set(p_50065, NM(2181), t101146, SITE(66194)); t101146; });
(void)({ const Value t101147 = get(D10_50055, NM(653), SITE(66195)); ({ const Value t101148[] = {D10_50055, p_50065, S37_50056, self}; invoke(t101147, NM(237), SITE(66196), t101148, uint32_t(4)); }); });
return undefined;
}
// M 7368
Value w7200(const Call& c) { (void)c;     Value x_50229 = c[0]; Value y_50230 = c[1]; Value r_50231 = c[2]; Value o_50232 = c[3]; 
return ({ Obj* t101473 = object(5); t101473->put(NM(164), TX(5199)); t101473->put(NM(7), x_50229); t101473->put(NM(8), y_50230); t101473->put(NM(158), r_50231); copyInto(t101473, o_50232); Value{t101473}; });
}
// paint 7988
Value w7277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50532 = c[0]; const Value t102015 = c[1]; needObject(t102015); Value tone3_50533 = get(t102015, NM(313), SITE(67034)); Value t102016 = get(t102015, NM(240), SITE(67035)); if (t102016.undef()) t102016 = Value(0.0); Value glow4_50534 = t102016; Value t102017 = get(t102015, NM(132), SITE(67036)); if (t102017.undef()) t102017 = Value(1.0); Value on13_50535 = t102017; Value kc_50536 = get(t102015, NM(2624), SITE(67037)); Value k_50537 = get(t102015, NM(164), SITE(67038)); Value hid_50538 = get(t102015, NM(1783), SITE(67039)); 
Value p_50539 = get(self, NM(254), SITE(67040));
(void)({ const Value t102018 = x_50532; set(p_50539, NM(7), t102018, SITE(67041)); t102018; });
(void)({ const Value t102019 = k_50537; set(p_50539, NM(164), t102019, SITE(67042)); t102019; });
(void)({ const Value t102020 = kc_50536; set(p_50539, NM(2624), t102020, SITE(67043)); t102020; });
(void)({ const Value t102021 = self; invoke(t102021, NM(1009), SITE(67044), nullptr, uint32_t(0)); });
Value ink2_50541 = Value(function(w7280, "ink2", 3, {tone3_50533, glow4_50534}, 2));
(void)({ const Value t102022 = Value(array()); set(self, NM(1234), t102022, SITE(67045)); t102022; });
for (Walk t102023(get(self, NM(192), SITE(67046))); t102023.next();) { Value c2_50551 = t102023.now();
{
if (truthy(({ Value t102025; t102025 = ({ const Value t102026 = hid_50538; if (t102026.none()) goto L102024; ({ const Value t102027[] = {c2_50551}; call(t102026, undefined, t102027, uint32_t(1)); }); }); L102024: t102025; }))) {
continue;
}
if (truthy(get(c2_50551, NM(719), SITE(67047)))) {
{
(void)({ const Value t102031 = listed({f7280(({ const Value t102028 = get(c2_50551, NM(706), SITE(67048)); truthy(t102028) ? t102028 : TX(517); }), undefined, undefined, tone3_50533, glow4_50534), ({ Value t102030 = ({ const Value t102029 = get(c2_50551, NM(386), SITE(67049)); truthy(t102029) ? t102029 : TX(517); }); f7280(t102030, get(c2_50551, NM(386), SITE(67050)), undefined, tone3_50533, glow4_50534); })}); set(c2_50551, NM(1219), t102031, SITE(67051)); t102031; });
continue;
}
}
const Value t102032 = c2_50551; needObject(t102032); Value X_50552 = get(t102032, NM(7), SITE(67052)); Value Y_50553 = get(t102032, NM(271), SITE(67053)); Value r_50554 = get(t102032, NM(158), SITE(67054)); Value I2_50555 = ({ const Value t102034 = ({ Value t102033 = get(c2_50551, NM(269), SITE(67055)); f7280(t102033, get(c2_50551, NM(146), SITE(67056)), undefined, tone3_50533, glow4_50534); }); set(c2_50551, NM(2581), t102034, SITE(67057)); t102034; }); Value N8_50556 = ({ const Value t102035 = get(c2_50551, NM(146), SITE(67058)); truthy(t102035) ? t102035 : (truthy(get(c2_50551, NM(2630), SITE(67060))) ? null : get(c2_50551, NM(269), SITE(67059))); }); Value F7_50557 = get(c2_50551, NM(2630), SITE(67061));
(void)({ const Value t102039 = listed({({ Value t102037 = get(c2_50551, NM(2631), SITE(67062)); f7280(t102037, (truthy(glow4_50534) ? ({ const Value t102036 = get(c2_50551, NM(2632), SITE(67063)); truthy(t102036) ? t102036 : get(c2_50551, NM(2631), SITE(67064)); }) : null), undefined, tone3_50533, glow4_50534); }), f7280((truthy(({ const Value t102038 = get(c2_50551, NM(2630), SITE(67065)); truthy(t102038) ? t102038 : Value(equal(get(c2_50551, NM(2631), SITE(67066)), TX(5509))); })) ? TX(565) : TX(4190)), undefined, undefined, tone3_50533, glow4_50534), I2_50555}); set(c2_50551, NM(1219), t102039, SITE(67067)); t102039; });
Value face5_50558 = Value(function(w7281, "face5", 2, {x_50532, X_50552, Y_50553, r_50554, ink2_50541, F7_50557, tone3_50533, glow4_50534}, 2));
if (equal(get(c2_50551, NM(164), SITE(67068)), TX(6481))) {
{
if (truthy(get(c2_50551, NM(296), SITE(67069)))) {
(void)({ const Value t102041 = (less(glow4_50534, Value(0.02), 1) ? ({ Value t102040 = element(get(c2_50551, NM(296), SITE(67070)), 0.0); f7280(t102040, element(get(c2_50551, NM(296), SITE(67071)), 1.0), undefined, tone3_50533, glow4_50534); }) : Value(0.0)); set(c2_50551, NM(653), t102041, SITE(67072)); t102041; });
}
if (!equal(get(c2_50551, NM(386), SITE(67073)), Value(0.0))) {
{
(void)({ const Value t102042 = p_50539; ({ const Value t102043[] = {Value((num(X_50552) - (num(get(c2_50551, NM(4), SITE(67074))) / 2.0))), Value((num(Y_50553) - (num(get(c2_50551, NM(203), SITE(67075))) / 2.0))), get(c2_50551, NM(4), SITE(67076)), get(c2_50551, NM(203), SITE(67077)), Value(0.5), (truthy(get(c2_50551, NM(386), SITE(67082))) ? (truthy(on13_50535) ? ({ Value t102045 = get(c2_50551, NM(386), SITE(67078)); f7280(t102045, ({ const Value t102044 = get(c2_50551, NM(2633), SITE(67079)); truthy(t102044) ? t102044 : get(c2_50551, NM(386), SITE(67080)); }), undefined, tone3_50533, glow4_50534); }) : f7280(get(c2_50551, NM(706), SITE(67081)), undefined, undefined, tone3_50533, glow4_50534)) : f7280(TX(5948), undefined, undefined, tone3_50533, glow4_50534))}; invoke(t102042, NM(113), SITE(67083), t102043, uint32_t(6)); }); });
(void)({ Value t102047 = get(p_50539, NM(7), SITE(67084)); ({ const Value t102046 = f7280(TX(6483), undefined, undefined, tone3_50533, glow4_50534); set(t102047, NM(179), t102046, SITE(67085)); t102046; }); });
(void)({ const double t102048 = 0.15; set(get(p_50539, NM(7), SITE(67086)), NM(183), Value(t102048), SITE(67087)); t102048; });
(void)({ const Value t102049 = get(p_50539, NM(7), SITE(67088)); invoke(t102049, NM(184), SITE(67089), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_50551, NM(164), SITE(67090)), TX(6482))) {
{
(void)({ const Value t102050 = self; ({ const Value t102051[] = {p_50539, c2_50551, ink2_50541, on13_50535}; invoke(t102050, NM(2607), SITE(67091), t102051, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_50551, NM(113), SITE(67092)))) {
{
(void)({ const Value t102052 = p_50539; ({ const Value t102053[] = {Value((num(X_50552) - (num(element(get(c2_50551, NM(113), SITE(67093)), 0.0)) / 2.0))), Value((num(Y_50553) - (num(element(get(c2_50551, NM(113), SITE(67094)), 1.0)) / 2.0))), element(get(c2_50551, NM(113), SITE(67095)), 0.0), element(get(c2_50551, NM(113), SITE(67096)), 1.0), Value(0.5), ({ Value t102057 = element(get(c2_50551, NM(160), SITE(67097)), 1.0); f7280(t102057, ({ Value t102055; t102055 = ({ const Value t102056 = F7_50557; if (t102056.none()) goto L102054; element(t102056, 1.0); }); L102054: t102055; }), undefined, tone3_50533, glow4_50534); })}; invoke(t102052, NM(113), SITE(67098), t102053, uint32_t(6)); }); });
(void)({ const Value t102058 = f7280(TX(5652), undefined, undefined, tone3_50533, glow4_50534); set(x_50532, NM(179), t102058, SITE(67099)); t102058; });
(void)({ const double t102059 = 0.15; set(x_50532, NM(183), Value(t102059), SITE(67100)); t102059; });
(void)({ const Value t102060 = x_50532; invoke(t102060, NM(184), SITE(67101), nullptr, uint32_t(0)); });
(void)({ const Value t102061 = x_50532; invoke(t102061, NM(35), SITE(67102), nullptr, uint32_t(0)); });
(void)({ const Value t102062 = p_50539; ({ const Value t102063[] = {listed({Value((num(X_50552) - (num(element(get(c2_50551, NM(113), SITE(67103)), 0.0)) / 2.0))), Value((num(Y_50553) - (num(element(get(c2_50551, NM(113), SITE(67104)), 1.0)) / 2.0))), add(X_50552, Value((num(element(get(c2_50551, NM(113), SITE(67105)), 0.0)) / 2.0))), Value((num(Y_50553) - (num(element(get(c2_50551, NM(113), SITE(67106)), 1.0)) / 2.0))), add(X_50552, Value((num(element(get(c2_50551, NM(113), SITE(67107)), 0.0)) / 2.0))), add(Y_50553, Value((num(element(get(c2_50551, NM(113), SITE(67108)), 1.0)) / 2.0))), Value((num(X_50552) - (num(element(get(c2_50551, NM(113), SITE(67109)), 0.0)) / 2.0))), add(Y_50553, Value((num(element(get(c2_50551, NM(113), SITE(67110)), 1.0)) / 2.0)))})}; invoke(t102062, NM(274), SITE(67111), t102063, uint32_t(1)); }); });
(void)({ const Value t102064 = x_50532; invoke(t102064, NM(317), SITE(67112), nullptr, uint32_t(0)); });
(void)({ const Value t102065 = self; ({ const Value t102066[] = {p_50539, c2_50551, ink2_50541}; invoke(t102065, NM(176), SITE(67113), t102066, uint32_t(3)); }); });
(void)({ const Value t102067 = x_50532; invoke(t102067, NM(40), SITE(67114), nullptr, uint32_t(0)); });
if (((num(kc_50536) * num(element(get(c2_50551, NM(113), SITE(67115)), 1.0))) > 15.0)) {
(void)({ const Value t102068 = self; ({ const Value t102069[] = {p_50539, c2_50551, ink2_50541}; invoke(t102068, NM(503), SITE(67116), t102069, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_50551, NM(305), SITE(67117))) && !truthy(get(c2_50551, NM(1203), SITE(67118))))) {
{
if (equal(get(c2_50551, NM(227), SITE(67119)), TX(363))) {
{
Value g_50562 = ({ const Value t102070 = x_50532; ({ const Value t102071[] = {Value((num(X_50552) - (num(r_50554) * 0.6))), Value((num(Y_50553) - num(r_50554))), add(X_50552, Value((num(r_50554) * 0.6))), add(Y_50553, r_50554)}; invoke(t102070, NM(295), SITE(67120), t102071, uint32_t(4)); }); });
(void)({ const Value t102072 = listed({listed({Value(0.0), TX(6484)}), listed({Value(0.24), TX(5594)}), listed({Value(0.45), TX(5661)}), listed({Value(0.6), TX(6071)}), listed({Value(0.8), TX(6485)}), listed({Value(1.0), TX(6486)})}); ({ const Value t102073[] = {Value(function(w7282, "", 1, {g_50562, ink2_50541, tone3_50533, glow4_50534}, 2))}; invoke(t102072, NM(21), SITE(67121), t102073, uint32_t(1)); }); });
(void)({ const Value t102074 = p_50539; ({ const Value t102075[] = {X_50552, Y_50553, Value((num(r_50554) * 1.12)), g_50562}; invoke(t102074, NM(262), SITE(67122), t102075, uint32_t(4)); }); });
(void)({ const Value t102076 = p_50539; ({ const Value t102077[] = {X_50552, Y_50553, Value((num(r_50554) * 1.02)), f7280(TX(5280), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102076, NM(262), SITE(67123), t102077, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_50551, NM(227), SITE(67124)), TX(2602)) || equal(get(c2_50551, NM(227), SITE(67125)), TX(6487)))) {
{
Value g_50565 = ({ const Value t102078 = x_50532; ({ const Value t102079[] = {X_50552, Value((num(Y_50553) - num(r_50554))), X_50552, add(Y_50553, r_50554)}; invoke(t102078, NM(295), SITE(67126), t102079, uint32_t(4)); }); });
(void)({ const Value t102080 = listed({listed({Value(0.0), TX(6488)}), listed({Value(0.5), TX(5260)}), listed({Value(1.0), TX(6489)})}); ({ const Value t102081[] = {Value(function(w7283, "", 1, {g_50565, ink2_50541, tone3_50533, glow4_50534}, 2))}; invoke(t102080, NM(21), SITE(67127), t102081, uint32_t(1)); }); });
(void)({ const Value t102082 = p_50539; ({ const Value t102083[] = {X_50552, Y_50553, Value((num(r_50554) * (equal(get(c2_50551, NM(227), SITE(67128)), TX(6487)) ? 1.045 : 1.07))), g_50565}; invoke(t102082, NM(262), SITE(67129), t102083, uint32_t(4)); }); });
(void)({ const Value t102084 = p_50539; ({ const Value t102085[] = {X_50552, Y_50553, Value((num(r_50554) * 0.995)), f7280(TX(5263), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102084, NM(262), SITE(67130), t102085, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_50551, NM(227), SITE(67131)), TX(242))) {
{
(void)({ const Value t102086 = p_50539; ({ const Value t102087[] = {X_50552, Y_50553, Value((num(r_50554) * 1.06)), f7280(TX(5263), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102086, NM(262), SITE(67132), t102087, uint32_t(4)); }); });
(void)({ const Value t102088 = p_50539; ({ const Value t102089[] = {X_50552, Y_50553, Value((num(r_50554) * 1.045)), Value((num(r_50554) * 0.025)), f7280(TX(5457), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102088, NM(48), SITE(67133), t102089, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_50551, NM(227), SITE(67134)), TX(6490))) {
{
(void)({ const Value t102090 = p_50539; ({ const Value t102091[] = {X_50552, Y_50553, Value((num(r_50554) * 1.05)), f7280(TX(5263), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102090, NM(262), SITE(67135), t102091, uint32_t(4)); }); });
(void)({ const Value t102092 = p_50539; ({ const Value t102093[] = {X_50552, Y_50553, Value((num(r_50554) * 1.03)), Value(({ double t102094 = (num(r_50554) * 0.03); Jmax(t102094, (0.8 / num(kc_50536))); })), f7280(TX(6491), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102092, NM(48), SITE(67136), t102093, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t102095 = p_50539; ({ const Value t102096[] = {X_50552, Y_50553, r_50554, ({ Arr* t102097 = array(1); spread(t102097, get(c2_50551, NM(160), SITE(67137))); const Value t102097r = call(face5_50558, undefined, t102097->a, uint32_t(t102097->n)); keep(t102097); t102097r; })}; invoke(t102095, NM(262), SITE(67138), t102096, uint32_t(4)); }); });
if (equal(get(c2_50551, NM(227), SITE(67139)), TX(840))) {
(void)({ const Value t102098 = p_50539; ({ const Value t102099[] = {X_50552, Y_50553, r_50554, Value(Jmax(0.14, (0.7 / num(kc_50536)))), f7280(TX(6492), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102098, NM(48), SITE(67140), t102099, uint32_t(5)); }); });
}
if (truthy(get(c2_50551, NM(371), SITE(67141)))) {
{
(void)({ const Value t102100 = x_50532; invoke(t102100, NM(35), SITE(67142), nullptr, uint32_t(0)); });
(void)({ const Value t102101 = x_50532; invoke(t102101, NM(180), SITE(67143), nullptr, uint32_t(0)); });
(void)({ const Value t102102 = x_50532; ({ const Value t102103[] = {X_50552, Y_50553, Value((num(r_50554) * 0.97)), Value(0.0), Value(G.TAU3_179)}; invoke(t102102, NM(196), SITE(67144), t102103, uint32_t(5)); }); });
(void)({ const Value t102104 = x_50532; invoke(t102104, NM(317), SITE(67145), nullptr, uint32_t(0)); });
(void)({ const Value t102105 = p_50539; ({ const Value t102106[] = {Value((num(X_50552) - num(r_50554))), add(Y_50553, Value((num(r_50554) * 0.25))), Value((2.0 * num(r_50554))), r_50554, f7280(get(c2_50551, NM(371), SITE(67146)), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102105, NM(245), SITE(67147), t102106, uint32_t(5)); }); });
(void)({ const Value t102107 = x_50532; invoke(t102107, NM(40), SITE(67148), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_50551, NM(164), SITE(67149)), TX(5173))) {
{
{ double i_50569 = 0.0;
for (; (i_50569 < 12.0); (i_50569 = (i_50569 + 1.0))) {
{
double a2_50570 = (({ double t102109 = i_50569; (t102109 * G.TAU3_179); }) / 12.0); double C6_50571 = std::cos(a2_50570); double s2_50572 = std::sin(a2_50570); double w_50573 = ({ double t102110 = (num(r_50554) * (truthy(Jmod(i_50569, 3.0)) ? 0.035 : 0.06)); Jmax(t102110, (0.7 / num(kc_50536))); });
(void)({ const Value t102111 = p_50539; ({ const Value t102112[] = {I2_50555, Value(w_50573), add(X_50552, Value(((C6_50571 * num(r_50554)) * 0.92))), add(Y_50553, Value(((s2_50572 * num(r_50554)) * 0.92))), add(X_50552, Value(({ double t102113 = (C6_50571 * num(r_50554)); (t102113 * (truthy(Jmod(i_50569, 3.0)) ? 0.8 : 0.72)); }))), add(Y_50553, Value(({ double t102114 = (s2_50572 * num(r_50554)); (t102114 * (truthy(Jmod(i_50569, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t102111, NM(49), SITE(67150), t102112, uint32_t(6)); }); });
}
} }
double h4_50568 = (5.2 / num(kc_50536));
if ((h4_50568 < (num(r_50554) * 0.34))) {
for (Walk t102115(listed({listed({TX(6493), Value((-90.0))}), listed({TX(6494), Value(0.0)}), listed({TX(5246), Value(90.0)}), listed({TX(14), Value(180.0)})})); t102115.next();) { const Value t102116 = listOf(t102115.now()); Value s2_50574 = element(t102116, 0.0); Value a2_50575 = element(t102116, 1.0);
(void)({ const Value t102117 = self; ({ const Value t102118[] = {p_50539, s2_50574, add(X_50552, Value(({ double t102119 = std::cos(((num(a2_50575) * M_PI) / 180.0)); (t102119 * ((num(r_50554) * 0.7) - (h4_50568 * 0.55))); }))), add(Y_50553, Value(({ double t102120 = std::sin(((num(a2_50575) * M_PI) / 180.0)); (t102120 * ((num(r_50554) * 0.7) - (h4_50568 * 0.55))); }))), Value(h4_50568), I2_50555, get(c2_50551, NM(152), SITE(67151))}; invoke(t102117, NM(1808), SITE(67152), t102118, uint32_t(7)); }); });
}
}
(void)({ const Value t102121 = self; ({ const Value t102122[] = {x_50532, c2_50551}; invoke(t102121, NM(480), SITE(67153), t102122, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_50551, NM(164), SITE(67154)), TX(981))) {
continue;
}
if (truthy(get(c2_50551, NM(2040), SITE(67155)))) {
(void)({ const Value t102123 = self; ({ const Value t102124[] = {p_50539, c2_50551, ink2_50541, on13_50535}; invoke(t102123, NM(2132), SITE(67156), t102124, uint32_t(4)); }); });
} else {
{
(void)({ const Value t102125 = self; ({ const Value t102126[] = {p_50539, c2_50551, ink2_50541}; invoke(t102125, NM(176), SITE(67157), t102126, uint32_t(3)); }); });
(void)({ const Value t102127 = self; ({ const Value t102128[] = {p_50539, c2_50551, ink2_50541}; invoke(t102127, NM(503), SITE(67158), t102128, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_50551, NM(305), SITE(67159))) && !truthy(get(c2_50551, NM(1203), SITE(67160)))) && !equal(get(c2_50551, NM(227), SITE(67161)), TX(840)))) {
(void)({ const Value t102129 = self; ({ const Value t102130[] = {x_50532, c2_50551}; invoke(t102129, NM(480), SITE(67162), t102130, uint32_t(2)); }); });
}
}
}
return undefined;
}
// ea 9665
Value w7466(const Call& c) { (void)c;     Value p_51514 = c[0]; 
return ({ const Value t104291 = Value((num(p_51514) * 104.6)); ({ const Value t104292[] = {Value(1.0)}; invoke(t104291, NM(195), SITE(69004), t104292, uint32_t(1)); }); });
}
// busy 9920
Value w7494(const Call& c) { Globals& G = *now_; (void)c;     Value h4_51591 = c[0]; Value late3_51592 = c[1]; 
double u_51593 = Jmod((Jmod(num(h4_51591), 24.0) + 24.0), 24.0); double day17_51594 = ({ Value t104387 = ({ const Value t104385[] = {Value(u_51593), Value(5.4), Value(9.0)}; call(G.ease_259, undefined, t104385, uint32_t(3)); }); (num(t104387) * (1.0 - num(({ const Value t104386[] = {Value(u_51593), Value(18.5), Value((truthy(late3_51592) ? 27.0 : 23.5))}; call(G.ease_259, undefined, t104386, uint32_t(3)); })))); }); double eve6_51595 = (truthy(late3_51592) ? ((num(({ const Value t104388[] = {Value(u_51593), Value(17.0), Value(20.5)}; call(G.ease_259, undefined, t104388, uint32_t(3)); })) * 0.5) + ((u_51593 < 3.0) ? (0.6 * (1.0 - (u_51593 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t104389[] = {Value(((0.05 + (0.95 * day17_51594)) + eve6_51595)), Value(0.04), Value(1.3)}; call(G.clamp4_256, undefined, t104389, uint32_t(3)); });
}
// r 11937
Value f7585(double n3_51903, Value sd_51900, Value i_51897) { Globals& G = *now_; 
return ({ const Value t104834[] = {sd_51900, Value((2600.0 + n3_51903)), i_51897}; call(G.hash_260, undefined, t104834, uint32_t(3)); });
}
// near 12330
Value w7607(const Call& c) { (void)c;     Value K_52021 = c[0]; 
return ({ const Value t105057 = global(NM(51), SITE(69613)); ({ const Value t105058[] = {Value(function(w7608, "", 1, {K_52021}, 2)), made(SHAPE(529), {Value(function(w7609, "sun", 1, {K_52021}, 2))})}; invoke(t105057, NM(454), SITE(69614), t105058, uint32_t(2)); }); });
}
// function 12335
Value w7614(const Call& c) { (void)c;   const Value c2_52030 = c.fn->held_()[0]; const Value X_52031 = c.fn->held_()[1]; const Value Y_52032 = c.fn->held_()[2]; const Value x_52025 = c.fn->held_()[3]; const Value m3_52027 = c.fn->held_()[4]; const Value dir_52029 = c.fn->held_()[5]; const Value y_52026 = c.fn->held_()[6];  const Value t105085 = listOf(c[0]); Value a2_52038 = element(t105085, 0.0); Value b_52039 = element(t105085, 1.0); Value i_52040 = c[1]; 
return ({ const Value t105086 = c2_52030; const Value t105087 = element(t105086, (truthy(i_52040) ? TX(116) : TX(117))); ({ const Value t105088[] = {f7611(a2_52038, x_52025, m3_52027, dir_52029), Value(f7612(b_52039, y_52026, m3_52027))}; call(t105087, t105086, t105088, uint32_t(2)); }); });
}
// at15 13494
double f7712(Value p_52655, Value l_52650, Value T5_52651) { 
return ({ double t106694 = ({ Value t106693 = get(p_52655, NM(7), SITE(70635)); (num(t106693) - num(get(element(l_52650, 0.0), NM(7), SITE(70636)))); }); (t106694 / num(get(T5_52651, NM(265), SITE(70637)))); });
}
// cows 15441
Value w7932(const Call& c) { (void)c;     Value K_53735 = c[0]; Value q2_53736 = c[1]; 
(void)({ const Value t109495 = K_53735; ({ const Value t109496[] = {q2_53736, TX(6646), made(SHAPE(1309), {Value(true), listed({listed({TX(6647), null}), listed({TX(6648), null}), listed({TX(6649), null}), listed({TX(6650), TX(6651)}), listed({TX(6652), TX(6651)}), listed({TX(6653), null})})})}; invoke(t109495, NM(1485), SITE(72474), t109496, uint32_t(3)); }); });
return undefined;
}
// snowman 15732
Value w7948(const Call& c) { Globals& G = *now_; (void)c;     Value K_53865 = c[0]; Value q2_53866 = c[1]; Value T5_53867 = c[2]; 
const Value t109970 = K_53865; needObject(t109970); Value c2_53868 = get(t109970, NM(160), SITE(72846)); Value css12_53869 = get(t109970, NM(263), SITE(72847)); Value L3_53870 = get(t109970, NM(192), SITE(72848)); const Value t109971 = T5_53867; needObject(t109971); Value x_53871 = get(t109971, NM(7), SITE(72849)); Value y_53872 = get(t109971, NM(8), SITE(72850)); Value m3_53873 = get(t109971, NM(265), SITE(72851));
(void)({ const Value t109972 = T5_53867; ({ const Value t109973[] = {x_53871, y_53872, Value(0.7)}; invoke(t109972, NM(341), SITE(72852), t109973, uint32_t(3)); }); });
(void)({ const Value t109977 = ({ const Value t109974[] = {({ const Value t109975 = K_53865; ({ const Value t109976[] = {get(L3_53870, NM(79), SITE(72853)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L3_53870, NM(293), SITE(72854))))))}; invoke(t109975, NM(264), SITE(72855), t109976, uint32_t(3)); }); })}; call(css12_53869, undefined, t109974, uint32_t(1)); }); set(c2_53868, NM(27), t109977, SITE(72856)); t109977; });
(void)({ const Value t109978 = get(T5_53867, NM(269), SITE(72857)); set(c2_53868, NM(179), t109978, SITE(72858)); t109978; });
(void)({ const double t109979 = 0.9; set(c2_53868, NM(183), Value(t109979), SITE(72859)); t109979; });
for (Walk t109980(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t109980.next();) { const Value t109981 = listOf(t109980.now()); Value b_53874 = element(t109981, 0.0); Value r_53875 = element(t109981, 1.0);
{
(void)({ const Value t109982 = c2_53868; invoke(t109982, NM(180), SITE(72860), nullptr, uint32_t(0)); });
(void)({ const Value t109983 = c2_53868; ({ const Value t109984[] = {x_53871, Value((num(y_53872) - (num(b_53874) * num(m3_53873)))), Value((num(r_53875) * num(m3_53873))), Value(0.0), Value(G.TAU11_676)}; invoke(t109983, NM(196), SITE(72861), t109984, uint32_t(5)); }); });
(void)({ const Value t109985 = c2_53868; invoke(t109985, NM(182), SITE(72862), nullptr, uint32_t(0)); });
(void)({ const Value t109986 = c2_53868; invoke(t109986, NM(184), SITE(72863), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109989 = ({ const Value t109987 = T5_53867; ({ const Value t109988[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t109987, NM(182), SITE(72864), t109988, uint32_t(1)); }); }); set(c2_53868, NM(27), t109989, SITE(72865)); t109989; });
(void)({ const Value t109990 = c2_53868; invoke(t109990, NM(180), SITE(72866), nullptr, uint32_t(0)); });
(void)({ const Value t109991 = c2_53868; ({ const Value t109992[] = {x_53871, Value((num(y_53872) - (1.86 * num(m3_53873))))}; invoke(t109991, NM(187), SITE(72867), t109992, uint32_t(2)); }); });
(void)({ const Value t109993 = c2_53868; ({ const Value t109994[] = {add(x_53871, Value((0.38 * num(m3_53873)))), Value((num(y_53872) - (1.8 * num(m3_53873))))}; invoke(t109993, NM(186), SITE(72868), t109994, uint32_t(2)); }); });
(void)({ const Value t109995 = c2_53868; ({ const Value t109996[] = {x_53871, Value((num(y_53872) - (1.77 * num(m3_53873))))}; invoke(t109995, NM(186), SITE(72869), t109996, uint32_t(2)); }); });
(void)({ const Value t109997 = c2_53868; invoke(t109997, NM(182), SITE(72870), nullptr, uint32_t(0)); });
(void)({ const Value t109998 = TX(600); set(c2_53868, NM(27), t109998, SITE(72871)); t109998; });
(void)({ const Value t109999 = c2_53868; ({ const Value t110000[] = {Value((num(x_53871) - (0.28 * num(m3_53873)))), Value((num(y_53872) - (2.14 * num(m3_53873)))), Value((0.56 * num(m3_53873))), Value((0.08 * num(m3_53873)))}; invoke(t109999, NM(46), SITE(72872), t110000, uint32_t(4)); }); });
(void)({ const Value t110001 = c2_53868; ({ const Value t110002[] = {Value((num(x_53871) - (0.2 * num(m3_53873)))), Value((num(y_53872) - (2.5 * num(m3_53873)))), Value((0.4 * num(m3_53873))), Value((0.38 * num(m3_53873)))}; invoke(t110001, NM(46), SITE(72873), t110002, uint32_t(4)); }); });
for (Walk t110003(listed({Value(1.15), Value(1.38)})); t110003.next();) { Value b_53876 = t110003.now();
(void)({ const Value t110004 = c2_53868; ({ const Value t110005[] = {add(x_53871, Value((0.02 * num(m3_53873)))), Value((num(y_53872) - (num(b_53876) * num(m3_53873)))), Value(1.5), Value(1.5)}; invoke(t110004, NM(46), SITE(72874), t110005, uint32_t(4)); }); });
}
if (less(get(get(K_53865, NM(192), SITE(72875)), NM(378), SITE(72876)), Value((-2.0)), 1)) {
{
(void)({ const Value t110006 = K_53865; ({ const Value t110007[] = {add(get(q2_53866, NM(78), SITE(72877)), Value(1.6)), get(q2_53866, NM(139), SITE(72878)), ({ const Value t110008[] = {K_53865, get(q2_53866, NM(141), SITE(72879)), made(SHAPE(4), {TX(951), Value((-1.0))})}; call(G.kid_694, undefined, t110008, uint32_t(3)); })}; invoke(t110006, NM(157), SITE(72880), t110007, uint32_t(3)); }); });
(void)({ const Value t110009 = K_53865; ({ const Value t110010[] = {Value((num(get(q2_53866, NM(78), SITE(72881))) - 1.5)), get(q2_53866, NM(139), SITE(72882)), ({ const Value t110011[] = {K_53865, add(get(q2_53866, NM(141), SITE(72883)), Value(1.0)), made(SHAPE(4), {TX(1291), Value(1.0)})}; call(G.kid_694, undefined, t110011, uint32_t(3)); })}; invoke(t110009, NM(157), SITE(72884), t110010, uint32_t(3)); }); });
}
}
return undefined;
}
// marshchurch 16931
Value w8008(const Call& c) { Globals& G = *now_; (void)c;     Value K_54399 = c[0]; Value i_54400 = c[1]; Value T5_54401 = c[2]; 
Value P15_54402 = f139(K_54399, T5_54401, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t111668 = T5_54401; ({ const Value t111669[] = {Value(1.0)}; invoke(t111668, NM(158), SITE(74034), t111669, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_54403 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t111670 = P15_54402; ({ const Value t111671[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_464, Value(0.0)}; invoke(t111670, NM(96), SITE(74035), t111671, uint32_t(8)); }); });
(void)({ const Value t111672 = P15_54402; ({ const Value t111673[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_54400, NM(137), SITE(74036)), made(SHAPE(1329), {Value(1.0), white2_54403})}; invoke(t111672, NM(284), SITE(74037), t111673, uint32_t(10)); }); });
(void)({ const Value t111674 = P15_54402; ({ const Value t111675[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t111674, NM(113), SITE(74038), t111675, uint32_t(5)); }); });
Value l_54404 = Value(array());
{ double e_54405 = 1.0;
for (; (e_54405 < 8.0); (e_54405 = (e_54405 + 1.0))) {
(void)({ const Value t111677 = l_54404; ({ const Value t111678[] = {listed({listed({Value(((-13.0) + e_54405)), Value(0.0)}), listed({Value(((-13.0) + e_54405)), Value(11.0)})})}; invoke(t111677, NM(2), SITE(74039), t111678, uint32_t(1)); }); });
} }
(void)({ const Value t111679 = P15_54402; ({ const Value t111680[] = {l_54404, get(P15_54402, NM(269), SITE(74040)), Value(0.5)}; invoke(t111679, NM(276), SITE(74041), t111680, uint32_t(3)); }); });
(void)({ const Value t111681 = P15_54402; ({ const Value t111682[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t111683 = P15_54402; ({ const Value t111684[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t111683, NM(279), SITE(74042), t111684, uint32_t(1)); }); })}; invoke(t111681, NM(275), SITE(74043), t111682, uint32_t(2)); }); });
(void)({ const Value t111685 = P15_54402; ({ const Value t111686[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_54402, NM(269), SITE(74044)), Value(0.9)}; invoke(t111685, NM(276), SITE(74045), t111686, uint32_t(3)); }); });
(void)({ const Value t111687 = P15_54402; ({ const Value t111688[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_54403, Value(false)}; invoke(t111687, NM(262), SITE(74046), t111688, uint32_t(5)); }); });
(void)({ const Value t111689 = P15_54402; ({ const Value t111690[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t111689, NM(282), SITE(74047), t111690, uint32_t(3)); }); });
(void)({ const Value t111691 = P15_54402; ({ const Value t111692[] = {Value(30.0), Value(0.0), Value(14.0), TX(91), Value(1.0)}; invoke(t111691, NM(291), SITE(74048), t111692, uint32_t(5)); }); });
(void)({ const Value t111693 = P15_54402; ({ const Value t111694[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(91), Value(3.0)}; invoke(t111693, NM(291), SITE(74049), t111694, uint32_t(5)); }); });
return undefined;
}
// r 18589
Value w8140(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_55294 = c.fn->held_()[0];  Value n3_55297 = c[0]; 
return ({ const Value t114136[] = {Value(double(i32((num(h4_55294) * 999.0)) | i32(0.0))), n3_55297}; call(G.hash_260, undefined, t114136, uint32_t(2)); });
}
// hopharvest 19391
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value K_55546 = c[0]; Value q2_55547 = c[1]; Value T5_55548 = c[2]; 
Value doy_55549 = ({ const Value t114658[] = {K_55546}; call(G.doyOf_468, undefined, t114658, uint32_t(1)); }); Value P15_55550 = f139(K_55546, T5_55548, undefined); bool on13_55551 = (less(doy_55549, Value(236.0), 1) && less(doy_55549, Value(264.0), 0));
if ((on13_55551 && less(get(get(K_55546, NM(192), SITE(75869)), NM(378), SITE(75870)), Value((-2.0)), 1))) {
{
(void)({ const Value t114659 = K_55546; ({ const Value t114660[] = {made(SHAPE(1320), {TX(1881), get(q2_55547, NM(78), SITE(75871)), Value(1.0), Value(0.0), Value(4.2), TX(6727), Value(0.0), Value(1.0)}), get(q2_55547, NM(139), SITE(75872)), get(T5_55548, NM(1473), SITE(75873))}; invoke(t114659, NM(1513), SITE(75874), t114660, uint32_t(3)); }); });
(void)({ const Value t114661 = P15_55550; ({ const Value t114662[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t114661, NM(113), SITE(75875), t114662, uint32_t(5)); }); });
for (Walk t114663(listed({Value((-7.6)), Value((-4.0))})); t114663.next();) { Value a2_55552 = t114663.now();
(void)({ const Value t114664 = P15_55550; ({ const Value t114665[] = {a2_55552, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t114664, NM(262), SITE(75876), t114665, uint32_t(4)); }); });
}
(void)({ const Value t114666 = P15_55550; ({ const Value t114667[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t114666, NM(275), SITE(75877), t114667, uint32_t(2)); }); });
(void)({ const Value t114668[] = {K_55546, q2_55547, Value((-9.6)), made(SHAPE(1349), {TX(951), Value(1.0), Value(2.0), TX(6712)})}; call(G.one2_783, undefined, t114668, uint32_t(4)); });
(void)({ const Value t114669[] = {K_55546, q2_55547, Value(3.4), made(SHAPE(4), {TX(1291), Value((-1.0))}), Value(1.0)}; call(G.one2_783, undefined, t114669, uint32_t(5)); });
}
} else {
{
(void)({ const Value t114670 = P15_55550; ({ const Value t114671[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t114670, NM(113), SITE(75878), t114671, uint32_t(5)); }); });
{ double e_55553 = 0.0;
for (; (e_55553 < 3.0); (e_55553 = (e_55553 + 1.0))) {
(void)({ const Value t114673 = P15_55550; ({ const Value t114674[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_55553 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_55553 * 0.3)))})})}), get(P15_55550, NM(269), SITE(75879)), Value(0.7)}; invoke(t114673, NM(276), SITE(75880), t114674, uint32_t(3)); }); });
} }
(void)({ const Value t114675 = P15_55550; ({ const Value t114676[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t114675, NM(276), SITE(75881), t114676, uint32_t(3)); }); });
}
}
return undefined;
}
// function 19947
Value w8254(const Call& c) { (void)c;   const Value h4_55869 = c.fn->held_()[0];  Value s2_55870 = c[0]; 
Value l_55871 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_55872 = (0.13 + (0.07 * num(({ const Value t115603[] = {s2_55870, Value(1.0)}; call(h4_55869, undefined, t115603, uint32_t(2)); }))));
{ double i_55873 = 1.0;
for (; (i_55873 < 7.0); (i_55873 = (i_55873 + 1.0))) {
(void)({ const Value t115605 = l_55871; ({ const Value t115606[] = {listed({Value(({ double t115608 = ((-w_55872) * std::sin((M_PI * (0.16 + ((0.84 * i_55873) / 7.0))))); (t115608 * (0.8 + (0.4 * num(({ const Value t115607[] = {s2_55870, Value(i_55873)}; call(h4_55869, undefined, t115607, uint32_t(2)); }))))); })), Value((i_55873 / 7.0))})}; invoke(t115605, NM(2), SITE(76447), t115606, uint32_t(1)); }); });
} }
(void)({ const Value t115609 = l_55871; ({ const Value t115610[] = {listed({Value(0.02), Value(1.0)})}; invoke(t115609, NM(2), SITE(76448), t115610, uint32_t(1)); }); });
{ double i_55874 = 6.0;
for (; (i_55874 > 0.0); (i_55874 = (i_55874 - 1.0))) {
(void)({ const Value t115612 = l_55871; ({ const Value t115613[] = {listed({Value(({ double t115615 = (w_55872 * std::sin((M_PI * (0.16 + ((0.84 * i_55874) / 7.0))))); (t115615 * (0.8 + (0.4 * num(({ const Value t115614[] = {s2_55870, Value(i_55874), Value(2.0)}; call(h4_55869, undefined, t115614, uint32_t(3)); }))))); })), Value((i_55874 / 7.0))})}; invoke(t115612, NM(2), SITE(76449), t115613, uint32_t(1)); }); });
} }
(void)({ const Value t115616 = l_55871; ({ const Value t115617[] = {listed({Value(0.06), Value(0.0)})}; invoke(t115616, NM(2), SITE(76450), t115617, uint32_t(1)); }); });
return l_55871;
}
// draw 22998
Value w8369(const Call& c) { (void)c;     Value x_56313 = c[0]; Value w_56314 = c[1]; Value h4_56315 = c[2]; 
Value g_56316 = ({ const Value t116257 = x_56313; ({ const Value t116258[] = {Value(0.0), Value(0.0), Value(0.0), h4_56315}; invoke(t116257, NM(295), SITE(76709), t116258, uint32_t(4)); }); });
(void)({ const Value t116259 = listed({listed({TX(6824), Value(0.0)}), listed({TX(6825), Value(0.34)}), listed({TX(6826), Value(0.47)}), listed({TX(6827), Value(0.53)}), listed({TX(6828), Value(0.75)}), listed({TX(6829), Value(1.0)})}); ({ const Value t116260[] = {Value(function(w8370, "", 1, {g_56316}, 2))}; invoke(t116259, NM(21), SITE(76710), t116260, uint32_t(1)); }); });
(void)({ const Value t116261 = g_56316; set(x_56313, NM(27), t116261, SITE(76711)); t116261; });
(void)({ const Value t116262 = x_56313; ({ const Value t116263[] = {Value(0.0), Value(0.0), w_56314, h4_56315}; invoke(t116262, NM(46), SITE(76712), t116263, uint32_t(4)); }); });
return undefined;
}
// function 27912
Value w8471(const Call& c) { (void)c;   const Value a2_56629 = c.fn->held_()[0]; const Value b_56630 = c.fn->held_()[1]; const Value n3_56631 = c.fn->held_()[2]; const Value y_56632 = c.fn->held_()[3];  Value __56633 = c[0]; Value i_56634 = c[1]; 
return listed({add(a2_56629, Value(({ double t116932 = ((num(b_56630) - num(a2_56629)) * num(i_56634)); (t116932 / (num(n3_56631) - 1.0)); }))), y_56632});
}
// mine2 30244
Value w8639(const Call& c) { Globals& G = *now_; (void)c;     Value T5_57317 = c[0]; Value t118769 = c[1]; if (t118769.undef()) t118769 = get(T5_57317, NM(496), SITE(78914)); Value q2_57318 = t118769; 
return made(SHAPE(115), {get(T5_57317, NM(78), SITE(78915)), Value((-num(({ const Value t118770[] = {q2_57318, get(T5_57317, NM(581), SITE(78916))}; call(G.oursAt_273, undefined, t118770, uint32_t(2)); })))), (truthy(get(T5_57317, NM(773), SITE(78919))) ? get(get(T5_57317, NM(773), SITE(78917)), NM(767), SITE(78918)) : Value(0.0)), Value(((num(get(T5_57317, NM(59), SITE(78920))) / 2.0) - 0.1)), Value((num(({ const Value t118771[] = {T5_57317}; call(G.halfOf_1136, undefined, t118771, uint32_t(1)); })) - 0.02))});
}
// function 31044
Value w8724(const Call& c) { (void)c;     Value p_57796 = c[0]; Value q3_57797 = c[1]; 
return Value(({ Value t119878 = get(p_57796, NM(1175), SITE(80012)); (num(t119878) - num(get(q3_57797, NM(1175), SITE(80013)))); }));
}
// soonAt 31347
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value y_57920 = c[0]; Value u_57921 = c[1]; Value to2_57922 = c[2]; Value rate_57923 = c[3]; Value t_57924 = c[4]; 
double a2_57925 = Jmin(num(t_57924), 0.3); Value x_57926 = add(y_57920, Value((num(u_57921) * a2_57925))); double r_57927 = (num(rate_57923) * (num(t_57924) - a2_57925));
return add(x_57926, ({ const Value t120339[] = {Value((num(to2_57922) - num(x_57926))), Value((-r_57927)), Value(r_57927)}; call(G.clamp4_256, undefined, t120339, uint32_t(3)); }));
}
// thin 31620
Value w8768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_58047 = c[0]; 
(void)({ const Value t120720 = ({ const Value t120718 = get(self, NM(204), SITE(80894)); ({ const Value t120719[] = {Value(function(w8769, "", 1, {k_58047, self}, 2))}; invoke(t120718, NM(53), SITE(80895), t120719, uint32_t(1)); }); }); set(self, NM(204), t120720, SITE(80896)); t120720; });
return undefined;
}
// down 32624
Value w8821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58490 = c[0]; Value dt_58491 = c[1]; Value s2_58492 = c[2]; Value v_58493 = c[3]; const Value t122397 = c[4]; needObject(t122397); Value want_58494 = get(t122397, NM(2384), SITE(82914)); Value odd3_58495 = get(t122397, NM(2758), SITE(82915)); Value idler_58496 = get(t122397, NM(2759), SITE(82916)); Value inLane2_58497 = get(t122397, NM(2888), SITE(82917)); Value m3_58498 = get(t122397, NM(265), SITE(82918)); Value me_58499 = get(t122397, NM(994), SITE(82919)); Value q2_58500 = get(t122397, NM(726), SITE(82920)); 
if ((less(get(o_58490, NM(2883), SITE(82921)), Value(0.0), 1) && ({ Value t122399 = get(o_58490, NM(78), SITE(82922)); less(t122399, add(({ Value t122398 = add(s2_58492, me_58499); add(t122398, Value((num(get(o_58490, NM(59), SITE(82923))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t122403 = m3_58498; !truthy(t122403) ? t122403 : Value((std::fabs(({ Value t122402 = get(o_58490, NM(54), SITE(82924)); (num(t122402) - num(({ const Value t122400 = self; ({ const Value t122401[] = {o_58490, get(o_58490, NM(549), SITE(82925)), q2_58500}; invoke(t122400, NM(476), SITE(82926), t122401, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_58501 = less(get(o_58490, NM(145), SITE(82927)), Value(0.0), 1); Value B13_58502 = ({ const Value t122404 = self; ({ const Value t122405[] = {o_58490, (truthy(m3_58498) ? ({ const Value t122406 = self; ({ const Value t122407[] = {o_58490, Value((num(get(o_58490, NM(549), SITE(82928))) - 1.0)), q2_58500}; invoke(t122406, NM(476), SITE(82929), t122407, uint32_t(3)); }); }) : Value(0.0)), G.F2_1175}; invoke(t122404, NM(122), SITE(82930), t122405, uint32_t(3)); }); });
bool clear2_58503 = (((({ Value t122410 = get(B13_58502, NM(387), SITE(82931)); less(t122410, Value(({ double t122409 = (9.0 + (0.35 * num(get(o_58490, NM(188), SITE(82932))))); (t122409 + (Jmax(0.0, ({ Value t122408 = get(o_58490, NM(188), SITE(82933)); (num(t122408) - num(get(B13_58502, NM(2869), SITE(82934)))); })) * 6.0)); })), 1); }) && ({ Value t122413 = get(B13_58502, NM(653), SITE(82935)); less(t122413, Value(({ double t122412 = (4.0 + (0.16 * num(get(o_58490, NM(188), SITE(82936))))); (t122412 + (Jmax(0.0, ({ Value t122411 = get(B13_58502, NM(2868), SITE(82937)); (num(t122411) - num(get(o_58490, NM(188), SITE(82938)))); })) * 3.0)); })), 1); })) && less(get(o_58490, NM(2373), SITE(82939)), Value(1.2), 1)) && ((!truthy(m3_58498) || less(want_58494, add(get(B13_58502, NM(2869), SITE(82940)), Value(1.5)), 0)) || ({ Value t122417 = get(B13_58502, NM(387), SITE(82941)); less(t122417, Value(({ double t122416 = (34.0 + (({ Value t122414 = get(o_58490, NM(188), SITE(82942)); (num(t122414) * num(get(o_58490, NM(330), SITE(82943)))); }) * 1.35)); (t122416 + (Jmax(0.0, ({ Value t122415 = get(o_58490, NM(188), SITE(82944)); (num(t122415) - num(get(B13_58502, NM(2869), SITE(82945)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t122420 = ({ const Value t122419 = ({ const bool t122418 = !clear2_58503; !t122418 ? Value(t122418) : m3_58498; }); !truthy(t122419) ? t122419 : Value(less(get(o_58490, NM(2373), SITE(82946)), Value(0.6), 1)); }); !truthy(t122420) ? t122420 : Value(!truthy(get(o_58490, NM(743), SITE(82947)))); }))) {
{
Value C6_58504 = ({ const Value t122421 = self; ({ const Value t122422[] = {o_58490, ({ const Value t122423 = self; ({ const Value t122424[] = {o_58490, get(o_58490, NM(549), SITE(82948)), q2_58500}; invoke(t122423, NM(476), SITE(82949), t122424, uint32_t(3)); }); }), G.F1_1174}; invoke(t122421, NM(122), SITE(82950), t122422, uint32_t(3)); }); }); double behind6_58505 = (truthy(({ const Value t122428 = ({ const bool t122427 = ours3_58501; !t122427 ? Value(t122427) : inLane2_58497; }); !truthy(t122428) ? t122428 : Value(less(s2_58492, get(o_58490, NM(78), SITE(82954)), 0)); })) ? ({ double t122426 = ({ double t122425 = ((num(get(o_58490, NM(78), SITE(82951))) - num(s2_58492)) - num(me_58499)); (t122425 - (num(get(o_58490, NM(59), SITE(82952))) / 2.0)); }); (t122426 / Jmax(0.1, (num(v_58493) - num(get(o_58490, NM(188), SITE(82953)))))); }) : 99.0);
if (((((({ Value t122429 = get(C6_58504, NM(653), SITE(82955)); less(t122429, get(C6_58504, NM(994), SITE(82956)), 0); }) && (({ Value t122431 = get(C6_58504, NM(653), SITE(82957)); (num(t122431) / Jmax(0.1, ({ Value t122430 = get(C6_58504, NM(2868), SITE(82958)); (num(t122430) - num(get(o_58490, NM(188), SITE(82959)))); }))); }) < 6.0)) && ({ Value t122432 = get(C6_58504, NM(2868), SITE(82960)); less(t122432, add(get(o_58490, NM(188), SITE(82961)), Value(1.0)), 1); })) || ((behind6_58505 > 0.0) && less(Value(behind6_58505), (truthy(get(get(self, NM(681), SITE(82964)), NM(132), SITE(82965))) ? ({ const Value t122433 = get(self, NM(681), SITE(82962)); ({ const Value t122434[] = {o_58490}; invoke(t122433, NM(1678), SITE(82963), t122434, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_58490, NM(2770), SITE(82966)), Value(0.0), 1))) {
(void)(clear2_58503 = (({ Value t122437 = get(B13_58502, NM(387), SITE(82967)); less(t122437, Value(({ double t122436 = (6.0 + (0.22 * num(get(o_58490, NM(188), SITE(82968))))); (t122436 + (Jmax(0.0, ({ Value t122435 = get(o_58490, NM(188), SITE(82969)); (num(t122435) - num(get(B13_58502, NM(2869), SITE(82970)))); })) * 1.8)); })), 1); }) && ({ Value t122440 = get(B13_58502, NM(653), SITE(82971)); less(t122440, Value(({ double t122439 = (3.0 + (0.1 * num(get(o_58490, NM(188), SITE(82972))))); (t122439 + (Jmax(0.0, ({ Value t122438 = get(B13_58502, NM(2868), SITE(82973)); (num(t122438) - num(get(o_58490, NM(188), SITE(82974)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t122453 = ({ const Value t122448 = ({ const Value t122446 = ({ const Value t122445 = ({ const Value t122444 = ({ const Value t122443 = ({ const Value t122442 = ({ const bool t122441 = clear2_58503; !t122441 ? Value(t122441) : get(get(self, NM(681), SITE(82975)), NM(132), SITE(82976)); }); !truthy(t122442) ? t122442 : m3_58498; }); !truthy(t122443) ? t122443 : Value(ours3_58501); }); !truthy(t122444) ? t122444 : inLane2_58497; }); !truthy(t122445) ? t122445 : Value(less(s2_58492, get(o_58490, NM(78), SITE(82977)), 0)); }); !truthy(t122446) ? t122446 : Value(less(v_58493, get(o_58490, NM(188), SITE(82978)), 1)); }); !truthy(t122448) ? t122448 : Value((std::fabs(({ Value t122447 = get(get(self, NM(681), SITE(82979)), NM(549), SITE(82980)); (num(t122447) - num(get(o_58490, NM(549), SITE(82981)))); })) < 0.6)); }); !truthy(t122453) ? t122453 : ({ const Value t122449 = get(self, NM(681), SITE(82982)); ({ const Value t122450[] = {o_58490, Value(({ double t122452 = ({ double t122451 = ((num(get(o_58490, NM(78), SITE(82983))) - num(s2_58492)) - num(me_58499)); (t122451 - (num(get(o_58490, NM(59), SITE(82984))) / 2.0)); }); (t122452 / (num(v_58493) - num(get(o_58490, NM(188), SITE(82985))))); }))}; invoke(t122449, NM(1625), SITE(82986), t122450, uint32_t(2)); }); }); }))) {
(void)(clear2_58503 = false);
}
if (({ Value t122454 = get(B13_58502, NM(994), SITE(82987)); less(t122454, Value((3.0 + (Jmax(0.0, (num(v_58493) - num(get(o_58490, NM(188), SITE(82988))))) * 2.0))), 0); })) {
(void)(clear2_58503 = false);
}
if (truthy(({ const Value t122458 = ({ const Value t122457 = odd3_58495; !truthy(t122457) ? t122457 : Value(({ Value t122456 = get(o_58490, NM(78), SITE(82989)); less(t122456, ({ Value t122455 = add(s2_58492, Value(9.0)); add(t122455, Value((num(get(o_58490, NM(59), SITE(82990))) / 2.0))); }), 0); })); }); !truthy(t122458) ? t122458 : Value(((num(s2_58492) - num(get(o_58490, NM(78), SITE(82991)))) < 90.0)); }))) {
(void)(clear2_58503 = false);
}
if (truthy(({ const Value t122462 = ({ const Value t122460 = ({ const Value t122459 = idler_58496; !truthy(t122459) ? t122459 : Value(!truthy(odd3_58495)); }); !truthy(t122460) ? t122460 : Value(ours3_58501); }); !truthy(t122462) ? t122462 : Value(({ double t122461 = std::fabs((num(get(o_58490, NM(78), SITE(82992))) - num(s2_58492))); (t122461 < (14.0 + (num(get(o_58490, NM(59), SITE(82993))) / 2.0))); })); }))) {
(void)(clear2_58503 = false);
}
if (truthy(({ const Value t122463 = get(o_58490, NM(1058), SITE(82994)); truthy(t122463) ? t122463 : Value(less(get(o_58490, NM(2771), SITE(82995)), Value(0.0), 1)); }))) {
(void)(clear2_58503 = false);
}
(void)({ const Value t122464 = o_58490; const Value t122466 = get(t122464, NM(2771), SITE(82996)); const double t122467 = (num(t122466) - num(dt_58491)); set(t122464, NM(2771), Value(t122467), SITE(82997)); t122467; });
if (clear2_58503) {
{
({ const Value t122468 = o_58490; const Value t122470 = get(t122468, NM(549), SITE(82998)); const double t122471 = (num(t122470) - 1.0); set(t122468, NM(549), Value(t122471), SITE(82999)); t122471; });
(void)({ const double t122472 = 0.0; set(o_58490, NM(2373), Value(t122472), SITE(83000)); t122472; });
}
}
}
return undefined;
}
// kind 34295
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value b_58774 = c[0]; Value h4_58775 = c[1]; Value o_58776 = c[2]; 
return ({ Obj* t122935 = object(5); t122935->put(NM(6), element(G.BODY_1235, b_58774)); copyInto(t122935, ({ Value t122936 = G.LEGS3_1236; element(t122936, (truthy(get(element(G.HEAD_1237, h4_58775), NM(921), SITE(83159))) ? TX(6913) : TX(6914))); })); copyInto(t122935, element(G.HEAD_1237, h4_58775)); t122935->put(NM(424), Value(0.24)); copyInto(t122935, o_58776); Value{t122935}; });
}
// function 37388
Value w9039(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_59066 = c.fn->held_()[0]; const Value n3_59065 = c.fn->held_()[1]; const double m3_59067 = num(c.fn->held_()[2]);  Value __59074 = c[0]; Value i_59075 = c[1]; 
return ({ const Value t123414 = self; ({ const Value t123415[] = {Value(f9038(i_59075, n3_59065, m3_59067)), side7_59066}; invoke(t123414, NM(2384), SITE(83445), t123415, uint32_t(2)); }); });
}
// N0 37959
bool f9127(Value S37_59368) { 
return less(get(get(S37_59368, NM(577), SITE(84037)), NM(224), SITE(84038)), Value(0.6), 1);
}
// guest 38036
static Sleeper g9135(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59394 = c[0]; Value there2_59395 = c[1]; Value t124268 = c[2]; if (t124268.undef()) t124268 = Value(0.0); Value i_59396 = t124268; 
Value p_59397 = get(self, NM(254), SITE(84127));
Value a2_59398 = undefined;
if (truthy(there2_59395)) {
{
(void)(a2_59398 = ({ const Value t124269 = S37_59394; ({ const Value t124270[] = {({ const Value t124271 = S37_59394; ({ const Value t124272[] = {TX(1008)}; invoke(t124271, NM(696), SITE(84128), t124272, uint32_t(1)); }); }), ({ Value t124273 = get(p_59397, NM(1006), SITE(84129)); add(t124273, Value((truthy(double(i32(num(i_59396)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_1397, NM(387), SITE(84130))}; invoke(t124269, NM(477), SITE(84131), t124270, uint32_t(3)); }); }));
(void)({ const bool t124274 = true; set(a2_59398, NM(458), Value(t124274), SITE(84132)); t124274; });
if (equal(get(a2_59398, NM(58), SITE(84133)), TX(6938))) {
(void)({ Value t124276 = a2_59398; ({ const Value t124275 = ({ 0.0; undefined; }); set(t124276, NM(58), t124275, SITE(84134)); t124275; }); });
}
if (truthy(({ const Value t124283 = ({ const bool t124280 = !looseEqual(get(p_59397, NM(562), SITE(84135)), null); !t124280 ? Value(t124280) : ({ const bool t124279 = equal(i_59396, Value(0.0)); t124279 ? Value(t124279) : ({ const Value t124277 = S37_59394; ({ const Value t124278[] = {Value(0.35)}; invoke(t124277, NM(254), SITE(84136), t124278, uint32_t(1)); }); }); }); }); !truthy(t124283) ? t124283 : ({ const Value t124281 = get(self, NM(1100), SITE(84137)); ({ const Value t124282[] = {null}; invoke(t124281, NM(306), SITE(84138), t124282, uint32_t(1)); }); }); }))) {
{
(void)({ Value t124286 = a2_59398; ({ const Value t124285 = ({ Value t124284 = get(p_59397, NM(562), SITE(84139)); add(t124284, Value((truthy(element(get(self, NM(1100), SITE(84140)), 0.0)) ? 0.62 : (-0.62)))); }); set(t124286, NM(7), t124285, SITE(84141)); t124285; }); });
(void)({ Value t124288 = a2_59398; ({ const Value t124287 = add(get(G.IN_1397, NM(387), SITE(84142)), Value(0.3)); set(t124288, NM(139), t124287, SITE(84143)); t124287; }); });
(void)(co_await Each{({ const Value t124289 = self; ({ const Value t124290[] = {a2_59398, ({ const Value t124291 = S37_59394; ({ const Value t124292[] = {Value(20.0), Value(80.0)}; invoke(t124291, NM(146), SITE(84144), t124292, uint32_t(2)); }); })}; invoke(t124289, NM(594), SITE(84145), t124290, uint32_t(2)); }); })});
}
} else {
{
Value q2_59399 = ({ const Value t124293 = self; ({ const Value t124294[] = {S37_59394}; invoke(t124293, NM(975), SITE(84146), t124294, uint32_t(1)); }); });
(void)({ Value t124296 = a2_59398; ({ const Value t124295 = get(q2_59399, NM(7), SITE(84147)); set(t124296, NM(7), t124295, SITE(84148)); t124295; }); });
(void)({ Value t124298 = a2_59398; ({ const Value t124297 = get(q2_59399, NM(139), SITE(84149)); set(t124298, NM(139), t124297, SITE(84150)); t124297; }); });
(void)(co_await Each{({ const Value t124299 = a2_59398; ({ const Value t124300[] = {({ const Value t124301 = S37_59394; ({ const Value t124302[] = {TX(212), TX(1320), TX(1086)}; invoke(t124301, NM(1063), SITE(84151), t124302, uint32_t(3)); }); }), ({ const Value t124303 = S37_59394; ({ const Value t124304[] = {Value(1.0), Value(5.0)}; invoke(t124303, NM(146), SITE(84152), t124304, uint32_t(2)); }); })}; invoke(t124299, NM(1066), SITE(84153), t124300, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_59398 = ({ const Value t124305 = S37_59394; ({ const Value t124306[] = {TX(1008), ({ const Value t124307 = S37_59394; ({ const Value t124308[] = {TX(13), TX(9)}; invoke(t124307, NM(1063), SITE(84154), t124308, uint32_t(2)); }); }), Value(23.7)}; invoke(t124305, NM(1064), SITE(84155), t124306, uint32_t(3)); }); }));
}
if (!truthy(there2_59395)) {
{
(void)(co_await Each{({ const Value t124309 = a2_59398; ({ const Value t124310[] = {get(p_59397, NM(1006), SITE(84156)), Value(24.2)}; invoke(t124309, NM(1062), SITE(84157), t124310, uint32_t(2)); }); })});
(void)({ const Value t124311 = S37_59394; ({ const Value t124312[] = {TX(1467), Value((-20.0)), a2_59398}; invoke(t124311, NM(1048), SITE(84158), t124312, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t124313 = self; ({ const Value t124314[] = {a2_59398, ({ const Value t124315 = S37_59394; ({ const Value t124316[] = {Value(9.0), Value(38.0)}; invoke(t124315, NM(146), SITE(84159), t124316, uint32_t(2)); }); })}; invoke(t124313, NM(2903), SITE(84160), t124314, uint32_t(2)); }); })});
if (truthy(({ const bool t124319 = !truthy(there2_59395); !t124319 ? Value(t124319) : ({ const Value t124317 = S37_59394; ({ const Value t124318[] = {Value(0.6)}; invoke(t124317, NM(254), SITE(84161), t124318, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t124320 = self; ({ const Value t124321[] = {a2_59398, ({ const Value t124322 = S37_59394; ({ const Value t124323[] = {Value(40.0), Value(150.0)}; invoke(t124322, NM(146), SITE(84162), t124323, uint32_t(2)); }); })}; invoke(t124320, NM(594), SITE(84163), t124321, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t124324 = a2_59398; ({ const Value t124325[] = {get(p_59397, NM(1006), SITE(84164)), Value(24.2)}; invoke(t124324, NM(1062), SITE(84165), t124325, uint32_t(2)); }); })});
(void)({ const Value t124326 = S37_59394; ({ const Value t124327[] = {TX(1467), Value((-22.0)), a2_59398}; invoke(t124326, NM(1048), SITE(84166), t124327, uint32_t(3)); }); });
if (truthy(({ const Value t124328 = S37_59394; ({ const Value t124329[] = {Value(0.25)}; invoke(t124328, NM(254), SITE(84167), t124329, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124330 = a2_59398; ({ const Value t124331[] = {({ const Value t124332 = S37_59394; ({ const Value t124333[] = {TX(998), TX(68), TX(999), TX(1055)}; invoke(t124332, NM(1063), SITE(84168), t124333, uint32_t(4)); }); }), ({ const Value t124334 = S37_59394; ({ const Value t124335[] = {Value(3.0), Value(9.0)}; invoke(t124334, NM(146), SITE(84169), t124335, uint32_t(2)); }); }), made(SHAPE(140), {({ const Value t124336 = S37_59394; ({ const Value t124337[] = {TX(949), TX(68), TX(1000)}; invoke(t124336, NM(1063), SITE(84170), t124337, uint32_t(3)); }); })})}; invoke(t124330, NM(1066), SITE(84171), t124331, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t124338 = a2_59398; ({ const Value t124339[] = {Value(0.0), made(SHAPE(502), {Value(23.7)})}; invoke(t124338, NM(581), SITE(84172), t124339, uint32_t(2)); }); })});
co_return undefined;
}
Value w9135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rows 38352
Value w9138(const Call& c) { (void)c;     Value x02_59413 = c[0]; Value x12_59414 = c[1]; Value l_59415 = c[2]; 
return ({ const Value t124358 = l_59415; ({ const Value t124359[] = {Value(function(w9139, "", 1, {x02_59413, x12_59414}, 2))}; invoke(t124358, NM(16), SITE(84186), t124359, uint32_t(1)); }); });
}
// bait 38614
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value K_59586 = c[0]; Value i_59587 = c[1]; Value B13_59588 = c[2]; Value T5_59589 = c[3]; 
Value P15_59590 = get(T5_59589, NM(794), SITE(84420)); Value wall5_59591 = ({ Value t124876 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t124876, Jmod(num(get(i_59587, NM(137), SITE(84421))), 3.0)); }); Value tin_59592 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_59593 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t124877 = B13_59588; ({ const Value t124878[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t124879[] = {({ const Value t124880 = wall5_59591; ({ const Value t124881[] = {Value(function(w9163, "", 1, {}, 2))}; invoke(t124880, NM(16), SITE(84422), t124881, uint32_t(1)); }); })}; call(P15_59590, undefined, t124879, uint32_t(1)); })}; invoke(t124877, NM(245), SITE(84423), t124878, uint32_t(5)); }); });
(void)({ const Value t124882 = B13_59588; ({ const Value t124883[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t124884[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P15_59590, undefined, t124884, uint32_t(1)); })}; invoke(t124882, NM(307), SITE(84424), t124883, uint32_t(2)); }); });
(void)({ const Value t124885 = B13_59588; ({ const Value t124886[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t124887[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P15_59590, undefined, t124887, uint32_t(1)); })}; invoke(t124885, NM(245), SITE(84425), t124886, uint32_t(5)); }); });
(void)({ const Value t124888 = B13_59588; ({ const Value t124889[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t124890[] = {wall5_59591}; call(P15_59590, undefined, t124890, uint32_t(1)); })}; invoke(t124888, NM(245), SITE(84426), t124889, uint32_t(5)); }); });
if (less(get(B13_59588, NM(265), SITE(84427)), Value(6.0), 1)) {
(void)({ const Value t124891 = B13_59588; ({ const Value t124892[] = {({ const Value t124893[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows_1408, undefined, t124893, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t124891, NM(276), SITE(84428), t124892, uint32_t(3)); }); });
}
(void)({ const Value t124894 = B13_59588; ({ const Value t124895[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t124896[] = {wall5_59591}; call(P15_59590, undefined, t124896, uint32_t(1)); })}; invoke(t124894, NM(307), SITE(84429), t124895, uint32_t(2)); }); });
(void)({ const Value t124897 = B13_59588; ({ const Value t124898[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t124899[] = {tin_59592}; call(P15_59590, undefined, t124899, uint32_t(1)); })}; invoke(t124897, NM(307), SITE(84430), t124898, uint32_t(2)); }); });
(void)({ const Value t124900 = T5_59589; ({ const Value t124901[] = {B13_59588}; invoke(t124900, NM(446), SITE(84431), t124901, uint32_t(1)); }); });
(void)({ const Value t124902 = B13_59588; ({ const Value t124903[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t124904[] = {tin_59592}; call(P15_59590, undefined, t124904, uint32_t(1)); })}; invoke(t124902, NM(307), SITE(84432), t124903, uint32_t(2)); }); });
(void)({ const Value t124905 = B13_59588; ({ const Value t124906[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t124907[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P15_59590, undefined, t124907, uint32_t(1)); }), Value(false)}; invoke(t124905, NM(245), SITE(84433), t124906, uint32_t(6)); }); });
for (Walk t124908(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t124908.next();) { Value x_59595 = t124908.now();
(void)({ const Value t124909 = B13_59588; ({ const Value t124910[] = {x_59595, Value(0.0), Value(0.16), Value(2.7), ({ const Value t124911[] = {white2_59593}; call(P15_59590, undefined, t124911, uint32_t(1)); })}; invoke(t124909, NM(245), SITE(84434), t124910, uint32_t(5)); }); });
}
(void)({ const Value t124912 = B13_59588; ({ const Value t124913[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t124914[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P15_59590, undefined, t124914, uint32_t(1)); })}; invoke(t124912, NM(245), SITE(84435), t124913, uint32_t(5)); }); });
(void)({ const Value t124915 = B13_59588; ({ const Value t124916[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t124917[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_59590, undefined, t124917, uint32_t(1)); })}; invoke(t124915, NM(307), SITE(84436), t124916, uint32_t(2)); }); });
(void)({ const Value t124918 = B13_59588; ({ const Value t124919[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t124920[] = {white2_59593}; call(P15_59590, undefined, t124920, uint32_t(1)); })}; invoke(t124918, NM(262), SITE(84437), t124919, uint32_t(4)); }); });
(void)({ const Value t124921[] = {K_59586, B13_59588, T5_59589, TX(6958), Value((-0.1)), Value(4.3), Value(0.66), white2_59593}; call(G.say2_1407, undefined, t124921, uint32_t(8)); });
(void)({ const Value t124922 = B13_59588; ({ const Value t124923[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t124924[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P15_59590, undefined, t124924, uint32_t(1)); })}; invoke(t124922, NM(245), SITE(84438), t124923, uint32_t(5)); }); });
(void)({ const Value t124925 = B13_59588; ({ const Value t124926[] = {TX(6946), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t124927 = K_59586; ({ const Value t124928[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t124927, NM(263), SITE(84439), t124928, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t124925, NM(39), SITE(84440), t124926, uint32_t(7)); }); });
{ double e_59596 = 0.0;
for (; (e_59596 < 5.0); (e_59596 = (e_59596 + 1.0))) {
{
double x_59597 = ({ double t124930 = (10.1 + (Jmod(e_59596, 3.0) * 0.92)); (t124930 + ((e_59596 > 2.0) ? 0.4 : 0.0)); }); double y_59598 = ((e_59596 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t124931 = B13_59588; ({ const Value t124932[] = {Value(x_59597), Value(y_59598), Value(0.86), Value(0.6), ({ const Value t124933[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P15_59590, undefined, t124933, uint32_t(1)); })}; invoke(t124931, NM(245), SITE(84441), t124932, uint32_t(5)); }); });
(void)({ const Value t124934 = B13_59588; ({ const Value t124935[] = {listed({listed({listed({Value(x_59597), Value(y_59598)}), listed({Value((x_59597 + 0.86)), Value((y_59598 + 0.6))})}), listed({listed({Value((x_59597 + 0.86)), Value(y_59598)}), listed({Value(x_59597), Value((y_59598 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t124934, NM(276), SITE(84442), t124935, uint32_t(3)); }); });
}
} }
if (!truthy(get(T5_59589, NM(425), SITE(84443)))) {
{
for (Walk t124936(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t124936.next();) { const Value t124937 = listOf(t124936.now()); Value x_59599 = element(t124937, 0.0); Value d_59600 = element(t124937, 1.0);
{
double a2_59601 = (0.07 * std::sin(num(add(Value((num(get(K_59586, NM(154), SITE(84444))) * 1.3)), x_59599))));
(void)({ const Value t124938 = B13_59588; ({ const Value t124939[] = {listed({listed({f9164((-0.1), 0.04, x_59599, d_59600, a2_59601), f9164(0.35, 0.0, x_59599, d_59600, a2_59601), f9164(0.8, 0.06, x_59599, d_59600, a2_59601)}), listed({f9164(0.05, 0.02, x_59599, d_59600, a2_59601), f9164(0.0, 0.5, x_59599, d_59600, a2_59601), f9164((-0.22), 1.25, x_59599, d_59600, a2_59601)}), listed({f9164(0.6, 0.02, x_59599, d_59600, a2_59601), f9164(0.6, 0.46, x_59599, d_59600, a2_59601), f9164(0.0, 0.46, x_59599, d_59600, a2_59601)}), listed({f9164(0.62, 0.7, x_59599, d_59600, a2_59601), f9164((-0.05), 0.7, x_59599, d_59600, a2_59601)})}), Value(Jmax(1.2, (0.07 * num(get(B13_59588, NM(265), SITE(84445)))))), Value(1.0), white2_59593}; invoke(t124938, NM(276), SITE(84446), t124939, uint32_t(4)); }); });
}
}
(void)({ const Value t124940 = B13_59588; ({ const Value t124941[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t124942[] = {white2_59593}; call(P15_59590, undefined, t124942, uint32_t(1)); })}; invoke(t124940, NM(307), SITE(84447), t124941, uint32_t(2)); }); });
(void)({ const Value t124943 = B13_59588; ({ const Value t124944[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t124945[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P15_59590, undefined, t124945, uint32_t(1)); }), Value(false)}; invoke(t124943, NM(307), SITE(84448), t124944, uint32_t(3)); }); });
(void)({ const Value t124946 = B13_59588; ({ const Value t124947[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t124948[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_59590, undefined, t124948, uint32_t(1)); })}; invoke(t124946, NM(245), SITE(84449), t124947, uint32_t(5)); }); });
(void)({ const Value t124949 = B13_59588; ({ const Value t124950[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t124951[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P15_59590, undefined, t124951, uint32_t(1)); })}; invoke(t124949, NM(245), SITE(84450), t124950, uint32_t(5)); }); });
(void)({ const Value t124952 = B13_59588; ({ const Value t124953[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t124954[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_59590, undefined, t124954, uint32_t(1)); })}; invoke(t124952, NM(262), SITE(84451), t124953, uint32_t(4)); }); });
(void)({ const Value t124955 = B13_59588; ({ const Value t124956[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t124955, NM(276), SITE(84452), t124956, uint32_t(4)); }); });
}
}
return undefined;
}
// function 40128
Value w9277(const Call& c) { (void)c;   const Value more8_60062 = c.fn->held_()[0];   
return ({ const Value t126637 = more8_60062; ({ const Value t126638[] = {Value(function(w9278, "", 1, {}, 2))}; invoke(t126637, NM(331), SITE(85839), t126638, uint32_t(1)); }); });
}
// function 44346
static Sleeper g9338(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60235 = c[0]; 
Value o_60236 = ({ const Value t127443 = S37_60235; ({ const Value t127444[] = {TX(1008)}; invoke(t127443, NM(1064), SITE(86424), t127444, uint32_t(1)); }); }); Value k_60237 = ({ const Value t127445[] = {S37_60235}; call(G.breed_1496, undefined, t127445, uint32_t(1)); }); Value d_60238 = ({ const Value t127446 = S37_60235; ({ const Value t127447[] = {k_60237, o_60236}; invoke(t127446, NM(1065), SITE(86425), t127447, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127448 = o_60236; ({ const Value t127449[] = {get(S37_60235, NM(7), SITE(86426)), get(S37_60235, NM(139), SITE(86427))}; invoke(t127448, NM(1062), SITE(86428), t127449, uint32_t(2)); }); })});
(void)({ const bool t127450 = true; set(d_60238, NM(1067), Value(t127450), SITE(86429)); t127450; });
(void)(co_await Each{({ const Value t127451 = o_60236; ({ const Value t127452[] = {TX(1112), Value(2.2)}; invoke(t127451, NM(1066), SITE(86430), t127452, uint32_t(2)); }); })});
(void)({ const bool t127453 = true; set(d_60238, NM(499), Value(t127453), SITE(86431)); t127453; });
(void)({ const bool t127454 = false; set(d_60238, NM(1069), Value(t127454), SITE(86432)); t127454; });
double t_60239 = 90.0;
Value buy2_60240 = ({ const Value t127455 = S37_60235; ({ const Value t127456[] = {({ const Value t127457 = o_60236; ({ const Value t127458[] = {({ const Value t127459 = S37_60235; ({ const Value t127460[] = {Value(16.0), Value(40.0)}; invoke(t127459, NM(146), SITE(86433), t127460, uint32_t(2)); }); })}; invoke(t127457, NM(388), SITE(86434), t127458, uint32_t(1)); }); })}; invoke(t127455, NM(343), SITE(86435), t127456, uint32_t(1)); }); });
while (((t_60239 > 0.0) && !truthy(get(buy2_60240, NM(1004), SITE(86436))))) {
{
Value s2_60241 = ({ const Value t127461 = S37_60235; ({ const Value t127462[] = {Value(2.0), Value(6.0)}; invoke(t127461, NM(146), SITE(86437), t127462, uint32_t(2)); }); });
(void)(t_60239 = (t_60239 - num(s2_60241)));
Value m3_60242 = ({ const Value t127463 = S37_60235; ({ const Value t127464[] = {TX(210), TX(6973), TX(2797), TX(4476), TX(2827), (truthy(({ const Value t127465 = S37_60235; ({ const Value t127466[] = {Value(0.3)}; invoke(t127465, NM(254), SITE(86438), t127466, uint32_t(1)); }); })) ? TX(6974) : TX(210))}; invoke(t127463, NM(1063), SITE(86439), t127464, uint32_t(6)); }); });
(void)({ const bool t127467 = equal(m3_60242, TX(2797)); set(d_60238, NM(919), Value(t127467), SITE(86440)); t127467; });
(void)({ const double t127468 = (equal(m3_60242, TX(4476)) ? 1.0 : 0.0); set(d_60238, NM(916), Value(t127468), SITE(86441)); t127468; });
if (equal(m3_60242, TX(6973))) {
(void)({ const Value t127469[] = {S37_60235, d_60238}; call(G.bark_1497, undefined, t127469, uint32_t(2)); });
}
if (equal(m3_60242, TX(2827))) {
(void)({ const Value t127470 = S37_60235; ({ const Value t127471[] = {TX(1477), Value((-24.0)), d_60238}; invoke(t127470, NM(1048), SITE(86442), t127471, uint32_t(3)); }); });
}
if (equal(m3_60242, TX(6974))) {
(void)({ const Value t127472 = S37_60235; ({ const Value t127473[] = {TX(6974), Value((-18.0)), d_60238}; invoke(t127472, NM(1048), SITE(86443), t127473, uint32_t(3)); }); });
}
if (truthy(({ const Value t127474 = S37_60235; ({ const Value t127475[] = {Value(0.4)}; invoke(t127474, NM(254), SITE(86444), t127475, uint32_t(1)); }); }))) {
(void)({ const double t127476 = (-num(get(d_60238, NM(145), SITE(86445)))); set(d_60238, NM(145), Value(t127476), SITE(86446)); t127476; });
}
(void)(co_await Each{({ const Value t127477 = S37_60235; ({ const Value t127478[] = {s2_60241}; invoke(t127477, NM(1001), SITE(86447), t127478, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t127479 = S37_60235; ({ const Value t127480[] = {Value(function(w9339, "", 0, {buy2_60240}, 2)), Value(60.0)}; invoke(t127479, NM(1077), SITE(86448), t127480, uint32_t(2)); }); })});
(void)({ const bool t127481 = false; set(d_60238, NM(919), Value(t127481), SITE(86449)); t127481; });
(void)({ const double t127482 = 0.0; set(d_60238, NM(916), Value(t127482), SITE(86450)); t127482; });
(void)({ const double t127483 = 14.0; set(d_60238, NM(909), Value(t127483), SITE(86451)); t127483; });
(void)({ const Value t127484[] = {S37_60235, d_60238, Value((-20.0))}; call(G.bark_1497, undefined, t127484, uint32_t(3)); });
(void)({ const Value t127485 = S37_60235; ({ const Value t127486[] = {TX(6975), Value((-28.0)), d_60238, Value(1.2)}; invoke(t127485, NM(1048), SITE(86452), t127486, uint32_t(4)); }); });
(void)({ const double t127487 = 1.0; set(o_60236, NM(167), Value(t127487), SITE(86453)); t127487; });
(void)(co_await Each{({ const Value t127488 = o_60236; ({ const Value t127489[] = {get(S37_60235, NM(7), SITE(86454)), get(S37_60235, NM(139), SITE(86455))}; invoke(t127488, NM(1062), SITE(86456), t127489, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127490 = o_60236; ({ const Value t127491[] = {TX(1112), Value(2.0)}; invoke(t127490, NM(1066), SITE(86457), t127491, uint32_t(2)); }); })});
(void)({ const bool t127493 = ({ const bool t127492 = false; set(d_60238, NM(1067), Value(t127492), SITE(86458)); t127492; }); set(d_60238, NM(499), Value(t127493), SITE(86459)); t127493; });
(void)({ const bool t127494 = true; set(d_60238, NM(1069), Value(t127494), SITE(86460)); t127494; });
(void)(co_await Each{({ const Value t127495 = o_60236; invoke(t127495, NM(581), SITE(86461), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44656
static Sleeper g9360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60300 = c[0]; 
Value a2_60301 = ({ const Value t128034 = S37_60300; ({ const Value t128035[] = {TX(1008)}; invoke(t128034, NM(1064), SITE(86844), t128035, uint32_t(1)); }); }); Value n3_60302 = ({ const Value t128036 = S37_60300; ({ const Value t128037[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t128036, NM(1063), SITE(86845), t128037, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128038 = a2_60301; ({ const Value t128039[] = {get(S37_60300, NM(7), SITE(86846)), get(S37_60300, NM(139), SITE(86847))}; invoke(t128038, NM(1062), SITE(86848), t128039, uint32_t(2)); }); })});
{ double i_60303 = 0.0;
for (; less(Value(i_60303), n3_60302, 0); (i_60303 = (i_60303 + 1.0))) {
{
(void)({ const Value t128041 = S37_60300; ({ const Value t128042[] = {TX(1348), Value((-14.0)), a2_60301, Value(1.0)}; invoke(t128041, NM(1048), SITE(86849), t128042, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128043 = a2_60301; ({ const Value t128044[] = {TX(1348), Value(2.0)}; invoke(t128043, NM(1066), SITE(86850), t128044, uint32_t(2)); }); })});
}
} }
if (less(n3_60302, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t128045 = a2_60301; ({ const Value t128046[] = {TX(1259), Value(1.6)}; invoke(t128045, NM(1066), SITE(86851), t128046, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t128047 = a2_60301; ({ const Value t128048[] = {TX(1015), Value(1.4), made(SHAPE(143), {TX(1104), TX(89)})}; invoke(t128047, NM(1066), SITE(86852), t128048, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128049 = a2_60301; invoke(t128049, NM(581), SITE(86853), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put 46199
Value w9457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60619 = c[0]; Value t129611 = c[1]; if (t129611.undef()) t129611 = get(self, NM(7), SITE(88018)); Value x_60620 = t129611; Value t129612 = c[2]; if (t129612.undef()) t129612 = get(self, NM(139), SITE(88019)); Value z_60621 = t129612; 
Value a2_60622 = ({ const Value t129613[] = {self, (equal(Value(kindOf(o_60619)), TX(112)) ? ({ const Value t129614 = self; ({ const Value t129615[] = {o_60619}; invoke(t129614, NM(696), SITE(88020), t129615, uint32_t(1)); }); }) : o_60619), x_60620, z_60621}; construct(G.Actor_1545, t129613, uint32_t(4)); });
(void)({ const Value t129616 = get(self, NM(204), SITE(88021)); ({ const Value t129617[] = {a2_60622}; invoke(t129616, NM(2), SITE(88022), t129617, uint32_t(1)); }); });
return a2_60622;
}
// creeper 48987
Value w9753(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1779;
}
// hubclock 49001
Value w9767(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1812;
}
// floor 51756
Value w10033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_63306 = c[0]; 
double G17_63307 = 1000.0; double u_63308 = (num(s2_63306) / G17_63307); double i_63309 = std::floor(u_63308); Value low9_63310 = Value(function(w10034, "low9", 1, {Value(G17_63307), self}, 2));
return ({ const Value t135258[] = {({ const Value t135259[] = {Value(i_63309)}; call(low9_63310, undefined, t135259, uint32_t(1)); }), ({ const Value t135260[] = {Value((i_63309 + 1.0))}; call(low9_63310, undefined, t135260, uint32_t(1)); }), ({ const Value t135261[] = {Value((u_63308 - i_63309)), Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t135261, uint32_t(3)); })}; call(G.mix3_257, undefined, t135258, uint32_t(3)); });
}
// under 52033
Value w10050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_63450 = c[0]; Value t135756 = c[1]; if (t135756.undef()) t135756 = Value(0.0); Value side7_63451 = t135756; 
Value o_63452 = ({ const Value t135757 = get(self, NM(1311), SITE(92281)); truthy(t135757) ? t135757 : Value(object()); });
(void)({ const double t135759 = ({ const double t135758 = 0.0; set(self, NM(2992), Value(t135758), SITE(92282)); t135758; }); set(self, NM(2386), Value(t135759), SITE(92283)); t135759; });
if (truthy(get(o_63452, NM(482), SITE(92284)))) {
return Value(0.0);
}
double film2_63453 = ({ double t135761 = G.DEEP_1718; Jmin(t135761, num(({ const Value t135760 = get(o_63452, NM(1934), SITE(92285)); truthy(t135760) ? t135760 : Value(0.0); }))); });
double mm_63454 = film2_63453; double n3_63455 = 0.0; double deep4_63456 = 0.0;
for (Walk t135762(({ const Value t135763 = self; ({ const Value t135764[] = {Value(((num(s2_63450) - G.AXLE_1716) - 0.2)), add(add(s2_63450, Value(G.AXLE_1716)), Value(0.2))}; invoke(t135763, NM(1893), SITE(92286), t135764, uint32_t(2)); }); })); t135762.next();) { Value p_63457 = t135762.now();
for (Walk t135765(listed({Value((-G.AXLE_1716)), Value(G.AXLE_1716)})); t135765.next();) { Value y_63458 = t135765.now();
if (({ double t135767 = std::fabs(({ Value t135766 = add(s2_63450, y_63458); (num(t135766) - num(get(p_63457, NM(78), SITE(92287)))); })); less(Value(t135767), get(p_63457, NM(59), SITE(92288)), 0); })) {
{
for (Walk t135768(listed({Value((-G.WHEEL2_1715)), Value(G.WHEEL2_1715)})); t135768.next();) { Value e_63459 = t135768.now();
if (truthy(({ const bool t135773 = ({ double t135770 = std::fabs(({ Value t135769 = add(side7_63451, e_63459); (num(t135769) - num(get(p_63457, NM(7), SITE(92289)))); })); less(Value(t135770), add(get(p_63457, NM(4), SITE(92290)), Value(0.1)), 0); }); !t135773 ? Value(t135773) : ({ const Value t135771 = G.TREAD2_1717; ({ const Value t135772[] = {Value(function(w10051, "", 1, {p_63457, side7_63451, e_63459, s2_63450, y_63458}, 2))}; invoke(t135771, NM(56), SITE(92291), t135772, uint32_t(1)); }); }); }))) {
{
(n3_63455 = (n3_63455 + 1.0));
(void)(deep4_63456 = ({ double t135774 = deep4_63456; Jmax(t135774, num(get(p_63457, NM(159), SITE(92292)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t135776 = n3_63455; !truthy(t135776) ? Value(t135776) : Value(({ double t135775 = deep4_63456; (t135775 > mm_63454); })); }))) {
{
(void)(mm_63454 = deep4_63456);
(void)({ const double t135777 = (1.0 - (n3_63455 / 4.0)); set(self, NM(2386), Value(t135777), SITE(92293)); t135777; });
(void)({ const double t135778 = ((n3_63455 > 3.0) ? 0.0 : film2_63453); set(self, NM(2992), Value(t135778), SITE(92294)); t135778; });
}
}
for (Walk t135779(({ const Value t135780 = self; ({ const Value t135781[] = {Value((num(s2_63450) - 3.0)), add(s2_63450, Value(3.0))}; invoke(t135780, NM(1894), SITE(92295), t135781, uint32_t(2)); }); })); t135779.next();) { Value f3_63461 = t135779.now();
if (((less(s2_63450, get(f3_63461, NM(131), SITE(92296)), 1) && less(s2_63450, get(f3_63461, NM(534), SITE(92297)), 0)) && ({ double t135785 = (({ Value t135784 = get(f3_63461, NM(13), SITE(92298)); (num(t135784) - num(({ const Value t135782 = get(self, NM(150), SITE(92299)); ({ const Value t135783[] = {s2_63450}; invoke(t135782, NM(42), SITE(92300), t135783, uint32_t(1)); }); }))); }) * 1000.0); (t135785 > mm_63454); }))) {
{
(void)(mm_63454 = (({ Value t135788 = get(f3_63461, NM(13), SITE(92301)); (num(t135788) - num(({ const Value t135786 = get(self, NM(150), SITE(92302)); ({ const Value t135787[] = {s2_63450}; invoke(t135786, NM(42), SITE(92303), t135787, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t135790 = ({ const double t135789 = 0.0; set(self, NM(2992), Value(t135789), SITE(92304)); t135789; }); set(self, NM(2386), Value(t135790), SITE(92305)); t135790; });
}
}
}
return Value(mm_63454);
}
// when 52226
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63487 = c[0]; 
return ({ const Value t135876[] = {get(q2_63487, NM(152), SITE(92371)), Value(0.45), Value(0.9)}; call(G.ease_259, undefined, t135876, uint32_t(3)); });
}
// function 53485
Value w10171(const Call& c) { (void)c;   const double w_64140 = num(c.fn->held_()[0]);  Value q2_64141 = c[0]; 
return add(q2_64141, Value(w_64140));
}
// function 54871
Value w10294(const Call& c) { (void)c;     Value p2_65146 = c[0]; 
(void)({ const Value t139771 = p2_65146; ({ const Value t139772[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(7184), Value(1.0)}; invoke(t139771, NM(158), SITE(95362), t139772, uint32_t(6)); }); });
(void)({ const Value t139773 = p2_65146; ({ const Value t139774[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4741), TX(4070), Value(0.01), Value(0.012)}; invoke(t139773, NM(158), SITE(95363), t139774, uint32_t(8)); }); });
(void)({ const Value t139775 = p2_65146; ({ const Value t139776[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(7245), Value(0.0)}; invoke(t139775, NM(247), SITE(95364), t139776, uint32_t(6)); }); });
return undefined;
}
// function 54947
Value w10305(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65185 = c[0]; 
return ({ const Value t139886[] = {p2_65185, made(SHAPE(921), {TX(3979)})}; call(G.mug_1800, undefined, t139886, uint32_t(2)); });
}
// ridge2 55298
Value w10357(const Call& c) { (void)c;     Value p_65312 = c[0]; Value a2_65313 = c[1]; Value b_65314 = c[2]; Value t140150 = c[3]; if (t140150.undef()) t140150 = Value(0.0); Value t_65315 = t140150; 
{ Value x_65316 = a2_65313; double n3_65317 = 0.0;
for (; less(x_65316, b_65314, 0); (void)(x_65316 = add(x_65316, Value(0.3))), (n3_65317 = (n3_65317 + 1.0))) {
{
(void)({ const Value t140152 = p_65312; ({ const Value t140153[] = {glue({TX(260), Value((num(x_65316) - 0.2)), TX(3990), x_65316, TX(231), Value((0.1 + (0.03 * std::sin((n3_65317 * 5.0))))), TX(231), add(x_65316, Value(0.2)), TX(7356)}), (truthy(double(i32(n3_65317) & i32(1.0))) ? TX(7335) : TX(7357)), Value(0.0)}; invoke(t140152, NM(248), SITE(95585), t140153, uint32_t(3)); }); });
if (truthy(Jmod(n3_65317, 3.0))) {
for (Walk t140154(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t140154.next();) { Value d_65318 = t140154.now();
(void)({ const Value t140155 = p_65312; ({ const Value t140156[] = {add(x_65316, d_65318), Value((0.06 + (0.02 * std::sin(({ double t140157 = n3_65317; (t140157 + (num(d_65318) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t140159 = listed({TX(7293), TX(4422), TX(7338)}); element(t140159, Jmod(({ double t140158 = n3_65317; (t140158 + (less(d_65318, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(7358), Value(0.006)}; invoke(t140155, NM(247), SITE(95586), t140156, uint32_t(7)); }); });
}
} else {
(void)({ const Value t140160 = p_65312; ({ const Value t140161[] = {x_65316, Value(0.02), Value(function(w10358, "", 1, {}, 2))}; invoke(t140160, NM(458), SITE(95587), t140161, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 55982
Value w10398(const Call& c) { (void)c;     Value v_65501 = c[0]; 
return Value((num(v_65501) * 0.5));
}
// boulder 58030
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66135 = c[0]; 
Value l_66136 = Value(array()); Value c2_66137 = Value(array());
{ double i_66138 = 0.0;
for (; (i_66138 <= 7.0); (i_66138 = (i_66138 + 1.0))) {
{
double a2_66139 = (M_PI * (1.0 - (i_66138 / 7.0))); double r_66140 = (0.84 + (0.22 * num(({ const Value t141800[] = {s2_66135, Value(i_66138)}; call(G.hash_260, undefined, t141800, uint32_t(2)); })))); Value p_66141 = listed({Value(((std::cos(a2_66139) * r_66140) * (1.0 + (0.3 * num(({ const Value t141801[] = {s2_66135, Value(20.0)}; call(G.hash_260, undefined, t141801, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_66139), 0.72) * r_66140) * (0.7 + (0.2 * num(({ const Value t141802[] = {s2_66135, Value(21.0)}; call(G.hash_260, undefined, t141802, uint32_t(2)); })))))))});
(void)({ const Value t141803 = l_66136; ({ const Value t141804[] = {p_66141}; invoke(t141803, NM(2), SITE(96661), t141804, uint32_t(1)); }); });
if (((i_66138 > 1.0) && (i_66138 < 7.0))) {
(void)({ const Value t141805 = c2_66137; ({ const Value t141806[] = {p_66141}; invoke(t141805, NM(2), SITE(96662), t141806, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141812 = listed({({ Arr* t141807 = array(2); spread(t141807, c2_66137); spread(t141807, ({ const Value t141810 = ({ const Value t141809 = ({ const Value t141808 = c2_66137; invoke(t141808, NM(232), SITE(96663), nullptr, uint32_t(0)); }); invoke(t141809, NM(222), SITE(96664), nullptr, uint32_t(0)); }); ({ const Value t141811[] = {Value(function(w10507, "", 2, {s2_66135}, 2))}; invoke(t141810, NM(16), SITE(96665), t141811, uint32_t(1)); }); })); Value{t141807}; })}); set(l_66136, NM(273), t141812, SITE(96666)); t141812; });
return l_66136;
}
// cone2 58040
Value w10508(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66145 = c[0]; 
Value l_66146 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_66147 = 0.0;
for (; (i_66147 < 30.0); (i_66147 = (i_66147 + 1.0))) {
{
double y_66148 = (0.14 + ((0.82 * i_66147) / 30.0)); double d_66149 = (truthy(double(i32(i_66147) & i32(1.0))) ? 1.0 : (-1.0)); double w_66150 = ((((1.0 - y_66148) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t141817[] = {s2_66145, Value(i_66147)}; call(G.hash_260, undefined, t141817, uint32_t(2)); })))));
(void)({ const Value t141818 = l_66146; ({ const Value t141819[] = {listed({Value(0.0), Value(y_66148), Value(((d_66149 * w_66150) * 0.6)), Value((y_66148 - 0.012)), Value(1.0)}), listed({Value(((d_66149 * w_66150) * 0.6)), Value((y_66148 - 0.012)), Value((d_66149 * w_66150)), Value((y_66148 + 0.012)), Value(1.0)})}; invoke(t141818, NM(2), SITE(96667), t141819, uint32_t(2)); }); });
if ((y_66148 < 0.75)) {
(void)({ const Value t141820 = l_66146; ({ const Value t141821[] = {listed({Value(((d_66149 * w_66150) * 0.55)), Value((y_66148 - 0.01)), Value(((d_66149 * w_66150) * 0.62)), Value((y_66148 - 0.035)), Value(1.0)})}; invoke(t141820, NM(2), SITE(96668), t141821, uint32_t(1)); }); });
}
}
} }
return l_66146;
}
// function 58188
Value w10534(const Call& c) { (void)c;   Box* l_66262 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_66266 = c[0]; Value b_66267 = c[1]; 
return Value(less(lengthOf(({ const Value t142042 = l_66262->v; ({ const Value t142043[] = {a3_66266, b_66267}; invoke(t142042, NM(1394), SITE(96770), t142043, uint32_t(2)); }); }), SITE(96771)), Value(0.0), 1));
}
// function 64126
Value w10661(const Call& c) { (void)c;   const double a2_67097 = num(c.fn->held_()[0]);  Value __67098 = c[0]; Value e_67099 = c[1]; 
return listed({listed({Value(((a2_67097 + 0.3) + (num(e_67099) * 0.3))), Value(0.0)}), listed({Value(((a2_67097 + 0.22) + (num(e_67099) * 0.31))), Value(1.74)})});
}
// wet3 64525
Value w10713(const Call& c) { (void)c;     Value K_67347 = c[0]; Value i_67348 = c[1]; 
Value R5_67349 = ({ const Value t144740 = get(({ Value t144738 = get(K_67347, NM(400), SITE(98401)); element(t144738, get(K_67347, NM(401), SITE(98402))); }), NM(448), SITE(98403)); truthy(t144740) ? t144740 : get(({ Value t144739 = get(K_67347, NM(400), SITE(98404)); element(t144739, get(K_67347, NM(403), SITE(98405))); }), NM(448), SITE(98406)); });
return ({ const Value t144745 = ({ const Value t144741 = R5_67349; !truthy(t144741) ? t144741 : Value(less(get(i_67348, NM(139), SITE(98407)), Value(70.0), 1)); }); !truthy(t144745) ? t144745 : Value(({ Value t144744 = ({ const Value t144742 = get(K_67347, NM(79), SITE(98408)); ({ const Value t144743[] = {get(i_67348, NM(78), SITE(98409)), get(i_67348, NM(139), SITE(98410))}; invoke(t144742, NM(54), SITE(98411), t144743, uint32_t(2)); }); }); less(t144744, add(get(R5_67349, NM(449), SITE(98412)), Value(0.3)), 0); })); });
}
// lemonstand 64860
Value w10756(const Call& c) { Globals& G = *now_; (void)c;     Value K_67453 = c[0]; Value q2_67454 = c[1]; Value T5_67455 = c[2]; 
Value P15_67456 = f139(K_67453, T5_67455, undefined);
(void)({ const Value t144871[] = {P15_67456, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2135, undefined, t144871, uint32_t(5)); });
(void)({ const Value t144872[] = {P15_67456, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2136, undefined, t144872, uint32_t(6)); });
(void)({ const Value t144873[] = {P15_67456, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2136, undefined, t144873, uint32_t(6)); });
if (truthy(({ const Value t144874[] = {K_67453}; call(G.warm6_2130, undefined, t144874, uint32_t(1)); }))) {
(void)({ const Value t144875[] = {P15_67456, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2136, undefined, t144875, uint32_t(6)); });
}
(void)({ const Value t144876[] = {P15_67456, TX(7511), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2138, undefined, t144876, uint32_t(6)); });
if (truthy(({ const Value t144877[] = {K_67453}; call(G.out4_2129, undefined, t144877, uint32_t(1)); }))) {
{
(void)({ const Value t144878[] = {K_67453, q2_67454, Value((-2.9)), made(SHAPE(1659), {Value(1.0), Value(2.0), TX(6744)})}; call(G.one3_2132, undefined, t144878, uint32_t(4)); });
(void)({ const Value t144879[] = {K_67453, q2_67454, Value(3.1), made(SHAPE(235), {Value((-1.0)), TX(81)}), Value(1.0)}; call(G.one3_2132, undefined, t144879, uint32_t(5)); });
}
}
return undefined;
}
// function 65719
Value w10832(const Call& c) { (void)c;   const Value h4_67797 = c.fn->held_()[0];  Value i_67798 = c[0]; 
return ({ const Value t145693[] = {({ const Value t145694 = h4_67797; ({ const Value t145695[] = {i_67798, add(i_67798, Value(2.0))}; invoke(t145694, NM(232), SITE(99008), t145695, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(99007)), undefined, t145693, uint32_t(2)); });
}
// add 65967
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value name_67996 = c[0]; Value q2_67997 = c[1]; 
for (Walk t145995(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t145995.next();) { Value k_67998 = t145995.now();
if (equal(Value(kindOf(element(q2_67997, k_67998))), TX(112))) {
(void)({ const Value t145997 = ({ const Value t145996[] = {element(q2_67997, k_67998)}; call(G.P24_2161, undefined, t145996, uint32_t(1)); }); put(q2_67997, k_67998, t145997); t145997; });
}
}
(void)({ const Value t145999 = G.CARS_1035; const Value t146000 = name_67996; Value t145998 = element(t145999, t146000); if (!truthy(t145998)) { t145998 = q2_67997; put(t145999, t146000, t145998); } t145998; });
return undefined;
}
// function 66800
Value w10915(const Call& c) { (void)c;   const Value c2_68271 = c.fn->held_()[0]; const Value P15_68274 = c.fn->held_()[1];  Value p_68280 = c[0]; Value e_68281 = c[1]; 
return ({ const Value t147088 = c2_68271; const Value t147089 = element(t147088, (truthy(e_68281) ? TX(116) : TX(117))); ({ const Value t147090[] = {({ const Value t147091 = P15_68274; ({ const Value t147092[] = {element(p_68280, 0.0)}; invoke(t147091, NM(114), SITE(99801), t147092, uint32_t(1)); }); }), ({ const Value t147093 = P15_68274; ({ const Value t147094[] = {element(p_68280, 1.0)}; invoke(t147093, NM(271), SITE(99802), t147094, uint32_t(1)); }); })}; call(t147089, t147088, t147090, uint32_t(2)); }); });
}
// freight 66884
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value K_68326 = c[0]; Value i_68327 = c[1]; Value T5_68328 = c[2]; 
const Value t147287 = K_68326; needObject(t147287); Value c2_68329 = get(t147287, NM(160), SITE(99939)); Value css12_68330 = get(t147287, NM(263), SITE(99940)); Value L3_68331 = get(t147287, NM(192), SITE(99941)); const Value t147288 = T5_68328; needObject(t147288); Value r_68332 = get(t147288, NM(158), SITE(99942)); const Value t147289 = f66(i_68327, get(K_68326, NM(154), SITE(99943))); needObject(t147289); Value X02_68333 = get(t147289, NM(7), SITE(99944)); Value dir_68334 = get(t147289, NM(145), SITE(99945)); Value n3_68335 = get(t147289, NM(146), SITE(99946)); Value span7_68336 = get(t147289, NM(189), SITE(99947)); double engines_68337 = (2.0 + double(i32((num(({ const Value t147290[] = {Value(5.0)}; call(r_68332, undefined, t147290, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_68338 = 20.4; Value z_68339 = get(i_68327, NM(139), SITE(99948)); double m3_68340 = ({ Value t147291 = get(K_68326, NM(202), SITE(99949)); (num(t147291) / num(add(z_68339, get(K_68326, NM(314), SITE(99950))))); }); Value kind3_68341 = (less(({ const Value t147293[] = {Value(6.0)}; call(r_68332, undefined, t147293, uint32_t(1)); }), Value(0.6), 0) ? TX(243) : (less(({ const Value t147292[] = {Value(6.0)}; call(r_68332, undefined, t147292, uint32_t(1)); }), Value(0.8), 0) ? TX(7588) : TX(7589))); double W9_68342 = (L1_68338 * m3_68340);
double first3_68343 = (std::floor(((less(dir_68334, Value(0.0), 1) ? (num(X02_68333) - num(({ Value t147297 = get(K_68326, NM(78), SITE(99951)); add(t147297, Value((({ Value t147296 = get(K_68326, NM(327), SITE(99952)); (num(t147296) - num(({ const Value t147294 = K_68326; ({ const Value t147295[] = {get(K_68326, NM(78), SITE(99953)), z_68339}; invoke(t147294, NM(323), SITE(99954), t147295, uint32_t(2)); }); }))); }) / m3_68340))); }))) : (({ Value t147301 = get(K_68326, NM(78), SITE(99955)); (num(t147301) - (({ Value t147300 = ({ const Value t147298 = K_68326; ({ const Value t147299[] = {get(K_68326, NM(78), SITE(99956)), z_68339}; invoke(t147298, NM(323), SITE(99957), t147299, uint32_t(2)); }); }); (num(t147300) - num(get(get(K_68326, NM(113), SITE(99958)), NM(7), SITE(99959)))); }) / m3_68340)); }) - num(X02_68333))) / (L1_68338 + 0.8))) - 2.0);
(void)(first3_68343 = Jmax(0.0, first3_68343));
(void)({ const double t147302 = 0.7; set(c2_68329, NM(183), Value(t147302), SITE(99960)); t147302; });
Value cont_68344 = ({ const Value t147303 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t147304[] = {Value(function(w10926, "", 1, {T5_68328}, 2))}; invoke(t147303, NM(16), SITE(99961), t147304, uint32_t(1)); }); }); Value steel_68345 = ({ const Value t147305 = T5_68328; ({ const Value t147306[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t147305, NM(270), SITE(99962), t147306, uint32_t(1)); }); });
{ double j_68347 = first3_68343;
for (; less(Value(j_68347), n3_68335, 0); (j_68347 = (j_68347 + 1.0))) {
{
double wx_68348 = (num(X02_68333) - ((num(dir_68334) * j_68347) * (L1_68338 + 0.8))); Value x_68349 = ({ const Value t147308 = K_68326; ({ const Value t147309[] = {Value(wx_68348), z_68339}; invoke(t147308, NM(323), SITE(99963), t147309, uint32_t(2)); }); });
if ((less(dir_68334, Value(0.0), 1) ? less(x_68349, Value((num(get(get(K_68326, NM(113), SITE(99964)), NM(7), SITE(99965))) - W9_68342)), 0) : less(x_68349, add(get(K_68326, NM(327), SITE(99966)), Value(W9_68342)), 1))) {
break;
}
if ((less(dir_68334, Value(0.0), 1) ? less(x_68349, add(get(K_68326, NM(327), SITE(99967)), Value(W9_68342)), 1) : less(x_68349, Value((num(get(get(K_68326, NM(113), SITE(99968)), NM(7), SITE(99969))) - W9_68342)), 0))) {
continue;
}
if (({ double t147310 = std::fabs((wx_68348 - num(get(i_68327, NM(78), SITE(99970))))); (t147310 > ((num(span7_68336) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t147312 = (1.0 - num(({ const Value t147311[] = {Value(std::fabs((wx_68348 - num(get(i_68327, NM(78), SITE(99971)))))), Value(((num(span7_68336) / 2.0) - 460.0)), Value(((num(span7_68336) / 2.0) - 60.0))}; call(G.ease_259, undefined, t147311, uint32_t(3)); }))); set(c2_68329, NM(30), Value(t147312), SITE(99972)); t147312; });
double y_68350 = (num(({ const Value t147313 = K_68326; ({ const Value t147314[] = {({ const Value t147315 = get(K_68326, NM(79), SITE(99973)); ({ const Value t147316[] = {Value(wx_68348), z_68339}; invoke(t147315, NM(54), SITE(99974), t147316, uint32_t(2)); }); }), z_68339}; invoke(t147313, NM(324), SITE(99975), t147314, uint32_t(2)); }); })) - (0.5 * m3_68340)); Value P15_68351 = ({ const Value t147317[] = {K_68326, x_68349, Value(y_68350), Value(m3_68340), get(T5_68328, NM(49), SITE(99976)), dir_68334}; call(G.pen4_2165, undefined, t147317, uint32_t(6)); }); double h4_68352 = (L1_68338 / 2.0);
if ((j_68347 < engines_68337)) {
{
(void)({ const Value t147318 = P15_68351; ({ const Value t147319[] = {Value((-h4_68352)), Value(0.5), Value(L1_68338), Value(0.9), steel_68345}; invoke(t147318, NM(113), SITE(99977), t147319, uint32_t(5)); }); });
(void)({ const Value t147320 = P15_68351; ({ const Value t147321[] = {listed({listed({Value((-h4_68352)), Value(1.4)}), listed({Value((-h4_68352)), Value(4.0)}), listed({Value((h4_68352 - 4.6)), Value(4.0)}), listed({Value((h4_68352 - 4.4)), Value(4.5)}), listed({Value((h4_68352 - 2.0)), Value(4.5)}), listed({Value((h4_68352 - 1.6)), Value(3.0)}), listed({Value((h4_68352 - 0.2)), Value(2.7)}), listed({Value((h4_68352 - 0.2)), Value(1.4)})}), ({ const Value t147322 = T5_68328; ({ const Value t147323[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t147322, NM(270), SITE(99978), t147323, uint32_t(1)); }); })}; invoke(t147320, NM(275), SITE(99979), t147321, uint32_t(2)); }); });
(void)({ const Value t147324 = P15_68351; ({ const Value t147325[] = {Value((-h4_68352)), Value(1.4), Value((L1_68338 - 0.2)), Value(0.7), ({ const Value t147326 = T5_68328; ({ const Value t147327[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t147326, NM(270), SITE(99980), t147327, uint32_t(1)); }); }), Value(false)}; invoke(t147324, NM(113), SITE(99981), t147325, uint32_t(6)); }); });
(void)({ const Value t147328 = P15_68351; ({ const Value t147329[] = {Value((h4_68352 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t147330[] = {G.BLACK8_2160, Value(0.7)}; call(css12_68330, undefined, t147330, uint32_t(2)); }), Value(false)}; invoke(t147328, NM(113), SITE(99982), t147329, uint32_t(6)); }); });
if ((m3_68340 > 1.0)) {
(void)({ const Value t147331 = P15_68351; ({ const Value t147332[] = {listed({listed({listed({Value(((-h4_68352) + 1.0)), Value(3.5)}), listed({Value((h4_68352 - 5.4)), Value(3.5)})})}), ({ const Value t147333[] = {G.BLACK8_2160, Value(0.3)}; call(css12_68330, undefined, t147333, uint32_t(2)); }), Value(0.7)}; invoke(t147331, NM(276), SITE(99983), t147332, uint32_t(3)); }); });
}
if (!truthy(j_68347)) {
{
(void)({ const Value t147335 = ({ const Value t147334[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_68331, NM(224), SITE(99984))))))}; call(css12_68330, undefined, t147334, uint32_t(2)); }); set(c2_68329, NM(27), t147335, SITE(99985)); t147335; });
(void)({ const Value t147336 = c2_68329; ({ const Value t147337[] = {Value((num(({ const Value t147338 = P15_68351; ({ const Value t147339[] = {Value((h4_68352 - 0.9))}; invoke(t147338, NM(114), SITE(99986), t147339, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t147340 = P15_68351; ({ const Value t147341[] = {Value(3.2)}; invoke(t147340, NM(271), SITE(99987), t147341, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t147336, NM(46), SITE(99988), t147337, uint32_t(4)); }); });
if (less(get(L3_68331, NM(224), SITE(99989)), Value(0.01), 1)) {
(void)({ const Value t147342[] = {K_68326, ({ const Value t147343 = P15_68351; ({ const Value t147344[] = {Value(h4_68352)}; invoke(t147343, NM(114), SITE(99990), t147344, uint32_t(1)); }); }), ({ const Value t147345 = P15_68351; ({ const Value t147346[] = {Value(3.0)}; invoke(t147345, NM(271), SITE(99991), t147346, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_68331, NM(224), SITE(99992)))))}; call(G.glow2_2166, undefined, t147342, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_68341, TX(243)) || (Jmod(j_68347, 9.0) < 3.0))) {
{
(void)({ const Value t147347 = P15_68351; ({ const Value t147348[] = {Value((-h4_68352)), Value(0.5), Value(L1_68338), Value(0.5), steel_68345, Value(false)}; invoke(t147347, NM(113), SITE(99993), t147348, uint32_t(6)); }); });
Value a2_68353 = ({ const Value t147349[] = {Value((10.0 + j_68347))}; call(r_68332, undefined, t147349, uint32_t(1)); }); bool one9_68354 = less(a2_68353, Value(0.16), 0);
(void)({ const Value t147350 = P15_68351; ({ const Value t147351[] = {Value(((-h4_68352) + 0.7)), Value(0.8), Value((L1_68338 - 1.4)), Value(2.6), element(cont_68344, double(i32((num(({ const Value t147352[] = {Value((20.0 + j_68347))}; call(r_68332, undefined, t147352, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t147350, NM(113), SITE(99994), t147351, uint32_t(5)); }); });
if (!one9_68354) {
(void)({ const Value t147353 = P15_68351; ({ const Value t147354[] = {Value((((-h4_68352) + 0.7) + (less(a2_68353, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_68338 - 1.4) - (less(a2_68353, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_68344, double(i32((num(({ const Value t147355[] = {Value((60.0 + j_68347))}; call(r_68332, undefined, t147355, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t147353, NM(113), SITE(99995), t147354, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_68341, TX(7588))) {
{
(void)({ const Value t147356 = P15_68351; ({ const Value t147357[] = {Value((-h4_68352)), Value(0.5), Value(L1_68338), Value(0.5), steel_68345, Value(false)}; invoke(t147356, NM(113), SITE(99996), t147357, uint32_t(6)); }); });
(void)({ const Value t147358 = P15_68351; ({ const Value t147359[] = {listed({listed({Value(((-h4_68352) + 1.0)), Value(1.4)}), listed({Value(((-h4_68352) + 1.0)), Value(3.6)}), listed({Value(((-h4_68352) + 2.0)), Value(4.1)}), listed({Value((h4_68352 - 2.0)), Value(4.1)}), listed({Value((h4_68352 - 1.0)), Value(3.6)}), listed({Value((h4_68352 - 1.0)), Value(1.4)}), listed({Value((h4_68352 - 2.0)), Value(1.0)}), listed({Value(((-h4_68352) + 2.0)), Value(1.0)})}), element(cont_68344, (truthy(Jmod(j_68347, 5.0)) ? 6.0 : 4.0))}; invoke(t147358, NM(275), SITE(99997), t147359, uint32_t(2)); }); });
(void)({ const Value t147360 = P15_68351; ({ const Value t147361[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_68345, Value(false)}; invoke(t147360, NM(113), SITE(99998), t147361, uint32_t(6)); }); });
}
} else {
(void)({ const Value t147362 = P15_68351; ({ const Value t147363[] = {listed({listed({Value(((-h4_68352) + 0.4)), Value(4.3)}), listed({Value((h4_68352 - 0.4)), Value(4.3)}), listed({Value((h4_68352 - 0.4)), Value(2.0)}), listed({Value((h4_68352 - 3.0)), Value(0.8)}), listed({Value(((-h4_68352) + 3.0)), Value(0.8)}), listed({Value(((-h4_68352) + 0.4)), Value(2.0)})}), element(cont_68344, (truthy(Jmod(j_68347, 4.0)) ? 4.0 : 5.0))}; invoke(t147362, NM(275), SITE(99999), t147363, uint32_t(2)); }); });
}
}
}
(void)({ const Value t147364 = steel_68345; set(c2_68329, NM(27), t147364, SITE(100000)); t147364; });
(void)({ const Value t147365 = c2_68329; ({ const Value t147366[] = {Value((num(({ const Value t147367 = P15_68351; ({ const Value t147368[] = {Value(0.0)}; invoke(t147367, NM(114), SITE(100001), t147368, uint32_t(1)); }); })) - (0.42 * W9_68342))), Value((y_68350 - (0.5 * m3_68340))), Value((0.14 * W9_68342)), Value((0.7 * m3_68340))}; invoke(t147365, NM(46), SITE(100002), t147366, uint32_t(4)); }); });
(void)({ const Value t147369 = c2_68329; ({ const Value t147370[] = {add(({ const Value t147371 = P15_68351; ({ const Value t147372[] = {Value(0.0)}; invoke(t147371, NM(114), SITE(100003), t147372, uint32_t(1)); }); }), Value((0.28 * W9_68342))), Value((y_68350 - (0.5 * m3_68340))), Value((0.14 * W9_68342)), Value((0.7 * m3_68340))}; invoke(t147369, NM(46), SITE(100004), t147370, uint32_t(4)); }); });
}
} }
(void)({ const double t147373 = 1.0; set(c2_68329, NM(30), Value(t147373), SITE(100005)); t147373; });
return undefined;
}
// howl 67014
Value w10948(const Call& c) { (void)c;     Value K_68445 = c[0]; Value q2_68446 = c[1]; Value T5_68447 = c[2]; 
{ double j_68448 = 0.0;
for (; ({ double t147590 = j_68448; (t147590 < (1.0 + double(i32((num(({ const Value t147588 = T5_68447; ({ const Value t147589[] = {Value(1.0)}; invoke(t147588, NM(158), SITE(100169), t147589, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_68448 = (j_68448 + 1.0))) {
{
Value X_68449 = ({ Value t147591 = get(q2_68446, NM(78), SITE(100170)); add(t147591, Value((j_68448 * 5.0))); });
(void)({ const Value t147592 = K_68445; ({ const Value t147593[] = {TX(7624), X_68449, get(q2_68446, NM(139), SITE(100171)), made(SHAPE(1688), {Value((truthy(double(i32(j_68448) & i32(1.0))) ? (-1.0) : 1.0)), TX(7625)})}; invoke(t147592, NM(1087), SITE(100172), t147593, uint32_t(4)); }); });
}
} }
return undefined;
}
// digsite 70684
Value w11251(const Call& c) { Globals& G = *now_; (void)c;     Value K_69983 = c[0]; Value i_69984 = c[1]; Value T5_69985 = c[2]; 
Value P15_69986 = ({ const Value t151259[] = {K_69983, T5_69985, made(SHAPE(231), {Value((less(({ const Value t151260 = T5_69985; ({ const Value t151261[] = {Value(1.0)}; invoke(t151260, NM(158), SITE(102353), t151261, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151259, uint32_t(3)); });
(void)({ const Value t151262 = P15_69986; ({ const Value t151263[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t151264 = K_69983; ({ const Value t151265[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t151264, NM(310), SITE(102354), t151265, uint32_t(2)); }); })}; invoke(t151262, NM(275), SITE(102355), t151263, uint32_t(2)); }); });
(void)({ const Value t151266 = P15_69986; ({ const Value t151267[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t151266, NM(275), SITE(102356), t151267, uint32_t(3)); }); });
(void)({ const Value t151268 = P15_69986; ({ const Value t151269[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t151268, NM(276), SITE(102357), t151269, uint32_t(3)); }); });
(void)({ const Value t151270 = P15_69986; ({ const Value t151271[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_69986, NM(265), SITE(102358))))))}; invoke(t151270, NM(276), SITE(102359), t151271, uint32_t(3)); }); });
for (Walk t151272(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t151272.next();) { const Value t151273 = listOf(t151272.now()); Value a2_69987 = element(t151273, 0.0); Value b_69988 = element(t151273, 1.0);
(void)({ const Value t151274 = P15_69986; ({ const Value t151275[] = {a2_69987, b_69988, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t151274, NM(262), SITE(102360), t151275, uint32_t(5)); }); });
}
(void)({ const Value t151276 = P15_69986; ({ const Value t151277[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_69986, NM(269), SITE(102361)), Value(1.2)}; invoke(t151276, NM(276), SITE(102362), t151277, uint32_t(3)); }); });
(void)({ const Value t151278 = P15_69986; ({ const Value t151279[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t151278, NM(275), SITE(102363), t151279, uint32_t(2)); }); });
(void)({ const Value t151280 = P15_69986; ({ const Value t151281[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t151280, NM(275), SITE(102364), t151281, uint32_t(2)); }); });
(void)({ const Value t151282[] = {K_69983, i_69984, Value((num(get(i_69984, NM(139), SITE(102365))) - 1.0)), listed({listed({Value((-22.0)), TX(1614), TX(7657)}), listed({Value(21.0), TX(2131), element(G.PAINT_2327, 5.0), Value((-1.0))})})}; call(G.cars2_2324, undefined, t151282, uint32_t(4)); });
(void)({ const Value t151283[] = {K_69983, i_69984, Value((num(get(i_69984, NM(139), SITE(102366))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1349), {TX(951), Value(1.0), Value(2.0), TX(6744)})}), listed({Value(5.0), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(2.0), TX(6744)})}), listed({Value(13.0), made(SHAPE(4), {TX(68), Value((-1.0))})})})}; call(G.people3_2323, undefined, t151283, uint32_t(4)); });
return undefined;
}
// cattleherd 71981
Value w11406(const Call& c) { (void)c;     Value K_70833 = c[0]; Value q2_70834 = c[1]; 
(void)({ const Value t153325 = K_70833; ({ const Value t153326[] = {q2_70834, TX(6646), made(SHAPE(1289), {Value(10.0), Value(26.0), listed({listed({TX(1311)}), listed({TX(8021)}), listed({TX(8022), TX(7595)}), listed({TX(7974)})})})}; invoke(t153325, NM(1485), SITE(103664), t153326, uint32_t(3)); }); });
return undefined;
}
// outlets 72596
Value w11464(const Call& c) { Globals& G = *now_; (void)c;     Value K_71222 = c[0]; Value i_71223 = c[1]; Value T5_71224 = c[2]; 
Value P15_71225 = ({ const Value t154429[] = {K_71222, T5_71224}; call(G.kit4_2359, undefined, t154429, uint32_t(2)); }); Value q2_71226 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_71227 = 0.0;
for (; (e_71227 < 6.0); (e_71227 = (e_71227 + 1.0))) {
{
double a2_71228 = ((-48.0) + (e_71227 * 16.0)); double h4_71229 = (6.0 + (2.0 * num(({ const Value t154431[] = {get(i_71223, NM(137), SITE(104343)), Value(e_71227)}; call(G.hash_260, undefined, t154431, uint32_t(2)); }))));
(void)({ const Value t154432 = P15_71225; ({ const Value t154433[] = {Value(a2_71228), Value((-3.0)), Value(16.0), Value((h4_71229 + 3.0)), element(q2_71226, Jmod(e_71227, 3.0))}; invoke(t154432, NM(113), SITE(104344), t154433, uint32_t(5)); }); });
(void)({ const Value t154434 = P15_71225; ({ const Value t154435[] = {Value((a2_71228 - 0.3)), Value(h4_71229), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t154434, NM(113), SITE(104345), t154435, uint32_t(5)); }); });
(void)({ const Value t154436 = P15_71225; ({ const Value t154437[] = {Value((a2_71228 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t154438 = get(i_71223, NM(137), SITE(104346)); add(t154438, Value(e_71227)); }), made(SHAPE(452), {Value(1.0), Value(0.8)})}; invoke(t154436, NM(284), SITE(104347), t154437, uint32_t(10)); }); });
(void)({ const Value t154439 = P15_71225; ({ const Value t154440[] = {({ Value t154442 = listed({TX(8043), TX(8044), TX(8045), TX(2155), TX(8046), TX(8047)}); element(t154442, Jmod(num(({ double t154441 = e_71227; add(Value(t154441), get(i_71223, NM(137), SITE(104348))); })), 6.0)); }), Value((a2_71228 + 8.0)), Value((h4_71229 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t154439, NM(39), SITE(104349), t154440, uint32_t(5)); }); });
}
} }
(void)({ const Value t154443 = P15_71225; ({ const Value t154444[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t154443, NM(113), SITE(104350), t154444, uint32_t(5)); }); });
(void)({ const Value t154445 = P15_71225; ({ const Value t154446[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t154447 = P15_71225; ({ const Value t154448[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t154447, NM(279), SITE(104351), t154448, uint32_t(1)); }); })}; invoke(t154445, NM(275), SITE(104352), t154446, uint32_t(2)); }); });
for (Walk t154449(listed({listed({Value((-34.0)), TX(2131), TX(2042)}), listed({Value((-27.0)), TX(2038), TX(691), Value((-1.0))}), listed({Value((-14.0)), TX(1614), TX(7561)}), listed({Value(8.0), TX(1278), TX(694)}), listed({Value(16.0), TX(2131), TX(2039), Value((-1.0))}), listed({Value(30.0), TX(2038), TX(6685)})})); t154449.next();) { const Value t154450 = listOf(t154449.now()); Value d_71230 = element(t154450, 0.0); Value k_71231 = element(t154450, 1.0); Value paint4_71232 = element(t154450, 2.0); Value dir_71233 = element(t154450, 3.0);
(void)({ const Value t154451 = K_71222; ({ const Value t154452[] = {made(SHAPE(462), {k_71231, add(get(i_71223, NM(78), SITE(104353)), d_71230), ({ const Value t154453 = dir_71233; truthy(t154453) ? t154453 : Value(1.0); }), Value(0.0), Value(4.7), paint4_71232, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_71223, NM(139), SITE(104354))) - 1.0)), Value(function(w11465, "", 1, {K_71222, i_71223}, 2))}; invoke(t154451, NM(1513), SITE(104355), t154452, uint32_t(3)); }); });
}
for (Walk t154454(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t154454.next();) { Value a2_71235 = t154454.now();
(void)({ const Value t154455[] = {P15_71225, a2_71235, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_71235)) & i32(15.0)))}; call(G.palm2_2043, undefined, t154455, uint32_t(5)); });
}
return undefined;
}
// function 72607
Value w11465(const Call& c) { (void)c;   const Value K_71222 = c.fn->held_()[0]; const Value i_71223 = c.fn->held_()[1];  Value X_71234 = c[0]; 
return Value((num(({ const Value t154456 = get(K_71222, NM(79), SITE(104356)); ({ const Value t154457[] = {X_71234, get(i_71223, NM(139), SITE(104357))}; invoke(t154456, NM(54), SITE(104358), t154457, uint32_t(2)); }); })) - 2.4));
}
// banana 73564
Value w11528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71559 = c[0]; 
Value L3_71560 = Value(array()); double n3_71561 = 7.0;
{ double i_71562 = 0.0;
for (; (i_71562 < n3_71561); (i_71562 = (i_71562 + 1.0))) {
{
double a2_71563 = ({ double t155015 = ((-1.15) + ((2.3 * i_71562) / (n3_71561 - 1.0))); (t155015 + (0.2 * (num(({ const Value t155014[] = {s2_71559, Value(i_71562)}; call(G.hash_260, undefined, t155014, uint32_t(2)); })) - 0.5))); }); double r_71564 = (0.62 + (0.2 * num(({ const Value t155016[] = {s2_71559, Value(i_71562), Value(2.0)}; call(G.hash_260, undefined, t155016, uint32_t(3)); })))); double x_71565 = ((std::sin(a2_71563) * r_71564) * 0.8); double y_71566 = (0.28 + ((std::cos(a2_71563) * r_71564) * 0.86)); double w_71567 = 0.07;
(void)({ const Value t155017 = L3_71560; ({ const Value t155018[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_71565 * 0.5) - w_71567)), Value((0.26 + ((y_71566 - 0.22) * 0.62)))}), listed({Value(((x_71565 * 0.86) - (w_71567 * 0.4))), Value(y_71566)}), listed({Value(x_71565), Value((y_71566 - 0.1))}), listed({Value(((x_71565 * 0.8) + w_71567)), Value((y_71566 - 0.16))}), listed({Value(((x_71565 * 0.4) + w_71567)), Value((0.26 + ((y_71566 - 0.3) * 0.4)))})})}; invoke(t155017, NM(2), SITE(104649), t155018, uint32_t(1)); }); });
}
} }
return ({ const Value t155019[] = {L3_71560, listed({({ const Value t155020[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_2394, undefined, t155020, uint32_t(6)); }), ({ const Value t155021[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_2394, undefined, t155021, uint32_t(6)); })})}; call(G.many2_2393, undefined, t155019, uint32_t(2)); });
}
// show 73681
Value w11569(const Call& c) { (void)c;     Value K_71656 = c[0]; Value a2_71657 = c[1]; Value f3_71658 = c[2]; 
if (less(a2_71657, Value(0.01), 0)) {
return undefined;
}
const Value t155149 = K_71656; needObject(t155149); Value c2_71659 = get(t155149, NM(160), SITE(104673)); Value o_71660 = get(c2_71659, NM(30), SITE(104674));
(void)({ const double t155150 = (num(o_71660) * num(a2_71657)); set(c2_71659, NM(30), Value(t155150), SITE(104675)); t155150; });
(void)call(f3_71658, undefined, nullptr, uint32_t(0));
(void)({ const Value t155151 = o_71660; set(c2_71659, NM(30), t155151, SITE(104676)); t155151; });
return undefined;
}
// giraffes 74017
Value w11601(const Call& c) { Globals& G = *now_; (void)c;     Value K_71816 = c[0]; Value q2_71817 = c[1]; Value T5_71818 = c[2]; 
Value n3_71819 = ({ const Value t155362[] = {T5_71818, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2437, undefined, t155362, uint32_t(4)); });
if (less(({ const Value t155363 = T5_71818; ({ const Value t155364[] = {Value(3.0)}; invoke(t155363, NM(158), SITE(104787), t155364, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2760(K_71816, q2_71817, T5_71818, TX(1671), n3_71819, 6.5, 1.3, 120.0, made(SHAPE(1776), {Value(function(w11602, "each", 1, {}, 2))}));
} else {
(void)({ double t155365 = (7.0 * num(n3_71819)); f2758(K_71816, q2_71817, T5_71818, TX(1671), n3_71819, t155365, made(SHAPE(1781), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// function 74333
Value w11662(const Call& c) { (void)c;   const Value K_72082 = c.fn->held_()[0]; const Value q2_72083 = c.fn->held_()[1];  Value X_72094 = c[0]; 
return ({ const Value t156086 = get(K_72082, NM(79), SITE(105234)); ({ const Value t156087[] = {X_72094, get(q2_72083, NM(139), SITE(105235))}; invoke(t156086, NM(54), SITE(105236), t156087, uint32_t(2)); }); });
}
// bend3 74463
Value f11680(Value l_72184) { 
Value o_72185 = listed({element(l_72184, 0.0)});
const Value t156433 = listOf(element(l_72184, 0.0)); Value x_72186 = element(t156433, 0.0); Value y_72187 = element(t156433, 1.0);
for (Walk t156434(({ const Value t156436 = l_72184; ({ const Value t156437[] = {Value(1.0)}; invoke(t156436, NM(232), SITE(105450), t156437, uint32_t(1)); }); })); t156434.next();) { const Value t156435 = listOf(t156434.now()); Value a2_72188 = element(t156435, 0.0); Value b_72189 = element(t156435, 1.0); Value e_72190 = element(t156435, 2.0); Value g_72191 = element(t156435, 3.0);
{
{ double i_72192 = 1.0;
for (; (i_72192 < 7.0); (i_72192 = (i_72192 + 1.0))) {
{
double u_72193 = (i_72192 / 6.0); double w_72194 = (1.0 - u_72193);
(void)({ const Value t156439 = o_72185; ({ const Value t156440[] = {listed({Value(({ double t156442 = ({ double t156441 = ((w_72194 * w_72194) * num(x_72186)); (t156441 + (((2.0 * w_72194) * u_72193) * num(a2_72188))); }); (t156442 + ((u_72193 * u_72193) * num(e_72190))); })), Value(({ double t156444 = ({ double t156443 = ((w_72194 * w_72194) * num(y_72187)); (t156443 + (((2.0 * w_72194) * u_72193) * num(b_72189))); }); (t156444 + ((u_72193 * u_72193) * num(g_72191))); }))})}; invoke(t156439, NM(2), SITE(105451), t156440, uint32_t(1)); }); });
}
} }
(void)({ const Value t156445 = listed({e_72190, g_72191}); const Value t156446 = listOf(t156445); x_72186 = element(t156446, 0.0); y_72187 = element(t156446, 1.0); t156445; });
}
}
return o_72185;
}
// school 74737
Value w11714(const Call& c) { Globals& G = *now_; (void)c;     Value K_72369 = c[0]; Value i_72370 = c[1]; Value T5_72371 = c[2]; 
if (!truthy(({ const Value t156864[] = {K_72369, i_72370, Value((-40.0)), Value(40.0)}; call(G.wide2_2457, undefined, t156864, uint32_t(4)); }))) {
return undefined;
}
Value P15_72372 = ({ const Value t156865[] = {K_72369, i_72370, T5_72371}; call(G.at6_2456, undefined, t156865, uint32_t(3)); }); Value wall5_72373 = element(G.STRONG_2427, 7.0); double lit7_72374 = (num(({ const Value t156866[] = {K_72369}; call(G.lampOn2_2454, undefined, t156866, uint32_t(1)); })) * 0.3);
for (Walk t156867(listed({Value((-22.0)), Value(2.0)})); t156867.next();) { Value x_72375 = t156867.now();
{
(void)({ const Value t156868[] = {K_72369, P15_72372, get(T5_72371, NM(270), SITE(105748)), add(get(i_72370, NM(137), SITE(105749)), x_72375), made(SHAPE(1812), {x_72375, Value(19.0), Value(3.0), wall5_72373, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit7_72374), Value(true)})}; call(G.tinhouse_6782, undefined, t156868, uint32_t(5)); });
(void)({ const Value t156869 = P15_72372; ({ const Value t156870[] = {x_72375, Value(0.0), Value(19.0), Value(0.9), ({ const Value t156871 = T5_72371; ({ const Value t156872[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t156871, NM(270), SITE(105750), t156872, uint32_t(1)); }); }), Value(false)}; invoke(t156869, NM(113), SITE(105751), t156870, uint32_t(6)); }); });
}
}
(void)({ const Value t156873 = P15_72372; ({ const Value t156874[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T5_72371, NM(49), SITE(105752)), Value(1.2)}; invoke(t156873, NM(276), SITE(105753), t156874, uint32_t(3)); }); });
{
double w_72376 = (num(get(K_72369, NM(154), SITE(105754))) * 3.0); Value l_72377 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_72378 = 0.0;
for (; (e_72378 <= 6.0); (e_72378 = (e_72378 + 1.0))) {
(void)({ const Value t156876 = l_72377; ({ const Value t156877[] = {listed({Value((24.0 + (e_72378 * 0.45))), Value((7.8 + (0.16 * std::sin((w_72376 - e_72378)))))})}; invoke(t156876, NM(2), SITE(105755), t156877, uint32_t(1)); }); });
} }
{ double e_72379 = 6.0;
for (; (e_72379 >= 0.0); (e_72379 = (e_72379 - 1.0))) {
(void)({ const Value t156879 = l_72377; ({ const Value t156880[] = {listed({Value((24.0 + (e_72379 * 0.45))), Value((6.4 + (0.16 * std::sin((w_72376 - e_72379)))))})}; invoke(t156879, NM(2), SITE(105756), t156880, uint32_t(1)); }); });
} }
(void)({ const Value t156881 = P15_72372; ({ const Value t156882[] = {l_72377, ({ const Value t156883 = T5_72371; ({ const Value t156884[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t156883, NM(270), SITE(105757), t156884, uint32_t(1)); }); })}; invoke(t156881, NM(275), SITE(105758), t156882, uint32_t(2)); }); });
}
if (less(({ const Value t156885 = T5_72371; ({ const Value t156886[] = {Value(2.0)}; invoke(t156885, NM(158), SITE(105759), t156886, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t156887 = P15_72372; ({ const Value t156888[] = {TX(8136), Value(11.5), Value(3.2), Value(1.05), ({ const Value t156889 = K_72369; ({ const Value t156890[] = {G.WHITE11_2424, Value(0.85)}; invoke(t156889, NM(263), SITE(105760), t156890, uint32_t(2)); }); })}; invoke(t156887, NM(39), SITE(105761), t156888, uint32_t(5)); }); });
}
(void)f2751(K_72369, P15_72372, get(T5_72371, NM(270), SITE(105762)), (-25.0), 0.8);
(void)({ double t156891 = (num(get(i_72370, NM(78), SITE(105763))) - 1.4); double t156892 = (num(get(i_72370, NM(139), SITE(105764))) - 3.0); Value t156893 = get(i_72370, NM(137), SITE(105765)); f2757(K_72369, TX(2059), Value(t156891), Value(t156892), Value(7.0), t156893, get(T5_72371, NM(270), SITE(105766)), undefined, undefined); });
(void)({ const Value t156894[] = {K_72369, ({ const Value t156895[] = {K_72369, get(i_72370, NM(137), SITE(105767)), Value(1.4)}; call(G.day10_2419, undefined, t156895, uint32_t(3)); }), Value(function(w11715, "", 0, {K_72369, i_72370}, 2))}; call(G.show_2421, undefined, t156894, uint32_t(3)); });
return undefined;
}
// function 75084
Value w11750(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72569 = c.fn->held_()[0]; const Value T5_72571 = c.fn->held_()[1]; const double W9_72577 = num(c.fn->held_()[2]); const Value m3_72576 = c.fn->held_()[3]; const Value PY_72574 = c.fn->held_()[4]; const Value i_72570 = c.fn->held_()[5];   
{ double j_72587 = 0.0;
for (; (j_72587 < 7.0); (j_72587 = (j_72587 + 1.0))) {
{
double a2_72588 = ((-0.6) + (j_72587 * 0.2));
Value P15_72589 = ({ const Value t157639[] = {K_72569, ({ Value t157640 = get(T5_72571, NM(114), SITE(106327)); add(t157640, Value(((a2_72588 * W9_72577) * num(m3_72576)))); }), Value(({ Value t157646 = ({ const Value t157641[] = {({ const Value t157642 = get(K_72569, NM(79), SITE(106328)); ({ const Value t157643[] = {add(get(i_72570, NM(78), SITE(106329)), Value((a2_72588 * W9_72577))), get(i_72570, NM(139), SITE(106330))}; invoke(t157642, NM(54), SITE(106331), t157643, uint32_t(2)); }); }), get(i_72570, NM(139), SITE(106332))}; call(PY_72574, undefined, t157641, uint32_t(2)); }); (num(t157646) - (((13.0 * (1.0 - (a2_72588 * a2_72588))) * (0.35 + (0.4 * num(({ const Value t157644 = T5_72571; ({ const Value t157645[] = {Value(j_72587)}; invoke(t157644, NM(158), SITE(106333), t157645, uint32_t(1)); }); }))))) * num(m3_72576))); })), Value(Jmax(num(m3_72576), 2.0)), get(T5_72571, NM(49), SITE(106334))}; call(G.pen4_2165, undefined, t157639, uint32_t(5)); });
(void)({ const Value t157647 = P15_72589; ({ const Value t157648[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t157649 = T5_72571; ({ const Value t157650[] = {({ Value t157652 = G.STRONG_2427; element(t157652, Jmod(num(({ double t157651 = (j_72587 * 2.0); add(Value(t157651), get(i_72570, NM(137), SITE(106335))); })), 9.0)); })}; invoke(t157649, NM(270), SITE(106336), t157650, uint32_t(1)); }); }), Value(false)}; invoke(t157647, NM(113), SITE(106337), t157648, uint32_t(6)); }); });
(void)({ const Value t157653 = P15_72589; ({ const Value t157654[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t157655 = T5_72571; ({ const Value t157656[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t157655, NM(270), SITE(106338), t157656, uint32_t(1)); }); })}; invoke(t157653, NM(262), SITE(106339), t157654, uint32_t(4)); }); });
(void)({ const Value t157657 = P15_72589; ({ const Value t157658[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t157659 = T5_72571; ({ const Value t157660[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t157659, NM(270), SITE(106340), t157660, uint32_t(1)); }); }), Value(false)}; invoke(t157657, NM(113), SITE(106341), t157658, uint32_t(6)); }); });
}
} }
return undefined;
}
// X 76680
double f11917(double u_73291, double bend3_73284) { 
return ((bend3_73284 * u_73291) * u_73291);
}
// pupils 78406
Value w12031(const Call& c) { Globals& G = *now_; (void)c;     Value K_74152 = c[0]; Value q2_74153 = c[1]; Value T5_74154 = c[2]; 
double dir_74155 = (less(({ const Value t162055 = T5_74154; ({ const Value t162056[] = {Value(3.0)}; invoke(t162055, NM(158), SITE(109036), t162056, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74156 = (Jmod(({ double t162059 = (num(get(K_74152, NM(154), SITE(109037))) * 2.6); (t162059 + (num(({ const Value t162057 = T5_74154; ({ const Value t162058[] = {Value(1.0)}; invoke(t162057, NM(158), SITE(109038), t162058, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_74157 = (3.0 + double(i32((num(({ const Value t162060 = T5_74154; ({ const Value t162061[] = {Value(2.0)}; invoke(t162060, NM(158), SITE(109039), t162061, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_74158 = double(i32((num(({ const Value t162062 = T5_74154; ({ const Value t162063[] = {Value(5.0)}; invoke(t162062, NM(158), SITE(109040), t162063, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_74159 = 0.0;
for (; (j_74159 < n3_74157); (j_74159 = (j_74159 + 1.0))) {
{
Value X_74160 = ({ Value t162067 = ({ Value t162065 = add(get(q2_74153, NM(78), SITE(109041)), Value((dir_74155 * u_74156))); add(t162065, Value((j_74159 * 2.3))); }); add(t162067, Value((0.4 * std::sin(({ double t162066 = (num(get(K_74152, NM(154), SITE(109042))) * 0.4); (t162066 + j_74159); }))))); }); Value z_74161 = ({ Value t162068 = get(q2_74153, NM(139), SITE(109043)); add(t162068, Value((double(i32(j_74159) & i32(1.0)) * 0.5))); });
(void)({ const Value t162069 = K_74152; ({ const Value t162070[] = {made(SHAPE(1837), {TX(2048), X_74160, Value(dir_74155), Value(2.6), Value(1.8), ({ Value t162071 = G.BIKES_2572; element(t162071, Jmod((k_74158 + j_74159), 7.0)); }), TX(7917), Value(u_74156), Value(1.0), Value(1.0)}), z_74161, get(get(K_74152, NM(150), SITE(109044)), NM(42), SITE(109045))}; invoke(t162069, NM(1513), SITE(109046), t162070, uint32_t(3)); }); });
const Value t162073 = listOf(({ const Value t162072[] = {K_74152, X_74160, z_74161}; call(G.foot4_2560, undefined, t162072, uint32_t(3)); })); Value x_74162 = element(t162073, 0.0); Value y_74163 = element(t162073, 1.0); Value m3_74164 = element(t162073, 2.0); Value P15_74165 = ({ const Value t162074[] = {K_74152, x_74162, y_74163, m3_74164, get(T5_74154, NM(269), SITE(109047)), Value(dir_74155)}; call(G.pen5_2513, undefined, t162074, uint32_t(6)); }); double fl_74166 = (0.1 * std::sin(({ double t162075 = (num(get(K_74152, NM(154), SITE(109048))) * 7.0); (t162075 + j_74159); })));
if (less(m3_74164, Value(4.0), 1)) {
{
(void)({ const Value t162076 = P15_74165; ({ const Value t162077[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_74166))}), listed({Value((-0.86)), Value((0.5 + fl_74166))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t162078 = T5_74154; ({ const Value t162079[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t162078, NM(182), SITE(109049), t162079, uint32_t(1)); }); })}; invoke(t162076, NM(275), SITE(109050), t162077, uint32_t(2)); }); });
if ((Jmod(j_74159, 2.0) == 0.0)) {
(void)({ const Value t162080[] = {K_74152, add(x_74162, Value(((0.1 * num(m3_74164)) * dir_74155))), y_74163, m3_74164, Value(1.72), Value(0.24)}; call(G.cone4_2558, undefined, t162080, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// S7 79084
Value w12075(const Call& c) { (void)c;     Value w_74506 = c[0]; Value d_74507 = c[1]; Value h4_74508 = c[2]; Value at15_74509 = c[3]; Value m3_74510 = restArgs(c, 4); 
return made(SHAPE(1850), {listed({w_74506, d_74507, h4_74508}), at15_74509, m3_74510});
}
// latex 80757
Value w12175(const Call& c) { Globals& G = *now_; (void)c;     Value K_75301 = c[0]; Value q2_75302 = c[1]; Value T5_75303 = c[2]; 
Value P15_75304 = ({ const Value t165364[] = {K_75301, get(T5_75303, NM(7), SITE(111120)), get(T5_75303, NM(8), SITE(111121)), get(T5_75303, NM(265), SITE(111122)), get(T5_75303, NM(269), SITE(111123))}; call(G.pen5_2513, undefined, t165364, uint32_t(5)); }); Value f3_75305 = get(T5_75303, NM(182), SITE(111124));
(void)({ const double t165365 = 0.9; set(get(K_75301, NM(160), SITE(111125)), NM(183), Value(t165365), SITE(111126)); t165365; });
(void)({ const Value t165366 = P15_75304; ({ const Value t165367[] = {({ const Value t165370 = ({ const Value t165368 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t165369[] = {Value(function(w12176, "", 1, {}, 2))}; invoke(t165368, NM(16), SITE(111127), t165369, uint32_t(1)); }); }); ({ const Value t165371[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t165370, NM(413), SITE(111128), t165371, uint32_t(1)); }); }), ({ const Value t165372[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_75305, undefined, t165372, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_75303, NM(265), SITE(111129))))))}; invoke(t165366, NM(276), SITE(111130), t165367, uint32_t(3)); }); });
{ double j_75307 = 0.0;
for (; (j_75307 < 2.0); (j_75307 = (j_75307 + 1.0))) {
{ double e_75308 = 0.0;
for (; (e_75308 < 11.0); (e_75308 = (e_75308 + 1.0))) {
{
double a2_75309 = ((-3.4) + (e_75308 * 0.62)); double s2_75310 = (0.03 * std::sin(({ double t165375 = (num(get(K_75301, NM(154), SITE(111131))) * 1.4); (t165375 + e_75308); })));
(void)({ const Value t165376 = P15_75304; ({ const Value t165377[] = {listed({listed({Value(a2_75309), Value((1.88 - (j_75307 * 0.9)))}), listed({Value((a2_75309 + 0.48)), Value((1.88 - (j_75307 * 0.9)))}), listed({Value(((a2_75309 + 0.48) + s2_75310)), Value((1.12 - (j_75307 * 0.9)))}), listed({Value((a2_75309 + s2_75310)), Value((1.12 - (j_75307 * 0.9)))})}), ({ const Value t165378[] = {((double(i32(num(({ double t165380 = e_75308; add(Value(t165380), get(q2_75302, NM(141), SITE(111132))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t165379 = e_75308; (t165379 + j_75307); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_75305, undefined, t165378, uint32_t(1)); })}; invoke(t165376, NM(275), SITE(111133), t165377, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t165381 = K_75301; ({ const Value t165382[] = {add(get(q2_75302, NM(78), SITE(111134)), Value(4.7)), get(q2_75302, NM(139), SITE(111135)), ({ Obj* t165383 = object(3); copyInto(t165383, ({ const Value t165384 = K_75301; ({ const Value t165385[] = {get(q2_75302, NM(141), SITE(111136))}; invoke(t165384, NM(379), SITE(111137), t165385, uint32_t(1)); }); })); t165383->put(NM(144), TX(107)); t165383->put(NM(145), Value((-1.0))); Value{t165383}; })}; invoke(t165381, NM(157), SITE(111138), t165382, uint32_t(3)); }); });
return undefined;
}
// runners 82188
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value K_76086 = c[0]; Value q2_76087 = c[1]; Value T5_76088 = c[2]; 
double dir_76089 = (less(({ const Value t167586 = T5_76088; ({ const Value t167587[] = {Value(1.0)}; invoke(t167586, NM(158), SITE(112413), t167587, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167589 = listOf(({ const Value t167588[] = {K_76086, T5_76088, Value(4.6), Value(38.0)}; call(G.pace2_2655, undefined, t167588, uint32_t(4)); })); Value u_76090 = element(t167589, 0.0); Value a2_76091 = element(t167589, 1.0); double n3_76092 = (4.0 + double(i32((num(({ const Value t167590 = T5_76088; ({ const Value t167591[] = {Value(2.0)}; invoke(t167590, NM(158), SITE(112414), t167591, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_76093 = listed({TX(8260), TX(8261), TX(8262), TX(8263), TX(8147)});
(void)({ const Value t167592[] = {K_76086, a2_76091, Value(function(w12293, "", 0, {Value(n3_76092), K_76086, q2_76087, Value(dir_76089), u_76090, S37_76093}, 2))}; call(G.faded_2656, undefined, t167592, uint32_t(3)); });
return undefined;
}
// stream2 82429
Value w12330(const Call& c) { Globals& G = *now_; (void)c;     Value X_76304 = c[0]; Value z_76305 = c[1]; Value base10_76306 = c[2]; Value k_76307 = c[3]; Value sd_76308 = c[4]; Value w_76309 = c[5]; Value land2_76310 = c[6]; 
if (less(z_76305, Value(45.0), 0)) {
return base10_76306;
}
double T5_76311 = 0.0;
if (less(z_76305, Value(200.0), 0)) {
{
(void)({ const Value t168074 = land2_76310; ({ const Value t168075[] = {X_76304, Value(1000000000.0), Value(0.0)}; invoke(t168074, NM(368), SITE(112735), t168075, uint32_t(3)); }); });
for (Walk t168076(get(land2_76310, NM(199), SITE(112736))); t168076.next();) { Value i_76317 = t168076.now();
if (truthy(({ const Value t168077 = G.DRY3_2675; ({ const Value t168078[] = {get(i_76317, NM(116), SITE(112737))}; invoke(t168077, NM(58), SITE(112738), t168078, uint32_t(1)); }); }))) {
(void)(T5_76311 = ({ double t168080 = T5_76311; Jmax(t168080, (1.0 - num(({ const Value t168079[] = {Value(std::fabs((num(X_76304) - num(get(i_76317, NM(78), SITE(112739)))))), Value(70.0), Value(170.0)}; call(G.ease_259, undefined, t168079, uint32_t(3)); })))); }));
}
}
}
}
double bend3_76312 = (34.0 * num(({ const Value t168081[] = {sd_76308, Value(615.0), Value((num(X_76304) / 1500.0))}; call(G.noise_261, undefined, t168081, uint32_t(3)); }))); Value n3_76313 = ({ const Value t168082[] = {sd_76308, k_76307, X_76304, z_76305}; call(G.roll2_2670, undefined, t168082, uint32_t(4)); }); double a2_76314 = (84.0 + (bend3_76312 * 0.4)); double b_76315 = (330.0 + (bend3_76312 * 2.4)); Value bank7_76316 = ({ const Value t168083[] = {({ const Value t168084[] = {base10_76306, Value((G.RIVER3_2674 - 3.0)), Value(Jpow(num(({ const Value t168085[] = {z_76305, Value(45.0), Value(a2_76314)}; call(G.ease_259, undefined, t168085, uint32_t(3)); })), 0.55))}; call(G.mix3_257, undefined, t168084, uint32_t(3)); }), ({ const Value t168086[] = {Value((num(base10_76306) - (1.2 * num(({ const Value t168087[] = {z_76305, Value(45.0), Value(60.0)}; call(G.ease_259, undefined, t168087, uint32_t(3)); }))))), Value((G.RIVER3_2674 - 3.0)), ({ const Value t168088[] = {z_76305, Value(86.0), Value(126.0)}; call(G.ease_259, undefined, t168088, uint32_t(3)); })}; call(G.mix3_257, undefined, t168086, uint32_t(3)); }), Value(T5_76311)}; call(G.mix3_257, undefined, t168083, uint32_t(3)); });
if (less(z_76305, Value(b_76315), 0)) {
return bank7_76316;
}
return Value(({ double t168096 = (G.RIVER3_2674 + 1.2); Jmax(t168096, ({ double t168095 = ({ double t168092 = ({ double t168089 = (G.RIVER3_2674 + 2.6); (t168089 + (1.4 * num(n3_76313))); }); (t168092 + ({ Value t168091 = ({ const Value t168090[] = {z_76305, Value(420.0), Value(2600.0)}; call(G.ease_259, undefined, t168090, uint32_t(3)); }); (num(t168091) * (24.0 + (40.0 * num(n3_76313)))); })); }); (t168095 + ({ Value t168094 = ({ const Value t168093[] = {z_76305, Value(3000.0), Value(16000.0)}; call(G.ease_259, undefined, t168093, uint32_t(3)); }); (num(t168094) * (150.0 + (260.0 * num(n3_76313)))); })); })); }));
}
// function 82459
Value w12338(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76358 = c.fn->held_()[0]; const Value b_76359 = c.fn->held_()[1]; const Value most2_76360 = c.fn->held_()[2];  Value d_76361 = c[0]; 
return ({ const Value t168136[] = {a2_76358, b_76359, Value((num(({ const Value t168137[] = {d_76361}; call(G.capeGreen_2681, undefined, t168137, uint32_t(1)); })) * num(most2_76360)))}; call(G.rgb6_2662, undefined, t168136, uint32_t(3)); });
}
// species 83108
Value w12362(const Call& c) { (void)c;     Value r_76388 = c[0]; 
return (less(r_76388, Value(0.36), 0) ? listed({TX(8131), Value(7.0), Value(13.0)}) : (less(r_76388, Value(0.6), 0) ? listed({TX(8142), Value(12.0), Value(22.0)}) : (less(r_76388, Value(0.72), 0) ? listed({TX(8275), Value(1.0), Value(2.2)}) : (less(r_76388, Value(0.9), 0) ? listed({TX(97), Value(1.0), Value(2.4)}) : listed({TX(8132), Value(1.2), Value(2.4)})))));
}
// seller2 83718
Value w12383(const Call& c) { (void)c;     Value S37_76421 = c[0]; Value t168180 = c[1]; if (t168180.undef()) t168180 = Value(0.0); Value x_76422 = t168180; Value t168181 = c[2]; if (t168181.undef()) t168181 = Value(0.0); Value e_76423 = t168181; 
return ({ const Value t168182 = S37_76421; ({ const Value t168183[] = {Value(function(w12384, "", 0, {S37_76421, x_76422, e_76423}, 2))}; invoke(t168182, NM(585), SITE(112761), t168183, uint32_t(1)); }); });
}
// function 83942
Value w12422(const Call& c) { Globals& G = *now_; (void)c;   const Value X_76529 = c.fn->held_()[0]; const Value w_76530 = c.fn->held_()[1];  Value q2_76531 = c[0]; 
return Value(((equal(get(q2_76531, NM(57), SITE(112998)), TX(204)) && less(get(q2_76531, NM(139), SITE(112999)), Value(90.0), 0)) && ({ double t168578 = std::fabs((num(X_76529) - num(get(q2_76531, NM(78), SITE(113000))))); less(Value(t168578), add(({ const Value t168577 = ({ Value t168576 = G.WIDE6_2704; element(t168576, get(q2_76531, NM(116), SITE(113001))); }); truthy(t168577) ? t168577 : Value(9.0); }), w_76530), 0); })));
}
// species 84609
Value w12491(const Call& c) { (void)c;     Value r_76770 = c[0]; 
return (less(r_76770, Value(0.5), 0) ? listed({TX(7665), Value(7.0), Value(12.0)}) : (less(r_76770, Value(0.7), 0) ? listed({TX(1368), Value(2.4), Value(4.0)}) : listed({TX(8377), Value(7.0), Value(12.0)})));
}
// rail_ 86305
double f12606(double x_77470) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_77470 + 62.0) * 0.115))))) * (1.0 - ((x_77470 + 62.0) / 150.0))));
}
// season2 87480
Value w12706(const Call& c) { Globals& G = *now_; (void)c;     Value K_78125 = c[0]; 
Value d_78126 = ({ const Value t173021[] = {K_78125}; call(G.doyOf2_2825, undefined, t173021, uint32_t(1)); });
return Value(({ double t173024 = (1.0 - num(({ const Value t173022[] = {d_78126, Value(95.0), Value(112.0)}; call(G.ease_259, undefined, t173022, uint32_t(3)); }))); Jmax(t173024, num(({ const Value t173023[] = {d_78126, Value(285.0), Value(300.0)}; call(G.ease_259, undefined, t173023, uint32_t(3)); }))); }));
}
// function 88218
Value w12741(const Call& c) { (void)c;     Value __78351 = c[0]; Value e_78352 = c[1]; 
return listed({Value(((-176.0) + (num(e_78352) * 44.0))), Value(20.0)});
}
// son 89439
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value K_79220 = c[0]; Value q2_79221 = c[1]; Value T5_79222 = c[2]; 
Value P15_79223 = ({ const Value t176338[] = {K_79220, T5_79222}; call(G.S0_2864, undefined, t176338, uint32_t(2)); }); Value f3_79224 = get(T5_79222, NM(182), SITE(117458)); double w_79225 = (num(get(K_79220, NM(154), SITE(117459))) * 3.4);
{ double e_79226 = 0.0;
for (; (e_79226 < 2.0); (e_79226 = (e_79226 + 1.0))) {
{
(void)({ const Value t176340 = P15_79223; ({ const Value t176341[] = {listed({listed({Value((0.5 + (e_79226 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_79226 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_79226 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_79226 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_79226 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_79226 * 0.5))), Value(0.0)})}), ({ const Value t176342[] = {(truthy(e_79226) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_79224, undefined, t176342, uint32_t(1)); })}; invoke(t176340, NM(513), SITE(117460), t176341, uint32_t(2)); }); });
(void)({ const Value t176343 = P15_79223; ({ const Value t176344[] = {Value((0.42 + (e_79226 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t176345[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_79224, undefined, t176345, uint32_t(1)); }), Value(false)}; invoke(t176343, NM(113), SITE(117461), t176344, uint32_t(6)); }); });
}
} }
(void)({ const Value t176346 = K_79220; ({ const Value t176347[] = {get(q2_79221, NM(78), SITE(117462)), get(q2_79221, NM(139), SITE(117463)), ({ Obj* t176348 = object(5); copyInto(t176348, ({ const Value t176349 = K_79220; ({ const Value t176350[] = {get(q2_79221, NM(141), SITE(117464))}; invoke(t176349, NM(379), SITE(117465), t176350, uint32_t(1)); }); })); t176348->put(NM(144), TX(951)); t176348->put(NM(145), Value(1.0)); t176348->put(NM(104), Value(1.0)); t176348->put(NM(105), TX(8550)); Value{t176348}; })}; invoke(t176346, NM(157), SITE(117466), t176347, uint32_t(3)); }); });
(void)({ const Value t176351 = K_79220; ({ const Value t176352[] = {add(get(q2_79221, NM(78), SITE(117467)), Value(2.4)), get(q2_79221, NM(139), SITE(117468)), ({ Obj* t176353 = object(5); copyInto(t176353, ({ const Value t176354 = K_79220; ({ const Value t176355[] = {add(get(q2_79221, NM(141), SITE(117469)), Value(1.0))}; invoke(t176354, NM(379), SITE(117470), t176355, uint32_t(1)); }); })); t176353->put(NM(145), Value(1.0)); t176353->put(NM(144), TX(70)); t176353->put(NM(104), Value(1.0)); t176353->put(NM(105), TX(7561)); Value{t176353}; })}; invoke(t176351, NM(157), SITE(117471), t176352, uint32_t(3)); }); });
(void)({ const Value t176356 = P15_79223; ({ const Value t176357[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_79225))))})})}), ({ const Value t176358[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_79224, undefined, t176358, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T5_79222, NM(265), SITE(117472))))))}; invoke(t176356, NM(276), SITE(117473), t176357, uint32_t(3)); }); });
(void)({ const Value t176359 = P15_79223; ({ const Value t176360[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t176361[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_79224, undefined, t176361, uint32_t(1)); })}; invoke(t176359, NM(275), SITE(117474), t176360, uint32_t(2)); }); });
(void)({ const Value t176362 = K_79220; ({ const Value t176363[] = {add(get(q2_79221, NM(78), SITE(117475)), Value(4.4)), get(q2_79221, NM(139), SITE(117476)), ({ Obj* t176364 = object(2); copyInto(t176364, ({ const Value t176365 = K_79220; ({ const Value t176366[] = {add(get(q2_79221, NM(141), SITE(117477)), Value(2.0))}; invoke(t176365, NM(379), SITE(117478), t176366, uint32_t(1)); }); })); t176364->put(NM(145), Value((-1.0))); Value{t176364}; })}; invoke(t176362, NM(157), SITE(117479), t176363, uint32_t(3)); }); });
(void)({ const Value t176367 = P15_79223; ({ const Value t176368[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t176369[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_79224, undefined, t176369, uint32_t(1)); })}; invoke(t176367, NM(513), SITE(117480), t176368, uint32_t(2)); }); });
(void)({ const Value t176370 = P15_79223; ({ const Value t176371[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t176372[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_79224, undefined, t176372, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T5_79222, NM(265), SITE(117481))))))}; invoke(t176370, NM(276), SITE(117482), t176371, uint32_t(3)); }); });
for (Walk t176373(listed({Value((-1.0)), Value(1.0)})); t176373.next();) { Value d_79227 = t176373.now();
(void)({ const Value t176374 = K_79220; ({ const Value t176375[] = {Value((({ double t176376 = (num(get(q2_79221, NM(78), SITE(117483))) - 3.0); (t176376 + (num(d_79227) * 0.42)); }) + (0.16 * std::sin((w_79225 * 0.5))))), get(q2_79221, NM(139), SITE(117484)), ({ Obj* t176377 = object(3); copyInto(t176377, ({ const Value t176378 = K_79220; ({ const Value t176379[] = {add(add(get(q2_79221, NM(141), SITE(117485)), Value(5.0)), d_79227)}; invoke(t176378, NM(379), SITE(117486), t176379, uint32_t(1)); }); })); t176377->put(NM(145), ((std::sin((w_79225 * 0.25)) > 0.0) ? Value((-num(d_79227))) : d_79227)); t176377->put(NM(144), ((std::sin(num(add(Value((w_79225 * 0.5)), d_79227))) > 0.0) ? TX(1291) : TX(70))); Value{t176377}; })}; invoke(t176374, NM(157), SITE(117487), t176375, uint32_t(3)); }); });
}
return undefined;
}
// r 91848
Value f13091(Value i_80115, Value sd_80106) { Globals& G = *now_; 
return ({ const Value t178050[] = {sd_80106, Value(60.0), i_80115}; call(G.hash_260, undefined, t178050, uint32_t(3)); });
}
// more 93350
Value w13214(const Call& c) { (void)c;     Value K_80597 = c[0]; Value Q6_80598 = c[1]; Value U2_80599 = c[2]; 
return f3276(K_80597, Q6_80598, 52.0, U2_80599);
}
// PX 93383
Value w13219(const Call& c) { (void)c;   const double S37_80613 = num(c.fn->held_()[0]);  Value x_80616 = c[0]; 
return Value((num(x_80616) * S37_80613));
}
// cabin 94980
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80795 = c[0]; Value w_80796 = c[1]; Value h4_80797 = c[2]; Value sd_80798 = c[3]; 
(void)({ const Value t179605[] = {B13_80795, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3101, undefined, t179605, uint32_t(3)); });
(void)({ const Value t179606 = B13_80795; ({ const Value t179607[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t179608 = B13_80795; ({ const Value t179609[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t179608, NM(132), SITE(119355), t179609, uint32_t(3)); }); }), Value(0.8)}; invoke(t179606, NM(113), SITE(119356), t179607, uint32_t(6)); }); });
(void)({ const Value t179610 = B13_80795; ({ const Value t179611[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179610, NM(113), SITE(119357), t179611, uint32_t(5)); }); });
(void)({ const Value t179612 = B13_80795; ({ const Value t179613[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t179612, NM(113), SITE(119358), t179613, uint32_t(5)); }); });
{ double e_80799 = 0.0;
for (; (e_80799 < 3.0); (e_80799 = (e_80799 + 1.0))) {
{
(void)({ const Value t179615 = B13_80795; ({ const Value t179616[] = {Value((1.3 + (e_80799 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t179615, NM(113), SITE(119359), t179616, uint32_t(6)); }); });
(void)({ const Value t179617 = B13_80795; ({ const Value t179618[] = {Value((1.36 + (e_80799 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t179619 = B13_80795; ({ const Value t179620[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t179619, NM(132), SITE(119360), t179620, uint32_t(3)); }); }), Value(0.0)}; invoke(t179617, NM(113), SITE(119361), t179618, uint32_t(6)); }); });
}
} }
(void)({ const Value t179621 = B13_80795; ({ const Value t179622[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t179621, NM(113), SITE(119362), t179622, uint32_t(6)); }); });
{ double e_80800 = 0.0;
for (; (e_80800 < 6.0); (e_80800 = (e_80800 + 1.0))) {
(void)({ const Value t179624 = B13_80795; ({ const Value t179625[] = {Value(((-3.68) + (Jmod(e_80800, 3.0) * 0.6))), Value((2.75 + ((e_80800 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t179626 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t179626, Jmod(num(add(Value(e_80800), sd_80798)), 3.0)); }), Value(0.0)}; invoke(t179624, NM(113), SITE(119363), t179625, uint32_t(6)); }); });
} }
(void)({ const Value t179627 = B13_80795; ({ const Value t179628[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_80798, Value(1.4)}; invoke(t179627, NM(72), SITE(119364), t179628, uint32_t(6)); }); });
(void)({ const Value t179629 = B13_80795; ({ const Value t179630[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t179629, NM(49), SITE(119365), t179630, uint32_t(3)); }); });
(void)({ const Value t179631 = B13_80795; ({ const Value t179632[] = {TX(8703), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t179631, NM(39), SITE(119366), t179632, uint32_t(5)); }); });
(void)({ const Value t179633[] = {B13_80795, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3100, undefined, t179633, uint32_t(2)); });
return undefined;
}
// function 95459
Value w13300(const Call& c) { (void)c;   const Value l_80873 = c.fn->held_()[0]; Box* i_80874 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_80875 = c[0]; Value j_80876 = c[1]; 
return ({ const Value t179746 = l_80873; ({ const Value t179747[] = {({ Obj* t179748 = object(3); copyInto(t179748, w_80875); t179748->put(NM(214), glue({TX(8709), i_80874->v, TX(333), j_80876})); t179748->put(NM(297), Value(function(w13301, "paint", 1, {w_80875}, 2))); Value{t179748}; })}; invoke(t179746, NM(2), SITE(119421), t179747, uint32_t(1)); }); });
}
// boardWord 95479
Value w13306(const Call& c) { (void)c;     Value q2_80885 = c[0]; Value S37_80886 = c[1]; Value i_80887 = c[2]; Value k_80888 = c[3]; Value time_80889 = c[4]; 
bool pump_80890 = (std::fabs(num(element(get(S37_80886, NM(248), SITE(119429)), i_80887))) > 0.012);
return ({ Value t179761 = ({ Value t179760 = add(k_80888, Value(Jround(({ Value t179758 = element(get(S37_80886, NM(254), SITE(119430)), i_80887); (num(t179758) * (equal(k_80888, TX(2243)) ? 1013.0 : 300.0)); })))); add(t179760, (pump_80890 ? ({ Value t179759 = add(TX(2469), Value(Jsign(num(element(get(S37_80886, NM(248), SITE(119431)), i_80887))))); add(t179759, (equal(k_80888, TX(2243)) ? Value((Jmod((num(time_80889) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t179761, (less(element(get(S37_80886, NM(1629), SITE(119432)), i_80887), Value(0.3), 1) ? TX(2175) : TX(2))); });
}
// N33 97388
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value sd_81759 = c[0]; Value k_81760 = c[1]; Value X_81761 = c[2]; Value a2_81762 = c[3]; Value b_81763 = c[4]; Value c2_81764 = c[5]; 
return Value(({ double t182252 = ({ double t182250 = (num(({ const Value t182248[] = {sd_81759, k_81760, Value((num(X_81761) / num(a2_81762)))}; call(G.noise_261, undefined, t182248, uint32_t(3)); })) * 0.6); (t182250 + (num(({ const Value t182249[] = {sd_81759, add(k_81760, Value(40.0)), Value((num(X_81761) / num(b_81763)))}; call(G.noise_261, undefined, t182249, uint32_t(3)); })) * 0.27)); }); (t182252 + (num(({ const Value t182251[] = {sd_81759, add(k_81760, Value(80.0)), Value((num(X_81761) / num(c2_81764)))}; call(G.noise_261, undefined, t182251, uint32_t(3)); })) * 0.13)); }));
}
// higan 98012
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82181 = c[0]; 
Value m3_82182 = Value(array());
{ double i_82183 = 0.0;
for (; (i_82183 < 5.0); (i_82183 = (i_82183 + 1.0))) {
{
double x_82184 = ((((i_82183 / 4.0) * 2.0) - 1.0) * 0.4); double y_82185 = (0.8 + (0.16 * num(({ const Value t182928[] = {s2_82181, Value(i_82183)}; call(G.hash_260, undefined, t182928, uint32_t(2)); }))));
(void)({ const Value t182929 = m3_82182; ({ const Value t182930[] = {({ const Value t182931[] = {Value((x_82184 * 0.8)), Value(0.0), Value(x_82184), Value(y_82185), Value(0.012), Value(0.01)}; call(G.stick3_2524, undefined, t182931, uint32_t(6)); })}; invoke(t182929, NM(2), SITE(121231), t182930, uint32_t(1)); }); });
{ double e_82186 = 0.0;
for (; (e_82186 < 5.0); (e_82186 = (e_82186 + 1.0))) {
{
double a2_82187 = ((-1.2) + ((2.4 * e_82186) / 4.0));
(void)({ const Value t182933 = m3_82182; ({ const Value t182934[] = {({ const Value t182935[] = {Value(x_82184), Value(y_82185), Value((x_82184 + (std::sin(a2_82187) * 0.16))), Value((y_82185 + (std::cos(a2_82187) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2524, undefined, t182935, uint32_t(6)); })}; invoke(t182933, NM(2), SITE(121232), t182934, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t182936[] = {m3_82182}; call(G.many3_2523, undefined, t182936, uint32_t(1)); });
}
// shape7 98027
Value w13527(const Call& c) { (void)c;     Value k_82188 = c[0]; Value f3_82189 = c[1]; Value t182937 = c[2]; if (t182937.undef()) t182937 = Value(6.0); Value n3_82190 = t182937; 
return Value(function(w13528, "", 3, {n3_82190, f3_82189}, 2));
}
// at7 100053
Value w13613(const Call& c) { Globals& G = *now_; (void)c;     Value K_82602 = c[0]; Value T5_82603 = c[1]; 
(void)({ const double t183607 = 0.9; set(get(K_82602, NM(160), SITE(121539)), NM(183), Value(t183607), SITE(121540)); t183607; });
return ({ const Value t183608[] = {K_82602, get(T5_82603, NM(114), SITE(121541)), add(get(T5_82603, NM(8), SITE(121542)), Value(1.0)), get(T5_82603, NM(265), SITE(121543)), get(T5_82603, NM(49), SITE(121544))}; call(G.pen6_3233, undefined, t183608, uint32_t(5)); });
}
// grove 100821
Value w13632(const Call& c) { Globals& G = *now_; (void)c;     Value K_82756 = c[0]; Value i_82757 = c[1]; Value T5_82758 = c[2]; 
Value P15_82759 = ({ const Value t183929[] = {K_82756, T5_82758}; call(G.at7_3349, undefined, t183929, uint32_t(2)); }); Value s2_82760 = get(i_82757, NM(137), SITE(121707));
(void)({ const Value t183930[] = {K_82756, P15_82759, listed({listed({Value((-13.0)), Value(14.0), TX(2333)}), listed({Value((-7.0)), Value(20.0), TX(2401)}), listed({Value((-2.0)), Value(23.0), TX(2401)}), listed({Value(3.0), Value(21.0), TX(2401)}), listed({Value(8.0), Value(18.0), TX(2333)}), listed({Value(13.0), Value(15.0), TX(2401)}), listed({Value(17.0), Value(9.0), TX(8728)}), listed({Value((-18.0)), Value(9.0), TX(8728)})}), s2_82760}; call(G.trees_3354, undefined, t183930, uint32_t(4)); });
(void)f3700(K_82756, P15_82759, 2.0, 6.0, made(SHAPE(1968), {s2_82760, Value(false)}));
(void)({ const Value t183931[] = {K_82756, P15_82759, Value((-4.4)), Value(4.2), G.VERM_3227, Value(object())}; call(G.torii_3253, undefined, t183931, uint32_t(6)); });
(void)({ const Value t183932[] = {K_82756, P15_82759, Value(7.0), Value(1.8)}; call(G.lantern_3343, undefined, t183932, uint32_t(4)); });
return undefined;
}
// goldhall 101421
Value w13686(const Call& c) { Globals& G = *now_; (void)c;     Value K_83195 = c[0]; Value i_83196 = c[1]; Value T5_83197 = c[2]; 
Value P15_83198 = ({ const Value t185316[] = {K_83195, T5_83197}; call(G.at7_3349, undefined, t185316, uint32_t(2)); }); Value f3_83199 = ({ const Value t185317[] = {K_83195}; call(G.near6_2510, undefined, t185317, uint32_t(1)); }); Value gold2_83200 = ({ const Value t185318[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_83199, undefined, t185318, uint32_t(1)); }); Value dk_83201 = ({ const Value t185319[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_83199, undefined, t185319, uint32_t(1)); }); Value top3_83202 = ({ const Value t185320[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_83199, undefined, t185320, uint32_t(1)); }); double w_83203 = 14.0;
(void)({ const Value t185321 = P15_83198; ({ const Value t185322[] = {({ const Value t185323 = global(NM(175), SITE(122441)); ({ const Value t185324[] = {made(SHAPE(12), {Value(28.0)}), Value(function(w13687, "", 2, {}, 2))}; invoke(t185323, NM(131), SITE(122442), t185324, uint32_t(2)); }); }), ({ const Value t185325 = K_83195; ({ const Value t185326[] = {({ const Value t185327 = K_83195; ({ const Value t185328[] = {get(get(K_83195, NM(192), SITE(122443)), NM(303), SITE(122444)), ({ const Value t185329 = get(K_83195, NM(192), SITE(122445)); ({ const Value t185330[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t185329, NM(297), SITE(122446), t185330, uint32_t(1)); }); }), Value(0.42)}; invoke(t185327, NM(264), SITE(122447), t185328, uint32_t(3)); }); })}; invoke(t185325, NM(263), SITE(122448), t185326, uint32_t(1)); }); }), Value(false)}; invoke(t185321, NM(275), SITE(122449), t185322, uint32_t(3)); }); });
(void)({ const Value t185331[] = {K_83195, P15_83198, listed({listed({Value((-22.0)), Value(15.0), TX(2401)}), listed({Value((-16.0)), Value(13.0), TX(8728)}), listed({Value(14.0), Value(14.0), TX(2401)}), listed({Value(21.0), Value(11.0), TX(2365)}), listed({Value(26.0), Value(13.0), TX(2326)})}), get(i_83196, NM(137), SITE(122450))}; call(G.trees_3354, undefined, t185331, uint32_t(4)); });
(void)({ const Value t185332 = P15_83198; ({ const Value t185333[] = {Value((((-w_83203) / 2.0) - 0.7)), Value((-0.1)), Value((w_83203 + 1.4)), Value(0.5), ({ const Value t185334[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_83199, undefined, t185334, uint32_t(1)); })}; invoke(t185332, NM(113), SITE(122451), t185333, uint32_t(5)); }); });
(void)({ const Value t185335 = P15_83198; ({ const Value t185336[] = {Value(((-w_83203) / 2.0)), Value(0.4), Value(w_83203), Value(3.4), ({ const Value t185337[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_83199, undefined, t185337, uint32_t(1)); })}; invoke(t185335, NM(113), SITE(122452), t185336, uint32_t(5)); }); });
(void)({ const Value t185338 = P15_83198; ({ const Value t185339[] = {({ const Value t185340 = global(NM(175), SITE(122453)); ({ const Value t185341[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13688, "", 2, {Value(w_83203)}, 2))}; invoke(t185340, NM(131), SITE(122454), t185341, uint32_t(2)); }); }), ({ const Value t185342[] = {element(G.WOOD4_3338, 1.0)}; call(f3_83199, undefined, t185342, uint32_t(1)); }), Value(1.6)}; invoke(t185338, NM(276), SITE(122455), t185339, uint32_t(3)); }); });
(void)({ const Value t185343 = P15_83198; ({ const Value t185344[] = {Value((((-w_83203) / 2.0) - 1.2)), Value(3.8), Value((w_83203 + 2.4)), Value(0.3), gold2_83200, Value(false)}; invoke(t185343, NM(113), SITE(122456), t185344, uint32_t(6)); }); });
(void)({ const Value t185345 = P15_83198; ({ const Value t185346[] = {Value(((-w_83203) / 2.0)), Value(4.1), Value(w_83203), Value(3.0), gold2_83200}; invoke(t185345, NM(113), SITE(122457), t185346, uint32_t(5)); }); });
(void)({ const Value t185347 = P15_83198; ({ const Value t185348[] = {({ const Value t185349 = global(NM(175), SITE(122458)); ({ const Value t185350[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13689, "", 2, {Value(w_83203)}, 2))}; invoke(t185349, NM(131), SITE(122459), t185350, uint32_t(2)); }); }), dk_83201, Value(1.2)}; invoke(t185347, NM(276), SITE(122460), t185348, uint32_t(3)); }); });
(void)({ const Value t185351 = P15_83198; ({ const Value t185352[] = {listed({listed({listed({Value((((-w_83203) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_83203 / 2.0) + 1.2)), Value(4.9)})})}), dk_83201, Value(1.0)}; invoke(t185351, NM(276), SITE(122461), t185352, uint32_t(3)); }); });
(void)({ const Value t185353[] = {K_83195, P15_83198, Value(0.0), Value(w_83203), Value(7.0), Value(1.7), top3_83202, made(SHAPE(572), {TX(195), Value(2.0), Value(0.6)})}; call(G.roof2_3251, undefined, t185353, uint32_t(8)); });
(void)({ const Value t185354 = P15_83198; ({ const Value t185355[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_83200}; invoke(t185354, NM(113), SITE(122462), t185355, uint32_t(5)); }); });
(void)({ const Value t185356 = P15_83198; ({ const Value t185357[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_83201, Value(1.0)}; invoke(t185356, NM(276), SITE(122463), t185357, uint32_t(3)); }); });
(void)({ const Value t185358[] = {K_83195, P15_83198, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_83202, made(SHAPE(572), {TX(195), Value(1.7), Value(0.5)})}; call(G.roof2_3251, undefined, t185358, uint32_t(8)); });
(void)({ const Value t185359 = P15_83198; ({ const Value t185360[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_83200}; invoke(t185359, NM(275), SITE(122464), t185360, uint32_t(2)); }); });
(void)({ const Value t185361[] = {K_83195, ({ const Value t185362[] = {K_83195, ({ const Value t185363 = P15_83198; ({ const Value t185364[] = {Value(0.0)}; invoke(t185363, NM(114), SITE(122465), t185364, uint32_t(1)); }); }), ({ const Value t185365 = P15_83198; ({ const Value t185366[] = {Value((-0.4))}; invoke(t185365, NM(271), SITE(122466), t185366, uint32_t(1)); }); }), get(P15_83198, NM(265), SITE(122467)), get(T5_83197, NM(49), SITE(122468))}; call(G.pen6_3233, undefined, t185362, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3371, undefined, t185361, uint32_t(5)); });
if (less(({ const Value t185367[] = {K_83195}; call(G.eve3_3242, undefined, t185367, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t185368[] = {K_83195, P15_83198, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3247, undefined, t185368, uint32_t(8)); });
}
return undefined;
}
// tetra 101634
Value w13706(const Call& c) { (void)c;     Value P15_83337 = c[0]; Value a2_83338 = c[1]; Value b_83339 = c[2]; Value q2_83340 = c[3]; Value t185763 = c[4]; if (t185763.undef()) t185763 = Value(1.0); Value k_83341 = t185763; 
(void)({ const Value t185764 = P15_83337; ({ const Value t185765[] = {listed({listed({Value((num(a2_83338) - (1.0 * num(k_83341)))), b_83339}), listed({Value((num(a2_83338) - (0.55 * num(k_83341)))), add(b_83339, Value((0.15 * num(k_83341))))}), listed({Value((num(a2_83338) - (0.25 * num(k_83341)))), add(b_83339, Value((0.8 * num(k_83341))))}), listed({Value((num(a2_83338) - (0.28 * num(k_83341)))), add(b_83339, Value((1.6 * num(k_83341))))}), listed({add(a2_83338, Value((0.28 * num(k_83341)))), add(b_83339, Value((1.6 * num(k_83341))))}), listed({add(a2_83338, Value((0.25 * num(k_83341)))), add(b_83339, Value((0.8 * num(k_83341))))}), listed({add(a2_83338, Value((0.55 * num(k_83341)))), add(b_83339, Value((0.15 * num(k_83341))))}), listed({add(a2_83338, Value((1.0 * num(k_83341)))), b_83339}), listed({add(a2_83338, Value((0.8 * num(k_83341)))), Value((num(b_83339) - (0.4 * num(k_83341))))}), listed({a2_83338, add(b_83339, Value((0.1 * num(k_83341))))}), listed({Value((num(a2_83338) - (0.8 * num(k_83341)))), Value((num(b_83339) - (0.4 * num(k_83341))))})}), q2_83340}; invoke(t185764, NM(275), SITE(122655), t185765, uint32_t(2)); }); });
return undefined;
}
// foxes 101672
Value w13712(const Call& c) { Globals& G = *now_; (void)c;     Value K_83387 = c[0]; Value P15_83388 = c[1]; Value x_83389 = c[2]; Value d_83390 = c[3]; 
for (Walk t185847(listed({Value((-1.0)), Value(1.0)})); t185847.next();) { Value e_83391 = t185847.now();
{
Value a2_83392 = add(x_83389, Value((num(e_83391) * 1.5))); Value f3_83393 = ({ const Value t185849 = ({ const Value t185848[] = {K_83387}; call(G.near6_2510, undefined, t185848, uint32_t(1)); }); ({ const Value t185850[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t185849, undefined, t185850, uint32_t(1)); }); });
(void)({ const Value t185851 = P15_83388; ({ const Value t185852[] = {Value((num(a2_83392) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t185854 = ({ const Value t185853[] = {K_83387}; call(G.near6_2510, undefined, t185853, uint32_t(1)); }); ({ const Value t185855[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t185854, undefined, t185855, uint32_t(1)); }); })}; invoke(t185851, NM(113), SITE(122695), t185852, uint32_t(5)); }); });
(void)({ const Value t185856 = P15_83388; ({ const Value t185857[] = {listed({listed({Value((num(a2_83392) - ((0.3 * num(e_83391)) * num(d_83390)))), Value(0.9)}), listed({Value((num(a2_83392) - ((0.5 * num(e_83391)) * num(d_83390)))), Value(1.5)}), listed({Value((num(a2_83392) - ((0.3 * num(e_83391)) * num(d_83390)))), Value(1.9)}), listed({Value((num(a2_83392) - ((0.16 * num(e_83391)) * num(d_83390)))), Value(1.5)}), listed({a2_83392, Value(1.7)}), listed({add(a2_83392, Value(((0.06 * num(e_83391)) * num(d_83390)))), Value(2.05)}), listed({add(a2_83392, Value(((0.14 * num(e_83391)) * num(d_83390)))), Value(1.94)}), listed({add(a2_83392, Value(((0.24 * num(e_83391)) * num(d_83390)))), Value(2.04)}), listed({add(a2_83392, Value(((0.4 * num(e_83391)) * num(d_83390)))), Value(1.76)}), listed({add(a2_83392, Value(((0.2 * num(e_83391)) * num(d_83390)))), Value(1.6)}), listed({add(a2_83392, Value(((0.24 * num(e_83391)) * num(d_83390)))), Value(0.9)})}), f3_83393}; invoke(t185856, NM(275), SITE(122696), t185857, uint32_t(2)); }); });
(void)({ const Value t185858 = P15_83388; ({ const Value t185859[] = {Value((num(a2_83392) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t185861 = ({ const Value t185860[] = {K_83387}; call(G.near6_2510, undefined, t185860, uint32_t(1)); }); ({ const Value t185862[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t185861, undefined, t185862, uint32_t(1)); }); }), Value(false)}; invoke(t185858, NM(113), SITE(122697), t185859, uint32_t(6)); }); });
}
}
return undefined;
}
// z 103343
Value w13873(const Call& c) { Globals& G = *now_; (void)c;     Value X_84360 = c[0]; 
return Value((equal(get(get(X_84360, NM(121), SITE(124238)), NM(122), SITE(124239)), TX(2279)) ? 60.0 : G.FZ_3295));
}
// high3 103378
Value w13891(const Call& c) { Globals& G = *now_; (void)c;     Value X_84402 = c[0]; Value z_84403 = c[1]; Value base10_84404 = c[2]; Value k_84405 = c[3]; Value sd_84406 = c[4]; 
return Value(({ double t188578 = (less(z_84403, Value(52.0), 0) ? (num(base10_84404) - 1.0) : (num(base10_84404) - 14.0)); (t188578 + (less(z_84403, Value(9000.0), 1) ? (260.0 * num(({ const Value t188577[] = {sd_84406, add(k_84405, Value(100.0)), X_84402, Value((num(z_84403) * 0.3))}; call(G.ribs2_3439, undefined, t188577, uint32_t(4)); }))) : 0.0)); }));
}
// sizeOf 104544
Value w13980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_84773 = c[0]; 
Value S37_84774 = get(self, NM(3170), SITE(124694)); double most2_84775 = (truthy(({ const Value t189212 = G.SMALL5_3479; ({ const Value t189213[] = {name_84773}; invoke(t189212, NM(58), SITE(124695), t189213, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T5_84776 = ({ const Value t189215 = self; Value t189214 = get(t189215, NM(3171), SITE(124696)); if (!truthy(t189214)) { t189214 = construct(global(NM(423), SITE(124698)), nullptr, uint32_t(0)); set(t189215, NM(3171), t189214, SITE(124697)); } t189214; });
if (!truthy(S37_84774)) {
return Value(most2_84775);
}
Value v_84777 = ({ const Value t189216 = T5_84776; ({ const Value t189217[] = {name_84773}; invoke(t189216, NM(197), SITE(124699), t189217, uint32_t(1)); }); });
if (({ Value t189218 = v_84777; equal(t189218, ({ 0.0; undefined; })); })) {
{
Box* w_84778 = box(Value(0.1)); Box* h4_84779 = box(Value(1.0));

(void)f13981(element(S37_84774, name_84773), w_84778, h4_84779);
(void)f13981(element(S37_84774, add(name_84773, TX(118))), w_84778, h4_84779);
(void)({ const Value t189219 = T5_84776; ({ const Value t189220[] = {name_84773, (v_84777 = Value(({ double t189221 = (0.455 / num(w_84778->v)); Jmin(Jmin(most2_84775, t189221), (0.955 / num(h4_84779->v))); })))}; invoke(t189219, NM(200), SITE(124700), t189220, uint32_t(2)); }); });
}
}
return v_84777;
}
// steep2 105805
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84968 = c[0]; Value X_84969 = c[1]; 
Value id_84970 = get(get(get(sc_84968, NM(4), SITE(124942)), NM(79), SITE(124943)), NM(50), SITE(124944)); Value kind3_84971 = get(({ const Value t189505 = get(sc_84968, NM(4), SITE(124945)); ({ const Value t189506[] = {X_84969}; invoke(t189505, NM(118), SITE(124946), t189506, uint32_t(1)); }); }), NM(120), SITE(124947)); Value q2_84972 = ({ const Value t189512 = ({ Value t189511 = G.LOOKS3_3562; element(t189511, ({ const Value t189510 = ({ Value t189508; t189508 = ({ const Value t189509 = element(G.TYPE_3563, id_84970); if (t189509.none()) goto L189507; element(t189509, kind3_84971); }); L189507: t189508; }); truthy(t189510) ? t189510 : (equal(id_84970, TX(146)) ? TX(203) : element(G.BASE_3564, id_84970)); })); }); truthy(t189512) ? t189512 : get(G.LOOKS3_3562, NM(375), SITE(124948)); });
return q2_84972;
}
// frost 105919
Value f14050(Value q2_85034, Value sc_85017) { 
return ({ const Value t189611 = sc_85017; ({ const Value t189612[] = {q2_85034}; invoke(t189611, NM(310), SITE(124967), t189612, uint32_t(1)); }); });
}
// function 106005
Value w14063(const Call& c) { (void)c;   const double y2_85143 = num(c.fn->held_()[0]);   
return Value(y2_85143);
}
// flanks2 106270
Value w14101(const Call& c) { Globals& G = *now_; (void)c;     Value land2_85392 = c[0]; Value i_85393 = c[1]; Value mid5_85394 = c[2]; Value front6_85395 = c[3]; 
Value l_85396 = Value(array());
(void)({ Value t190123; t190123 = ({ const Value t190124 = G.ENDS_3580; const Value t190125 = element(t190124, ({ const Value t190126[] = {land2_85392, i_85393}; call(G.kindOf_641, undefined, t190126, uint32_t(2)); })); if (t190125.none()) goto L190122; ({ const Value t190127[] = {l_85396, i_85393}; call(t190125, t190124, t190127, uint32_t(2)); }); }); L190122: t190123; });
return (truthy(lengthOf(l_85396, SITE(125230))) ? ({ const Value t190128 = l_85396; ({ const Value t190129[] = {Value(function(w14102, "", 1, {mid5_85394, i_85393, front6_85395}, 2))}; invoke(t190128, NM(16), SITE(125229), t190129, uint32_t(1)); }); }) : null);
}
// dim8 107788
Value w14175(const Call& c) { (void)c;     Value c2_85814 = c[0]; Value f3_85815 = c[1]; 
return listed({Value((num(element(c2_85814, 0.0)) * num(f3_85815))), Value((num(element(c2_85814, 1.0)) * num(f3_85815))), Value((num(element(c2_85814, 2.0)) * num(f3_85815)))});
}
// side 107843
Value w14188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85849 = c[0]; Value d0_85850 = c[1]; Value d1_85851 = c[2]; Value y02_85852 = c[3]; Value y12_85853 = c[4]; Value c2_85854 = c[5]; Value t190713 = c[6]; if (t190713.undef()) t190713 = y12_85853; Value y2_85855 = t190713; 
(void)({ const Value t190714 = self; ({ const Value t190715[] = {listed({listed({X_85849, y02_85852, d0_85850}), listed({X_85849, y02_85852, d1_85851}), listed({X_85849, y2_85855, d1_85851}), listed({X_85849, y12_85853, d0_85850})}), c2_85854}; invoke(t190714, NM(801), SITE(125635), t190715, uint32_t(2)); }); });
return undefined;
}
// box 107846
Value w14189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85856 = c[0]; Value X12_85857 = c[1]; Value d0_85858 = c[2]; Value d1_85859 = c[3]; Value y02_85860 = c[4]; Value y12_85861 = c[5]; Value c2_85862 = c[6]; 
(void)({ const Value t190716 = self; ({ const Value t190717[] = {X02_85856, d0_85858, d1_85859, y02_85860, y12_85861, ({ const Value t190718[] = {c2_85862, Value(0.74)}; call(G.dim8_3669, undefined, t190718, uint32_t(2)); })}; invoke(t190716, NM(115), SITE(125636), t190717, uint32_t(6)); }); });
(void)({ const Value t190719 = self; ({ const Value t190720[] = {X12_85857, d0_85858, d1_85859, y02_85860, y12_85861, ({ const Value t190721[] = {c2_85862, Value(0.82)}; call(G.dim8_3669, undefined, t190721, uint32_t(2)); })}; invoke(t190719, NM(115), SITE(125637), t190720, uint32_t(6)); }); });
(void)({ const Value t190722 = self; ({ const Value t190723[] = {X02_85856, X12_85857, y02_85860, y12_85861, d0_85858, ({ const Value t190724[] = {c2_85862, Value(0.92)}; call(G.dim8_3669, undefined, t190724, uint32_t(2)); })}; invoke(t190722, NM(367), SITE(125638), t190723, uint32_t(6)); }); });
(void)({ const Value t190725 = self; ({ const Value t190726[] = {X02_85856, X12_85857, d0_85858, d1_85859, y12_85861, y12_85861, ({ const Value t190727[] = {c2_85862, Value(1.06)}; call(G.dim8_3669, undefined, t190727, uint32_t(2)); })}; invoke(t190725, NM(445), SITE(125639), t190726, uint32_t(7)); }); });
return undefined;
}
// lorry 107947
Value w14202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85955 = c[0]; Value d_85956 = c[1]; Value c2_85957 = c[2]; Value t190854 = c[3]; if (t190854.undef()) t190854 = Value(6.0); Value people9_85958 = t190854; 
(void)({ const Value t190855 = self; ({ const Value t190856[] = {add(X_85955, Value(3.0)), d_85956}; invoke(t190855, NM(54), SITE(125713), t190856, uint32_t(2)); }); });
Value D10_85959 = add(d_85956, Value(2.2)); Value hue3_85960 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t190857 = self; ({ const Value t190858[] = {X_85955, add(X_85955, Value(5.0)), d_85956, D10_85959, Value(0.95), Value(1.15), get(G.C2_3670, NM(785), SITE(125714))}; invoke(t190857, NM(113), SITE(125715), t190858, uint32_t(7)); }); });
(void)({ const Value t190859 = self; ({ const Value t190860[] = {X_85955, add(X_85955, Value(5.0)), Value(1.15), Value(1.95), d_85956, c2_85957}; invoke(t190859, NM(367), SITE(125716), t190860, uint32_t(6)); }); });
(void)({ const Value t190861 = self; ({ const Value t190862[] = {X_85955, add(X_85955, Value(5.0)), Value(1.15), Value(1.95), D10_85959, ({ const Value t190863[] = {c2_85957, Value(0.7)}; call(G.dim8_3669, undefined, t190863, uint32_t(2)); })}; invoke(t190861, NM(367), SITE(125717), t190862, uint32_t(6)); }); });
(void)({ const Value t190864 = self; ({ const Value t190865[] = {X_85955, d_85956, D10_85959, Value(1.15), Value(1.95), ({ const Value t190866[] = {c2_85957, Value(0.8)}; call(G.dim8_3669, undefined, t190866, uint32_t(2)); })}; invoke(t190864, NM(115), SITE(125718), t190865, uint32_t(6)); }); });
{ double i_85961 = 0.0;
for (; (i_85961 < 5.0); (i_85961 = (i_85961 + 1.0))) {
{
(void)({ const Value t190868 = self; ({ const Value t190869[] = {({ Value t190870 = add(X_85955, Value(0.12)); add(t190870, Value(i_85961)); }), ({ Value t190871 = add(X_85955, Value(0.88)); add(t190871, Value(i_85961)); }), Value(1.28), Value(1.8), Value((num(d_85956) - 0.012)), element(hue3_85960, Jmod(i_85961, 3.0))}; invoke(t190868, NM(367), SITE(125719), t190869, uint32_t(6)); }); });
(void)({ const Value t190872 = self; ({ const Value t190873[] = {({ Value t190874 = add(X_85955, Value(0.5)); add(t190874, Value(i_85961)); }), Value(1.54), Value(0.18), Value((num(d_85956) - 0.02)), (truthy(double(i32(i_85961) & i32(1.0))) ? c2_85957 : ({ const Value t190875[] = {c2_85957, Value(1.25)}; call(G.dim8_3669, undefined, t190875, uint32_t(2)); }))}; invoke(t190872, NM(262), SITE(125720), t190873, uint32_t(5)); }); });
}
} }
(void)({ const Value t190876 = self; ({ const Value t190877[] = {add(X_85955, Value(5.15)), add(X_85955, Value(6.9)), d_85956, D10_85959, Value(0.6), Value(2.5), ({ const Value t190878[] = {c2_85957, Value(1.04)}; call(G.dim8_3669, undefined, t190878, uint32_t(2)); })}; invoke(t190876, NM(113), SITE(125721), t190877, uint32_t(7)); }); });
(void)({ const Value t190879 = self; ({ const Value t190880[] = {add(X_85955, Value(5.5)), add(X_85955, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_85956) - 0.015)), get(G.C2_3670, NM(296), SITE(125722))}; invoke(t190879, NM(367), SITE(125723), t190880, uint32_t(6)); }); });
(void)({ const Value t190881 = self; ({ const Value t190882[] = {add(X_85955, Value(5.15)), add(X_85955, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_85956) - 0.1)), element(hue3_85960, 0.0)}; invoke(t190881, NM(367), SITE(125724), t190882, uint32_t(6)); }); });
{ double i_85962 = 0.0;
for (; (i_85962 < 6.0); (i_85962 = (i_85962 + 1.0))) {
(void)({ const Value t190884 = self; ({ const Value t190885[] = {({ Value t190886 = add(X_85955, Value(5.3)); add(t190886, Value((i_85962 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_85956) - 0.12)), (truthy(double(i32(i_85962) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_3670, NM(358), SITE(125725)))}; invoke(t190884, NM(262), SITE(125726), t190885, uint32_t(5)); }); });
} }
(void)({ const Value t190887 = self; ({ const Value t190888[] = {add(X_85955, Value(6.9)), add(d_85956, Value(0.1)), Value((num(D10_85959) - 0.1)), Value(1.5), Value(2.3), get(G.C2_3670, NM(296), SITE(125727))}; invoke(t190887, NM(115), SITE(125728), t190888, uint32_t(6)); }); });
(void)({ const Value t190889 = self; ({ const Value t190890[] = {listed({add(X_85955, Value(1.1)), add(X_85955, Value(5.9))}), Value((num(d_85956) - 0.03)), Value(0.5)}; invoke(t190889, NM(1470), SITE(125729), t190890, uint32_t(3)); }); });
{ double i_85963 = 0.0;
for (; less(Value(i_85963), people9_85958, 0); (i_85963 = (i_85963 + 1.0))) {
(void)({ const Value t190892 = self; ({ const Value t190893[] = {({ Value t190894 = add(X_85955, Value(0.35)); add(t190894, Value((Jmod(i_85963, 6.0) * 0.82))); }), ({ Value t190895 = add(d_85956, Value(0.45)); add(t190895, Value(((i_85963 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t190892, NM(1692), SITE(125730), t190893, uint32_t(3)); }); });
} }
return undefined;
}
// constructor 110729
Value w14387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_87038 = c[0]; Value stamps_87039 = c[1]; 
(void)({ const Value t193613 = gl_87038; set(self, NM(339), t193613, SITE(127095)); t193613; });
(void)({ const Value t193614 = stamps_87039; set(self, NM(152), t193614, SITE(127096)); t193614; });
(void)({ const Value t193617 = ({ const Value t193615 = gl_87038; ({ const Value t193616[] = {Value(G.S14_3756), Value(G.S14_3756)}; invoke(t193615, NM(1358), SITE(127097), t193616, uint32_t(2)); }); }); set(self, NM(1358), t193617, SITE(127098)); t193617; });
(void)({ const Value t193618 = construct(global(NM(423), SITE(127099)), nullptr, uint32_t(0)); set(self, NM(1648), t193618, SITE(127100)); t193618; });
(void)({ const Value t193619 = call(G.sheet3_3759, undefined, nullptr, uint32_t(0)); set(self, NM(160), t193619, SITE(127101)); t193619; });
(void)({ const Value t193621 = ({ const Value t193620[] = {Value((24.0 * 60000.0))}; construct(global(NM(1813), SITE(127102)), t193620, uint32_t(1)); }); set(self, NM(127), t193621, SITE(127103)); t193621; });
(void)({ const Value t193623 = ({ const Value t193622[] = {get(self, NM(127), SITE(127104))}; construct(global(NM(540), SITE(127105)), t193622, uint32_t(1)); }); set(self, NM(202), t193623, SITE(127106)); t193623; });
(void)({ const Value t193625 = ({ const Value t193624[] = {get(self, NM(127), SITE(127107))}; construct(global(NM(1174), SITE(127108)), t193624, uint32_t(1)); }); set(self, NM(569), t193625, SITE(127109)); t193625; });
return self;
}
// fogAt 110993
Value w14420(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_87234 = c[0]; Value day17_87235 = c[1]; 
return ({ const Value t194004[] = {({ const Value t194005[] = {element(G.FOG_3770, kind3_87234), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc10_3766, undefined, t194005, uint32_t(3)); }), element(G.FOG_3770, kind3_87234), day17_87235}; call(G.mixc10_3766, undefined, t194004, uint32_t(3)); });
}
// across3 111146
Value f14450(Value s2_87372, Value a2_87373, Value b_87374, Value y02_87375, Value y12_87376, Value col_87377, Value k_87378, Value y2_87379, Value y3_87380, Value F7_87338, Value L3_87329, Value pt_87340, Value cache2_87337, Value sc_87328, Value out10_87330) { if (missing(y2_87379)) y2_87379 = y02_87375; if (missing(y3_87380)) y3_87380 = y12_87376; 
Value f3_87381 = f14445(s2_87372, cache2_87337, sc_87328, out10_87330);
(void)({ const Value t194244 = L3_87329; ({ Arr* t194245 = array(7); t194245->push(f14446(f3_87381, a2_87373, y02_87375, out10_87330)); t194245->push(f14446(f3_87381, b_87374, y2_87379, out10_87330)); t194245->push(f14446(f3_87381, b_87374, y3_87380, out10_87330)); t194245->push(f14446(f3_87381, a2_87373, y12_87376, out10_87330)); t194245->push(col_87377); t194245->push(k_87378); spread(t194245, (equal(k_87378, Value(18.0)) ? Value(array()) : listed({listed({a2_87373, y02_87375}), listed({b_87374, y2_87379}), listed({b_87374, y3_87380}), listed({a2_87373, y12_87376})}))); const Value t194245r = invoke(t194244, NM(1663), SITE(127617), t194245->a, uint32_t(t194245->n)); keep(t194245); t194245r; }); });
return undefined;
}
Value w14450(const Call& c) { (void)c; const Value F7_87338 = c.fn->held_()[0]; const Value L3_87329 = c.fn->held_()[1]; const Value pt_87340 = c.fn->held_()[2]; const Value cache2_87337 = c.fn->held_()[3]; const Value sc_87328 = c.fn->held_()[4]; const Value out10_87330 = c.fn->held_()[5]; return Value(f14450(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F7_87338, L3_87329, pt_87340, cache2_87337, sc_87328, out10_87330)); }
// function 111255
Value w14485(const Call& c) { (void)c;     Value f3_87498 = c[0]; 
return add(get(f3_87498, NM(1714), SITE(127716)), Value(1.36));
}
// u 111451
double f14525(Value v_87765, double x_87763, Value e_87762) { 
return (x_87763 + (({ Value t194841 = add(v_87765, Value(6.0)); (num(t194841) * num(get(e_87762, NM(924), SITE(127875)))); }) / 12.0));
}
// function 111589
Value w14557(const Call& c) { (void)c;   const Value f3_87974 = c.fn->held_()[0];  Value q2_87977 = c[0]; 
return Value((({ Value t195093 = get(f3_87974, NM(78), SITE(127993)); less(t195093, Value((num(get(q2_87977, NM(126), SITE(127994))) - 0.05)), 1); }) && ({ Value t195094 = get(f3_87974, NM(78), SITE(127995)); less(t195094, add(get(q2_87977, NM(127), SITE(127996)), Value(0.05)), 0); })));
}
// height 111641
Value w14567(const Call& c) { (void)c;   const Value g_88025 = c.fn->held_()[0];   
return g_88025;
}
// function 111678
Value w14584(const Call& c) { (void)c;   const Value o_88084 = c.fn->held_()[0]; const double e_88088 = num(c.fn->held_()[1]);  Value f3_88097 = c[0]; 
return add(({ const Value t195286[] = {f3_88097}; call(o_88084, undefined, t195286, uint32_t(1)); }), Value(e_88088));
}
// lanterns 111726
Value w14610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// tram 111728
Value w14611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88185 = c[0]; Value h4_88186 = c[1]; Value Q6_88187 = c[2]; Value l_88188 = c[3]; const Value t195370 = c[4]; needObject(t195370); Value z_88189 = get(t195370, NM(139), SITE(128197)); 
if (less(get(Q6_88187, NM(115), SITE(128198)), Value(0.0), 1)) {
return undefined;
}
const Value t195371 = k_88185; needObject(t195371); Value band7_88190 = get(t195371, NM(690), SITE(128199)); Value fine_88191 = get(t195371, NM(980), SITE(128200)); Value m3_88192 = ({ const Value t195372 = l_88188; ({ const Value t195373[] = {Value(function(w14612, "", 1, {h4_88186}, 2))}; invoke(t195372, NM(53), SITE(128201), t195373, uint32_t(1)); }); });
if (less(lengthOf(m3_88192, SITE(128202)), Value(2.0), 0)) {
return undefined;
}
for (Walk t195374(listed({Value((-G.TRACK2_3782)), Value(G.TRACK2_3782)})); t195374.next();) { Value e_88194 = t195374.now();
{
Value o_88195 = Value(function(w14613, "o", 1, {Q6_88187, z_88189, e_88194, self}, 2));
if (!truthy(fine_88191)) {
{
(void)({ const Value t195375[] = {m3_88192, Value(function(w14614, "", 1, {o_88195}, 2)), Value(0.14), Value(function(w14615, "", 1, {o_88195}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3221), SITE(128203))}; call(band7_88190, undefined, t195375, uint32_t(7)); });
continue;
}
}
(void)({ const Value t195376[] = {m3_88192, Value(function(w14616, "", 1, {o_88195}, 2)), Value(0.13), Value(function(w14617, "", 1, {o_88195}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3221), SITE(128204))}; call(band7_88190, undefined, t195376, uint32_t(7)); });
for (Walk t195377(listed({Value((-0.72)), Value(0.72)})); t195377.next();) { Value x_88201 = t195377.now();
(void)({ const Value t195378[] = {m3_88192, Value(function(w14618, "", 1, {o_88195, x_88201}, 2)), Value(0.15), Value(function(w14619, "", 1, {o_88195, x_88201}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3221), SITE(128205))}; call(band7_88190, undefined, t195378, uint32_t(7)); });
}
}
}
return undefined;
}
// v 112128
double f14674(Value h4_88522, Value d_88500, Value NH2_88491) { 
return (num(({ Value t195919 = get(d_88500, NM(8), SITE(128742)); add(t195919, Value(({ double t195918 = (num(element(get(d_88500, NM(113), SITE(128743)), 3.0)) - num(h4_88522)); (t195918 * num(get(d_88500, NM(726), SITE(128744)))); }))); })) / num(NH2_88491));
}
// v 112212
Value w14695(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_88631 = c.fn->held_()[0];  Value h4_88642 = c[0]; 
return Value(({ Value t196025 = ({ Value t196024 = get(d_88631, NM(8), SITE(128838)); add(t196024, Value(({ double t196023 = (num(element(get(d_88631, NM(113), SITE(128839)), 3.0)) - num(h4_88642)); (t196023 * num(get(d_88631, NM(726), SITE(128840)))); }))); }); (num(t196025) / num(get(self, NM(3226), SITE(128841)))); }));
}
// inside8 112246
Value w14700(const Call& c) { (void)c;     Value p_88664 = c[0]; Value x_88665 = c[1]; Value y_88666 = c[2]; 
bool q2_88667 = false;
{ double i_88668 = 0.0; double j_88669 = (num(lengthOf(p_88664, SITE(128847))) - 1.0);
for (; ({ double t196046 = i_88668; less(Value(t196046), lengthOf(p_88664, SITE(128848)), 0); }); (void)(j_88669 = ({ const double t196044 = i_88668; i_88668 = (t196044 + 1.0); t196044; }))) {
if ((({ bool t196047 = less(element(element(p_88664, i_88668), 1.0), y_88666, 1); !(t196047 == less(element(element(p_88664, j_88669), 1.0), y_88666, 1)); }) && less(x_88665, ({ double t196052 = ({ double t196051 = ({ double t196049 = ({ Value t196048 = element(element(p_88664, j_88669), 0.0); (num(t196048) - num(element(element(p_88664, i_88668), 0.0))); }); (t196049 * (num(y_88666) - num(element(element(p_88664, i_88668), 1.0)))); }); (t196051 / ({ Value t196050 = element(element(p_88664, j_88669), 1.0); (num(t196050) - num(element(element(p_88664, i_88668), 1.0))); })); }); add(Value(t196052), element(element(p_88664, i_88668), 0.0)); }), 0))) {
(void)(q2_88667 = !q2_88667);
}
} }
return Value(q2_88667);
}
// canopy2 115155
Value w14816(const Call& c) { (void)c;      
Value c2_89035 = ({ const Value t196933 = global(NM(5), SITE(129456)); ({ const Value t196934[] = {TX(19)}; invoke(t196933, NM(41), SITE(129457), t196934, uint32_t(1)); }); });
(void)({ const double t196936 = ({ const double t196935 = 256.0; set(c2_89035, NM(42), Value(t196935), SITE(129458)); t196935; }); set(c2_89035, NM(29), Value(t196936), SITE(129459)); t196936; });
Value x_89036 = ({ const Value t196937 = c2_89035; ({ const Value t196938[] = {TX(20)}; invoke(t196937, NM(43), SITE(129460), t196938, uint32_t(1)); }); }); double n3_89037 = 12.0;
{ double i_89039 = 0.0;
for (; (i_89039 < n3_89037); (i_89039 = (i_89039 + 1.0))) {
{
double a2_89040 = (((i_89039 / n3_89037) * M_PI) * 2.0); double b_89041 = ((((i_89039 + 1.0) / n3_89037) * M_PI) * 2.0);
(void)({ const Value t196940 = x_89036; invoke(t196940, NM(180), SITE(129461), nullptr, uint32_t(0)); });
(void)({ const Value t196941 = x_89036; ({ const Value t196942[] = {Value((128.0 + (std::cos(a2_89040) * 14.0))), Value((128.0 + (std::sin(a2_89040) * 14.0)))}; invoke(t196941, NM(187), SITE(129462), t196942, uint32_t(2)); }); });
(void)({ const Value t196943 = x_89036; ({ const Value t196944[] = {Value((128.0 + (std::cos(a2_89040) * 118.0))), Value((128.0 + (std::sin(a2_89040) * 118.0)))}; invoke(t196943, NM(186), SITE(129463), t196944, uint32_t(2)); }); });
double e_89042 = ((a2_89040 + b_89041) / 2.0);
(void)({ const Value t196945 = x_89036; ({ const Value t196946[] = {Value((128.0 + (std::cos(e_89042) * 110.0))), Value((128.0 + (std::sin(e_89042) * 110.0))), Value((128.0 + (std::cos(b_89041) * 118.0))), Value((128.0 + (std::sin(b_89041) * 118.0)))}; invoke(t196945, NM(243), SITE(129464), t196946, uint32_t(4)); }); });
(void)({ const Value t196947 = x_89036; ({ const Value t196948[] = {Value((128.0 + (std::cos(b_89041) * 14.0))), Value((128.0 + (std::sin(b_89041) * 14.0)))}; invoke(t196947, NM(186), SITE(129465), t196948, uint32_t(2)); }); });
(void)({ const Value t196949 = x_89036; invoke(t196949, NM(185), SITE(129466), nullptr, uint32_t(0)); });
(void)({ const Value t196950 = (truthy(double(i32(i_89039) & i32(1.0))) ? TX(8979) : TX(8980)); set(x_89036, NM(27), t196950, SITE(129467)); t196950; });
(void)({ const Value t196951 = x_89036; invoke(t196951, NM(182), SITE(129468), nullptr, uint32_t(0)); });
(void)({ const Value t196952 = TX(8981); set(x_89036, NM(179), t196952, SITE(129469)); t196952; });
(void)({ const double t196953 = 2.0; set(x_89036, NM(183), Value(t196953), SITE(129470)); t196953; });
(void)({ const Value t196954 = x_89036; invoke(t196954, NM(184), SITE(129471), nullptr, uint32_t(0)); });
}
} }
Value g_89038 = ({ const Value t196955 = x_89036; ({ const Value t196956[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t196955, NM(44), SITE(129472), t196956, uint32_t(6)); }); });
(void)({ const Value t196957 = g_89038; ({ const Value t196958[] = {Value(0.0), TX(382)}; invoke(t196957, NM(45), SITE(129473), t196958, uint32_t(2)); }); });
(void)({ const Value t196959 = g_89038; ({ const Value t196960[] = {Value(1.0), TX(8982)}; invoke(t196959, NM(45), SITE(129474), t196960, uint32_t(2)); }); });
(void)({ const Value t196961 = TX(111); set(x_89036, NM(238), t196961, SITE(129475)); t196961; });
(void)({ const Value t196962 = g_89038; set(x_89036, NM(27), t196962, SITE(129476)); t196962; });
(void)({ const Value t196963 = x_89036; ({ const Value t196964[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t196963, NM(46), SITE(129477), t196964, uint32_t(4)); }); });
(void)({ const Value t196965 = TX(110); set(x_89036, NM(238), t196965, SITE(129478)); t196965; });
(void)({ const Value t196966 = TX(8983); set(x_89036, NM(27), t196966, SITE(129479)); t196966; });
(void)({ const Value t196967 = x_89036; ({ const Value t196968[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t196967, NM(46), SITE(129480), t196968, uint32_t(4)); }); });
return c2_89035;
}
// onGrid 115654
Value w14841(const Call& c) { (void)c;     Value d_89102 = c[0]; 
return Value((std::fabs(({ double t197029 = (num(d_89102) / 10.0); (t197029 - Jround((num(d_89102) / 10.0))); })) < 0.000001));
}
// bankAt 116191
Value w14910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89447 = c[0]; Value side7_89448 = c[1]; Value o_89449 = c[2]; Value X_89450 = c[3]; 
Value C6_89451 = get(self, NM(1639), SITE(130181));
(void)({ const Value t197841 = null; set(C6_89451, NM(126), t197841, SITE(130182)); t197841; });
Value h4_89452 = ({ const Value t197842 = self; ({ const Value t197843[] = {p_89447, side7_89448, o_89449, X_89450}; invoke(t197842, NM(1203), SITE(130183), t197843, uint32_t(4)); }); }); Value A3_89453 = get(C6_89451, NM(126), SITE(130184)); Value B13_89454 = get(C6_89451, NM(127), SITE(130185)); Value j_89455 = get(C6_89451, NM(382), SITE(130186)); Value v_89456 = get(C6_89451, NM(188), SITE(130187)); Value u_89457 = get(C6_89451, NM(569), SITE(130188));
if (truthy(({ const bool t197844 = (!truthy(A3_89453) || !truthy(B13_89454)); t197844 ? Value(t197844) : get(self, NM(351), SITE(130189)); }))) {
return h4_89452;
}
Value wets_89458 = listed({({ const Value t197845 = self; ({ const Value t197846[] = {A3_89453, side7_89448, j_89455}; invoke(t197845, NM(3269), SITE(130190), t197846, uint32_t(3)); }); }), ({ const Value t197847 = self; ({ const Value t197848[] = {A3_89453, side7_89448, add(j_89455, Value(1.0))}; invoke(t197847, NM(3269), SITE(130191), t197848, uint32_t(3)); }); }), ({ const Value t197849 = self; ({ const Value t197850[] = {B13_89454, side7_89448, j_89455}; invoke(t197849, NM(3269), SITE(130192), t197850, uint32_t(3)); }); }), ({ const Value t197851 = self; ({ const Value t197852[] = {B13_89454, side7_89448, add(j_89455, Value(1.0))}; invoke(t197851, NM(3269), SITE(130193), t197852, uint32_t(3)); }); })});
if (truthy(({ const Value t197853 = wets_89458; ({ const Value t197854[] = {Value(function(w14911, "", 1, {}, 2))}; invoke(t197853, NM(331), SITE(130194), t197854, uint32_t(1)); }); }))) {
return h4_89452;
}
double n3_89459 = (less(side7_89448, Value(0.0), 0) ? 0.0 : 1.0); Value line9_89460 = Value(function(w14912, "line9", 3, {Value(n3_89459), j_89455, v_89456, side7_89448, self}, 2));
Value a2_89461 = ({ const Value t197855[] = {A3_89453, element(wets_89458, 0.0), element(wets_89458, 1.0)}; call(line9_89460, undefined, t197855, uint32_t(3)); }); Value b_89462 = ({ const Value t197856[] = {B13_89454, element(wets_89458, 2.0), element(wets_89458, 3.0)}; call(line9_89460, undefined, t197856, uint32_t(3)); });
return ((equal(a2_89461, null) || equal(b_89462, null)) ? null : ({ const Value t197857[] = {a2_89461, b_89462, u_89457}; call(G.mix3_257, undefined, t197857, uint32_t(3)); }));
}
// function 116672
Value w14998(const Call& c) { (void)c;   const Value X2_89936 = c.fn->held_()[0]; const Value r_89937 = c.fn->held_()[1];  Value q2_89940 = c[0]; 
return Value((less(X2_89936, Value((num(get(q2_89940, NM(78), SITE(131088))) - num(r_89937))), 1) && less(X2_89936, add(get(q2_89940, NM(76), SITE(131089)), r_89937), 0)));
}
// function 117109
Value w15088(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_90366 = c.fn->held_()[0]; const Value out10_90327 = c.fn->held_()[1]; const Value p_90367 = c.fn->held_()[2]; const Value side7_90353 = c.fn->held_()[3]; const Value lat2_90370 = c.fn->held_()[4]; const Value h4_90372 = c.fn->held_()[5]; const Value w_90333 = c.fn->held_()[6];  const Value t199685 = listOf(c[0]); Value a3_90395 = element(t199685, 0.0); Value b2_90396 = element(t199685, 1.0); 
return Value(({ double t199690 = std::fabs((num(({ const Value t199686 = self; ({ const Value t199687[] = {(truthy(b2_90396) ? ({ const Value t199688 = self; ({ const Value t199689[] = {add(X_90366, b2_90396), out10_90327}; invoke(t199688, NM(194), SITE(131788), t199689, uint32_t(2)); }); }) : p_90367), side7_90353, add(Value(std::fabs(num(lat2_90370))), a3_90395), add(X_90366, b2_90396)}; invoke(t199686, NM(1203), SITE(131789), t199687, uint32_t(4)); }); })) - num(h4_90372))); (t199690 > (equal(get(get(w_90333, NM(79), SITE(131790)), NM(50), SITE(131791)), TX(35)) ? 4.0 : 7.0)); }));
}
// function 117391
Value w15126(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value K_90671 = c[0]; 
return f4027(K_90671, get(i_90627, NM(141), SITE(132765)));
}
// function 117888
Value w15186(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_91155 = c[0]; 
return (truthy(({ const Value t201175 = self; ({ const Value t201176[] = {k_91155}; invoke(t201175, NM(1958), SITE(133440), t201176, uint32_t(1)); }); })) ? ({ const Value t201171 = self; ({ const Value t201172[] = {k_91155, Value(G.PIECE_3950), Value(10.0), ({ const Value t201173 = self; ({ const Value t201174[] = {k_91155}; invoke(t201173, NM(3266), SITE(133438), t201174, uint32_t(1)); }); }), Value(true)}; invoke(t201171, NM(3303), SITE(133439), t201172, uint32_t(5)); }); }) : null);
}
// nose 122562
Value w15490(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92092 = c[0]; 
(void)({ const Value t205061 = P15_92092; ({ const Value t205062[] = {({ const Value t205063[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx2_4025, undefined, t205063, uint32_t(4)); }), TX(242), Value(0.3)}; invoke(t205061, NM(202), SITE(135298), t205062, uint32_t(3)); }); });
(void)f4945(P15_92092, made(SHAPE(2136), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2603)}), Value(function(w15491, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t205064[] = {P15_92092, Value(53.0), TX(644), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7256, undefined, t205064, uint32_t(5)); });
(void)({ const Value t205065[] = {P15_92092, Value(86.0), Value(278.0), TX(365)}; call(G.tops_4104, undefined, t205065, uint32_t(4)); });
return undefined;
}
// drawbar 122954
Value w15525(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92178 = c[0]; Value t205437 = c[1]; if (t205437.undef()) t205437 = Value(46.0); Value y_92179 = t205437; Value t205438 = c[2]; if (t205438.undef()) t205438 = Value(46.0); Value w_92180 = t205438; 
(void)({ const Value t205439 = P15_92178; ({ const Value t205440[] = {glue({TX(260), w_92180, TX(1), add(y_92179, Value(6.0)), TX(9200), Value((num(y_92179) - 2.0))}), Value(6.0), TX(2603), Value(1.0)}; invoke(t205439, NM(570), SITE(135416), t205440, uint32_t(4)); }); });
(void)({ const Value t205441 = P15_92178; ({ const Value t205442[] = {glue({TX(260), w_92180, TX(1), add(y_92179, Value(3.4)), TX(9200), Value((num(y_92179) - 4.6))}), Value(1.2), TX(242), Value(0.5)}; invoke(t205441, NM(570), SITE(135417), t205442, uint32_t(4)); }); });
(void)({ const Value t205443 = P15_92178; ({ const Value t205444[] = {({ const Value t205445[] = {Value((-6.0)), Value((num(y_92179) - 9.0)), Value(6.0), add(y_92179, Value(7.0)), Value(3.0)}; call(G.bx2_4025, undefined, t205445, uint32_t(5)); }), TX(2581)}; invoke(t205443, NM(202), SITE(135418), t205444, uint32_t(2)); }); });
(void)({ const Value t205446 = P15_92178; ({ const Value t205447[] = {({ const Value t205448[] = {Value(12.0), Value(4.0), Value(17.0), add(y_92179, Value(14.0)), Value(1.0)}; call(G.bx2_4025, undefined, t205448, uint32_t(5)); }), TX(2602)}; invoke(t205446, NM(202), SITE(135419), t205447, uint32_t(2)); }); });
(void)({ const Value t205449 = P15_92178; ({ const Value t205450[] = {({ const Value t205451[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov2_4026, undefined, t205451, uint32_t(4)); }), TX(2621)}; invoke(t205449, NM(202), SITE(135420), t205450, uint32_t(2)); }); });
return undefined;
}
// mooncar 123892
Value w15582(const Call& c) { (void)c;     Value q2_92374 = c[0]; 
return f4924(({ Obj* t206744 = object(4); t206744->put(NM(164), Value(0.7)); t206744->put(NM(812), Value(100.0)); copyInto(t206744, q2_92374); t206744->put(NM(1652), ({ Obj* t206745 = object(2); t206745->put(NM(585), listed({TX(8128), TX(9296)})); copyInto(t206745, ({ const Value t206746 = get(q2_92374, NM(1652), SITE(135909)); truthy(t206746) ? t206746 : Value(object()); })); Value{t206745}; })); Value{t206744}; }));
}
// strip2 123893
Value w15583(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92375 = c[0]; Value kind3_92376 = c[1]; Value d_92377 = c[2]; 
(void)({ const Value t206747 = P15_92375; ({ const Value t206748[] = {d_92377, TX(242)}; invoke(t206747, NM(127), SITE(135910), t206748, uint32_t(2)); }); });
(void)({ const Value t206749 = P15_92375; ({ const Value t206750[] = {d_92377, Value(1.8), TX(242), Value(1.0)}; invoke(t206749, NM(570), SITE(135911), t206750, uint32_t(4)); }); });
(void)({ const Value t206751 = P15_92375; ({ const Value t206752[] = {kind3_92376, d_92377}; invoke(t206751, NM(287), SITE(135912), t206752, uint32_t(2)); }); });
if (truthy(({ const Value t206753[] = {P15_92375}; call(G.dim12_4034, undefined, t206753, uint32_t(1)); }))) {
{
Value n3_92378 = ({ const Value t206758 = ({ const Value t206756 = ({ const Value t206754 = d_92377; ({ const Value t206755[] = {regex(TX(6925), "g")}; invoke(t206754, NM(598), SITE(135913), t206755, uint32_t(1)); }); }); ({ const Value t206757[] = {global(NM(597), SITE(135914))}; invoke(t206756, NM(16), SITE(135915), t206757, uint32_t(1)); }); }); ({ const Value t206759[] = {Value(function(w15584, "", 2, {}, 2))}; invoke(t206758, NM(53), SITE(135916), t206759, uint32_t(1)); }); }); double a2_92379 = num(({ const Value t206760 = global(NM(14), SITE(135917)); ({ Arr* t206761 = array(1); spread(t206761, n3_92378); const Value t206761r = invoke(t206760, NM(252), SITE(135918), t206761->a, uint32_t(t206761->n)); keep(t206761); t206761r; }); })); double b_92380 = num(({ const Value t206762 = global(NM(14), SITE(135919)); ({ Arr* t206763 = array(1); spread(t206763, n3_92378); const Value t206763r = invoke(t206762, NM(251), SITE(135920), t206763->a, uint32_t(t206763->n)); keep(t206763); t206763r; }); }));
(void)({ const Value t206764 = P15_92375; ({ const Value t206765[] = {d_92377, Value(a2_92379), Value(b_92380), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206764, NM(1869), SITE(135921), t206765, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 124004
Value w15589(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92391 = c[0]; 
(void)({ Value t206860 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4930(P15_92391, t206860, made(SHAPE(702), {Value(0.0), Value(2.6)})); });
Value d_92392 = ({ const Value t206861[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_4027, undefined, t206861, uint32_t(7)); });
(void)({ const Value t206862 = P15_92391; ({ const Value t206863[] = {d_92392, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t206862, NM(202), SITE(135953), t206863, uint32_t(2)); }); });
(void)({ const Value t206864[] = {P15_92391, TX(212), ({ const Value t206865[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx2_4025, undefined, t206865, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206864, uint32_t(3)); });
(void)({ const Value t206866[] = {P15_92391, TX(1937), ({ const Value t206867[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx2_4025, undefined, t206867, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206866, uint32_t(3)); });
(void)({ const Value t206868[] = {P15_92391, Value(25.0), Value(48.0), TX(2603), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7255, undefined, t206868, uint32_t(7)); });
(void)({ const Value t206869 = P15_92391; ({ const Value t206870[] = {({ const Value t206871[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx2_4025, undefined, t206871, uint32_t(5)); }), TX(2632)}; invoke(t206869, NM(202), SITE(135954), t206870, uint32_t(2)); }); });
(void)({ const Value t206872 = P15_92391; ({ const Value t206873[] = {({ const Value t206874[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov2_4026, undefined, t206874, uint32_t(3)); }), TX(2581)}; invoke(t206872, NM(202), SITE(135955), t206873, uint32_t(2)); }); });
(void)({ const Value t206875 = P15_92391; ({ const Value t206876[] = {({ const Value t206877[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov2_4026, undefined, t206877, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t206875, NM(202), SITE(135956), t206876, uint32_t(2)); }); });
return undefined;
}
// back 124570
Value w15642(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92501 = c[0]; 
(void)({ const Value t207432 = P15_92501; ({ const Value t207433[] = {({ const Value t207434[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx2_4025, undefined, t207434, uint32_t(5)); }), Value(0.8), TX(2576), Value(0.6)}; invoke(t207432, NM(204), SITE(136115), t207433, uint32_t(4)); }); });
(void)({ const Value t207435[] = {P15_92501, ({ const Value t207436[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx2_4025, undefined, t207436, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_4068, undefined, t207435, uint32_t(5)); });
(void)({ const Value t207437 = P15_92501; ({ const Value t207438[] = {({ const Value t207439[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx2_4025, undefined, t207439, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t207437, NM(202), SITE(136116), t207438, uint32_t(2)); }); });
(void)({ const Value t207440 = P15_92501; ({ const Value t207441[] = {({ const Value t207442[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov2_4026, undefined, t207442, uint32_t(4)); }), TX(2603)}; invoke(t207440, NM(202), SITE(136117), t207441, uint32_t(2)); }); });
(void)({ const Value t207443 = P15_92501; ({ const Value t207444[] = {({ const Value t207445[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov2_4026, undefined, t207445, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t207443, NM(266), SITE(136118), t207444, uint32_t(4)); }); });
(void)({ const Value t207446 = P15_92501; ({ const Value t207447[] = {({ const Value t207448[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx2_4025, undefined, t207448, uint32_t(4)); }), TX(242)}; invoke(t207446, NM(202), SITE(136119), t207447, uint32_t(2)); }); });
(void)({ const Value t207449[] = {P15_92501, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_4088, undefined, t207449, uint32_t(6)); });
(void)({ const Value t207450[] = {P15_92501, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_4088, undefined, t207450, uint32_t(6)); });
(void)({ const Value t207451[] = {P15_92501, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_4149, undefined, t207451, uint32_t(5)); });
(void)({ const Value t207452[] = {P15_92501, Value(108.0), Value(82.0)}; call(G.moontail_4147, undefined, t207452, uint32_t(3)); });
return undefined;
}
// function 124663
Value w15652(const Call& c) { (void)c;   const Value P15_92517 = c.fn->held_()[0];   
return f4947(P15_92517, 98.0, 112.0, 90.0);
}
// rear 125142
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92633 = c[0]; 
Value B13_92634 = ({ const Value t208386[] = {G.S62_4165, TX(9521)}; call(G.hull4_4158, undefined, t208386, uint32_t(2)); });
(void)({ const Value t208387 = P15_92633; ({ const Value t208388[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t208387, NM(719), SITE(136434), t208388, uint32_t(3)); }); });
(void)({ const Value t208389 = P15_92633; ({ const Value t208390[] = {({ const Value t208391[] = {TX(9522)}; call(G.m_4157, undefined, t208391, uint32_t(1)); }), TX(242)}; invoke(t208389, NM(202), SITE(136435), t208390, uint32_t(2)); }); });
(void)({ const Value t208392 = P15_92633; ({ const Value t208393[] = {B13_92634}; invoke(t208392, NM(202), SITE(136436), t208393, uint32_t(1)); }); });
(void)({ const Value t208394[] = {P15_92633, B13_92634, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round11_4161, undefined, t208394, uint32_t(6)); });
if (!truthy(get(get(P15_92633, NM(143), SITE(136437)), NM(1120), SITE(136438)))) {
(void)({ const Value t208395 = P15_92633; ({ const Value t208396[] = {({ const Value t208397[] = {TX(9523)}; call(G.s_4156, undefined, t208397, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t208395, NM(1869), SITE(136439), t208396, uint32_t(4)); }); });
}
Value G17_92635 = ({ const Value t208398[] = {TX(9524)}; call(G.m_4157, undefined, t208398, uint32_t(1)); });
(void)({ const Value t208399 = P15_92633; ({ const Value t208400[] = {G17_92635, TX(242)}; invoke(t208399, NM(202), SITE(136440), t208400, uint32_t(2)); }); });
(void)({ const Value t208401 = P15_92633; ({ const Value t208402[] = {({ const Value t208403[] = {TX(9525)}; call(G.m_4157, undefined, t208403, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t208401, NM(266), SITE(136441), t208402, uint32_t(4)); }); });
(void)({ const Value t208404 = P15_92633; ({ const Value t208405[] = {G17_92635, Value(0.4), TX(2576), Value(0.6)}; invoke(t208404, NM(204), SITE(136442), t208405, uint32_t(4)); }); });
(void)({ const Value t208406 = P15_92633; ({ const Value t208407[] = {({ const Value t208408[] = {TX(9526)}; call(G.s_4156, undefined, t208408, uint32_t(1)); }), Value(0.8), TX(289), Value(0.55)}; invoke(t208406, NM(204), SITE(136443), t208407, uint32_t(4)); }); });
(void)({ const Value t208409 = P15_92633; ({ const Value t208410[] = {({ const Value t208411[] = {TX(9527)}; call(G.s_4156, undefined, t208411, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.35), TX(289), Value(0.22)}), listed({Value(0.7), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t208409, NM(1869), SITE(136444), t208410, uint32_t(4)); }); });
(void)({ const Value t208412 = P15_92633; ({ const Value t208413[] = {({ const Value t208414[] = {TX(9528)}; call(G.s_4156, undefined, t208414, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.8)}; invoke(t208412, NM(570), SITE(136445), t208413, uint32_t(4)); }); });
(void)({ const Value t208415 = P15_92633; ({ const Value t208416[] = {({ const Value t208417[] = {TX(9529)}; call(G.m_4157, undefined, t208417, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(289), Value(0.28)}), listed({Value(0.4), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t208415, NM(266), SITE(136446), t208416, uint32_t(4)); }); });
(void)({ const Value t208418 = P15_92633; ({ const Value t208419[] = {({ const Value t208420[] = {TX(9530)}; call(G.m_4157, undefined, t208420, uint32_t(1)); }), TX(356), Value(0.22)}; invoke(t208418, NM(202), SITE(136447), t208419, uint32_t(3)); }); });
(void)({ const Value t208421 = P15_92633; ({ const Value t208422[] = {({ const Value t208423[] = {TX(9530)}; call(G.m_4157, undefined, t208423, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t208421, NM(204), SITE(136448), t208422, uint32_t(4)); }); });
(void)({ const Value t208424 = P15_92633; ({ const Value t208425[] = {({ const Value t208426[] = {TX(9531)}; call(G.m_4157, undefined, t208426, uint32_t(1)); }), TX(242)}; invoke(t208424, NM(202), SITE(136449), t208425, uint32_t(2)); }); });
{ double i_92637 = 0.0;
for (; (i_92637 < 8.0); (i_92637 = (i_92637 + 1.0))) {
(void)({ const Value t208428 = P15_92633; ({ const Value t208429[] = {({ const Value t208430[] = {glue({TX(9532), Value((77.6 + (i_92637 * 1.34))), TX(2627), Value((78.8 + (i_92637 * 1.4))), TX(9533), Value((77.6 + (i_92637 * 1.34)))})}; call(G.s_4156, undefined, t208430, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t208428, NM(204), SITE(136450), t208429, uint32_t(4)); }); });
} }
(void)({ const Value t208431 = P15_92633; ({ const Value t208432[] = {TX(362), ({ const Value t208433[] = {TX(9534)}; call(G.m_4157, undefined, t208433, uint32_t(1)); }), TX(8997)}; invoke(t208431, NM(287), SITE(136451), t208432, uint32_t(3)); }); });
Value L3_92636 = ({ const Value t208434[] = {TX(9535)}; call(G.m_4157, undefined, t208434, uint32_t(1)); });
(void)({ const Value t208435 = P15_92633; ({ const Value t208436[] = {L3_92636, TX(242)}; invoke(t208435, NM(202), SITE(136452), t208436, uint32_t(2)); }); });
(void)({ const Value t208437 = P15_92633; ({ const Value t208438[] = {TX(1937), ({ const Value t208439[] = {TX(9536)}; call(G.s_4156, undefined, t208439, uint32_t(1)); })}; invoke(t208437, NM(287), SITE(136453), t208438, uint32_t(2)); }); });
(void)({ const Value t208440 = P15_92633; ({ const Value t208441[] = {TX(47), ({ const Value t208442[] = {TX(9537)}; call(G.s_4156, undefined, t208442, uint32_t(1)); })}; invoke(t208440, NM(287), SITE(136454), t208441, uint32_t(2)); }); });
(void)({ const Value t208443 = P15_92633; ({ const Value t208444[] = {TX(192), ({ const Value t208445[] = {TX(9538)}; call(G.s_4156, undefined, t208445, uint32_t(1)); })}; invoke(t208443, NM(287), SITE(136455), t208444, uint32_t(2)); }); });
(void)({ const Value t208446 = P15_92633; ({ const Value t208447[] = {TX(9539), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t208446, NM(202), SITE(136456), t208447, uint32_t(2)); }); });
(void)({ const Value t208448 = P15_92633; ({ const Value t208449[] = {TX(2595), ({ const Value t208450[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_4160, undefined, t208450, uint32_t(5)); })}; invoke(t208448, NM(287), SITE(136457), t208449, uint32_t(2)); }); });
(void)({ const Value t208451 = P15_92633; ({ const Value t208452[] = {L3_92636, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(0.75), TX(263), Value(0.0)}), listed({Value(0.9), TX(263), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.25)})})}; invoke(t208451, NM(266), SITE(136458), t208452, uint32_t(4)); }); });
{ double y_92638 = 55.4;
for (; (y_92638 < 63.0); (void)(y_92638 = (y_92638 + 0.95))) {
(void)({ const Value t208454 = P15_92633; ({ const Value t208455[] = {glue({TX(9540), Value(y_92638), TX(9541)}), Value(0.16), TX(242), Value(0.32)}; invoke(t208454, NM(204), SITE(136459), t208455, uint32_t(4)); }); });
} }
(void)({ const Value t208456 = P15_92633; ({ const Value t208457[] = {TX(9542), Value(0.6), TX(242), Value(0.9)}; invoke(t208456, NM(570), SITE(136460), t208457, uint32_t(4)); }); });
(void)({ const Value t208458 = P15_92633; ({ const Value t208459[] = {L3_92636, Value(0.4), TX(2576), Value(0.7)}; invoke(t208458, NM(204), SITE(136461), t208459, uint32_t(4)); }); });
(void)({ const Value t208460 = P15_92633; ({ const Value t208461[] = {({ const Value t208462[] = {TX(9543)}; call(G.s_4156, undefined, t208462, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.8)}; invoke(t208460, NM(570), SITE(136462), t208461, uint32_t(4)); }); });
(void)({ const Value t208463[] = {P15_92633, B13_92634, Value(45.0), Value(55.0), TX(289), Value(0.42)}; call(G.band5_4162, undefined, t208463, uint32_t(6)); });
(void)({ const Value t208464 = P15_92633; ({ const Value t208465[] = {({ const Value t208466[] = {TX(9544)}; call(G.m_4157, undefined, t208466, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(356), Value(0.05)}), listed({Value(1.0), TX(356), Value(0.4)})})}; invoke(t208464, NM(266), SITE(136463), t208465, uint32_t(4)); }); });
(void)({ const Value t208467 = P15_92633; ({ const Value t208468[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t208467, NM(631), SITE(136464), t208468, uint32_t(4)); }); });
(void)({ const Value t208469 = P15_92633; ({ const Value t208470[] = {TX(9545), Value(0.35), TX(2576), Value(0.45)}; invoke(t208469, NM(204), SITE(136465), t208470, uint32_t(4)); }); });
(void)({ const Value t208471 = P15_92633; ({ const Value t208472[] = {({ const Value t208473[] = {TX(9546)}; call(G.s_4156, undefined, t208473, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t208471, NM(570), SITE(136466), t208472, uint32_t(4)); }); });
(void)({ const Value t208474 = P15_92633; ({ const Value t208475[] = {({ const Value t208476[] = {TX(9547)}; call(G.m_4157, undefined, t208476, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.3)})})}; invoke(t208474, NM(266), SITE(136467), t208475, uint32_t(4)); }); });
(void)({ const Value t208477 = P15_92633; ({ const Value t208478[] = {({ const Value t208479[] = {TX(9548)}; call(G.s_4156, undefined, t208479, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208477, NM(127), SITE(136468), t208478, uint32_t(2)); }); });
(void)({ const Value t208480 = P15_92633; ({ const Value t208481[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t208480, NM(898), SITE(136469), t208481, uint32_t(4)); }); });
(void)({ const Value t208482 = P15_92633; ({ const Value t208483[] = {({ const Value t208484[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring4_4159, undefined, t208484, uint32_t(4)); }), Value(0.7), TX(363), Value(0.9)}; invoke(t208482, NM(570), SITE(136470), t208483, uint32_t(4)); }); });
return undefined;
}
// front 125826
Value w15705(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92808 = c[0]; 
(void)({ const Value t209849 = P15_92808; ({ const Value t209850[] = {({ const Value t209851[] = {TX(9846)}; call(G.s_4156, undefined, t209851, uint32_t(1)); }), TX(356)}; invoke(t209849, NM(127), SITE(136936), t209850, uint32_t(2)); }); });
(void)({ const Value t209852 = P15_92808; ({ const Value t209853[] = {({ const Value t209854[] = {TX(9847)}; call(G.m_4157, undefined, t209854, uint32_t(1)); }), TX(356)}; invoke(t209852, NM(202), SITE(136937), t209853, uint32_t(2)); }); });
Value B13_92809 = ({ const Value t209855[] = {G.S72_4167, TX(9848)}; call(G.hull4_4158, undefined, t209855, uint32_t(2)); });
(void)({ const Value t209856 = P15_92808; ({ const Value t209857[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t209856, NM(719), SITE(136938), t209857, uint32_t(3)); }); });
(void)({ const Value t209858 = P15_92808; ({ const Value t209859[] = {({ const Value t209860[] = {TX(9849)}; call(G.m_4157, undefined, t209860, uint32_t(1)); }), TX(242)}; invoke(t209858, NM(202), SITE(136939), t209859, uint32_t(2)); }); });
(void)({ const Value t209861 = P15_92808; ({ const Value t209862[] = {B13_92809}; invoke(t209861, NM(202), SITE(136940), t209862, uint32_t(1)); }); });
(void)({ const Value t209863[] = {P15_92808, B13_92809, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round11_4161, undefined, t209863, uint32_t(6)); });
(void)({ const Value t209864 = P15_92808; ({ const Value t209865[] = {({ const Value t209866[] = {TX(9850)}; call(G.m_4157, undefined, t209866, uint32_t(1)); }), TX(242)}; invoke(t209864, NM(202), SITE(136941), t209865, uint32_t(2)); }); });
(void)({ const Value t209867 = P15_92808; ({ const Value t209868[] = {({ const Value t209869[] = {TX(9851)}; call(G.m_4157, undefined, t209869, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t209867, NM(266), SITE(136942), t209868, uint32_t(4)); }); });
(void)({ const Value t209870 = P15_92808; ({ const Value t209871[] = {({ const Value t209872[] = {TX(9852)}; call(G.s_4156, undefined, t209872, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t209870, NM(570), SITE(136943), t209871, uint32_t(4)); }); });
(void)({ const Value t209873 = P15_92808; ({ const Value t209874[] = {({ const Value t209875[] = {TX(9853)}; call(G.s_4156, undefined, t209875, uint32_t(1)); }), Value(0.6), TX(242), Value(0.85)}; invoke(t209873, NM(204), SITE(136944), t209874, uint32_t(4)); }); });
(void)({ const Value t209876 = P15_92808; ({ const Value t209877[] = {({ const Value t209878[] = {TX(9854)}; call(G.s_4156, undefined, t209878, uint32_t(1)); }), Value(0.6), TX(242), Value(0.85)}; invoke(t209876, NM(204), SITE(136945), t209877, uint32_t(4)); }); });
Value K_92810 = ({ const Value t209879[] = {TX(9855)}; call(G.m_4157, undefined, t209879, uint32_t(1)); });
(void)({ const Value t209880 = P15_92808; ({ const Value t209881[] = {K_92810, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.14)}), listed({Value(0.35), TX(289), Value(0.04)}), listed({Value(1.0), TX(289), Value(0.46)})})}; invoke(t209880, NM(266), SITE(136946), t209881, uint32_t(4)); }); });
(void)({ const Value t209882 = P15_92808; ({ const Value t209883[] = {({ const Value t209884[] = {TX(9856)}; call(G.s_4156, undefined, t209884, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.5), TX(356), Value(0.07)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t209882, NM(1869), SITE(136947), t209883, uint32_t(4)); }); });
(void)({ const Value t209885 = P15_92808; ({ const Value t209886[] = {({ const Value t209887[] = {TX(9857)}; call(G.s_4156, undefined, t209887, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.8)}; invoke(t209885, NM(570), SITE(136948), t209886, uint32_t(4)); }); });
(void)({ const Value t209888 = P15_92808; ({ const Value t209889[] = {TX(9858), Value(0.5), TX(2576), Value(0.85)}; invoke(t209888, NM(204), SITE(136949), t209889, uint32_t(4)); }); });
(void)({ const Value t209890 = P15_92808; ({ const Value t209891[] = {({ const Value t209892[] = {TX(9859)}; call(G.s_4156, undefined, t209892, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.52)})})}; invoke(t209890, NM(1869), SITE(136950), t209891, uint32_t(4)); }); });
Value L3_92811 = ({ const Value t209893[] = {TX(9860)}; call(G.s_4156, undefined, t209893, uint32_t(1)); });
(void)({ const Value t209894 = P15_92808; ({ const Value t209895[] = {L3_92811, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t209894, NM(127), SITE(136951), t209895, uint32_t(2)); }); });
(void)({ const Value t209896 = P15_92808; ({ const Value t209897[] = {L3_92811, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t209896, NM(1869), SITE(136952), t209897, uint32_t(4)); }); });
(void)({ const Value t209898 = P15_92808; ({ const Value t209899[] = {L3_92811, Value(0.8), TX(242), Value(0.95)}; invoke(t209898, NM(570), SITE(136953), t209899, uint32_t(4)); }); });
{ double x_92815 = 38.0;
for (; (x_92815 < 64.0); (void)(x_92815 = (x_92815 + 2.2))) {
(void)({ const Value t209901 = P15_92808; ({ const Value t209902[] = {glue({TX(260), Value(x_92815), TX(9861), Value((x_92815 + 0.3)), TX(9862)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t209901, NM(570), SITE(136954), t209902, uint32_t(4)); }); });
} }
(void)({ const Value t209903 = P15_92808; ({ const Value t209904[] = {({ const Value t209905[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring4_4159, undefined, t209905, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t209903, NM(127), SITE(136955), t209904, uint32_t(2)); }); });
(void)({ const Value t209906 = P15_92808; ({ const Value t209907[] = {({ const Value t209908[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring4_4159, undefined, t209908, uint32_t(3)); }), Value(0.4), TX(363), Value(0.6)}; invoke(t209906, NM(570), SITE(136956), t209907, uint32_t(4)); }); });
(void)({ const Value t209909 = P15_92808; ({ const Value t209910[] = {TX(8999), ({ const Value t209911[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring4_4159, undefined, t209911, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t209909, NM(287), SITE(136957), t209910, uint32_t(3)); }); });
{ double x_92816 = 38.0;
for (; (x_92816 < 49.0); (void)(x_92816 = (x_92816 + 1.6))) {
{
double h4_92817 = std::sqrt((46.0 - Jpow((x_92816 - 43.0), 2.0)));
(void)({ const Value t209913 = P15_92808; ({ const Value t209914[] = {glue({TX(260), Value(x_92816), TX(1), Value((58.8 - h4_92817)), TX(9759), Value((58.8 + h4_92817))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t209913, NM(570), SITE(136958), t209914, uint32_t(4)); }); });
}
} }
(void)({ const Value t209915 = P15_92808; ({ const Value t209916[] = {({ const Value t209917[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring4_4159, undefined, t209917, uint32_t(3)); }), TX(242)}; invoke(t209915, NM(127), SITE(136959), t209916, uint32_t(2)); }); });
(void)({ const Value t209918 = P15_92808; ({ const Value t209919[] = {TX(212), ({ const Value t209920[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring4_4159, undefined, t209920, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t209918, NM(287), SITE(136960), t209919, uint32_t(3)); }); });
(void)({ const Value t209921 = P15_92808; ({ const Value t209922[] = {({ const Value t209923[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring4_4159, undefined, t209923, uint32_t(3)); }), Value(0.5), TX(363), Value(0.7)}; invoke(t209921, NM(570), SITE(136961), t209922, uint32_t(4)); }); });
(void)({ const Value t209924 = P15_92808; ({ const Value t209925[] = {({ const Value t209926[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring4_4159, undefined, t209926, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t209924, NM(127), SITE(136962), t209925, uint32_t(2)); }); });
(void)({ const Value t209927 = P15_92808; ({ const Value t209928[] = {({ const Value t209929[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring4_4159, undefined, t209929, uint32_t(3)); }), Value(0.4), TX(363), Value(0.6)}; invoke(t209927, NM(570), SITE(136963), t209928, uint32_t(4)); }); });
(void)({ const Value t209930 = P15_92808; ({ const Value t209931[] = {TX(212), ({ const Value t209932[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring4_4159, undefined, t209932, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t209930, NM(287), SITE(136964), t209931, uint32_t(3)); }); });
(void)({ const Value t209933 = P15_92808; ({ const Value t209934[] = {({ const Value t209935[] = {TX(9863)}; call(G.s_4156, undefined, t209935, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.65)}; invoke(t209933, NM(570), SITE(136965), t209934, uint32_t(4)); }); });
(void)({ const Value t209936[] = {P15_92808, B13_92809, Value(40.0), Value(51.0), TX(289), Value(0.42)}; call(G.band5_4162, undefined, t209936, uint32_t(6)); });
Value U2_92812 = ({ const Value t209937[] = {TX(9864)}; call(G.s_4156, undefined, t209937, uint32_t(1)); });
(void)({ const Value t209938 = P15_92808; ({ const Value t209939[] = {U2_92812, TX(242)}; invoke(t209938, NM(127), SITE(136966), t209939, uint32_t(2)); }); });
(void)({ const Value t209940 = P15_92808; ({ const Value t209941[] = {U2_92812, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(242), Value(0.0)})})}; invoke(t209940, NM(1869), SITE(136967), t209941, uint32_t(4)); }); });
(void)({ const Value t209942 = P15_92808; ({ const Value t209943[] = {U2_92812, Value(0.4), TX(2576), Value(0.7)}; invoke(t209942, NM(570), SITE(136968), t209943, uint32_t(4)); }); });
(void)({ const Value t209944 = P15_92808; ({ const Value t209945[] = {({ const Value t209946[] = {TX(9865)}; call(G.s_4156, undefined, t209946, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t209944, NM(127), SITE(136969), t209945, uint32_t(2)); }); });
(void)({ const Value t209947 = P15_92808; ({ const Value t209948[] = {TX(1937), ({ const Value t209949[] = {TX(9866)}; call(G.s_4156, undefined, t209949, uint32_t(1)); })}; invoke(t209947, NM(287), SITE(136970), t209948, uint32_t(2)); }); });
{ double i_92818 = 0.0;
for (; (i_92818 < 5.0); (i_92818 = (i_92818 + 1.0))) {
(void)({ const Value t209951 = P15_92808; ({ const Value t209952[] = {glue({TX(260), Value((62.4 + (i_92818 * 1.5))), TX(9867)}), Value(0.2), TX(242), Value(0.3)}; invoke(t209951, NM(570), SITE(136971), t209952, uint32_t(4)); }); });
} }
(void)({ const Value t209953 = P15_92808; ({ const Value t209954[] = {({ const Value t209955[] = {TX(9865)}; call(G.s_4156, undefined, t209955, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t209953, NM(570), SITE(136972), t209954, uint32_t(4)); }); });
Value M7_92813 = ({ const Value t209956[] = {TX(9868)}; call(G.m_4157, undefined, t209956, uint32_t(1)); });
(void)({ const Value t209957 = P15_92808; ({ const Value t209958[] = {M7_92813, TX(242)}; invoke(t209957, NM(202), SITE(136973), t209958, uint32_t(2)); }); });
(void)({ const Value t209959 = P15_92808; ({ const Value t209960[] = {({ const Value t209961[] = {TX(9869)}; call(G.s_4156, undefined, t209961, uint32_t(1)); })}; invoke(t209959, NM(127), SITE(136974), t209960, uint32_t(1)); }); });
(void)({ const Value t209962 = P15_92808; ({ const Value t209963[] = {({ const Value t209964[] = {TX(9869)}; call(G.s_4156, undefined, t209964, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(356), Value(0.45)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t209962, NM(1869), SITE(136975), t209963, uint32_t(4)); }); });
(void)({ const Value t209965 = P15_92808; ({ const Value t209966[] = {({ const Value t209967[] = {TX(9870)}; call(G.m_4157, undefined, t209967, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t209965, NM(266), SITE(136976), t209966, uint32_t(4)); }); });
{ double y_92819 = 28.2;
for (; (y_92819 < 36.4); (void)(y_92819 = (y_92819 + 1.3))) {
(void)({ const Value t209969 = P15_92808; ({ const Value t209970[] = {glue({TX(9871), Value(y_92819), TX(9872)}), Value(0.25), TX(242), Value(0.7)}; invoke(t209969, NM(204), SITE(136977), t209970, uint32_t(4)); }); });
} }
(void)({ const Value t209971 = P15_92808; ({ const Value t209972[] = {M7_92813, Value(0.4), TX(2576), Value(0.8)}; invoke(t209971, NM(204), SITE(136978), t209972, uint32_t(4)); }); });
(void)({ const Value t209973[] = {P15_92808, B13_92809, Value(19.0), Value(25.0), TX(289), Value(0.34)}; call(G.band5_4162, undefined, t209973, uint32_t(6)); });
(void)({ const Value t209974 = P15_92808; ({ const Value t209975[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t209974, NM(631), SITE(136979), t209975, uint32_t(4)); }); });
Value E2_92814 = ({ const Value t209976[] = {TX(9873)}; call(G.m_4157, undefined, t209976, uint32_t(1)); });
(void)({ const Value t209977 = P15_92808; ({ const Value t209978[] = {E2_92814, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t209977, NM(202), SITE(136980), t209978, uint32_t(2)); }); });
(void)({ const Value t209979 = P15_92808; ({ const Value t209980[] = {E2_92814, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t209979, NM(266), SITE(136981), t209980, uint32_t(4)); }); });
(void)({ const Value t209981 = P15_92808; ({ const Value t209982[] = {({ const Value t209983[] = {TX(9874)}; call(G.s_4156, undefined, t209983, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t209981, NM(204), SITE(136982), t209982, uint32_t(4)); }); });
return undefined;
}
// bonnet 125891
Value w15706(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92820 = c[0]; 
Value d_92821 = ({ const Value t209984[] = {TX(9875)}; call(G.s_4156, undefined, t209984, uint32_t(1)); });
(void)({ const Value t209985 = P15_92820; ({ const Value t209986[] = {d_92821}; invoke(t209985, NM(202), SITE(136983), t209986, uint32_t(1)); }); });
(void)({ const Value t209987 = P15_92820; ({ const Value t209988[] = {d_92821, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t209987, NM(266), SITE(136984), t209988, uint32_t(4)); }); });
(void)({ const Value t209989 = P15_92820; ({ const Value t209990[] = {({ const Value t209991[] = {TX(9876)}; call(G.s_4156, undefined, t209991, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t209989, NM(204), SITE(136985), t209990, uint32_t(4)); }); });
return undefined;
}
// dash 126796
Value w15731(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93050 = c[0]; 
Value HIDE2_93051 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T5_93053 = ({ const Value t211785[] = {TX(10195)}; call(G.s_4156, undefined, t211785, uint32_t(1)); });
(void)({ const Value t211786 = P15_93050; ({ const Value t211787[] = {T5_93053, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t211786, NM(202), SITE(137622), t211787, uint32_t(2)); }); });
(void)({ const Value t211788 = P15_93050; ({ const Value t211789[] = {T5_93053, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t211788, NM(266), SITE(137623), t211789, uint32_t(4)); }); });
Value Q6_93054 = ({ const Value t211790[] = {TX(10196)}; call(G.s_4156, undefined, t211790, uint32_t(1)); });
(void)({ const Value t211791 = P15_93050; ({ const Value t211792[] = {Q6_93054, HIDE2_93051}; invoke(t211791, NM(202), SITE(137624), t211792, uint32_t(2)); }); });
(void)({ const Value t211793 = P15_93050; ({ const Value t211794[] = {Q6_93054, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.55), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t211793, NM(266), SITE(137625), t211794, uint32_t(4)); }); });
(void)({ const Value t211795 = P15_93050; ({ const Value t211796[] = {({ const Value t211797[] = {TX(10197)}; call(G.s_4156, undefined, t211797, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t211795, NM(204), SITE(137626), t211796, uint32_t(4)); }); });
Value Z6_93055 = ({ const Value t211798[] = {TX(10198)}; call(G.s_4156, undefined, t211798, uint32_t(1)); });
(void)({ const Value t211799 = P15_93050; ({ const Value t211800[] = {Z6_93055, HIDE2_93051}; invoke(t211799, NM(202), SITE(137627), t211800, uint32_t(2)); }); });
(void)({ const Value t211801 = P15_93050; ({ const Value t211802[] = {Z6_93055, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.6), TX(242), Value(0.28)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t211801, NM(266), SITE(137628), t211802, uint32_t(4)); }); });
Value Y_93056 = ({ const Value t211803[] = {TX(10199)}; call(G.s_4156, undefined, t211803, uint32_t(1)); });
(void)({ const Value t211804 = P15_93050; ({ const Value t211805[] = {Y_93056, TX(2619)}; invoke(t211804, NM(202), SITE(137629), t211805, uint32_t(2)); }); });
(void)({ const Value t211806 = P15_93050; ({ const Value t211807[] = {Y_93056, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t211806, NM(266), SITE(137630), t211807, uint32_t(4)); }); });
(void)({ const Value t211808 = P15_93050; ({ const Value t211809[] = {({ const Value t211810[] = {TX(10200)}; call(G.s_4156, undefined, t211810, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211808, NM(202), SITE(137631), t211809, uint32_t(2)); }); });
(void)({ const Value t211811 = P15_93050; ({ const Value t211812[] = {({ const Value t211813[] = {TX(10201)}; call(G.s_4156, undefined, t211813, uint32_t(1)); }), HIDE2_93051, Value(0.85)}; invoke(t211811, NM(202), SITE(137632), t211812, uint32_t(3)); }); });
(void)({ const Value t211814 = P15_93050; ({ const Value t211815[] = {({ const Value t211816[] = {TX(10202)}; call(G.s_4156, undefined, t211816, uint32_t(1)); }), TX(242)}; invoke(t211814, NM(202), SITE(137633), t211815, uint32_t(2)); }); });
{ double q2_93064 = 0.0;
for (; (q2_93064 < 14.0); (q2_93064 = (q2_93064 + 1.0))) {
{ double k_93065 = 0.0;
for (; (k_93065 < 4.0); (k_93065 = (k_93065 + 1.0))) {
{
double x_93066 = (57.2 + (q2_93064 * 1.9)); double y_93067 = ({ double t211820 = ({ double t211819 = ((-25.2) - (k_93065 * 1.9)); (t211819 - (Jmod(q2_93064, 2.0) * 0.95)); }); (t211820 + (q2_93064 * 0.05)); });
if (((y_93067 > (-30.8)) && (x_93066 < 69.6))) {
(void)({ const Value t211821 = P15_93050; ({ const Value t211822[] = {({ const Value t211823[] = {Value(x_93066), Value(y_93067), Value(0.85)}; call(G.ring4_4159, undefined, t211823, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t211821, NM(204), SITE(137634), t211822, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t211824 = P15_93050; ({ const Value t211825[] = {({ const Value t211826[] = {TX(10203)}; call(G.s_4156, undefined, t211826, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t211824, NM(202), SITE(137635), t211825, uint32_t(2)); }); });
(void)f15732(47.6, (-29.6), 6.6, P15_93050);
(void)f15732(75.6, (-27.6), 5.0, P15_93050);
(void)f15732((-43.0), (-31.6), 6.4, P15_93050);
for (Walk t211827(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t211827.next();) { const Value t211828 = listOf(t211827.now()); Value x_93068 = element(t211828, 0.0); Value y_93069 = element(t211828, 1.0); Value w_93070 = element(t211828, 2.0);
{
(void)({ const Value t211829 = P15_93050; ({ const Value t211830[] = {({ const Value t211831[] = {x_93068, y_93069, w_93070, Value(6.2), Value(2.4)}; call(G.box5_4160, undefined, t211831, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211829, NM(202), SITE(137636), t211830, uint32_t(2)); }); });
(void)({ const Value t211832 = P15_93050; ({ const Value t211833[] = {({ const Value t211834[] = {x_93068, y_93069, w_93070, Value(6.2), Value(2.4)}; call(G.box5_4160, undefined, t211834, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211832, NM(204), SITE(137637), t211833, uint32_t(4)); }); });
(void)({ const Value t211835 = P15_93050; ({ const Value t211836[] = {({ const Value t211837[] = {x_93068, y_93069, Value((num(w_93070) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_4160, undefined, t211837, uint32_t(5)); }), TX(242)}; invoke(t211835, NM(202), SITE(137638), t211836, uint32_t(2)); }); });
(void)({ const Value t211838 = P15_93050; ({ const Value t211839[] = {glue({TX(260), x_93068, TX(1), Value((num(y_93069) - 1.9)), TX(10204)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t211838, NM(204), SITE(137639), t211839, uint32_t(4)); }); });
for (Walk t211840(listed({Value((-1.0)), Value(1.0)})); t211840.next();) { Value k_93071 = t211840.now();
{
(void)({ const Value t211841 = P15_93050; ({ const Value t211842[] = {({ const Value t211843[] = {add(x_93068, Value((num(k_93071) * ((num(w_93070) / 2.0) - 3.0)))), y_93069, Value(2.6)}; call(G.ring4_4159, undefined, t211843, uint32_t(3)); }), TX(2619)}; invoke(t211841, NM(202), SITE(137640), t211842, uint32_t(2)); }); });
(void)({ const Value t211844 = P15_93050; ({ const Value t211845[] = {({ const Value t211846[] = {add(x_93068, Value((num(k_93071) * ((num(w_93070) / 2.0) - 3.0)))), y_93069, Value(1.9)}; call(G.ring4_4159, undefined, t211846, uint32_t(3)); }), TX(242)}; invoke(t211844, NM(202), SITE(137641), t211845, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t211847 = P15_93050; ({ const Value t211848[] = {({ const Value t211849[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_4160, undefined, t211849, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211847, NM(202), SITE(137642), t211848, uint32_t(2)); }); });
(void)({ const Value t211850 = P15_93050; ({ const Value t211851[] = {({ const Value t211852[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_4160, undefined, t211852, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211850, NM(204), SITE(137643), t211851, uint32_t(4)); }); });
for (Walk t211853(listed({Value(58.0), Value(82.0)})); t211853.next();) { Value x_93072 = t211853.now();
{
(void)({ const Value t211854 = P15_93050; ({ const Value t211855[] = {({ const Value t211856[] = {x_93072, Value((-47.0)), Value(2.3)}; call(G.ring4_4159, undefined, t211856, uint32_t(3)); }), TX(2619)}; invoke(t211854, NM(202), SITE(137644), t211855, uint32_t(2)); }); });
(void)({ const Value t211857 = P15_93050; ({ const Value t211858[] = {({ const Value t211859[] = {x_93072, Value((-47.0)), Value(1.6)}; call(G.ring4_4159, undefined, t211859, uint32_t(3)); }), TX(242)}; invoke(t211857, NM(202), SITE(137645), t211858, uint32_t(2)); }); });
}
}
for (Walk t211860(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t211860.next();) { Value x_93073 = t211860.now();
(void)({ const Value t211861 = P15_93050; ({ const Value t211862[] = {glue({TX(260), Value((num(x_93073) - 1.0)), TX(10205)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t211861, NM(204), SITE(137646), t211862, uint32_t(4)); }); });
}
Value H6_93057 = ({ const Value t211863[] = {TX(10206)}; call(G.m_4157, undefined, t211863, uint32_t(1)); });
(void)({ const Value t211864 = P15_93050; ({ const Value t211865[] = {H6_93057, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211864, NM(202), SITE(137647), t211865, uint32_t(2)); }); });
(void)({ const Value t211866 = P15_93050; ({ const Value t211867[] = {H6_93057, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t211866, NM(266), SITE(137648), t211867, uint32_t(4)); }); });
(void)({ const Value t211868 = P15_93050; ({ const Value t211869[] = {({ const Value t211870[] = {TX(10207)}; call(G.s_4156, undefined, t211870, uint32_t(1)); }), Value(0.8), HIDE2_93051, Value(0.9)}; invoke(t211868, NM(570), SITE(137649), t211869, uint32_t(4)); }); });
Value I2_93058 = ({ const Value t211871[] = {TX(10208)}; call(G.s_4156, undefined, t211871, uint32_t(1)); });
(void)({ const Value t211872 = P15_93050; ({ const Value t211873[] = {I2_93058, TX(242)}; invoke(t211872, NM(127), SITE(137650), t211873, uint32_t(2)); }); });
(void)({ const Value t211874 = P15_93050; ({ const Value t211875[] = {({ const Value t211876[] = {TX(10209)}; call(G.s_4156, undefined, t211876, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t211874, NM(127), SITE(137651), t211875, uint32_t(2)); }); });
(void)({ const Value t211877 = P15_93050; ({ const Value t211878[] = {({ const Value t211879[] = {TX(10209)}; call(G.s_4156, undefined, t211879, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t211877, NM(1869), SITE(137652), t211878, uint32_t(4)); }); });
(void)({ const Value t211880 = P15_93050; ({ const Value t211881[] = {({ const Value t211882[] = {TX(10210)}; call(G.s_4156, undefined, t211882, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t211880, NM(127), SITE(137653), t211881, uint32_t(2)); }); });
(void)({ const Value t211883 = P15_93050; ({ const Value t211884[] = {({ const Value t211885[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4159, undefined, t211885, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t211883, NM(202), SITE(137654), t211884, uint32_t(2)); }); });
(void)({ const Value t211886 = P15_93050; ({ const Value t211887[] = {({ const Value t211888[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4159, undefined, t211888, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t211886, NM(266), SITE(137655), t211887, uint32_t(4)); }); });
(void)({ const Value t211889 = P15_93050; ({ const Value t211890[] = {({ const Value t211891[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring4_4159, undefined, t211891, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211889, NM(204), SITE(137656), t211890, uint32_t(4)); }); });
(void)({ const Value t211892 = P15_93050; ({ const Value t211893[] = {({ const Value t211894[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring4_4159, undefined, t211894, uint32_t(3)); }), TX(242)}; invoke(t211892, NM(202), SITE(137657), t211893, uint32_t(2)); }); });
(void)({ const Value t211895 = P15_93050; ({ const Value t211896[] = {({ const Value t211897[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring4_4159, undefined, t211897, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t211895, NM(204), SITE(137658), t211896, uint32_t(4)); }); });
(void)({ const Value t211898 = P15_93050; ({ const Value t211899[] = {({ const Value t211900[] = {TX(10211)}; call(G.s_4156, undefined, t211900, uint32_t(1)); }), TX(242)}; invoke(t211898, NM(202), SITE(137659), t211899, uint32_t(2)); }); });
(void)({ const Value t211901 = P15_93050; ({ const Value t211902[] = {({ const Value t211903[] = {TX(10212)}; call(G.s_4156, undefined, t211903, uint32_t(1)); }), TX(242)}; invoke(t211901, NM(202), SITE(137660), t211902, uint32_t(2)); }); });
(void)({ const Value t211904 = P15_93050; ({ const Value t211905[] = {({ const Value t211906[] = {TX(10213)}; call(G.s_4156, undefined, t211906, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t211904, NM(202), SITE(137661), t211905, uint32_t(2)); }); });
return undefined;
}
// vent6 126797
Value f15732(double x_93059, double y_93060, double r_93061, Value P15_93050) { Globals& G = *now_; 
(void)({ const Value t211907 = P15_93050; ({ const Value t211908[] = {({ const Value t211909[] = {Value(x_93059), Value(y_93060), Value((r_93061 + 1.2))}; call(G.ring4_4159, undefined, t211909, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t211907, NM(202), SITE(137662), t211908, uint32_t(2)); }); });
(void)({ const Value t211910 = P15_93050; ({ const Value t211911[] = {({ const Value t211912[] = {Value(x_93059), Value(y_93060), Value((r_93061 + 0.9))}; call(G.ring4_4159, undefined, t211912, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.8)}; invoke(t211910, NM(204), SITE(137663), t211911, uint32_t(4)); }); });
(void)({ const Value t211913 = P15_93050; ({ const Value t211914[] = {({ const Value t211915[] = {Value(x_93059), Value(y_93060), Value((r_93061 + 0.1))}; call(G.ring4_4159, undefined, t211915, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t211913, NM(202), SITE(137664), t211914, uint32_t(2)); }); });
(void)({ const Value t211916 = P15_93050; ({ const Value t211917[] = {({ const Value t211918[] = {Value(x_93059), Value(y_93060), Value((r_93061 - 0.7))}; call(G.ring4_4159, undefined, t211918, uint32_t(3)); }), TX(2619)}; invoke(t211916, NM(202), SITE(137665), t211917, uint32_t(2)); }); });
(void)({ const Value t211919 = P15_93050; ({ const Value t211920[] = {({ const Value t211921[] = {Value(x_93059), Value(y_93060), Value((r_93061 - 1.4))}; call(G.ring4_4159, undefined, t211921, uint32_t(3)); }), TX(242)}; invoke(t211919, NM(202), SITE(137666), t211920, uint32_t(2)); }); });
{ double q2_93062 = 0.0;
for (; (q2_93062 < 5.0); (q2_93062 = (q2_93062 + 1.0))) {
{
double a2_93063 = (((q2_93062 * M_PI) * 0.4) + 0.3);
(void)({ const Value t211923 = P15_93050; ({ const Value t211924[] = {glue({TX(260), Value(x_93059), TX(1), Value(y_93060), TX(241), Value((x_93059 + (std::cos(a2_93063) * (r_93061 - 1.6)))), TX(1), Value((y_93060 + (std::sin(a2_93063) * (r_93061 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t211923, NM(204), SITE(137667), t211924, uint32_t(4)); }); });
}
} }
return undefined;
}
// dash 127820
Value w15795(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93399 = c[0]; 
(void)({ const Value t213904 = P15_93399; ({ const Value t213905[] = {({ const Value t213906[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_4186, undefined, t213906, uint32_t(5)); }), TX(242)}; invoke(t213904, NM(202), SITE(138330), t213905, uint32_t(2)); }); });
(void)({ const Value t213907 = P15_93399; ({ const Value t213908[] = {({ const Value t213909[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_4186, undefined, t213909, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t213907, NM(266), SITE(138331), t213908, uint32_t(4)); }); });
(void)({ const Value t213910 = P15_93399; ({ const Value t213911[] = {({ const Value t213912[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4186, undefined, t213912, uint32_t(4)); }), TX(242)}; invoke(t213910, NM(202), SITE(138332), t213911, uint32_t(2)); }); });
Value d_93400 = ({ const Value t213913[] = {TX(10564)}; call(G.shut_4183, undefined, t213913, uint32_t(1)); });
(void)({ const Value t213914 = P15_93399; ({ const Value t213915[] = {d_93400, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t213914, NM(202), SITE(138333), t213915, uint32_t(2)); }); });
(void)({ const Value t213916 = P15_93399; ({ const Value t213917[] = {d_93400, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t213916, NM(266), SITE(138334), t213917, uint32_t(4)); }); });
(void)({ const Value t213918 = P15_93399; ({ const Value t213919[] = {({ const Value t213920[] = {TX(10565)}; call(G.shut_4183, undefined, t213920, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t213918, NM(266), SITE(138335), t213919, uint32_t(4)); }); });
(void)({ const Value t213921 = P15_93399; ({ const Value t213922[] = {({ const Value t213923[] = {TX(10566)}; call(G.shut_4183, undefined, t213923, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t213921, NM(266), SITE(138336), t213922, uint32_t(4)); }); });
(void)({ const Value t213924 = P15_93399; ({ const Value t213925[] = {({ const Value t213926[] = {TX(10567)}; call(G.run4_4184, undefined, t213926, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t213924, NM(204), SITE(138337), t213925, uint32_t(4)); }); });
(void)({ const Value t213927 = P15_93399; ({ const Value t213928[] = {({ const Value t213929[] = {TX(10568)}; call(G.run4_4184, undefined, t213929, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t213927, NM(204), SITE(138338), t213928, uint32_t(4)); }); });
(void)({ const Value t213930 = P15_93399; ({ const Value t213931[] = {({ const Value t213932[] = {TX(10569)}; call(G.shut_4183, undefined, t213932, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t213930, NM(202), SITE(138339), t213931, uint32_t(2)); }); });
(void)({ const Value t213933 = P15_93399; ({ const Value t213934[] = {({ const Value t213935[] = {TX(10570)}; call(G.run4_4184, undefined, t213935, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t213933, NM(204), SITE(138340), t213934, uint32_t(4)); }); });
(void)({ const Value t213936[] = {P15_93399, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent3_4194, undefined, t213936, uint32_t(7)); });
(void)({ const Value t213937 = P15_93399; ({ const Value t213938[] = {({ const Value t213939[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_4186, undefined, t213939, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t213937, NM(202), SITE(138341), t213938, uint32_t(2)); }); });
(void)({ const Value t213940 = P15_93399; ({ const Value t213941[] = {({ const Value t213942[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov3_4185, undefined, t213942, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t213940, NM(202), SITE(138342), t213941, uint32_t(2)); }); });
(void)({ const Value t213943 = P15_93399; ({ const Value t213944[] = {TX(10571), Value(0.7), TX(2619), Value(0.8)}; invoke(t213943, NM(204), SITE(138343), t213944, uint32_t(4)); }); });
(void)({ const Value t213945 = P15_93399; ({ const Value t213946[] = {({ const Value t213947[] = {TX(10572)}; call(G.shut_4183, undefined, t213947, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t213945, NM(266), SITE(138344), t213946, uint32_t(4)); }); });
(void)({ const Value t213948[] = {P15_93399, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent3_4194, undefined, t213948, uint32_t(7)); });
(void)({ const Value t213949[] = {P15_93399, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent3_4194, undefined, t213949, uint32_t(7)); });
(void)({ const Value t213950 = P15_93399; ({ const Value t213951[] = {({ const Value t213952[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_4186, undefined, t213952, uint32_t(5)); }), TX(242)}; invoke(t213950, NM(202), SITE(138345), t213951, uint32_t(2)); }); });
(void)({ const Value t213953 = P15_93399; ({ const Value t213954[] = {({ const Value t213955[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_4186, undefined, t213955, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t213953, NM(202), SITE(138346), t213954, uint32_t(3)); }); });
(void)({ const Value t213956 = P15_93399; ({ const Value t213957[] = {({ const Value t213958[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov3_4185, undefined, t213958, uint32_t(3)); }), TX(2603), Value(0.8)}; invoke(t213956, NM(202), SITE(138347), t213957, uint32_t(3)); }); });
(void)({ const Value t213959 = P15_93399; ({ const Value t213960[] = {({ const Value t213961[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov3_4185, undefined, t213961, uint32_t(3)); }), TX(2603), Value(0.8)}; invoke(t213959, NM(202), SITE(138348), t213960, uint32_t(3)); }); });
(void)({ const Value t213962 = P15_93399; ({ const Value t213963[] = {({ const Value t213964[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_4186, undefined, t213964, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213962, NM(202), SITE(138349), t213963, uint32_t(2)); }); });
for (Walk t213965(listed({Value(33.4), Value(41.8), Value(50.2)})); t213965.next();) { Value x_93401 = t213965.now();
{
(void)({ const Value t213966 = P15_93399; ({ const Value t213967[] = {({ const Value t213968[] = {x_93401, Value((-46.2)), Value(3.0)}; call(G.ov3_4185, undefined, t213968, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t213966, NM(202), SITE(138350), t213967, uint32_t(2)); }); });
(void)({ const Value t213969 = P15_93399; ({ const Value t213970[] = {glue({TX(260), x_93401, TX(10573)}), Value(0.7), TX(2619), Value(0.8)}; invoke(t213969, NM(204), SITE(138351), t213970, uint32_t(4)); }); });
}
}
(void)({ const Value t213971 = P15_93399; ({ const Value t213972[] = {({ const Value t213973[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_4186, undefined, t213973, uint32_t(5)); }), TX(46), Value(0.85)}; invoke(t213971, NM(202), SITE(138352), t213972, uint32_t(3)); }); });
return undefined;
}
// rr 130855
Value w15924(const Call& c) { (void)c;     Value x_94063 = c[0]; Value y_94064 = c[1]; Value w_94065 = c[2]; Value h4_94066 = c[3]; Value t219395 = c[4]; if (t219395.undef()) t219395 = Value(1.0); Value r_94067 = t219395; 
return glue({TX(260), add(x_94063, r_94067), TX(1), y_94064, TX(241), Value((num(add(x_94063, w_94065)) - num(r_94067))), TX(1), y_94064, TX(261), add(x_94063, w_94065), TX(1), y_94064, TX(231), add(x_94063, w_94065), TX(1), add(y_94064, r_94067), TX(241), add(x_94063, w_94065), TX(1), Value((num(add(y_94064, h4_94066)) - num(r_94067))), TX(261), add(x_94063, w_94065), TX(1), add(y_94064, h4_94066), TX(231), Value((num(add(x_94063, w_94065)) - num(r_94067))), TX(1), add(y_94064, h4_94066), TX(241), add(x_94063, r_94067), TX(1), add(y_94064, h4_94066), TX(261), x_94063, TX(1), add(y_94064, h4_94066), TX(231), x_94063, TX(1), Value((num(add(y_94064, h4_94066)) - num(r_94067))), TX(241), x_94063, TX(1), add(y_94064, r_94067), TX(261), x_94063, TX(1), y_94064, TX(231), add(x_94063, r_94067), TX(1), y_94064, TX(262)});
}
// rear 132232
Value w15985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94394 = c[0]; 
(void)({ const Value t221782 = P15_94394; ({ const Value t221783[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t221782, NM(719), SITE(141254), t221783, uint32_t(3)); }); });
(void)({ const Value t221784 = P15_94394; ({ const Value t221785[] = {TX(12140), TX(242)}; invoke(t221784, NM(202), SITE(141255), t221785, uint32_t(2)); }); });
(void)({ const Value t221786[] = {P15_94394, ({ const Value t221787[] = {G.S33_4290}; call(G.hull5_4264, undefined, t221787, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(2124), {Value(0.5)})}; call(G.shell3_4268, undefined, t221786, uint32_t(5)); });
(void)({ const Value t221788[] = {P15_94394, TX(12141), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; call(G.side4_4272, undefined, t221788, uint32_t(5)); });
Value g_94395 = TX(12142);
(void)({ const Value t221789 = P15_94394; ({ const Value t221790[] = {g_94395, TX(242)}; invoke(t221789, NM(127), SITE(141256), t221790, uint32_t(2)); }); });
(void)({ const Value t221791 = P15_94394; ({ const Value t221792[] = {g_94395, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t221791, NM(1869), SITE(141257), t221792, uint32_t(4)); }); });
(void)({ const Value t221793 = P15_94394; ({ const Value t221794[] = {g_94395, Value(0.8), TX(242), Value(1.0)}; invoke(t221793, NM(570), SITE(141258), t221794, uint32_t(4)); }); });
(void)({ const Value t221795 = P15_94394; ({ const Value t221796[] = {TX(12143), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t221795, NM(127), SITE(141259), t221796, uint32_t(2)); }); });
{ double x_94403 = 17.0;
for (; (x_94403 < 36.0); (void)(x_94403 = (x_94403 + 1.7))) {
(void)({ const Value t221798 = P15_94394; ({ const Value t221799[] = {glue({TX(260), Value(x_94403), TX(12144), Value((x_94403 - 0.3)), TX(12145)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t221798, NM(570), SITE(141260), t221799, uint32_t(4)); }); });
} }
Value d_94396 = TX(12146);
(void)({ const Value t221800 = P15_94394; ({ const Value t221801[] = {d_94396, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221800, NM(202), SITE(141261), t221801, uint32_t(2)); }); });
(void)({ const Value t221802 = P15_94394; ({ const Value t221803[] = {d_94396, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t221802, NM(1868), SITE(141262), t221803, uint32_t(4)); }); });
(void)({ const Value t221804 = P15_94394; ({ const Value t221805[] = {d_94396, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.4), TX(242), Value(0.15)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t221804, NM(266), SITE(141263), t221805, uint32_t(4)); }); });
(void)({ const Value t221806 = P15_94394; ({ const Value t221807[] = {d_94396, Value(0.45), TX(242), Value(0.9)}; invoke(t221806, NM(204), SITE(141264), t221807, uint32_t(4)); }); });
(void)({ const Value t221808 = P15_94394; ({ const Value t221809[] = {TX(12147), Value(0.8), TX(242), Value(1.0)}; invoke(t221808, NM(204), SITE(141265), t221809, uint32_t(4)); }); });
(void)({ const Value t221810 = P15_94394; ({ const Value t221811[] = {TX(12148), Value(0.8), TX(242), Value(1.0)}; invoke(t221810, NM(204), SITE(141266), t221811, uint32_t(4)); }); });
Value t_94397 = ({ const Value t221812[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_4264, undefined, t221812, uint32_t(1)); });
(void)({ const Value t221813 = P15_94394; ({ const Value t221814[] = {t_94397, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t221813, NM(202), SITE(141267), t221814, uint32_t(2)); }); });
(void)({ const Value t221815 = P15_94394; ({ const Value t221816[] = {t_94397, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(0.9), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t221815, NM(266), SITE(141268), t221816, uint32_t(4)); }); });
(void)({ const Value t221817 = P15_94394; ({ const Value t221818[] = {t_94397, Value(0.5), TX(242), Value(0.9)}; invoke(t221817, NM(204), SITE(141269), t221818, uint32_t(4)); }); });
Value m3_94398 = TX(12149);
(void)({ const Value t221819 = P15_94394; ({ const Value t221820[] = {m3_94398, TX(242)}; invoke(t221819, NM(127), SITE(141270), t221820, uint32_t(2)); }); });

(void)({ const Value t221821 = P15_94394; ({ const Value t221822[] = {TX(12150), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t221821, NM(127), SITE(141271), t221822, uint32_t(3)); }); });
(void)({ const Value t221823 = P15_94394; ({ const Value t221824[] = {TX(12151), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t221823, NM(570), SITE(141272), t221824, uint32_t(4)); }); });
(void)f15986(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_94394);
(void)f15986(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_94394);
(void)({ const Value t221825 = P15_94394; ({ const Value t221826[] = {TX(12152), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t221825, NM(570), SITE(141273), t221826, uint32_t(4)); }); });
(void)({ const Value t221827 = P15_94394; ({ const Value t221828[] = {TX(12153), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t221827, NM(570), SITE(141274), t221828, uint32_t(4)); }); });
(void)({ const Value t221829 = P15_94394; ({ const Value t221830[] = {({ const Value t221831[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_4267, undefined, t221831, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t221829, NM(127), SITE(141275), t221830, uint32_t(2)); }); });
(void)({ const Value t221832 = P15_94394; ({ const Value t221833[] = {({ const Value t221834[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_4267, undefined, t221834, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t221832, NM(127), SITE(141276), t221833, uint32_t(2)); }); });
(void)({ const Value t221835 = P15_94394; ({ const Value t221836[] = {({ const Value t221837[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_4267, undefined, t221837, uint32_t(3)); }), TX(242)}; invoke(t221835, NM(127), SITE(141277), t221836, uint32_t(2)); }); });
(void)({ const Value t221838 = P15_94394; ({ const Value t221839[] = {TX(12154), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t221838, NM(127), SITE(141278), t221839, uint32_t(3)); }); });
(void)({ const Value t221840 = P15_94394; ({ const Value t221841[] = {({ const Value t221842[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_4267, undefined, t221842, uint32_t(3)); }), TX(242)}; invoke(t221840, NM(127), SITE(141279), t221841, uint32_t(2)); }); });
(void)({ const Value t221843 = P15_94394; ({ const Value t221844[] = {({ const Value t221845[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_4281, undefined, t221845, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t221843, NM(127), SITE(141280), t221844, uint32_t(2)); }); });
for (Walk t221846(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t221846.next();) { const Value t221847 = listOf(t221846.now()); Value a2_94421 = element(t221847, 0.0); Value b_94422 = element(t221847, 1.0);
(void)({ const Value t221848 = P15_94394; ({ const Value t221849[] = {TX(47), ({ const Value t221850[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_94421, b_94422}; call(G.arc_4281, undefined, t221850, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t221848, NM(287), SITE(141281), t221849, uint32_t(3)); }); });
}
(void)({ const Value t221851 = P15_94394; ({ const Value t221852[] = {TX(1937), ({ const Value t221853[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_4281, undefined, t221853, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t221851, NM(287), SITE(141282), t221852, uint32_t(3)); }); });
(void)({ const Value t221854 = P15_94394; ({ const Value t221855[] = {TX(2595), ({ const Value t221856[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_4267, undefined, t221856, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t221854, NM(287), SITE(141283), t221855, uint32_t(3)); }); });
(void)({ const Value t221857 = P15_94394; ({ const Value t221858[] = {({ const Value t221859[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_4267, undefined, t221859, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t221857, NM(127), SITE(141284), t221858, uint32_t(3)); }); });
(void)({ const Value t221860 = P15_94394; ({ const Value t221861[] = {TX(12155), TX(263), Value(0.3)}; invoke(t221860, NM(127), SITE(141285), t221861, uint32_t(3)); }); });
(void)({ const Value t221862 = P15_94394; ({ const Value t221863[] = {({ const Value t221864[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_4267, undefined, t221864, uint32_t(3)); }), TX(242)}; invoke(t221862, NM(202), SITE(141286), t221863, uint32_t(2)); }); });
(void)({ const Value t221865 = P15_94394; ({ const Value t221866[] = {({ const Value t221867[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4267, undefined, t221867, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t221865, NM(202), SITE(141287), t221866, uint32_t(2)); }); });
(void)({ const Value t221868 = P15_94394; ({ const Value t221869[] = {({ const Value t221870[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4267, undefined, t221870, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t221868, NM(266), SITE(141288), t221869, uint32_t(4)); }); });
(void)({ const Value t221871 = P15_94394; ({ const Value t221872[] = {({ const Value t221873[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4267, undefined, t221873, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t221871, NM(202), SITE(141289), t221872, uint32_t(2)); }); });
for (Walk t221874(listed({Value(6.4), Value(9.6), Value(12.8)})); t221874.next();) { Value r_94423 = t221874.now();
(void)({ const Value t221875 = P15_94394; ({ const Value t221876[] = {({ const Value t221877[] = {Value(0.0), Value(79.4), r_94423}; call(G.el_4267, undefined, t221877, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t221875, NM(204), SITE(141290), t221876, uint32_t(4)); }); });
}
{ double i_94424 = 0.0;
for (; (i_94424 < 8.0); (i_94424 = (i_94424 + 1.0))) {
{
double a2_94425 = ((((i_94424 * 45.0) + 14.0) * M_PI) / 180.0); double x_94426 = std::cos(a2_94425); double y_94427 = std::sin(a2_94425); double n3_94428 = 0.42;
(void)({ const Value t221879 = P15_94394; ({ const Value t221880[] = {glue({TX(260), Value(((2.0 * x_94426) - (n3_94428 * y_94427))), TX(1), Value(((79.4 + (2.0 * y_94427)) + (n3_94428 * x_94426))), TX(241), Value(((15.6 * x_94426) - (0.2 * y_94427))), TX(1), Value(((79.4 + (15.6 * y_94427)) + (0.2 * x_94426))), TX(241), Value(((15.6 * x_94426) + (0.2 * y_94427))), TX(1), Value(((79.4 + (15.6 * y_94427)) - (0.2 * x_94426))), TX(241), Value(((2.0 * x_94426) + (n3_94428 * y_94427))), TX(1), Value(((79.4 + (2.0 * y_94427)) - (n3_94428 * x_94426))), TX(262)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t221879, NM(202), SITE(141291), t221880, uint32_t(2)); }); });
}
} }
(void)({ const Value t221881 = P15_94394; ({ const Value t221882[] = {({ const Value t221883[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4267, undefined, t221883, uint32_t(3)); }), Value(0.5), TX(242), Value(0.9)}; invoke(t221881, NM(204), SITE(141292), t221882, uint32_t(4)); }); });
(void)({ const Value t221884 = P15_94394; ({ const Value t221885[] = {({ const Value t221886[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_4267, undefined, t221886, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t221884, NM(202), SITE(141293), t221885, uint32_t(2)); }); });
(void)({ const Value t221887 = P15_94394; ({ const Value t221888[] = {({ const Value t221889[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_4267, undefined, t221889, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t221887, NM(202), SITE(141294), t221888, uint32_t(3)); }); });
(void)({ const Value t221890 = P15_94394; ({ const Value t221891[] = {({ const Value t221892[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_4266, undefined, t221892, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221890, NM(202), SITE(141295), t221891, uint32_t(2)); }); });
Value c2_94400 = TX(12156);
(void)({ const Value t221893 = P15_94394; ({ const Value t221894[] = {c2_94400, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t221893, NM(202), SITE(141296), t221894, uint32_t(2)); }); });
(void)f15986(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_94394);
(void)({ const Value t221895 = P15_94394; ({ const Value t221896[] = {c2_94400, Value(0.6), TX(242), Value(0.9)}; invoke(t221895, NM(204), SITE(141297), t221896, uint32_t(4)); }); });
(void)({ const Value t221897 = P15_94394; ({ const Value t221898[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t221897, NM(631), SITE(141298), t221898, uint32_t(4)); }); });
Value u_94401 = TX(12157);
(void)({ const Value t221899 = P15_94394; ({ const Value t221900[] = {u_94401, TX(242)}; invoke(t221899, NM(127), SITE(141299), t221900, uint32_t(2)); }); });
(void)({ const Value t221901 = P15_94394; ({ const Value t221902[] = {TX(12158), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t221901, NM(570), SITE(141300), t221902, uint32_t(4)); }); });
(void)f15986(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_94394);
(void)({ const Value t221903 = P15_94394; ({ const Value t221904[] = {TX(12159), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t221903, NM(127), SITE(141301), t221904, uint32_t(2)); }); });
(void)({ const Value t221905 = P15_94394; ({ const Value t221906[] = {TX(12159), Value(0.3), TX(242), Value(0.8)}; invoke(t221905, NM(570), SITE(141302), t221906, uint32_t(4)); }); });
Value f3_94402 = TX(12160);
(void)({ const Value t221907 = P15_94394; ({ const Value t221908[] = {f3_94402, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221907, NM(202), SITE(141303), t221908, uint32_t(2)); }); });
(void)({ const Value t221909 = P15_94394; ({ const Value t221910[] = {f3_94402, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t221909, NM(266), SITE(141304), t221910, uint32_t(4)); }); });
(void)({ const Value t221911 = P15_94394; ({ const Value t221912[] = {({ const Value t221913[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_4266, undefined, t221913, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t221911, NM(202), SITE(141305), t221912, uint32_t(3)); }); });
(void)({ const Value t221914 = P15_94394; ({ const Value t221915[] = {({ const Value t221916[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_4267, undefined, t221916, uint32_t(3)); }), TX(242)}; invoke(t221914, NM(127), SITE(141306), t221915, uint32_t(2)); }); });
(void)({ const Value t221917 = P15_94394; ({ const Value t221918[] = {({ const Value t221919[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4267, undefined, t221919, uint32_t(3)); }), TX(46)}; invoke(t221917, NM(127), SITE(141307), t221918, uint32_t(2)); }); });
(void)({ const Value t221920 = P15_94394; ({ const Value t221921[] = {({ const Value t221922[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4267, undefined, t221922, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t221920, NM(1869), SITE(141308), t221921, uint32_t(4)); }); });
for (Walk t221923(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t221923.next();) { Value y_94429 = t221923.now();
(void)({ const Value t221924 = P15_94394; ({ const Value t221925[] = {glue({TX(9287), y_94429, TX(241), Value((less(y_94429, Value(50.0), 0) ? (82.6 - ((num(y_94429) - 44.0) * 0.5)) : 78.4)), TX(1), y_94429}), Value(0.35), TX(242), Value(0.8)}; invoke(t221924, NM(570), SITE(141309), t221925, uint32_t(4)); }); });
}
(void)({ const Value t221926[] = {P15_94394, TX(12161), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.35), TX(289), Value(0.7)}), listed({Value(0.7), TX(289), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.35)})})}; call(G.side4_4272, undefined, t221926, uint32_t(5)); });
return undefined;
}
// unit 136768
Value w16220(const Call& c) { (void)c;     Value v_95872 = c[0]; 
double g_95873 = num(({ const Value t229867 = ({ const Value t229865 = global(NM(14), SITE(144061)); ({ Arr* t229866 = array(1); spread(t229866, v_95872); const Value t229866r = invoke(t229865, NM(1789), SITE(144062), t229866->a, uint32_t(t229866->n)); keep(t229866); t229866r; }); }); truthy(t229867) ? t229867 : Value(1.0); }));
return ({ const Value t229868 = v_95872; ({ const Value t229869[] = {Value(function(w16221, "", 1, {Value(g_95873)}, 2))}; invoke(t229868, NM(16), SITE(144063), t229869, uint32_t(1)); }); });
}
// row 138238
Value w16415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_96750 = c[0]; Value n3_96751 = c[1]; Value q2_96752 = c[2]; 
Value c2_96753 = ({ const Value t231803 = self; Value t231802 = get(t231803, NM(160), SITE(145686)); if (!truthy(t231802)) { t231802 = ({ const Value t231809 = ({ const Value t231804 = global(NM(51), SITE(145688)); ({ const Value t231805[] = {({ const Value t231806 = global(NM(5), SITE(145689)); ({ const Value t231807[] = {TX(19)}; invoke(t231806, NM(41), SITE(145690), t231807, uint32_t(1)); }); }), made(SHAPE(658), {Value(({ double t231808 = G.W7_4431; (t231808 * G.COLS4_4435); })), Value(G.H5_4432)})}; invoke(t231804, NM(454), SITE(145691), t231805, uint32_t(2)); }); }); ({ const Value t231810[] = {TX(20)}; invoke(t231809, NM(43), SITE(145692), t231810, uint32_t(1)); }); }); set(t231803, NM(160), t231802, SITE(145687)); } t231802; }); Value o_96754 = f50(land2_96750, n3_96751, q2_96752);
(void)({ const Value t231811 = c2_96753; ({ const Value t231812[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t231811, NM(568), SITE(145693), t231812, uint32_t(6)); }); });
(void)({ const Value t231813 = c2_96753; ({ const Value t231814[] = {Value(0.0), Value(0.0), Value(({ double t231815 = G.W7_4431; (t231815 * G.COLS4_4435); })), Value(G.H5_4432)}; invoke(t231813, NM(1835), SITE(145694), t231814, uint32_t(4)); }); });
{ double i_96755 = 0.0;
for (; ({ double t231817 = i_96755; (t231817 < G.COLS4_4435); }); (i_96755 = (i_96755 + 1.0))) {
{
(void)({ const Value t231818 = c2_96753; invoke(t231818, NM(35), SITE(145695), nullptr, uint32_t(0)); });
(void)({ const Value t231819 = c2_96753; invoke(t231819, NM(180), SITE(145696), nullptr, uint32_t(0)); });
(void)({ const Value t231820 = c2_96753; ({ const Value t231821[] = {Value((({ double t231822 = i_96755; (t231822 * G.W7_4431); }) + 1.0)), Value(1.0), Value((G.W7_4431 - 2.0)), Value((G.H5_4432 - 2.0))}; invoke(t231820, NM(245), SITE(145697), t231821, uint32_t(4)); }); });
(void)({ const Value t231823 = c2_96753; invoke(t231823, NM(317), SITE(145698), nullptr, uint32_t(0)); });
(void)({ const Value t231824 = c2_96753; ({ const Value t231825[] = {Value(({ double t231826 = (i_96755 + 0.5); (t231826 * G.W7_4431); })), Value((G.H5_4432 - 5.0))}; invoke(t231824, NM(201), SITE(145699), t231825, uint32_t(2)); }); });
(void)({ const Value t231827 = TX(13526); set(c2_96753, NM(27), t231827, SITE(145700)); t231827; });
(void)({ const Value t231828 = c2_96753; invoke(t231828, NM(180), SITE(145701), nullptr, uint32_t(0)); });
(void)({ const Value t231829 = c2_96753; ({ const Value t231830[] = {Value(0.0), Value(0.0), Value(({ double t231831 = (0.3 * G.H5_4432); (t231831 / G.HIGH2_4433); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU59_4438)}; invoke(t231829, NM(181), SITE(145702), t231830, uint32_t(7)); }); });
(void)({ const Value t231832 = c2_96753; invoke(t231832, NM(182), SITE(145703), nullptr, uint32_t(0)); });
double m3_96756 = ({ double t231833 = G.H5_4432; (t231833 / G.HIGH2_4433); });
if (((i_96755 < 12.0) || (i_96755 == 21.0))) {
{
(void)({ const Value t231834 = c2_96753; ({ const Value t231835[] = {Value(m3_96756), Value((-m3_96756))}; invoke(t231834, NM(176), SITE(145704), t231835, uint32_t(2)); }); });
(void)({ double t231837 = ({ double t231836 = (Jmod(i_96755, 6.0) / 6.0); (t231836 * G.TAU59_4438); }); bool t231838 = ((i_96755 > 5.0) && (i_96755 < 12.0)); f53(c2_96753, o_96754, t231837, t231838, (i_96755 == 21.0)); });
}
} else {
(void)f980(c2_96753, Value(0.0), Value(0.0), Value(m3_96756), ({ Obj* t231839 = object(6); copyInto(t231839, o_96754); t231839->put(NM(142), ((i_96755 < 20.0) ? Value(({ double t231840 = ((i_96755 - 12.0) / 8.0); (t231840 * G.TAU59_4438); })) : ({ 0.0; undefined; }))); t231839->put(NM(144), ((i_96755 < 20.0) ? TX(71) : TX(69))); t231839->put(NM(994), n3_96751); t231839->put(NM(154), n3_96751); t231839->put(NM(49), TX(84)); Value{t231839}; }));
}
(void)({ const Value t231841 = c2_96753; invoke(t231841, NM(40), SITE(145705), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231842 = get(self, NM(339), SITE(145706)); ({ const Value t231843[] = {get(self, NM(153), SITE(145707)), get(c2_96753, NM(1535), SITE(145708)), Value(0.0), Value((num(n3_96751) * G.H5_4432)), Value(equal(n3_96751, Value((G.KINDS_378 - 1.0))))}; invoke(t231842, NM(182), SITE(145709), t231843, uint32_t(5)); }); });
return undefined;
}
// peek 140216
Value w16537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_97519 = c[0]; Value a2_97520 = c[1]; 
(void)({ const Value t233911 = ({ Value t233908 = get(self, NM(3365), SITE(147559)); Value t233909 = made(SHAPE(1990), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t233910 = get(self, NM(4), SITE(147560)); f2082(t233908, t233909, t233910, ({ Obj* t233907 = object(9); copyInto(t233907, st4_97519); t233907->put(NM(1376), null); t233907->put(NM(54), Value(0.5)); t233907->put(NM(348), a2_97520); t233907->put(NM(176), Value(14.0)); t233907->put(NM(1377), Value(1.0)); t233907->put(NM(218), Value(0.0)); t233907->put(NM(122), Value(0.0)); t233907->put(NM(1379), Value(function(w16538, "stamp", 1, {self}, 2))); Value{t233907}; })); }); set(self, NM(1130), t233911, SITE(147561)); t233911; });
return get(self, NM(1130), SITE(147562));
}
// function 140565
Value w16573(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_97652 = c.fn->held_()[0]; const Value back5_97664 = c.fn->held_()[1]; const Value here3_97685 = c.fn->held_()[2]; const Value open__97686 = c.fn->held_()[3]; const Value L3_97684 = c.fn->held_()[4];   
return ({ double t234906 = ((num(s2_97652) - num(back5_97664)) - 6.0); f5013(self, s2_97652, t234906, (truthy(get(here3_97685, NM(482), SITE(148455))) ? 0.0 : ({ Value t234905 = ({ const Value t234903 = get(open__97686, NM(134), SITE(148453)); truthy(t234903) ? t234903 : Value(0.0); }); (num(t234905) * (1.0 - num(({ const Value t234904 = get(open__97686, NM(1036), SITE(148454)); truthy(t234904) ? t234904 : Value(0.0); })))); })), L3_97684); });
}
// door 142369
Value w16752(const Call& c) { (void)c;     Value D10_98648 = c[0]; 
(void)({ const Value t237498 = D10_98648; ({ const Value t237499[] = {({ const Value t237500 = D10_98648; ({ const Value t237501[] = {Value(0.0), Value(60.0)}; invoke(t237500, NM(1205), SITE(150076), t237501, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), TX(242), Value(0.42)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t237498, NM(266), SITE(150077), t237499, uint32_t(2)); }); });
Value I2_98649 = TX(13672);
(void)({ const Value t237502 = D10_98648; ({ const Value t237503[] = {I2_98649, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t237502, NM(202), SITE(150078), t237503, uint32_t(2)); }); });
(void)({ const Value t237504 = D10_98648; ({ const Value t237505[] = {I2_98649, listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.7), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t237504, NM(266), SITE(150079), t237505, uint32_t(2)); }); });
(void)({ const Value t237506 = D10_98648; ({ const Value t237507[] = {I2_98649, Value(0.5), TX(242), Value(0.8)}; invoke(t237506, NM(48), SITE(150080), t237507, uint32_t(4)); }); });
(void)({ const Value t237508 = D10_98648; ({ const Value t237509[] = {TX(13742), Value(0.5), TX(242), Value(0.7)}; invoke(t237508, NM(204), SITE(150081), t237509, uint32_t(4)); }); });
(void)({ const Value t237510 = D10_98648; ({ const Value t237511[] = {TX(13743), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t237510, NM(204), SITE(150082), t237511, uint32_t(4)); }); });
(void)({ const Value t237512 = D10_98648; ({ const Value t237513[] = {({ const Value t237514 = D10_98648; ({ const Value t237515[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t237514, NM(113), SITE(150083), t237515, uint32_t(5)); }); }), TX(242)}; invoke(t237512, NM(202), SITE(150084), t237513, uint32_t(2)); }); });
(void)({ const Value t237516 = D10_98648; ({ const Value t237517[] = {TX(13744), Value(1.4), TX(2602), Value(1.0), Value(2.0)}; invoke(t237516, NM(204), SITE(150085), t237517, uint32_t(5)); }); });
(void)({ const Value t237518 = D10_98648; ({ const Value t237519[] = {TX(13745), Value(1.2), TX(242), Value(1.0), Value(3.0)}; invoke(t237518, NM(204), SITE(150086), t237519, uint32_t(5)); }); });
return undefined;
}
// crank4 142475
Value w16757(const Call& c) { (void)c;     Value D10_98659 = c[0]; Value b_98660 = c[1]; Value h4_98661 = c[2]; Value x_98662 = c[3]; Value y_98663 = c[4]; Value t237614 = c[5]; if (t237614.undef()) t237614 = TX(2619); Value col_98664 = t237614; Value t237615 = c[6]; if (t237615.undef()) t237615 = TX(242); Value tip2_98665 = t237615; 
(void)({ const Value t237616 = D10_98659; ({ const Value t237617[] = {({ const Value t237618 = D10_98659; ({ const Value t237619[] = {b_98660, h4_98661, Value(2.4)}; invoke(t237618, NM(15), SITE(150131), t237619, uint32_t(3)); }); }), TX(2581), Value(1.0), Value(1.0)}; invoke(t237616, NM(202), SITE(150132), t237617, uint32_t(4)); }); });
(void)({ const Value t237620 = D10_98659; ({ const Value t237621[] = {({ const Value t237622 = D10_98659; ({ const Value t237623[] = {b_98660, h4_98661, Value(2.4)}; invoke(t237622, NM(15), SITE(150133), t237623, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.8), Value(1.0)}; invoke(t237620, NM(48), SITE(150134), t237621, uint32_t(5)); }); });
(void)({ const Value t237624 = D10_98659; ({ const Value t237625[] = {listed({listed({b_98660, h4_98661}), listed({add(b_98660, x_98662), add(h4_98661, y_98663)})}), Value(1.7), col_98664, Value(1.0), Value(3.0)}; invoke(t237624, NM(204), SITE(150135), t237625, uint32_t(5)); }); });
(void)({ const Value t237626 = D10_98659; ({ const Value t237627[] = {listed({listed({Value((num(b_98660) - 0.3)), h4_98661}), listed({Value((num(add(b_98660, x_98662)) - 0.3)), add(h4_98661, y_98663)})}), Value(0.3), TX(263), Value(0.3), Value(3.0)}; invoke(t237626, NM(204), SITE(150136), t237627, uint32_t(5)); }); });
(void)({ const Value t237628 = D10_98659; ({ const Value t237629[] = {({ const Value t237630 = D10_98659; ({ const Value t237631[] = {add(b_98660, x_98662), add(h4_98661, y_98663), Value(2.0)}; invoke(t237630, NM(15), SITE(150137), t237631, uint32_t(3)); }); }), tip2_98665, Value(1.0), Value(6.0)}; invoke(t237628, NM(202), SITE(150138), t237629, uint32_t(4)); }); });
(void)({ const Value t237632 = D10_98659; ({ const Value t237633[] = {({ const Value t237634 = D10_98659; ({ const Value t237635[] = {add(b_98660, x_98662), add(h4_98661, y_98663), Value(2.0)}; invoke(t237634, NM(15), SITE(150139), t237635, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.7), Value(6.0)}; invoke(t237632, NM(48), SITE(150140), t237633, uint32_t(5)); }); });
return undefined;
}
// crank5 142662
Value w16766(const Call& c) { (void)c;     Value D10_98691 = c[0]; Value b_98692 = c[1]; Value h4_98693 = c[2]; Value x_98694 = c[3]; Value y_98695 = c[4]; Value t237848 = c[5]; if (t237848.undef()) t237848 = TX(2619); Value col_98696 = t237848; 
(void)({ const Value t237849 = D10_98691; ({ const Value t237850[] = {({ const Value t237851 = D10_98691; ({ const Value t237852[] = {b_98692, h4_98693, Value(2.4)}; invoke(t237851, NM(15), SITE(150242), t237852, uint32_t(3)); }); }), TX(2581), Value(1.0), Value(1.0)}; invoke(t237849, NM(202), SITE(150243), t237850, uint32_t(4)); }); });
(void)({ const Value t237853 = D10_98691; ({ const Value t237854[] = {({ const Value t237855 = D10_98691; ({ const Value t237856[] = {b_98692, h4_98693, Value(2.4)}; invoke(t237855, NM(15), SITE(150244), t237856, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.8), Value(1.0)}; invoke(t237853, NM(48), SITE(150245), t237854, uint32_t(5)); }); });
(void)({ const Value t237857 = D10_98691; ({ const Value t237858[] = {listed({listed({b_98692, h4_98693}), listed({add(b_98692, x_98694), add(h4_98693, y_98695)})}), Value(1.7), col_98696, Value(1.0), Value(3.0)}; invoke(t237857, NM(204), SITE(150246), t237858, uint32_t(5)); }); });
(void)({ const Value t237859 = D10_98691; ({ const Value t237860[] = {({ const Value t237861 = D10_98691; ({ const Value t237862[] = {add(b_98692, x_98694), add(h4_98693, y_98695), Value(2.0)}; invoke(t237861, NM(15), SITE(150247), t237862, uint32_t(3)); }); }), TX(242), Value(1.0), Value(6.0)}; invoke(t237859, NM(202), SITE(150248), t237860, uint32_t(4)); }); });
(void)({ const Value t237863 = D10_98691; ({ const Value t237864[] = {({ const Value t237865 = D10_98691; ({ const Value t237866[] = {add(b_98692, x_98694), add(h4_98693, y_98695), Value(2.0)}; invoke(t237865, NM(15), SITE(150249), t237866, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.7), Value(6.0)}; invoke(t237863, NM(48), SITE(150250), t237864, uint32_t(5)); }); });
return undefined;
}
// behind 145605
Value w16994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99809 = c[0]; Value v_99810 = c[1]; 
if ((!truthy(get(self, NM(449), SITE(152985))) || !truthy(get(self, NM(3236), SITE(152986))))) {
return undefined;
}
Value y_99811 = get(v_99810, NM(8), SITE(152987)); Value X_99812 = get(v_99810, NM(114), SITE(152988)); Value M7_99813 = get(self, NM(1338), SITE(152989));
(void)({ const Value t241365 = x_99809; invoke(t241365, NM(35), SITE(152990), nullptr, uint32_t(0)); });
(void)({ const Value t241366 = TX(320); set(x_99809, NM(178), t241366, SITE(152991)); t241366; });
(void)({ const Value t241367 = TX(91); set(x_99809, NM(177), t241367, SITE(152992)); t241367; });
if (!truthy(get(self, NM(3584), SITE(152993)))) {
{
{ double i_99814 = 0.0;
for (; ({ double t241369 = i_99814; (t241369 < (G.NM3_3861 * 4.0)); }); (void)(i_99814 = (i_99814 + 4.0))) {
if (truthy(element(M7_99813, (i_99814 + 3.0)))) {
{
Value a2_99815 = ({ const Value t241370[] = {element(M7_99813, i_99814)}; call(X_99812, undefined, t241370, uint32_t(1)); }); Value b_99816 = ({ const Value t241371[] = {element(M7_99813, (i_99814 + 1.0))}; call(X_99812, undefined, t241371, uint32_t(1)); });
if ((less(b_99816, Value(0.0), 0) || less(a2_99815, get(v_99810, NM(4), SITE(152994)), 1))) {
continue;
}
bool oil3_99817 = equal(element(M7_99813, (i_99814 + 3.0)), Value(2.0));
(void)({ const Value t241372 = element(M7_99813, (i_99814 + 2.0)); set(x_99809, NM(30), t241372, SITE(152995)); t241372; });
(void)({ const Value t241377 = (truthy(get(self, NM(313), SITE(152997))) ? ({ const Value t241373 = self; ({ const Value t241374[] = {({ Value t241375 = G.MARKR_4718; element(t241375, (num(element(M7_99813, (i_99814 + 3.0))) - 1.0)); })}; invoke(t241373, NM(313), SITE(152996), t241374, uint32_t(1)); }); }) : ({ Value t241376 = G.MARK_4717; element(t241376, (num(element(M7_99813, (i_99814 + 3.0))) - 1.0)); })); set(x_99809, NM(27), t241377, SITE(152998)); t241377; });
(void)({ const Value t241378 = x_99809; ({ const Value t241379[] = {a2_99815, add(y_99811, Value((oil3_99817 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_99816) - num(a2_99815)))), Value((oil3_99817 ? 1.5 : 2.0))}; invoke(t241378, NM(46), SITE(152999), t241379, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t241380 = 1.0; set(x_99809, NM(30), Value(t241380), SITE(153000)); t241380; });
if (truthy(get(self, NM(76), SITE(153001)))) {
{
Value p_99818 = ({ const Value t241381[] = {get(self, NM(76), SITE(153002))}; call(X_99812, undefined, t241381, uint32_t(1)); });
if ((less(p_99818, add(get(v_99810, NM(4), SITE(153003)), Value(20.0)), 0) && less(p_99818, Value((-400.0)), 1))) {
(void)({ const Value t241382 = self; ({ const Value t241383[] = {x_99809, v_99810, p_99818}; invoke(t241382, NM(367), SITE(153004), t241383, uint32_t(3)); }); });
}
if ((less(get(self, NM(716), SITE(153005)), Value(25.0), 0) && less(get(get(self, NM(577), SITE(153006)), NM(1820), SITE(153007)), Value(3.0), 0))) {
(void)({ const Value t241384 = self; ({ const Value t241385[] = {x_99809, v_99810}; invoke(t241384, NM(277), SITE(153008), t241385, uint32_t(2)); }); });
}
}
}
(void)({ const Value t241386 = self; ({ const Value t241387[] = {x_99809, v_99810}; invoke(t241386, NM(3488), SITE(153009), t241387, uint32_t(2)); }); });
(void)({ const Value t241388 = self; ({ const Value t241389[] = {x_99809, v_99810}; invoke(t241388, NM(1749), SITE(153010), t241389, uint32_t(2)); }); });
(void)({ const Value t241390 = self; ({ const Value t241391[] = {x_99809, v_99810, Value(0.0)}; invoke(t241390, NM(3031), SITE(153011), t241391, uint32_t(3)); }); });
{ double i_99819 = 0.0;
for (; ({ double t241393 = i_99819; less(Value(t241393), lengthOf(get(self, NM(161), SITE(153012)), SITE(153013)), 0); }); (i_99819 = (i_99819 + 1.0))) {
if (!truthy(get(({ Value t241394 = get(self, NM(161), SITE(153014)); element(t241394, i_99819); }), NM(2538), SITE(153015)))) {
(void)({ const Value t241395 = self; ({ const Value t241396[] = {x_99809, v_99810, ({ Value t241397 = get(self, NM(161), SITE(153016)); element(t241397, i_99819); })}; invoke(t241395, NM(764), SITE(153017), t241396, uint32_t(3)); }); });
}
} }
(void)({ const Value t241398 = x_99809; invoke(t241398, NM(40), SITE(153018), nullptr, uint32_t(0)); });
return undefined;
}
// wear 147694
Value w17156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100949 = restArgs(c, 0); 
(void)({ Arr* t244297 = array(1); spread(t244297, a2_100949); const Value t244297r = call(G.wear_104, undefined, t244297->a, uint32_t(t244297->n)); keep(t244297); t244297r; });
return undefined;
}
// write 148374
Value w17207(const Call& c) { (void)c;     Value k_101240 = c[0]; Value v_101241 = c[1]; 
{ try {
(void)({ const Value t245360 = global(NM(3648), SITE(156811)); ({ const Value t245361[] = {k_101240, ({ const Value t245362 = global(NM(2668), SITE(156812)); ({ const Value t245363[] = {v_101241}; invoke(t245362, NM(2669), SITE(156813), t245363, uint32_t(1)); }); })}; invoke(t245360, NM(3651), SITE(156814), t245361, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t245359) { (void)t245359; 
return Value(false);
} }
}
// all4 148382
Value w17208(const Call& c) { Globals& G = *now_; (void)c;      
Value d_101242 = ({ const Value t245364[] = {G.G16_4768, null}; call(G.read4_4770, undefined, t245364, uint32_t(2)); });
return (truthy(({ const Value t245368 = d_101242; !truthy(t245368) ? t245368 : ({ Value t245366; t245366 = ({ const Value t245367 = get(d_101242, NM(75), SITE(156815)); if (t245367.none()) goto L245365; lengthOf(t245367, SITE(156816)); }); L245365: t245366; }); })) ? d_101242 : made(SHAPE(2327), {Value(0.0), Value(1.0), listed({made(SHAPE(2328), {Value(0.0), TX(13952), Value(0.0)})})}));
}
// function 150278
Value w17521(const Call& c) { (void)c;     Value e_101919 = c[0]; 
return Value((({ double t248392 = ({ Value t248389 = ({ const Value t248384 = e_101919; ({ const Value t248385[] = {TX(1934), TX(66)}; invoke(t248384, NM(54), SITE(159398), t248385, uint32_t(2)); }); }); (num(t248389) * num(({ Value t248388 = ({ double t248387 = ({ double t248386 = (num(get(e_101919, NM(3773), SITE(159399))) * 1.4); (t248386 + (0.6 * num(get(e_101919, NM(293), SITE(159400))))); }); add(Value(t248387), get(e_101919, NM(3774), SITE(159401))); }); add(t248388, Value((0.4 * num(get(e_101919, NM(352), SITE(159402)))))); }))); }); (t248392 * num(({ const Value t248390 = e_101919; ({ const Value t248391[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t248390, NM(422), SITE(159403), t248391, uint32_t(3)); }); }))); }) * 0.9));
}
// function 150313
Value w17553(const Call& c) { Globals& G = *now_; (void)c;     Value e_101951 = c[0]; 
return Value(({ Value t248680 = ({ const Value t248677 = e_101951; ({ const Value t248678[] = {TX(14182), Value(1600.0)}; invoke(t248677, NM(2268), SITE(159518), t248678, uint32_t(2)); }); }); (num(t248680) * num(({ const Value t248679[] = {e_101951}; call(G.work_4833, undefined, t248679, uint32_t(1)); }))); }));
}
// function 150328
Value w17568(const Call& c) { Globals& G = *now_; (void)c;     Value e_101966 = c[0]; 
return Value((({ double t248808 = ({ Value t248805 = (equal(get(e_101966, NM(79), SITE(159569)), TX(62)) ? ({ const Value t248801[] = {e_101966, TX(2113), TX(8133), TX(14157), TX(14186), TX(8164), TX(14187)}; call(G.at13_4830, undefined, t248801, uint32_t(7)); }) : Value((0.5 * num(({ const Value t248802[] = {e_101966, TX(14162), TX(14164), TX(1982)}; call(G.at13_4830, undefined, t248802, uint32_t(4)); }))))); (num(t248805) * num(add(({ const Value t248803 = e_101966; ({ const Value t248804[] = {Value(1300.0)}; invoke(t248803, NM(218), SITE(159570), t248804, uint32_t(1)); }); }), Value(0.3)))); }); (t248808 * num(({ Value t248807 = ({ Value t248806 = get(e_101966, NM(3773), SITE(159571)); add(t248806, get(e_101966, NM(3774), SITE(159572))); }); add(t248807, Value((0.3 * num(get(e_101966, NM(293), SITE(159573)))))); }))); }) * 0.7));
}
// function 150357
Value w17596(const Call& c) { Globals& G = *now_; (void)c;     Value e_101994 = c[0]; 
return Value(({ double t248981 = ({ double t248978 = ({ double t248977 = ({ double t248974 = ({ Value t248972 = ({ const Value t248968 = e_101994; ({ const Value t248969[] = {Value(195.0), Value(272.0)}; invoke(t248968, NM(422), SITE(159660), t248969, uint32_t(2)); }); }); (num(t248972) * num(({ const Value t248970 = e_101994; ({ const Value t248971[] = {Value(16.0), Value(30.0)}; invoke(t248970, NM(405), SITE(159661), t248971, uint32_t(2)); }); }))); }); (t248974 * num(({ const Value t248973[] = {get(e_101994, NM(135), SITE(159662)), Value(14.0), Value(19.0)}; call(G.up3_4828, undefined, t248973, uint32_t(3)); }))); }); (t248977 * num(({ const Value t248975 = e_101994; ({ const Value t248976[] = {TX(1882), TX(14144)}; invoke(t248975, NM(54), SITE(159663), t248976, uint32_t(2)); }); }))); }); (t248978 * double(less(get(e_101994, NM(203), SITE(159664)), Value(2200.0), 0))); }); (t248981 * (0.4 + (0.6 * num(({ const Value t248979 = e_101994; ({ const Value t248980[] = {Value(37.0)}; invoke(t248979, NM(71), SITE(159665), t248980, uint32_t(1)); }); }))))); }));
}
// function 150469
Value w17649(const Call& c) { (void)c;     Value e_102055 = c[0]; 
return Value((({ Value t249192 = ({ Value t249190 = ({ const Value t249186 = e_102055; ({ const Value t249187[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t249186, NM(422), SITE(159756), t249187, uint32_t(3)); }); }); add(t249190, Value((0.8 * num(({ const Value t249188 = e_102055; ({ const Value t249189[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t249188, NM(422), SITE(159757), t249189, uint32_t(3)); }); }))))); }); (num(t249192) * num(({ Value t249191 = get(e_102055, NM(293), SITE(159758)); add(t249191, Value((0.5 * num(get(e_102055, NM(352), SITE(159759)))))); }))); }) * 1.1));
}
// function 151321
Value w17865(const Call& c) { (void)c;     Value v_102518 = c[0]; 
return ({ const Value t251358 = get(get(v_102518, NM(254), SITE(161459)), NM(54), SITE(161460)); !truthy(t251358) ? t251358 : Value(!truthy(({ Value t251355; t251355 = ({ const Value t251356 = get(get(v_102518, NM(254), SITE(161461)), NM(188), SITE(161462)); if (t251356.none()) goto L251354; ({ const Value t251357[] = {TX(331)}; invoke(t251356, NM(614), SITE(161463), t251357, uint32_t(1)); }); }); L251354: t251355; }))); });
}
// function 151574
Value w17895(const Call& c) { (void)c;     Value p_102643 = c[0]; 
return Value((!equal(get(p_102643, NM(2171), SITE(161902)), TX(238)) || equal(get(p_102643, NM(164), SITE(161903)), TX(14240))));
}
// lim6 152383
Value w17975(const Call& c) { (void)c;     Value v_103000 = c[0]; Value a2_103001 = c[1]; Value b_103002 = c[2]; 
return Value(Jmax(num(a2_103001), Jmin(num(b_103002), num(v_103000))));
}
// function 152702
Value w18018(const Call& c) { (void)c;   const Value m3_103122 = c.fn->held_()[0];  Value c3_103128 = c[0]; 
return Value(!truthy(({ const Value t253464 = ({ const bool t253461 = equal(get(c3_103128, NM(1052), SITE(163475)), TX(3036)); !t253461 ? Value(t253461) : ({ Value t253459; t253459 = ({ const Value t253460 = m3_103122; if (t253460.none()) goto L253458; get(t253460, NM(293), SITE(163476)); }); L253458: t253459; }); }); truthy(t253464) ? t253464 : ({ const Value t253463 = ({ const bool t253462 = equal(get(c3_103128, NM(1052), SITE(163477)), TX(8999)); !t253462 ? Value(t253462) : m3_103122; }); !truthy(t253463) ? t253463 : Value(!truthy(get(m3_103122, NM(293), SITE(163478)))); }); })));
}
// function 152912
Value w18080(const Call& c) { (void)c;     Value c2_103298 = c[0]; 
return get(c2_103298, NM(39), SITE(163818));
}
// function 152912
Value w18081(const Call& c) { (void)c;     Value a2_103299 = c[0]; Value c2_103300 = c[1]; 
return add(a2_103299, get(c2_103300, NM(59), SITE(163819)));
}
// function 152971
Value w18101(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_103345 = c.fn->held_()[0];  Value a2_103346 = c[0]; Value v_103347 = c[1]; 
return add(a2_103346, ({ const Value t254097 = ({ Value t254094; t254094 = lengthOf(({ const Value t254095 = element(v_103347, k2_103345); if (t254095.none()) goto L254093; ({ const Value t254096[] = {Value(function(w18102, "", 1, {self}, 2))}; invoke(t254095, NM(53), SITE(163920), t254096, uint32_t(1)); }); }), SITE(163921)); L254093: t254094; }); truthy(t254097) ? t254097 : Value(0.0); }));
}
// sweeps 153301
Value w18131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_103456 = c[0]; 
Value B13_103457 = get(get(self, NM(2067), SITE(164321)), NM(644), SITE(164322));
{ double i_103458 = 0.0;
for (; ({ double t254439 = i_103458; less(Value(t254439), lengthOf(B13_103457, SITE(164323)), 0); }); (void)(i_103458 = (i_103458 + 11.0))) {
if (((less(element(B13_103457, (i_103458 + 9.0)), Value(0.0), 1) && less(element(B13_103457, (i_103458 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t254440 = element(B13_103457, i_103458); (num(t254440) - num(get(m3_103456, NM(7), SITE(164324)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t254443 = i_103458; ({ const double t254442 = ({ double t254441 = (num(get(m3_103456, NM(7), SITE(164325))) - 0.5); (t254441 - (chance() * 0.16)); }); put(B13_103457, Value(t254443), Value(t254442)); t254442; }); });
(void)({ double t254445 = (i_103458 + 1.0); ({ const double t254444 = (0.02 + (chance() * 0.1)); put(B13_103457, Value(t254445), Value(t254444)); t254444; }); });
(void)({ const double t254446 = 3.0; put(B13_103457, Value((i_103458 + 9.0)), Value(t254446)); t254446; });
}
}
} }
return undefined;
}
// roofed 154332
Value w18195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t255864; t255864 = ({ const Value t255865 = get(self, NM(3885), SITE(165423)); if (t255865.none()) goto L255863; get(t255865, NM(279), SITE(165424)); }); L255863: t255864; })));
}
// wires 154380
Value w18211(const Call& c) { (void)c;      
return null;
}
// X 154553
Value f18234(Value q2_104080, Value box10_104055, Value s2_104059, double m3_104062) { 
return ({ Value t256450 = ({ Value t256449 = get(box10_104055, NM(7), SITE(165945)); add(t256449, Value((num(get(box10_104055, NM(4), SITE(165946))) * 0.36))); }); add(t256450, Value(((num(q2_104080) - num(s2_104059)) * m3_104062))); });
}
Value w18234(const Call& c) { (void)c; const Value box10_104055 = c.fn->held_()[0]; const Value s2_104059 = c.fn->held_()[1]; const double m3_104062 = num(c.fn->held_()[2]); return Value(f18234(c[0], box10_104055, s2_104059, m3_104062)); }
// function 154860
Value w18277(const Call& c) { (void)c;     Value a2_104352 = c[0]; Value b_104353 = c[1]; 
return Value(({ Value t256873 = get(a2_104352, NM(143), SITE(166273)); (num(t256873) - num(get(b_104353, NM(143), SITE(166274)))); }));
}
// function 154897
Value w18281(const Call& c) { (void)c;     Value v_104387 = c[0]; 
return Value((1.0 + ((num(v_104387) - 1.0) * 0.62)));
}
// rnd 155914
Value w18369(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104817 = c.fn->held_()[0]; Box* n3_104820 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t258211[] = {get(o_104817, NM(1060), SITE(167638)), Value(77.0), (n3_104820->v = Value((num(n3_104820->v) + 1.0)))}; call(G.hash_260, undefined, t258211, uint32_t(3)); });
}
// d 156405
Value f18419(Value m4_104987) { Globals& G = *now_; 
return (less(get(G.U_21, NM(164), SITE(168672)), Value(1.0), 0) ? (less(m4_104987, Value(800.0), 1) ? add(({ const Value t259027 = Value((num(m4_104987) / 1609.34)); ({ const Value t259028[] = {Value(1.0)}; invoke(t259027, NM(195), SITE(168670), t259028, uint32_t(1)); }); }), TX(1915)) : add(Value((Jround(((num(m4_104987) * 1.0936) / 10.0)) * 10.0)), TX(14381))) : (less(m4_104987, Value(1000.0), 3) ? add(({ const Value t259029 = Value((num(m4_104987) / 1000.0)); ({ const Value t259030[] = {Value(1.0)}; invoke(t259029, NM(195), SITE(168671), t259030, uint32_t(1)); }); }), TX(1916)) : add(Value((Jround((num(m4_104987) / 10.0)) * 10.0)), TX(1843))));
}
Value w18419(const Call& c) { (void)c;  return Value(f18419(c[0])); }
// shine 156465
Value w18422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(288), SITE(168700))) ? (less(get(get(self, NM(288), SITE(168695)), NM(479), SITE(168696)), Value(0.3), 1) || less(get(get(self, NM(288), SITE(168697)), NM(455), SITE(168698)), Value(0.05), 1)) : !!truthy(get(self, NM(224), SITE(168699)))));
}
// shade8 156602
Value f18443(double y02_105155, Value y12_105156, double a0_105157, Value a1_105158, Value x_105038, Value w_105039) { 
Value q2_105159 = ({ const Value t259763 = x_105038; ({ const Value t259764[] = {Value(0.0), Value(y02_105155), Value(0.0), y12_105156}; invoke(t259763, NM(295), SITE(169658), t259764, uint32_t(4)); }); });
(void)({ const Value t259765 = q2_105159; ({ const Value t259766[] = {Value(0.0), glue({TX(21), Value(a0_105157), TX(22)})}; invoke(t259765, NM(45), SITE(169659), t259766, uint32_t(2)); }); });
(void)({ const Value t259767 = q2_105159; ({ const Value t259768[] = {Value(1.0), glue({TX(21), a1_105158, TX(22)})}; invoke(t259767, NM(45), SITE(169660), t259768, uint32_t(2)); }); });
(void)({ const Value t259769 = q2_105159; set(x_105038, NM(27), t259769, SITE(169661)); t259769; });
(void)({ const Value t259770 = x_105038; ({ const Value t259771[] = {Value(0.0), Value(Jmin(y02_105155, num(y12_105156))), w_105039, Value(std::fabs((num(y12_105156) - y02_105155)))}; invoke(t259770, NM(46), SITE(169662), t259771, uint32_t(4)); }); });
return undefined;
}
// function 156684
Value w18453(const Call& c) { (void)c;   const Value x_105038 = c.fn->held_()[0]; const Value X_105192 = c.fn->held_()[1]; const Value Y_105193 = c.fn->held_()[2];  const Value t259831 = listOf(c[0]); Value a2_105194 = element(t259831, 0.0); Value b_105195 = element(t259831, 1.0); Value k_105196 = c[1]; 
return (truthy(k_105196) ? ({ const Value t259832 = x_105038; ({ const Value t259833[] = {add(X_105192, a2_105194), add(Y_105193, b_105195)}; invoke(t259832, NM(186), SITE(169692), t259833, uint32_t(2)); }); }) : ({ const Value t259834 = x_105038; ({ const Value t259835[] = {add(X_105192, a2_105194), add(Y_105193, b_105195)}; invoke(t259834, NM(187), SITE(169693), t259835, uint32_t(2)); }); }));
}
// function 157304
Value w18512(const Call& c) { (void)c;   const Value n3_105464 = c.fn->held_()[0];  Value k_105465 = c[0]; 
return glue({TX(4948), Value(((num(k_105465) * 6.0) + 1.0)), TX(4949), Value((15.0 - (3.4 * num(k_105465)))), TX(14448), Value((6.0 + (3.4 * num(k_105465)))), TX(14449), (less(k_105465, n3_105464, 2) ? TX(5886) : TX(14450)), TX(4952)});
}
// picture 157562
Value w18555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_105558 = c[0]; 
(void)({ const Value t260626 = get(self, NM(969), SITE(170379)); ({ const Value t260627[] = {now4_105558}; invoke(t260626, NM(2478), SITE(170380), t260627, uint32_t(1)); }); });
Value still12_105559 = ({ const Value t260628 = get(self, NM(143), SITE(170381)); invoke(t260628, NM(553), SITE(170382), nullptr, uint32_t(0)); }); double dt_105560 = Jmin(0.05, (num(get(get(self, NM(969), SITE(170383)), NM(2481), SITE(170384))) / 1000.0));
(void)({ const double t260629 = (truthy(still12_105559) ? 0.0 : dt_105560); set(self, NM(2481), Value(t260629), SITE(170385)); t260629; });
Value to2_105561 = ({ const Value t260630 = get(self, NM(1482), SITE(170386)); !t260630.none() ? t260630 : get(self, NM(1985), SITE(170387)); }); Value was_105562 = get(self, NM(54), SITE(170388));
if (truthy(({ const bool t260632 = ({ Value t260631 = get(self, NM(1482), SITE(170389)); !equal(t260631, ({ 0.0; undefined; })); }); t260632 ? Value(t260632) : still12_105559; }))) {
(void)({ const Value t260633 = to2_105561; set(self, NM(54), t260633, SITE(170390)); t260633; });
} else {
{
(void)({ const Value t260634 = self; const Value t260636 = get(t260634, NM(54), SITE(170391)); const Value t260637 = add(t260636, Value(((num(to2_105561) - num(get(self, NM(54), SITE(170392)))) * (1.0 - std::exp(((-dt_105560) / 0.075)))))); set(t260634, NM(54), t260637, SITE(170393)); t260637; });
if ((std::fabs((num(to2_105561) - num(get(self, NM(54), SITE(170394))))) < 0.0015)) {
(void)({ const Value t260638 = to2_105561; set(self, NM(54), t260638, SITE(170395)); t260638; });
}
}
}
if (!equal(get(self, NM(54), SITE(170396)), was_105562)) {
(void)({ const Value t260639 = self; invoke(t260639, NM(1229), SITE(170397), nullptr, uint32_t(0)); });
}
(void)({ const Value t260640 = self; invoke(t260640, NM(3964), SITE(170398), nullptr, uint32_t(0)); });
(void)({ const Value t260641 = self; invoke(t260641, NM(2433), SITE(170399), nullptr, uint32_t(0)); });
if (equal(get(self, NM(54), SITE(170400)), to2_105561)) {
{
if (truthy(get(self, NM(2785), SITE(170401)))) {
{
(void)({ const bool t260642 = false; set(self, NM(2785), Value(t260642), SITE(170402)); t260642; });
(void)({ Value t260644; t260644 = ({ const Value t260645 = get(self, NM(143), SITE(170403)); const Value t260646 = get(t260645, NM(1785), SITE(170404)); if (t260646.none()) goto L260643; call(t260646, t260645, nullptr, uint32_t(0)); }); L260643: t260644; });
}
}
(void)({ const Value t260647 = self; ({ const Value t260648[] = {({ const Value t260649[] = {Value((num(get(get(self, NM(969), SITE(170405)), NM(2481), SITE(170406))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp28_4988, undefined, t260649, uint32_t(3)); })}; invoke(t260647, NM(3965), SITE(170407), t260648, uint32_t(1)); }); });
}
}
if (truthy(get(element(get(self, NM(3961), SITE(170408)), 0.0), NM(1093), SITE(170409)))) {
return undefined;
}
(void)({ const Value t260650 = self; const Value t260652 = get(t260650, NM(153), SITE(170410)); const Value t260653 = add(t260652, Value((truthy(still12_105559) ? 0.0 : dt_105560))); set(t260650, NM(153), t260653, SITE(170411)); t260653; });
Value m3_105563 = ((equal(get(self, NM(1158), SITE(170413)), TX(3243)) || equal(get(self, NM(1158), SITE(170414)), TX(14496))) ? f5158((truthy(still12_105559) ? Value(1.5) : get(self, NM(153), SITE(170412)))) : null); Value A3_105564 = ({ const Value t260654 = get(get(get(self, NM(143), SITE(170415)), NM(1165), SITE(170416)), NM(2491), SITE(170417)); truthy(t260654) ? t260654 : Value(0.0); });
Value turn6_105565 = Value(0.0);
if (truthy(m3_105563)) {
{
(void)(turn6_105565 = get(m3_105563, NM(391), SITE(170418)));
(void)({ const Value t260655 = get(m3_105563, NM(549), SITE(170419)); set(self, NM(7), t260655, SITE(170420)); t260655; });
(void)({ const double t260656 = 0.0; set(self, NM(2716), Value(t260656), SITE(170421)); t260656; });
Value q2_105566 = f5158(add((truthy(still12_105559) ? Value(1.5) : get(self, NM(153), SITE(170422))), Value(0.05)));
(void)({ const double t260658 = (({ Value t260657 = get(q2_105566, NM(549), SITE(170423)); (num(t260657) - num(get(m3_105563, NM(549), SITE(170424)))); }) / 0.05); set(self, NM(767), Value(t260658), SITE(170425)); t260658; });
}
} else {
{
(void)(turn6_105565 = (equal(get(self, NM(1158), SITE(170428)), TX(4898)) ? ({ const Value t260659[] = {A3_105564, Value((-50.0)), Value(50.0)}; call(G.clamp28_4988, undefined, t260659, uint32_t(3)); }) : Value((({ Value t260660 = get(self, NM(549), SITE(170426)); (num(t260660) - num(get(self, NM(7), SITE(170427)))); }) * 16.0))));
if (((equal(get(self, NM(1158), SITE(170429)), TX(4898)) && (std::fabs(num(A3_105564)) < 6.0)) && equal(get(self, NM(2409), SITE(170430)), TX(2815)))) {
(void)({ const Value t260661 = self; ({ const Value t260662[] = {TX(348)}; invoke(t260661, NM(2190), SITE(170431), t260662, uint32_t(1)); }); });
}
double near13_105567 = ((equal(get(self, NM(1158), SITE(170432)), TX(4898)) && (std::fabs(num(A3_105564)) < G.MARK2_4993)) ? ((num(A3_105564) / G.MARK2_4993) * 0.1) : 0.0); Value goal_105568 = ({ Value t260664 = ({ const Value t260663[] = {add(get(self, NM(549), SITE(170433)), Value(near13_105567)), Value((-0.05)), Value(2.05)}; call(G.clamp28_4988, undefined, t260663, uint32_t(3)); }); add(t260664, Value((num(get(self, NM(2619), SITE(170434))) * 0.16))); });
(void)({ const Value t260665 = self; const Value t260667 = get(t260665, NM(2619), SITE(170435)); const double t260668 = (num(t260667) * std::exp(((-dt_105560) / 0.12))); set(t260665, NM(2619), Value(t260668), SITE(170436)); t260668; });
if (truthy(still12_105559)) {
{
(void)({ const Value t260669 = get(self, NM(549), SITE(170437)); set(self, NM(7), t260669, SITE(170438)); t260669; });
(void)({ const double t260670 = 0.0; set(self, NM(2716), Value(t260670), SITE(170439)); t260670; });
}
} else {
{ double i_105569 = 0.0;
for (; (i_105569 < 4.0); (i_105569 = (i_105569 + 1.0))) {
{
double d_105570 = (dt_105560 / 4.0);
(void)({ const Value t260672 = self; const Value t260674 = get(t260672, NM(2716), SITE(170440)); const Value t260675 = add(t260674, Value((({ double t260676 = ((num(goal_105568) - num(get(self, NM(7), SITE(170441)))) * 34.0); (t260676 - (num(get(self, NM(2716), SITE(170442))) * 11.0)); }) * d_105570))); set(t260672, NM(2716), t260675, SITE(170443)); t260675; });
(void)({ const Value t260677 = self; const Value t260679 = get(t260677, NM(7), SITE(170444)); const Value t260680 = add(t260679, Value((num(get(self, NM(2716), SITE(170445))) * d_105570))); set(t260677, NM(7), t260680, SITE(170446)); t260680; });
}
} }
}
(void)({ const Value t260681 = get(self, NM(2716), SITE(170447)); set(self, NM(767), t260681, SITE(170448)); t260681; });
}
}
if (!truthy(still12_105559)) {
(void)({ const Value t260682 = self; const Value t260684 = get(t260682, NM(111), SITE(170449)); const Value t260685 = add(t260684, Value((33.0 * dt_105560))); set(t260682, NM(111), t260685, SITE(170450)); t260685; });
}
(void)({ const Value t260686 = turn6_105565; set(self, NM(1905), t260686, SITE(170451)); t260686; });
(void)({ const Value t260687 = self; ({ const Value t260688[] = {turn6_105565}; invoke(t260687, NM(334), SITE(170452), t260688, uint32_t(1)); }); });
return undefined;
}
// cap2 158843
Value w18626(const Call& c) { (void)c;     Value t_105853 = c[0]; 
return ({ Value t261414 = ({ const Value t261411 = element(t_105853, 0.0); invoke(t261411, NM(1601), SITE(171044), nullptr, uint32_t(0)); }); add(t261414, ({ const Value t261412 = t_105853; ({ const Value t261413[] = {Value(1.0)}; invoke(t261412, NM(232), SITE(171045), t261413, uint32_t(1)); }); })); });
}
// none 158875
Value w18638(const Call& c) { (void)c;     Value x_105865 = c[0]; 
(void)({ const double t261417 = 1.0; set(get(x_105865, NM(202), SITE(171062)), NM(765), Value(t261417), SITE(171063)); t261417; });
return TX(14601);
}
// none 159343
Value w18786(const Call& c) { (void)c;     Value x_105996 = c[0]; 
(void)({ const double t261496 = 1.0; set(get(x_105996, NM(202), SITE(171182)), NM(2083), Value(t261496), SITE(171183)); t261496; });
return TX(15177);
}
// none 159373
Value w18794(const Call& c) { (void)c;     Value x_106004 = c[0]; 
(void)({ const Value t261501 = TX(2855); set(get(x_106004, NM(202), SITE(171190)), NM(474), t261501, SITE(171191)); t261501; });
return TX(15219);
}
// with 159642
Value w18862(const Call& c) { (void)c;      
return made(SHAPE(2534), {TX(15509)});
}
// function 159736
Value w18895(const Call& c) { (void)c;     Value x_106107 = c[0]; 
return Value(less(get(x_106107, NM(362), SITE(171409)), Value((-1.0)), 0));
}
// function 160271
Value w18967(const Call& c) { (void)c;   const Value f3_106231 = c.fn->held_()[0];  Value x_106232 = c[0]; 
return Value(equal(get(x_106232, NM(202), SITE(171502)), f3_106231));
}
// ok 160909
Value w19105(const Call& c) { (void)c;     Value s2_106466 = c[0]; 
return lengthOf(get(s2_106466, NM(1431), SITE(171827)), SITE(171828));
}
// text 160914
Value w19116(const Call& c) { (void)c;      
return TX(15618);
}
// title 160916
Value w19122(const Call& c) { (void)c;      
return TX(15621);
}
// function 160919
Value w19131(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106481 = c.fn->held_()[0];  Value c2_106482 = c[0]; 
return ({ const Value t262226[] = {s2_106481, c2_106482}; call(G.fit2_5238, undefined, t262226, uint32_t(2)); });
}
// on 161823
Value w19265(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106792 = c[0]; 
(void)({ const Value t263466[] = {({ const Value t263467 = get(s2_106792, NM(2072), SITE(172791)); truthy(t263467) ? t263467 : get(s2_106792, NM(511), SITE(172792)); }), TX(15855)}; call(G.need2_5246, undefined, t263466, uint32_t(2)); });
if (truthy(({ const Value t263468 = get(s2_106792, NM(511), SITE(172793)); !truthy(t263468) ? t263468 : Value(!truthy(get(s2_106792, NM(2072), SITE(172794)))); }))) {
{
(void)({ const Value t263469[] = {Value(false), TX(15856)}; call(G.need2_5246, undefined, t263469, uint32_t(2)); });
}
}
(void)({ const Value t263470 = null; set(s2_106792, NM(2072), t263470, SITE(172795)); t263470; });
return undefined;
}
// function 161942
Value w19299(const Call& c) { Globals& G = *now_; (void)c;     Value i_106852 = c[0]; 
return element(G.T4_5075, i_106852);
}
// function 163153
Value w19458(const Call& c) { (void)c;   const Value c2_107168 = c.fn->held_()[0]; const Value now4_107169 = c.fn->held_()[1]; const Value s2_107166 = c.fn->held_()[2];  Value p_107177 = c[0]; 
return ({ Value t264904 = get(p_107177, NM(160), SITE(174232)); f19455(t264904, get(p_107177, NM(146), SITE(174233)), c2_107168, now4_107169, s2_107166); });
}
// mixc14 163764
Value w19573(const Call& c) { (void)c;     Value a2_107429 = c[0]; Value b_107430 = c[1]; Value u_107431 = c[2]; 
return ({ const Value t265733 = a2_107429; ({ const Value t265734[] = {Value(function(w19574, "", 2, {b_107430, u_107431}, 2))}; invoke(t265733, NM(16), SITE(175262), t265734, uint32_t(1)); }); });
}
// function 164149
Value w19595(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107473 = c.fn->held_()[0];  Value p_107474 = c[0]; 
(void)({ const Value t265818[] = {p_107474, ({ Obj* t265819 = object(4); t265819->put(NM(153), get(c2_107473, NM(153), SITE(175339))); t265819->put(NM(2490), ({ const Value t265820 = get(get(c2_107473, NM(78), SITE(175340)), NM(2490), SITE(175341)); !t265820.none() ? t265820 : Value(0.75); })); t265819->put(NM(706), get(get(c2_107473, NM(78), SITE(175342)), NM(4041), SITE(175343))); copyInto(t265819, ({ const Value t265821 = get(get(c2_107473, NM(78), SITE(175344)), NM(1847), SITE(175345)); truthy(t265821) ? t265821 : Value(object()); })); Value{t265819}; })}; call(G.television_1804, undefined, t265818, uint32_t(2)); });
if (!truthy(get(get(c2_107473, NM(78), SITE(175346)), NM(4041), SITE(175347)))) {
(void)({ const Value t265822 = p_107474; ({ const Value t265823[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t265824 = (0.05 * std::sin((num(get(c2_107473, NM(153), SITE(175348))) * 9.0))); (t265824 * std::sin((num(get(c2_107473, NM(153), SITE(175349))) * 5.3))); })))}; invoke(t265822, NM(240), SITE(175350), t265823, uint32_t(5)); }); });
}
return undefined;
}
// function 164178
Value w19609(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107490 = c.fn->held_()[0];  Value p2_107492 = c[0]; 
return ({ const Value t265868[] = {p2_107492, made(SHAPE(2648), {get(c2_107490, NM(153), SITE(175397)), ({ const Value t265869 = get(get(c2_107490, NM(78), SITE(175398)), NM(4043), SITE(175399)); truthy(t265869) ? t265869 : Value((Jmod(num(get(c2_107490, NM(153), SITE(175400))), 14.0) > 12.6)); }), ({ const Value t265870 = get(get(c2_107490, NM(78), SITE(175401)), NM(4044), SITE(175402)); truthy(t265870) ? t265870 : Value(0.0); }), (truthy(get(get(c2_107490, NM(78), SITE(175403)), NM(4045), SITE(175404))) ? TX(361) : ({ 0.0; undefined; })), get(get(c2_107490, NM(78), SITE(175405)), NM(4043), SITE(175406)), Value(equal(get(get(c2_107490, NM(78), SITE(175407)), NM(2248), SITE(175408)), TX(841)))})}; call(G.dog_1814, undefined, t265868, uint32_t(2)); });
}
// line9 164438
Value f19645(Value P15_107628, Value u2_107629, Value dk_107621, Value x_107610) { Globals& G = *now_; 
if (less(u2_107629, Value(0.0), 2)) {
return undefined;
}
for (Walk t266260(listed({listed({({ const Value t266262 = dk_107621; truthy(t266262) ? t266262 : TX(517); }), Value(6.4)}), listed({({ const Value t266263 = dk_107621; truthy(t266263) ? t266263 : TX(16449); }), Value(4.0)})})); t266260.next();) { const Value t266261 = listOf(t266260.now()); Value c2_107630 = element(t266261, 0.0); Value w_107631 = element(t266261, 1.0);
{
(void)({ const Value t266264 = c2_107630; set(x_107610, NM(179), t266264, SITE(175769)); t266264; });
(void)({ const Value t266265 = w_107631; set(x_107610, NM(183), t266265, SITE(175770)); t266265; });
(void)({ const Value t266266 = x_107610; invoke(t266266, NM(180), SITE(175771), nullptr, uint32_t(0)); });
(void)({ const Value t266267 = x_107610; ({ Arr* t266268 = array(1); spread(t266268, element(P15_107628, 0.0)); const Value t266268r = invoke(t266267, NM(187), SITE(175772), t266268->a, uint32_t(t266268->n)); keep(t266268); t266268r; }); });
(void)({ const Value t266269 = x_107610; ({ const Value t266270[] = {({ const Value t266271[] = {element(element(P15_107628, 0.0), 0.0), element(element(P15_107628, 1.0), 0.0), u2_107629}; call(G.mix18_5358, undefined, t266271, uint32_t(3)); }), ({ const Value t266272[] = {element(element(P15_107628, 0.0), 1.0), element(element(P15_107628, 1.0), 1.0), u2_107629}; call(G.mix18_5358, undefined, t266272, uint32_t(3)); })}; invoke(t266269, NM(186), SITE(175773), t266270, uint32_t(2)); }); });
(void)({ const Value t266273 = x_107610; invoke(t266273, NM(184), SITE(175774), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 164658
Value w19667(const Call& c) { (void)c;     Value c2_107680 = c[0]; 
if (truthy(get(get(c2_107680, NM(78), SITE(175900)), NM(4051), SITE(175901)))) {
return undefined;
}
double g_107681 = ({ Value t266379 = get(get(c2_107680, NM(561), SITE(175902)), NM(8), SITE(175903)); (num(t266379) - (0.13 * num(get(get(c2_107680, NM(561), SITE(175904)), NM(164), SITE(175905))))); }); Value a2_107682 = add(get(get(get(get(c2_107680, NM(794), SITE(175906)), NM(54), SITE(175907)), NM(793), SITE(175908)), NM(7), SITE(175909)), Value(0.1)); double L3_107683 = Jmax(1.2, (num(add(get(get(c2_107680, NM(794), SITE(175910)), NM(158), SITE(175911)), Value(0.2))) - num(a2_107682))); double v_107684 = 0.22; double T22_107685 = (((2.0 * L3_107683) / v_107684) + 6.0); double u_107686 = Jmod(num(get(c2_107680, NM(153), SITE(175912))), T22_107685); double d1_107687 = (L3_107683 / v_107684); double dir_107688 = ((u_107686 < (d1_107687 + 3.0)) ? 1.0 : (-1.0)); Value X_107689 = ((u_107686 < d1_107687) ? add(a2_107682, Value((u_107686 * v_107684))) : ((u_107686 < (d1_107687 + 3.0)) ? add(a2_107682, Value(L3_107683)) : ((u_107686 < ((2.0 * d1_107687) + 3.0)) ? Value((num(add(a2_107682, Value(L3_107683))) - (((u_107686 - d1_107687) - 3.0) * v_107684))) : a2_107682)));
(void)({ const Value t266380 = get(c2_107680, NM(254), SITE(175913)); ({ const Value t266381[] = {({ const Value t266382 = c2_107680; ({ const Value t266383[] = {X_107689}; invoke(t266382, NM(114), SITE(175914), t266383, uint32_t(1)); }); }), Value(g_107681), Value(function(w19668, "", 1, {c2_107680, Value(dir_107688)}, 2))}; invoke(t266380, NM(54), SITE(175915), t266381, uint32_t(3)); }); });
(void)({ const Value t266384 = X_107689; set(get(c2_107680, NM(78), SITE(175916)), NM(4052), t266384, SITE(175917)); t266384; });
return undefined;
}
// function 164700
Value w19676(const Call& c) { (void)c;     Value p2_107706 = c[0]; 
return ({ const Value t266422 = p2_107706; ({ const Value t266423[] = {Value((-0.21)), Value((-0.3)), Value(function(w19677, "", 1, {}, 2))}; invoke(t266422, NM(458), SITE(175965), t266423, uint32_t(3)); }); });
}
// function 165575
Value w19788(const Call& c) { (void)c;     Value c2_107938 = c[0]; 
return ({ const Value t267008 = c2_107938; ({ const Value t267009[] = {TX(4013), Value(function(w19789, "", 1, {c2_107938}, 2))}; invoke(t267008, NM(2286), SITE(176316), t267009, uint32_t(2)); }); });
}
// function 165810
Value w19835(const Call& c) { Globals& G = *now_; (void)c;   const Value y_108073 = c.fn->held_()[0]; const Value H6_108075 = c.fn->held_()[1]; const Value i_108072 = c.fn->held_()[2]; const Value G17_108071 = c.fn->held_()[3]; const Value x_108074 = c.fn->held_()[4]; const Value t_108076 = c.fn->held_()[5]; const Value pull2_108077 = c.fn->held_()[6]; const Value d_108079 = c.fn->held_()[7]; const Value s2_108078 = c.fn->held_()[8];  Value p_108080 = c[0]; 
Value h4_108081 = add(add(y_108073, H6_108075), Value(0.3)); const Value t267297 = listOf(({ const Value t267295[] = {({ const Value t267296 = i_108072; !t267296.none() ? t267296 : get(G17_108071, NM(141), SITE(176581)); })}; call(G.engineSize_1784, undefined, t267295, uint32_t(1)); })); Value W9_108082 = element(t267297, 0.0);
(void)({ const Value t267298 = p_108080; ({ const Value t267299[] = {x_108074, Value(G.BEAM2_5414), Value(function(w19836, "", 1, {i_108072, h4_108081, t_108076, pull2_108077, d_108079}, 2))}; invoke(t267298, NM(458), SITE(176582), t267299, uint32_t(3)); }); });
if (equal(i_108072, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t267300(listed({Value((-1.0)), Value(1.0)})); t267300.next();) { Value q2_108084 = t267300.now();
(void)({ const Value t267301[] = {p_108080, listed({x_108074, Value((num(h4_108081) - 0.02))}), listed({add(x_108074, Value(((num(q2_108084) * num(W9_108082)) * 0.28))), Value((num(add(y_108073, H6_108075)) - 0.02))})}; call(G.chain_1791, undefined, t267301, uint32_t(3)); });
}
(void)({ const Value t267302 = p_108080; ({ const Value t267303[] = {x_108074, y_108073, Value(function(w19837, "", 1, {i_108072, s2_108078}, 2)), ({ const Value t267304 = get(s2_108078, NM(2290), SITE(176583)); truthy(t267304) ? t267304 : Value(0.0); })}; invoke(t267302, NM(458), SITE(176584), t267303, uint32_t(4)); }); });
return undefined;
}
// HALF 166053
Value w19922(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_5477);
}
// function 167432
Value w20071(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108546 = c[0]; 
const Value t268648 = c2_108546; needObject(t268648); Value P15_108547 = get(t268648, NM(794), SITE(177590)); Value g_108548 = ({ const Value t268649[] = {TX(4406), ({ const Value t268650[] = {P15_108547}; call(G.door3_5534, undefined, t268650, uint32_t(1)); }), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t268649, uint32_t(3)); }); Value h4_108549 = ({ const Value t268651[] = {TX(2952), get(P15_108547, NM(476), SITE(177591))}; construct(G.Way2_5384, t268651, uint32_t(2)); }); double x_108550 = (num(get(P15_108547, NM(476), SITE(177592))) - 0.75);
(void)({ const Value t268654 = ({ const Value t268652 = g_108548; ({ const Value t268653[] = {Value(x_108550), Value(1.0)}; invoke(t268652, NM(1062), SITE(177593), t268653, uint32_t(2)); }); }); ({ const Value t268655[] = {Value(1.0)}; invoke(t268654, NM(801), SITE(177594), t268655, uint32_t(1)); }); });
Value t0_108551 = get(g_108548, NM(153), SITE(177595));
(void)({ const Value t268658 = ({ const Value t268656 = g_108548; ({ const Value t268657[] = {TX(800), Value(2.6)}; invoke(t268656, NM(1066), SITE(177596), t268657, uint32_t(2)); }); }); ({ const Value t268659[] = {TX(1086), Value(1.6)}; invoke(t268658, NM(1066), SITE(177597), t268659, uint32_t(2)); }); });
Value t1_108552 = get(g_108548, NM(153), SITE(177598));
(void)({ const Value t268663 = ({ const Value t268660 = g_108548; ({ const Value t268661[] = {({ const Value t268662[] = {P15_108547}; call(G.door3_5534, undefined, t268662, uint32_t(1)); }), Value(0.8), made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t268660, NM(1062), SITE(177599), t268661, uint32_t(3)); }); }); ({ const Value t268664[] = {Value(1.0)}; invoke(t268663, NM(76), SITE(177600), t268664, uint32_t(1)); }); });
(void)({ const Value t268675 = ({ const Value t268673 = ({ const Value t268671 = ({ const Value t268669 = ({ const Value t268667 = ({ const Value t268665 = h4_108549; ({ const Value t268666[] = {Value((num(t0_108551) - 0.2))}; invoke(t268665, NM(1077), SITE(177601), t268666, uint32_t(1)); }); }); ({ const Value t268668[] = {Value((-1.0))}; invoke(t268667, NM(801), SITE(177602), t268668, uint32_t(1)); }); }); ({ const Value t268670[] = {TX(70), Value(2.6)}; invoke(t268669, NM(1066), SITE(177603), t268670, uint32_t(2)); }); }); ({ const Value t268672[] = {TX(1259), Value(1.6)}; invoke(t268671, NM(1066), SITE(177604), t268672, uint32_t(2)); }); }); ({ const Value t268674[] = {TX(1291), Value(1.4)}; invoke(t268673, NM(1066), SITE(177605), t268674, uint32_t(2)); }); }); invoke(t268675, NM(76), SITE(177606), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t268676[] = {g_108548, h4_108549}; call(G.longest_5385, undefined, t268676, uint32_t(2)); }), listed({listed({add(t0_108551, Value(0.2)), TX(4406), TX(16751)})}), listed({listed({t1_108552, TX(4007), Value((-10.0)), Value(0.3)})}), Value(function(w20072, "at", 1, {g_108548, h4_108549, t1_108552}, 2))});
}
// function 167545
Value w20111(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167715
Value w20131(const Call& c) { (void)c;   const Value day17_108676 = c.fn->held_()[0];  Value p3_108690 = c[0]; 
(void)({ const Value t269114 = p3_108690; ({ const Value t269115[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_108676, Value(0.5), 1) ? TX(16780) : TX(16781)), Value(0.0)}; invoke(t269114, NM(254), SITE(177872), t269115, uint32_t(3)); }); });
(void)({ const Value t269116 = p3_108690; ({ const Value t269117[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4179), Value(0.0)}; invoke(t269116, NM(158), SITE(177873), t269117, uint32_t(6)); }); });
return undefined;
}
// function 168071
Value w20184(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_108865 = c.fn->held_()[0];   
Value g_108866 = get(({ Value t269618 = G.ART_971; element(t269618, get(G17_108865, NM(141), SITE(178167))); }), NM(296), SITE(178168)); Value l_108867 = ({ const Value t269624 = ({ const Value t269623 = ({ const Value t269621 = (truthy(({ const Value t269619 = global(NM(175), SITE(178169)); ({ const Value t269620[] = {g_108866}; invoke(t269619, NM(1504), SITE(178170), t269620, uint32_t(1)); }); })) ? g_108866 : listed({g_108866})); ({ const Value t269622[] = {Value(function(w20185, "", 1, {}, 2))}; invoke(t269621, NM(16), SITE(178171), t269622, uint32_t(1)); }); }); invoke(t269623, NM(573), SITE(178172), nullptr, uint32_t(0)); }); ({ const Value t269625[] = {Value(function(w20188, "", 1, {G17_108865}, 2))}; invoke(t269624, NM(53), SITE(178173), t269625, uint32_t(1)); }); });
if ((!equal(get(G17_108865, NM(57), SITE(178174)), TX(2596)) || !truthy(lengthOf(l_108867, SITE(178175))))) {
return listed({Value((num(get(get(G17_108865, NM(387), SITE(178176)), NM(7), SITE(178177))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_108868 = ({ const Value t269626 = l_108867; ({ const Value t269627[] = {Value(function(w20189, "", 2, {}, 2))}; invoke(t269626, NM(470), SITE(178178), t269627, uint32_t(1)); }); }); double top3_108869 = num(({ const Value t269628 = global(NM(14), SITE(178179)); ({ Arr* t269629 = array(1); spread(t269629, ({ const Value t269630 = l_108867; ({ const Value t269631[] = {Value(function(w20190, "", 1, {}, 2))}; invoke(t269630, NM(16), SITE(178180), t269631, uint32_t(1)); }); })); const Value t269629r = invoke(t269628, NM(251), SITE(178181), t269629->a, uint32_t(t269629->n)); keep(t269629); t269629r; }); })); Value head6_108870 = ({ const Value t269634 = ({ const Value t269632 = l_108867; ({ const Value t269633[] = {Value(function(w20191, "", 1, {Value(top3_108869)}, 2))}; invoke(t269632, NM(53), SITE(178182), t269633, uint32_t(1)); }); }); ({ const Value t269635[] = {Value(function(w20192, "", 2, {}, 2))}; invoke(t269634, NM(470), SITE(178183), t269635, uint32_t(1)); }); }); double a2_108871 = ({ double t269638 = ({ Value t269636 = element(head6_108870, 1.0); (num(t269636) - num(element(foot8_108868, 1.0))); }); std::atan2(t269638, ({ Value t269637 = element(foot8_108868, 0.0); (num(t269637) - num(element(head6_108870, 0.0))); })); });
return listed({Value((num(element(foot8_108868, 0.0)) - 0.06)), add(element(foot8_108868, 1.0), Value(0.13)), Value(a2_108871)});
}
// far7 169696
Value f20320(Value t_109207, Value a2_109201, double v_109202) { 
return add(a2_109201, Value(({ double t270221 = ((v_109202 * 1.9) * num(t_109207)); (t270221 * (1.0 - Jmin(0.12, (num(t_109207) * 0.02)))); })));
}
// function 169730
Value w20334(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109238 = c.fn->held_()[0]; const Value a2_109234 = c.fn->held_()[1]; const Value P15_109233 = c.fn->held_()[2];  Value p_109239 = c[0]; 
Value u_109240 = ({ const Value t270296[] = {t_109238, Value(0.6), Value(4.8)}; call(G.S23_5628, undefined, t270296, uint32_t(3)); }); Value x_109241 = ({ const Value t270297[] = {add(a2_109234, Value(0.3)), Value((num(get(P15_109233, NM(204), SITE(178655))) - 1.3)), u_109240}; call(G.mix28_5625, undefined, t270297, uint32_t(3)); });
{ double n3_109242 = 0.0;
for (; (n3_109242 < 9.0); (n3_109242 = (n3_109242 + 1.0))) {
(void)({ const Value t270299 = p_109239; ({ const Value t270300[] = {Value((num(add(x_109241, Value((Jmod(n3_109242, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_109242 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_109242) & i32(1.0))) ? TX(3945) : TX(16902)), Value(0.0)}; invoke(t270299, NM(143), SITE(178656), t270300, uint32_t(5)); }); });
} }
return undefined;
}
// function 169919
Value w20385(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109396 = c[0]; 
const Value t270723 = c2_109396; needObject(t270723); Value P15_109397 = get(t270723, NM(794), SITE(178987)); Value G17_109398 = get(t270723, NM(452), SITE(178988)); double d_109399 = (truthy(get(G17_109398, NM(727), SITE(178989))) ? 1.0 : (-1.0)); Value x_109400 = add(get(G17_109398, NM(160), SITE(178990)), Value((d_109399 * 0.95))); double b_109401 = 1.0; double UP3_109402 = 3.62; double t1_109403 = (b_109401 + UP3_109402); Value w_109404 = ({ const Value t270724[] = {TX(2958), get(P15_109397, NM(476), SITE(178991))}; construct(G.Way2_5384, t270724, uint32_t(2)); });
(void)({ const Value t270731 = ({ const Value t270729 = ({ const Value t270727 = ({ const Value t270725 = w_109404; ({ const Value t270726[] = {Value((-1.0))}; invoke(t270725, NM(801), SITE(178992), t270726, uint32_t(1)); }); }); ({ const Value t270728[] = {TX(4152), Value((t1_109403 + 0.3)), made(SHAPE(140), {TX(102)})}; invoke(t270727, NM(1066), SITE(178993), t270728, uint32_t(3)); }); }); ({ const Value t270730[] = {add(x_109400, Value(0.5)), Value(1.2)}; invoke(t270729, NM(1062), SITE(178994), t270730, uint32_t(2)); }); }); ({ const Value t270732[] = {Value((-1.0))}; invoke(t270731, NM(801), SITE(178995), t270732, uint32_t(1)); }); });
(void)({ const Value t270739 = ({ const Value t270737 = ({ const Value t270735 = ({ const Value t270733 = w_109404; ({ const Value t270734[] = {TX(212), Value(2.8), made(SHAPE(140), {TX(6990)})}; invoke(t270733, NM(1066), SITE(178996), t270734, uint32_t(3)); }); }); ({ const Value t270736[] = {TX(1086), Value(0.6)}; invoke(t270735, NM(1066), SITE(178997), t270736, uint32_t(2)); }); }); ({ const Value t270738[] = {get(P15_109397, NM(476), SITE(178998)), Value(1.2)}; invoke(t270737, NM(1062), SITE(178999), t270738, uint32_t(2)); }); }); ({ const Value t270740[] = {Value((-1.0))}; invoke(t270739, NM(801), SITE(179000), t270740, uint32_t(1)); }); });
Value t3_109405 = add(get(w_109404, NM(153), SITE(179001)), Value(0.3)); double DOWN4_109406 = 2.4;
(void)({ const Value t270743 = ({ const Value t270741 = w_109404; ({ const Value t270742[] = {TX(4152), Value((DOWN4_109406 + 1.1)), made(SHAPE(140), {TX(102)})}; invoke(t270741, NM(1066), SITE(179002), t270742, uint32_t(3)); }); }); invoke(t270743, NM(76), SITE(179003), nullptr, uint32_t(0)); });

return made(SHAPE(2660), {get(w_109404, NM(153), SITE(179004)), Value(array()), listed({listed({Value(b_109401), TX(4489), Value(0.0), Value(0.5)}), listed({add(t3_109405, Value(0.15)), TX(4003), Value(0.0), Value(0.5), Value((num(add(t3_109405, Value(DOWN4_109406))) - 0.08))})}), Value(function(w20387, "at", 1, {w_109404, Value(b_109401), Value(UP3_109402), t3_109405, Value(DOWN4_109406)}, 2))});
}
// gain 170079
Value w20423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t270820 = ({ double t270819 = Jpow(num(get(self, NM(449), SITE(179072))), 1.5); (t270819 * num(get(self, NM(2398), SITE(179073)))); }); (t270820 * G.LEVEL10_5640); }));
}
// speak 170759
Value w20497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_109681 = c[0]; Value id_109682 = c[1]; Value t271648 = c[2]; if (t271648.undef()) t271648 = Value(0.0); Value wait_109683 = t271648; 
(void)({ const Value t271657 = made(SHAPE(2739), {who3_109681, id_109682, ({ const Value t271652 = ({ Value t271650; t271650 = ({ const Value t271651 = element(G.BY_5622, id_109682); if (t271651.none()) goto L271649; element(t271651, 3.0); }); L271649: t271650; }); truthy(t271652) ? t271652 : TX(2); }), Value((-num(wait_109683))), Value((1.5 + (num(lengthOf(({ const Value t271656 = ({ Value t271654; t271654 = ({ const Value t271655 = element(G.BY_5622, id_109682); if (t271655.none()) goto L271653; element(t271655, 3.0); }); L271653: t271654; }); truthy(t271656) ? t271656 : TX(2); }), SITE(179855))) * 0.055)))}); set(self, NM(2117), t271657, SITE(179856)); t271657; });
(void)({ Value t271659; t271659 = ({ const Value t271660 = self; const Value t271661 = get(t271660, NM(2620), SITE(179857)); if (t271661.none()) goto L271658; ({ const Value t271662[] = {id_109682}; call(t271661, t271660, t271662, uint32_t(1)); }); }); L271658: t271659; });
return undefined;
}
// function 170841
Value w20511(const Call& c) { (void)c;   const Value a2_109718 = c.fn->held_()[0]; const Value r_109711 = c.fn->held_()[1];  Value b_109719 = c[0]; 
return Value((less(a2_109718, b_109719, 0) && less(get(r_109711, NM(569), SITE(180106)), b_109719, 3)));
}
// back 170927
Value w20524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271979 = null; set(self, NM(534), t271979, SITE(180197)); t271979; });
return undefined;
}
// state 171030
Value w20545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_109796 = ({ const Value t272188 = ({ Value t272185; t272185 = ({ const Value t272186 = get(self, NM(2267), SITE(180417)); const Value t272187 = get(t272186, NM(577), SITE(180418)); if (t272187.none()) goto L272184; call(t272187, t272186, nullptr, uint32_t(0)); }); L272184: t272185; }); truthy(t272188) ? t272188 : construct(global(NM(541), SITE(180419)), nullptr, uint32_t(0)); }); Value q2_109797 = get(self, NM(726), SITE(180420)); Value v_109798 = get(self, NM(188), SITE(180421)); Value w_109799 = get(self, NM(621), SITE(180422)); Value r_109800 = get(v_109798, NM(1469), SITE(180423)); Value t_109801 = get(self, NM(153), SITE(180424)); Value touch2_109802 = Value(function(w20546, "touch2", 1, {t_109801, self}, 2)); Value s2_109803 = ({ Obj* t272189 = object(8); t272189->put(NM(153), t_109801); t272189->put(NM(2299), d_109796); t272189->put(NM(133), ({ Value t272192 = ({ const Value t272190 = d_109796; invoke(t272190, NM(1303), SITE(180425), nullptr, uint32_t(0)); }); add(t272192, Value((num(({ const Value t272191 = d_109796; invoke(t272191, NM(1304), SITE(180426), nullptr, uint32_t(0)); })) / 60.0))); })); t272189->put(NM(520), ({ const Value t272193[] = {({ const Value t272194 = get(q2_109797, NM(1379), SITE(180427)); truthy(t272194) ? t272194 : Value(1.0); }), get(q2_109797, NM(1981), SITE(180428))}; call(G.wetOf_5637, undefined, t272193, uint32_t(2)); })); t272189->put(NM(1384), ({ const Value t272195[] = {get(q2_109797, NM(1981), SITE(180429))}; call(G.season4_5636, undefined, t272195, uint32_t(1)); })); t272189->put(NM(146), get(v_109798, NM(146), SITE(180430))); t272189->put(NM(2249), get(v_109798, NM(2249), SITE(180431))); copyInto(t272189, w_109799); Value{t272189}; });
if (truthy(({ Value t272196 = G.PLACE5_5584; element(t272196, get(self, NM(446), SITE(180432))); }))) {
(void)({ const Value t272197 = global(NM(51), SITE(180433)); ({ const Value t272198[] = {s2_109803, ({ Value t272200; t272200 = ({ const Value t272202 = ({ Value t272201 = G.PLACE5_5584; element(t272201, get(self, NM(446), SITE(180434))); }); const Value t272203 = get(t272202, NM(550), SITE(180435)); if (t272203.none()) goto L272199; ({ const Value t272204[] = {self, s2_109803, r_109800, touch2_109802, Value(function(w20547, "", 1, {self}, 2))}; call(t272203, t272202, t272204, uint32_t(5)); }); }); L272199: t272200; })}; invoke(t272197, NM(454), SITE(180436), t272198, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(446), SITE(180437)), TX(2956))) {
(void)({ const Value t272205 = global(NM(51), SITE(180438)); ({ const Value t272206[] = {s2_109803, made(SHAPE(2750), {({ const Value t272207[] = {get(q2_109797, NM(141), SITE(180439))}; call(G.fires_1783, undefined, t272207, uint32_t(1)); }), Value(equal(r_109800, TX(3860))), (equal(r_109800, TX(16946)) ? TX(984) : null), Value(equal(r_109800, TX(2064))), (equal(r_109800, TX(16947)) ? get(q2_109797, NM(2251), SITE(180440)) : null), (equal(r_109800, TX(16949)) ? TX(16948) : get(w_109799, NM(113), SITE(180441))), (equal(r_109800, TX(16950)) ? ({ Obj* t272208 = object(2); copyInto(t272208, get(q2_109797, NM(486), SITE(180442))); t272208->put(NM(153), Value(14.0)); Value{t272208}; }) : null), ({ Obj* t272209 = object(4); t272209->put(NM(126), get(q2_109797, NM(141), SITE(180443))); t272209->put(NM(2946), get(q2_109797, NM(1160), SITE(180444))); t272209->put(NM(127), Value((equal(get(q2_109797, NM(141), SITE(180445)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t272209, (truthy(({ const bool t272210 = equal(r_109800, TX(16951)); !t272210 ? Value(t272210) : get(q2_109797, NM(1311), SITE(180447)); })) ? made(SHAPE(2751), {get(q2_109797, NM(1311), SITE(180446))}) : Value(0.0))); Value{t272209}; }), Value(equal(r_109800, TX(16952))), Value(equal(r_109800, TX(16952))), Value(equal(r_109800, TX(16953))), Value((less(({ const Value t272211[] = {TX(3867)}; call(touch2_109802, undefined, t272211, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t272212[] = {TX(3867)}; call(touch2_109802, undefined, t272212, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t272213[] = {TX(3867)}; call(touch2_109802, undefined, t272213, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t272214[] = {TX(3863)}; call(touch2_109802, undefined, t272214, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t272218 = ({ Value t272216; t272216 = ({ const Value t272217 = get(get(self, NM(1363), SITE(180448)), NM(2401), SITE(180449)); if (t272217.none()) goto L272215; get(t272217, NM(146), SITE(180450)); }); L272215: t272216; }); truthy(t272218) ? t272218 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t272223 = ({ Value t272221; t272221 = ({ const Value t272222 = get(get(self, NM(1363), SITE(180451)), NM(4107), SITE(180452)); if (t272222.none()) goto L272220; get(t272222, NM(146), SITE(180453)); }); L272220: t272221; }); truthy(t272223) ? t272223 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t272219[] = {TX(16954)}; call(touch2_109802, undefined, t272219, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_109801) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t272227 = ({ Value t272225; t272225 = ({ const Value t272226 = get(get(self, NM(1363), SITE(180454)), NM(4108), SITE(180455)); if (t272226.none()) goto L272224; get(t272226, NM(146), SITE(180456)); }); L272224: t272225; }); truthy(t272227) ? t272227 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t272228[] = {TX(16943)}; call(touch2_109802, undefined, t272228, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t272232 = ({ Value t272230; t272230 = ({ const Value t272231 = get(get(self, NM(1363), SITE(180457)), NM(1584), SITE(180458)); if (t272231.none()) goto L272229; get(t272231, NM(146), SITE(180459)); }); L272229: t272230; }); truthy(t272232) ? t272232 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t272233[] = {TX(3850)}; call(touch2_109802, undefined, t272233, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2835), SITE(180460)), (({ Value t272239 = ({ Value t272236; t272236 = ({ const Value t272237 = get(get(self, NM(2694), SITE(180468)), NM(511), SITE(180469)); if (t272237.none()) goto L272235; get(t272237, NM(1379), SITE(180470)); }); L272235: t272236; }); equal(t272239, ({ const Value t272238 = get(q2_109797, NM(1379), SITE(180471)); truthy(t272238) ? t272238 : Value(0.0); })); }) ? get(({ const Value t272234[] = {get(get(get(self, NM(2694), SITE(180461)), NM(511), SITE(180462)), NM(141), SITE(180463)), get(get(get(self, NM(2694), SITE(180464)), NM(511), SITE(180465)), NM(1160), SITE(180466))}; call(G.paintOf_919, undefined, t272234, uint32_t(2)); }), NM(160), SITE(180467)) : null)})}; invoke(t272205, NM(454), SITE(180472), t272206, uint32_t(2)); }); });
} else {
(void)({ const Value t272240 = global(NM(51), SITE(180473)); ({ const Value t272241[] = {s2_109803, made(SHAPE(2752), {(equal(r_109800, TX(16955)) ? get(q2_109797, NM(1311), SITE(180474)) : null), Value((equal(r_109800, TX(16956)) ? 1.0 : 0.0)), (equal(r_109800, TX(16957)) ? Value(1.0) : get(w_109799, NM(1898), SITE(180475))), Value(equal(r_109800, TX(3853))), Value(equal(r_109800, TX(1138))), Value(equal(r_109800, TX(6700))), Value(equal(r_109800, TX(16958))), Value(equal(r_109800, TX(16959))), Value(equal(r_109800, TX(16958))), Value(equal(r_109800, TX(16959))), Value(!truthy(double(i32(num(({ const Value t272245 = ({ Value t272243; t272243 = ({ const Value t272244 = get(get(self, NM(1363), SITE(180476)), NM(2401), SITE(180477)); if (t272244.none()) goto L272242; get(t272244, NM(146), SITE(180478)); }); L272242: t272243; }); truthy(t272245) ? t272245 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t272246[] = {TX(1243)}; call(touch2_109802, undefined, t272246, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t272248; t272248 = ({ const Value t272249 = get(self, NM(3164), SITE(180479)); if (t272249.none()) goto L272247; ({ const Value t272250[] = {Value(function(w20548, "", 1, {}, 2))}; invoke(t272249, NM(56), SITE(180480), t272250, uint32_t(1)); }); }); L272247: t272248; })) ? 0.06 : 0.0))})}; invoke(t272240, NM(454), SITE(180481), t272241, uint32_t(2)); }); });
}
}
return s2_109803;
}
// function 171417
Value w20625(const Call& c) { (void)c;   const Value id_110036 = c.fn->held_()[0];  Value c3_110046 = c[0]; 
return Value(({ Value t272994 = get(c3_110046, NM(50), SITE(181207)); equal(t272994, Value(num(id_110036))); }));
}
// function 172434
Value w20787(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_110505 = c.fn->held_()[0]; const Value t_110504 = c.fn->held_()[1]; const Value front6_110503 = c.fn->held_()[2]; const Value p_110501 = c.fn->held_()[3]; const Value c2_110502 = c.fn->held_()[4];  const Value t274034 = listOf(c[0]); Value x_110506 = element(t274034, 0.0); Value y_110507 = element(t274034, 1.0); Value when2_110508 = element(t274034, 2.0); Value d_110509 = element(t274034, 3.0); Value hop2_110510 = element(t274034, 4.0); Value col_110511 = element(t274034, 5.0); Value n3_110512 = c[1]; 
Value o_110513 = made(SHAPE(2779), {Value(((num(n3_110512) * 7.0) + 3.0)), T5_110505, null});
(void)({ const Value t274035 = element(element(G.COLS5_5774, col_110511), 0.0); set(o_110513, NM(182), t274035, SITE(181980)); t274035; });
(void)({ const Value t274036 = element(element(G.COLS5_5774, col_110511), 3.0); set(o_110513, NM(667), t274036, SITE(181981)); t274036; });
(void)({ const double t274037 = ((equal(n3_110512, Value(1.0)) || equal(n3_110512, Value(3.0))) ? (-1.0) : 1.0); set(o_110513, NM(145), Value(t274037), SITE(181982)); t274037; });
double u_110514 = (num(t_110504) - num(when2_110508));
if (((u_110514 < 0.0) || less(t_110504, Value(0.0), 2))) {
{
if (!equal(front6_110503, Value(less(y_110507, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t274038[] = {p_110501, x_110506, y_110507, ({ Obj* t274039 = object(3); copyInto(t274039, o_110513); t274039->put(NM(795), Value((less(y_110507, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t274039, (less(y_110507, Value(0.0), 0) ? made(SHAPE(1790), {Value((((0.5 + (0.5 * std::sin((num(T5_110505) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t274039}; })}; call(G.hen_5751, undefined, t274038, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t274040 = d_110509; set(o_110513, NM(145), t274040, SITE(181983)); t274040; });
double air_110515 = (less(y_110507, Value(0.0), 1) ? (0.55 + (num(hop2_110510) * 0.5)) : 0.0); double land2_110516 = ((-0.55) - (0.24 * Jmod(num(n3_110512), 3.0))); double v_110517 = (2.3 + (0.35 * num(n3_110512)));
if ((u_110514 < air_110515)) {
{
double q2_110521 = (u_110514 / air_110515); Value Y_110522 = ({ Value t274042 = ({ const Value t274041[] = {y_110507, Value(land2_110516), Value((q2_110521 * q2_110521))}; call(G.mix34_5741, undefined, t274041, uint32_t(3)); }); add(t274042, Value(((((4.0 * num(hop2_110510)) * q2_110521) * (1.0 - q2_110521)) * 0.55))); });
if (!equal(front6_110503, Value((q2_110521 > 0.3)))) {
return undefined;
}
(void)({ const Value t274043[] = {p_110501, add(x_110506, Value(((num(d_110509) * u_110514) * 1.9))), Y_110522, ({ Obj* t274044 = object(4); copyInto(t274044, o_110513); t274044->put(NM(662), Value(0.95)); t274044->put(NM(969), Value(((u_110514 * num(G.TAU81_5738)) * 6.5))); t274044->put(NM(98), Value((-0.6))); Value{t274044}; })}; call(G.hen_5751, undefined, t274043, uint32_t(4)); });
if (less(n3_110512, Value(3.0), 0)) {
{ double i_110523 = 0.0;
for (; (i_110523 < 3.0); (i_110523 = (i_110523 + 1.0))) {
{
double a2_110524 = (u_110514 - (0.05 * i_110523));
if ((a2_110524 > 0.0)) {
(void)({ const Value t274046 = p_110501; ({ const Value t274047[] = {({ Value t274048 = add(x_110506, Value(((num(d_110509) * a2_110524) * 1.2))); add(t274048, Value((0.1 * i_110523))); }), Value(({ Value t274049 = add(y_110507, Value(0.2)); (num(t274049) - ((a2_110524 * 0.25) * (1.0 + (i_110523 * 0.3)))); })), Value(function(w20788, "", 1, {col_110511}, 2)), Value((std::sin(((a2_110524 * 5.0) + i_110523)) * 0.9))}; invoke(t274046, NM(458), SITE(181984), t274047, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_110518 = (u_110514 - air_110515); Value X_110519 = add(x_110506, Value((num(d_110509) * ((air_110515 * 1.9) + (run9_110518 * v_110517))))); double back5_110520 = (5.2 + (num(n3_110512) * 1.7));
if (!truthy(front6_110503)) {
return undefined;
}
if (((less(t_110504, Value(((G.START4_5767 + back5_110520) - 3.0)), 1) && less(d_110509, Value(0.0), 1)) && !equal(n3_110512, Value(1.0)))) {
{
double w_110526 = (((num(t_110504) - G.START4_5767) - back5_110520) + 3.0); double to2_110527 = ({ double t274050 = (num(get(c2_110502, NM(208), SITE(181985))) - 0.75); (t274050 - (num(n3_110512) * 0.34)); }); Value from3_110528 = ({ Value t274051 = add(get(c2_110502, NM(208), SITE(181986)), Value(0.8)); add(t274051, Value((num(n3_110512) * 0.3))); }); double s2_110529 = Jmin((num(from3_110528) - to2_110527), (w_110526 * 0.55));
(void)({ const Value t274052[] = {p_110501, Value((num(from3_110528) - s2_110529)), Value(land2_110516), ({ Obj* t274053 = object(3); copyInto(t274053, o_110513); t274053->put(NM(145), Value((-1.0))); copyInto(t274053, ((s2_110529 < (num(from3_110528) - to2_110527)) ? made(SHAPE(2450), {Value((s2_110529 / 0.1))}) : made(SHAPE(1790), {Value(((std::sin(({ double t274054 = (num(T5_110505) * 0.8); (t274054 + (num(n3_110512) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t274053}; })}; call(G.hen_5751, undefined, t274052, uint32_t(4)); });
return undefined;
}
}
if (({ double t274055 = std::fabs((num(X_110519) - 0.7)); (t274055 < ((num(get(c2_110502, NM(188), SITE(181987))) / 2.0) + 1.0)); })) {
(void)({ const Value t274056[] = {p_110501, X_110519, Value(land2_110516), ({ Obj* t274057 = object(4); copyInto(t274057, o_110513); t274057->put(NM(142), Value((num(X_110519) / 0.055))); t274057->put(NM(662), Value(Jmax(0.0, (0.5 - (run9_110518 * 0.6))))); t274057->put(NM(969), Value(((run9_110518 * num(G.TAU81_5738)) * 6.0))); Value{t274057}; })}; call(G.hen_5751, undefined, t274056, uint32_t(4)); });
}
return undefined;
}
// function 172453
Value w20788(const Call& c) { Globals& G = *now_; (void)c;   const Value col_110511 = c.fn->held_()[0];  Value p2_110525 = c[0]; 
return ({ const Value t274058 = p2_110525; ({ const Value t274059[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5774, col_110511), 1.0), Value(0.0)}; invoke(t274058, NM(247), SITE(181988), t274059, uint32_t(6)); }); });
}
// lamps 172717
Value w20826(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110698 = c[0]; 
Value l_110699 = ({ const Value t274469 = G.lot3_5780; ({ const Value t274470[] = {c2_110698}; invoke(t274469, NM(951), SITE(182204), t274470, uint32_t(1)); }); }); Value P15_110700 = ({ const Value t274471 = G.lot3_5780; ({ const Value t274472[] = {l_110699}; invoke(t274471, NM(1021), SITE(182205), t274472, uint32_t(1)); }); }); Value X_110701 = ({ const Value t274473 = G.lot3_5780; ({ const Value t274474[] = {l_110699}; invoke(t274473, NM(407), SITE(182206), t274474, uint32_t(1)); }); }); Value G17_110702 = ({ const Value t274475 = G.lot3_5780; ({ const Value t274476[] = {c2_110698}; invoke(t274475, NM(225), SITE(182207), t274476, uint32_t(1)); }); });
return ({ Arr* t274477 = array(2); spread(t274477, ({ const Value t274478 = P15_110700; ({ const Value t274479[] = {Value(function(w20827, "", 2, {c2_110698}, 2))}; invoke(t274478, NM(501), SITE(182208), t274479, uint32_t(1)); }); })); t274477->push(listed({X_110701, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G17_110702)))})); Value{t274477}; });
}
// inked 172984
Value w20861(const Call& c) { (void)c;     Value p_110831 = c[0]; Value L3_110832 = c[1]; Value u_110833 = c[2]; Value col_110834 = c[3]; Value w_110835 = c[4]; 
double all6_110836 = 0.0; Box* was_110837 = box(null);
Value len2_110838 = Value(array());
for (Walk t274874(L3_110832); t274874.next();) { Value q2_110841 = t274874.now();
{
double d_110842 = (truthy(({ const Value t274878 = q2_110841; !truthy(t274878) ? t274878 : was_110837->v; })) ? ({ double t274877 = ({ Value t274875 = element(q2_110841, 0.0); (num(t274875) - num(element(was_110837->v, 0.0))); }); Jhypot(t274877, ({ Value t274876 = element(q2_110841, 1.0); (num(t274876) - num(element(was_110837->v, 1.0))); })); }) : 0.0);
(void)({ const Value t274879 = len2_110838; ({ const Value t274880[] = {Value(d_110842)}; invoke(t274879, NM(2), SITE(182458), t274880, uint32_t(1)); }); });
(void)(all6_110836 = (all6_110836 + d_110842));
(void)(was_110837->v = ({ const Value t274881 = q2_110841; truthy(t274881) ? t274881 : null; }));
}
}
Box* left_110839 = box(Value((all6_110836 * num(u_110833)))); Box* tip2_110840 = box(element(L3_110832, 0.0));
(void)(was_110837->v = null);
(void)({ const Value t274882 = get(p_110831, NM(7), SITE(182459)); invoke(t274882, NM(180), SITE(182460), nullptr, uint32_t(0)); });
(void)({ const Value t274883 = L3_110832; ({ const Value t274884[] = {Value(function(w20862, "", 2, {Value(reinterpret_cast<uint64_t>(was_110837), 0), Value(reinterpret_cast<uint64_t>(left_110839), 0), p_110831, len2_110838, Value(reinterpret_cast<uint64_t>(tip2_110840), 0)}, 2))}; invoke(t274883, NM(21), SITE(182461), t274884, uint32_t(1)); }); });
(void)({ const Value t274885 = col_110834; set(get(p_110831, NM(7), SITE(182462)), NM(179), t274885, SITE(182463)); t274885; });
(void)({ Value t274887 = get(p_110831, NM(7), SITE(182465)); ({ const double t274886 = Jmax(num(w_110835), (0.8 / num(get(p_110831, NM(164), SITE(182464))))); set(t274887, NM(183), Value(t274886), SITE(182466)); t274886; }); });
(void)({ Value t274890 = get(p_110831, NM(7), SITE(182469)); ({ const Value t274889 = ({ const Value t274888 = TX(91); set(get(p_110831, NM(7), SITE(182467)), NM(178), t274888, SITE(182468)); t274888; }); set(t274890, NM(177), t274889, SITE(182470)); t274889; }); });
if (less(u_110833, Value(0.0), 1)) {
(void)({ const Value t274891 = get(p_110831, NM(7), SITE(182471)); invoke(t274891, NM(184), SITE(182472), nullptr, uint32_t(0)); });
}
return tip2_110840->v;
}
// function 173661
Value w20925(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_111163 = num(c.fn->held_()[0]); const Value on13_111162 = c.fn->held_()[1]; const Value T5_111158 = c.fn->held_()[2];  Value p2_111165 = c[0]; 
(void)({ const Value t275880 = p2_111165; ({ const Value t275881[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17306), Value(1.0), Value(0.0), Value(0.006)}; invoke(t275880, NM(158), SITE(183466), t275881, uint32_t(8)); }); });
(void)({ const Value t275882 = p2_111165; ({ const Value t275883[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t275884 = p2_111165; ({ const Value t275885[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17307)}), listed({Value(1.0), TX(17308)})}; invoke(t275884, NM(266), SITE(183467), t275885, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t275882, NM(158), SITE(183468), t275883, uint32_t(8)); }); });
(void)({ const Value t275886 = p2_111165; ({ const Value t275887[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17309), Value(1.0), Value(0.0), Value(0.006)}; invoke(t275886, NM(158), SITE(183469), t275887, uint32_t(8)); }); });
(void)({ const Value t275888 = p2_111165; ({ const Value t275889[] = {TX(17310), Value(0.5), Value((-0.19)), Value(0.15), TX(17311)}; invoke(t275888, NM(153), SITE(183470), t275889, uint32_t(5)); }); });
(void)({ const Value t275890 = p2_111165; ({ const Value t275891[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(16902), Value(0.0)}; invoke(t275890, NM(158), SITE(183471), t275891, uint32_t(6)); }); });
(void)({ const Value t275892 = p2_111165; ({ const Value t275893[] = {Value(0.5), Value(0.012), Value(0.016), TX(7154), G.INK18_5795, Value(0.006)}; invoke(t275892, NM(143), SITE(183472), t275893, uint32_t(6)); }); });
double W9_111166 = (0.92 / 4.0); double H6_111167 = (1.06 / 5.0);
{ double i_111175 = 0.0;
for (; ({ double t275895 = i_111175; (t275895 < G.weeksOf_5817); }); (i_111175 = (i_111175 + 1.0))) {
{
double a2_111176 = (0.04 + (Jmod(i_111175, 4.0) * W9_111166)); double b_111177 = ((-0.32) - (double(i32((i_111175 / 4.0)) | i32(0.0)) * H6_111167));
(void)({ const Value t275896 = p2_111165; ({ const Value t275897[] = {Value(a2_111176), Value((b_111177 - H6_111167)), Value(W9_111166), Value(H6_111167), Value(0.0), TX(17312), Value(0.0), Value(0.007)}; invoke(t275896, NM(158), SITE(183473), t275897, uint32_t(8)); }); });
if ((z_111163 > 70.0)) {
(void)({ const Value t275898 = p2_111165; ({ const Value t275899[] = {Value(toStr(Value((i_111175 + 1.0)))), Value((a2_111176 + (W9_111166 / 2.0))), Value(((b_111177 - (H6_111167 * 0.5)) - 0.036)), Value(0.1), TX(17313)}; invoke(t275898, NM(153), SITE(183474), t275899, uint32_t(5)); }); });
}
}
} }
{ Box* i_111178 = box(Value(0.0));
for (bool t275900 = false;; t275900 = true) { if (t275900) { i_111178 = box(i_111178->v); (i_111178->v = Value((num(i_111178->v) + 1.0)));
 } if (!({ Value t275901 = i_111178->v; less(t275901, Value(G.weeksOf_5817), 0); })) break;
{
Value u_111179 = ({ const Value t275902[] = {on13_111162, Value(({ double t275904 = G.RING2_5808; (t275904 + ({ Value t275903 = i_111178->v; (num(t275903) * G.STEP13_5809); })); })), Value(({ double t275907 = ({ double t275906 = G.RING2_5808; (t275906 + ({ Value t275905 = i_111178->v; (num(t275905) * G.STEP13_5809); })); }); (t275907 + (G.STEP13_5809 * 0.92)); }))}; call(G.st2_5799, undefined, t275902, uint32_t(3)); });
if (less(u_111179, Value(0.0), 2)) {
break;
}
double a2_111180 = (0.04 + ((Jmod(num(i_111178->v), 4.0) + 0.5) * W9_111166)); double b_111181 = ((-0.32) - ((double(i32((num(i_111178->v) / 4.0)) | i32(0.0)) + 0.5) * H6_111167)); Value q2_111182 = ({ const Value t275908[] = {Value(function(w20926, "", 1, {Value(reinterpret_cast<uint64_t>(i_111178), 0), Value(a2_111180), Value(b_111181)}, 2))}; call(G.curve5_5813, undefined, t275908, uint32_t(1)); });
Value tip3_111183 = ({ const Value t275909[] = {p2_111165, q2_111182, u_111179, TX(17314), Value(0.017)}; call(G.inked_5812, undefined, t275909, uint32_t(5)); });
if (less(u_111179, Value(1.0), 0)) {
(void)({ const Value t275910 = tip3_111183; set(self, NM(559), t275910, SITE(183475)); t275910; });
}
}
} }
double busy3_111168 = ({ Value t275917 = ({ const Value t275911[] = {on13_111162, Value((G.RING2_5808 - 0.5)), Value((G.RING2_5808 - 0.05))}; call(G.st2_5799, undefined, t275911, uint32_t(3)); }); (num(t275917) * (1.0 - num(({ const Value t275912[] = {on13_111162, Value((({ double t275914 = G.RING2_5808; (t275914 + ({ double t275913 = G.weeksOf_5817; (t275913 * G.STEP13_5809); })); }) + 0.1)), Value((({ double t275916 = G.RING2_5808; (t275916 + ({ double t275915 = G.weeksOf_5817; (t275915 * G.STEP13_5809); })); }) + 0.7))}; call(G.st2_5799, undefined, t275912, uint32_t(3)); })))); }); Value hang2_111169 = listed({Value((1.035 + (0.006 * std::sin((num(T5_111158) * 0.8))))), Value((-0.78))}); Value tip2_111170 = (truthy(({ const Value t275919 = ({ const bool t275918 = (busy3_111168 > 0.0); !t275918 ? Value(t275918) : get(self, NM(559), SITE(183477)); }); !truthy(t275919) ? t275919 : Value(less(on13_111162, Value(G.RING2_5808), 1)); })) ? get(self, NM(559), SITE(183476)) : listed({Value(0.15), Value((-0.42))})); Value A3_111171 = listed({({ const Value t275920[] = {element(hang2_111169, 0.0), element(tip2_111170, 0.0), Value(busy3_111168)}; call(G.mix35_5797, undefined, t275920, uint32_t(3)); }), ({ const Value t275921[] = {element(hang2_111169, 1.0), element(tip2_111170, 1.0), Value(busy3_111168)}; call(G.mix35_5797, undefined, t275921, uint32_t(3)); })}); double l_111172 = 0.3; Value rot_111173 = ({ const Value t275922[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T5_111158) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_111168)}; call(G.mix35_5797, undefined, t275922, uint32_t(3)); }); Value B13_111174 = listed({Value((num(element(A3_111171, 0.0)) - (std::cos(num(rot_111173)) * l_111172))), Value((num(element(A3_111171, 1.0)) - (std::sin(num(rot_111173)) * l_111172)))});
(void)({ const Value t275923 = TX(17315); set(get(p2_111165, NM(7), SITE(183478)), NM(179), t275923, SITE(183479)); t275923; });
(void)({ const double t275924 = 0.008; set(get(p2_111165, NM(7), SITE(183480)), NM(183), Value(t275924), SITE(183481)); t275924; });
(void)({ const Value t275925 = get(p2_111165, NM(7), SITE(183482)); invoke(t275925, NM(180), SITE(183483), nullptr, uint32_t(0)); });
(void)({ const Value t275926 = get(p2_111165, NM(7), SITE(183484)); ({ const Value t275927[] = {Value(0.99), Value(0.0)}; invoke(t275926, NM(187), SITE(183485), t275927, uint32_t(2)); }); });
(void)({ const Value t275928 = get(p2_111165, NM(7), SITE(183486)); ({ Arr* t275929 = array(3); t275929->push(Value(((num(add(Value(0.99), element(B13_111174, 0.0))) / 2.0) + (0.1 * busy3_111168)))); t275929->push(Value(((num(element(B13_111174, 1.0)) / 2.0) - (0.22 * busy3_111168)))); spread(t275929, B13_111174); const Value t275929r = invoke(t275928, NM(243), SITE(183487), t275929->a, uint32_t(t275929->n)); keep(t275929); t275929r; }); });
(void)({ const Value t275930 = get(p2_111165, NM(7), SITE(183488)); invoke(t275930, NM(184), SITE(183489), nullptr, uint32_t(0)); });
(void)({ const Value t275931 = p2_111165; ({ Arr* t275932 = array(3); spread(t275932, B13_111174); t275932->push(Value(function(w20927, "", 1, {Value(l_111172)}, 2))); t275932->push(rot_111173); const Value t275932r = invoke(t275931, NM(458), SITE(183490), t275932->a, uint32_t(t275932->n)); keep(t275932); t275932r; }); });
return undefined;
}
// function 173850
Value w20961(const Call& c) { (void)c;   const double w_111268 = num(c.fn->held_()[0]);  Value p_111307 = c[0]; 
(void)({ const Value t276225 = p_111307; ({ const Value t276226[] = {Value((((-w_111268) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17357), Value(0.0062)}; invoke(t276225, NM(247), SITE(183660), t276226, uint32_t(7)); }); });
(void)({ const Value t276227 = p_111307; ({ const Value t276228[] = {Value((((-w_111268) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17358), Value(0.004)}; invoke(t276227, NM(247), SITE(183661), t276228, uint32_t(7)); }); });
return undefined;
}
// function 174021
Value w20988(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t276355 = null; set(self, NM(119), t276355, SITE(183733)); t276355; });
(void)({ const bool t276356 = true; set(self, NM(1313), Value(t276356), SITE(183734)); t276356; });
return undefined;
}
// make6 174096
Value f20999(Value w_111420, double d_111419, double h4_111421) { 
Value c2_111423 = ({ const Value t276446 = global(NM(5), SITE(183836)); ({ const Value t276447[] = {TX(19)}; invoke(t276446, NM(41), SITE(183837), t276447, uint32_t(1)); }); });
(void)({ const double t276448 = Jround((num(w_111420) * d_111419)); set(c2_111423, NM(29), Value(t276448), SITE(183838)); t276448; });
(void)({ const double t276449 = Jround((h4_111421 * d_111419)); set(c2_111423, NM(42), Value(t276449), SITE(183839)); t276449; });
return c2_111423;
}
// burst 174658
Value w21071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111736 = c[0]; Value u_111737 = c[1]; const Value t277297 = listOf(c[2]); Value at15_111738 = element(t277297, 0.0); Value a2_111739 = element(t277297, 1.0); Value b_111740 = element(t277297, 2.0); Value r_111741 = element(t277297, 3.0); Value col_111742 = element(t277297, 4.0); 
double n3_111743 = 38.0; Value c2_111744 = glue({TX(2477), col_111742, TX(22)});
if (less(u_111737, Value(0.5), 0)) {
(void)({ const Value t277298 = p_111736; ({ const Value t277299[] = {a2_111739, b_111740, Value(({ double t277300 = (num(r_111741) * 0.7); (t277300 * num(add(Value(0.4), u_111737))); })), col_111742, Value((0.5 * (1.0 - (num(u_111737) / 0.5))))}; invoke(t277298, NM(240), SITE(184407), t277299, uint32_t(5)); }); });
}
{ double i_111745 = 0.0;
for (; (i_111745 < n3_111743); (i_111745 = (i_111745 + 1.0))) {
{
double e_111746 = ({ double t277304 = ({ double t277302 = (i_111745 / n3_111743); (t277302 * num(G.TAU84_5845)); }); (t277304 + (num(({ const Value t277303[] = {Value(double(i32((num(at15_111738) * 10.0)) | i32(0.0))), Value(i_111745)}; call(G.hash_260, undefined, t277303, uint32_t(2)); })) * 0.2)); }); double v_111747 = (num(r_111741) * (0.62 + (0.42 * num(({ const Value t277305[] = {Value(51.0), Value(i_111745), Value(double(i32((num(at15_111738) * 10.0)) | i32(0.0)))}; call(G.hash_260, undefined, t277305, uint32_t(3)); }))))); double life_111748 = (1.35 + (0.7 * num(({ const Value t277306[] = {Value(52.0), Value(i_111745)}; call(G.hash_260, undefined, t277306, uint32_t(2)); })))); double q2_111749 = (num(u_111737) / life_111748);
if ((q2_111749 >= 1.0)) {
continue;
}

(void)({ const Value t277307 = p_111736; ({ const Value t277308[] = {Value(Jpow((1.0 - q2_111749), 0.8)), Value(function(w21073, "", 1, {u_111737, c2_111744, a2_111739, Value(e_111746), Value(v_111747), b_111740}, 2))}; invoke(t277307, NM(1126), SITE(184408), t277308, uint32_t(2)); }); });
}
} }
return undefined;
}
// one9 174945
Value f21114(Value p_111961, double w_111957, double h4_111958, Value k_111955, Value q2_111954) { 
return ({ const Value t277753 = p_111961; ({ const Value t277754[] = {Value((w_111957 / 2.0)), Value((h4_111958 - (0.06 * num(k_111955)))), Value(function(w21115, "", 1, {q2_111954}, 2))}; invoke(t277753, NM(54), SITE(184635), t277754, uint32_t(3)); }); });
}
// function 175224
Value w21151(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112062 = c[0]; 
(void)({ const Value t278060 = p2_112062; ({ const Value t278061[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17578), G.INK21_5868, Value(0.01)}; invoke(t278060, NM(158), SITE(184756), t278061, uint32_t(7)); }); });
{ Box* i_112063 = box(Value(0.0));
for (bool t278062 = false;; t278062 = true) { if (t278062) { i_112063 = box(i_112063->v); (i_112063->v = Value((num(i_112063->v) + 1.0)));
 } if (!less(i_112063->v, Value(11.0), 0)) break;
(void)({ const Value t278063 = p2_112062; ({ const Value t278064[] = {Value((0.09 + (num(i_112063->v) * 0.13))), Value(0.16), Value(function(w21152, "", 1, {Value(reinterpret_cast<uint64_t>(i_112063), 0)}, 2)), Value(0.0)}; invoke(t278063, NM(458), SITE(184757), t278064, uint32_t(4)); }); });
} }
return undefined;
}
// live 175252
Value w21159(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112070 = c.fn->held_()[0];  Value p_112074 = c[0]; Value t_112075 = c[1]; 
Value how_112076 = ({ const Value t278079 = ({ Value t278078 = G.PUMP2_5892; element(t278078, get(q2_112070, NM(663), SITE(184764))); }); truthy(t278079) ? t278079 : Value(array()); }); Value like_112077 = made(SHAPE(1087), {({ const Value t278080 = get(q2_112070, NM(1638), SITE(184765)); !t278080.none() ? t278080 : Value(11.0); }), Value(1.0)}); Value L3_112078 = ({ const Value t278081[] = {like_112077}; call(G.long3_5880, undefined, t278081, uint32_t(1)); });
if (equal(element(how_112076, 0.0), TX(17582))) {
{
double X_112081 = (4.75 + (num(L3_112078) / 2.0)); double a2_112082 = (less(element(how_112076, 1.0), Value(0.0), 0) ? 4.35 : (X_112081 + ({ double t278082 = (num(L3_112078) * 0.5); (t278082 * num(element(how_112076, 1.0))); })));
(void)({ const Value t278083[] = {p_112074, get(q2_112070, NM(994), SITE(184766)), Value((2.0 - (num(({ const Value t278084[] = {get(q2_112070, NM(994), SITE(184767))}; call(G.long3_5880, undefined, t278084, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5882, undefined, t278083, uint32_t(4)); });
(void)({ const Value t278085 = p_112074; ({ const Value t278086[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5275), Value(0.03)}; invoke(t278085, NM(285), SITE(184768), t278086, uint32_t(3)); }); });
(void)({ const Value t278087[] = {p_112074, Value(2.42), TX(2952), made(SHAPE(2822), {t_112075, Value((-1.0)), TX(107), made(SHAPE(2823), {Value((0.1 * num(({ const Value t278088[] = {Value((num(t_112075) * 0.8))}; call(G.sin9_5873, undefined, t278088, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5878, undefined, t278087, uint32_t(4)); });
if (less(element(how_112076, 1.0), Value(0.0), 3)) {
(void)({ const Value t278089 = p_112074; ({ const Value t278090[] = {Value(0.0), Value(0.16), Value(function(w21160, "", 1, {Value(a2_112082), how_112076, t_112075}, 2))}; invoke(t278089, NM(458), SITE(184769), t278090, uint32_t(3)); }); });
}
(void)({ const Value t278091[] = {p_112074, like_112077, Value(X_112081), Value(1.0)}; call(G.auto_5882, undefined, t278091, uint32_t(4)); });
if (less(element(how_112076, 1.0), Value(0.0), 0)) {
(void)({ const Value t278092[] = {p_112074, Value(a2_112082), element(how_112076, 2.0), made(SHAPE(2819), {t_112075, element(how_112076, 3.0), (less(t_112075, Value(3.0), 0) ? TX(70) : ({ const Value t278093 = element(how_112076, 4.0); truthy(t278093) ? t278093 : TX(67); }))})}; call(G.man2_5878, undefined, t278092, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_112079 = equal(get(q2_112070, NM(663), SITE(184770)), TX(1491)); double u_112080 = (slow5_112079 ? (num(t_112075) / 7.4) : ((num(t_112075) - 1.4) / 4.0));
if (((!truthy(element(how_112076, 0.0)) && (u_112080 > 0.0)) && (u_112080 < 1.0))) {
{
Value x_112084 = (slow5_112079 ? ({ const Value t278094[] = {Value(3.0), Value(9.0), Value(u_112080)}; call(G.mix38_5870, undefined, t278094, uint32_t(3)); }) : ({ const Value t278095[] = {Value(5.0), Value(14.0), Value((u_112080 * u_112080))}; call(G.mix38_5870, undefined, t278095, uint32_t(3)); }));
(void)({ const Value t278096 = p_112074; ({ const Value t278097[] = {get(like_112077, NM(141), SITE(184771)), x_112084, Value(0.22), Value(0.94), made(SHAPE(1630), {Value(1.0), Value(1.0), Value((num(x_112084) * 3.0))})}; invoke(t278096, NM(1072), SITE(184772), t278097, uint32_t(5)); }); });
if ((equal(get(q2_112070, NM(663), SITE(184773)), TX(17583)) && (u_112080 > 0.4))) {
(void)({ const Value t278098[] = {p_112074, t_112075, Value((num(x_112084) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_5885, undefined, t278098, uint32_t(11)); });
}
}
}
if (truthy(get(q2_112070, NM(3244), SITE(184774)))) {
(void)({ const Value t278099[] = {p_112074, Value(9.3), t_112075, Value((u_112080 > 1.0))}; call(G.boy_5893, undefined, t278099, uint32_t(4)); });
}
if (equal(element(how_112076, 0.0), TX(964))) {
(void)({ const Value t278100 = p_112074; ({ const Value t278101[] = {Value(0.0), Value(0.1), Value(function(w21161, "", 1, {t_112075}, 2))}; invoke(t278100, NM(458), SITE(184775), t278101, uint32_t(3)); }); });
}
if (equal(element(how_112076, 0.0), TX(17584))) {
(void)({ const Value t278102[] = {p_112074, t_112075, element(how_112076, 1.0), (less(element(how_112076, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t278103[] = {get(q2_112070, NM(994), SITE(184776))}; call(G.long3_5880, undefined, t278103, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t278104[] = {get(q2_112070, NM(994), SITE(184777))}; call(G.long3_5880, undefined, t278104, uint32_t(1)); })))))})})), made(SHAPE(4), {(less(t_112075, Value(3.6), 0) ? TX(4431) : TX(67)), Value((less(element(how_112076, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_5879, undefined, t278102, uint32_t(5)); });
}
(void)({ const Value t278105[] = {p_112074, get(q2_112070, NM(994), SITE(184778)), Value(((3.9 + (num(({ const Value t278106[] = {get(q2_112070, NM(994), SITE(184779))}; call(G.long3_5880, undefined, t278106, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5882, undefined, t278105, uint32_t(4)); });
(void)({ const Value t278107 = p_112074; ({ const Value t278108[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5275), Value(0.03)}; invoke(t278107, NM(285), SITE(184780), t278108, uint32_t(3)); }); });
(void)({ const Value t278109[] = {p_112074, Value(3.45), TX(2952), made(SHAPE(2824), {t_112075, TX(107), made(SHAPE(2823), {Value((0.14 * num(({ const Value t278110[] = {Value((num(t_112075) * 0.8))}; call(G.sin9_5873, undefined, t278110, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5878, undefined, t278109, uint32_t(4)); });
return undefined;
}
// live 175477
Value w21194(const Call& c) { Globals& G = *now_; (void)c;     Value p_112179 = c[0]; Value t_112180 = c[1]; 
(void)({ const Value t278328[] = {p_112179, made(SHAPE(1087), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_5882, undefined, t278328, uint32_t(4)); });
(void)({ const Value t278329[] = {p_112179, Value(2.0), TX(4490), made(SHAPE(2819), {t_112180, Value((less(t_112180, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_112180, Value(2.0), 0) ? TX(107) : (less(t_112180, Value(4.4), 0) ? TX(1006) : TX(1138)))})}; call(G.man2_5878, undefined, t278329, uint32_t(4)); });
return undefined;
}
// before 175506
Value w21200(const Call& c) { (void)c;     Value q2_112191 = c[0]; 
return made(SHAPE(2811), {Value(10.2), Value(9.0), listed({TX(3406), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4466), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4471), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6970), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w21201, "live", 2, {q2_112191}, 2))});
}
// function 175818
Value w21253(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112322 = c.fn->held_()[0];  Value x_112326 = c[0]; Value k_112327 = c[1]; 
return ({ double t278797 = (num(k_112327) * 0.84); f893(x_112326, TX(1309), Value(0.0), Value(0.0), Value(t278797), made(SHAPE(2840), {t_112322, Value((-1.0)), Value(function(w21254, "tint", 1, {}, 2)), Value(3.0), Value(({ double t278796 = (0.5 * num(({ const Value t278794[] = {t_112322, Value(2.2), Value(3.0)}; call(G.st3_5825, undefined, t278794, uint32_t(3)); }))); (t278796 * (1.0 - num(({ const Value t278795[] = {t_112322, Value(5.0), Value(6.0)}; call(G.st3_5825, undefined, t278795, uint32_t(3)); })))); })), Value(1.2)})); });
}
// clockface 176536
Value w21339(const Call& c) { Globals& G = *now_; (void)c;     Value p_112612 = c[0]; Value a2_112613 = c[1]; Value b_112614 = c[2]; Value r_112615 = c[3]; Value hr_112616 = c[4]; Value mn_112617 = c[5]; Value t279449 = c[6]; if (t279449.undef()) t279449 = Value(object()); Value o_112618 = t279449; 
(void)({ const Value t279450 = p_112612; ({ const Value t279451[] = {a2_112613, b_112614, r_112615, ({ const Value t279452 = get(o_112618, NM(227), SITE(185396)); truthy(t279452) ? t279452 : TX(5669); })}; invoke(t279450, NM(143), SITE(185397), t279451, uint32_t(4)); }); });
(void)({ const Value t279453 = p_112612; ({ const Value t279454[] = {a2_112613, b_112614, Value((num(r_112615) * 0.87)), TX(17776)}; invoke(t279453, NM(143), SITE(185398), t279454, uint32_t(4)); }); });
{ double i_112620 = 0.0;
for (; (i_112620 < 12.0); (i_112620 = (i_112620 + 1.0))) {
{
double q2_112621 = (({ double t279456 = i_112620; (t279456 * num(G.TAU86_5922)); }) / 12.0); double u_112622 = (truthy(Jmod(i_112620, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t279457 = p_112612; ({ const Value t279458[] = {listed({listed({add(a2_112613, Value(((num(({ const Value t279459[] = {Value(q2_112621)}; call(G.sin11_5926, undefined, t279459, uint32_t(1)); })) * num(r_112615)) * u_112622))), add(b_112614, Value(((num(({ const Value t279460[] = {Value(q2_112621)}; call(G.cos10_5927, undefined, t279460, uint32_t(1)); })) * num(r_112615)) * u_112622)))}), listed({add(a2_112613, Value(((num(({ const Value t279461[] = {Value(q2_112621)}; call(G.sin11_5926, undefined, t279461, uint32_t(1)); })) * num(r_112615)) * 0.8))), add(b_112614, Value(((num(({ const Value t279462[] = {Value(q2_112621)}; call(G.cos10_5927, undefined, t279462, uint32_t(1)); })) * num(r_112615)) * 0.8)))})}), TX(17520), Value((truthy(Jmod(i_112620, 3.0)) ? (num(r_112615) * 0.025) : (num(r_112615) * 0.05)))}; invoke(t279457, NM(204), SITE(185399), t279458, uint32_t(3)); }); });
}
} }

(void)({ double t279465 = (({ double t279464 = ({ double t279463 = Jmod(num(hr_112616), 12.0); (t279463 + (num(mn_112617) / 60.0)); }); (t279464 * num(G.TAU86_5922)); }) / 12.0); f21340(t279465, 0.44, (num(r_112615) * 0.085), undefined, p_112612, a2_112613, r_112615, b_112614); });
(void)({ double t279466 = ((num(mn_112617) * num(G.TAU86_5922)) / 60.0); f21340(t279466, 0.66, (num(r_112615) * 0.06), undefined, p_112612, a2_112613, r_112615, b_112614); });
if (({ Value t279467 = get(o_112618, NM(1854), SITE(185400)); !equal(t279467, ({ 0.0; undefined; })); })) {
(void)({ double t279469 = (({ double t279468 = std::floor(num(get(o_112618, NM(1854), SITE(185401)))); (t279468 * num(G.TAU86_5922)); }) / 60.0); f21340(t279469, 0.7, (num(r_112615) * 0.02), TX(17070), p_112612, a2_112613, r_112615, b_112614); });
}
(void)({ const Value t279470 = p_112612; ({ const Value t279471[] = {a2_112613, b_112614, Value((num(r_112615) * 0.05)), TX(17070), Value(0.0)}; invoke(t279470, NM(143), SITE(185402), t279471, uint32_t(5)); }); });
return undefined;
}
// shed3 176671
Value w21363(const Call& c) { Globals& G = *now_; (void)c;     Value p_112722 = c[0]; Value w_112723 = c[1]; Value h4_112724 = c[2]; Value wet7_112725 = c[3]; 
(void)({ const Value t279689[] = {p_112722, Value((-0.1)), add(w_112723, Value(0.2)), add(h4_112724, Value(0.2)), TX(17812), Value(0.26)}; call(G.planks3_5899, undefined, t279689, uint32_t(6)); });
(void)({ const Value t279690 = p_112722; ({ const Value t279691[] = {Value((-0.1)), Value((-2.0)), add(w_112723, Value(0.2)), Value(2.0), ({ const Value t279692 = p_112722; ({ const Value t279693[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17813)}), listed({Value(1.0), TX(17814)})}; invoke(t279692, NM(266), SITE(185499), t279693, uint32_t(6)); }); }), Value(0.0)}; invoke(t279690, NM(158), SITE(185500), t279691, uint32_t(6)); }); });
{ double i_112726 = 0.0;
for (; (i_112726 < 6.0); (i_112726 = (i_112726 + 1.0))) {
(void)({ const Value t279695 = p_112722; ({ const Value t279696[] = {Value((num(({ const Value t279697[] = {Value(i_112726), Value(1.0)}; call(G.hash_260, undefined, t279697, uint32_t(2)); })) * num(w_112723))), Value(((-0.1) - (0.25 * num(({ const Value t279698[] = {Value(i_112726), Value(2.0)}; call(G.hash_260, undefined, t279698, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(17815), Value(0.0)}; invoke(t279695, NM(247), SITE(185501), t279696, uint32_t(6)); }); });
} }
(void)({ const Value t279699 = p_112722; ({ const Value t279700[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_112725) ? ({ const Value t279701 = p_112722; ({ const Value t279702[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17816)}), listed({Value(1.0), TX(17817)})}; invoke(t279701, NM(266), SITE(185502), t279702, uint32_t(6)); }); }) : ({ const Value t279703 = p_112722; ({ const Value t279704[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17818)}), listed({Value(0.4), TX(17819)}), listed({Value(1.0), TX(17820)})}; invoke(t279703, NM(266), SITE(185503), t279704, uint32_t(7)); }); })), TX(7172), Value(0.0), Value(0.07)}; invoke(t279699, NM(158), SITE(185504), t279700, uint32_t(8)); }); });
(void)({ const Value t279705 = p_112722; ({ const Value t279706[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_112725) ? TX(17821) : TX(17822)), Value(0.0)}; invoke(t279705, NM(158), SITE(185505), t279706, uint32_t(6)); }); });
(void)({ const Value t279707 = p_112722; ({ const Value t279708[] = {Value(2.15), Value(1.3), Value(function(w21364, "", 1, {}, 2))}; invoke(t279707, NM(458), SITE(185506), t279708, uint32_t(3)); }); });
(void)({ const Value t279709 = p_112722; ({ const Value t279710[] = {Value(2.0), Value(0.0), Value(function(w21365, "", 1, {}, 2))}; invoke(t279709, NM(458), SITE(185507), t279710, uint32_t(3)); }); });
(void)({ const Value t279711 = p_112722; ({ const Value t279712[] = {Value(4.05), Value(0.0), Value(function(w21366, "", 1, {}, 2))}; invoke(t279711, NM(458), SITE(185508), t279712, uint32_t(3)); }); });
(void)({ const Value t279713 = p_112722; ({ const Value t279714[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(17823)}; invoke(t279713, NM(158), SITE(185509), t279714, uint32_t(5)); }); });
(void)({ const Value t279715 = p_112722; ({ const Value t279716[] = {TX(3907), Value(4.78), Value(2.36), Value(0.16), TX(3893)}; invoke(t279715, NM(153), SITE(185510), t279716, uint32_t(5)); }); });
(void)({ const Value t279717 = p_112722; ({ const Value t279718[] = {TX(17824), Value(4.78), Value(2.14), Value(0.11), TX(17388)}; invoke(t279717, NM(153), SITE(185511), t279718, uint32_t(5)); }); });
(void)({ const Value t279719 = p_112722; ({ const Value t279720[] = {TX(17825), Value(4.78), Value(1.98), Value(0.11), TX(17388)}; invoke(t279719, NM(153), SITE(185512), t279720, uint32_t(5)); }); });
return undefined;
}
// kitchen 176865
Value w21396(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_5953, undefined, nullptr, uint32_t(0));
}
// function 177223
Value w21461(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112949 = c[0]; 
(void)({ const Value t280479 = p3_112949; ({ const Value t280480[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4114)}; invoke(t280479, NM(254), SITE(185867), t280480, uint32_t(2)); }); });
for (Walk t280481(listed({Value((-0.07)), Value(0.07)})); t280481.next();) { Value a3_112950 = t280481.now();
(void)({ const Value t280482 = p3_112949; ({ const Value t280483[] = {a3_112950, Value(0.018), Value(0.008), TX(1723), Value(0.0)}; invoke(t280482, NM(143), SITE(185868), t280483, uint32_t(5)); }); });
}
(void)({ const Value t280484 = p3_112949; ({ const Value t280485[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17484), G.INK22_5923, Value(0.015)}; invoke(t280484, NM(158), SITE(185869), t280485, uint32_t(7)); }); });
(void)({ const Value t280486 = p3_112949; ({ const Value t280487[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1747)}; invoke(t280486, NM(158), SITE(185870), t280487, uint32_t(5)); }); });
return undefined;
}
// back 177328
Value w21482(const Call& c) { Globals& G = *now_; (void)c;     Value p_112991 = c[0]; Value w_112992 = c[1]; Value h4_112993 = c[2]; 
(void)({ const Value t280584[] = {p_112991, w_112992, h4_112993, TX(17983), TX(17984)}; call(G.night10_5887, undefined, t280584, uint32_t(5)); });
(void)({ const Value t280585[] = {p_112991, w_112992, Value(0.8), TX(17985), TX(17986)}; call(G.hills4_5932, undefined, t280585, uint32_t(5)); });
for (Walk t280586(listed({listed({Value(0.6), TX(17987)}), listed({Value(1.9), TX(17988)}), listed({Value(6.7), TX(17989)})})); t280586.next();) { const Value t280587 = listOf(t280586.now()); Value a2_112994 = element(t280587, 0.0); Value c2_112995 = element(t280587, 1.0);
{
(void)({ const Value t280588 = p_112991; ({ const Value t280589[] = {Value((num(a2_112994) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_112995}; invoke(t280588, NM(158), SITE(185908), t280589, uint32_t(5)); }); });
(void)({ const Value t280590 = p_112991; ({ const Value t280591[] = {listed({listed({Value((num(a2_112994) - 0.7)), Value(1.4)}), listed({add(a2_112994, Value(0.7)), Value(1.4)}), listed({add(a2_112994, Value(0.5)), Value(1.72)}), listed({Value((num(a2_112994) - 0.5)), Value(1.72)})}), TX(17990)}; invoke(t280590, NM(254), SITE(185909), t280591, uint32_t(2)); }); });
(void)({ const Value t280592 = p_112991; ({ const Value t280593[] = {Value((num(a2_112994) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(17953)}; invoke(t280592, NM(158), SITE(185910), t280593, uint32_t(5)); }); });
}
}
for (Walk t280594(listed({Value(2.9), Value(5.7)})); t280594.next();) { Value a2_112996 = t280594.now();
{
(void)({ const Value t280595 = p_112991; ({ const Value t280596[] = {listed({listed({a2_112996, Value(0.4)}), listed({add(a2_112996, Value(0.1)), Value(2.6)})}), TX(3802), Value(0.09)}; invoke(t280595, NM(285), SITE(185911), t280596, uint32_t(3)); }); });
{ double i_112997 = 0.0;
for (; (i_112997 < 7.0); (i_112997 = (i_112997 + 1.0))) {
{
double q2_112998 = ((i_112997 * 0.9) - 0.2);
(void)({ const Value t280598 = p_112991; ({ const Value t280599[] = {glue({TX(260), add(a2_112996, Value(0.1)), TX(17991), ({ Value t280601 = add(a2_112996, Value(0.1)); add(t280601, Value((num(({ const Value t280600[] = {Value(q2_112998)}; call(G.cos10_5927, undefined, t280600, uint32_t(1)); })) * 0.5))); }), TX(231), Value((2.8 + (num(({ const Value t280602[] = {Value(q2_112998)}; call(G.sin11_5926, undefined, t280602, uint32_t(1)); })) * 0.4))), TX(231), ({ Value t280604 = add(a2_112996, Value(0.1)); add(t280604, Value((num(({ const Value t280603[] = {Value(q2_112998)}; call(G.cos10_5927, undefined, t280603, uint32_t(1)); })) * 0.85))); }), TX(231), Value((2.45 + (num(({ const Value t280605[] = {Value(q2_112998)}; call(G.sin11_5926, undefined, t280605, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(17992), Value(0.07)}; invoke(t280598, NM(248), SITE(185912), t280599, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t280606 = p_112991; ({ const Value t280607[] = {Value((-0.1)), Value(0.2), add(w_112992, Value(0.2)), Value(0.3), TX(17993), Value(0.0)}; invoke(t280606, NM(158), SITE(185913), t280607, uint32_t(6)); }); });
(void)({ const Value t280608 = p_112991; ({ const Value t280609[] = {Value((-0.1)), Value((-2.0)), add(w_112992, Value(0.2)), Value(2.3), ({ const Value t280610 = p_112991; ({ const Value t280611[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17899)}), listed({Value(1.0), TX(17994)})}; invoke(t280610, NM(266), SITE(185914), t280611, uint32_t(6)); }); }), Value(0.0)}; invoke(t280608, NM(158), SITE(185915), t280609, uint32_t(6)); }); });
(void)({ const Value t280612 = p_112991; ({ const Value t280613[] = {Value((-0.1)), Value(0.02), add(w_112992, Value(0.2)), Value(0.18), TX(17995), Value(0.0)}; invoke(t280612, NM(158), SITE(185916), t280613, uint32_t(6)); }); });
{ double i_112999 = 0.0;
for (; (i_112999 < 60.0); (i_112999 = (i_112999 + 1.0))) {
(void)({ const Value t280615 = p_112991; ({ const Value t280616[] = {Value((num(({ const Value t280617[] = {Value(i_112999), Value(1.0)}; call(G.hash_260, undefined, t280617, uint32_t(2)); })) * num(w_112992))), Value(((-0.02) - (0.45 * num(({ const Value t280618[] = {Value(i_112999), Value(2.0)}; call(G.hash_260, undefined, t280618, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_112999, 2.0)) ? TX(17996) : TX(17997)), Value(0.0)}; invoke(t280615, NM(247), SITE(185917), t280616, uint32_t(6)); }); });
} }
(void)({ const Value t280619 = p_112991; ({ const Value t280620[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(3802), Value(0.05)}; invoke(t280619, NM(285), SITE(185918), t280620, uint32_t(3)); }); });
(void)({ const Value t280621 = p_112991; ({ const Value t280622[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(3802), Value(0.05)}; invoke(t280621, NM(285), SITE(185919), t280622, uint32_t(3)); }); });
for (Walk t280623(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t280623.next();) { const Value t280624 = listOf(t280623.now()); Value y_113000 = element(t280624, 0.0); Value x_113001 = element(t280624, 1.0);
(void)({ const Value t280625 = p_112991; ({ const Value t280626[] = {add(Value(4.0), x_113001), y_113000, Value(1.2), Value(0.06), TX(7239)}; invoke(t280625, NM(158), SITE(185920), t280626, uint32_t(5)); }); });
}
(void)({ const Value t280627 = p_112991; ({ const Value t280628[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(7239)}; invoke(t280627, NM(158), SITE(185921), t280628, uint32_t(5)); }); });
(void)({ const Value t280629 = p_112991; ({ const Value t280630[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4668)}; invoke(t280629, NM(254), SITE(185922), t280630, uint32_t(2)); }); });
return undefined;
}
// live 177353
Value w21483(const Call& c) { Globals& G = *now_; (void)c;     Value p_113002 = c[0]; Value t_113003 = c[1]; Value q2_113004 = c[2]; 
(void)({ const Value t280631[] = {p_113002, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_113003}; call(G.bunting_5944, undefined, t280631, uint32_t(7)); });
(void)({ const Value t280632[] = {p_113002, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_113003}; call(G.bunting_5944, undefined, t280632, uint32_t(7)); });
Value go4_113005 = ({ const Value t280633 = q2_113004; ({ const Value t280634[] = {TX(17998)}; invoke(t280633, NM(2373), SITE(185923), t280634, uint32_t(1)); }); }); double at15_113006 = (6.35 - (2.3 * num(({ const Value t280635[] = {Value((num((truthy(get(q2_113004, NM(1730), SITE(185924))) ? Value(0.0) : go4_113005)) / 9.0))}; call(G.clamp53_5924, undefined, t280635, uint32_t(1)); }))));
(void)({ const Value t280636[] = {p_113002, Value(at15_113006), Value((less(go4_113005, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w21484, "", 2, {t_113003, go4_113005}, 2))}; call(G.px2_5750, undefined, t280636, uint32_t(4)); });
(void)({ const Value t280637 = q2_113004; ({ const Value t280638[] = {p_113002, t_113003, TX(15109), Value(4.6), made(SHAPE(2884), {TX(1291), Value((-1.0)), Value(1.0), TX(1326)})}; invoke(t280637, NM(2055), SITE(185925), t280638, uint32_t(5)); }); });
(void)({ const Value t280639 = q2_113004; ({ const Value t280640[] = {p_113002, t_113003, TX(14863), Value(0.95), made(SHAPE(578), {TX(1086)})}; invoke(t280639, NM(2055), SITE(185926), t280640, uint32_t(5)); }); });
(void)({ const Value t280641[] = {p_113002, Value(2.2), Value(1.0), TX(17486)}; call(G.chair2_5948, undefined, t280641, uint32_t(4)); });
(void)({ const Value t280642 = q2_113004; ({ const Value t280643[] = {p_113002, t_113003, TX(2555), Value(2.2), made(SHAPE(2885), {Value(1.0), TX(1197)})}; invoke(t280642, NM(2055), SITE(185927), t280643, uint32_t(5)); }); });
(void)({ const Value t280644 = p_113002; ({ const Value t280645[] = {Value(3.3), Value((-0.3)), Value(function(w21486, "", 1, {}, 2))}; invoke(t280644, NM(458), SITE(185928), t280645, uint32_t(3)); }); });
return undefined;
}
// live 178278
Value w21661(const Call& c) { Globals& G = *now_; (void)c;     Value p_113539 = c[0]; Value t_113540 = c[1]; Value q3_113541 = c[2]; 
bool laugh_113542 = (equal(get(q3_113541, NM(1063), SITE(186556)), TX(3029)) && less(({ const Value t281990[] = {q3_113541, t_113540}; call(G.now3_5972, undefined, t281990, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t281995 = (num(({ const Value t281991[] = {q3_113541, Value(1.25)}; call(G.pit2_5970, undefined, t281991, uint32_t(2)); })) - 0.06); f6342(p_113539, TX(3045), 0.62, Value(t281995), 1.25, made(SHAPE(2928), {t_113540, TX(1252), listed({Value(0.16), Value((-0.46))}), TX(4747), Value(function(w21662, "what", 1, {}, 2)), ({ const Value t281992 = q3_113541; ({ const Value t281993[] = {TX(3045), t_113540}; invoke(t281992, NM(2357), SITE(186557), t281993, uint32_t(2)); }); }), (truthy(({ const Value t281994 = get(q3_113541, NM(1063), SITE(186558)); !truthy(t281994) ? t281994 : Value(!laugh_113542); })) ? TX(2797) : TX(2)), (laugh_113542 ? TX(4720) : TX(4719)), Value(1.0)})); });
(void)({ const Value t281996[] = {p_113539, t_113540, Value(1.0), Value((num(get(q3_113541, NM(221), SITE(186559))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_5920, undefined, t281996, uint32_t(6)); });
return undefined;
}
// hint 179464
Value w21863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_114019 = ({ Arr* t283742 = array(2); t283742->push(get(self, NM(78), SITE(188177))); spread(t283742, get(self, NM(54), SITE(188178))); const Value t283742r = call(G.hint_7416, undefined, t283742->a, uint32_t(t283742->n)); keep(t283742); t283742r; });
return (truthy(t_114019) ? glue({TX(18371), ({ const Value t283743[] = {t_114019}; call(G.h3_5999, undefined, t283743, uint32_t(1)); }), TX(2722)}) : TX(2));
}
// function 179576
Value w21916(const Call& c) { (void)c;   const Value main_114111 = c.fn->held_()[0]; const Value home2_114114 = c.fn->held_()[1];  Value c2_114135 = c[0]; 
return Value((!equal(c2_114135, main_114111) && !equal(c2_114135, home2_114114)));
}
// function 181260
Value w22172(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285758[] = {Value((-1.0))}; call(G.next2_6204, undefined, t285758, uint32_t(1)); });
}
// function 181438
Value w22195(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_6226, undefined, nullptr, uint32_t(0));
(void)({ const Value t285898[] = {glue({TX(18722), (truthy(get(call(G.ruled2_6116, undefined, nullptr, uint32_t(0)), NM(1724), SITE(190298))) ? TX(2490) : TX(3306))})}; call(G.spellOut_6231, undefined, t285898, uint32_t(1)); });
return undefined;
}
// function 181617
Value w22236(const Call& c) { (void)c;     Value e_114596 = c[0]; 
return element(e_114596, 0.0);
}
// function 181626
Value w22243(const Call& c) { Globals& G = *now_; (void)c;   const Value item_114602 = c.fn->held_()[0]; const Value q2_114598 = c.fn->held_()[1]; const Value k_114597 = c.fn->held_()[2]; const bool many4_114599 = truthy(c.fn->held_()[3]);  Value v_114611 = c[0]; 
return (!truthy(({ const Value t286060 = global(NM(175), SITE(190393)); ({ const Value t286061[] = {v_114611}; invoke(t286060, NM(1504), SITE(190394), t286061, uint32_t(1)); }); })) ? f22241(f22238(v_114611, q2_114598), k_114597, many4_114599, q2_114598) : glue({TX(18765), element(v_114611, 0.0), TX(18766), (({ Value t286049 = G.openG_6249; equal(t286049, element(v_114611, 0.0)); }) ? TX(361) : TX(2)), TX(18398), Value(({ Value t286050 = G.openG_6249; equal(t286050, element(v_114611, 0.0)); })), TX(13986), element(v_114611, 0.0), TX(18767), ({ const Value t286053 = ({ const Value t286051 = element(v_114611, 1.0); ({ const Value t286052[] = {Value(function(w22244, "", 1, {q2_114598}, 2))}; invoke(t286051, NM(16), SITE(190389), t286052, uint32_t(1)); }); }); ({ const Value t286054[] = {TX(2753)}; invoke(t286053, NM(17), SITE(190390), t286054, uint32_t(1)); }); }), TX(18291), G.CHEV_6252, TX(4908), (({ Value t286059 = G.openG_6249; equal(t286059, element(v_114611, 0.0)); }) ? glue({TX(18768), ({ const Value t286057 = ({ const Value t286055 = element(v_114611, 1.0); ({ const Value t286056[] = {Value(function(w22245, "", 1, {item_114602, q2_114598, k_114597, Value(many4_114599)}, 2))}; invoke(t286055, NM(16), SITE(190391), t286056, uint32_t(1)); }); }); ({ const Value t286058[] = {TX(2)}; invoke(t286057, NM(17), SITE(190392), t286058, uint32_t(1)); }); }), TX(2767)}) : TX(2))}));
}
// function 181674
Value w22264(const Call& c) { Globals& G = *now_; (void)c;     Value d_114651 = c[0]; 
return glue({TX(18838), get(d_114651, NM(50), SITE(190538)), TX(14039), (truthy(get(d_114651, NM(577), SITE(190539))) ? TX(2490) : TX(2)), TX(18284), ({ const Value t286196[] = {get(d_114651, NM(65), SITE(190540))}; call(G.esc2_6277, undefined, t286196, uint32_t(1)); }), TX(14484), (truthy(get(d_114651, NM(3653), SITE(190548))) ? ({ const Value t286197[] = {({ const Value t286202 = ({ Value t286199; t286199 = ({ const Value t286201 = ({ const Value t286200[] = {get(d_114651, NM(3653), SITE(190541))}; call(G.summary2_5994, undefined, t286200, uint32_t(1)); }); if (t286201.none()) goto L286198; get(t286201, NM(49), SITE(190542)); }); L286198: t286199; }); truthy(t286202) ? t286202 : TX(2); })}; call(G.esc2_6277, undefined, t286197, uint32_t(1)); }) : (truthy(get(d_114651, NM(577), SITE(190547))) ? TX(18839) : add(TX(18840), (truthy(get(d_114651, NM(54), SITE(190546))) ? ({ const Value t286204 = ({ const Value t286203[] = {get(d_114651, NM(54), SITE(190543))}; construct(global(NM(541), SITE(190544)), t286203, uint32_t(1)); }); ({ const Value t286205[] = {TX(1698), made(SHAPE(2982), {TX(18841), TX(18842)})}; invoke(t286204, NM(4184), SITE(190545), t286205, uint32_t(2)); }); }) : TX(15803))))), TX(18417)});
}
// sky 181867
Value w22338(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286666 = G.SKYPAGE_6311; ({ const Value t286667[] = {Value(function(w22339, "", 1, {}, 2))}; invoke(t286666, NM(331), SITE(190913), t286667, uint32_t(1)); }); });
}
// function 182207
Value w22386(const Call& c) { Globals& G = *now_; (void)c;     Value e_114805 = c[0]; 
if (truthy(({ const bool t287045 = equal(G.sheet9_6243, TX(3248)); !t287045 ? Value(t287045) : ({ const Value t287043 = get(e_114805, NM(3658), SITE(191244)); ({ const Value t287044[] = {TX(19176)}; invoke(t287043, NM(3659), SITE(191245), t287044, uint32_t(1)); }); }); }))) {
(void)f6419(G.sheet9_6243, undefined);
}
return undefined;
}
// function 182210
Value w22387(const Call& c) { Globals& G = *now_; (void)c;      
Value b_114806 = ({ const Value t287046 = G.shEl_6245; ({ const Value t287047[] = {TX(19177)}; invoke(t287046, NM(2437), SITE(191246), t287047, uint32_t(1)); }); });
if (truthy(({ const Value t287049 = b_114806; !truthy(t287049) ? t287049 : ({ Value t287048 = G.isStd_6316; element(t287048, G.sheet9_6243); }); }))) {
(void)({ const Value t287052 = ({ const Value t287050 = G.isStd_6316; const Value t287051 = element(t287050, G.sheet9_6243); call(t287051, t287050, nullptr, uint32_t(0)); }); set(b_114806, NM(2458), t287052, SITE(191247)); t287052; });
}
return undefined;
}
// function 182426
Value w22432(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287149 = ({ const Value t287148 = get(G.S36_6039, NM(2406), SITE(191353)); !truthy(t287148) ? t287148 : get(G.host3_6020, NM(2070), SITE(191354)); }); truthy(t287149) ? t287149 : null; });
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)w150, "germanykit.js:15 oval"},
{(const void*)w153, "germanykit.js:18 dimBox"},
{(const void*)f224, "germanchurches.js:46 churchAt"},
{(const void*)w380, "road.js:161 function"},
{(const void*)f433, "road.js:52 owns"},
{(const void*)f449, "road.js:193 lanes2"}, {(const void*)w449, "road.js:193 lanes2"},
{(const void*)w492, "loads.js:37 paintLoad"},
{(const void*)f632, "carart.js:1359 glow4"},
{(const void*)f748, "massif.js:7 peak2"},
{(const void*)w805, "figure.js:206 can"},
{(const void*)w855, "figure.js:212 jack"},
{(const void*)f897, "fauna.js:154 neck"},
{(const void*)w1006, "stationroom.js:15 function"},
{(const void*)g1156, "stationlocal.js:51 function"}, {(const void*)w1156, "stationlocal.js:51 function"},
{(const void*)g1451, "stationwild.js:55 function"}, {(const void*)w1451, "stationwild.js:55 function"},
{(const void*)w1453, "stationwild.js:55 function"},
{(const void*)w1508, "stationrest.js:45 function"},
{(const void*)w1537, "stationrest.js:58 function"},
{(const void*)f1651, "stationmoon.js:11 A3"},
{(const void*)w1707, "stationmoon.js:33 function"},
{(const void*)w1749, "stationlife.js:237 function"},
{(const void*)f1776, "roadherd.js:71 pose"},
{(const void*)f1811, "clouds.js:53 recipe"},
{(const void*)f1834, "clouds.js:257 deep4"},
{(const void*)w1868, "shopwrecks.js:26 function"},
{(const void*)w1888, "roadcut.js:17 function"},
{(const void*)w1900, "roadcut.js:26 function"},
{(const void*)f1916, "groundwork.js:8 groundwork"},
{(const void*)w1924, "groundwork.js:19 function"},
{(const void*)w2017, "roadpaint.js:86 function"},
{(const void*)w2032, "roadpaint.js:98 function"},
{(const void*)w2315, "roadview.js:726 function"},
{(const void*)f2408, "roadview.js:290 farAt"},
{(const void*)f2435, "roadview.js:314 standing4"},
{(const void*)f2451, "roadview.js:631 top3"},
{(const void*)w2584, "nevadaview.js:132 function"},
{(const void*)f2790, "africaview.js:106 water2"},
{(const void*)w3258, "mooncity.js:110 function"},
{(const void*)w3286, "mooncity.js:129 function"},
{(const void*)f3291, "mooncity.js:136 drill"}, {(const void*)w3291, "mooncity.js:136 drill"},
{(const void*)f3301, "mooncity.js:147 rockAt"},
{(const void*)f3342, "mooncity.js:199 clear2"},
{(const void*)w3458, "mooncars.js:29 function"},
{(const void*)f3531, "japankit.js:141 hi"},
{(const void*)f3672, "japantokyo.js:217 area5"},
{(const void*)w3690, "japantokyo.js:235 function"},
{(const void*)f3741, "japansights.js:68 flag2"},
{(const void*)f3802, "coarse.js:20 rows3"},
{(const void*)w3850, "gorge.js:24 function"},
{(const void*)f3852, "gorge.js:41 r"}, {(const void*)w3852, "gorge.js:41 r"},
{(const void*)w3927, "earth.js:47 function"},
{(const void*)f3959, "earth.js:82 tone3"},
{(const void*)w4101, "borewall.js:47 function"},
{(const void*)f4162, "sites.js:334 x"},
{(const void*)f4232, "stop.js:18 line9"},
{(const void*)f4245, "stop.js:60 house6"},
{(const void*)f4341, "form3.js:116 lit7"},
{(const void*)w4350, "form3.js:131 function"},
{(const void*)w4422, "houses.js:23 body"},
{(const void*)f4440, "houses.js:41 col"},
{(const void*)f4466, "lineup.js:19 gap"},
{(const void*)f4536, "meet.js:17 dim15"},
{(const void*)f4596, "tokyo.js:14 arches2"},
{(const void*)f4650, "wetland.js:14 q2"},
{(const void*)f4707, "solid.js:7 sideOf"},
{(const void*)f4768, "solid.js:57 uS"},
{(const void*)w4794, "solid.js:70 f3"},
{(const void*)w4839, "solid.js:94 function"},
{(const void*)w4892, "solid.js:150 function"},
{(const void*)w5260, "builder.js:56 dream"},
{(const void*)w5277, "builder.js:99 function"},
{(const void*)f5321, "story.js:587 away3"}, {(const void*)w5321, "story.js:587 away3"},
{(const void*)w5629, "shoprudy.js:39 function"},
{(const void*)w5637, "shoprudy.js:40 function"},
{(const void*)w5697, "shopunder.js:33 at"},
{(const void*)f5707, "shopunder.js:44 outBelow"},
{(const void*)f5717, "shopollie.js:16 put7"},
{(const void*)f5754, "shopollie.js:89 dim15"},
{(const void*)w5800, "shopdrive.js:33 function"},
{(const void*)w5808, "shopdrive.js:36 function"},
{(const void*)w5907, "shophome.js:116 function"},
{(const void*)w5932, "shopshed.js:126 shedTruck"},
{(const void*)f5982, "shopshed.js:197 stops"}, {(const void*)w5982, "shopshed.js:197 stops"},
{(const void*)w5996, "shopshed.js:216 view"},
{(const void*)f6121, "shopacts.js:20 on52"},
{(const void*)w6137, "shopacts.js:39 function"},
{(const void*)w6302, "shopbig.js:34 function"},
{(const void*)w6313, "shopbig.js:52 view"},
{(const void*)w6337, "tin.js:23 go4"},
{(const void*)w6354, "storynear.js:90 function"},
{(const void*)w6367, "main.js:19 function"},
{(const void*)f6395, "main.js:170 card3"},
{(const void*)w6417, "main.js:339 function"},
{(const void*)w6472, "shim.js:2 function"},
{(const void*)w6486, "units.js:11 own"},
{(const void*)w6498, "tune.js:20 function"},
{(const void*)w6515, "draw.js:55 chip"},
{(const void*)w6543, "draw.js:128 function"},
{(const void*)w6590, "draw.js:230 function"},
{(const void*)w6666, "draw.js:353 Y"},
{(const void*)w6819, "dials2.js:351 function"},
{(const void*)w6823, "dials2.js:358 back"},
{(const void*)w6831, "dials2.js:376 function"},
{(const void*)w6920, "dials.js:98 hand"},
{(const void*)w6930, "dials.js:124 small"},
{(const void*)w7049, "dials.js:370 live"},
{(const void*)w7081, "dials.js:408 function"},
{(const void*)w7093, "dials.js:421 X"},
{(const void*)w7121, "dials.js:446 function"},
{(const void*)w7163, "dials.js:562 function"},
{(const void*)w7200, "clocks.js:27 M"},
{(const void*)w7277, "clocks.js:243 paint"},
{(const void*)w7466, "peoples.js:19 ea"},
{(const void*)w7494, "townfolk.js:12 busy"},
{(const void*)f7585, "water.js:47 r"},
{(const void*)w7607, "germanyview.js:5 near"},
{(const void*)w7614, "germanyview.js:6 function"},
{(const void*)f7712, "germanydom.js:42 at15"},
{(const void*)w7932, "alpsview.js:130 cows"},
{(const void*)w7948, "alpsview.js:145 snowman"},
{(const void*)w8008, "germanysights.js:73 marshchurch"},
{(const void*)w8140, "germanyland.js:164 r"},
{(const void*)w8204, "germanylittles.js:52 hopharvest"},
{(const void*)w8254, "europe.js:23 function"},
{(const void*)w8369, "paint.js:82 draw"},
{(const void*)w8471, "roadfine.js:44 function"},
{(const void*)w8639, "roadsolid.js:24 mine2"},
{(const void*)w8724, "roadhand.js:84 function"},
{(const void*)w8735, "roadhand.js:148 soonAt"},
{(const void*)w8768, "traffic.js:35 thin"},
{(const void*)w8821, "traffic.js:236 down"},
{(const void*)w8971, "fauna.js:49 kind"},
{(const void*)w9039, "roadside.js:48 function"},
{(const void*)f9127, "stationroom.js:46 N0"},
{(const void*)g9135, "stationroom.js:62 guest"}, {(const void*)w9135, "stationroom.js:62 guest"},
{(const void*)w9138, "stationkinds.js:21 rows"},
{(const void*)w9162, "stationkinds.js:97 bait"},
{(const void*)w9277, "stationlocal.js:27 function"},
{(const void*)g9338, "stationplays.js:87 function"}, {(const void*)w9338, "stationplays.js:87 function"},
{(const void*)g9360, "stationplays.js:100 function"}, {(const void*)w9360, "stationplays.js:100 function"},
{(const void*)w9457, "stationlife.js:86 put"},
{(const void*)w9753, "shopthings.js:1 creeper"},
{(const void*)w9767, "shopthings.js:1 hubclock"},
{(const void*)w10033, "weather.js:130 floor"},
{(const void*)w10050, "weather.js:211 under"},
{(const void*)w10060, "wild.js:11 when"},
{(const void*)w10171, "weatherview.js:83 function"},
{(const void*)w10294, "shopthings.js:121 function"},
{(const void*)w10305, "shopthings.js:133 function"},
{(const void*)w10357, "shopwrecks.js:101 ridge2"},
{(const void*)w10398, "roaddust.js:50 function"},
{(const void*)w10506, "roadview.js:136 boulder"},
{(const void*)w10508, "roadview.js:137 cone2"},
{(const void*)w10534, "roadview.js:164 function"},
{(const void*)w10661, "alpsvillage.js:82 function"},
{(const void*)w10713, "alpsland.js:93 wet3"},
{(const void*)w10756, "alpslittles.js:17 lemonstand"},
{(const void*)w10832, "tow.js:17 function"},
{(const void*)w10878, "nevadaview.js:64 add"},
{(const void*)w10915, "nevadaview.js:228 function"},
{(const void*)w10925, "nevadaview.js:238 freight"},
{(const void*)w10948, "nevadaview.js:270 howl"},
{(const void*)w11251, "nevadasights.js:148 digsite"},
{(const void*)w11406, "nevadalittles.js:169 cattleherd"},
{(const void*)w11464, "nevadacity.js:84 outlets"},
{(const void*)w11465, "nevadacity.js:84 function"},
{(const void*)w11528, "africaplants.js:21 banana"},
{(const void*)w11569, "africahouses.js:6 show"},
{(const void*)w11601, "africalittles.js:34 giraffes"},
{(const void*)w11662, "africalittles.js:76 function"},
{(const void*)f11680, "africalittles.js:94 bend3"},
{(const void*)w11714, "africaview.js:31 school"},
{(const void*)w11750, "africaview.js:62 function"},
{(const void*)f11917, "asiaview.js:42 X"},
{(const void*)w12031, "asiaview.js:328 pupils"},
{(const void*)w12075, "asiaview.js:432 S7"},
{(const void*)w12175, "asiaplaces.js:241 latex"},
{(const void*)w12292, "africaplaces.js:209 runners"},
{(const void*)w12330, "africa.js:20 stream2"},
{(const void*)w12338, "africa.js:32 function"},
{(const void*)w12362, "africa.js:114 species"},
{(const void*)w12383, "asiabazaar.js:8 seller2"},
{(const void*)w12422, "asiabazaar.js:40 function"},
{(const void*)w12491, "asia.js:74 species"},
{(const void*)f12606, "floridaview.js:204 rail_"},
{(const void*)w12706, "floridaplaces.js:9 season2"},
{(const void*)w12741, "floridaplaces.js:151 function"},
{(const void*)w12864, "floridaplaces.js:276 son"},
{(const void*)f13091, "moontown.js:25 r"},
{(const void*)w13214, "mooncity.js:123 more"},
{(const void*)w13219, "mooncity.js:127 PX"},
{(const void*)w13277, "moonlockview.js:30 cabin"},
{(const void*)w13300, "moonlockview.js:123 function"},
{(const void*)w13306, "moonlockview.js:130 boardWord"},
{(const void*)w13443, "dream.js:6 N33"},
{(const void*)w13526, "japankit.js:101 higan"},
{(const void*)w13527, "japankit.js:104 shape7"},
{(const void*)w13613, "japansights.js:4 at7"},
{(const void*)w13632, "japanplaces.js:18 grove"},
{(const void*)w13686, "japanplaces.js:74 goldhall"},
{(const void*)w13706, "japanplaces.js:94 tetra"},
{(const void*)w13712, "japanplaces.js:101 foxes"},
{(const void*)w13873, "japanview.js:37 z"},
{(const void*)w13891, "japan.js:13 high3"},
{(const void*)w13980, "stamps.js:48 sizeOf"},
{(const void*)w14041, "earth.js:109 steep2"},
{(const void*)f14050, "roofs.js:17 frost"},
{(const void*)w14063, "roofs.js:41 function"},
{(const void*)w14101, "roofs.js:121 flanks2"},
{(const void*)w14175, "sites.js:7 dim8"},
{(const void*)w14188, "sites.js:26 side"},
{(const void*)w14189, "sites.js:27 box"},
{(const void*)w14202, "sites.js:45 lorry"},
{(const void*)w14387, "close.js:7 constructor"},
{(const void*)w14420, "moon.js:8 fogAt"},
{(const void*)f14450, "moon.js:50 across3"}, {(const void*)w14450, "moon.js:50 across3"},
{(const void*)w14485, "moon.js:76 function"},
{(const void*)f14525, "moon.js:115 u"},
{(const void*)w14557, "moon.js:139 function"},
{(const void*)w14567, "moon.js:150 height"},
{(const void*)w14584, "moon.js:155 function"},
{(const void*)w14610, "moon.js:160 lanterns"},
{(const void*)w14611, "moon.js:161 tram"},
{(const void*)f14674, "moon.js:222 v"},
{(const void*)w14695, "moon.js:244 v"},
{(const void*)w14700, "form3.js:10 inside8"},
{(const void*)w14816, "meet.js:125 canopy2"},
{(const void*)w14841, "scene.js:11 onGrid"},
{(const void*)w14910, "scene.js:131 bankAt"},
{(const void*)w14998, "scene.js:220 function"},
{(const void*)w15088, "scene.js:301 function"},
{(const void*)w15126, "scene.js:358 function"},
{(const void*)w15186, "scene.js:449 function"},
{(const void*)w15490, "traffic.js:425 nose"},
{(const void*)w15525, "traffic.js:481 drawbar"},
{(const void*)w15582, "traffic.js:588 mooncar"},
{(const void*)w15583, "traffic.js:589 strip2"},
{(const void*)w15589, "traffic.js:602 nose"},
{(const void*)w15642, "traffic.js:668 back"},
{(const void*)w15652, "traffic.js:674 function"},
{(const void*)w15683, "eight.js:168 rear"},
{(const void*)w15705, "eight.js:406 front"},
{(const void*)w15706, "eight.js:423 bonnet"},
{(const void*)w15731, "v12.js:69 dash"},
{(const void*)f15732, "v12.js:70 vent6"},
{(const void*)w15795, "young.js:311 dash"},
{(const void*)w15924, "icons.js:6 rr"},
{(const void*)w15985, "icons.js:587 rear"},
{(const void*)w16220, "out.js:6 unit"},
{(const void*)w16415, "folk.js:8 row"},
{(const void*)w16537, "view.js:9 peek"},
{(const void*)w16573, "view.js:65 function"},
{(const void*)w16752, "icons.js:42 door"},
{(const void*)w16757, "cars3.js:2 crank4"},
{(const void*)w16766, "cars2.js:3 crank5"},
{(const void*)w16994, "scene.js:524 behind"},
{(const void*)w17156, "strip.js:33 wear"},
{(const void*)w17207, "profile.js:2 write"},
{(const void*)w17208, "profile.js:3 all4"},
{(const void*)w17521, "surroundlife.js:124 function"},
{(const void*)w17553, "surroundlife.js:158 function"},
{(const void*)w17568, "surroundlife.js:173 function"},
{(const void*)w17596, "surroundlife.js:200 function"},
{(const void*)w17649, "surround.js:48 function"},
{(const void*)w17865, "station.js:37 function"},
{(const void*)w17895, "station.js:99 function"},
{(const void*)w17975, "radio.js:18 lim6"},
{(const void*)w18018, "announcer.js:47 function"},
{(const void*)w18080, "announcer.js:103 function"},
{(const void*)w18081, "announcer.js:103 function"},
{(const void*)w18101, "announcer.js:117 function"},
{(const void*)w18131, "stage.js:67 sweeps"},
{(const void*)w18195, "venue.js:36 roofed"},
{(const void*)w18211, "venue.js:54 wires"},
{(const void*)f18234, "venue.js:103 X"}, {(const void*)w18234, "venue.js:103 X"},
{(const void*)w18277, "venue.js:151 function"},
{(const void*)w18281, "venue.js:157 function"},
{(const void*)w18369, "tour.js:42 rnd"},
{(const void*)f18419, "tour.js:143 d"}, {(const void*)w18419, "tour.js:143 d"},
{(const void*)w18422, "tour.js:165 shine"},
{(const void*)f18443, "tour.js:198 shade8"},
{(const void*)w18453, "tour.js:208 function"},
{(const void*)w18512, "hello.js:19 function"},
{(const void*)w18555, "hello.js:62 picture"},
{(const void*)w18626, "story.js:22 cap2"},
{(const void*)w18638, "story.js:41 none"},
{(const void*)w18786, "story.js:308 none"},
{(const void*)w18794, "story.js:322 none"},
{(const void*)w18862, "story.js:435 with"},
{(const void*)w18895, "story.js:507 function"},
{(const void*)w18967, "career.js:202 function"},
{(const void*)w19105, "career.js:489 ok"},
{(const void*)w19116, "career.js:491 text"},
{(const void*)w19122, "career.js:493 title"},
{(const void*)w19131, "career.js:496 function"},
{(const void*)w19265, "career.js:634 on"},
{(const void*)w19299, "career.js:687 function"},
{(const void*)w19458, "career.js:1036 function"},
{(const void*)w19573, "shopyard.js:4 mixc14"},
{(const void*)w19595, "shoprudy.js:66 function"},
{(const void*)w19609, "shoprudy.js:71 function"},
{(const void*)f19645, "shopcar.js:41 line9"},
{(const void*)w19667, "shopmarta.js:41 function"},
{(const void*)w19676, "shopmarta.js:50 function"},
{(const void*)w19788, "shopollie.js:102 function"},
{(const void*)w19835, "shopollie.js:148 function"},
{(const void*)w19922, "shopdrive.js:1 HALF"},
{(const void*)w20071, "shophome.js:131 function"},
{(const void*)w20111, "shophome.js:146 function"},
{(const void*)w20131, "shopshed.js:45 function"},
{(const void*)w20184, "shopshed.js:101 function"},
{(const void*)f20320, "shoplife.js:28 far7"},
{(const void*)w20334, "shoplife.js:31 function"},
{(const void*)w20385, "shoplife.js:48 function"},
{(const void*)w20423, "shopvoice.js:34 gain"},
{(const void*)w20497, "shop.js:25 speak"},
{(const void*)w20511, "shop.js:39 function"},
{(const void*)w20524, "shop.js:56 back"},
{(const void*)w20545, "shop.js:71 state"},
{(const void*)w20625, "shopview.js:37 function"},
{(const void*)w20787, "firstplaces.js:55 function"},
{(const void*)w20788, "firstplaces.js:57 function"},
{(const void*)w20826, "firstplaces.js:119 lamps"},
{(const void*)w20861, "firstevening.js:28 inked"},
{(const void*)w20925, "firstevening.js:148 function"},
{(const void*)w20961, "firstevening.js:181 function"},
{(const void*)w20988, "tin.js:40 function"},
{(const void*)f20999, "tin.js:54 make6"},
{(const void*)w21071, "lastweek.js:77 burst"},
{(const void*)f21114, "weekcard.js:58 one9"},
{(const void*)w21151, "weekcard.js:101 function"},
{(const void*)w21159, "weekcard.js:105 live"},
{(const void*)w21194, "weekcard.js:128 live"},
{(const void*)w21200, "weekcard.js:132 before"},
{(const void*)w21253, "weekcard.js:170 function"},
{(const void*)w21339, "storyart.js:34 clockface"},
{(const void*)w21363, "storyart.js:59 shed3"},
{(const void*)w21396, "storyart.js:89 kitchen"},
{(const void*)w21461, "storyart.js:119 function"},
{(const void*)w21482, "storyart.js:128 back"},
{(const void*)w21483, "storyart.js:130 live"},
{(const void*)w21661, "storyart.js:209 live"},
{(const void*)w21863, "careerview.js:150 hint"},
{(const void*)w21916, "careerview.js:203 function"},
{(const void*)w22172, "main.js:302 function"},
{(const void*)w22195, "main.js:330 function"},
{(const void*)w22236, "main.js:374 function"},
{(const void*)w22243, "main.js:377 function"},
{(const void*)w22264, "main.js:396 function"},
{(const void*)w22338, "main.js:452 sky"},
{(const void*)w22386, "main.js:496 function"},
{(const void*)w22387, "main.js:498 function"},
{(const void*)w22432, "main.js:529 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
