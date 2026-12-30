#include "game.hpp"
// disc 9435
Value f52(Value x_7371, Value y_7372, double rx_7373, double ry_7374, Value col_7375, Value L3_7354) { 
return ({ const Value t528 = L3_7354; ({ const Value t529[] = {listed({Value(1.0), listed({x_7371, y_7372, Value(rx_7373), Value(ry_7374)}), Value(0.0), col_7375})}; invoke(t528, NM(2), SITE(424), t529, uint32_t(1)); }); });
}
// function 10135
Value w100(const Call& c) { (void)c;     Value p_7739 = c[0]; 
return listed({element(p_7739, 0.0), Value((num(element(p_7739, 1.0)) - 0.003))});
}
// function 10781
Value w162(const Call& c) { (void)c;   const double A3_8220 = num(c.fn->held_()[0]); const Value G16_8215 = c.fn->held_()[1];  Value q2_8228 = c[0]; 
return Value(((equal(get(q2_8228, NM(56), SITE(1128)), TX(52)) && ({ Value t1770 = add(Value(A3_8220), G16_8215); less(t1770, Value((num(get(q2_8228, NM(77), SITE(1129))) - 60.0)), 1); })) && less(Value(A3_8220), add(get(q2_8228, NM(75), SITE(1130)), Value(60.0)), 0)));
}
// path4 11517
Value f183(Value c2_8408, Value P14_8430) { 
(void)({ const Value t2238 = c2_8408; invoke(t2238, NM(159), SITE(1497), nullptr, uint32_t(0)); });
(void)({ const Value t2239 = P14_8430; ({ const Value t2240[] = {Value(function(w184, "", 2, {c2_8408}, 2))}; invoke(t2239, NM(21), SITE(1498), t2240, uint32_t(1)); }); });
{ Value i_8469 = lengthOf(P14_8430, SITE(1499));
for (; truthy(({ const double t2242 = num(i_8469); i_8469 = Value((t2242 - 1.0)); t2242; })); ) {
(void)({ const Value t2243 = c2_8408; ({ const Value t2244[] = {element(element(P14_8430, i_8469), 0.0), element(element(P14_8430, i_8469), 1.0)}; invoke(t2243, NM(165), SITE(1500), t2244, uint32_t(2)); }); });
} }
(void)({ const Value t2245 = c2_8408; invoke(t2245, NM(164), SITE(1501), nullptr, uint32_t(0)); });
return undefined;
}
// function 12110
Value w201(const Call& c) { (void)c;     Value R3_8613 = c[0]; 
return Value((truthy(get(R3_8613, NM(63), SITE(1619))) ? 1.0 : 0.0));
}
// place9 19252
bool f321(Value x2_9662, Value len2_9663, double gap3_9664, Value L3_9498, Value taken_9537) { 
double a2_9665 = ((num(x2_9662) - (num(len2_9663) / 2.0)) - gap3_9664); Value b_9666 = add(add(x2_9662, Value((num(len2_9663) / 2.0))), Value(gap3_9664));
if (truthy(({ const bool t4858 = ((a2_9665 < 150.0) || less(b_9666, Value((num(L3_9498) - 150.0)), 1)); t4858 ? Value(t4858) : ({ const Value t4856 = taken_9537; ({ const Value t4857[] = {Value(function(w322, "", 1, {Value(a2_9665), b_9666}, 2))}; invoke(t4856, NM(55), SITE(3027), t4857, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t4859 = taken_9537; ({ const Value t4860[] = {listed({Value(a2_9665), b_9666})}; invoke(t4859, NM(2), SITE(3028), t4860, uint32_t(1)); }); });
return true;
}
// could 19072
Value f393(Value j_9883, Value key7_9884, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return ({ const Value t5115 = f368(j_9883, journeys9_9436, JOURNEYS_9430, seed2_9426); ({ const Value t5116[] = {Value(function(w394, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0), key7_9884}, 2))}; invoke(t5115, NM(52), SITE(3232), t5116, uint32_t(1)); }); });
}
// ahead3 19631
Value f438(Value s2_10028, Value kind4_10029, Value max12_10030, Value list5_9489, Box* land_9428, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; if (missing(max12_10030)) max12_10030 = Value((200.0 * G.KM_661)); 
{ Value a2_10031 = s2_10028;
for (; ({ Value t5309 = a2_10031; less(t5309, add(s2_10028, max12_10030), 0); }); (void)(a2_10031 = ({ Value t5307 = a2_10031; add(t5307, Value((40.0 * G.KM_661))); }))) {
{
Value l_10032 = ({ const Value t5312 = ({ Value t5311 = a2_10031; f435(t5311, ({ Value t5310 = a2_10031; add(t5310, Value((40.0 * G.KM_661))); }), kind4_10029, land_9428, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); }); ({ const Value t5313[] = {Value(function(w439, "", 1, {s2_10028}, 2))}; invoke(t5312, NM(355), SITE(3410), t5313, uint32_t(1)); }); });
if (truthy(l_10032)) {
return l_10032;
}
}
} }
return null;
}
Value w438(const Call& c) { (void)c; const Value list5_9489 = c.fn->held_()[0]; Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f438(c[0], c[1], c[2], list5_9489, land_9428, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// wing3 27510
Value f700(bool far7_11540, double L3_11497, double rise_11500, Value S110_11503, Value a2_11466, Value flare_11470, Value ph1_11501, Value ph2_11502, Value w_11450, Value b_11467, Value F6_11505, Value q2_11438, Value S210_11504, Value c2_11432, bool near13_11446, Value back5_11459, bool fine_11445, Value tipc_11460, double lw_11448, Value al_11488, Value line8_11449, Value o_11437) { Globals& G = *now_; 
double e_11541 = (far7_11540 ? (-0.46) : 0.36); double l1_11542 = (L3_11497 * 0.45); double l2_11543 = ((L3_11497 * 0.55) * rise_11500); Value W8_11544 = listed({Value(({ Value t10284 = ({ Value t10283 = element(S110_11503, 0.0); add(t10283, Value((num(({ const Value t10282[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_223, undefined, t10282, uint32_t(3)); })) * num(a2_11466)))); }); (num(t10284) - ((num(flare_11470) * 0.1) * L3_11497)); })), ({ Value t10288 = element(S110_11503, 1.0); add(t10288, Value((l1_11542 * num(({ Value t10287 = ({ const Value t10285[] = {ph1_11501}; call(G.sin3_868, undefined, t10285, uint32_t(1)); }); add(t10287, Value((num(({ const Value t10286[] = {ph1_11501}; call(G.cos3_869, undefined, t10286, uint32_t(1)); })) * e_11541))); }))))); })}); Value P1_11545 = listed({Value(({ Value t10289 = element(W8_11544, 0.0); (num(t10289) - (l2_11543 * ((0.42 + (0.3 * (1.0 - rise_11500))) - (num(flare_11470) * 0.1)))); })), ({ Value t10293 = element(W8_11544, 1.0); add(t10293, Value((l2_11543 * num(({ Value t10292 = ({ const Value t10290[] = {ph2_11502}; call(G.sin3_868, undefined, t10290, uint32_t(1)); }); add(t10292, Value((num(({ const Value t10291[] = {ph2_11502}; call(G.cos3_869, undefined, t10291, uint32_t(1)); })) * e_11541))); }))))); })});
Value G16_11546 = listed({({ const Value t10294[] = {element(S110_11503, 0.0), element(W8_11544, 0.0), w_11450}; call(G.mix3_223, undefined, t10294, uint32_t(3)); }), ({ const Value t10295[] = {Value(({ Value t10296 = element(S110_11503, 1.0); (num(t10296) - (num(b_11467) * 0.2)); })), element(W8_11544, 1.0), w_11450}; call(G.mix3_223, undefined, t10295, uint32_t(3)); })}); Value E2_11547 = listed({({ const Value t10297[] = {element(F6_11505, 0.0), element(P1_11545, 0.0), w_11450}; call(G.mix3_223, undefined, t10297, uint32_t(3)); }), ({ const Value t10298[] = {element(F6_11505, 1.0), element(P1_11545, 1.0), w_11450}; call(G.mix3_223, undefined, t10298, uint32_t(3)); })}); Value ch2_11548 = get(q2_11438, NM(827), SITE(6699)); Value t1_11549 = listed({({ const Value t10299[] = {element(S210_11504, 0.0), Value(({ Value t10300 = element(W8_11544, 0.0); (num(t10300) - (num(ch2_11548) * 0.95)); })), w_11450}; call(G.mix3_223, undefined, t10299, uint32_t(3)); }), ({ const Value t10301[] = {element(S210_11504, 1.0), Value(({ Value t10302 = element(W8_11544, 1.0); (num(t10302) - ((l1_11542 * 0.02) * num(w_11450))); })), w_11450}; call(G.mix3_223, undefined, t10301, uint32_t(3)); })}); Value t2_11550 = listed({({ const Value t10303[] = {element(F6_11505, 0.0), ({ const Value t10304[] = {Value(({ Value t10305 = element(W8_11544, 0.0); (num(t10305) - (num(ch2_11548) * 0.75)); })), Value(({ Value t10306 = element(P1_11545, 0.0); (num(t10306) - (num(ch2_11548) * 0.25)); })), Value(0.55)}; call(G.mix3_223, undefined, t10304, uint32_t(3)); }), w_11450}; call(G.mix3_223, undefined, t10303, uint32_t(3)); }), ({ const Value t10307[] = {add(element(F6_11505, 1.0), Value(0.01)), ({ const Value t10308[] = {element(W8_11544, 1.0), element(P1_11545, 1.0), Value(0.55)}; call(G.mix3_223, undefined, t10308, uint32_t(3)); }), w_11450}; call(G.mix3_223, undefined, t10307, uint32_t(3)); })}); Value root_11551 = listed({Value(({ Value t10309 = element(S210_11504, 0.0); (num(t10309) - ((num(ch2_11548) * 0.15) * num(w_11450))); })), element(S210_11504, 1.0)});
(void)({ const Value t10310 = c2_11432; invoke(t10310, NM(159), SITE(6700), nullptr, uint32_t(0)); });
(void)({ const Value t10311 = c2_11432; ({ Arr* t10312 = array(1); spread(t10312, S110_11503); const Value t10312r = invoke(t10311, NM(166), SITE(6701), t10312->a, uint32_t(t10312->n)); keep(t10312); t10312r; }); });
(void)({ const Value t10313[] = {c2_11432, ({ Value t10315 = ({ const Value t10314[] = {element(S110_11503, 0.0), element(G16_11546, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10314, uint32_t(3)); }); add(t10315, Value((0.06 * num(a2_11466)))); }), ({ const Value t10316[] = {element(S110_11503, 1.0), element(G16_11546, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10316, uint32_t(3)); }), G16_11546}; call(G.curveTo_918, undefined, t10313, uint32_t(4)); });
(void)({ const Value t10317[] = {c2_11432, ({ Value t10319 = ({ const Value t10318[] = {element(G16_11546, 0.0), element(E2_11547, 0.0), Value(0.4)}; call(G.mix3_223, undefined, t10318, uint32_t(3)); }); add(t10319, Value(((num(ch2_11548) * 0.14) * num(w_11450)))); }), ({ const Value t10320[] = {element(G16_11546, 1.0), element(E2_11547, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10320, uint32_t(3)); }), E2_11547}; call(G.curveTo_918, undefined, t10317, uint32_t(4)); });
if (truthy(({ const Value t10321 = get(q2_11438, NM(828), SITE(6702)); !truthy(t10321) ? t10321 : Value(near13_11446); }))) {
{
Value d_11553 = listed({Value(({ Value t10322 = element(E2_11547, 0.0); (num(t10322) - num(element(G16_11546, 0.0))); })), Value(({ Value t10323 = element(E2_11547, 1.0); (num(t10323) - num(element(G16_11546, 1.0))); }))});
{ double i_11554 = 1.0;
for (; (i_11554 <= 4.0); (i_11554 = (i_11554 + 1.0))) {
{
double s2_11555 = (1.0 - (i_11554 * 0.16));
(void)({ const Value t10325 = c2_11432; ({ const Value t10326[] = {Value(({ double t10330 = ({ Value t10328 = element(E2_11547, 0.0); (num(t10328) - (({ double t10327 = (num(element(d_11553, 0.0)) * 0.2); (t10327 * i_11554); }) * 0.55)); }); (t10330 - ({ double t10329 = (num(ch2_11548) * 0.1); (t10329 * i_11554); })); })), Value(({ Value t10332 = element(E2_11547, 1.0); (num(t10332) - (({ double t10331 = (num(element(d_11553, 1.0)) * 0.2); (t10331 * i_11554); }) * 0.6)); }))}; invoke(t10325, NM(165), SITE(6703), t10326, uint32_t(2)); }); });
(void)({ const Value t10333 = c2_11432; ({ const Value t10334[] = {Value(({ Value t10337 = ({ Value t10335 = element(G16_11546, 0.0); add(t10335, Value((num(element(d_11553, 0.0)) * (s2_11555 + 0.1)))); }); (num(t10337) - ({ double t10336 = (num(ch2_11548) * 0.2); (t10336 * (i_11554 + 0.3)); })); })), ({ Value t10338 = element(G16_11546, 1.0); add(t10338, Value((num(element(d_11553, 1.0)) * (s2_11555 + 0.06)))); })}; invoke(t10333, NM(165), SITE(6704), t10334, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t10339[] = {c2_11432, Value(({ Value t10341 = ({ const Value t10340[] = {element(E2_11547, 0.0), element(t2_11550, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10340, uint32_t(3)); }); (num(t10341) - (num(ch2_11548) * 0.1)); })), ({ const Value t10342[] = {element(E2_11547, 1.0), element(t2_11550, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10342, uint32_t(3)); }), t2_11550}; call(G.curveTo_918, undefined, t10339, uint32_t(4)); });
(void)({ const Value t10343[] = {c2_11432, Value(({ Value t10345 = ({ const Value t10344[] = {element(t2_11550, 0.0), element(t1_11549, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10344, uint32_t(3)); }); (num(t10345) - (num(ch2_11548) * 0.12)); })), ({ const Value t10346[] = {element(t2_11550, 1.0), element(t1_11549, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10346, uint32_t(3)); }), t1_11549}; call(G.curveTo_918, undefined, t10343, uint32_t(4)); });
(void)({ const Value t10347[] = {c2_11432, Value(({ Value t10349 = ({ const Value t10348[] = {element(t1_11549, 0.0), element(root_11551, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10348, uint32_t(3)); }); (num(t10349) - (num(ch2_11548) * 0.06)); })), ({ const Value t10350[] = {element(t1_11549, 1.0), element(root_11551, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10350, uint32_t(3)); }), root_11551}; call(G.curveTo_918, undefined, t10347, uint32_t(4)); });
(void)({ const Value t10351 = c2_11432; invoke(t10351, NM(164), SITE(6705), nullptr, uint32_t(0)); });
Value col_11552 = (far7_11540 ? ({ const Value t10352[] = {back5_11459, TX(560), Value(0.28)}; call(G.blend3_882, undefined, t10352, uint32_t(3)); }) : back5_11459);
(void)f698(2.0, fine_11445, al_11488, c2_11432, line8_11449, lw_11448);
(void)({ const Value t10353 = col_11552; set(c2_11432, NM(25), t10353, SITE(6706)); t10353; });
(void)({ const Value t10354 = c2_11432; invoke(t10354, NM(161), SITE(6707), nullptr, uint32_t(0)); });
if (fine_11445) {
{
(void)({ const Value t10355 = c2_11432; invoke(t10355, NM(31), SITE(6708), nullptr, uint32_t(0)); });
(void)({ const Value t10356 = c2_11432; invoke(t10356, NM(290), SITE(6709), nullptr, uint32_t(0)); });
Value g_11556 = ({ const Value t10357 = c2_11432; ({ const Value t10358[] = {element(G16_11546, 0.0), element(G16_11546, 1.0), element(E2_11547, 0.0), element(E2_11547, 1.0)}; invoke(t10357, NM(265), SITE(6710), t10358, uint32_t(4)); }); });
(void)({ const Value t10359 = g_11556; ({ const Value t10360[] = {Value(0.0), ({ const Value t10361[] = {tipc_11460, col_11552, Value(1.0)}; call(G.blend3_882, undefined, t10361, uint32_t(3)); })}; invoke(t10359, NM(43), SITE(6711), t10360, uint32_t(2)); }); });
(void)({ const Value t10362 = g_11556; ({ const Value t10363[] = {Value(0.35), col_11552}; invoke(t10362, NM(43), SITE(6712), t10363, uint32_t(2)); }); });
(void)({ const Value t10364 = g_11556; ({ const Value t10365[] = {Value(0.62), (far7_11540 ? ({ const Value t10366[] = {tipc_11460, TX(560), Value(0.2)}; call(G.blend3_882, undefined, t10366, uint32_t(3)); }) : tipc_11460)}; invoke(t10364, NM(43), SITE(6713), t10365, uint32_t(2)); }); });
(void)({ const Value t10367 = g_11556; ({ const Value t10368[] = {Value(1.0), (far7_11540 ? ({ const Value t10369[] = {tipc_11460, TX(560), Value(0.2)}; call(G.blend3_882, undefined, t10369, uint32_t(3)); }) : tipc_11460)}; invoke(t10367, NM(43), SITE(6714), t10368, uint32_t(2)); }); });
if (less(w_11450, Value(0.3), 1)) {
{
(void)({ const Value t10370 = c2_11432; invoke(t10370, NM(159), SITE(6715), nullptr, uint32_t(0)); });
(void)({ const Value t10371 = c2_11432; ({ Arr* t10372 = array(1); spread(t10372, G16_11546); const Value t10372r = invoke(t10371, NM(166), SITE(6716), t10372->a, uint32_t(t10372->n)); keep(t10372); t10372r; }); });
(void)({ const Value t10373 = c2_11432; ({ const Value t10374[] = {add(({ Value t10376 = element(E2_11547, 0.0); add(t10376, Value((({ Value t10375 = element(E2_11547, 0.0); (num(t10375) - num(element(G16_11546, 0.0))); }) * 0.3))); }), ch2_11548), ({ Value t10378 = element(E2_11547, 1.0); add(t10378, Value((({ Value t10377 = element(E2_11547, 1.0); (num(t10377) - num(element(G16_11546, 1.0))); }) * 0.3))); })}; invoke(t10373, NM(165), SITE(6717), t10374, uint32_t(2)); }); });
(void)({ const Value t10379 = c2_11432; ({ const Value t10380[] = {Value(({ Value t10381 = element(E2_11547, 0.0); (num(t10381) - (num(ch2_11548) * 1.5)); })), element(E2_11547, 1.0)}; invoke(t10379, NM(165), SITE(6718), t10380, uint32_t(2)); }); });
(void)({ const Value t10382 = c2_11432; ({ const Value t10383[] = {Value(({ Value t10384 = element(G16_11546, 0.0); (num(t10384) - (num(ch2_11548) * 1.6)); })), element(G16_11546, 1.0)}; invoke(t10382, NM(165), SITE(6719), t10383, uint32_t(2)); }); });
(void)({ const Value t10385 = c2_11432; invoke(t10385, NM(164), SITE(6720), nullptr, uint32_t(0)); });
(void)({ const Value t10386 = g_11556; set(c2_11432, NM(25), t10386, SITE(6721)); t10386; });
(void)({ const Value t10387 = c2_11432; invoke(t10387, NM(161), SITE(6722), nullptr, uint32_t(0)); });
}
}
if ((near13_11446 && less(w_11450, Value(0.5), 1))) {
{
(void)({ const Value t10388 = TX(561); set(c2_11432, NM(158), t10388, SITE(6723)); t10388; });
(void)({ const double t10389 = (lw_11448 * 0.9); set(c2_11432, NM(162), Value(t10389), SITE(6724)); t10389; });
(void)({ const Value t10390 = c2_11432; invoke(t10390, NM(159), SITE(6725), nullptr, uint32_t(0)); });
{ double i_11557 = 1.0;
for (; (i_11557 < 6.0); (i_11557 = (i_11557 + 1.0))) {
{
double s2_11558 = (i_11557 / 6.0);
(void)({ const Value t10392 = c2_11432; ({ const Value t10393[] = {Value(({ Value t10395 = ({ const Value t10394[] = {element(G16_11546, 0.0), element(E2_11547, 0.0), Value(s2_11558)}; call(G.mix3_223, undefined, t10394, uint32_t(3)); }); (num(t10395) - (num(ch2_11548) * 0.2)); })), ({ const Value t10396[] = {element(G16_11546, 1.0), element(E2_11547, 1.0), Value(s2_11558)}; call(G.mix3_223, undefined, t10396, uint32_t(3)); })}; invoke(t10392, NM(166), SITE(6726), t10393, uint32_t(2)); }); });
(void)({ const Value t10397 = c2_11432; ({ const Value t10398[] = {Value(({ Value t10400 = ({ const Value t10399[] = {element(t1_11549, 0.0), element(E2_11547, 0.0), Value(s2_11558)}; call(G.mix3_223, undefined, t10399, uint32_t(3)); }); (num(t10400) - (num(ch2_11548) * 0.2)); })), ({ const Value t10401[] = {element(t1_11549, 1.0), element(E2_11547, 1.0), Value(s2_11558)}; call(G.mix3_223, undefined, t10401, uint32_t(3)); })}; invoke(t10397, NM(165), SITE(6727), t10398, uint32_t(2)); }); });
Value X_11559 = ({ const Value t10402[] = {element(S110_11503, 0.0), element(G16_11546, 0.0), Value(s2_11558)}; call(G.mix3_223, undefined, t10402, uint32_t(3)); }); Value Y_11560 = ({ const Value t10403[] = {element(S110_11503, 1.0), element(G16_11546, 1.0), Value(s2_11558)}; call(G.mix3_223, undefined, t10403, uint32_t(3)); });
(void)({ const Value t10404 = c2_11432; ({ const Value t10405[] = {Value((num(X_11559) - (num(ch2_11548) * 0.4))), Y_11560}; invoke(t10404, NM(166), SITE(6728), t10405, uint32_t(2)); }); });
(void)({ const Value t10406 = c2_11432; ({ const Value t10407[] = {Value((num(X_11559) - (num(ch2_11548) * 1.1))), Y_11560}; invoke(t10406, NM(165), SITE(6729), t10407, uint32_t(2)); }); });
}
} }
(void)({ const Value t10408 = c2_11432; invoke(t10408, NM(163), SITE(6730), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10410 = ({ const Value t10409 = get(q2_11438, NM(826), SITE(6731)); !truthy(t10409) ? t10409 : Value(near13_11446); }); !truthy(t10410) ? t10410 : Value(less(w_11450, Value(0.5), 1)); }))) {
{
(void)({ const Value t10411 = c2_11432; invoke(t10411, NM(159), SITE(6732), nullptr, uint32_t(0)); });
(void)({ const Value t10412 = c2_11432; ({ const Value t10413[] = {({ const Value t10414[] = {element(G16_11546, 0.0), element(E2_11547, 0.0), Value(0.9)}; call(G.mix3_223, undefined, t10414, uint32_t(3)); }), ({ const Value t10415[] = {element(G16_11546, 1.0), element(E2_11547, 1.0), Value(0.9)}; call(G.mix3_223, undefined, t10415, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU16_867)}; invoke(t10412, NM(175), SITE(6733), t10413, uint32_t(5)); }); });
(void)({ const Value t10416 = f695(TX(562), o_11437); set(c2_11432, NM(25), t10416, SITE(6734)); t10416; });
(void)({ const Value t10417 = c2_11432; invoke(t10417, NM(161), SITE(6735), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10418 = c2_11432; invoke(t10418, NM(38), SITE(6736), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// filler 30837
Value f835(Value K_12545, Value i_12546, Value me_12547, Value s2_12548, Value len2_12549, Value ahead3_12550) { Globals& G = *now_; if (missing(ahead3_12550)) ahead3_12550 = Value(false); 
if ((!truthy(me_12547) || (!equal(get(me_12547, NM(520), SITE(8388)), TX(657)) && !truthy(({ const bool t13077 = equal(get(me_12547, NM(520), SITE(8389)), TX(658)); !t13077 ? Value(t13077) : get(me_12547, NM(197), SITE(8390)); }))))) {
return null;
}
const Value t13078 = K_12545; needObject(t13078); Value c2_12551 = get(t13078, NM(128), SITE(8391)); double z_12552 = 17.35; const Value t13080 = listOf(({ const Value t13079[] = {len2_12549}; call(G.capOf_1081, undefined, t13079, uint32_t(1)); })); Value x_12553 = element(t13080, 0.0); Value near13_12554 = element(t13080, 1.0); double px3_12555 = ({ Value t13082 = ({ const Value t13081[] = {i_12546, get(me_12547, NM(883), SITE(8392))}; call(G.dockAt_680, undefined, t13081, uint32_t(2)); }); (num(t13082) - num(get(i_12546, NM(77), SITE(8393)))); });
return listed({Value(z_12552), Value(function(w836, "", 0, {K_12545, Value(z_12552), i_12546, s2_12548, x_12553, Value(px3_12555), ahead3_12550, near13_12554, c2_12551, me_12547}, 2))});
}
// function 31011
Value w869(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value K_12626 = c.fn->held_()[1]; const Value P14_12639 = c.fn->held_()[2]; const Value r_12640 = c.fn->held_()[3];  Value B12_12691 = c[0]; 
return ({ const Value t13377 = look7_12638; ({ const Value t13378[] = {K_12626, B12_12691, P14_12639, r_12640}; invoke(t13377, NM(565), SITE(8594), t13378, uint32_t(4)); }); });
}
// function 31017
Value w873(const Call& c) { (void)c;   const Value K_12626 = c.fn->held_()[0];  Value q2_12697 = c[0]; 
return ({ const Value t13399 = ({ const Value t13396 = ({ const Value t13394 = q2_12697; !truthy(t13394) ? t13394 : Value(less(element(q2_12697, 2.0), Value(4.4), 3)); }); !truthy(t13396) ? t13396 : ({ Value t13395 = get(K_12626, NM(275), SITE(8603)); element(t13395, element(q2_12697, 0.0)); }); }); !truthy(t13399) ? t13399 : Value(!truthy(({ const Value t13397 = regex(TX(665), ""); ({ const Value t13398[] = {element(q2_12697, 0.0)}; invoke(t13397, NM(210), SITE(8604), t13398, uint32_t(1)); }); }))); });
}
// function 31642
static Sleeper g924(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12929 = c[0]; 
Value v_12930 = (co_await Each{({ const Value t14344 = S37_12929; ({ const Value t14345[] = {made(SHAPE(192), {TX(932), TX(946), Value((num(({ const Value t14346 = get(get(S37_12929, NM(929), SITE(9117)), NM(861), SITE(9118)); !t14346.none() ? t14346 : Value(0.0); })) - 5.0)), TX(947), TX(948)})}; invoke(t14344, NM(930), SITE(9119), t14345, uint32_t(1)); }); })});
if (!truthy(v_12930)) {
co_return undefined;
}
(void)({ const Value t14347 = S37_12929; ({ const Value t14348[] = {TX(949), Value((-14.0)), v_12930}; invoke(t14347, NM(902), SITE(9120), t14348, uint32_t(3)); }); });
Value l_12931 = ({ const Value t14349[] = {S37_12929, listed({TX(944), TX(721), TX(944), TX(886)}), ({ const Value t14350 = S37_12929; ({ const Value t14351[] = {Value(3.0), Value(4.0)}; invoke(t14350, NM(919), SITE(9121), t14351, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group_1109, undefined, t14349, uint32_t(5)); });
(void)(co_await Each{({ const Value t14352 = S37_12929; ({ Arr* t14353 = array(1); spread(t14353, ({ const Value t14354 = l_12931; ({ const Value t14355[] = {Value(function(w925, "", 2, {v_12930, S37_12929}, 2))}; invoke(t14354, NM(16), SITE(9122), t14355, uint32_t(1)); }); })); const Value t14353r = invoke(t14352, NM(270), SITE(9123), t14353->a, uint32_t(t14353->n)); keep(t14353); t14353r; }); })});
(void)({ const Value t14356 = l_12931; ({ const Value t14357[] = {Value(function(w926, "", 1, {}, 2))}; invoke(t14356, NM(21), SITE(9124), t14357, uint32_t(1)); }); });
for (Walk t14358(l_12931); t14358.next();) { Value a2_12935 = t14358.now();
{
(void)(co_await Each{({ const Value t14359 = a2_12935; ({ const Value t14360[] = {({ const Value t14361 = S37_12929; ({ const Value t14362[] = {TX(950), TX(470), TX(60)}; invoke(t14361, NM(919), SITE(9125), t14362, uint32_t(3)); }); }), ({ const Value t14363 = S37_12929; ({ const Value t14364[] = {Value(2.0), Value(3.0)}; invoke(t14363, NM(115), SITE(9126), t14364, uint32_t(2)); }); })}; invoke(t14359, NM(922), SITE(9127), t14360, uint32_t(2)); }); })});
(void)({ const Value t14365 = S37_12929; ({ const Value t14366[] = {TX(951), Value((-24.0)), a2_12935}; invoke(t14365, NM(902), SITE(9128), t14366, uint32_t(3)); }); });
(void)({ const Value t14367 = TX(546); set(a2_12935, NM(57), t14367, SITE(9129)); t14367; });
(void)({ const Value t14370 = ({ const Value t14368 = S37_12929; ({ const Value t14369[] = {TX(351), TX(952), TX(953), TX(954)}; invoke(t14368, NM(919), SITE(9130), t14369, uint32_t(4)); }); }); set(a2_12935, NM(149), t14370, SITE(9131)); t14370; });
(void)({ const Value t14371 = S37_12929; ({ const Value t14372[] = {({ const Value t14373 = Value(function(w927, "", 0, {a2_12935, S37_12929}, 0)); call(t14373, undefined, nullptr, uint32_t(0)); })}; invoke(t14371, NM(317), SITE(9132), t14372, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t14374 = S37_12929; ({ const Value t14375[] = {Value(function(w928, "", 0, {S37_12929}, 2)), Value(40.0)}; invoke(t14374, NM(935), SITE(9133), t14375, uint32_t(2)); }); })});
(void)({ const Value t14376 = v_12930; invoke(t14376, NM(932), SITE(9134), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t14377 = S37_12929; ({ const Value t14378[] = {Value(1.0)}; invoke(t14377, NM(856), SITE(9135), t14378, uint32_t(1)); }); })});
(void)({ const Value t14379 = v_12930; invoke(t14379, NM(933), SITE(9136), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w924(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g924(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31675
Value w933(const Call& c) { (void)c;     Value a2_12944 = c[0]; 
return Value(({ const double t14439 = (-1.0); set(a2_12944, NM(114), Value(t14439), SITE(9178)); t14439; }));
}
// function 32162
Value w1022(const Call& c) { (void)c;   const Value p_13117 = c.fn->held_()[0]; const Value d_13118 = c.fn->held_()[1];  Value a2_13119 = c[0]; 
return ({ const Value t15476 = a2_13119; ({ const Value t15477[] = {p_13117, Value(4.4), made(SHAPE(183), {d_13118})}; invoke(t15476, NM(922), SITE(9891), t15477, uint32_t(3)); }); });
}
// function 32395
Value w1061(const Call& c) { (void)c;   const Value S37_13192 = c.fn->held_()[0];  Value a2_13196 = c[0]; Value i_13197 = c[1]; 
return ({ const Value t15999 = a2_13196; ({ const Value t16000[] = {add(Value((num(get(S37_13192, NM(7), SITE(10265))) - 1.0)), i_13197), get(S37_13192, NM(108), SITE(10266))}; invoke(t15999, NM(918), SITE(10267), t16000, uint32_t(2)); }); });
}
// function 32473
static Sleeper g1071(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12854 = c.fn->held_()[0]; Value S37_13221 = c[0]; 
Value a2_13222 = ({ const Value t16140 = S37_13221; ({ const Value t16141[] = {({ const Value t16142 = S37_13221; ({ const Value t16143[] = {TX(679), ({ Obj* t16144 = object(2); copyInto(t16144, CREW_12854); t16144->put(NM(653), ({ 0.0; undefined; })); Value{t16144}; })}; invoke(t16142, NM(909), SITE(10358), t16143, uint32_t(2)); }); }), TX(12)}; invoke(t16140, NM(920), SITE(10359), t16141, uint32_t(2)); }); }); Value b_13223 = ({ const Value t16145 = S37_13221; ({ const Value t16146[] = {({ const Value t16147 = S37_13221; ({ const Value t16148[] = {TX(679), ({ Obj* t16149 = object(3); copyInto(t16149, CREW_12854); t16149->put(NM(653), ({ 0.0; undefined; })); t16149->put(NM(143), Value(0.0)); Value{t16149}; })}; invoke(t16147, NM(909), SITE(10360), t16148, uint32_t(2)); }); }), TX(12)}; invoke(t16145, NM(920), SITE(10361), t16146, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16150 = S37_13221; ({ const Value t16151[] = {({ const Value t16152 = a2_13222; ({ const Value t16153[] = {add(get(S37_13221, NM(7), SITE(10362)), Value(0.6)), get(S37_13221, NM(108), SITE(10363)), made(SHAPE(191), {Value(true)})}; invoke(t16152, NM(918), SITE(10364), t16153, uint32_t(3)); }); }), ({ const Value t16154 = b_13223; ({ const Value t16155[] = {Value((num(get(S37_13221, NM(7), SITE(10365))) - 0.6)), get(S37_13221, NM(108), SITE(10366)), made(SHAPE(191), {Value(true)})}; invoke(t16154, NM(918), SITE(10367), t16155, uint32_t(3)); }); })}; invoke(t16150, NM(270), SITE(10368), t16151, uint32_t(2)); }); })});
(void)({ const double t16157 = ({ const double t16156 = 1.0; set(b_13223, NM(114), Value(t16156), SITE(10369)); t16156; }); set(a2_13222, NM(114), Value(t16157), SITE(10370)); t16157; });
(void)(co_await Each{({ const Value t16158 = S37_13221; ({ const Value t16159[] = {({ const Value t16160 = a2_13222; ({ const Value t16161[] = {TX(959), Value(3.0)}; invoke(t16160, NM(922), SITE(10371), t16161, uint32_t(2)); }); }), ({ const Value t16162 = b_13223; ({ const Value t16163[] = {TX(908), Value(3.4)}; invoke(t16162, NM(922), SITE(10372), t16163, uint32_t(2)); }); })}; invoke(t16158, NM(270), SITE(10373), t16159, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16164 = S37_13221; ({ const Value t16165[] = {({ const Value t16166 = a2_13222; ({ const Value t16167[] = {TX(908), Value(3.4)}; invoke(t16166, NM(922), SITE(10374), t16167, uint32_t(2)); }); }), ({ const Value t16168 = b_13223; ({ const Value t16169[] = {TX(908), Value(3.4)}; invoke(t16168, NM(922), SITE(10375), t16169, uint32_t(2)); }); })}; invoke(t16164, NM(270), SITE(10376), t16165, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16170 = a2_13222; ({ const Value t16171[] = {TX(60), Value(1.5)}; invoke(t16170, NM(922), SITE(10377), t16171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16172 = S37_13221; ({ const Value t16173[] = {({ const Value t16174 = a2_13222; ({ const Value t16175[] = {TX(687)}; invoke(t16174, NM(924), SITE(10378), t16175, uint32_t(1)); }); }), ({ const Value t16176 = b_13223; ({ const Value t16177[] = {TX(687)}; invoke(t16176, NM(924), SITE(10379), t16177, uint32_t(1)); }); })}; invoke(t16172, NM(270), SITE(10380), t16173, uint32_t(2)); }); })});
co_return undefined;
}
Value w1071(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1071(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33423
static Sleeper g1183(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13484 = c[0]; 
Value v_13485 = (co_await Each{({ const Value t18233 = S37_13484; ({ const Value t18234[] = {made(SHAPE(241), {TX(932), Value((num(({ const Value t18235[] = {S37_13484}; call(G.door_1111, undefined, t18235, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t18233, NM(930), SITE(11745), t18234, uint32_t(1)); }); })});
if (!truthy(v_13485)) {
co_return undefined;
}
Value l_13486 = listed({({ const Value t18236 = v_13485; ({ const Value t18237[] = {TX(912)}; invoke(t18236, NM(924), SITE(11746), t18237, uint32_t(1)); }); }), ({ const Value t18238 = v_13485; ({ const Value t18239[] = {TX(912), Value(0.7)}; invoke(t18238, NM(924), SITE(11747), t18239, uint32_t(2)); }); })});
(void)({ const Value t18240 = l_13486; ({ const Value t18241[] = {Value(function(w1184, "", 1, {}, 2))}; invoke(t18240, NM(21), SITE(11748), t18241, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18242 = S37_13484; ({ const Value t18243[] = {({ const Value t18244 = element(l_13486, 0.0); ({ const Value t18245[] = {add(get(v_13485, NM(359), SITE(11749)), Value(1.0)), get(v_13485, NM(84), SITE(11750)), made(SHAPE(191), {Value(true)})}; invoke(t18244, NM(918), SITE(11751), t18245, uint32_t(3)); }); }), ({ const Value t18246 = element(l_13486, 1.0); ({ const Value t18247[] = {Value((num(get(v_13485, NM(533), SITE(11752))) - 1.0)), get(v_13485, NM(84), SITE(11753)), made(SHAPE(191), {Value(true)})}; invoke(t18246, NM(918), SITE(11754), t18247, uint32_t(3)); }); })}; invoke(t18242, NM(270), SITE(11755), t18243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18248 = S37_13484; ({ const Value t18249[] = {({ const Value t18250 = element(l_13486, 0.0); ({ const Value t18251[] = {TX(960), Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(960)})}; invoke(t18250, NM(922), SITE(11756), t18251, uint32_t(3)); }); }), ({ const Value t18252 = element(l_13486, 1.0); ({ const Value t18253[] = {TX(735), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t18252, NM(922), SITE(11757), t18253, uint32_t(3)); }); })}; invoke(t18248, NM(270), SITE(11758), t18249, uint32_t(2)); }); })});
(void)({ Value t18255 = element(l_13486, 0.0); ({ const Value t18254 = ({ 0.0; undefined; }); set(t18255, NM(57), t18254, SITE(11759)); t18254; }); });
Value s2_13487 = ({ const Value t18256 = S37_13484; ({ const Value t18257[] = {TX(912), TX(9)}; invoke(t18256, NM(920), SITE(11760), t18257, uint32_t(2)); }); });
(void)({ const Value t18258 = TX(151); set(s2_13487, NM(57), t18258, SITE(11761)); t18258; });
(void)(co_await Each{({ const Value t18259 = s2_13487; ({ const Value t18260[] = {add(get(v_13485, NM(359), SITE(11762)), Value(2.0)), get(v_13485, NM(84), SITE(11763))}; invoke(t18259, NM(918), SITE(11764), t18260, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18261 = S37_13484; ({ const Value t18262[] = {({ const Value t18263 = element(l_13486, 0.0); ({ const Value t18264[] = {TX(1111), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t18263, NM(922), SITE(11765), t18264, uint32_t(3)); }); }), ({ const Value t18265 = s2_13487; ({ const Value t18266[] = {TX(1111), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t18265, NM(922), SITE(11766), t18266, uint32_t(3)); }); })}; invoke(t18261, NM(270), SITE(11767), t18262, uint32_t(2)); }); })});
(void)({ const Value t18267 = TX(151); set(s2_13487, NM(57), t18267, SITE(11768)); t18267; });
(void)({ const Value t18268 = S37_13484; ({ const Value t18269[] = {({ const Value t18270 = s2_13487; ({ const Value t18271[] = {Value(1.0), made(SHAPE(181), {Value(2.0)})}; invoke(t18270, NM(924), SITE(11769), t18271, uint32_t(2)); }); })}; invoke(t18268, NM(317), SITE(11770), t18269, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18272 = S37_13484; ({ const Value t18273[] = {({ const Value t18274 = v_13485; ({ const Value t18275[] = {element(l_13486, 0.0)}; invoke(t18274, NM(931), SITE(11771), t18275, uint32_t(1)); }); }), ({ const Value t18276 = v_13485; ({ const Value t18277[] = {element(l_13486, 1.0), Value(0.6)}; invoke(t18276, NM(931), SITE(11772), t18277, uint32_t(2)); }); })}; invoke(t18272, NM(270), SITE(11773), t18273, uint32_t(2)); }); })});
(void)({ const Value t18278 = v_13485; invoke(t18278, NM(932), SITE(11774), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18279 = S37_13484; ({ const Value t18280[] = {Value(0.8)}; invoke(t18279, NM(856), SITE(11775), t18280, uint32_t(1)); }); })});
(void)({ const Value t18281 = v_13485; invoke(t18281, NM(955), SITE(11776), nullptr, uint32_t(0)); });
Value c2_13488 = (co_await Each{({ const Value t18282[] = {S37_13484, Value((num(({ const Value t18283[] = {S37_13484}; call(G.door_1111, undefined, t18283, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_6062, undefined, t18282, uint32_t(3)); })});
if (truthy(c2_13488)) {
{
Value p_13490 = ({ const Value t18284 = c2_13488; ({ const Value t18285[] = {({ const Value t18286 = S37_13484; invoke(t18286, NM(953), SITE(11777), nullptr, uint32_t(0)); })}; invoke(t18284, NM(924), SITE(11778), t18285, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18287 = p_13490; ({ const Value t18288[] = {add(get(c2_13488, NM(359), SITE(11779)), Value(1.2)), get(c2_13488, NM(84), SITE(11780))}; invoke(t18287, NM(918), SITE(11781), t18288, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18289 = p_13490; ({ const Value t18290[] = {TX(960), Value(3.0), made(SHAPE(104), {TX(960)})}; invoke(t18289, NM(922), SITE(11782), t18290, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18291 = p_13490; ({ const Value t18292[] = {TX(792), Value(2.0)}; invoke(t18291, NM(922), SITE(11783), t18292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18293 = p_13490; ({ const Value t18294[] = {Value(9.0)}; invoke(t18293, NM(360), SITE(11784), t18294, uint32_t(1)); }); })});
(void)({ const Value t18295 = TX(623); set(p_13490, NM(57), t18295, SITE(11785)); t18295; });
(void)(co_await Each{({ const Value t18296 = p_13490; ({ const Value t18297[] = {TX(674), Value(7.0), made(SHAPE(104), {TX(623)})}; invoke(t18296, NM(922), SITE(11786), t18297, uint32_t(3)); }); })});
(void)({ const Value t18298 = ({ 0.0; undefined; }); set(p_13490, NM(57), t18298, SITE(11787)); t18298; });
(void)(co_await Each{({ const Value t18299 = c2_13488; ({ const Value t18300[] = {p_13490}; invoke(t18299, NM(931), SITE(11788), t18300, uint32_t(1)); }); })});
(void)({ const Value t18301 = c2_13488; invoke(t18301, NM(932), SITE(11789), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18302 = S37_13484; ({ const Value t18303[] = {Value(1.4)}; invoke(t18302, NM(856), SITE(11790), t18303, uint32_t(1)); }); })});
(void)({ const Value t18304 = c2_13488; invoke(t18304, NM(933), SITE(11791), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33460
static Sleeper g1185(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13491 = c[0]; 
Value s2_13492 = ({ const Value t18307 = S37_13491; ({ const Value t18308[] = {Value((-1.0)), Value(1.0)}; invoke(t18307, NM(919), SITE(11794), t18308, uint32_t(2)); }); }); Value l_13493 = ({ const Value t18309[] = {S37_13491, listed({TX(684), TX(684)}), Value(2.0), (less(s2_13492, Value(0.0), 1) ? TX(9) : TX(12))}; call(G.group2_1112, undefined, t18309, uint32_t(4)); });
(void)(co_await Each{({ const Value t18310 = S37_13491; ({ Arr* t18311 = array(1); spread(t18311, ({ const Value t18312 = l_13493; ({ const Value t18313[] = {Value(function(w1186, "", 2, {S37_13491, s2_13492}, 2))}; invoke(t18312, NM(16), SITE(11795), t18313, uint32_t(1)); }); })); const Value t18311r = invoke(t18310, NM(270), SITE(11796), t18311->a, uint32_t(t18311->n)); keep(t18311); t18311r; }); })});
(void)({ const Value t18314 = TX(676); set(element(l_13493, 0.0), NM(57), t18314, SITE(11797)); t18314; });
Value h4_13494 = ({ const Value t18315 = S37_13491; ({ const Value t18316[] = {TX(1097), null, made(SHAPE(197), {(less(s2_13492, Value(0.0), 1) ? Value((num(element(get(S37_13491, NM(322), SITE(11798)), 0.0)) - 2.0)) : add(element(get(S37_13491, NM(322), SITE(11799)), 1.0), Value(2.0))), get(S37_13491, NM(108), SITE(11800))})}; invoke(t18315, NM(921), SITE(11801), t18316, uint32_t(3)); }); }); Value g_13495 = ({ const Value t18321 = ({ const Value t18317 = S37_13491; ({ const Value t18318[] = {Value(0.5)}; invoke(t18317, NM(221), SITE(11802), t18318, uint32_t(1)); }); }); !truthy(t18321) ? t18321 : ({ const Value t18319 = S37_13491; ({ const Value t18320[] = {TX(1097), null, made(SHAPE(197), {(less(s2_13492, Value(0.0), 1) ? Value((num(element(get(S37_13491, NM(322), SITE(11803)), 0.0)) - 5.0)) : add(element(get(S37_13491, NM(322), SITE(11804)), 1.0), Value(5.0))), Value((num(get(S37_13491, NM(108), SITE(11805))) - 0.2))})}; invoke(t18319, NM(921), SITE(11806), t18320, uint32_t(3)); }); }); });
(void)({ const Value t18322 = S37_13491; ({ const Value t18323[] = {TX(1097), Value((-8.0)), h4_13494}; invoke(t18322, NM(902), SITE(11807), t18323, uint32_t(3)); }); });
(void)({ const Value t18324 = S37_13491; ({ const Value t18325[] = {({ const Value t18326 = element(l_13493, 0.0); ({ const Value t18327[] = {TX(675), Value(3.0), made(SHAPE(104), {TX(676)})}; invoke(t18326, NM(922), SITE(11808), t18327, uint32_t(3)); }); })}; invoke(t18324, NM(317), SITE(11809), t18325, uint32_t(1)); }); });
if (truthy(g_13495)) {
(void)({ const Value t18328 = S37_13491; ({ const Value t18329[] = {({ const Value t18330 = g_13495; ({ const Value t18331[] = {Value(({ Value t18332 = get(S37_13491, NM(7), SITE(11810)); (num(t18332) - (num(s2_13492) * 3.4)); })), Value((num(get(S37_13491, NM(108), SITE(11811))) - 0.2)), made(SHAPE(181), {Value(2.4)})}; invoke(t18330, NM(918), SITE(11812), t18331, uint32_t(3)); }); })}; invoke(t18328, NM(317), SITE(11813), t18329, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18333 = h4_13494; ({ const Value t18334[] = {Value(({ Value t18335 = get(S37_13491, NM(7), SITE(11814)); (num(t18335) - (num(s2_13492) * 2.0)); })), get(S37_13491, NM(108), SITE(11815)), made(SHAPE(181), {Value(3.0)})}; invoke(t18333, NM(918), SITE(11816), t18334, uint32_t(3)); }); })});
(void)({ const Value t18336 = S37_13491; ({ const Value t18337[] = {TX(986), Value((-8.0)), element(l_13493, 0.0)}; invoke(t18336, NM(902), SITE(11817), t18337, uint32_t(3)); }); });
(void)({ Value t18339 = element(l_13493, 0.0); ({ const Value t18338 = ({ 0.0; undefined; }); set(t18339, NM(57), t18338, SITE(11818)); t18338; }); });
Value b_13496 = ({ const Value t18340 = S37_13491; ({ const Value t18341[] = {TX(321), Value(({ Value t18342 = get(S37_13491, NM(7), SITE(11819)); (num(t18342) - (num(s2_13492) * 0.4)); })), get(S37_13491, NM(108), SITE(11820))}; invoke(t18340, NM(927), SITE(11821), t18341, uint32_t(3)); }); });
(void)({ const Value t18343 = S37_13491; ({ const Value t18344[] = {({ const Value t18345 = S37_13491; ({ Arr* t18346 = array(1); spread(t18346, ({ const Value t18347 = l_13493; ({ const Value t18348[] = {Value(function(w1187, "", 1, {S37_13491, s2_13492}, 2))}; invoke(t18347, NM(16), SITE(11822), t18348, uint32_t(1)); }); })); const Value t18346r = invoke(t18345, NM(270), SITE(11823), t18346->a, uint32_t(t18346->n)); keep(t18346); t18346r; }); })}; invoke(t18343, NM(317), SITE(11824), t18344, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18349 = h4_13494; ({ const Value t18350[] = {Value(({ Value t18351 = get(S37_13491, NM(7), SITE(11825)); (num(t18351) - (num(s2_13492) * 0.8)); })), get(S37_13491, NM(108), SITE(11826)), made(SHAPE(181), {Value(1.4)})}; invoke(t18349, NM(918), SITE(11827), t18350, uint32_t(3)); }); })});
(void)({ const double t18352 = 1.0; set(h4_13494, NM(761), Value(t18352), SITE(11828)); t18352; });
(void)({ const Value t18353 = S37_13491; ({ const Value t18354[] = {TX(1145), Value((-12.0)), h4_13494}; invoke(t18353, NM(902), SITE(11829), t18354, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18355 = S37_13491; ({ const Value t18356[] = {({ const Value t18357 = S37_13491; ({ const Value t18358[] = {Value(6.0), Value(10.0)}; invoke(t18357, NM(115), SITE(11830), t18358, uint32_t(2)); }); })}; invoke(t18355, NM(856), SITE(11831), t18356, uint32_t(1)); }); })});
(void)({ const double t18359 = 0.0; set(h4_13494, NM(761), Value(t18359), SITE(11832)); t18359; });
(void)({ const bool t18360 = true; set(b_13496, NM(928), Value(t18360), SITE(11833)); t18360; });
(void)({ const Value t18361 = S37_13491; ({ const Value t18362[] = {TX(1097), Value((-8.0)), h4_13494}; invoke(t18361, NM(902), SITE(11834), t18362, uint32_t(3)); }); });
Value m3_13497 = ({ const Value t18363 = S37_13491; ({ const Value t18364[] = {TX(907), (less(s2_13492, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t18363, NM(920), SITE(11835), t18364, uint32_t(2)); }); });
(void)({ const Value t18365 = TX(626); set(m3_13497, NM(57), t18365, SITE(11836)); t18365; });
(void)(co_await Each{({ const Value t18366 = m3_13497; ({ const Value t18367[] = {({ Value t18368 = get(S37_13491, NM(7), SITE(11837)); add(t18368, Value((num(s2_13492) * 2.4))); }), get(S37_13491, NM(108), SITE(11838))}; invoke(t18366, NM(918), SITE(11839), t18367, uint32_t(2)); }); })});
(void)({ const Value t18369 = S37_13491; ({ const Value t18370[] = {TX(1053), Value((-10.0)), m3_13497}; invoke(t18369, NM(902), SITE(11840), t18370, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18371 = m3_13497; ({ const Value t18372[] = {TX(790), Value(1.6), made(SHAPE(183), {Value((-num(s2_13492)))})}; invoke(t18371, NM(922), SITE(11841), t18372, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18373 = S37_13491; ({ const Value t18374[] = {({ const Value t18375 = m3_13497; ({ const Value t18376[] = {TX(627), Value(3.0), made(SHAPE(183), {Value((-num(s2_13492)))})}; invoke(t18375, NM(922), SITE(11842), t18376, uint32_t(3)); }); }), ({ const Value t18377 = Value(function(w1188, "", 0, {h4_13494, s2_13492, S37_13491}, 0)); call(t18377, undefined, nullptr, uint32_t(0)); }), (truthy(g_13495) ? ({ const Value t18378 = Value(function(w1189, "", 0, {g_13495, s2_13492, S37_13491}, 0)); call(t18378, undefined, nullptr, uint32_t(0)); }) : ({ const Value t18379 = S37_13491; ({ const Value t18380[] = {Value(0.0)}; invoke(t18379, NM(856), SITE(11843), t18380, uint32_t(1)); }); }))}; invoke(t18373, NM(270), SITE(11844), t18374, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18381 = m3_13497; ({ const Value t18382[] = {TX(682), Value(3.0)}; invoke(t18381, NM(922), SITE(11845), t18382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18383 = m3_13497; ({ const Value t18384[] = {s2_13492}; invoke(t18383, NM(924), SITE(11846), t18384, uint32_t(1)); }); })});
co_return undefined;
}
Value w1185(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1185(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 33987
static Sleeper g1249(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13623 = c[0]; Value l_13624 = c[1]; Value T4_13625 = c[2]; 
if (truthy(get(S37_13623, NM(966), SITE(12479)))) {
co_return undefined;
}
(void)({ const bool t19314 = true; set(S37_13623, NM(966), Value(t19314), SITE(12480)); t19314; });
Value k_13626 = (equal(get(get(S37_13623, NM(939), SITE(12485)), NM(78), SITE(12486)), TX(33)) ? TX(563) : (equal(get(get(S37_13623, NM(939), SITE(12483)), NM(78), SITE(12484)), TX(53)) ? TX(871) : (equal(get(get(S37_13623, NM(939), SITE(12481)), NM(78), SITE(12482)), TX(70)) ? TX(1028) : TX(997)))); Value b_13627 = ({ const Value t19315 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t19316[] = {Value(function(w1250, "", 1, {S37_13623, k_13626, T4_13625}, 2))}; invoke(t19315, NM(16), SITE(12487), t19316, uint32_t(1)); }); });
(void)({ const Value t19317 = b_13627; ({ const Value t19318[] = {Value(function(w1251, "", 2, {S37_13623, k_13626, T4_13625}, 2))}; invoke(t19317, NM(21), SITE(12488), t19318, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19319 = element(l_13624, 0.0); ({ const Value t19320[] = {TX(935), Value(1.6), made(SHAPE(104), {TX(676)})}; invoke(t19319, NM(922), SITE(12489), t19320, uint32_t(3)); }); })});
co_return undefined;
}
Value w1249(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1249(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// spline 44131
Value f1568(Value p_15143, Value q2_15144, Value ring6_15145) { Globals& G = *now_; 
double n3_15146 = (num(lengthOf(q2_15144, SITE(16479))) - 1.0); Value h4_15147 = Value(array());
{ double i_15148 = 0.0;
for (; (i_15148 < n3_15146); (i_15148 = (i_15148 + 1.0))) {
(void)({ const Value t25137 = h4_15147; ({ const Value t25138[] = {Value(({ const double t25142 = Jpow(({ double t25141 = ({ Value t25139 = get(element(q2_15144, (i_15148 + 1.0)), NM(7), SITE(16480)); (num(t25139) - num(get(element(q2_15144, i_15148), NM(7), SITE(16481)))); }); Jhypot(t25141, ({ Value t25140 = get(element(q2_15144, (i_15148 + 1.0)), NM(8), SITE(16482)); (num(t25140) - num(get(element(q2_15144, i_15148), NM(8), SITE(16483)))); })); }), 0.7); truthy(t25142) ? t25142 : 0.000001; }))}; invoke(t25137, NM(2), SITE(16484), t25138, uint32_t(1)); }); });
} }
if (truthy(ring6_15145)) {
{
double k_15149 = Jmin(3.0, n3_15146); Value a2_15150 = Value(array());
{ double i_15151 = (-k_15149);
for (; (i_15151 <= (n3_15146 + k_15149)); (i_15151 = (i_15151 + 1.0))) {
(void)({ const Value t25144 = a2_15150; ({ const Value t25145[] = {element(q2_15144, Jmod((i_15151 + (n3_15146 * 4.0)), n3_15146))}; invoke(t25144, NM(2), SITE(16485), t25145, uint32_t(1)); }); });
} }
(void)({ const Value t25146 = G.spline_6115; ({ const Value t25147[] = {p_15143, a2_15150, Value(k_15149), Value((n3_15146 + k_15149))}; invoke(t25146, NM(371), SITE(16486), t25147, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t25148 = G.spline_6115; ({ const Value t25149[] = {p_15143, q2_15144, Value(0.0), Value(n3_15146), h4_15147}; invoke(t25148, NM(371), SITE(16487), t25149, uint32_t(5)); }); });
return undefined;
}
Value w1568(const Call& c) { (void)c;  return Value(f1568(c[0], c[1], c[2])); }
// function 44921
Value w1649(const Call& c) { (void)c;   const Value p_15571 = c.fn->held_()[0]; const Value tone3_15581 = c.fn->held_()[1]; const Value ctx_15563 = c.fn->held_()[2];  Value c2_15686 = c[0]; Value n3_15687 = c[1]; 
return ({ const Value t26388 = element(p_15571, add(TX(173), n3_15687)); !truthy(t26388) ? t26388 : ({ ({ const Value t26384 = ({ const Value t26383[] = {c2_15686}; call(tone3_15581, undefined, t26383, uint32_t(1)); }); set(ctx_15563, NM(158), t26384, SITE(17421)); t26384; }); ({ const double t26385 = 1.5; set(ctx_15563, NM(162), Value(t26385), SITE(17422)); t26385; }); (({ const Value t26386 = ctx_15563; ({ const Value t26387[] = {element(p_15571, add(TX(173), n3_15687))}; invoke(t26386, NM(163), SITE(17423), t26387, uint32_t(1)); }); })); }); });
}
// turned3 45432
Value f1670(double x2_15816, double y2_15817, double r_15818, Value L3_15819, Value ctx_15563, Value tone3_15581) { 
Value z_15820 = ({ const Value t27028 = ctx_15563; ({ const Value t27029[] = {Value(x2_15816), Value(y2_15817), Value(0.0), Value(x2_15816), Value(y2_15817), Value(r_15818)}; invoke(t27028, NM(42), SITE(17910), t27029, uint32_t(6)); }); });
(void)({ const Value t27030 = L3_15819; ({ const Value t27031[] = {Value(function(w1671, "", 1, {z_15820, tone3_15581}, 2))}; invoke(t27030, NM(21), SITE(17911), t27031, uint32_t(1)); }); });
return z_15820;
}
// function 45940
Value w1691(const Call& c) { (void)c;   const Value ctx_15563 = c.fn->held_()[0]; const Value rgb10_15601 = c.fn->held_()[1]; const Value base10_15591 = c.fn->held_()[2]; const double fin2_15578 = num(c.fn->held_()[3]); const double u_15589 = num(c.fn->held_()[4]);  Value q2_15939 = c[0]; 
return f1655(q2_15939, 0.0, ctx_15563, rgb10_15601, base10_15591, fin2_15578, u_15589);
}
// cyl2 51964
Value f1778(double a2_17070, Value p_17066, Value hot3_17068, Value s2_17067) { Globals& G = *now_; 
double c2_17071 = std::cos(a2_17070); double z_17072 = std::fabs(std::sin(a2_17070)); double y02_17073 = (0.2 * c2_17071); double y12_17074 = (0.62 * c2_17071); double w_17075 = 0.13; double lo_17076 = (Jmin(y02_17073, y12_17074) - ((w_17075 * z_17072) * 0.8)); double hi_17077 = (Jmax(y02_17073, y12_17074) + ((w_17075 * z_17072) * 0.8)); Value G16_17078 = ({ const Value t29447 = p_17066; ({ const Value t29448[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1658)}), listed({Value(0.45), TX(1680)}), listed({Value(1.0), TX(1679)})}; invoke(t29447, NM(236), SITE(19216), t29448, uint32_t(7)); }); });
(void)({ const Value t29449 = p_17066; ({ const Value t29450[] = {Value((-0.13)), Value(lo_17076), Value(0.26), Value((hi_17077 - lo_17076)), G16_17078, G.INK4_1561, Value(0.02)}; invoke(t29449, NM(126), SITE(19217), t29450, uint32_t(7)); }); });
{ double y_17079 = (lo_17076 + 0.02);
for (; (y_17079 < hi_17077); (void)(y_17079 = (y_17079 + 0.026))) {
(void)({ const Value t29452 = p_17066; ({ const Value t29453[] = {listed({listed({Value((-0.135)), Value(y_17079)}), listed({Value(0.135), Value(y_17079)})}), TX(1672), Value(0.007)}; invoke(t29452, NM(183), SITE(19218), t29453, uint32_t(3)); }); });
} }
if (less(hot3_17068, Value(0.02), 1)) {
(void)({ const Value t29454 = p_17066; ({ const Value t29455[] = {Value((num(hot3_17068) * 0.55)), Value(function(w1779, "", 1, {Value(lo_17076), Value(hi_17077)}, 2))}; invoke(t29454, NM(984), SITE(19219), t29455, uint32_t(2)); }); });
}
if ((z_17072 > 0.7)) {
{
(void)({ const Value t29456 = p_17066; ({ const Value t29457[] = {Value(0.0), Value(((lo_17076 + hi_17077) / 2.0)), Value(0.085), TX(1681)}; invoke(t29456, NM(112), SITE(19220), t29457, uint32_t(4)); }); });
for (Walk t29458(listed({Value((-1.0)), Value(1.0)})); t29458.next();) { Value d_17081 = t29458.now();
(void)({ const Value t29459 = p_17066; ({ const Value t29460[] = {Value(((num(d_17081) * 0.075) - 0.04)), Value((((lo_17076 + hi_17077) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1656), G.INK4_1561, Value(0.02)}; invoke(t29459, NM(126), SITE(19221), t29460, uint32_t(7)); }); });
}
}
} else {
{
double q2_17082 = ((c2_17071 > 0.0) ? hi_17077 : lo_17076);
(void)({ const Value t29461 = p_17066; ({ const Value t29462[] = {Value((-0.11)), Value((q2_17082 - ((c2_17071 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1656), G.INK4_1561, Value(0.015)}; invoke(t29461, NM(126), SITE(19222), t29462, uint32_t(7)); }); });
(void)({ const Value t29463 = p_17066; ({ const Value t29464[] = {Value(0.01), Value((q2_17082 - ((c2_17071 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1656), G.INK4_1561, Value(0.015)}; invoke(t29463, NM(126), SITE(19223), t29464, uint32_t(7)); }); });
(void)({ const Value t29465 = p_17066; ({ const Value t29466[] = {listed({listed({Value(0.12), Value(((c2_17071 > 0.0) ? lo_17076 : hi_17077))}), listed({Value(0.1), Value(q2_17082)})}), TX(1673), Value(0.014)}; invoke(t29465, NM(183), SITE(19224), t29466, uint32_t(3)); }); });
}
}
if (((c2_17071 < 0.0) && !equal(get(s2_17067, NM(1274), SITE(19225)), Value(0.0)))) {
{
(void)({ const Value t29467 = p_17066; ({ const Value t29468[] = {Value((-0.12)), Value((lo_17076 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1564, Value(0.0)}; invoke(t29467, NM(126), SITE(19226), t29468, uint32_t(6)); }); });
(void)({ const Value t29469 = p_17066; ({ const Value t29470[] = {Value((-0.04)), Value((lo_17076 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1565, Value(0.0)}; invoke(t29469, NM(126), SITE(19227), t29470, uint32_t(6)); }); });
(void)({ const Value t29471 = p_17066; ({ const Value t29472[] = {Value((-0.13)), Value((lo_17076 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1564, Value(0.0)}; invoke(t29471, NM(126), SITE(19228), t29472, uint32_t(6)); }); });
}
}
return undefined;
}
// Yb 52357
double f1802(Value e_17196, Value X_17197, Value q2_17130, double mid5_17156, Value dip2_17155, Value sd_17153) { Globals& G = *now_; 
return ({ double t29939 = ({ double t29936 = ({ double t29935 = (num(e_17196) * 1.35); (t29935 + (0.7 * num(({ const Value t29934[] = {get(q2_17130, NM(110), SITE(19441)), e_17196}; call(G.hash_226, undefined, t29934, uint32_t(2)); })))); }); (t29936 + ((num(X_17197) - mid5_17156) * num(dip2_17155))); }); (t29939 + (0.5 * num(({ const Value t29937[] = {sd_17153, Value(995.0), Value(({ double t29938 = (num(X_17197) / 14.0); (t29938 + (num(e_17196) * 0.3)); }))}; call(G.noise_227, undefined, t29937, uint32_t(3)); })))); });
}
// grow3 52590
Value f1821(double i_17406, Value sd_17387, double n3_17359, Value G16_17386, Value world_17369, Value RG_17377, Value z_17360, Value z2_17361, Value land_17370, Value seaNow_17384, Value rill_17385) { Globals& G = *now_; 
double X_17407 = (num(add(Value(i_17406), ({ const Value t30111[] = {sd_17387, Value((1200.0 + n3_17359)), Value(i_17406)}; call(G.hash_226, undefined, t30111, uint32_t(3)); }))) * num(G16_17386)); const Value t30114 = listOf(({ const Value t30112 = world_17369; ({ const Value t30113[] = {Value(X_17407)}; invoke(t30112, NM(400), SITE(19535), t30113, uint32_t(1)); }); })); Value ka_17408 = element(t30114, 0.0); Value kb_17409 = element(t30114, 1.0); Value t_17410 = element(t30114, 2.0); Value R3_17411 = element(RG_17377, (less(({ const Value t30115[] = {sd_17387, Value((1220.0 + n3_17359)), Value(i_17406)}; call(G.hash_226, undefined, t30115, uint32_t(3)); }), t_17410, 0) ? kb_17409 : ka_17408));
if (truthy(({ const Value t30116 = get(R3_17411, NM(99), SITE(19536)); truthy(t30116) ? t30116 : get(R3_17411, NM(1290), SITE(19537)); }))) {
return null;
}
double u_17412 = (0.06 + (0.88 * num(({ const Value t30117[] = {sd_17387, Value((1240.0 + n3_17359)), Value(i_17406)}; call(G.hash_226, undefined, t30117, uint32_t(3)); })))); Value zz_17413 = ({ const Value t30118[] = {z_17360, z2_17361, Value(u_17412)}; call(G.mix3_223, undefined, t30118, uint32_t(3)); });
if (truthy(({ const Value t30123 = ({ const Value t30119 = get(land_17370, NM(334), SITE(19538)); ({ const Value t30120[] = {Value(X_17407), zz_17413}; invoke(t30119, NM(488), SITE(19539), t30120, uint32_t(2)); }); }); truthy(t30123) ? t30123 : Value(less(({ const Value t30121 = land_17370; ({ const Value t30122[] = {Value(X_17407), zz_17413}; invoke(t30121, NM(306), SITE(19540), t30122, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_17415 = ({ const Value t30124 = land_17370; ({ const Value t30125[] = {Value(X_17407), z_17360}; invoke(t30124, NM(53), SITE(19541), t30125, uint32_t(2)); }); }); Value h22_17416 = f1822(X_17407, z2_17361, world_17369, land_17370);
if (truthy(({ const Value t30128 = ({ const Value t30126 = seaNow_17384; !truthy(t30126) ? t30126 : Value((Jmin(num(h1_17415), num(h22_17416)) < 2.0)); }); truthy(t30128) ? t30128 : ({ const Value t30127 = rill_17385; !truthy(t30127) ? t30127 : Value(less(Value(Jmin(num(h1_17415), num(h22_17416))), add(rill_17385, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_17417 = ({ const Value t30129[] = {R3_17411}; call(G.bears_1598, undefined, t30129, uint32_t(1)); }); Value r_17418 = ({ const Value t30130[] = {sd_17387, Value((1260.0 + n3_17359)), Value(i_17406)}; call(G.hash_226, undefined, t30130, uint32_t(3)); }); Value k_17419 = (less(r_17418, element(q2_17417, 0.0), 0) ? TX(1742) : (less(r_17418, ({ Value t30136 = element(q2_17417, 0.0); add(t30136, element(q2_17417, 1.0)); }), 0) ? TX(89) : (less(r_17418, ({ Value t30135 = ({ Value t30134 = element(q2_17417, 0.0); add(t30134, element(q2_17417, 1.0)); }); add(t30135, element(q2_17417, 2.0)); }), 0) ? TX(1743) : (less(r_17418, ({ Value t30133 = ({ Value t30132 = ({ Value t30131 = element(q2_17417, 0.0); add(t30131, element(q2_17417, 1.0)); }); add(t30132, element(q2_17417, 2.0)); }); add(t30133, element(q2_17417, 3.0)); }), 0) ? TX(153) : null)))); double W8_17420 = (5.0 + (15.0 * Jpow(num(({ const Value t30137[] = {sd_17387, Value((1280.0 + n3_17359)), Value(i_17406)}; call(G.hash_226, undefined, t30137, uint32_t(3)); })), 2.0))); Value e_17421 = ({ const Value t30138 = land_17370; ({ const Value t30139[] = {Value((X_17407 + W8_17420)), z_17360}; invoke(t30138, NM(53), SITE(19542), t30139, uint32_t(2)); }); }); Value e2_17422 = f1822((X_17407 + W8_17420), z2_17361, world_17369, land_17370);
return made(SHAPE(335), {Value(X_17407), Value(u_17412), zz_17413, listed({h1_17415, h22_17416}), listed({e_17421, e2_17422}), k_17419, Value(W8_17420), Value((less(({ const Value t30140[] = {sd_17387, Value(1300.0), Value(((X_17407 / 60.0) + (n3_17359 * 5.0)))}; call(G.noise_227, undefined, t30140, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t30141[] = {sd_17387, Value((1310.0 + n3_17359)), Value(i_17406)}; call(G.hash_226, undefined, t30141, uint32_t(3)); }), Value(i_17406)});
}
// glint 54307
Value f1966(Value K_18513, Value x_18514, double y_18515, double m3_18516, Value a2_18517) { 
const Value t31994 = K_18513; needObject(t31994); Value c2_18518 = get(t31994, NM(128), SITE(20561)); Value css12_18519 = get(t31994, NM(233), SITE(20562)); Value LAMP7_18520 = get(t31994, NM(1330), SITE(20563)); Value WHITE32_18521 = get(t31994, NM(1023), SITE(20564)); double dim12_18522 = (1.0 - (0.6 * num(({ const Value t31995 = get(K_18513, NM(1331), SITE(20565)); truthy(t31995) ? t31995 : Value(0.0); })))); double r_18523 = ((1.5 * m3_18516) * (0.6 + (0.4 * dim12_18522))); Value g_18524 = ({ const Value t31996 = c2_18518; ({ const Value t31997[] = {x_18514, Value(y_18515), Value(0.0), x_18514, Value(y_18515), Value(r_18523)}; invoke(t31996, NM(42), SITE(20566), t31997, uint32_t(6)); }); });
(void)({ const Value t31998 = g_18524; ({ const Value t31999[] = {Value(0.0), ({ const Value t32000[] = {WHITE32_18521, Value((0.95 * num(a2_18517)))}; call(css12_18519, undefined, t32000, uint32_t(2)); })}; invoke(t31998, NM(43), SITE(20567), t31999, uint32_t(2)); }); });
(void)({ const Value t32001 = g_18524; ({ const Value t32002[] = {Value(0.14), ({ const Value t32003[] = {LAMP7_18520, Value(((0.6 * num(a2_18517)) * dim12_18522))}; call(css12_18519, undefined, t32003, uint32_t(2)); })}; invoke(t32001, NM(43), SITE(20568), t32002, uint32_t(2)); }); });
(void)({ const Value t32004 = g_18524; ({ const Value t32005[] = {Value(0.5), ({ const Value t32006[] = {LAMP7_18520, Value(((0.12 * num(a2_18517)) * dim12_18522))}; call(css12_18519, undefined, t32006, uint32_t(2)); })}; invoke(t32004, NM(43), SITE(20569), t32005, uint32_t(2)); }); });
(void)({ const Value t32007 = g_18524; ({ const Value t32008[] = {Value(1.0), ({ const Value t32009[] = {LAMP7_18520, Value(0.0)}; call(css12_18519, undefined, t32009, uint32_t(2)); })}; invoke(t32007, NM(43), SITE(20570), t32008, uint32_t(2)); }); });
(void)({ const Value t32010 = g_18524; set(c2_18518, NM(25), t32010, SITE(20571)); t32010; });
(void)({ const Value t32011 = c2_18518; ({ const Value t32012[] = {Value((num(x_18514) - r_18523)), Value((y_18515 - r_18523)), Value((2.0 * r_18523)), Value((2.0 * r_18523))}; invoke(t32011, NM(44), SITE(20572), t32012, uint32_t(4)); }); });
return undefined;
}
// r 56684
Value f2066(Value n3_19584, Value a2_19585, Value i_19567) { Globals& G = *now_; if (missing(a2_19585)) a2_19585 = Value(0.0); 
return ({ const Value t35798[] = {get(i_19567, NM(106), SITE(22991)), n3_19584, a2_19585}; call(G.hash_226, undefined, t35798, uint32_t(3)); });
}
Value w2066(const Call& c) { (void)c; const Value i_19567 = c.fn->held_()[0]; return Value(f2066(c[0], c[1], i_19567)); }
// little_ 57239
Value f2088(Value q2_19772, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* land_18591, Box* line8_18668, Box* airy2_18670, Box* tone3_18672, Box* L3_18630, Box* c2_18573, Box* SOFT8_18633, Box* herd_18781, Box* time_18588, Box* here3_18601, Box* dust2_18782, Box* veh_18823, Box* turn5_18590, Box* white2_18624, Box* blinkOn_18783, Box* folk3_18777, Box* looks_18776, Box* RG_18587, Box* v_18583, Box* s2_18596, Box* frost_18662, Box* LEAFS2_18657, Box* stroll2_18778, Value st4_18576, Box* carX_18604, Box* yh_18606, Box* H0_18603, Box* keep4_18683, Box* big3_18676, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* lives_18773, Box* animal_18779, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* WX_18631, Box* note2_18677, Box* rests_18577, Box* gone__18589, Box* snowy7_18661, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { Globals& G = *now_; 
const Value t36007 = q2_19772; needObject(t36007); Value z_19773 = get(t36007, NM(108), SITE(23093)); Value r_19774 = get(t36007, NM(126), SITE(23094)); Value name_19775 = get(t36007, NM(64), SITE(23095)); double m3_19776 = (num(f3_18594->v) / num(add(z_19773, dz_18586->v))); Value X_19777 = get(q2_19772, NM(77), SITE(23096)); Value at14_19778 = Value(function(w2089, "at14", 1, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), z_19773, Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2)); Value ink_19779 = ({ const Value t36008[] = {line8_18668->v, Value((0.66 * (1.0 - (f2234(z_19773, st4_18576, here3_18601) * 0.8))))}; call(G.css2_1628, undefined, t36008, uint32_t(2)); }); Value fill_19780 = Value(function(w2090, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_19773, Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); const Value t36010 = listOf((truthy(({ const bool t36009 = less(z_19773, Value(52.0), 3); !t36009 ? Value(t36009) : element(G.SPAN2_1733, name_19775); })) ? listed({f2216(X_19777, z_19773, carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(f2064(name_19775, X_19777, z_19773, st4_18576, land_18591), z_19773, yh_18606, H0_18603, f3_18594, dz_18586) + 1.0))}) : f2089(X_19777, PX_18609, z_19773, PY_18610, world_18575, land_18591, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603))); Value x_19781 = element(t36010, 0.0); Value y_19782 = element(t36010, 1.0);
(void)({ const Value t36011 = c2_18573->v; invoke(t36011, NM(31), SITE(23097), nullptr, uint32_t(0)); });
Value shade8_19783 = Value(function(w2091, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(m3_19776)}, 2)); Value put6_19784 = Value(function(w2092, "put6", 4, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(m3_19776), ink_19779, fill_19780, Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_19773, Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); Value field4_19785 = Value(function(w2093, "field4", 1, {z_19773, world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0)}, 2)); Value own9_19786 = ({ Value t36013; t36013 = ({ const Value t36014 = get(get(world_18575, NM(78), SITE(23098)), NM(1434), SITE(23099)); if (t36014.none()) goto L36012; element(t36014, name_19775); }); L36012: t36013; });
if (truthy(own9_19786)) {
(void)({ const Value t36015[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), q2_19772, made(SHAPE(392), {x_19781, y_19782, Value(m3_19776), X_19777, z_19773, r_19774, at14_19778, ink_19779, fill_19780, shade8_19783, put6_19784, field4_19785})}; call(own9_19786, undefined, t36015, uint32_t(3)); });
} else {
if (equal(name_19775, TX(1795))) {
{
double n3_19801 = double(i32((4.0 + (num(({ const Value t36016[] = {Value(1.0)}; call(r_19774, undefined, t36016, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_19802 = 0.0;
for (; (j_19802 < n3_19801); (j_19802 = (j_19802 + 1.0))) {
{
const Value t36020 = listOf(f2089(({ Value t36019 = add(X_19777, Value(((j_19802 - (n3_19801 / 2.0)) * 7.0))); add(t36019, Value((4.0 * num(({ const Value t36018[] = {Value(971.0), Value(j_19802), get(q2_19772, NM(110), SITE(23100))}; call(G.hash_226, undefined, t36018, uint32_t(3)); }))))); }), PX_18609, z_19773, PY_18610, world_18575, land_18591, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x12_19803 = element(t36020, 0.0); Value y12_19804 = element(t36020, 1.0);
bool side7_19805 = less(({ const Value t36021[] = {Value(972.0), Value(j_19802), get(q2_19772, NM(110), SITE(23101))}; call(G.hash_226, undefined, t36021, uint32_t(3)); }), Value(0.45), 0); Value straw_19806 = ({ Value t36022 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t36022, double(i32(j_19802) & i32(1.0))); });
(void)f2091(x12_19803, y12_19804, Value((side7_19805 ? 0.75 : 0.7)), L3_18630, SOFT8_18633, c2_18573, m3_19776);
(void)f2092((side7_19805 ? TX(1796) : TX(1797)), x12_19803, y12_19804, straw_19806, undefined, c2_18573, m3_19776, ink_19779, fill_19780, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601);
}
} }
}
} else {
if (truthy(element(G.HERD_1743, name_19775))) {
(void)f2104(q2_19772, name_19775, undefined, L3_18630, c2_18573, WX_18631, here3_18601, time_18588, s2_18596, v_18583, land_18591, animal_18779, lampK_18640, glare_18647, PX_18609, PY_18610, f3_18594, dz_18586, note2_18677, box10_18574, right_18608, world_18575, tone3_18672, airy2_18670, line8_18668, carX_18604, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
} else {
if (equal(name_19775, TX(1798))) {
{
double T5_19807 = 66.0; double u_19808 = Jmod(num(({ double t36024 = (num(time_18588->v) / T5_19807); add(Value(t36024), ({ const Value t36023[] = {Value(1.0)}; call(r_19774, undefined, t36023, uint32_t(1)); })); })), 2.0); double on13_19809 = ((u_19808 < 1.0) ? u_19808 : (2.0 - u_19808)); double dir_19810 = ((u_19808 < 1.0) ? 1.0 : (-1.0)); double X13_19811 = ((num(X_19777) - 90.0) + (180.0 * on13_19809));
if (less(get(here3_18601->v, NM(488), SITE(23102)), Value(0.3), 0)) {
(void)f2106(Value((X13_19811 - (dir_19810 * 2.5))), field4_19785, z_19773, Value(dir_19810), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_18594, dz_18586, time_18588, c2_18573, PX_18609, PY_18610, tone3_18672, L3_18630, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, ground5_18665, airy2_18670, st4_18576);
}
(void)f2178(made(SHAPE(393), {(less(({ const Value t36025[] = {Value(3.0)}; call(r_19774, undefined, t36025, uint32_t(1)); }), Value(0.5), 0) ? TX(1799) : TX(1798)), (less(({ const Value t36026[] = {Value(3.0)}; call(r_19774, undefined, t36026, uint32_t(1)); }), Value(0.5), 0) ? TX(1800) : TX(2)), Value(X13_19811), Value(dir_19810), Value(2.7), Value(5.0), (less(({ const Value t36027[] = {Value(2.0)}; call(r_19774, undefined, t36027, uint32_t(1)); }), Value(0.5), 0) ? TX(1801) : TX(1802)), Value((180.0 * on13_19809)), Value(1.0)}), z_19773, field4_19785, undefined, note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
}
} else {
if (equal(name_19775, TX(1794))) {
{
double u_19812 = Jmod(num(({ double t36029 = (num(time_18588->v) / 95.0); add(Value(t36029), ({ const Value t36028[] = {Value(1.0)}; call(r_19774, undefined, t36028, uint32_t(1)); })); })), 2.0); double dir_19813 = ((u_19812 < 1.0) ? 1.0 : (-1.0)); double X13_19814 = (num(add(X_19777, Value((((u_19812 < 1.0) ? u_19812 : (2.0 - u_19812)) * 640.0)))) - 320.0);
(void)f2106(Value((X13_19814 - (dir_19813 * 2.0))), field4_19785, z_19773, Value(dir_19813), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_18594, dz_18586, time_18588, c2_18573, PX_18609, PY_18610, tone3_18672, L3_18630, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, ground5_18665, airy2_18670, st4_18576);
(void)f2178(made(SHAPE(394), {TX(1284), Value(X13_19814), Value(dir_19813), Value(6.7), Value(5.2), TX(1803), Value((640.0 * ((u_19812 < 1.0) ? u_19812 : (2.0 - u_19812))))}), z_19773, field4_19785, undefined, note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
}
} else {
if (equal(name_19775, TX(967))) {
{
double u_19815 = Jmod(num(({ Value t36031 = add(TX(967), Value(double(i32((num(({ const Value t36030[] = {Value(1.0)}; call(r_19774, undefined, t36030, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2215(t36031, Value((1.2 + (0.35 * num(get(here3_18601->v, NM(319), SITE(23103)))))), gone__18589); })), 340.0); const Value t36032 = listOf(f2089(Value((num(add(X_19777, Value(170.0))) - u_19815)), PX_18609, z_19773, PY_18610, world_18575, land_18591, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x12_19816 = element(t36032, 0.0); Value y12_19817 = element(t36032, 1.0);
if (less(get(here3_18601->v, NM(488), SITE(23104)), Value(0.3), 0)) {
{
double hop2_19818 = (std::fabs(std::sin((u_19815 * 1.1))) * 0.45); double R3_19819 = (0.45 * m3_19776);
(void)f2091(x12_19816, y12_19817, Value((0.42 * (1.0 - (0.5 * hop2_19818)))), L3_18630, SOFT8_18633, c2_18573, m3_19776);
(void)({ const Value t36033 = c2_18573->v; ({ const Value t36034[] = {x12_19816, Value(((num(y12_19817) - (hop2_19818 * m3_19776)) - R3_19819))}; invoke(t36033, NM(180), SITE(23105), t36034, uint32_t(2)); }); });
(void)({ const Value t36035 = c2_18573->v; ({ const Value t36036[] = {Value(((-u_19815) / 0.45))}; invoke(t36035, NM(556), SITE(23106), t36036, uint32_t(1)); }); });
(void)({ Value t36038 = c2_18573->v; ({ const Value t36037 = f2090(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t36038, NM(158), t36037, SITE(23107)); t36037; }); });
(void)({ const double t36039 = 0.8; set(c2_18573->v, NM(162), Value(t36039), SITE(23108)); t36039; });
(void)({ const Value t36040 = c2_18573->v; invoke(t36040, NM(159), SITE(23109), nullptr, uint32_t(0)); });
{ double j_19820 = 0.0;
for (; (j_19820 < 7.0); (j_19820 = (j_19820 + 1.0))) {
{
double a2_19821 = (j_19820 * 0.9);
(void)({ const Value t36042 = c2_18573->v; ({ const Value t36043[] = {Value((std::cos(a2_19821) * R3_19819)), Value((std::sin(a2_19821) * R3_19819))}; invoke(t36042, NM(166), SITE(23110), t36043, uint32_t(2)); }); });
(void)({ const Value t36044 = c2_18573->v; ({ const Value t36045[] = {Value(((std::sin(j_19820) * R3_19819) * 0.7)), Value(((std::cos((j_19820 * 2.0)) * R3_19819) * 0.7)), Value((std::cos((a2_19821 + 2.4)) * R3_19819)), Value((std::sin((a2_19821 + 2.4)) * R3_19819))}; invoke(t36044, NM(212), SITE(23111), t36045, uint32_t(4)); }); });
}
} }
(void)({ const Value t36046 = c2_18573->v; ({ const Value t36047[] = {Value(0.0), Value(0.0), Value((R3_19819 * 0.9)), Value(0.0), Value(G.TAU33_1691)}; invoke(t36046, NM(175), SITE(23112), t36047, uint32_t(5)); }); });
(void)({ const Value t36048 = c2_18573->v; invoke(t36048, NM(163), SITE(23113), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_19775, TX(1804))) {
{
(void)f2091(x_19781, y_19782, Value(3.0), L3_18630, SOFT8_18633, c2_18573, m3_19776);
(void)f2092(TX(1804), x_19781, y_19782, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_18573, m3_19776, ink_19779, fill_19780, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601);
double a2_19822 = (std::sin(({ double t36050 = (num(time_18588->v) * 0.9); (t36050 + (num(({ const Value t36049[] = {Value(1.0)}; call(r_19774, undefined, t36049, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_19823 = std::sin(a2_19822); double K_19824 = std::cos(a2_19822);
(void)({ const Value t36051 = ink_19779; set(c2_18573->v, NM(158), t36051, SITE(23114)); t36051; });
(void)({ const double t36052 = Jmax(1.2, (0.28 * m3_19776)); set(c2_18573->v, NM(162), Value(t36052), SITE(23115)); t36052; });
(void)({ const Value t36053 = c2_18573->v; invoke(t36053, NM(159), SITE(23116), nullptr, uint32_t(0)); });
(void)({ const Value t36054 = c2_18573->v; ({ Arr* t36055 = array(1); spread(t36055, f2094((-1.9), 0.0, x_19781, K_19824, S37_19823, m3_19776, y_19782)); const Value t36055r = invoke(t36054, NM(166), SITE(23117), t36055->a, uint32_t(t36055->n)); keep(t36055); t36055r; }); });
(void)({ const Value t36056 = c2_18573->v; ({ Arr* t36057 = array(1); spread(t36057, f2094(2.3, 0.0, x_19781, K_19824, S37_19823, m3_19776, y_19782)); const Value t36057r = invoke(t36056, NM(165), SITE(23118), t36057->a, uint32_t(t36057->n)); keep(t36057); t36057r; }); });
(void)({ const Value t36058 = c2_18573->v; invoke(t36058, NM(163), SITE(23119), nullptr, uint32_t(0)); });
(void)({ const double t36059 = 1.0; set(c2_18573->v, NM(162), Value(t36059), SITE(23120)); t36059; });
(void)({ Value t36061 = c2_18573->v; ({ const Value t36060 = f2090(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t36061, NM(25), t36060, SITE(23121)); t36060; }); });
(void)({ const Value t36062 = c2_18573->v; invoke(t36062, NM(159), SITE(23122), nullptr, uint32_t(0)); });
(void)({ const Value t36063 = c2_18573->v; ({ Arr* t36064 = array(1); spread(t36064, f2094(2.2, 0.8, x_19781, K_19824, S37_19823, m3_19776, y_19782)); const Value t36064r = invoke(t36063, NM(166), SITE(23123), t36064->a, uint32_t(t36064->n)); keep(t36064); t36064r; }); });
(void)({ const Value t36065 = c2_18573->v; ({ Arr* t36066 = array(2); spread(t36066, f2094(3.1, 0.0, x_19781, K_19824, S37_19823, m3_19776, y_19782)); spread(t36066, f2094(2.2, (-1.1), x_19781, K_19824, S37_19823, m3_19776, y_19782)); const Value t36066r = invoke(t36065, NM(212), SITE(23124), t36066->a, uint32_t(t36066->n)); keep(t36066); t36066r; }); });
(void)({ const Value t36067 = c2_18573->v; invoke(t36067, NM(164), SITE(23125), nullptr, uint32_t(0)); });
(void)({ const Value t36068 = c2_18573->v; invoke(t36068, NM(161), SITE(23126), nullptr, uint32_t(0)); });
(void)({ const Value t36069 = c2_18573->v; invoke(t36069, NM(163), SITE(23127), nullptr, uint32_t(0)); });
Value e_19826 = f2094(2.65, (-0.4), x_19781, K_19824, S37_19823, m3_19776, y_19782);
(void)({ const Value t36070 = c2_18573->v; invoke(t36070, NM(159), SITE(23128), nullptr, uint32_t(0)); });
(void)({ const Value t36071 = c2_18573->v; ({ const Value t36072[] = {add(x_19781, Value((2.65 * m3_19776))), element(e_19826, 1.0)}; invoke(t36071, NM(166), SITE(23129), t36072, uint32_t(2)); }); });
(void)({ const Value t36073 = c2_18573->v; ({ const Value t36074[] = {add(x_19781, Value((2.65 * m3_19776))), y_19782}; invoke(t36073, NM(165), SITE(23130), t36074, uint32_t(2)); }); });
Value b_19827 = f2094((-1.8), 0.0, x_19781, K_19824, S37_19823, m3_19776, y_19782);
(void)({ const Value t36075 = c2_18573->v; ({ const Value t36076[] = {element(b_19827, 0.0), element(b_19827, 1.0)}; invoke(t36075, NM(166), SITE(23131), t36076, uint32_t(2)); }); });
(void)({ const Value t36077 = c2_18573->v; ({ const Value t36078[] = {Value((num(x_19781) - (1.65 * m3_19776))), Value((num(y_19782) - (1.5 * m3_19776)))}; invoke(t36077, NM(165), SITE(23132), t36078, uint32_t(2)); }); });
(void)({ const Value t36079 = c2_18573->v; invoke(t36079, NM(163), SITE(23133), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19775, TX(1805))) {
{
(void)f2092(TX(1805), x_19781, y_19782, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_18573, m3_19776, ink_19779, fill_19780, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601);
(void)({ const Value t36080 = ink_19779; set(c2_18573->v, NM(158), t36080, SITE(23134)); t36080; });
(void)({ const double t36081 = 0.8; set(c2_18573->v, NM(162), Value(t36081), SITE(23135)); t36081; });
(void)({ const Value t36082 = c2_18573->v; invoke(t36082, NM(159), SITE(23136), nullptr, uint32_t(0)); });
Value t_19830 = f2215(TX(1806), Value((num(({ const Value t36083[] = {get(here3_18601->v, NM(319), SITE(23137)), Value(1.0), Value(8.0)}; call(G.clamp4_222, undefined, t36083, uint32_t(3)); })) * 0.35)), gone__18589);
{ double j_19831 = 0.0;
for (; (j_19831 < 9.0); (j_19831 = (j_19831 + 1.0))) {
{
Value a2_19832 = add(t_19830, Value((({ double t36085 = j_19831; (t36085 * G.TAU33_1691); }) / 9.0)));
(void)({ const Value t36086 = c2_18573->v; ({ const Value t36087[] = {x_19781, Value((num(y_19782) - (8.2 * m3_19776)))}; invoke(t36086, NM(166), SITE(23138), t36087, uint32_t(2)); }); });
(void)({ const Value t36088 = c2_18573->v; ({ const Value t36089[] = {add(x_19781, Value(((std::cos(num(a2_19832)) * 1.5) * m3_19776))), Value((num(y_19782) - ((8.2 + (std::sin(num(a2_19832)) * 1.7)) * m3_19776)))}; invoke(t36088, NM(165), SITE(23139), t36089, uint32_t(2)); }); });
}
} }
(void)({ const Value t36090 = c2_18573->v; ({ const Value t36091[] = {x_19781, Value((num(y_19782) - (8.2 * m3_19776)))}; invoke(t36090, NM(166), SITE(23140), t36091, uint32_t(2)); }); });
(void)({ const Value t36092 = c2_18573->v; ({ const Value t36093[] = {Value((num(x_19781) - (2.2 * m3_19776))), Value((num(y_19782) - (8.2 * m3_19776)))}; invoke(t36092, NM(165), SITE(23141), t36093, uint32_t(2)); }); });
(void)({ const Value t36094 = c2_18573->v; ({ const Value t36095[] = {Value((num(x_19781) - (2.2 * m3_19776))), Value((num(y_19782) - (8.7 * m3_19776)))}; invoke(t36094, NM(166), SITE(23142), t36095, uint32_t(2)); }); });
(void)({ const Value t36096 = c2_18573->v; ({ const Value t36097[] = {Value((num(x_19781) - (3.0 * m3_19776))), Value((num(y_19782) - (8.9 * m3_19776)))}; invoke(t36096, NM(165), SITE(23143), t36097, uint32_t(2)); }); });
(void)({ const Value t36098 = c2_18573->v; ({ const Value t36099[] = {Value((num(x_19781) - (3.0 * m3_19776))), Value((num(y_19782) - (7.5 * m3_19776)))}; invoke(t36098, NM(165), SITE(23144), t36099, uint32_t(2)); }); });
(void)({ const Value t36100 = c2_18573->v; ({ const Value t36101[] = {Value((num(x_19781) - (2.2 * m3_19776))), Value((num(y_19782) - (7.7 * m3_19776)))}; invoke(t36100, NM(165), SITE(23145), t36101, uint32_t(2)); }); });
(void)({ const Value t36102 = c2_18573->v; invoke(t36102, NM(164), SITE(23146), nullptr, uint32_t(0)); });
(void)({ const Value t36103 = c2_18573->v; invoke(t36103, NM(163), SITE(23147), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19775, TX(1807))) {
{
Value B13_19833 = ({ const Value t36104 = get(get(world_18575, NM(78), SITE(23148)), NM(1436), SITE(23149)); truthy(t36104) ? t36104 : Value(object()); }); Value l_19834 = ({ const Value t36106 = ({ const Value t36105 = element(B13_19833, get(here3_18601->v, NM(376), SITE(23150))); truthy(t36105) ? t36105 : element(B13_19833, TX(2)); }); truthy(t36106) ? t36106 : listed({TX(1808)}); }); Value t_19835 = element(l_19834, double(i32(({ Value t36108 = ({ const Value t36107[] = {get(world_18575, NM(106), SITE(23151)), get(q2_19772, NM(110), SITE(23152)), Value(5.0)}; call(G.spread_1747, undefined, t36107, uint32_t(3)); }); (num(t36108) * num(lengthOf(l_19834, SITE(23153)))); })) | i32(0.0)));
(void)({ Value t36110 = c2_18573->v; ({ const Value t36109 = f2090(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t36110, NM(25), t36109, SITE(23154)); t36109; }); });
for (Walk t36111(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t36111.next();) { Value u_19836 = t36111.now();
(void)({ const Value t36112 = c2_18573->v; ({ const Value t36113[] = {add(x_19781, Value(((num(u_19836) - 0.13) * m3_19776))), Value((num(y_19782) - (2.5 * m3_19776))), Value((0.26 * m3_19776)), Value((2.55 * m3_19776))}; invoke(t36112, NM(44), SITE(23155), t36113, uint32_t(4)); }); });
}
(void)f2092(TX(1807), x_19781, y_19782, ({ Value t36115 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t36115, double(i32((num(({ const Value t36114[] = {Value(2.0)}; call(r_19774, undefined, t36114, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_18573, m3_19776, ink_19779, fill_19780, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601);
(void)({ Value t36118 = c2_18573->v; ({ const Value t36117 = ({ const Value t36116[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_19776)), ((8.4 * m3_19776) / (num(lengthOf(t_19835, SITE(23156))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t36116, uint32_t(2)); }); set(t36118, NM(24), t36117, SITE(23157)); t36117; }); });
(void)({ const Value t36119 = TX(11); set(c2_18573->v, NM(28), t36119, SITE(23158)); t36119; });
(void)({ Value t36122 = c2_18573->v; ({ const Value t36121 = ({ const Value t36120[] = {G.WHITE8_1702, Value((0.5 + (0.4 * num(get(L3_18630->v, NM(263), SITE(23159))))))}; call(G.css2_1628, undefined, t36120, uint32_t(2)); }); set(t36122, NM(25), t36121, SITE(23160)); t36121; }); });
(void)({ const Value t36123 = c2_18573->v; ({ const Value t36124[] = {t_19835, x_19781, Value((num(y_19782) - (3.45 * m3_19776)))}; invoke(t36123, NM(29), SITE(23161), t36124, uint32_t(3)); }); });
(void)({ const Value t36125 = TX(12); set(c2_18573->v, NM(28), t36125, SITE(23162)); t36125; });
}
} else {
if (equal(name_19775, TX(1809))) {
{
Value l_19837 = ({ const Value t36126 = get(get(get(world_18575, NM(78), SITE(23163)), NM(586), SITE(23164)), NM(1399), SITE(23165)); truthy(t36126) ? t36126 : G.PARK_1748; }); Value K_2_19838 = ({ Value t36129 = G.PARKED2_1749; element(t36129, double(i32(({ Value t36128 = ({ const Value t36127[] = {get(world_18575, NM(106), SITE(23166)), get(q2_19772, NM(110), SITE(23167)), Value(6.0)}; call(G.spread_1747, undefined, t36127, uint32_t(3)); }); (num(t36128) * num(lengthOf(G.PARKED2_1749, SITE(23168)))); })) | i32(0.0))); }); Value k2_19839 = (equal(l_19837, G.PARK_1748) ? K_2_19838 : element(element(l_19837, double(i32(({ Value t36131 = ({ const Value t36130[] = {get(world_18575, NM(106), SITE(23169)), get(q2_19772, NM(110), SITE(23170)), Value(6.0)}; call(G.spread_1747, undefined, t36130, uint32_t(3)); }); (num(t36131) * num(lengthOf(l_19837, SITE(23171)))); })) | i32(0.0))), 0.0)); Value len__19840 = get(f470(k2_19839, undefined), NM(58), SITE(23172)); Value P15_19841 = get(get(get(world_18575, NM(78), SITE(23173)), NM(586), SITE(23174)), NM(267), SITE(23175));
(void)({ Value t36148 = made(SHAPE(395), {k2_19839, X_19777, Value((less(({ const Value t36132[] = {Value(1.0)}; call(r_19774, undefined, t36132, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__19840, element(P15_19841, double(i32(({ Value t36134 = ({ const Value t36133[] = {Value(2.0)}; call(r_19774, undefined, t36133, uint32_t(1)); }); (num(t36134) * num(lengthOf(P15_19841, SITE(23176)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t36145 = less(({ const Value t36141[] = {Value(7.0)}; call(r_19774, undefined, t36141, uint32_t(1)); }), Value(0.3), 0); !t36145 ? Value(t36145) : ({ Value t36143; t36143 = ({ const Value t36144 = get(get(get(world_18575, NM(78), SITE(23186)), NM(586), SITE(23187)), NM(1437), SITE(23188)); if (t36144.none()) goto L36142; element(t36144, k2_19839); }); L36142: t36143; }); })) ? element(element(element(element(get(get(get(world_18575, NM(78), SITE(23177)), NM(586), SITE(23178)), NM(1437), SITE(23179)), k2_19839), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_18575, NM(78), SITE(23183)), NM(586), SITE(23184)), NM(1437), SITE(23185)))), TX(111)) && less(({ const Value t36140[] = {Value(7.0)}; call(r_19774, undefined, t36140, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t36136; t36136 = element(element(({ const Value t36139 = ({ const Value t36137 = get(get(world_18575, NM(78), SITE(23180)), NM(586), SITE(23181)); ({ const Value t36138[] = {k2_19839, made(SHAPE(396), {white2_18624->v})}; invoke(t36137, NM(1437), SITE(23182), t36138, uint32_t(2)); }); }); if (t36139.none()) goto L36135; element(t36139, 0.0); }), 0.0), 0.0); L36135: t36136; }) : null)), Value((({ Value t36147 = get(L3_18630->v, NM(352), SITE(23189)); less(t36147, Value((1.0 - (4.0 * num(({ const Value t36146[] = {Value(13.0)}; call(r_19774, undefined, t36146, uint32_t(1)); }))))), 0); }) && f2107(Value(1.1), time_18588))), Value(1.0)}); f2178(t36148, z_19773, get(world_18575, NM(40), SITE(23190)), undefined, note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679); });
double out__19842 = (1.0 - num(({ const Value t36149[] = {get(L3_18630->v, NM(352), SITE(23191)), ({ const Value t36150[] = {Value(12.0)}; call(r_19774, undefined, t36150, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1664, undefined, t36149, uint32_t(5)); })));
if ((less(({ const Value t36151[] = {Value(4.0)}; call(r_19774, undefined, t36151, uint32_t(1)); }), Value(0.6), 0) && (out__19842 > 0.0))) {
{
(void)({ const double t36152 = out__19842; set(c2_18573->v, NM(45), Value(t36152), SITE(23192)); t36152; });
Value pose3_19843 = ({ Value t36154 = listed({TX(59), TX(61), TX(624), TX(623)}); element(t36154, double(i32((num(({ const Value t36153[] = {Value(5.0)}; call(r_19774, undefined, t36153, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t36159 = ({ Value t36156 = add(add(X_19777, Value((num(len__19840) / 2.0))), Value(1.2)); add(t36156, ({ const Value t36155[] = {Value(6.0)}; call(r_19774, undefined, t36155, uint32_t(1)); })); }); f2097(t36159, z_19773, ({ Obj* t36157 = object(4); copyInto(t36157, f2095(get(q2_19772, NM(110), SITE(23193)), world_18575)); t36157->put(NM(113), (equal(pose3_19843, TX(59)) ? TX(59) : TX(61))); t36157->put(NM(57), ((equal(pose3_19843, TX(624)) || equal(pose3_19843, TX(623))) ? pose3_19843 : ({ 0.0; undefined; }))); t36157->put(NM(114), Value((less(({ const Value t36158[] = {Value(6.0)}; call(r_19774, undefined, t36158, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t36157}; }), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, time_18588, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
if (less(({ const Value t36160[] = {Value(8.0)}; call(r_19774, undefined, t36160, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t36163 = ((num(X_19777) - (num(len__19840) / 2.0)) - 1.6); f2097(Value(t36163), z_19773, ({ Obj* t36161 = object(3); copyInto(t36161, f2095(add(get(q2_19772, NM(110), SITE(23194)), Value(7.0)), world_18575)); t36161->put(NM(135), Value((less(({ const Value t36162[] = {Value(9.0)}; call(r_19774, undefined, t36162, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t36161->put(NM(114), Value(1.0)); Value{t36161}; }), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, time_18588, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
}
}
}
}
} else {
if (equal(name_19775, TX(310))) {
{
Value arid_19844 = get(element(RG_18587->v, get(here3_18601->v, NM(376), SITE(23195))), NM(478), SITE(23196)); Value fast_19845 = ({ const Value t36166 = ({ const Value t36165 = get(here3_18601->v, NM(468), SITE(23197)); !truthy(t36165) ? t36165 : Value(({ double t36164 = (num(v_18583->v) * 3.6); (t36164 > (num(get(here3_18601->v, NM(468), SITE(23198))) * 1.12)); })); }); !truthy(t36166) ? t36166 : Value((std::fabs((num(s2_18596->v) - num(X_19777))) < 130.0)); });
(void)({ Value t36169 = ({ Obj* t36167 = object(8); copyInto(t36167, ({ const Value t36168[] = {get(get(land_18591->v, NM(586), SITE(23199)), NM(830), SITE(23200))}; call(G.cop_774, undefined, t36168, uint32_t(1)); })); t36167->put(NM(77), X_19777); t36167->put(NM(114), Value(1.0)); t36167->put(NM(167), Value(0.0)); t36167->put(NM(58), Value(4.7)); t36167->put(NM(544), Value(0.0)); t36167->put(NM(578), fast_19845); t36167->put(NM(854), Value(1.0)); Value{t36167}; }); f2178(t36169, z_19773, get(world_18575, NM(40), SITE(23201)), undefined, note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679); });
if (truthy(fast_19845)) {
{
Value X__19848 = add(x_19781, Value((0.3 * m3_19776))); Value g_19849 = ({ const Value t36170 = c2_18573->v; ({ const Value t36171[] = {X__19848, Value((num(y_19782) - (1.5 * m3_19776))), Value(0.0), X__19848, Value((num(y_19782) - (1.5 * m3_19776))), Value((5.0 * m3_19776))}; invoke(t36170, NM(42), SITE(23202), t36171, uint32_t(6)); }); });
(void)({ const Value t36172 = g_19849; ({ const Value t36173[] = {Value(0.0), ({ const Value t36174[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_1628, undefined, t36174, uint32_t(2)); })}; invoke(t36172, NM(43), SITE(23203), t36173, uint32_t(2)); }); });
(void)({ const Value t36175 = g_19849; ({ const Value t36176[] = {Value(1.0), ({ const Value t36177[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_1628, undefined, t36177, uint32_t(2)); })}; invoke(t36175, NM(43), SITE(23204), t36176, uint32_t(2)); }); });
(void)({ const Value t36178 = g_19849; set(c2_18573->v, NM(25), t36178, SITE(23205)); t36178; });
(void)({ const Value t36179 = c2_18573->v; ({ const Value t36180[] = {Value((num(x_19781) - (5.0 * m3_19776))), Value((num(y_19782) - (7.0 * m3_19776))), Value((11.0 * m3_19776)), Value((8.0 * m3_19776))}; invoke(t36179, NM(44), SITE(23206), t36180, uint32_t(4)); }); });
}
}
Value n3_19846 = (truthy(arid_19844) ? TX(1810) : TX(88)); Value b_19847 = ({ Value t36182 = element(G.SHAPES2_1732, n3_19846); element(t36182, double(i32((num(({ const Value t36181[] = {Value(3.0)}; call(r_19774, undefined, t36181, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t36183 = c2_18573->v; invoke(t36183, NM(159), SITE(23207), nullptr, uint32_t(0)); });
(void)({ const Value t36184[] = {c2_18573->v, b_19847, Value((num(x_19781) - (2.6 * m3_19776))), add(y_19782, Value(1.5)), Value((2.3 * m3_19776)), Value(1.1)}; call(G.poly_1742, undefined, t36184, uint32_t(6)); });
(void)({ const Value t36185[] = {c2_18573->v, b_19847, Value((num(x_19781) - (0.9 * m3_19776))), add(y_19782, Value(1.5)), Value((1.2 * m3_19776)), Value(1.2)}; call(G.poly_1742, undefined, t36185, uint32_t(6)); });
(void)({ Value t36190 = c2_18573->v; ({ const Value t36189 = ({ const Value t36186[] = {f2232(({ const Value t36187 = L3_18630->v; ({ const Value t36188[] = {element(LEAFS2_18657->v, n3_19846)}; invoke(t36187, NM(267), SITE(23208), t36188, uint32_t(1)); }); }), Value(0.5), snowy7_18661, white2_18624)}; call(G.css2_1628, undefined, t36186, uint32_t(1)); }); set(t36190, NM(25), t36189, SITE(23209)); t36189; }); });
(void)({ const Value t36191 = c2_18573->v; invoke(t36191, NM(161), SITE(23210), nullptr, uint32_t(0)); });
(void)({ Value t36194 = c2_18573->v; ({ const Value t36193 = ({ const Value t36192[] = {line8_18668->v, Value(0.4)}; call(G.css2_1628, undefined, t36192, uint32_t(2)); }); set(t36194, NM(158), t36193, SITE(23211)); t36193; }); });
(void)({ const double t36195 = 0.8; set(c2_18573->v, NM(162), Value(t36195), SITE(23212)); t36195; });
(void)({ const Value t36196 = c2_18573->v; invoke(t36196, NM(163), SITE(23213), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19775, TX(1811))) {
{
double out__19850 = (1.0 - num(({ const Value t36197[] = {get(L3_18630->v, NM(352), SITE(23214)), ({ const Value t36198[] = {Value(12.0)}; call(r_19774, undefined, t36198, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1664, undefined, t36197, uint32_t(5)); })));
(void)({ const double t36199 = out__19850; set(c2_18573->v, NM(45), Value(t36199), SITE(23215)); t36199; });
if ((out__19850 > 0.0)) {
(void)({ Value t36206 = ({ Obj* t36200 = object(4); copyInto(t36200, f2095(get(q2_19772, NM(110), SITE(23216)), world_18575)); t36200->put(NM(57), ({ Value t36202 = listed({TX(72), TX(934), TX(619), ({ 0.0; undefined; })}); element(t36202, double(i32((num(({ const Value t36201[] = {Value(2.0)}; call(r_19774, undefined, t36201, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t36200->put(NM(143), Value((less(({ const Value t36203[] = {Value(5.0)}; call(r_19774, undefined, t36203, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t36200->put(NM(144), TX(924)); Value{t36200}; }); Value t36207 = (less(({ const Value t36204[] = {Value(3.0)}; call(r_19774, undefined, t36204, uint32_t(1)); }), Value(0.35), 0) ? TX(513) : null); f2099(q2_19772, Value(60.0), Value(1.3), t36206, t36207, (less(({ const Value t36205[] = {Value(4.0)}; call(r_19774, undefined, t36205, uint32_t(1)); }), Value(0.5), 0) ? f2095(add(get(q2_19772, NM(110), SITE(23217)), Value(3.0)), world_18575) : null), time_18588, folk3_18777, animal_18779, note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, lives_18773, herd_18781, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
}
}
} else {
{
(void)f2091(x_19781, y_19782, Value((equal(name_19775, TX(1813)) ? 2.0 : (equal(name_19775, TX(1812)) ? 2.3 : 0.8))), L3_18630, SOFT8_18633, c2_18573, m3_19776);
(void)f2092(name_19775, x_19781, y_19782, ({ const Value t36208 = element(made(SHAPE(397), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_19775); truthy(t36208) ? t36208 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_18573, m3_19776, ink_19779, fill_19780, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601);
double out__19851 = (1.0 - num(({ const Value t36209[] = {get(L3_18630->v, NM(352), SITE(23218)), ({ const Value t36210[] = {Value(12.0)}; call(r_19774, undefined, t36210, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1664, undefined, t36209, uint32_t(5)); })));
if (((equal(name_19775, TX(1814)) && less(({ const Value t36211[] = {Value(1.0)}; call(r_19774, undefined, t36211, uint32_t(1)); }), Value(0.55), 0)) && (out__19851 > 0.0))) {
(void)({ const double t36212 = out__19851; set(c2_18573->v, NM(45), Value(t36212), SITE(23219)); t36212; });
(void)({ double t36214 = (num(X_19777) - 0.3); f2097(Value(t36214), z_19773, ({ Obj* t36213 = object(2); copyInto(t36213, f2095(get(q2_19772, NM(110), SITE(23220)), world_18575)); t36213->put(NM(113), TX(866)); Value{t36213}; }), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, time_18588, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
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
(void)({ const Value t36215 = c2_18573->v; invoke(t36215, NM(38), SITE(23221), nullptr, uint32_t(0)); });
return undefined;
}
// function 59016
Value w2330(const Call& c) { (void)c;   const Value T5_21182 = c.fn->held_()[0]; const Value x_21173 = c.fn->held_()[1]; const Value dir_21166 = c.fn->held_()[2]; const double lean5_21185 = num(c.fn->held_()[3]);  Value a2_21204 = c[0]; 
return ({ const Value t39076 = listed({get(T5_21182, NM(224), SITE(24948)), get(T5_21182, NM(225), SITE(24949))}); ({ const Value t39077[] = {Value(function(w2331, "", 1, {x_21173, dir_21166, a2_21204, Value(lean5_21185)}, 2))}; invoke(t39076, NM(16), SITE(24950), t39077, uint32_t(1)); }); });
}
// function 59016
Value w2332(const Call& c) { (void)c;   const Value T5_21182 = c.fn->held_()[0]; const double y_21174 = num(c.fn->held_()[1]); const double up6_21184 = num(c.fn->held_()[2]);  Value a2_21206 = c[0]; 
return ({ const Value t39079 = listed({get(T5_21182, NM(224), SITE(24951)), get(T5_21182, NM(225), SITE(24952))}); ({ const Value t39080[] = {Value(function(w2333, "", 1, {Value(y_21174), Value(up6_21184), a2_21206}, 2))}; invoke(t39079, NM(16), SITE(24953), t39080, uint32_t(1)); }); });
}
// X 59091
Value f2338(Value s2_21287, Value x_21233, double a2_21238, Value b_21239, Value w_21235) { 
return add(x_21233, Value((({ double t39323 = (num(s2_21287) - a2_21238); (t39323 / (num(b_21239) - a2_21238)); }) * num(w_21235))));
}
// Y 59091
double f2339(Value m3_21288, double base10_21254, Box* lo_21249, double span7_21253, Value h4_21236, Value air_21251) { 
return ((base10_21254 - 2.0) - ({ double t39324 = ((num(m3_21288) - num(lo_21249->v)) / span7_21253); (t39324 * (num(h4_21236) - (truthy(air_21251) ? 29.0 : 45.0))); }));
}
// piste 60254
Value f2361(Value K_21363, Value i_21364, Value T4_21365) { Globals& G = *now_; 
const Value t39369 = K_21363; needObject(t39369); Value c2_21366 = get(t39369, NM(128), SITE(25215)); Value css12_21367 = get(t39369, NM(233), SITE(25216)); Value L3_21368 = get(t39369, NM(171), SITE(25217)); Value R3_21369 = ({ const Value t39370[] = {i_21364}; call(G.runOf_1801, undefined, t39370, uint32_t(1)); }); Value white2_21370 = ({ const Value t39371[] = {K_21363}; call(G.snowy_1788, undefined, t39371, uint32_t(1)); }); Value zs_21371 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_21373 = f2362((-1.0), zs_21371, K_21363, R3_21369); Value r_21374 = f2362(1.0, zs_21371, K_21363, R3_21369);
if ((({ Value t39376 = ({ const Value t39372 = global(NM(14), SITE(25218)); ({ Arr* t39373 = array(1); spread(t39373, ({ const Value t39374 = l_21373; ({ const Value t39375[] = {Value(function(w2364, "", 1, {}, 2))}; invoke(t39374, NM(16), SITE(25219), t39375, uint32_t(1)); }); })); const Value t39373r = invoke(t39372, NM(287), SITE(25220), t39373->a, uint32_t(t39373->n)); keep(t39373); t39373r; }); }); less(t39376, add(get(K_21363, NM(300), SITE(25221)), Value(60.0)), 1); }) || ({ Value t39381 = ({ const Value t39377 = global(NM(14), SITE(25222)); ({ Arr* t39378 = array(1); spread(t39378, ({ const Value t39379 = r_21374; ({ const Value t39380[] = {Value(function(w2365, "", 1, {}, 2))}; invoke(t39379, NM(16), SITE(25223), t39380, uint32_t(1)); }); })); const Value t39378r = invoke(t39377, NM(288), SITE(25224), t39378->a, uint32_t(t39378->n)); keep(t39378); t39378r; }); }); less(t39381, Value((num(get(get(K_21363, NM(82), SITE(25225)), NM(7), SITE(25226))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t39382(listed({l_21373, r_21374})); t39382.next();) { Value q2_21384 = t39382.now();
{ double n3_21385 = 1.0;
for (; ({ double t39384 = n3_21385; less(Value(t39384), lengthOf(q2_21384, SITE(25227)), 0); }); (n3_21385 = (n3_21385 + 1.0))) {
(void)({ Value t39387 = element(q2_21384, n3_21385); ({ const double t39386 = ({ Value t39385 = element(element(q2_21384, n3_21385), 1.0); Jmin(num(t39385), (num(element(element(q2_21384, (n3_21385 - 1.0)), 1.0)) - 0.3)); }); put(t39387, Value(1.0), Value(t39386)); t39386; }); });
} }
}
(void)({ const Value t39388 = c2_21366; invoke(t39388, NM(159), SITE(25228), nullptr, uint32_t(0)); });
(void)({ const Value t39389 = l_21373; ({ const Value t39390[] = {Value(function(w2366, "", 2, {c2_21366}, 2))}; invoke(t39389, NM(21), SITE(25229), t39390, uint32_t(1)); }); });
(void)({ const Value t39393 = ({ const Value t39392 = ({ const Value t39391 = r_21374; invoke(t39391, NM(211), SITE(25230), nullptr, uint32_t(0)); }); invoke(t39392, NM(201), SITE(25231), nullptr, uint32_t(0)); }); ({ const Value t39394[] = {Value(function(w2367, "", 1, {c2_21366}, 2))}; invoke(t39393, NM(21), SITE(25232), t39394, uint32_t(1)); }); });
(void)({ const Value t39395 = c2_21366; invoke(t39395, NM(164), SITE(25233), nullptr, uint32_t(0)); });
Value g_21375 = ({ const Value t39396 = c2_21366; ({ const Value t39397[] = {Value(0.0), element(element(l_21373, 0.0), 1.0), Value(0.0), element(({ const Value t39398 = l_21373; ({ const Value t39399[] = {Value((-1.0))}; invoke(t39398, NM(53), SITE(25234), t39399, uint32_t(1)); }); }), 1.0)}; invoke(t39396, NM(265), SITE(25235), t39397, uint32_t(4)); }); }); Value a2_21376 = (truthy(white2_21370) ? ({ const Value t39400 = K_21363; ({ const Value t39401[] = {get(L3_21368, NM(78), SITE(25236)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L3_21368, NM(263), SITE(25237))))))}; invoke(t39400, NM(234), SITE(25238), t39401, uint32_t(3)); }); }) : ({ const Value t39402 = L3_21368; ({ const Value t39403[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t39402, NM(267), SITE(25239), t39403, uint32_t(1)); }); })); Value b_21377 = (truthy(white2_21370) ? ({ const Value t39404 = K_21363; ({ const Value t39405[] = {a2_21376, get(L3_21368, NM(274), SITE(25240)), Value(0.35)}; invoke(t39404, NM(234), SITE(25241), t39405, uint32_t(3)); }); }) : ({ const Value t39406 = K_21363; ({ const Value t39407[] = {({ const Value t39408 = L3_21368; ({ const Value t39409[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t39408, NM(267), SITE(25242), t39409, uint32_t(1)); }); }), get(L3_21368, NM(274), SITE(25243)), Value(0.3)}; invoke(t39406, NM(234), SITE(25244), t39407, uint32_t(3)); }); }));
(void)({ const Value t39410 = g_21375; ({ const Value t39411[] = {Value(0.0), ({ const Value t39412[] = {({ const Value t39413 = K_21363; ({ const Value t39414[] = {a2_21376, get(L3_21368, NM(78), SITE(25245)), Value((truthy(white2_21370) ? 0.0 : (0.3 * (1.0 - num(get(L3_21368, NM(263), SITE(25246)))))))}; invoke(t39413, NM(234), SITE(25247), t39414, uint32_t(3)); }); })}; call(css12_21367, undefined, t39412, uint32_t(1)); })}; invoke(t39410, NM(43), SITE(25248), t39411, uint32_t(2)); }); });
(void)({ const Value t39415 = g_21375; ({ const Value t39416[] = {Value(1.0), ({ const Value t39417[] = {({ const Value t39418 = K_21363; ({ const Value t39419[] = {b_21377, get(L3_21368, NM(78), SITE(25249)), Value((truthy(white2_21370) ? 0.0 : (0.3 * (1.0 - num(get(L3_21368, NM(263), SITE(25250)))))))}; invoke(t39418, NM(234), SITE(25251), t39419, uint32_t(3)); }); })}; call(css12_21367, undefined, t39417, uint32_t(1)); })}; invoke(t39415, NM(43), SITE(25252), t39416, uint32_t(2)); }); });
(void)({ const Value t39420 = g_21375; set(c2_21366, NM(25), t39420, SITE(25253)); t39420; });
(void)({ const Value t39421 = c2_21366; invoke(t39421, NM(161), SITE(25254), nullptr, uint32_t(0)); });
if (truthy(white2_21370)) {
{
(void)({ const Value t39422 = c2_21366; invoke(t39422, NM(159), SITE(25255), nullptr, uint32_t(0)); });
{ Box* u_21389 = box(Value((-3.0)));
for (bool t39423 = false;; t39423 = true) { if (t39423) { u_21389 = box(u_21389->v); (u_21389->v = Value((num(u_21389->v) + 1.0)));
 } if (!less(u_21389->v, Value(3.0), 2)) break;
(void)({ const Value t39426 = ({ const Value t39424 = zs_21371; ({ const Value t39425[] = {Value(0.0), Value(9.0)}; invoke(t39424, NM(211), SITE(25256), t39425, uint32_t(2)); }); }); ({ const Value t39427[] = {Value(function(w2368, "", 2, {R3_21369, Value(reinterpret_cast<uint64_t>(u_21389), 0), c2_21366, K_21363}, 2))}; invoke(t39426, NM(21), SITE(25257), t39427, uint32_t(1)); }); });
} }
(void)({ const Value t39431 = ({ const Value t39428[] = {({ const Value t39429 = K_21363; ({ const Value t39430[] = {get(L3_21368, NM(78), SITE(25258)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L3_21368, NM(263), SITE(25259))))))}; invoke(t39429, NM(234), SITE(25260), t39430, uint32_t(3)); }); }), Value(0.3)}; call(css12_21367, undefined, t39428, uint32_t(2)); }); set(c2_21366, NM(158), t39431, SITE(25261)); t39431; });
(void)({ const double t39432 = 0.8; set(c2_21366, NM(162), Value(t39432), SITE(25262)); t39432; });
(void)({ const Value t39433 = c2_21366; invoke(t39433, NM(163), SITE(25263), nullptr, uint32_t(0)); });
}
}
for (Walk t39434(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t39434.next();) { Value z_21393 = t39434.now();
for (Walk t39435(listed({Value((-1.0)), Value(1.0)})); t39435.next();) { Value d_21394 = t39435.now();
{
Value P14_21395 = ({ const Value t39436[] = {K_21363, ({ Value t39441 = ({ const Value t39437 = R3_21369; ({ const Value t39438[] = {z_21393}; invoke(t39437, NM(83), SITE(25264), t39438, uint32_t(1)); }); }); add(t39441, Value((num(d_21394) * ((num(({ const Value t39439 = R3_21369; ({ const Value t39440[] = {z_21393}; invoke(t39439, NM(4), SITE(25265), t39440, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_21393, get(i_21364, NM(106), SITE(25266))}; call(G.at3_1787, undefined, t39436, uint32_t(4)); });
(void)({ const Value t39442 = P14_21395; ({ const Value t39443[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_21370) ? (less(d_21394, Value(0.0), 1) ? G.RED8_1782 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P14_21395, NM(235), SITE(25267))))))}; invoke(t39442, NM(246), SITE(25268), t39443, uint32_t(3)); }); });
}
}
}
bool lateRun_21378 = (Jmod(Jmod(num(({ Value t39444 = get(get(K_21363, NM(119), SITE(25269)), NM(351), SITE(25270)); add(t39444, Value(double(i32((num(get(get(K_21363, NM(121), SITE(25271)), NM(122), SITE(25272))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_21379 = (((less(get(L3_21368, NM(203), SITE(25273)), Value(0.3), 1) && lateRun_21378) && less(get(K_21363, NM(102), SITE(25274)), Value(16.0), 1)) && less(get(K_21363, NM(102), SITE(25275)), Value(21.6), 0));
if (truthy(({ const Value t39445 = white2_21370; !truthy(t39445) ? t39445 : Value(night11_21379); }))) {
for (Walk t39446(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t39446.next();) { Value z_21396 = t39446.now();
{
Value P14_21397 = ({ const Value t39447[] = {K_21363, Value((({ Value t39452 = ({ const Value t39448 = R3_21369; ({ const Value t39449[] = {z_21396}; invoke(t39448, NM(83), SITE(25276), t39449, uint32_t(1)); }); }); (num(t39452) - (num(({ const Value t39450 = R3_21369; ({ const Value t39451[] = {z_21396}; invoke(t39450, NM(4), SITE(25277), t39451, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_21396, Value(3.0)}; call(G.at3_1787, undefined, t39447, uint32_t(4)); });
(void)({ const Value t39453 = P14_21397; ({ const Value t39454[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t39453, NM(246), SITE(25278), t39454, uint32_t(3)); }); });
(void)({ const Value t39455 = P14_21397; ({ const Value t39456[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t39455, NM(257), SITE(25279), t39456, uint32_t(5)); }); });
(void)({ const Value t39457 = P14_21397; ({ const Value t39458[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t39457, NM(259), SITE(25280), t39458, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t39460 = ({ const Value t39459 = white2_21370; !truthy(t39459) ? t39459 : Value(less(get(L3_21368, NM(203), SITE(25281)), Value(0.3), 1)); }); !truthy(t39460) ? t39460 : Value(!night11_21379); }))) {
{
Value a3_21398 = ({ const Value t39461[] = {K_21363, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_401, undefined, t39461, uint32_t(4)); }); double z_21399 = (150.0 + ((130.0 * num(add(get(a3_21398, NM(7), SITE(25282)), Value(1.0)))) / 2.0)); Value P14_21400 = ({ const Value t39462[] = {K_21363, add(({ const Value t39463 = R3_21369; ({ const Value t39464[] = {Value(z_21399)}; invoke(t39463, NM(83), SITE(25283), t39464, uint32_t(1)); }); }), Value(6.0)), Value(z_21399)}; call(G.at3_1787, undefined, t39462, uint32_t(3)); });
(void)({ const Value t39465 = P14_21400; ({ const Value t39466[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED8_1782}; invoke(t39465, NM(82), SITE(25284), t39466, uint32_t(5)); }); });
(void)({ const Value t39467 = P14_21400; ({ const Value t39468[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t39467, NM(82), SITE(25285), t39468, uint32_t(5)); }); });
(void)({ const Value t39469 = P14_21400; ({ const Value t39470[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t39469, NM(82), SITE(25286), t39470, uint32_t(5)); }); });
(void)({ const Value t39471 = P14_21400; ({ const Value t39472[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t39471, NM(257), SITE(25287), t39472, uint32_t(5)); }); });
(void)({ const Value t39473 = P14_21400; ({ const Value t39474[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t39473, NM(259), SITE(25288), t39474, uint32_t(5)); }); });
}
}
if (truthy(white2_21370)) {
{
if ((less(get(L3_21368, NM(352), SITE(25289)), Value(0.0), 1) || night11_21379)) {
{ Box* j_21401 = box(Value(15.0));
for (bool t39475 = false;; t39475 = true) { if (t39475) { j_21401 = box(j_21401->v); (j_21401->v = Value((num(j_21401->v) - 1.0)));
 } if (!less(j_21401->v, Value(0.0), 3)) break;
{
double u_21403 = Jmod(num(({ double t39477 = ({ Value t39476 = get(K_21363, NM(123), SITE(25290)); (num(t39476) / (40.0 + (26.0 * num(f2369(1.0, i_21364, j_21401))))); }); add(Value(t39477), f2369(2.0, i_21364, j_21401)); })), 1.0); double z_21404 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_21403)))); double f3_21405 = ({ double t39479 = ({ Value t39478 = get(K_21363, NM(123), SITE(25291)); (num(t39478) * (1.1 + (0.5 * num(f2369(3.0, i_21364, j_21401))))); }); (t39479 + (6.0 * num(f2369(4.0, i_21364, j_21401)))); }); Value w_21406 = ({ const Value t39480 = R3_21369; ({ const Value t39481[] = {Value(z_21404)}; invoke(t39480, NM(4), SITE(25292), t39481, uint32_t(1)); }); }); Value X_21407 = ({ Value t39484 = ({ const Value t39482 = R3_21369; ({ const Value t39483[] = {Value(z_21404)}; invoke(t39482, NM(83), SITE(25293), t39483, uint32_t(1)); }); }); add(t39484, Value((num(w_21406) * ((0.22 * std::sin(f3_21405)) + (0.22 * (num(f2369(5.0, i_21364, j_21401)) - 0.5)))))); }); double m3_21408 = ({ Value t39485 = get(K_21363, NM(181), SITE(25294)); (num(t39485) / num(add(Value(z_21404), get(K_21363, NM(285), SITE(25295))))); }); double s2_21409 = ((1.72 * m3_21408) * (less(f2369(6.0, i_21364, j_21401), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_21409 < 1.6)) {
continue;
}
Value x_21410 = ({ const Value t39486 = K_21363; ({ const Value t39487[] = {X_21407, Value(z_21404)}; invoke(t39486, NM(296), SITE(25296), t39487, uint32_t(2)); }); }); Value y_21411 = ({ const Value t39488 = K_21363; ({ const Value t39489[] = {({ const Value t39490 = get(K_21363, NM(78), SITE(25297)); ({ const Value t39491[] = {X_21407, Value(z_21404)}; invoke(t39490, NM(53), SITE(25298), t39491, uint32_t(2)); }); }), Value(z_21404)}; invoke(t39488, NM(297), SITE(25299), t39489, uint32_t(2)); }); }); double lean5_21412 = std::cos(f3_21405);
if (((s2_21409 > 5.0) && (std::fabs(lean5_21412) < 0.55))) {
(void)({ double t39492 = (num(x_21410) - ((Jsign(std::sin(f3_21405)) * s2_21409) * 0.3)); double t39493 = (num(y_21411) - (s2_21409 * 0.08)); Value t39494 = listed({Value(236.0), Value(240.0), Value(244.0)}); f66(c2_21366, Value(t39492), Value(t39493), (s2_21409 * 0.22), t39494, Value(0.4), j_21401->v); });
}
(void)({ const Value t39495[] = {K_21363, x_21410, y_21411, Value(s2_21409), Value(lean5_21412), ({ const Value t39496[] = {({ const Value t39497 = L3_21368; ({ const Value t39498[] = {({ const Value t39499[] = {({ Value t39501 = G.SUITS2_1785; element(t39501, Jmod(num(({ Value t39500 = j_21401->v; add(t39500, get(i_21364, NM(106), SITE(25300))); })), 9.0)); })}; call(G.hex4_1803, undefined, t39499, uint32_t(1)); })}; invoke(t39497, NM(267), SITE(25301), t39498, uint32_t(1)); }); })}; call(css12_21367, undefined, t39496, uint32_t(1)); }), Value(less(f2369(7.0, i_21364, j_21401), Value(0.3), 0))}; call(G.rider3_1802, undefined, t39495, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t39502 = c2_21366; invoke(t39502, NM(159), SITE(25302), nullptr, uint32_t(0)); });
{ double n3_21414 = 0.0;
for (; (n3_21414 <= 60.0); (n3_21414 = (n3_21414 + 1.0))) {
{
double z_21415 = (95.0 * std::exp(((std::log(5.0) * n3_21414) / 60.0))); Value X_21416 = ({ Value t39509 = ({ const Value t39504 = R3_21369; ({ const Value t39505[] = {Value(z_21415)}; invoke(t39504, NM(83), SITE(25303), t39505, uint32_t(1)); }); }); add(t39509, Value(({ double t39508 = (num(({ const Value t39506 = R3_21369; ({ const Value t39507[] = {Value(z_21415)}; invoke(t39506, NM(4), SITE(25304), t39507, uint32_t(1)); }); })) * 0.36); (t39508 * std::sin((n3_21414 * 0.62))); }))); });
(void)({ const Value t39510 = c2_21366; const Value t39511 = element(t39510, (truthy(n3_21414) ? TX(102) : TX(103))); ({ const Value t39512[] = {({ const Value t39513 = K_21363; ({ const Value t39514[] = {X_21416, Value(z_21415)}; invoke(t39513, NM(296), SITE(25305), t39514, uint32_t(2)); }); }), ({ const Value t39515 = K_21363; ({ const Value t39516[] = {({ const Value t39517 = get(K_21363, NM(78), SITE(25306)); ({ const Value t39518[] = {X_21416, Value(z_21415)}; invoke(t39517, NM(53), SITE(25307), t39518, uint32_t(2)); }); }), Value(z_21415)}; invoke(t39515, NM(297), SITE(25308), t39516, uint32_t(2)); }); })}; call(t39511, t39510, t39512, uint32_t(2)); }); });
}
} }
(void)({ const Value t39521 = ({ const Value t39519 = T4_21365; ({ const Value t39520[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t39519, NM(240), SITE(25309), t39520, uint32_t(1)); }); }); set(c2_21366, NM(158), t39521, SITE(25310)); t39521; });
(void)({ const double t39522 = 2.2; set(c2_21366, NM(162), Value(t39522), SITE(25311)); t39522; });
(void)({ const Value t39523 = TX(82); set(c2_21366, NM(156), t39523, SITE(25312)); t39523; });
(void)({ const Value t39524 = c2_21366; invoke(t39524, NM(163), SITE(25313), nullptr, uint32_t(0)); });
if (truthy(({ const Value t39526 = ({ const Value t39525[] = {K_21363}; call(G.out3_1789, undefined, t39525, uint32_t(1)); }); !truthy(t39526) ? t39526 : Value(less(get(L3_21368, NM(352), SITE(25314)), Value(0.0), 1)); }))) {
{ double j_21417 = 0.0;
for (; (j_21417 < 5.0); (j_21417 = (j_21417 + 1.0))) {
{
double u_21418 = Jmod(({ double t39530 = (num(get(K_21363, NM(123), SITE(25315))) / 48.0); (t39530 + (({ double t39529 = j_21417; (t39529 + (0.8 * num(({ const Value t39528[] = {Value(j_21417), get(i_21364, NM(106), SITE(25316))}; call(G.hash_226, undefined, t39528, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_21419 = (60.0 * (1.0 - u_21418)); double z_21420 = (95.0 * std::exp(((std::log(5.0) * n3_21419) / 60.0))); Value X_21421 = ({ Value t39535 = ({ const Value t39531 = R3_21369; ({ const Value t39532[] = {Value(z_21420)}; invoke(t39531, NM(83), SITE(25317), t39532, uint32_t(1)); }); }); add(t39535, Value(((num(({ const Value t39533 = R3_21369; ({ const Value t39534[] = {Value(z_21420)}; invoke(t39533, NM(4), SITE(25318), t39534, uint32_t(1)); }); })) * 0.36) * std::sin((n3_21419 * 0.62))))); }); Value P14_21422 = ({ const Value t39536[] = {K_21363, X_21421, Value(z_21420), Value(j_21417)}; call(G.at3_1787, undefined, t39536, uint32_t(4)); }); double dir_21423 = ((std::cos((n3_21419 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_21424 = ((std::fabs(std::sin((n3_21419 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P14_21422, NM(235), SITE(25319)), Value(1.1), 0)) {
continue;
}
for (Walk t39537(listed({Value((-0.55)), Value(0.55)})); t39537.next();) { Value b2_21425 = t39537.now();
(void)({ const Value t39538 = P14_21422; ({ const Value t39539[] = {b2_21425, Value((0.36 + f3_21424)), Value(0.34), null}; invoke(t39538, NM(231), SITE(25320), t39539, uint32_t(4)); }); });
}
(void)({ const Value t39540 = P14_21422; ({ const Value t39541[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_21424))}), listed({Value((-0.1)), Value((0.85 + f3_21424))}), listed({Value(0.4), Value((0.9 + f3_21424))}), listed({Value(0.55), Value((0.36 + f3_21424))})})}), ({ Value t39542 = G.SUITS__1800; element(t39542, Jmod(j_21417, 6.0)); }), Value(1.2)}; invoke(t39540, NM(246), SITE(25321), t39541, uint32_t(3)); }); });
(void)({ const Value t39543 = P14_21422; ({ const Value t39544[] = {Value((-0.2)), Value((0.95 + f3_21424)), Value((0.25 * dir_21423)), Value((1.5 + f3_21424)), Value(0.36), ({ Value t39545 = G.SUITS__1800; element(t39545, Jmod((j_21417 + 2.0), 6.0)); })}; invoke(t39543, NM(247), SITE(25322), t39544, uint32_t(6)); }); });
(void)({ const Value t39546 = P14_21422; ({ const Value t39547[] = {Value((0.34 * dir_21423)), Value((1.72 + f3_21424)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t39546, NM(231), SITE(25323), t39547, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2361(const Call& c) { (void)c;  return Value(f2361(c[0], c[1], c[2])); }
// haze2 62314
Value f2401(Value q2_21590, Value mixc16_21568, Value L3_21566, Value K_21559, Value z_21571) { Globals& G = *now_; 
return ({ const Value t39985[] = {q2_21590, get(L3_21566, NM(274), SITE(25626)), Value(({ double t39989 = (num(({ const Value t39986 = K_21559; ({ const Value t39987[] = {z_21571}; invoke(t39986, NM(292), SITE(25627), t39987, uint32_t(1)); }); })) * 0.8); (t39989 + (0.1 * num(({ const Value t39988[] = {z_21571, Value(1500.0), Value(9000.0)}; call(G.ease_225, undefined, t39988, uint32_t(3)); })))); }))}; call(mixc16_21568, undefined, t39985, uint32_t(3)); });
}
// function 69298
Value w2590(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22869 = num(c.fn->held_()[0]); const double b_22870 = num(c.fn->held_()[1]);  Value u_22886 = c[0]; 
return ({ const Value t42705[] = {Value(a2_22869), Value(b_22870), u_22886}; call(G.mix3_223, undefined, t42705, uint32_t(3)); });
}
// function 71850
Value w2656(const Call& c) { (void)c;   const Value c2_23333 = c.fn->held_()[0]; const Value x_23352 = c.fn->held_()[1]; const double m3_23353 = num(c.fn->held_()[2]); const Value PY_23345 = c.fn->held_()[3]; const Value base10_23354 = c.fn->held_()[4]; const double z_23348 = num(c.fn->held_()[5]);  const Value t43793 = listOf(c[0]); Value a2_23363 = element(t43793, 0.0); Value h4_23364 = element(t43793, 1.0); Value i_23365 = c[1]; 
return ({ const Value t43794 = c2_23333; const Value t43795 = element(t43794, (truthy(i_23365) ? TX(102) : TX(103))); ({ const Value t43796[] = {add(x_23352, Value(((num(a2_23363) * 1000.0) * m3_23353))), ({ const Value t43797[] = {add(base10_23354, Value(((num(h4_23364) - 1000.0) * 1.12))), Value(z_23348)}; call(PY_23345, undefined, t43797, uint32_t(2)); })}; call(t43795, t43794, t43796, uint32_t(2)); }); });
}
// function 72783
Value w2701(const Call& c) { (void)c;   const Value z_23693 = c.fn->held_()[0]; const double X_23706 = num(c.fn->held_()[1]);  Value q2_23711 = c[0]; 
return Value((((equal(get(q2_23711, NM(56), SITE(28321)), TX(172)) && less(get(q2_23711, NM(108), SITE(28322)), Value(55.0), 1)) && ({ Value t44389 = get(q2_23711, NM(108), SITE(28323)); less(t44389, add(z_23693, Value(30.0)), 0); })) && (std::fabs((num(get(q2_23711, NM(77), SITE(28324))) - X_23706)) < 34.0)));
}
// function 75952
Value w2821(const Call& c) { Globals& G = *now_; (void)c;   const double i_24745 = num(c.fn->held_()[0]);  Value K2_24805 = c[0]; Value P15_24806 = c[1]; 
const Value t46814 = K2_24805; needObject(t46814); Value c3_24807 = get(t46814, NM(128), SITE(29665)); Value L5_24808 = get(t46814, NM(171), SITE(29666)); Value time_24809 = get(t46814, NM(123), SITE(29667)); double T4_24810 = ((num(time_24809) / 6.0) + i_24745); double k_24811 = Jmod((Jmod(std::floor(T4_24810), 3.0) + 3.0), 3.0); double v_24812 = (T4_24810 - std::floor(T4_24810)); Value q2_24813 = ({ Value t46815 = G.NEON3_2236; element(t46815, element(G.COLS3_2237, Jmod(double(i32(i_24745) & i32(255.0)), 7.0))); }); Value q22_24814 = ({ Value t46816 = G.NEON3_2236; element(t46816, element(G.COLS3_2237, Jmod(double(i32((i_24745 + 2.0)) & i32(255.0)), 7.0))); }); double on13_24815 = (0.4 + (0.6 * num(get(L5_24808, NM(203), SITE(29668)))));
(void)({ const Value t46817 = c3_24807; invoke(t46817, NM(31), SITE(29669), nullptr, uint32_t(0)); });
(void)({ const Value t46818 = c3_24807; invoke(t46818, NM(159), SITE(29670), nullptr, uint32_t(0)); });
(void)({ const Value t46819 = c3_24807; ({ const Value t46820[] = {({ const Value t46821 = P15_24806; ({ const Value t46822[] = {Value(0.9)}; invoke(t46821, NM(83), SITE(29671), t46822, uint32_t(1)); }); }), ({ const Value t46823 = P15_24806; ({ const Value t46824[] = {Value(18.7)}; invoke(t46823, NM(241), SITE(29672), t46824, uint32_t(1)); }); }), Value((9.8 * num(get(P15_24806, NM(235), SITE(29673))))), Value((12.4 * num(get(P15_24806, NM(235), SITE(29674)))))}; invoke(t46819, NM(214), SITE(29675), t46820, uint32_t(4)); }); });
(void)({ const Value t46825 = c3_24807; invoke(t46825, NM(290), SITE(29676), nullptr, uint32_t(0)); });
(void)({ const Value t46826 = P15_24806; ({ const Value t46827[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t46828 = K2_24805; ({ const Value t46829[] = {({ const Value t46830 = K2_24805; ({ const Value t46831[] = {G.BLACK12_2310, q2_24813, Value((0.3 * on13_24815))}; invoke(t46830, NM(234), SITE(29677), t46831, uint32_t(3)); }); })}; invoke(t46828, NM(233), SITE(29678), t46829, uint32_t(1)); }); }), Value(false)}; invoke(t46826, NM(82), SITE(29679), t46827, uint32_t(6)); }); });
if ((k_24811 == 0.0)) {
{ double e_24816 = 0.0;
for (; (e_24816 < 7.0); (e_24816 = (e_24816 + 1.0))) {
(void)({ const Value t46833 = P15_24806; ({ const Value t46834[] = {Value((1.6 + (e_24816 * 1.4))), Value((6.3 + Jmod(((v_24812 * 14.0) + (e_24816 * 5.3)), 14.0))), Value(0.8), ({ const Value t46835 = K2_24805; ({ const Value t46836[] = {(truthy(double(i32(e_24816) & i32(1.0))) ? q2_24813 : q22_24814), Value((0.8 * on13_24815))}; invoke(t46835, NM(233), SITE(29680), t46836, uint32_t(2)); }); }), Value(false)}; invoke(t46833, NM(231), SITE(29681), t46834, uint32_t(5)); }); });
} }
} else {
if ((k_24811 == 1.0)) {
{ double e_24817 = 0.0;
for (; (e_24817 < 5.0); (e_24817 = (e_24817 + 1.0))) {
(void)({ const Value t46838 = P15_24806; ({ const Value t46839[] = {listed({listed({Value((((-6.0) + (v_24812 * 8.0)) + (e_24817 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_24812 * 8.0)) + (e_24817 * 4.0))), Value(18.7)}), listed({Value(((v_24812 * 8.0) + (e_24817 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_24812 * 8.0)) + (e_24817 * 4.0))), Value(6.3)})}), ({ const Value t46840 = K2_24805; ({ const Value t46841[] = {q22_24814, Value((0.5 * on13_24815))}; invoke(t46840, NM(233), SITE(29682), t46841, uint32_t(2)); }); }), Value(false)}; invoke(t46838, NM(245), SITE(29683), t46839, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t46842 = P15_24806; ({ const Value t46843[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_24812))), null, Value(true)}; invoke(t46842, NM(231), SITE(29684), t46843, uint32_t(5)); }); });
(void)({ const Value t46844 = P15_24806; ({ const Value t46845[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_24812) - 1.0))))), ({ const Value t46846 = K2_24805; ({ const Value t46847[] = {q2_24813, Value((0.8 * on13_24815))}; invoke(t46846, NM(233), SITE(29685), t46847, uint32_t(2)); }); }), Value(false)}; invoke(t46844, NM(231), SITE(29686), t46845, uint32_t(5)); }); });
(void)({ const Value t46848 = P15_24806; ({ const Value t46849[] = {TX(2014), Value(5.8), Value(11.4), Value(2.4), ({ const Value t46850 = K2_24805; ({ const Value t46851[] = {G.WHITE13_2308, Value(on13_24815)}; invoke(t46850, NM(233), SITE(29687), t46851, uint32_t(2)); }); })}; invoke(t46848, NM(37), SITE(29688), t46849, uint32_t(5)); }); });
}
}
}
(void)({ const Value t46852 = c3_24807; invoke(t46852, NM(38), SITE(29689), nullptr, uint32_t(0)); });
(void)({ const Value t46853[] = {K2_24805, ({ const Value t46854 = P15_24806; ({ const Value t46855[] = {Value(5.8)}; invoke(t46854, NM(83), SITE(29690), t46855, uint32_t(1)); }); }), ({ const Value t46856 = P15_24806; ({ const Value t46857[] = {Value(12.4)}; invoke(t46856, NM(241), SITE(29691), t46857, uint32_t(1)); }); }), Value((11.0 * num(get(P15_24806, NM(235), SITE(29692))))), q2_24813, Value((0.3 * num(get(L5_24808, NM(203), SITE(29693)))))}; call(G.glow2_2242, undefined, t46853, uint32_t(6)); });
return undefined;
}
// function 77619
Value w2870(const Call& c) { (void)c;   const double a2_25249 = num(c.fn->held_()[0]);  Value __25251 = c[0]; Value k_25252 = c[1]; 
return listed({listed({Value(((a2_25249 + 0.3) + (num(k_25252) * 0.4))), Value(0.2)}), listed({Value(((a2_25249 + 0.3) + (num(k_25252) * 0.4))), Value(2.6)})});
}
// function 83388
Value w2923(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25746 = c.fn->held_()[0]; const double id_25750 = num(c.fn->held_()[1]); const Value L3_25749 = c.fn->held_()[2]; const Value z_25747 = c.fn->held_()[3]; const Value K_25745 = c.fn->held_()[4];  Value c2_25768 = c[0]; Value dim12_25769 = c[1]; Value put6_25770 = c[2]; 
if (equal(get(o_25746, NM(135), SITE(30778)), TX(2053))) {
(void)({ const Value t48708[] = {G.SWOOSH_2524, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_25750, 3.0)), Value(false)}; call(put6_25770, undefined, t48708, uint32_t(3)); });
} else {
if (equal(get(o_25746, NM(135), SITE(30779)), TX(715))) {
{
(void)({ const Value t48709[] = {G.CONE_2526, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put6_25770, undefined, t48709, uint32_t(2)); });
(void)({ const Value t48710 = c2_25768; invoke(t48710, NM(159), SITE(30780), nullptr, uint32_t(0)); });
(void)({ const Value t48711 = c2_25768; ({ const Value t48712[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU42_2467)}; invoke(t48711, NM(175), SITE(30781), t48712, uint32_t(5)); }); });
(void)({ const Value t48714 = ({ const Value t48713[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim12_25769, undefined, t48713, uint32_t(1)); }); set(c2_25768, NM(25), t48714, SITE(30782)); t48714; });
(void)({ const Value t48715 = c2_25768; invoke(t48715, NM(161), SITE(30783), nullptr, uint32_t(0)); });
(void)({ const Value t48716 = c2_25768; invoke(t48716, NM(163), SITE(30784), nullptr, uint32_t(0)); });
(void)({ const Value t48717[] = {G.AWNING_2525, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put6_25770, undefined, t48717, uint32_t(2)); });
}
}
}
if ((less(get(L3_25749, NM(203), SITE(30785)), Value(0.01), 1) && equal(get(o_25746, NM(135), SITE(30786)), TX(2054)))) {
{
double px3_25771 = ({ double t48718 = (1.6 * num(add(z_25747, get(K_25745, NM(285), SITE(30787))))); (t48718 / num(get(K_25745, NM(181), SITE(30788)))); });
(void)({ const Value t48721 = ({ const Value t48719 = K_25745; ({ const Value t48720[] = {G.WARM15_2469, Value((0.9 * num(get(L3_25749, NM(203), SITE(30789)))))}; invoke(t48719, NM(233), SITE(30790), t48720, uint32_t(2)); }); }); set(c2_25768, NM(25), t48721, SITE(30791)); t48721; });
{ double x_25772 = (-4.0);
for (; (x_25772 <= 4.0); (void)(x_25772 = (x_25772 + 0.8))) {
(void)({ const Value t48723 = c2_25768; ({ const Value t48724[] = {Value(x_25772), Value(2.62), Value(px3_25771), Value(px3_25771)}; invoke(t48723, NM(44), SITE(30792), t48724, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// fronts11 83408
Value f2924(Value K_25773) { Globals& G = *now_; 
const Value t48725 = K_25773; needObject(t48725); Value world_25774 = get(t48725, NM(119), SITE(30793)); Value right_25775 = get(t48725, NM(300), SITE(30794)); Value box10_25776 = get(t48725, NM(82), SITE(30795)); Value PX_25777 = get(t48725, NM(296), SITE(30796)); Value PY_25778 = get(t48725, NM(297), SITE(30797)); Value f3_25779 = get(t48725, NM(181), SITE(30798)); Value dz_25780 = get(t48725, NM(285), SITE(30799)); Value s2_25781 = get(t48725, NM(77), SITE(30800)); Value around_25782 = get(t48725, NM(197), SITE(30801)); Value clearOf_25783 = get(t48725, NM(305), SITE(30802)); Value c2_25784 = get(t48725, NM(128), SITE(30803)); double z_25785 = 60.0; double m3_25786 = (num(f3_25779) / num(add(Value(z_25785), dz_25780))); Value mat5_25787 = ({ const Value t48726[] = {K_25773}; call(G.near6_2238, undefined, t48726, uint32_t(1)); }); Value ink_25788 = ({ const Value t48727 = K_25773; ({ const Value t48728[] = {get(K_25773, NM(48), SITE(30804)), Value(0.7)}; invoke(t48727, NM(233), SITE(30805), t48728, uint32_t(2)); }); }); Value wide4_25790 = made(SHAPE(451), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t48729[] = {K_25773, TX(52)}; call(G.either_2503, undefined, t48729, uint32_t(2)); }))) {
{
if ((({ Value t48731 = ({ Value t48730 = get(K_25773, NM(372), SITE(30806)); element(t48730, get(K_25773, NM(373), SITE(30807))); }); equal(t48731, get(get(get(world_25774, NM(78), SITE(30808)), NM(392), SITE(30809)), NM(1583), SITE(30810))); }) || ({ Value t48733 = ({ Value t48732 = get(K_25773, NM(372), SITE(30811)); element(t48732, get(K_25773, NM(375), SITE(30812))); }); equal(t48733, get(get(get(world_25774, NM(78), SITE(30813)), NM(392), SITE(30814)), NM(1583), SITE(30815))); }))) {
(void)f2926(18.0, true, G.hotel2_6334, s2_25781, PX_25777, z_25785, box10_25776, m3_25786, right_25775, world_25774, K_25773, c2_25784, ink_25788, clearOf_25783, around_25782, wide4_25790, PY_25778, mat5_25787);
}
if ((({ Value t48735 = ({ Value t48734 = get(K_25773, NM(372), SITE(30816)); element(t48734, get(K_25773, NM(373), SITE(30817))); }); equal(t48735, get(get(get(world_25774, NM(78), SITE(30818)), NM(392), SITE(30819)), NM(99), SITE(30820))); }) || ({ Value t48737 = ({ Value t48736 = get(K_25773, NM(372), SITE(30821)); element(t48736, get(K_25773, NM(375), SITE(30822))); }); equal(t48737, get(get(get(world_25774, NM(78), SITE(30823)), NM(392), SITE(30824)), NM(99), SITE(30825))); }))) {
(void)f2926(12.5, false, G.conch_6335, s2_25781, PX_25777, z_25785, box10_25776, m3_25786, right_25775, world_25774, K_25773, c2_25784, ink_25788, clearOf_25783, around_25782, wide4_25790, PY_25778, mat5_25787);
}
}
}
return undefined;
}
Value w2924(const Call& c) { (void)c;  return Value(f2924(c[0])); }
// boards8 84035
Value f2961(Value K_26092, Value n3_26093, Value z_26094, Value i0_26095, Value N8_26096, Value x02_26097, Value dx_26098, Value SP_26099, Value Y_26100) { Globals& G = *now_; 
const Value t49364 = K_26092; needObject(t49364); Value c2_26101 = get(t49364, NM(128), SITE(31138)); Value css12_26102 = get(t49364, NM(233), SITE(31139)); Value mixc16_26103 = get(t49364, NM(234), SITE(31140)); Value L3_26104 = get(t49364, NM(171), SITE(31141)); Value tone3_26105 = get(t49364, NM(284), SITE(31142)); Value world_26106 = get(t49364, NM(119), SITE(31143)); Value f3_26107 = get(t49364, NM(181), SITE(31144)); Value dz_26108 = get(t49364, NM(285), SITE(31145)); Value PX_26109 = get(t49364, NM(296), SITE(31146)); Value PY_26110 = get(t49364, NM(297), SITE(31147)); double m3_26111 = (num(f3_26107) / num(add(z_26094, dz_26108))); double F6_26112 = 260.0; Value sd_26113 = get(world_26106, NM(106), SITE(31148)); double D9_26114 = (less(z_26094, Value(200.0), 1) ? 5.0 : 2.6); double a2_26116 = std::floor(((num(i0_26095) * num(dx_26098)) / D9_26114)); double b_26117 = std::ceil(((num(add(i0_26095, N8_26096)) * num(dx_26098)) / D9_26114));
for (Walk t49365(listed({Value(1.0), Value(0.0)})); t49365.next();) { Value pale2_26119 = t49365.now();
{
Value post2_26120 = Value(array()); Value rail3_26121 = Value(array());
{ double i_26123 = a2_26116;
for (; (i_26123 < b_26117); (i_26123 = (i_26123 + 1.0))) {
{
double X_26124 = (i_26123 * D9_26114); double j_26125 = std::floor((X_26124 / F6_26112));
if (((((!equal(Value((less(({ const Value t49367[] = {sd_26113, add(Value(1770.0), n3_26093), Value(j_26125)}; call(G.hash_226, undefined, t49367, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_26119) || less(({ const Value t49368[] = {sd_26113, add(Value(1773.0), n3_26093), Value(j_26125)}; call(G.hash_226, undefined, t49368, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t49369[] = {K_26092, Value(X_26124), TX(2063)}; call(G.share4_2573, undefined, t49369, uint32_t(3)); }), Value(0.6), 0)) || (less(z_26094, Value(130.0), 0) && !truthy(({ const Value t49370 = K_26092; ({ const Value t49371[] = {Value(X_26124), Value(24.0)}; invoke(t49370, NM(305), SITE(31149), t49371, uint32_t(2)); }); })))) || less(({ const Value t49372 = get(K_26092, NM(78), SITE(31150)); ({ const Value t49373[] = {Value(X_26124), z_26094}; invoke(t49372, NM(306), SITE(31151), t49373, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_26126 = ({ const Value t49374[] = {Value(X_26124), z_26094}; call(PX_26109, undefined, t49374, uint32_t(2)); }); Value y_26127 = f2962(X_26124, PY_26110, K_26092, z_26094);
if ((less(x_26126, Value((num(get(get(K_26092, NM(82), SITE(31152)), NM(7), SITE(31153))) - 20.0)), 0) || less(x_26126, add(get(K_26092, NM(300), SITE(31154)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t49375 = post2_26120; ({ const Value t49376[] = {listed({x_26126, y_26127})}; invoke(t49375, NM(2), SITE(31155), t49376, uint32_t(1)); }); });
if ((less(({ const Value t49377[] = {sd_26113, add(Value(1776.0), n3_26093), Value(double(i32(i_26123) >> (u32(5.0) & 31)))}; call(G.hash_226, undefined, t49377, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t49378 = K_26092; ({ const Value t49379[] = {Value((X_26124 + D9_26114)), Value(24.0)}; invoke(t49378, NM(305), SITE(31156), t49379, uint32_t(2)); }); })) && less(z_26094, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t49380 = rail3_26121; ({ const Value t49381[] = {listed({x_26126, y_26127, ({ const Value t49382[] = {Value((X_26124 + D9_26114)), z_26094}; call(PX_26109, undefined, t49382, uint32_t(2)); }), f2962((X_26124 + D9_26114), PY_26110, K_26092, z_26094)})}; invoke(t49380, NM(2), SITE(31157), t49381, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_26120, SITE(31158)))) {
continue;
}
Value col_26122 = ({ const Value t49383[] = {({ const Value t49384[] = {z_26094, ({ const Value t49385 = L3_26104; ({ const Value t49386[] = {(truthy(pale2_26119) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t49385, NM(267), SITE(31159), t49386, uint32_t(1)); }); })}; call(tone3_26105, undefined, t49384, uint32_t(2)); }), get(L3_26104, NM(78), SITE(31160)), Value((0.1 + (0.4 * (1.0 - num(get(L3_26104, NM(263), SITE(31161)))))))}; call(mixc16_26103, undefined, t49383, uint32_t(3)); });
(void)({ const Value t49387 = c2_26101; invoke(t49387, NM(159), SITE(31162), nullptr, uint32_t(0)); });
for (Walk t49388(rail3_26121); t49388.next();) { const Value t49389 = listOf(t49388.now()); Value x_26128 = element(t49389, 0.0); Value y_26129 = element(t49389, 1.0); Value x2_26130 = element(t49389, 2.0); Value y2_26131 = element(t49389, 3.0);
for (Walk t49390((less(z_26094, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t49390.next();) { Value h4_26132 = t49390.now();
{
(void)({ const Value t49391 = c2_26101; ({ const Value t49392[] = {x_26128, Value((num(y_26129) - (num(h4_26132) * m3_26111)))}; invoke(t49391, NM(166), SITE(31163), t49392, uint32_t(2)); }); });
(void)({ const Value t49393 = c2_26101; ({ const Value t49394[] = {x2_26130, Value((num(y2_26131) - (num(h4_26132) * m3_26111)))}; invoke(t49393, NM(165), SITE(31164), t49394, uint32_t(2)); }); });
}
}
}
(void)({ const Value t49396 = ({ const Value t49395[] = {col_26122, Value(0.95)}; call(css12_26102, undefined, t49395, uint32_t(2)); }); set(c2_26101, NM(158), t49396, SITE(31165)); t49396; });
(void)({ const double t49397 = Jmax(0.8, (0.15 * m3_26111)); set(c2_26101, NM(162), Value(t49397), SITE(31166)); t49397; });
(void)({ const Value t49398 = c2_26101; invoke(t49398, NM(163), SITE(31167), nullptr, uint32_t(0)); });
(void)({ const Value t49399 = c2_26101; invoke(t49399, NM(159), SITE(31168), nullptr, uint32_t(0)); });
for (Walk t49400(post2_26120); t49400.next();) { const Value t49401 = listOf(t49400.now()); Value x_26133 = element(t49401, 0.0); Value y_26134 = element(t49401, 1.0);
{
(void)({ const Value t49402 = c2_26101; ({ const Value t49403[] = {x_26133, y_26134}; invoke(t49402, NM(166), SITE(31169), t49403, uint32_t(2)); }); });
(void)({ const Value t49404 = c2_26101; ({ const Value t49405[] = {x_26133, Value((num(y_26134) - (1.5 * m3_26111)))}; invoke(t49404, NM(165), SITE(31170), t49405, uint32_t(2)); }); });
}
}
(void)({ const double t49406 = Jmax(0.9, (0.14 * m3_26111)); set(c2_26101, NM(162), Value(t49406), SITE(31171)); t49406; });
(void)({ const Value t49407 = c2_26101; invoke(t49407, NM(163), SITE(31172), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87135
Value w2997(const Call& c) { Globals& G = *now_; (void)c;   const Value t_26451 = c.fn->held_()[0]; const Value X_26449 = c.fn->held_()[1]; const Value back5_26454 = c.fn->held_()[2];  Value g_26472 = c[0]; 
double q2_26473 = (num(t_26451) - num(get(g_26472, NM(122), SITE(31612))));
return Value(((({ double t50399 = (num(get(g_26472, NM(8), SITE(31613))) * q2_26473); (t50399 - (((G.G7_2636 / 2.0) * q2_26473) * q2_26473)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t50400 = get(g_26472, NM(83), SITE(31614)); add(t50400, Value((num(get(g_26472, NM(7), SITE(31615))) * q2_26473))); })) - num(X_26449)))), back5_26454, 0)));
}
// function 87334
Value w3015(const Call& c) { (void)c;   Box* S37_26505 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_26589 = c[0]; Value __26590 = c[1]; Value k_26591 = c[2]; 
return add(a2_26589, Value((f3013(k_26591, S37_26505) ? 1.0 : 0.0)));
}
// stamp 87706
Value f3024(Value key7_26653, Value w_26654, Value lo_26655, Value hi_26656, Value m3_26657, Value paint4_26658) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_26659 = ({ const Value t50861[] = {Value((num(m3_26657) * num(call(G.dpr_2697, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2698, undefined, t50861, uint32_t(1)); }); Value id_26660 = ({ Value t50864 = add(key7_26653, TX(488)); add(t50864, ({ const Value t50862 = q2_26659; ({ const Value t50863[] = {Value(2.0)}; invoke(t50862, NM(174), SITE(31981), t50863, uint32_t(1)); }); })); });
Value S37_26661 = ({ const Value t50865 = G.kept5_2694; ({ const Value t50866[] = {id_26660}; invoke(t50865, NM(176), SITE(31982), t50866, uint32_t(1)); }); });
if (truthy(S37_26661)) {
{
(void)({ const Value t50867 = G.kept5_2694; ({ const Value t50868[] = {id_26660}; invoke(t50867, NM(496), SITE(31983), t50868, uint32_t(1)); }); });
(void)({ const Value t50869 = G.kept5_2694; ({ const Value t50870[] = {id_26660, S37_26661}; invoke(t50869, NM(179), SITE(31984), t50870, uint32_t(2)); }); });
return S37_26661;
}
}
double W8_26662 = Jmax(2.0, (std::ceil((num(w_26654) * num(q2_26659))) + 2.0)); double H6_26663 = Jmax(2.0, (std::ceil(((num(hi_26656) - num(lo_26655)) * num(q2_26659))) + 2.0));
(void)(S37_26661 = made(SHAPE(460), {f3025(0.0, W8_26662, H6_26663, q2_26659, lo_26655, paint4_26658), f3025(1.0, W8_26662, H6_26663, q2_26659, lo_26655, paint4_26658), Value((W8_26662 / num(q2_26659))), add(Value(((H6_26663 - 1.0) / num(q2_26659))), lo_26655), Value((H6_26663 / num(q2_26659))), Value(((2.0 * W8_26662) * H6_26663))}));
({ const Value t50871 = G.stats_2696; const Value t50873 = get(t50871, NM(66), SITE(31985)); const double t50874 = (num(t50873) + 1.0); set(t50871, NM(66), Value(t50874), SITE(31986)); t50874; });
(void)({ const Value t50875 = G.kept5_2694; ({ const Value t50876[] = {id_26660, S37_26661}; invoke(t50875, NM(179), SITE(31987), t50876, uint32_t(2)); }); });
(void)(G.sum_2695 = ({ Value t50877 = G.sum_2695; add(t50877, get(S37_26661, NM(177), SITE(31988))); }));
for (Walk t50878(G.kept5_2694); t50878.next();) { const Value t50879 = listOf(t50878.now()); Value k_26668 = element(t50879, 0.0); Value o_26669 = element(t50879, 1.0);
{
if (({ Value t50880 = G.sum_2695; less(t50880, Value(G.LIM_2680), 0); })) {
break;
}
if (equal(o_26669, S37_26661)) {
break;
}
(void)({ const Value t50881 = G.kept5_2694; ({ const Value t50882[] = {k_26668}; invoke(t50881, NM(496), SITE(31989), t50882, uint32_t(1)); }); });
(void)(G.sum_2695 = Value(({ Value t50883 = G.sum_2695; (num(t50883) - num(get(o_26669, NM(177), SITE(31990)))); })));
}
}
return S37_26661;
}
// person3 89200
Value f3070(Value K_27022, Value X_27023, Value z_27024, Value o_27025, double up__27026) { Globals& G = *now_; if (missing(up__27026)) up__27026 = 0.0; 
if (truthy(get(K_27022, NM(1595), SITE(32501)))) {
return undefined;
}
Value x_27027 = ({ const Value t51630 = K_27022; ({ const Value t51631[] = {X_27023, z_27024}; invoke(t51630, NM(296), SITE(32502), t51631, uint32_t(2)); }); });
if ((less(x_27027, Value((num(get(get(K_27022, NM(82), SITE(32503)), NM(7), SITE(32504))) - 20.0)), 0) || less(x_27027, add(get(K_27022, NM(300), SITE(32505)), Value(20.0)), 1))) {
return undefined;
}
double m3_27028 = ({ Value t51632 = get(K_27022, NM(181), SITE(32506)); (num(t51632) / num(add(z_27024, get(K_27022, NM(285), SITE(32507))))); }); Value y_27029 = ({ const Value t51633 = K_27022; ({ const Value t51634[] = {add(({ const Value t51635 = get(K_27022, NM(119), SITE(32508)); ({ const Value t51636[] = {X_27023}; invoke(t51635, NM(40), SITE(32509), t51636, uint32_t(1)); }); }), Value(up__27026)), z_27024}; invoke(t51633, NM(297), SITE(32510), t51634, uint32_t(2)); }); }); Value n3_27030 = ({ const Value t51637 = get(o_27025, NM(1055), SITE(32511)); !t51637.none() ? t51637 : Value((0.74 * num(get(get(K_27022, NM(171), SITE(32512)), NM(203), SITE(32513))))); }); Value t_27031 = Value(function(w3071, "t", 1, {K_27022, n3_27030}, 2));
if ((less(get(get(K_27022, NM(171), SITE(32514)), NM(262), SITE(32515)), Value(0.05), 1) && !truthy(up__27026))) {
{
(void)({ Value t51641 = get(K_27022, NM(128), SITE(32519)); ({ const Value t51640 = ({ const Value t51638 = K_27022; ({ const Value t51639[] = {G.BLACK16_2738, Value((0.34 * num(get(get(K_27022, NM(171), SITE(32516)), NM(262), SITE(32517)))))}; invoke(t51638, NM(233), SITE(32518), t51639, uint32_t(2)); }); }); set(t51641, NM(25), t51640, SITE(32520)); t51640; }); });
(void)({ const Value t51642 = get(K_27022, NM(128), SITE(32521)); invoke(t51642, NM(159), SITE(32522), nullptr, uint32_t(0)); });
(void)({ const Value t51643 = get(K_27022, NM(128), SITE(32523)); ({ const Value t51644[] = {x_27027, y_27029, Value((0.4 * m3_27028)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU47_2736)}; invoke(t51643, NM(160), SITE(32524), t51644, uint32_t(7)); }); });
(void)({ const Value t51645 = get(K_27022, NM(128), SITE(32525)); invoke(t51645, NM(161), SITE(32526), nullptr, uint32_t(0)); });
}
}
(void)({ Value t51655 = get(K_27022, NM(128), SITE(32527)); f523(t51655, x_27027, y_27029, Value(m3_27028), ({ Obj* t51646 = object(5); copyInto(t51646, o_27025); t51646->put(NM(291), t_27031); t51646->put(NM(48), ({ const Value t51647 = K_27022; ({ const Value t51648[] = {({ const Value t51649 = K_27022; ({ const Value t51650[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_27022, NM(171), SITE(32528)), NM(203), SITE(32529))}; invoke(t51649, NM(234), SITE(32530), t51650, uint32_t(3)); }); }), Value(0.62)}; invoke(t51647, NM(233), SITE(32531), t51648, uint32_t(2)); }); })); t51646->put(NM(123), ({ Value t51652 = get(K_27022, NM(123), SITE(32532)); add(t51652, ({ const Value t51651 = get(o_27025, NM(49), SITE(32533)); truthy(t51651) ? t51651 : Value(0.0); })); })); t51646->put(NM(122), ({ Value t51654 = get(K_27022, NM(123), SITE(32534)); add(t51654, ({ const Value t51653 = get(o_27025, NM(49), SITE(32535)); truthy(t51653) ? t51653 : Value(0.0); })); })); Value{t51646}; })); });
return undefined;
}
// function 89525
Value w3108(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const double S37_27129 = num(c.fn->held_()[2]); const Value st4_27115 = c.fn->held_()[3];   
return f3076(K_27113, Q2_27114, 45.2, (-1.25), 7.0, (0.55 * S37_27129), 2.0, st4_27115);
}
// pave 90309
Value f3197(Value K_27763, Value h4_27764) { Globals& G = *now_; 
const Value t53540 = K_27763; needObject(t53540); Value c2_27765 = get(t53540, NM(128), SITE(33611)); Value PX_27766 = get(t53540, NM(296), SITE(33612)); Value PY_27767 = get(t53540, NM(297), SITE(33613)); Value world_27768 = get(t53540, NM(119), SITE(33614)); Value bot_27769 = get(t53540, NM(294), SITE(33615)); Value L3_27770 = get(t53540, NM(171), SITE(33616));
if (({ double t53543 = ({ Value t53541 = get(h4_27764, NM(96), SITE(33617)); Jmin(num(t53541), num(get(K_27763, NM(118), SITE(33618)))); }); (t53543 <= ({ Value t53542 = get(h4_27764, NM(95), SITE(33619)); Jmax(num(t53542), num(get(K_27763, NM(117), SITE(33620)))); })); })) {
return undefined;
}
if (equal(get(h4_27764, NM(56), SITE(33621)), TX(1410))) {
{
(void)({ const Value t53544 = c2_27765; invoke(t53544, NM(31), SITE(33622), nullptr, uint32_t(0)); });
for (Walk t53545(get(K_27763, NM(197), SITE(33623))); t53545.next();) { Value q2_27771 = t53545.now();
{
if ((((!equal(get(q2_27771, NM(56), SITE(33624)), TX(40)) && !equal(get(q2_27771, NM(56), SITE(33625)), TX(41))) || ({ Value t53546 = get(q2_27771, NM(77), SITE(33626)); less(t53546, get(h4_27764, NM(95), SITE(33627)), 0); })) || ({ Value t53547 = get(q2_27771, NM(77), SITE(33628)); less(t53547, get(h4_27764, NM(96), SITE(33629)), 1); }))) {
continue;
}
double R3_27772 = 222.0; double n3_27773 = 74.0;
if ((({ Value t53548 = add(get(q2_27771, NM(77), SITE(33630)), Value(R3_27772)); less(t53548, get(K_27763, NM(117), SITE(33631)), 0); }) || ({ double t53549 = (num(get(q2_27771, NM(77), SITE(33632))) - R3_27772); less(Value(t53549), get(K_27763, NM(118), SITE(33633)), 1); }))) {
continue;
}
(void)({ const Value t53550 = c2_27765; invoke(t53550, NM(159), SITE(33634), nullptr, uint32_t(0)); });
(void)({ const Value t53551 = c2_27765; ({ const Value t53552[] = {Value((num(get(get(K_27763, NM(82), SITE(33635)), NM(7), SITE(33636))) - 40.0)), Value((num(get(get(K_27763, NM(82), SITE(33637)), NM(8), SITE(33638))) - 40.0)), Value((({ Value t53553 = get(K_27763, NM(300), SITE(33639)); (num(t53553) - num(get(get(K_27763, NM(82), SITE(33640)), NM(7), SITE(33641)))); }) + 80.0)), Value(((num(bot_27769) - num(get(get(K_27763, NM(82), SITE(33642)), NM(8), SITE(33643)))) + 80.0))}; invoke(t53551, NM(214), SITE(33644), t53552, uint32_t(4)); }); });
(void)({ const Value t53554 = c2_27765; ({ const Value t53555[] = {({ const Value t53556[] = {Value((num(get(q2_27771, NM(77), SITE(33645))) - R3_27772)), Value(28.2)}; call(PX_27766, undefined, t53556, uint32_t(2)); }), ({ const Value t53557[] = {({ const Value t53558 = world_27768; ({ const Value t53559[] = {Value((num(get(q2_27771, NM(77), SITE(33646))) - R3_27772))}; invoke(t53558, NM(40), SITE(33647), t53559, uint32_t(1)); }); }), Value(28.2)}; call(PY_27767, undefined, t53557, uint32_t(2)); })}; invoke(t53554, NM(166), SITE(33648), t53555, uint32_t(2)); }); });
{ double i_27777 = 0.0;
for (; (i_27777 <= n3_27773); (i_27777 = (i_27777 + 1.0))) {
(void)f3198(Value(({ double t53561 = (num(get(q2_27771, NM(77), SITE(33649))) - R3_27772); (t53561 + (((2.0 * R3_27772) * i_27777) / n3_27773)); })), 28.2, c2_27765, PX_27766, PY_27767, world_27768);
} }
{ double i_27778 = n3_27773;
for (; (i_27778 >= 0.0); (i_27778 = (i_27778 - 1.0))) {
{
double d_27779 = ((-R3_27772) + (((2.0 * R3_27772) * i_27778) / n3_27773));
(void)({ Value t53564 = add(get(q2_27771, NM(77), SITE(33650)), Value(d_27779)); f3198(t53564, Jmin(28.2, num(({ const Value t53563[] = {Value(d_27779)}; call(G.tarmac_1009, undefined, t53563, uint32_t(1)); }))), c2_27765, PX_27766, PY_27767, world_27768); });
}
} }
(void)({ const Value t53565 = c2_27765; invoke(t53565, NM(164), SITE(33651), nullptr, uint32_t(0)); });
(void)({ const Value t53566 = c2_27765; ({ const Value t53567[] = {TX(207)}; invoke(t53566, NM(290), SITE(33652), t53567, uint32_t(1)); }); });
}
}
}
}
{
double a2_27780 = ({ Value t53568 = get(h4_27764, NM(95), SITE(33653)); Jmax(num(t53568), num(get(K_27763, NM(117), SITE(33654)))); }); double b_27781 = ({ Value t53569 = get(h4_27764, NM(96), SITE(33655)); Jmin(num(t53569), num(get(K_27763, NM(118), SITE(33656)))); });
if ((b_27781 <= a2_27780)) {
return undefined;
}
double zb_27782 = ({ double t53571 = Jmax(4.0, ({ double t53570 = (4.6 * num(get(K_27763, NM(181), SITE(33657)))); (t53570 / Jmax(1.0, (num(bot_27769) - num(get(K_27763, NM(612), SITE(33658)))))); })); (t53571 - num(get(K_27763, NM(285), SITE(33659)))); }); Value col_27783 = ({ Value t53572 = made(SHAPE(492), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t53572, get(h4_27764, NM(56), SITE(33660))); }); double n3_27784 = Jmax(2.0, std::ceil(((b_27781 - a2_27780) / 8.0)));
(void)({ const Value t53573 = c2_27765; invoke(t53573, NM(159), SITE(33661), nullptr, uint32_t(0)); });
{ double i_27786 = 0.0;
for (; (i_27786 <= n3_27784); (i_27786 = (i_27786 + 1.0))) {
{
Value X_27787 = ({ const Value t53575[] = {Value(a2_27780), Value(b_27781), Value((i_27786 / n3_27784))}; call(G.mix3_223, undefined, t53575, uint32_t(3)); });
(void)({ const Value t53576 = c2_27765; ({ const Value t53577[] = {({ const Value t53578[] = {X_27787, Value(28.1)}; call(PX_27766, undefined, t53578, uint32_t(2)); }), ({ const Value t53579[] = {add(({ const Value t53580 = world_27768; ({ const Value t53581[] = {X_27787}; invoke(t53580, NM(40), SITE(33662), t53581, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_27767, undefined, t53579, uint32_t(2)); })}; invoke(t53576, NM(165), SITE(33663), t53577, uint32_t(2)); }); });
}
} }
(void)({ const Value t53582 = c2_27765; ({ const Value t53583[] = {({ const Value t53584[] = {Value(b_27781), Value(zb_27782)}; call(PX_27766, undefined, t53584, uint32_t(2)); }), add(bot_27769, Value(2.0))}; invoke(t53582, NM(165), SITE(33664), t53583, uint32_t(2)); }); });
(void)({ const Value t53585 = c2_27765; ({ const Value t53586[] = {({ const Value t53587[] = {Value(a2_27780), Value(zb_27782)}; call(PX_27766, undefined, t53587, uint32_t(2)); }), add(bot_27769, Value(2.0))}; invoke(t53585, NM(165), SITE(33665), t53586, uint32_t(2)); }); });
(void)({ const Value t53588 = c2_27765; invoke(t53588, NM(164), SITE(33666), nullptr, uint32_t(0)); });
(void)({ const Value t53595 = ({ const Value t53589 = K_27763; ({ const Value t53590[] = {({ const Value t53591 = K_27763; ({ const Value t53592[] = {({ const Value t53593 = L3_27770; ({ const Value t53594[] = {col_27783}; invoke(t53593, NM(267), SITE(33667), t53594, uint32_t(1)); }); }), get(L3_27770, NM(78), SITE(33668)), Value(0.12)}; invoke(t53591, NM(234), SITE(33669), t53592, uint32_t(3)); }); })}; invoke(t53589, NM(233), SITE(33670), t53590, uint32_t(1)); }); }); set(c2_27765, NM(25), t53595, SITE(33671)); t53595; });
(void)({ const Value t53596 = c2_27765; invoke(t53596, NM(161), SITE(33672), nullptr, uint32_t(0)); });
(void)({ const Value t53597 = c2_27765; invoke(t53597, NM(31), SITE(33673), nullptr, uint32_t(0)); });
(void)({ const Value t53598 = c2_27765; invoke(t53598, NM(290), SITE(33674), nullptr, uint32_t(0)); });
for (Walk t53599(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t53601 = made(SHAPE(492), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t53601, get(h4_27764, NM(56), SITE(33675))); })})})); t53599.next();) { const Value t53600 = listOf(t53599.now()); Value z0_27788 = element(t53600, 0.0); Value z1_27789 = element(t53600, 1.0); Value q2_27790 = element(t53600, 2.0);
{
if (less(add(z1_27789, get(K_27763, NM(285), SITE(33676))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t53602 = c2_27765; invoke(t53602, NM(159), SITE(33677), nullptr, uint32_t(0)); });
(void)({ const Value t53603 = c2_27765; ({ const Value t53604[] = {({ const Value t53605[] = {Value(a2_27780), z0_27788}; call(PX_27766, undefined, t53605, uint32_t(2)); }), ({ const Value t53606[] = {({ const Value t53607 = world_27768; ({ const Value t53608[] = {Value(a2_27780)}; invoke(t53607, NM(40), SITE(33678), t53608, uint32_t(1)); }); }), z0_27788}; call(PY_27767, undefined, t53606, uint32_t(2)); })}; invoke(t53603, NM(166), SITE(33679), t53604, uint32_t(2)); }); });
{ double i_27791 = 1.0;
for (; (i_27791 <= n3_27784); (i_27791 = (i_27791 + 1.0))) {
{
Value X_27792 = ({ const Value t53610[] = {Value(a2_27780), Value(b_27781), Value((i_27791 / n3_27784))}; call(G.mix3_223, undefined, t53610, uint32_t(3)); });
(void)({ const Value t53611 = c2_27765; ({ const Value t53612[] = {({ const Value t53613[] = {X_27792, z0_27788}; call(PX_27766, undefined, t53613, uint32_t(2)); }), ({ const Value t53614[] = {({ const Value t53615 = world_27768; ({ const Value t53616[] = {X_27792}; invoke(t53615, NM(40), SITE(33680), t53616, uint32_t(1)); }); }), z0_27788}; call(PY_27767, undefined, t53614, uint32_t(2)); })}; invoke(t53611, NM(165), SITE(33681), t53612, uint32_t(2)); }); });
}
} }
{ double i_27793 = n3_27784;
for (; (i_27793 >= 0.0); (i_27793 = (i_27793 - 1.0))) {
{
Value X_27794 = ({ const Value t53618[] = {Value(a2_27780), Value(b_27781), Value((i_27793 / n3_27784))}; call(G.mix3_223, undefined, t53618, uint32_t(3)); });
(void)({ const Value t53619 = c2_27765; ({ const Value t53620[] = {({ const Value t53621[] = {X_27794, z1_27789}; call(PX_27766, undefined, t53621, uint32_t(2)); }), ({ const Value t53622[] = {({ const Value t53623 = world_27768; ({ const Value t53624[] = {X_27794}; invoke(t53623, NM(40), SITE(33682), t53624, uint32_t(1)); }); }), z1_27789}; call(PY_27767, undefined, t53622, uint32_t(2)); })}; invoke(t53619, NM(165), SITE(33683), t53620, uint32_t(2)); }); });
}
} }
(void)({ const Value t53625 = c2_27765; invoke(t53625, NM(164), SITE(33684), nullptr, uint32_t(0)); });
(void)({ const Value t53632 = ({ const Value t53626 = K_27763; ({ const Value t53627[] = {({ const Value t53628 = K_27763; ({ const Value t53629[] = {({ const Value t53630 = L3_27770; ({ const Value t53631[] = {q2_27790}; invoke(t53630, NM(267), SITE(33685), t53631, uint32_t(1)); }); }), get(L3_27770, NM(78), SITE(33686)), Value(0.14)}; invoke(t53628, NM(234), SITE(33687), t53629, uint32_t(3)); }); })}; invoke(t53626, NM(233), SITE(33688), t53627, uint32_t(1)); }); }); set(c2_27765, NM(25), t53632, SITE(33689)); t53632; });
(void)({ const Value t53633 = c2_27765; invoke(t53633, NM(161), SITE(33690), nullptr, uint32_t(0)); });
}
}
double calm2_27785 = (1.0 - num(({ const Value t53634[] = {Value((num(get(K_27763, NM(370), SITE(33691))) / 1.1))}; call(G.clamp4_222, undefined, t53634, uint32_t(1)); })));
if ((calm2_27785 > 0.04)) {
{
(void)({ const Value t53635 = c2_27765; invoke(t53635, NM(159), SITE(33692), nullptr, uint32_t(0)); });
{ double X_27795 = (std::ceil((a2_27780 / 3.0)) * 3.0);
for (; (X_27795 < b_27781); (void)(X_27795 = (X_27795 + 3.0))) {
{
(void)({ const Value t53637 = c2_27765; ({ const Value t53638[] = {({ const Value t53639[] = {Value(X_27795), Value(28.0)}; call(PX_27766, undefined, t53639, uint32_t(2)); }), ({ const Value t53640[] = {({ const Value t53641 = world_27768; ({ const Value t53642[] = {Value(X_27795)}; invoke(t53641, NM(40), SITE(33693), t53642, uint32_t(1)); }); }), Value(28.0)}; call(PY_27767, undefined, t53640, uint32_t(2)); })}; invoke(t53637, NM(166), SITE(33694), t53638, uint32_t(2)); }); });
(void)({ const Value t53643 = c2_27765; ({ const Value t53644[] = {({ const Value t53645[] = {Value(X_27795), Value(24.7)}; call(PX_27766, undefined, t53645, uint32_t(2)); }), ({ const Value t53646[] = {({ const Value t53647 = world_27768; ({ const Value t53648[] = {Value(X_27795)}; invoke(t53647, NM(40), SITE(33695), t53648, uint32_t(1)); }); }), Value(24.7)}; call(PY_27767, undefined, t53646, uint32_t(2)); })}; invoke(t53643, NM(165), SITE(33696), t53644, uint32_t(2)); }); });
}
} }
(void)({ const Value t53651 = ({ const Value t53649 = K_27763; ({ const Value t53650[] = {get(K_27763, NM(48), SITE(33697)), Value((0.2 * calm2_27785))}; invoke(t53649, NM(233), SITE(33698), t53650, uint32_t(2)); }); }); set(c2_27765, NM(158), t53651, SITE(33699)); t53651; });
(void)({ const double t53652 = 0.8; set(c2_27765, NM(162), Value(t53652), SITE(33700)); t53652; });
(void)({ const Value t53653 = c2_27765; invoke(t53653, NM(163), SITE(33701), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53654 = c2_27765; invoke(t53654, NM(38), SITE(33702), nullptr, uint32_t(0)); });
}
if (equal(get(h4_27764, NM(56), SITE(33703)), TX(1410))) {
(void)({ const Value t53655 = c2_27765; invoke(t53655, NM(38), SITE(33704), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 90600
Value w3238(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t54014[] = {Value(0.014)}; call(G.space_2790, undefined, t54014, uint32_t(1)); });
}
// wood4 94664
Value f3401(double e_29364, Value W_2_29341, Value world_29331) { 
Value v_29365 = ({ const Value t56984 = W_2_29341; ({ const Value t56985[] = {Value(e_29364)}; invoke(t56984, NM(176), SITE(35759), t56985, uint32_t(1)); }); });
if (({ Value t56986 = v_29365; equal(t56986, ({ 0.0; undefined; })); })) {
(void)({ const Value t56987 = W_2_29341; ({ const Value t56988[] = {Value(e_29364), (v_29365 = ({ const Value t56989 = world_29331; ({ const Value t56990[] = {Value((e_29364 * 160.0)), Value(function(w3402, "", 1, {}, 2))}; invoke(t56989, NM(302), SITE(35760), t56990, uint32_t(2)); }); }))}; invoke(t56987, NM(179), SITE(35761), t56988, uint32_t(2)); }); });
}
return v_29365;
}
// function 94828
Value w3420(const Call& c) { (void)c;   const double mid5_29486 = num(c.fn->held_()[0]); const Value B12_29477 = c.fn->held_()[1]; const double G16_29458 = num(c.fn->held_()[2]);  Value q2_29489 = c[0]; 
return Value(({ double t57120 = std::fabs((mid5_29486 - num(get(q2_29489, NM(77), SITE(35856))))); (t57120 < (((num(({ const Value t57119 = ({ Value t57117; t57117 = element(({ const Value t57118 = element(B12_29477, get(q2_29489, NM(85), SITE(35857))); if (t57118.none()) goto L57116; get(t57118, NM(177), SITE(35858)); }), 0.0); L57116: t57117; }); truthy(t57119) ? t57119 : Value(14.0); })) / 2.0) + (G16_29458 / 2.0)) + 0.5)); }));
}
// function 95047
Value w3437(const Call& c) { (void)c;   const Value c2_29566 = c.fn->held_()[0];   
return ({ const Value t57400 = c2_29566; invoke(t57400, NM(161), SITE(36061), nullptr, uint32_t(0)); });
}
// H6 95942
Value f3531(Value X_30290, Value world_30283) { 
return ({ const Value t59186 = world_30283; ({ const Value t59187[] = {X_30290}; invoke(t59186, NM(40), SITE(36873), t59187, uint32_t(1)); }); });
}
// function 96151
Value w3553(const Call& c) { (void)c;   const double x_30383 = num(c.fn->held_()[0]); const double w_30384 = num(c.fn->held_()[1]); const double y_30392 = num(c.fn->held_()[2]);  Value __30397 = c[0]; Value e_30398 = c[1]; 
return listed({listed({Value(((x_30383 - (w_30384 * 0.43)) + ((num(e_30398) * w_30384) * 0.172))), Value(y_30392)}), listed({Value(((x_30383 - (w_30384 * 0.43)) + ((num(e_30398) * w_30384) * 0.172))), Value((y_30392 + (w_30384 * 0.13)))})});
}
// dk 102505
Value f3803(Value v_32506, double f3_32507) { 
return ({ const Value t63727 = v_32506; ({ const Value t63728[] = {Value(function(w3804, "", 1, {Value(f3_32507)}, 2))}; invoke(t63727, NM(16), SITE(39106), t63728, uint32_t(1)); }); });
}
// function 104909
Value w3864(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32907 = c[0]; Value X_32908 = c[1]; Value h4_32909 = c[2]; 
Value o_32910 = ({ Value t64267 = listed({add(L3_32661, Value(0.2)), Value((-2.2)), Value((num(R3_32662) - 1.2))}); element(t64267, double(i32((num(({ const Value t64266[] = {Value(0.0)}; call(h4_32909, undefined, t64266, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_32911 = listed({X_32908, o_32910});
{ double k_32912 = 0.0;
for (; (k_32912 < 3.0); (k_32912 = (k_32912 + 1.0))) {
{
Value t_32913 = listed({({ Value t64270 = add(element(p_32911, 0.0), Value(1.0)); add(t64270, Value((1.4 * num(({ const Value t64269[] = {Value(1.0), Value(k_32912)}; call(h4_32909, undefined, t64269, uint32_t(2)); }))))); }), add(o_32910, Value((1.3 * num(({ const Value t64271[] = {Value(2.0), Value(k_32912)}; call(h4_32909, undefined, t64271, uint32_t(2)); })))))});
(void)({ const Value t64272 = out10_32660; ({ const Value t64273[] = {made(SHAPE(584), {listed({p_32911, t_32913}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t64272, NM(2), SITE(39276), t64273, uint32_t(1)); }); });
(void)(p_32911 = t_32913);
}
} }
if (less(({ const Value t64274[] = {Value(4.0)}; call(h4_32909, undefined, t64274, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t64278 = add(L3_32661, Value((9.0 * num(({ const Value t64275[] = {Value(5.0)}; call(h4_32909, undefined, t64275, uint32_t(1)); }))))); double t64279 = (2.0 + (2.0 * num(({ const Value t64276[] = {Value(6.0)}; call(h4_32909, undefined, t64276, uint32_t(1)); })))); double t64280 = (0.6 + (0.5 * num(({ const Value t64277[] = {Value(7.0)}; call(h4_32909, undefined, t64277, uint32_t(1)); })))); f3826(X_32908, t64278, t64279, t64280, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_32660); });
}
return undefined;
}
// put6 104984
Value f3873(Value p_32959, double nx_32960, double nz_32961, double h4_32962, Value c2_32963, Value V3_32942) { 
return ({ const Value t64393 = V3_32942; ({ const Value t64394[] = {element(p_32959, 0.0), element(p_32959, 1.0), element(p_32959, 2.0), Value(nx_32960), Value(nz_32961), Value(h4_32962), c2_32963}; invoke(t64393, NM(2), SITE(39359), t64394, uint32_t(7)); }); });
}
// function 107020
Value w3921(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_33396 = c.fn->held_()[0];  Value q2_33404 = c[0]; 
if (truthy(({ const Value t65269 = get(H6_33396, NM(345), SITE(39871)); !truthy(t65269) ? t65269 : Value((({ Value t65267 = get(q2_33404, NM(222), SITE(39872)); less(t65267, add(get(H6_33396, NM(345), SITE(39873)), Value(1.0)), 1); }) || ({ Value t65268 = get(q2_33404, NM(223), SITE(39874)); less(t65268, Value(((-num(get(H6_33396, NM(345), SITE(39875)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t65271 = ({ Value t65270 = get(q2_33404, NM(223), SITE(39876)); (num(t65270) - num(get(q2_33404, NM(222), SITE(39877)))); }); set(q2_33404, NM(4), Value(t65271), SITE(39878)); t65271; });
(void)({ const double t65273 = ({ Value t65272 = get(q2_33404, NM(225), SITE(39879)); (num(t65272) - num(get(q2_33404, NM(224), SITE(39880)))); }); set(q2_33404, NM(182), Value(t65273), SITE(39881)); t65273; });
(void)({ const Value t65276 = ({ const Value t65274[] = {({ const Value t65275[] = {get(q2_33404, NM(221), SITE(39882))}; call(G.area4_3405, undefined, t65275, uint32_t(1)); })}; call(G.abs10_3404, undefined, t65274, uint32_t(1)); }); set(q2_33404, NM(601), t65276, SITE(39883)); t65276; });
(void)({ const double t65279 = ({ Value t65278 = get(q2_33404, NM(601), SITE(39884)); (num(t65278) / Jmax(0.01, ({ Value t65277 = get(q2_33404, NM(4), SITE(39885)); (num(t65277) * num(get(q2_33404, NM(182), SITE(39886)))); }))); }); set(q2_33404, NM(161), Value(t65279), SITE(39887)); t65279; });
return Value((less(get(q2_33404, NM(4), SITE(39888)), Value(0.3), 1) && less(get(q2_33404, NM(182), SITE(39889)), Value(0.3), 1)));
}
// function 107533
Value w3958(const Call& c) { (void)c;     Value q2_33582 = c[0]; 
return element(q2_33582, 0.0);
}
// at_ 107603
double f3986(Value y2_33731, Value p_33707, Value q2_33708) { Globals& G = *now_; 
Value g_33732 = ({ const Value t66070[] = {p_33707, ({ const Value t66071[] = {y2_33731, add(get(q2_33708, NM(224), SITE(40728)), Value(0.02)), Value((num(get(q2_33708, NM(225), SITE(40729))) - 0.02))}; call(G.clamp4_222, undefined, t66071, uint32_t(3)); })}; call(G.span5_3406, undefined, t66070, uint32_t(2)); });
return (truthy(g_33732) ? (({ Value t66072 = element(g_33732, 1.0); (num(t66072) - num(element(g_33732, 0.0))); }) / 2.0) : 0.0);
}
// cuts2 107636
Value f3995(Value b_33773, Box* over21_33606, Value f3_33566, Value s2_33588) { Globals& G = *now_; 
if (truthy(({ const Value t66092 = lengthOf(over21_33606->v, SITE(40738)); truthy(t66092) ? t66092 : get(over21_33606->v, NM(860), SITE(40739)); }))) {
return over21_33606->v;
}
for (Walk t66093(get(f3_33566, NM(183), SITE(40740))); t66093.next();) { Value q2_33774 = t66093.now();
{
if (((equal(q2_33774, s2_33588) || ({ Value t66094 = get(q2_33774, NM(115), SITE(40741)); less(t66094, get(s2_33588, NM(115), SITE(40742)), 0); })) || equal(get(q2_33774, NM(1714), SITE(40743)), TX(2414)))) {
continue;
}
Value bs_33775 = ({ const Value t66095[] = {Value(({ Value t66096 = get(q2_33774, NM(224), SITE(40744)); Jmax(num(t66096), num(get(s2_33588, NM(224), SITE(40745)))); }))}; call(b_33773, undefined, t66095, uint32_t(1)); });
bool level2_33776 = (less(({ const Value t66097[] = {Value((num(get(q2_33774, NM(96), SITE(40746))) - num(bs_33775)))}; call(G.abs10_3404, undefined, t66097, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t66098[] = {get(q2_33774, NM(225), SITE(40747))}; call(b_33773, undefined, t66098, uint32_t(1)); }), bs_33775));
for (Walk t66099(listed({(level2_33776 ? null : q2_33774), get(q2_33774, NM(249), SITE(40748))})); t66099.next();) { Value e_33777 = t66099.now();
if (truthy(({ const Value t66101 = e_33777; !truthy(t66101) ? t66101 : Value(less(({ const Value t66100[] = {get(e_33777, NM(222), SITE(40749)), get(e_33777, NM(223), SITE(40750)), Value((num(get(s2_33588, NM(222), SITE(40751))) - 2.0)), add(get(s2_33588, NM(223), SITE(40752)), Value(2.0))}; call(G.cross3_3413, undefined, t66100, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t66102 = over21_33606->v; ({ const Value t66103[] = {({ const Value t66104[] = {e_33777}; call(G.hull3_3425, undefined, t66104, uint32_t(1)); })}; invoke(t66102, NM(2), SITE(40753), t66103, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t66105 = 1.0; set(over21_33606->v, NM(860), Value(t66105), SITE(40754)); t66105; });
return over21_33606->v;
}
// skin3 107647
Value f3996(Value p_33778, Value b_33779, Value n3_33780, Value c2_33781, Value U2_33578, Box* over21_33606, Value f3_33566, Value s2_33588, Value V3_33570, Box* at14_33594) { Globals& G = *now_; 
Value l_33782 = ({ const Value t66106[] = {p_33778}; call(G.pieces2_3424, undefined, t66106, uint32_t(1)); }); Value gone2_33783 = Value(array());
for (Walk t66107(f3995(b_33779, over21_33606, f3_33566, s2_33588)); t66107.next();) { Value q2_33785 = t66107.now();
{
const Value t66109 = listOf(({ const Value t66108[] = {l_33782, q2_33785}; call(G.without2_3423, undefined, t66108, uint32_t(2)); })); Value a2_33786 = element(t66109, 0.0); Value g_33787 = element(t66109, 1.0);
(void)(l_33782 = a2_33786);
(void)({ const Value t66110 = gone2_33783; ({ Arr* t66111 = array(1); spread(t66111, g_33787); const Value t66111r = invoke(t66110, NM(2), SITE(40755), t66111->a, uint32_t(t66111->n)); keep(t66111); t66111r; }); });
}
}
Value z_33784 = Value(function(w3997, "z", 1, {b_33779}, 2));
for (Walk t66112(l_33782); t66112.next();) { Value q2_33789 = t66112.now();
(void)({ Value t66115 = ({ const Value t66113 = q2_33789; ({ const Value t66114[] = {z_33784}; invoke(t66113, NM(16), SITE(40756), t66114, uint32_t(1)); }); }); f3994(t66115, G.SKIN7_3428, c2_33781, n3_33780, U2_33578, undefined, V3_33570, at14_33594); });
}
for (Walk t66116(gone2_33783); t66116.next();) { Value q2_33790 = t66116.now();
(void)({ Value t66119 = ({ const Value t66117 = q2_33790; ({ const Value t66118[] = {z_33784}; invoke(t66117, NM(16), SITE(40757), t66118, uint32_t(1)); }); }); f3994(t66119, G.PLAIN4_3431, c2_33781, n3_33780, undefined, undefined, V3_33570, at14_33594); });
}
return undefined;
}
// function 108286
Value w4104(const Call& c) { (void)c;   const Value t_34392 = c.fn->held_()[0];  Value v_34404 = c[0]; Value k_34405 = c[1]; 
return Value(({ double t66852 = (num(v_34404) * 0.55); (t66852 + (num(element(get(t_34392, NM(891), SITE(41385)), k_34405)) * 0.25)); }));
}
// stand5 108951
Value f4131(Value K_34594, Value l_34595) { Globals& G = *now_; 
if (less(get(K_34594, NM(77), SITE(41669)), Value(0.0), 1)) {
{
if (equal(get(K_34594, NM(115), SITE(41670)), Value((-1.0)))) {
(void)({ Value t67271 = get(K_34594, NM(181), SITE(41673)); ({ const double t67270 = ({ const double t67269 = 0.0; set(get(K_34594, NM(125), SITE(41671)), NM(54), Value(t67269), SITE(41672)); t67269; }); set(t67271, NM(54), Value(t67270), SITE(41674)); t67270; }); });
}
return undefined;
}
}
for (Walk t67272(l_34595); t67272.next();) { Value q2_34596 = t67272.now();
if (({ double t67274 = std::floor(({ Value t67273 = add(get(q2_34596, NM(83), SITE(41675)), Value(5.0)); (num(t67273) / G.G10_3306); })); equal(Value(t67274), get(K_34594, NM(115), SITE(41676))); })) {
{
Value i0_34597 = lengthOf(get(K_34594, NM(181), SITE(41677)), SITE(41678));
(void)({ const Value t67275 = q2_34596; ({ const Value t67276[] = {K_34594, q2_34596}; invoke(t67275, NM(448), SITE(41679), t67276, uint32_t(2)); }); });
if (truthy(get(q2_34596, NM(363), SITE(41680)))) {
(void)({ Value t67277 = get(q2_34596, NM(83), SITE(41681)); f4132(K_34594, i0_34597, t67277, get(q2_34596, NM(217), SITE(41682)), (-0.95)); });
}
}
}
}
return undefined;
}
// heading 109365
Value w4158(const Call& c) { (void)c;   const Value a0_34746 = c.fn->held_()[0];   
return a0_34746;
}
// function 109916
Value w4232(const Call& c) { Globals& G = *now_; (void)c;     Value v_35230 = c[0]; 
return ({ const Value t68581[] = {v_35230, Value(0.12), Value(1.0)}; call(G.clamp4_222, undefined, t68581, uint32_t(3)); });
}
// function 110199
Value w4273(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_35474 = c.fn->held_()[0]; const Value id_35468 = c.fn->held_()[1];  const Value t68932 = listOf(c[0]); Value zr_35481 = element(t68932, 0.0); Value W8_35482 = element(t68932, 1.0); Value high4_35483 = element(t68932, 2.0); Value per_35484 = element(t68932, 3.0); Value t68933 = element(t68932, 4.0); if (t68933.undef()) t68933 = zr_35481; Value z_35485 = t68933; 
Value q2_35486 = Value(array());
{ Box* x_35487 = box(Value((std::ceil(((num(get(c2_35474, NM(98), SITE(42727))) / num(W8_35482)) - 0.5)) * num(W8_35482))));
for (bool t68934 = false;; t68934 = true) { if (t68934) { x_35487 = box(x_35487->v); (void)(x_35487->v = add(x_35487->v, W8_35482));
 } if (!({ Value t68936 = ({ Value t68935 = x_35487->v; add(t68935, Value((num(W8_35482) / 2.0))); }); less(t68936, get(c2_35474, NM(75), SITE(42728)), 2); })) break;
{
Value i_35488 = made(SHAPE(628), {zr_35481, z_35485, W8_35482, Value((-1.0)), element(G.DRAW2_3555, id_35468)});
(void)({ const Value t68937 = q2_35486; ({ const Value t68938[] = {made(SHAPE(629), {({ Value t68939 = x_35487->v; add(t68939, Value((num(W8_35482) / 2.0))); }), z_35485, listed({add(W8_35482, Value(1.0)), high4_35483, per_35484}), Value(function(w4274, "paint", 1, {i_35488, Value(reinterpret_cast<uint64_t>(x_35487), 0), W8_35482}, 2))})}; invoke(t68937, NM(2), SITE(42729), t68938, uint32_t(1)); }); });
}
} }
return q2_35486;
}
// function 112755
Value w4326(const Call& c) { Globals& G = *now_; (void)c;   const Value r_35764 = c.fn->held_()[0]; const double k_35767 = num(c.fn->held_()[1]);  Value e_35769 = c[0]; Value j_35770 = c[1]; 
return ({ const Value t69228[] = {e_35769, element(get(r_35764, NM(221), SITE(42891)), j_35770), Value(k_35767)}; call(G.mix3_223, undefined, t69228, uint32_t(3)); });
}
// function 112929
Value w4356(const Call& c) { (void)c;   const Value q2_35983 = c.fn->held_()[0];  Value x_35986 = c[0]; 
return Value((Jround((num(x_35986) - num(element(get(q2_35983, NM(7), SITE(43022)), 0.0)))) * 4.0));
}
// dim12 112981
Value f4368(Value c2_36027, double k_36028) { Globals& G = *now_; 
return ({ const Value t69558[] = {({ const Value t69560 = ({ const Value t69559[] = {c2_36027}; call(G.hex6_3620, undefined, t69559, uint32_t(1)); }); ({ const Value t69561[] = {Value(function(w4369, "", 1, {Value(k_36028)}, 2))}; invoke(t69560, NM(16), SITE(43102), t69561, uint32_t(1)); }); })}; call(G.css5_3619, undefined, t69558, uint32_t(1)); });
}
// put_ 113240
Value f4412(double X_36255, double Y_36256, double a3_36257, double b_36258, double wN_36238, Value D9_36244) { Globals& G = *now_; 
double q2_36259 = (((Y_36256 * wN_36238) + X_36255) * 4.0);
(void)({ const Value t70620 = ({ const Value t70619[] = {Value((128.0 + (a3_36257 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t70619, uint32_t(3)); }); put(D9_36244, Value(q2_36259), t70620); t70620; });
(void)({ const Value t70622 = ({ const Value t70621[] = {Value((128.0 + (b_36258 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t70621, uint32_t(3)); }); put(D9_36244, Value((q2_36259 + 1.0)), t70622); t70622; });
return undefined;
}
// at14 113969
Value f4560(double u_37104, double v_37105, Value a2_37087, Value b_37088, Value d_37090, Value c2_37089) { Globals& G = *now_; 
return listed({({ const Value t71225[] = {({ const Value t71226[] = {element(a2_37087, 0.0), element(b_37088, 0.0), Value(u_37104)}; call(G.I_3626, undefined, t71226, uint32_t(3)); }), ({ const Value t71227[] = {element(d_37090, 0.0), element(c2_37089, 0.0), Value(u_37104)}; call(G.I_3626, undefined, t71227, uint32_t(3)); }), Value(v_37105)}; call(G.I_3626, undefined, t71225, uint32_t(3)); }), ({ const Value t71228[] = {({ const Value t71229[] = {element(a2_37087, 1.0), element(b_37088, 1.0), Value(u_37104)}; call(G.I_3626, undefined, t71229, uint32_t(3)); }), ({ const Value t71230[] = {element(d_37090, 1.0), element(c2_37089, 1.0), Value(u_37104)}; call(G.I_3626, undefined, t71230, uint32_t(3)); }), Value(v_37105)}; call(G.I_3626, undefined, t71228, uint32_t(3)); })});
}
// s2 131237
Value f4630(Value q2_37477) { 
return glue({({ const Value t72454 = element(q2_37477, 0.0); ({ const Value t72455[] = {Value(2.0)}; invoke(t72454, NM(174), SITE(44493), t72455, uint32_t(1)); }); }), TX(1), ({ const Value t72456 = element(q2_37477, 1.0); ({ const Value t72457[] = {Value(2.0)}; invoke(t72456, NM(174), SITE(44494), t72457, uint32_t(1)); }); })});
}
// soft9 137234
Value f4704(Value l_37910, Value x_37837) { 
{ double n3_37911 = 1.0;
for (; ({ double t73282 = n3_37911; less(Value(t73282), lengthOf(l_37910, SITE(45107)), 0); }); (n3_37911 = (n3_37911 + 1.0))) {
(void)({ const Value t73283 = x_37837; ({ Arr* t73284 = array(3); spread(t73284, element(l_37910, (n3_37911 - 1.0))); t73284->push(Value((num(({ Value t73285 = element(element(l_37910, (n3_37911 - 1.0)), 0.0); add(t73285, element(element(l_37910, n3_37911), 0.0)); })) / 2.0))); t73284->push(Value((num(({ Value t73286 = element(element(l_37910, (n3_37911 - 1.0)), 1.0); add(t73286, element(element(l_37910, n3_37911), 1.0)); })) / 2.0))); const Value t73284r = invoke(t73283, NM(212), SITE(45108), t73284->a, uint32_t(t73284->n)); keep(t73284); t73284r; }); });
} }
(void)({ const Value t73287 = x_37837; ({ Arr* t73288 = array(1); spread(t73288, element(l_37910, (num(lengthOf(l_37910, SITE(45109))) - 1.0))); const Value t73288r = invoke(t73287, NM(165), SITE(45110), t73288->a, uint32_t(t73288->n)); keep(t73288); t73288r; }); });
return undefined;
}
// function 140921
Value w4734(const Call& c) { (void)c;     Value v_38230 = c[0]; 
return Value((num(v_38230) * 0.92));
}
// function 141923
Value w4747(const Call& c) { (void)c;     Value a2_38271 = c[0]; Value b_38272 = c[1]; 
return Value(({ Value t74041 = get(b_38272, NM(1842), SITE(45573)); (num(t74041) - num(get(a2_38271, NM(1842), SITE(45574)))); }));
}
// function 148901
Value w4800(const Call& c) { (void)c;   const Value s2_38524 = c.fn->held_()[0];  Value h5_38529 = c[0]; 
return Value((less(s2_38524, get(h5_38529, NM(95), SITE(45880)), 3) && less(s2_38524, get(h5_38529, NM(96), SITE(45881)), 2)));
}
// did 151089
Value f4810(Value s2_38661, Value c2_38662, Value step4_38663, Value bad_38664, Value who4_38665, Box* FAULTS2_38567, Box* cap4_38595, Box* the2_38589, Box* canHave2_38605, Box* bodily_38625, Box* known4_38575, Box* stamp3_38577, Box* sponsorOffers2_38607, Box* OWNED2_38624) { Globals& G = *now_; 
Value b_38666 = get(c2_38662, NM(449), SITE(45990)); Value kit5_38667 = ({ Value t74612 = G.KITS_92; element(t74612, get(b_38666, NM(135), SITE(45991))); }); Value x_38668 = ({ const Value t74613 = get(kit5_38667, NM(626), SITE(45992)); ({ const Value t74614[] = {Value(function(w4811, "", 1, {step4_38663}, 2))}; invoke(t74613, NM(355), SITE(45993), t74614, uint32_t(1)); }); });
if (equal(step4_38663, TX(662))) {
{
Value e2_38674 = get(b_38666, NM(1916), SITE(45994)); Value done2_38675 = ({ const Value t74615 = get(b_38666, NM(860), SITE(45995)); ({ const Value t74616[] = {Value(function(w4812, "", 1, {}, 2))}; invoke(t74615, NM(52), SITE(45996), t74616, uint32_t(1)); }); }); bool all6_38676 = !truthy(f4859(c2_38662)); Value kept16_38677 = get(b_38666, NM(638), SITE(45997));
if (all6_38676) {
(void)({ const Value t74617 = global(NM(50), SITE(45998)); ({ const Value t74618[] = {e2_38674, made(SHAPE(692), {Value(Jround(num(get(c2_38662, NM(1840), SITE(45999))))), Value(Jround(num(get(c2_38662, NM(1921), SITE(46000))))), get(c2_38662, NM(1501), SITE(46001)), ({ const Value t74619 = get(c2_38662, NM(1912), SITE(46002)); ({ const Value t74620[] = {Value(function(w4813, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t74619, NM(52), SITE(46003), t74620, uint32_t(1)); }); }), Value(Jround(num(get(c2_38662, NM(1919), SITE(46004))))), Value(Jround(num(get(c2_38662, NM(1847), SITE(46005))))), get(c2_38662, NM(403), SITE(46006)), get(c2_38662, NM(1920), SITE(46007))})}; invoke(t74617, NM(427), SITE(46008), t74618, uint32_t(2)); }); });
}
(void)({ const Value t74621 = made(SHAPE(693), {done2_38675, Value(all6_38676), kept16_38677}); set(e2_38674, NM(1095), t74621, SITE(46009)); t74621; });
(void)f4806(c2_38662, ({ const Value t74625 = ({ const Value t74622 = kept16_38677; !truthy(t74622) ? t74622 : Value(!truthy(f4864(b_38666))); }); truthy(t74625) ? t74625 : Value(!truthy(({ const Value t74623 = get(b_38666, NM(860), SITE(46010)); ({ const Value t74624[] = {TX(51)}; invoke(t74623, NM(277), SITE(46011), t74624, uint32_t(1)); }); }))); }), FAULTS2_38567, OWNED2_38624, bodily_38625);
(void)f4856(s2_38661, TX(2739), e2_38674);
return glue({({ const Value t74626[] = {get(kit5_38667, NM(1200), SITE(46012))}; call(cap4_38595->v, undefined, t74626, uint32_t(1)); }), TX(2740), ({ const Value t74627[] = {get(kit5_38667, NM(140), SITE(46013))}; call(cap4_38595->v, undefined, t74627, uint32_t(1)); }), TX(2741)});
}
}
(void)({ const Value t74628 = get(b_38666, NM(860), SITE(46014)); ({ const Value t74629[] = {step4_38663}; invoke(t74628, NM(2), SITE(46015), t74629, uint32_t(1)); }); });
if (truthy(({ const Value t74634 = ({ const Value t74633 = ({ const Value t74630 = bad_38664; !truthy(t74630) ? t74630 : get(x_38668, NM(1559), SITE(46016)); }); !truthy(t74633) ? t74633 : Value(!truthy(({ const Value t74631 = get(b_38666, NM(1559), SITE(46017)); ({ const Value t74632[] = {get(x_38668, NM(1559), SITE(46018))}; invoke(t74631, NM(277), SITE(46019), t74632, uint32_t(1)); }); }))); }); !truthy(t74634) ? t74634 : Value(less(lengthOf(get(b_38666, NM(1559), SITE(46020)), SITE(46021)), Value(2.0), 0)); }))) {
(void)({ const Value t74635 = get(b_38666, NM(1559), SITE(46022)); ({ const Value t74636[] = {get(x_38668, NM(1559), SITE(46023))}; invoke(t74635, NM(2), SITE(46024), t74636, uint32_t(1)); }); });
}
(void)({ const Value t74637 = made(SHAPE(694), {TX(2742), Value(0.0), Value(0.0)}); set(c2_38662, NM(1915), t74637, SITE(46025)); t74637; });
if (equal(step4_38663, TX(2743))) {
return glue({({ const Value t74638[] = {get(kit5_38667, NM(1200), SITE(46026))}; call(cap4_38595->v, undefined, t74638, uint32_t(1)); }), TX(2744), ({ const Value t74639[] = {get(c2_38662, NM(110), SITE(46027))}; call(the2_38589->v, undefined, t74639, uint32_t(1)); }), TX(2745)});
}
if (truthy(f4859(c2_38662))) {
return glue({(truthy(({ const Value t74640 = get(b_38666, NM(638), SITE(46031)); !truthy(t74640) ? t74640 : get(x_38668, NM(638), SITE(46032)); })) ? get(get(x_38668, NM(638), SITE(46028)), NM(64), SITE(46029)) : get(x_38668, NM(64), SITE(46030))), TX(2746), get(f4859(c2_38662), NM(64), SITE(46033)), TX(2747)});
}
Value e_38669 = get(b_38666, NM(1916), SITE(46034)); Value place9_38670 = ({ Value t74641 = get(b_38666, NM(135), SITE(46035)); f4863(t74641, get(b_38666, NM(638), SITE(46036))); }); Value o_38671 = get(c2_38662, NM(385), SITE(46037));
(void)({ const Value t74642 = place9_38670; set(c2_38662, NM(110), t74642, SITE(46038)); t74642; });
(void)({ const Value t74643 = null; set(c2_38662, NM(1915), t74643, SITE(46039)); t74643; });
(void)({ const Value t74644 = global(NM(50), SITE(46040)); ({ const Value t74645[] = {c2_38662, made(SHAPE(695), {get(e_38669, NM(1917), SITE(46041)), get(e_38669, NM(1918), SITE(46042)), ({ const Value t74646 = get(e_38669, NM(1919), SITE(46043)); !t74646.none() ? t74646 : Value(97.0); }), get(e_38669, NM(1501), SITE(46044)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t74647 = get(e_38669, NM(1920), SITE(46045)); truthy(t74647) ? t74647 : Value(1.0); }), Value(0.0)})}; invoke(t74644, NM(427), SITE(46046), t74645, uint32_t(2)); }); });
if (truthy(({ const bool t74648 = !truthy(get(b_38666, NM(638), SITE(46047))); t74648 ? Value(t74648) : f4864(b_38666); }))) {
(void)({ const Value t74650 = ({ const Value t74649 = get(e_38669, NM(1847), SITE(46048)); !t74649.none() ? t74649 : Value((truthy(get(b_38666, NM(638), SITE(46049))) ? 80.0 : 95.0)); }); set(c2_38662, NM(1847), t74650, SITE(46050)); t74650; });
}
if (truthy(get(e_38669, NM(403), SITE(46051)))) {
(void)({ const double t74651 = 1.0; set(c2_38662, NM(403), Value(t74651), SITE(46052)); t74651; });
} else {
(void)eraseName(c2_38662, NM(403));
}
(void)eraseName(c2_38662, NM(179));
(void)eraseName(get(c2_38662, NM(531), SITE(46053)), NM(1914));
(void)eraseName(c2_38662, NM(1923));
(void)eraseName(c2_38662, NM(1924));
(void)({ const Value t74659 = ({ Arr* t74652 = array(3); spread(t74652, ({ const Value t74653 = get(c2_38662, NM(1912), SITE(46054)); ({ const Value t74654[] = {Value(function(w4815, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_38625), 0), b_38666, Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t74653, NM(52), SITE(46055), t74654, uint32_t(1)); }); })); spread(t74652, get(e_38669, NM(1912), SITE(46056))); spread(t74652, ({ const Value t74657 = ({ const Value t74655 = get(b_38666, NM(1559), SITE(46057)); ({ const Value t74656[] = {Value(function(w4816, "", 1, {c2_38662, Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), b_38666, Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), place9_38670}, 2))}; invoke(t74655, NM(52), SITE(46058), t74656, uint32_t(1)); }); }); ({ const Value t74658[] = {Value(function(w4818, "", 1, {}, 2))}; invoke(t74657, NM(16), SITE(46059), t74658, uint32_t(1)); }); })); Value{t74652}; }); set(c2_38662, NM(1912), t74659, SITE(46060)); t74659; });
if (truthy(({ const Value t74660 = get(b_38666, NM(1559), SITE(46061)); ({ const Value t74661[] = {TX(2748)}; invoke(t74660, NM(277), SITE(46062), t74661, uint32_t(1)); }); }))) {
(void)({ const double t74662 = Jmin(num(get(c2_38662, NM(1919), SITE(46063))), 34.0); set(c2_38662, NM(1919), Value(t74662), SITE(46064)); t74662; });
}
if (!truthy(({ Value t74663 = f4861(s2_38661); element(t74663, add(TX(2749), get(b_38666, NM(135), SITE(46065)))); }))) {
{
(void)f4857(s2_38661, add(TX(2749), get(b_38666, NM(135), SITE(46066))), MISSING);
(void)({ const Value t74664[] = {s2_38661, get(kit5_38667, NM(1925), SITE(46067))}; call(known4_38575->v, undefined, t74664, uint32_t(2)); });
(void)({ Value t74667 = get(s2_38661, NM(1926), SITE(46068)); ({ const Value t74666 = ({ const Value t74665[] = {s2_38661}; call(stamp3_38577->v, undefined, t74665, uint32_t(1)); }); set(t74667, NM(1125), t74666, SITE(46069)); t74666; }); });
if ((!truthy(lengthOf(get(s2_38661, NM(1927), SITE(46070)), SITE(46071))) && less(lengthOf(get(s2_38661, NM(1928), SITE(46072)), SITE(46073)), Value(2.0), 0))) {
(void)({ const Value t74669 = ({ const Value t74668[] = {s2_38661}; call(sponsorOffers2_38607->v, undefined, t74668, uint32_t(1)); }); set(s2_38661, NM(1927), t74669, SITE(46074)); t74669; });
}
}
}
return get(kit5_38667, NM(860), SITE(46075));
}
Value w4810(const Call& c) { (void)c; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_38575 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_38607 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f4810(c[0], c[1], c[2], c[3], c[4], FAULTS2_38567, cap4_38595, the2_38589, canHave2_38605, bodily_38625, known4_38575, stamp3_38577, sponsorOffers2_38607, OWNED2_38624)); }
// function 151115
Value w4817(const Call& c) { (void)c;   const Value f3_38682 = c.fn->held_()[0]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_38666 = c.fn->held_()[2];  Value x2_38683 = c[0]; 
return ({ const Value t74682 = ({ const bool t74681 = (equal(get(x2_38683, NM(181), SITE(46086)), f3_38682) && equal(get(element(FAULTS2_38567->v, f3_38682), NM(1786), SITE(46087)), TX(51))); !t74681 ? Value(t74681) : get(b_38666, NM(638), SITE(46088)); }); !truthy(t74682) ? t74682 : Value(!truthy(f4864(b_38666))); });
}
// ok 151346
Value w4912(const Call& c) { (void)c;      
return Value(true);
}
// standing2 152441
Value w4930(const Call& c) { (void)c;     Value x_38976 = c[0]; Value t75540 = c[1]; if (t75540.undef()) t75540 = Value(object()); const Value t75541 = t75540; needObject(t75541); Value t75542 = get(t75541, NM(263), SITE(46946)); if (t75542.undef()) t75542 = TX(2961); Value day17_38977 = t75542; Value t75543 = get(t75541, NM(1983), SITE(46947)); if (t75543.undef()) t75543 = TX(2); Value them_38978 = t75543; 
Value l_38979 = listed({TX(2451)}); Value s2_38980 = get(get(x_38976, NM(77), SITE(46948)), NM(1984), SITE(46949));
if ((!truthy(s2_38980) || equal(day17_38977, TX(2962)))) {
return ({ const Value t75544 = l_38979; ({ const Value t75545[] = {TX(197)}; invoke(t75544, NM(17), SITE(46950), t75545, uint32_t(1)); }); });
}
Value e_38981 = get(s2_38980, NM(75), SITE(46951)); bool open11_38982 = (({ Value t75546 = get(get(x_38976, NM(217), SITE(46952)), NM(1985), SITE(46953)); equal(t75546, ({ 0.0; undefined; })); }) && less(get(x_38976, NM(115), SITE(46954)), Value(24.0), 2));
if (!equal(them_38978, TX(2453))) {
{
if (!truthy(get(s2_38980, NM(48), SITE(46955)))) {
{
if (!truthy(({ const Value t75547 = e_38981; !truthy(t75547) ? t75547 : Value(less(get(x_38976, NM(115), SITE(46956)), Value(19.0), 3)); }))) {
(void)({ const Value t75548 = l_38979; ({ const Value t75549[] = {TX(2453)}; invoke(t75548, NM(2), SITE(46957), t75549, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_38981, TX(2963)) && equal(get(x_38976, NM(115), SITE(46958)), Value(20.0)))) {
(void)({ const Value t75550 = l_38979; ({ const Value t75551[] = {TX(2454)}; invoke(t75550, NM(2), SITE(46959), t75551, uint32_t(1)); }); });
} else {
if ((open11_38982 && (equal(e_38981, TX(2964)) || (equal(e_38981, TX(2965)) && less(get(x_38976, NM(115), SITE(46960)), Value(20.0), 1))))) {
(void)({ const Value t75552 = l_38979; ({ const Value t75553[] = {TX(2453)}; invoke(t75552, NM(2), SITE(46961), t75553, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t75555 = ({ Value t75554 = get(get(x_38976, NM(217), SITE(46962)), NM(1986), SITE(46963)); !equal(t75554, ({ 0.0; undefined; })); }); t75555 ? Value(t75555) : get(get(x_38976, NM(181), SITE(46964)), NM(1986), SITE(46965)); }))) {
(void)({ const Value t75556 = l_38979; ({ const Value t75557[] = {TX(2452)}; invoke(t75556, NM(2), SITE(46966), t75557, uint32_t(1)); }); });
}
return ({ const Value t75558 = l_38979; ({ const Value t75559[] = {TX(197)}; invoke(t75558, NM(17), SITE(46967), t75559, uint32_t(1)); }); });
}
// telling 152454
Value f4931(Value D9_38983) { 
Box* n3_38984 = box();
Box* ctx_38985 = box();
Box* waiting_38987 = box();
Box* CATCH_38988 = box();
Box* TELL_38989 = box();
Box* SPARE_38990 = box();
Box* FIXED_38991 = box();
Box* begin4_38993 = box();
begin4_38993->v = Value(function(w4934, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_38988), 0), D9_38983, Value(reinterpret_cast<uint64_t>(SPARE_38990), 0), Value(reinterpret_cast<uint64_t>(TELL_38989), 0), Value(reinterpret_cast<uint64_t>(FIXED_38991), 0)}, 0));
Value answer3_38997 = Value(function(w4935, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), D9_38983, Value(reinterpret_cast<uint64_t>(n3_38984), 0)}, 0));
Value late3_38998 = Value(function(w4936, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_38987), 0), Value(reinterpret_cast<uint64_t>(ctx_38985), 0), D9_38983, Value(reinterpret_cast<uint64_t>(n3_38984), 0)}, 0));
Value week2_39000 = Value(function(w4938, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_38993), 0), Value(reinterpret_cast<uint64_t>(ctx_38985), 0), D9_38983, Value(reinterpret_cast<uint64_t>(CATCH_38988), 0), Value(reinterpret_cast<uint64_t>(SPARE_38990), 0), Value(reinterpret_cast<uint64_t>(TELL_38989), 0), Value(reinterpret_cast<uint64_t>(FIXED_38991), 0), Value(reinterpret_cast<uint64_t>(n3_38984), 0)}, 0));
Value hear2_39001 = Value(function(w4939, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 0));
Value bark2_39003 = Value(function(w4942, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 0));
Value known4_39004 = Value(function(w4948, "known4", 1, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 0));
n3_38984->v = Value(function(w4950, "n3", 1, {D9_38983}, 2));
ctx_38985->v = Value(function(w4951, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 2));
Value run9_38986 = Value(function(w4955, "run9", 1, {}, 2));
waiting_38987->v = Value(function(w4956, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_38984), 0), Value(reinterpret_cast<uint64_t>(ctx_38985), 0), D9_38983}, 2));
CATCH_38988->v = Value(14.0); TELL_38989->v = listed({TX(2966), TX(2967), TX(2968), TX(2969), TX(2970)}); SPARE_38990->v = listed({TX(2971), TX(182), TX(2972), TX(2748), TX(2973), TX(2974), TX(2975), TX(2482), TX(2976)}); FIXED_38991->v = made(SHAPE(735), {Value(5.0), Value(15.0)});
Value text2_38994 = Value(function(w4958, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), run9_38986, Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 2));
Value scene3_38995 = Value(function(w4959, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), text2_38994, Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983, run9_38986}, 2));
Value after_38996 = Value(function(w4961, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 2));
Value heard_39002 = Value(function(w4962, "heard", 1, {}, 2));
Value TRIPS_39005 = listed({listed({TX(35), TX(182)}), listed({TX(34), TX(653)}), listed({TX(53), TX(42)}), listed({TX(70), TX(33)})});
Value away3_39006 = Value(function(w4964, "away3", 2, {D9_38983, TRIPS_39005}, 2));
Value x__39007 = made(SHAPE(736), {n3_38984->v, waiting_38987->v, text2_38994, scene3_38995, after_38996, answer3_38997, late3_38998, week2_39000, begin4_38993->v, hear2_39001, heard_39002, bark2_39003, known4_39004, away3_39006, Value(function(w4965, "short", 1, {}, 2)), Value(function(w4966, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 2)), Value(function(w4967, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 2)), Value(function(w4968, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 2)), ctx_38985->v});
return x__39007;
}
// n3 152455
double f4950(Value s2_39076, Value D9_38983) { 
return (truthy(get(s2_39076, NM(1984), SITE(47144))) ? (({ Value t75731 = ({ const Value t75729 = D9_38983; ({ const Value t75730[] = {s2_39076}; invoke(t75729, NM(1342), SITE(47141), t75730, uint32_t(1)); }); }); (num(t75731) - num(get(get(s2_39076, NM(1984), SITE(47142)), NM(53), SITE(47143)))); }) + 1.0) : 0.0);
}
Value w4950(const Call& c) { (void)c; const Value D9_38983 = c.fn->held_()[0]; return Value(f4950(c[0], D9_38983)); }
// function 152463
Value w4957(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39091 = c.fn->held_()[0]; const Value x_39090 = c.fn->held_()[1];  Value k2_39093 = c[0]; 
Value c2_39094 = element(G.SCENES_4584, k2_39093);
return ({ const bool t75766 = ((truthy(p_39091) ? ({ Value t75758 = element(p_39091, k2_39093); less(t75758, get(x_39090, NM(115), SITE(47183)), 2); }) : (({ Value t75759 = get(c2_39094, NM(115), SITE(47184)); less(t75759, get(x_39090, NM(115), SITE(47185)), 2); }) && ({ Value t75761 = get(x_39090, NM(115), SITE(47186)); less(t75761, ({ const Value t75760 = get(c2_39094, NM(871), SITE(47187)); truthy(t75760) ? t75760 : get(c2_39094, NM(115), SITE(47188)); }), 2); }))) && ({ Value t75762 = element(get(x_39090, NM(217), SITE(47189)), k2_39093); equal(t75762, ({ 0.0; undefined; })); })); !t75766 ? Value(t75766) : ({ const bool t75765 = !truthy(get(c2_39094, NM(295), SITE(47190))); t75765 ? Value(t75765) : ({ const Value t75763 = c2_39094; ({ const Value t75764[] = {x_39090}; invoke(t75763, NM(295), SITE(47191), t75764, uint32_t(1)); }); }); }); });
}
// newCareer 152891
Value w4978(const Call& c) { Globals& G = *now_; (void)c;     Value t75886 = c[0]; if (t75886.undef()) t75886 = Value(1.0); Value seed2_39147 = t75886; Value t75887 = c[1]; if (t75887.undef()) t75887 = Value(object()); const Value t75888 = t75887; needObject(t75888); Value t75889 = get(t75888, NM(422), SITE(47303)); if (t75889.undef()) t75889 = Value(2.0); Value level2_39148 = t75889; Value t75890 = get(t75888, NM(64), SITE(47304)); if (t75890.undef()) t75890 = TX(2); Value name_39149 = t75890; Value t75891 = get(t75888, NM(1188), SITE(47305)); if (t75891.undef()) t75891 = TX(3012); Value begin4_39150 = t75891; Value t75892 = get(t75888, NM(932), SITE(47306)); if (t75892.undef()) t75892 = ({ const Value t75893 = element(made(SHAPE(748), {Value(3600.0), Value(8000.0)}), begin4_39150); truthy(t75893) ? t75893 : Value(5000.0); }); Value start3_39151 = t75892; Value t75894 = get(t75888, NM(1877), SITE(47307)); if (t75894.undef()) t75894 = Value(5.0); Value fame_39152 = t75894; 
Value s2_39153 = made(SHAPE(749), {Value(G.VERSION_4597), seed2_39147, Value(double(i32((num(seed2_39147) * 2654435761.0)) | i32(0.0))), name_39149, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_39151, fame_39152, Value(25.0), level2_39148, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(750), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t75895(({ const Value t75897 = global(NM(50), SITE(47308)); ({ const Value t75898[] = {G.RIVALS_4668}; invoke(t75897, NM(51), SITE(47309), t75898, uint32_t(1)); }); })); t75895.next();) { const Value t75896 = listOf(t75895.now()); Value id_39157 = element(t75896, 0.0); Value r_39158 = element(t75896, 1.0);
(void)({ Value t75900 = get(s2_39153, NM(1951), SITE(47311)); ({ const Value t75899 = made(SHAPE(751), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_39158, NM(2019), SITE(47310)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t75900, id_39157, t75899); t75899; }); });
}
Value f3_39154 = ({ const Value t75901[] = {s2_39153, G.FIRST4_4671}; call(G.shuffle_4612, undefined, t75901, uint32_t(2)); }); Value l_39155 = ({ const Value t75902[] = {s2_39153, G.LAST_4672}; call(G.shuffle_4612, undefined, t75902, uint32_t(2)); });
Box* n3_39156 = box(Value(0.0));
for (Walk t75903(({ const Value t75904 = global(NM(50), SITE(47312)); ({ const Value t75905[] = {G.CLASSES_4651}; invoke(t75904, NM(442), SITE(47313), t75905, uint32_t(1)); }); })); t75903.next();) { Value c2_39159 = t75903.now();
(void)({ Value t75909 = get(s2_39153, NM(1945), SITE(47316)); ({ const Value t75908 = ({ const Value t75906 = global(NM(154), SITE(47314)); ({ const Value t75907[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w4979, "", 2, {c2_39159, Value(reinterpret_cast<uint64_t>(n3_39156), 0), f3_39154, l_39155, s2_39153}, 2))}; invoke(t75906, NM(100), SITE(47315), t75907, uint32_t(2)); }); }); put(t75909, c2_39159, t75908); t75908; }); });
}
(void)({ const Value t75912 = ({ const Value t75910 = global(NM(50), SITE(47317)); ({ const Value t75911[] = {G.CLASSES_4651}; invoke(t75910, NM(442), SITE(47318), t75911, uint32_t(1)); }); }); ({ const Value t75913[] = {Value(function(w4980, "", 1, {s2_39153}, 2))}; invoke(t75912, NM(21), SITE(47319), t75913, uint32_t(1)); }); });
(void)({ const Value t75914 = listed({f5031(s2_39153, Value(19.0), undefined), f5031(s2_39153, Value(14.0), undefined), f5031(s2_39153, Value(22.0), Value(0.2)), (equal(begin4_39150, TX(3013)) ? f5033(f5031(s2_39153, Value(9.0), Value(0.6)), 7400.0) : f5031(s2_39153, Value(9.0), Value(0.15))), f5031(s2_39153, Value(61.0), undefined)}); set(s2_39153, NM(1730), t75914, SITE(47320)); t75914; });
if (equal(begin4_39150, TX(3014))) {
{
Value c2_39165 = f4983(s2_39153, Value(19.0), Value(0.75));
(void)({ const Value t75915 = global(NM(50), SITE(47321)); ({ const Value t75916[] = {c2_39165, made(SHAPE(752), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(753), {TX(3015), Value(64.0)}), listed({made(SHAPE(696), {TX(763), Value(false)})})})}; invoke(t75915, NM(427), SITE(47322), t75916, uint32_t(2)); }); });
(void)({ const Value t75917 = get(s2_39153, NM(1391), SITE(47323)); ({ const Value t75918[] = {c2_39165}; invoke(t75917, NM(2), SITE(47324), t75918, uint32_t(1)); }); });
}
}
if (equal(begin4_39150, TX(3013))) {
(void)({ const Value t75919 = made(SHAPE(754), {Value(3400.0), Value(3000.0)}); set(s2_39153, NM(1960), t75919, SITE(47325)); t75919; });
}
(void)f5040(s2_39153);
(void)({ const Value t75920[] = {s2_39153, (equal(begin4_39150, TX(3014)) ? TX(3016) : (equal(begin4_39150, TX(3013)) ? TX(3017) : ({ const Value t75921[] = {s2_39153, TX(205), listed({TX(3018), TX(3019), TX(3020)})}; call(G.say2_4613, undefined, t75921, uint32_t(3)); })))}; call(G.note_4681, undefined, t75920, uint32_t(2)); });
return s2_39153;
}
// theirRun 153104
Value w4993(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39230 = c[0]; Value id_39231 = c[1]; Value dist_39232 = c[2]; Value t76132 = c[3]; if (t76132.undef()) t76132 = Value(object()); const Value t76133 = t76132; needObject(t76133); Value t76134 = get(t76133, NM(2053), SITE(47500)); if (t76134.undef()) t76134 = Value(true); Value bracket_39233 = t76134; Value t76135 = get(t76133, NM(2057), SITE(47501)); if (t76135.undef()) t76135 = Value(false); Value vsYou_39234 = t76135; Value t76136 = get(t76133, NM(1435), SITE(47502)); if (t76136.undef()) t76136 = Value(1.0); Value field4_39235 = t76136; 
Value p_39236 = ({ const Value t76137[] = {s2_39230, id_39231}; call(G.person5_4723, undefined, t76137, uint32_t(2)); }); Value m3_39237 = (truthy(({ const Value t76139 = vsYou_39234; !truthy(t76139) ? t76139 : ({ const Value t76138[] = {id_39231}; call(G.isRival_4722, undefined, t76138, uint32_t(1)); }); })) ? element(get(s2_39230, NM(1951), SITE(47503)), id_39231) : null); Value hot3_39238 = (truthy(m3_39237) ? ({ const Value t76140[] = {get(m3_39237, NM(336), SITE(47504)), Value((-3.0)), Value(3.0)}; call(G.clamp29_4600, undefined, t76140, uint32_t(3)); }) : Value(0.0)); double base10_39239 = ({ double t76147 = ({ double t76145 = (({ Value t76142 = element(get(({ Value t76141 = G.T3_4620; element(t76141, get(p_39236, NM(110), SITE(47505))); }), NM(1861), SITE(47506)), dist_39232); (num(t76142) * num(get(p_39236, NM(854), SITE(47507)))); }) * num(field4_39235)); (t76145 * num(({ const Value t76143[] = {get(p_39236, NM(110), SITE(47508)), dist_39232, ({ const Value t76144[] = {get(s2_39230, NM(2035), SITE(47509))}; call(G.groundOf_4705, undefined, t76144, uint32_t(1)); })}; call(G.over19_4704, undefined, t76143, uint32_t(3)); }))); }); (t76147 * num(({ const Value t76146[] = {s2_39230, get(s2_39230, NM(2035), SITE(47510)), get(p_39236, NM(110), SITE(47511)), dist_39232}; call(G.flatK_4710, undefined, t76146, uint32_t(4)); }))); }); double scale_39240 = std::sqrt((num(element(get(({ Value t76148 = G.T3_4620; element(t76148, get(p_39236, NM(110), SITE(47512))); }), NM(1861), SITE(47513)), dist_39232)) / 13.5));
double rt_39241 = ({ double t76154 = ({ Value t76151 = ({ Value t76150 = get(p_39236, NM(1471), SITE(47514)); add(t76150, ({ Value t76149 = G.LEVELHAND_4656; element(t76149, get(s2_39230, NM(422), SITE(47515))); })); }); (num(t76151) - (0.006 * num(hot3_39238))); }); (t76154 + ({ double t76153 = (num(get(p_39236, NM(2046), SITE(47516))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_39238))))); (t76153 * num(({ const Value t76152[] = {s2_39230}; call(G.bell4_4608, undefined, t76152, uint32_t(1)); }))); })); });
Value et_39242 = Value(({ double t76158 = (base10_39239 + ({ double t76156 = (num(get(p_39236, NM(196), SITE(47517))) * scale_39240); (t76156 * num(({ const Value t76155[] = {s2_39230}; call(G.bell4_4608, undefined, t76155, uint32_t(1)); }))); })); (t76158 + (std::fabs(num(({ const Value t76157[] = {s2_39230}; call(G.bell4_4608, undefined, t76157, uint32_t(1)); }))) * 0.01)); })); Value dial_39243 = ({ const Value t76159[] = {({ Value t76161 = add(Value(base10_39239), get(p_39236, NM(857), SITE(47518))); add(t76161, Value((truthy(({ const Value t76160[] = {s2_39230, Value(0.5)}; call(G.hit_4611, undefined, t76160, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4601, undefined, t76159, uint32_t(1)); });
if (truthy(({ const Value t76162[] = {s2_39230, Value(0.012)}; call(G.hit_4611, undefined, t76162, uint32_t(2)); }))) {
return made(SHAPE(759), {({ const Value t76163[] = {Value(rt_39241)}; call(G.r3_4602, undefined, t76163, uint32_t(1)); }), null, dial_39243});
}
if (truthy(({ const Value t76168 = ({ const Value t76164 = bracket_39233; !truthy(t76164) ? t76164 : Value(less(et_39242, dial_39243, 0)); }); !truthy(t76168) ? t76168 : ({ const Value t76165[] = {s2_39230, ({ const Value t76167 = get(p_39236, NM(645), SITE(47519)); !t76167.none() ? t76167 : Value((truthy(({ const Value t76166[] = {id_39231}; call(G.isRival_4722, undefined, t76166, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4611, undefined, t76165, uint32_t(2)); }); }))) {
(void)(et_39242 = add(dial_39243, ({ const Value t76169[] = {s2_39230, Value(0.0), Value(0.025)}; call(G.between5_4610, undefined, t76169, uint32_t(3)); })));
}
return made(SHAPE(759), {({ const Value t76170[] = {Value(rt_39241)}; call(G.r3_4602, undefined, t76170, uint32_t(1)); }), ({ const Value t76171[] = {et_39242}; call(G.r3_4602, undefined, t76171, uint32_t(1)); }), dial_39243});
}
// function 153464
Value w5042(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39387 = c.fn->held_()[0];  Value i_39393 = c[0]; 
return Value(less(get(element(G.CARS4_4615, i_39393), NM(1948), SITE(48017)), t_39387, 2));
}
// function 154799
Value w5104(const Call& c) { (void)c;     Value __39601 = c[0]; Value k3_39602 = c[1]; 
return k3_39602;
}
// d 155886
double f5217(Value i_39965) { Globals& G = *now_; 
return (truthy(element(G.T3_4620, i_39965)) ? ({ double t79112 = G.SHORT4_4706; (t79112 / (num(element(get(element(G.T3_4620, i_39965), NM(1862), SITE(50397)), 2.0)) / 3.6)); }) : 0.0);
}
// function 156700
Value w5272(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40200 = c[0]; 
return ({ const Value t79649[] = {p2_40200, made(SHAPE(842), {get(s2_40132, NM(2177), SITE(50711))})}; call(G.drum_1535, undefined, t79649, uint32_t(2)); });
}
// put6 157210
Value f5305(Value id_40323, Value x_40324, double y_40325, Value on13_40326, Value more7_40327, Value W8_40314) { Globals& G = *now_; 
const Value t79934 = listOf(({ const Value t79933 = ({ const Value t79932 = ({ Value t79925; t79925 = ({ const Value t79926 = more7_40327; if (t79926.none()) goto L79924; get(t79926, NM(177), SITE(50907)); }); L79924: t79925; }); truthy(t79932) ? t79932 : ({ Value t79931 = G.SIZE4_4913; element(t79931, ({ const Value t79930 = ({ Value t79928; t79928 = ({ const Value t79929 = more7_40327; if (t79929.none()) goto L79927; get(t79929, NM(2168), SITE(50908)); }); L79927: t79928; }); truthy(t79930) ? t79930 : id_40323; })); }); }); truthy(t79933) ? t79933 : listed({Value(0.3), Value(0.3)}); })); Value w_40328 = element(t79934, 0.0); Value h4_40329 = element(t79934, 1.0);
(void)({ const Value t79935 = W8_40314; ({ const Value t79936[] = {({ Obj* t79937 = object(7); t79937->put(NM(49), id_40323); t79937->put(NM(7), x_40324); t79937->put(NM(8), Value(y_40325)); t79937->put(NM(4), w_40328); t79937->put(NM(182), h4_40329); t79937->put(NM(101), on13_40326); copyInto(t79937, more7_40327); Value{t79937}; })}; invoke(t79935, NM(2), SITE(50909), t79936, uint32_t(1)); }); });
return undefined;
}
// pipe3 157618
Value f5343(Value c2_40455) { Globals& G = *now_; 
const Value t80162 = c2_40455; needObject(t80162); Value G16_40456 = get(t80162, NM(425), SITE(51061)); Value up6_40457 = ({ const Value t80163[] = {G16_40456}; call(G.heightFor_4940, undefined, t80163, uint32_t(1)); }); double X_40458 = ({ Value t80165 = add(get(G16_40456, NM(534), SITE(51062)), Value(0.5)); Jmax(num(t80165), (({ Value t80164 = get(get(G16_40456, NM(533), SITE(51063)), NM(7), SITE(51064)); (num(t80164) - num(get(get(G16_40456, NM(533), SITE(51065)), NM(126), SITE(51066)))); }) - 0.02)); }); double y02_40459 = (num(add(up6_40457, get(G16_40456, NM(528), SITE(51067)))) - 0.08); double d_40460 = 1.0; double x_40461 = (X_40458 + 0.86); double fl_40462 = (num(get(G16_40456, NM(534), SITE(51068))) - 0.5); Value HITS_40463 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(848), {TX(3931), listed({Value((X_40458 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t80166 = get(c2_40455, NM(1357), SITE(51069)); truthy(t80166) ? t80166 : get(c2_40455, NM(909), SITE(51070)); }), TX(3931)})}), ({ Arr* t80167 = array(3); spread(t80167, ({ const Value t80168[] = {HITS_40463, TX(3936)}; call(G.cue_4928, undefined, t80168, uint32_t(2)); })); t80167->push(listed({Value(1.08), TX(3937)})); spread(t80167, ({ const Value t80169[] = {({ const Value t80170[] = {Value(2.95), Value(4.8)}; call(G.backs2_4924, undefined, t80170, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t80169, uint32_t(2)); })); Value{t80167}; }), Value(function(w5344, "at", 1, {c2_40455, Value(x_40461), Value(d_40460), Value(y02_40459), Value(X_40458), HITS_40463, up6_40457, Value(fl_40462)}, 0))});
}
// function 160281
Value w5556(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_41149 = c.fn->held_()[0];  Value p2_41152 = c[0]; 
if (equal(n3_41149, Value(0.0))) {
{
(void)({ const Value t82217 = p2_41152; ({ const Value t82218[] = {({ const Value t82219 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82220[] = {Value(function(w5557, "", 1, {}, 2))}; invoke(t82219, NM(16), SITE(52139), t82220, uint32_t(1)); }); }), TX(1661), G.INK13_5087, Value(0.003)}; invoke(t82217, NM(221), SITE(52140), t82218, uint32_t(4)); }); });
}
}
if (equal(n3_41149, Value(1.0))) {
{
(void)({ const Value t82221 = p2_41152; ({ const Value t82222[] = {Value(0.0), Value(0.0), Value(0.015), TX(1635), G.INK13_5087, Value(0.003)}; invoke(t82221, NM(112), SITE(52141), t82222, uint32_t(6)); }); });
(void)({ const Value t82223 = p2_41152; ({ const Value t82224[] = {({ const Value t82225 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82226[] = {Value(function(w5558, "", 1, {}, 2))}; invoke(t82225, NM(16), SITE(52142), t82226, uint32_t(1)); }); }), TX(4349), Value(0.0)}; invoke(t82223, NM(221), SITE(52143), t82224, uint32_t(3)); }); });
}
}
if (equal(n3_41149, Value(2.0))) {
{
(void)({ const Value t82227 = p2_41152; ({ const Value t82228[] = {Value(0.0), Value(0.0), Value(0.015), TX(1660), G.INK13_5087, Value(0.003)}; invoke(t82227, NM(112), SITE(52144), t82228, uint32_t(6)); }); });
(void)({ const Value t82229 = p2_41152; ({ const Value t82230[] = {Value(0.0), Value(0.0), Value(function(w5559, "", 1, {}, 2)), Value(0.5)}; invoke(t82229, NM(431), SITE(52145), t82230, uint32_t(4)); }); });
}
}
if (equal(n3_41149, Value(3.0))) {
{
(void)({ const Value t82231 = p2_41152; ({ const Value t82232[] = {Value(0.0), Value(0.0), Value(0.009), TX(4350), G.INK13_5087, Value(0.003)}; invoke(t82231, NM(112), SITE(52146), t82232, uint32_t(6)); }); });
for (Walk t82233(listed({Value((-1.0)), Value(1.0)})); t82233.next();) { Value d_41156 = t82233.now();
(void)({ const Value t82234 = p2_41152; ({ const Value t82235[] = {Value((num(d_41156) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4351), G.INK13_5087, Value(0.003)}; invoke(t82234, NM(216), SITE(52147), t82235, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 160846
Value w5585(const Call& c) { Globals& G = *now_; (void)c;   const Value z_41230 = c.fn->held_()[0]; const Value r_41229 = c.fn->held_()[1]; const Value y_41231 = c.fn->held_()[2]; const Value X_41227 = c.fn->held_()[3]; const double y02_41228 = num(c.fn->held_()[4]);  Value t_41233 = c[0]; 
Value u_41234 = ({ const Value t82485[] = {t_41233, Value(2.8), Value(4.0)}; call(G.S19_5088, undefined, t82485, uint32_t(3)); }); Value M7_41235 = listed({({ const Value t82486 = z_41230; ({ const Value t82487[] = {t_41233}; invoke(t82486, NM(53), SITE(52254), t82487, uint32_t(1)); }); }), ({ const Value t82488 = r_41229; ({ const Value t82489[] = {t_41233}; invoke(t82488, NM(53), SITE(52255), t82489, uint32_t(1)); }); }), ({ const Value t82490 = y_41231; ({ const Value t82491[] = {t_41233}; invoke(t82490, NM(53), SITE(52256), t82491, uint32_t(1)); }); })});
if (truthy(({ const Value t82492[] = {t_41233, Value(2.7), Value(4.0)}; call(G.on6_5089, undefined, t82492, uint32_t(3)); }))) {
(void)({ Value t82495 = element(M7_41235, 1.0); Value t82496 = ({ const Value t82493[] = {add(X_41227, Value(0.7)), add(X_41227, Value(0.98)), u_41234}; call(G.mix25_5083, undefined, t82493, uint32_t(3)); }); Value t82497 = ({ const Value t82494[] = {Value(1.1), Value(0.95), u_41234}; call(G.mix25_5083, undefined, t82494, uint32_t(3)); }); f5323(t82495, t82496, t82497, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82498[] = {t_41233, Value(4.0), Value(13.1)}; call(G.on6_5089, undefined, t82498, uint32_t(3)); }))) {
(void)({ Value t82499 = element(M7_41235, 1.0); Value t82500 = add(X_41227, Value(1.0)); f5323(t82499, t82500, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41233, Value(13.2), 1)) {
(void)({ const Value t82501 = TX(988); set(element(M7_41235, 2.0), NM(113), t82501, SITE(52257)); t82501; });
}
return made(SHAPE(886), {Value(1.0), M7_41235, listed({Value(function(w5586, "", 1, {X_41227, Value(y02_41228)}, 2))}), listed({Value(function(w5588, "", 1, {t_41233, X_41227, u_41234}, 2))})});
}
// at 161380
Value w5737(const Call& c) { Globals& G = *now_; (void)c;   const double b_41678 = num(c.fn->held_()[0]); const double a2_41677 = num(c.fn->held_()[1]); const Value from3_41688 = c.fn->held_()[2]; const double go4_41683 = num(c.fn->held_()[3]); const double top2_41684 = num(c.fn->held_()[4]); const Value G16_41676 = c.fn->held_()[5]; const Value x02_41681 = c.fn->held_()[6]; const Value x12_41682 = c.fn->held_()[7]; const Value tall2_41687 = c.fn->held_()[8]; const double m3_41686 = num(c.fn->held_()[9]); const double c2_41679 = num(c.fn->held_()[10]); const double d_41680 = num(c.fn->held_()[11]); const double back5_41689 = num(c.fn->held_()[12]); const double low9_41685 = num(c.fn->held_()[13]);  Value t_41690 = c[0]; 
if (less(t_41690, Value(b_41678), 0)) {
{
Value u2_41693 = ({ const Value t83336[] = {Value(((num(t_41690) - a2_41677) / (b_41678 - a2_41677)))}; call(G.clamp39_5131, undefined, t83336, uint32_t(1)); }); Value x2_41694 = add(from3_41688, Value((go4_41683 * num(u2_41693))));
return made(SHAPE(940), {x2_41694, Value(top2_41684), Value(1.0), (less(t_41690, Value(a2_41677), 0) ? (less(get(G16_41676, NM(428), SITE(52848)), Value(2.1), 1) ? listed({listed({Value((num(x02_41681) - 0.3)), add(x12_41682, Value(0.3)), tall2_41687, add(get(G16_41676, NM(428), SITE(52847)), Value(0.3))})}) : Value(array())) : ({ Arr* t83337 = array(2); spread(t83337, (less(get(G16_41676, NM(428), SITE(52850)), Value(2.1), 1) ? listed({listed({Value((num(x02_41681) - 0.3)), add(x12_41682, Value(0.3)), tall2_41687, add(get(G16_41676, NM(428), SITE(52849)), Value(0.3))})}) : Value(array()))); t83337->push(listed({Value((num(x02_41681) - 0.3)), x2_41694, Value((m3_41686 - 0.08)), tall2_41687})); Value{t83337}; }))});
}
}
Value u_41691 = ({ const Value t83338[] = {Value(((num(t_41690) - c2_41679) / (d_41680 - c2_41679)))}; call(G.clamp39_5131, undefined, t83338, uint32_t(1)); }); double x_41692 = (back5_41689 + (go4_41683 * num(u_41691)));
return made(SHAPE(940), {Value(x_41692), Value(low9_41685), Value(0.0), (less(t_41690, Value(d_41680), 0) ? listed({listed({Value((num(x02_41681) - 0.3)), add(x12_41682, Value(0.3)), Value((m3_41686 - 0.08)), add(get(G16_41676, NM(428), SITE(52851)), Value(0.3))}), listed({Value((num(x02_41681) - 0.3)), Value(x_41692), Value((-0.2)), Value((m3_41686 + 0.06))})}) : null)});
}
// booth 161461
Value f5748(Value c2_41750, Value from3_41751, Value wild3_41752) { Globals& G = *now_; 
const Value t83403 = c2_41750; needObject(t83403); Value G16_41753 = get(t83403, NM(425), SITE(52909)); Value col_41754 = (truthy(wild3_41752) ? get(({ Value t83406 = G.WILD3_1260; element(t83406, ({ const Value t83404 = get(c2_41750, NM(1021), SITE(52910)); ({ const Value t83405[] = {Value(2.0)}; invoke(t83404, NM(211), SITE(52911), t83405, uint32_t(1)); }); })); }), NM(128), SITE(52912)) : get(({ const Value t83407[] = {get(G16_41753, NM(110), SITE(52913)), get(c2_41750, NM(1021), SITE(52914))}; call(G.paintOf2_1263, undefined, t83407, uint32_t(2)); }), NM(128), SITE(52915))); double A3_41755 = 1.52; double B12_41756 = 3.08; Value way3_41757 = f5736(G16_41753, 0.16, A3_41755, (A3_41755 + 0.06), (B12_41756 - 0.06)); Value look7_41758 = (truthy(wild3_41752) ? made(SHAPE(954), {TX(4471), Value(0.0), TX(4472), Value(0.95)}) : made(SHAPE(955), {TX(4473), Value(0.45), TX(4142)})); Value base10_41759 = ({ Obj* t83408 = object(4); copyInto(t83408, G.WHITE31_5139); copyInto(t83408, look7_41758); t83408->put(NM(664), Value(1.0)); t83408->put(NM(149), TX(4474)); Value{t83408}; }); double wx_41760 = (num(get(G16_41753, NM(534), SITE(52916))) - 0.8); double high4_41761 = Jmax(2.95, num(add(get(G16_41753, NM(428), SITE(52917)), Value(0.75)))); Value lx2_41762 = ({ Value t83409 = get(G16_41753, NM(532), SITE(52918)); add(t83409, Value((truthy(get(G16_41753, NM(1133), SITE(52919))) ? 0.75 : 0.62))); });
Value host4_41763 = made(SHAPE(956), {get(c2_41750, NM(909), SITE(52920)), Value((wx_41760 + 0.4)), Value((-1.0)), TX(941), Value(1.0), Value(1.0)});
Value scene3_41764 = Value(function(w5749, "scene3", 7, {G16_41753, Value(high4_41761), Value(wx_41760), host4_41763}, 2));
return made(SHAPE(942), {TX(4183), Value(4.9), listed({Value(0.16), Value((B12_41756 - 0.02))}), listed({Value(A3_41755), Value(B12_41756)}), Value(function(w5750, "view", 1, {G16_41753, Value(B12_41756)}, 2)), listed({listed({Value(0.5), get(c2_41750, NM(909), SITE(52921)), (truthy(wild3_41752) ? TX(2045) : TX(4475))})}), listed({listed({Value(0.0), TX(4475), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(766), Value(0.0), Value(0.5), Value((A3_41755 - 0.02))}), listed({Value((A3_41755 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((B12_41756 - 0.06))}), listed({Value((B12_41756 + 0.15)), TX(3941)})}), Value(function(w5751, "at", 1, {Value(B12_41756), way3_41757, base10_41759, Value(A3_41755), from3_41751, scene3_41764, host4_41763, G16_41753, col_41754, lx2_41762}, 0))});
}
// room5 161501
Value w5756(const Call& c) { Globals& G = *now_; (void)c;     Value x_41797 = c[0]; Value V3_41798 = c[1]; Value X_41799 = c[2]; Value w_41800 = c[3]; Value h4_41801 = c[4]; const Value t83475 = c[5]; needObject(t83475); Value G16_41802 = get(t83475, NM(425), SITE(52958)); Value high4_41803 = get(t83475, NM(428), SITE(52959)); Value wx_41804 = get(t83475, NM(2242), SITE(52960)); Value host4_41805 = get(t83475, NM(2192), SITE(52961)); Value t_41806 = get(t83475, NM(122), SITE(52962)); Value L3_41807 = get(t83475, NM(91), SITE(52963)); 
Value k_41808 = get(V3_41798, NM(135), SITE(52964)); Value y_41809 = get(V3_41798, NM(8), SITE(52965)); Value p_41810 = ({ const Value t83476[] = {x_41797, k_41808}; construct(G.Pen2_1496, t83476, uint32_t(2)); }); double l_41811 = (((-num(get(V3_41798, NM(1058), SITE(52966)))) / num(k_41808)) - 0.1); double r_41812 = ((l_41811 + (num(w_41800) / num(k_41808))) + 0.2); double W8_41813 = (r_41812 - l_41811);
(void)({ const Value t83477 = TX(367); set(x_41797, NM(25), t83477, SITE(52967)); t83477; });
(void)({ const Value t83478 = x_41797; ({ const Value t83479[] = {Value(0.0), Value(0.0), w_41800, h4_41801}; invoke(t83478, NM(44), SITE(52968), t83479, uint32_t(4)); }); });
(void)({ const Value t83480 = p_41810; ({ const Value t83481[] = {({ const Value t83482[] = {Value(0.0)}; call(X_41799, undefined, t83482, uint32_t(1)); }), y_41809, Value(function(w5757, "", 1, {Value(l_41811), Value(W8_41813), high4_41803, Value(r_41812), V3_41798, G16_41802, k_41808, wx_41804}, 2))}; invoke(t83480, NM(53), SITE(52969), t83481, uint32_t(3)); }); });
(void)({ const Value t83483 = x_41797; invoke(t83483, NM(31), SITE(52970), nullptr, uint32_t(0)); });
(void)({ const Value t83484 = x_41797; invoke(t83484, NM(159), SITE(52971), nullptr, uint32_t(0)); });
(void)({ const Value t83485 = x_41797; ({ const Value t83486[] = {({ const Value t83487[] = {wx_41804}; call(X_41799, undefined, t83487, uint32_t(1)); }), Value((num(y_41809) - (1.94 * num(k_41808)))), Value((0.8 * num(k_41808))), Value((0.82 * num(k_41808)))}; invoke(t83485, NM(214), SITE(52972), t83486, uint32_t(4)); }); });
(void)({ const Value t83488 = x_41797; invoke(t83488, NM(290), SITE(52973), nullptr, uint32_t(0)); });
if (truthy(L3_41807)) {
(void)({ Value t83491 = ({ const Value t83489[] = {get(host4_41805, NM(7), SITE(52974))}; call(X_41799, undefined, t83489, uint32_t(1)); }); f523(x_41797, t83491, y_41809, k_41808, ({ Obj* t83490 = object(6); copyInto(t83490, L3_41807); copyInto(t83490, host4_41805); t83490->put(NM(7), ({ 0.0; undefined; })); t83490->put(NM(91), ({ 0.0; undefined; })); t83490->put(NM(123), t_41806); t83490->put(NM(122), t_41806); Value{t83490}; })); });
}
(void)({ const Value t83492 = TX(4481); set(x_41797, NM(25), t83492, SITE(52975)); t83492; });
(void)({ const Value t83493 = x_41797; invoke(t83493, NM(159), SITE(52976), nullptr, uint32_t(0)); });
(void)({ const Value t83494 = x_41797; ({ const Value t83495[] = {({ const Value t83496[] = {add(wx_41804, Value(0.1))}; call(X_41799, undefined, t83496, uint32_t(1)); }), Value((num(y_41809) - (1.12 * num(k_41808))))}; invoke(t83494, NM(166), SITE(52977), t83495, uint32_t(2)); }); });
(void)({ const Value t83497 = x_41797; ({ const Value t83498[] = {({ const Value t83499[] = {add(wx_41804, Value(0.42))}; call(X_41799, undefined, t83499, uint32_t(1)); }), Value((num(y_41809) - (1.94 * num(k_41808))))}; invoke(t83497, NM(165), SITE(52978), t83498, uint32_t(2)); }); });
(void)({ const Value t83500 = x_41797; ({ const Value t83501[] = {({ const Value t83502[] = {add(wx_41804, Value(0.6))}; call(X_41799, undefined, t83502, uint32_t(1)); }), Value((num(y_41809) - (1.94 * num(k_41808))))}; invoke(t83500, NM(165), SITE(52979), t83501, uint32_t(2)); }); });
(void)({ const Value t83503 = x_41797; ({ const Value t83504[] = {({ const Value t83505[] = {add(wx_41804, Value(0.28))}; call(X_41799, undefined, t83505, uint32_t(1)); }), Value((num(y_41809) - (1.12 * num(k_41808))))}; invoke(t83503, NM(165), SITE(52980), t83504, uint32_t(2)); }); });
(void)({ const Value t83506 = x_41797; invoke(t83506, NM(161), SITE(52981), nullptr, uint32_t(0)); });
(void)({ const Value t83507 = x_41797; invoke(t83507, NM(38), SITE(52982), nullptr, uint32_t(0)); });
(void)({ const Value t83508 = p_41810; ({ const Value t83509[] = {({ const Value t83510[] = {Value(0.0)}; call(X_41799, undefined, t83510, uint32_t(1)); }), y_41809, Value(function(w5759, "", 1, {wx_41804, h4_41801, y_41809, k_41808, Value(l_41811), Value(W8_41813), Value(r_41812), t_41806}, 2))}; invoke(t83508, NM(53), SITE(52983), t83509, uint32_t(3)); }); });
return undefined;
}
// function 161909
Value w5845(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_42138 = c.fn->held_()[0]; const double u_42140 = num(c.fn->held_()[1]);  Value q2_42141 = c[0]; Value i_42142 = c[1]; 
return ({ const Value t84094[] = {element(all6_42138, i_42142), q2_42141, Value(u_42140)}; call(G.mix27_5142, undefined, t84094, uint32_t(3)); });
}
// function 164502
Value w5917(const Call& c) { (void)c;   const Value n3_42491 = c.fn->held_()[0];  Value l2_42496 = c[0]; 
return Value(!truthy(({ const Value t84788 = get(n3_42491, NM(1730), SITE(53801)); ({ const Value t84789[] = {Value(function(w5918, "", 1, {l2_42496}, 2))}; invoke(t84788, NM(55), SITE(53802), t84789, uint32_t(1)); }); })));
}
// endTrial 172794
Value f6029(Value stop2_42913) { Globals& G = *now_; 
if (!truthy(G.trial_5613)) {
return undefined;
}
(void)({ const Value t85744[] = {G.trial_5613}; call(global(NM(2335), SITE(54660)), undefined, t85744, uint32_t(1)); });
(void)(G.trial_5613 = Value(0.0));
(void)({ const Value t85745 = G.host3_5565; ({ const Value t85746[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t85745, NM(2318), SITE(54661), t85746, uint32_t(2)); }); });
(void)({ const Value t85747 = G.host3_5565; ({ const Value t85748[] = {TX(4748), made(SHAPE(1058), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t85747, NM(2318), SITE(54662), t85748, uint32_t(2)); }); });
if (truthy(stop2_42913)) {
(void)({ const Value t85749 = G.host3_5565; ({ const Value t85750[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t85749, NM(2318), SITE(54663), t85750, uint32_t(2)); }); });
}
return undefined;
}
// function 702
Value w6203(const Call& c) { (void)c;     Value c2_43428 = c[0]; 
return element(c2_43428, 0.0);
}
// draw 1047
Value w6251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43671 = c[0]; Value ratios_43672 = c[1]; Value shiftAt_43673 = c[2]; Value trap_43674 = c[3]; 
Value x_43675 = ({ const Value t88592 = get(self, NM(77), SITE(57636)); invoke(t88592, NM(1188), SITE(57637), nullptr, uint32_t(0)); });
if (!truthy(x_43675)) {
return undefined;
}
const Value t88593 = get(self, NM(77), SITE(57638)); needObject(t88593); Value w_43676 = get(t88593, NM(4), SITE(57639)); Value h4_43677 = get(t88593, NM(182), SITE(57640)); double end_43678 = (num(trap_43674) * num(get(G.U_21, NM(135), SITE(57641)))); double foot8_43679 = 18.0; Value red_43680 = get(car3_43671, NM(1845), SITE(57642)); double vmax_43682 = (f6252(red_43680, element(ratios_43672, (num(lengthOf(ratios_43672, SITE(57643))) - 1.0))) * 1.04);
double step4_43685 = ((vmax_43682 > 160.0) ? 50.0 : 20.0);
{ double v_43691 = step4_43685;
for (; (v_43691 < vmax_43682); (void)(v_43691 = (v_43691 + step4_43685))) {
{
(void)({ const Value t88595 = TX(1485); set(x_43675, NM(25), t88595, SITE(57644)); t88595; });
(void)({ const Value t88596 = x_43675; ({ const Value t88597[] = {Value(f6253(v_43691, vmax_43682, w_43676)), Value(0.0), Value(1.0), Value((num(h4_43677) - foot8_43679))}; invoke(t88596, NM(44), SITE(57645), t88597, uint32_t(4)); }); });
(void)({ const Value t88598[] = {x_43675, Value(toStr(Value(v_43691))), Value(f6253(v_43691, vmax_43682, w_43676)), Value((num(h4_43677) - 4.0)), Value(11.0), get(G.C_30, NM(250), SITE(57646)), TX(11)}; call(G.label_52, undefined, t88598, uint32_t(7)); });
}
} }
(void)({ const Value t88599 = TX(5118); set(x_43675, NM(25), t88599, SITE(57647)); t88599; });
(void)({ const Value t88600 = x_43675; ({ const Value t88601[] = {Value(0.0), Value(f6254(red_43680, h4_43677, foot8_43679, red_43680)), w_43676, Value(1.0)}; invoke(t88600, NM(44), SITE(57648), t88601, uint32_t(4)); }); });
if (truthy(trap_43674)) {
{
(void)({ const Value t88602 = get(G.C_30, NM(899), SITE(57649)); set(x_43675, NM(25), t88602, SITE(57650)); t88602; });
(void)({ const Value t88603 = x_43675; ({ const Value t88604[] = {Value(f6253(Jmin(end_43678, vmax_43682), vmax_43682, w_43676)), Value(0.0), Value(1.0), Value((num(h4_43677) - foot8_43679))}; invoke(t88603, NM(44), SITE(57651), t88604, uint32_t(4)); }); });
(void)({ const Value t88605[] = {x_43675, TX(5120), Value((f6253(Jmin(end_43678, vmax_43682), vmax_43682, w_43676) - 4.0)), Value(((num(h4_43677) - foot8_43679) - 5.0)), Value(11.0), get(G.C_30, NM(857), SITE(57652)), TX(9)}; call(G.label_52, undefined, t88605, uint32_t(7)); });
}
}
Box* from3_43686 = box(Value(0.0));
(void)({ const Value t88606 = ratios_43672; ({ const Value t88607[] = {Value(function(w6255, "", 2, {shiftAt_43673, red_43680, ratios_43672, x_43675, Value(reinterpret_cast<uint64_t>(from3_43686), 0), Value(vmax_43682), w_43676, h4_43677, Value(foot8_43679)}, 2))}; invoke(t88606, NM(21), SITE(57653), t88607, uint32_t(1)); }); });
return undefined;
}
// function 1065
Value w6255(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_43673 = c.fn->held_()[0]; const Value red_43680 = c.fn->held_()[1]; const Value ratios_43672 = c.fn->held_()[2]; const Value x_43675 = c.fn->held_()[3]; Box* from3_43686 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_43682 = num(c.fn->held_()[5]); const Value w_43676 = c.fn->held_()[6]; const Value h4_43677 = c.fn->held_()[7]; const double foot8_43679 = num(c.fn->held_()[8]);  Value k_43692 = c[0]; Value g_43693 = c[1]; 
Value r12_43694 = ({ const Value t88611 = element(shiftAt_43673, g_43693); !t88611.none() ? t88611 : red_43680; }); double r0_43695 = (truthy(g_43693) ? ({ double t88613 = (num(({ const Value t88612 = element(shiftAt_43673, (num(g_43693) - 1.0)); !t88612.none() ? t88612 : red_43680; })) * num(k_43692)); (t88613 / num(element(ratios_43672, (num(g_43693) - 1.0)))); }) : 0.0); Value a2_43696 = listed({Value(f6253(f6252(Value(r0_43695), k_43692), vmax_43682, w_43676)), Value(f6254(Value(r0_43695), h4_43677, foot8_43679, red_43680))}); Value b_43697 = listed({Value(f6253(f6252(r12_43694, k_43692), vmax_43682, w_43676)), Value(f6254(r12_43694, h4_43677, foot8_43679, red_43680))});
(void)({ const Value t88614 = get(G.C_30, NM(857), SITE(57655)); set(x_43675, NM(158), t88614, SITE(57656)); t88614; });
(void)({ const double t88615 = 1.8; set(x_43675, NM(162), Value(t88615), SITE(57657)); t88615; });
(void)({ const Value t88616 = x_43675; invoke(t88616, NM(159), SITE(57658), nullptr, uint32_t(0)); });
if (truthy(g_43693)) {
{
(void)({ const Value t88617 = x_43675; ({ const Value t88618[] = {Value(f6253(num(from3_43686->v), vmax_43682, w_43676)), Value(f6254(({ const Value t88619 = element(shiftAt_43673, (num(g_43693) - 1.0)); !t88619.none() ? t88619 : red_43680; }), h4_43677, foot8_43679, red_43680))}; invoke(t88617, NM(166), SITE(57659), t88618, uint32_t(2)); }); });
(void)({ const Value t88620 = x_43675; ({ Arr* t88621 = array(1); spread(t88621, a2_43696); const Value t88621r = invoke(t88620, NM(165), SITE(57660), t88621->a, uint32_t(t88621->n)); keep(t88621); t88621r; }); });
}
} else {
(void)({ const Value t88622 = x_43675; ({ Arr* t88623 = array(1); spread(t88623, a2_43696); const Value t88623r = invoke(t88622, NM(166), SITE(57661), t88623->a, uint32_t(t88623->n)); keep(t88623); t88623r; }); });
}
(void)({ const Value t88624 = x_43675; ({ Arr* t88625 = array(1); spread(t88625, b_43697); const Value t88625r = invoke(t88624, NM(165), SITE(57662), t88625->a, uint32_t(t88625->n)); keep(t88625); t88625r; }); });
(void)({ const Value t88626 = x_43675; invoke(t88626, NM(163), SITE(57663), nullptr, uint32_t(0)); });
(void)(from3_43686->v = Value(f6252(r12_43694, k_43692)));
(void)({ const Value t88627[] = {x_43675, Value(toStr(add(g_43693, Value(1.0)))), Value(((num(({ Value t88628 = element(a2_43696, 0.0); add(t88628, element(b_43697, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t88629 = element(a2_43696, 1.0); add(t88629, element(b_43697, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(37), SITE(57664)), TX(12), Value(600.0)}; call(G.label_52, undefined, t88627, uint32_t(8)); });
return undefined;
}
// live 2270
Value w6354(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3]; const Value U2_43709 = c.fn->held_()[4];  Value p_44379 = c[0]; Value S37_44380 = c[1]; Value D9_44381 = c[2]; Value v_44382 = c[3]; 
Value t_44383 = get(v_44382, NM(122), SITE(58681)); Value I2_44384 = TX(5558); Value O2_44385 = TX(5559); const Value t90347 = listOf(get(self, NM(770), SITE(58682))); Value X_44386 = element(t90347, 0.0); Value Y_44387 = element(t90347, 1.0); Value q2_44388 = TX(5560);
(void)({ const Value t90348 = p_44379; ({ const Value t90349[] = {TX(5131), Value((-80.0)), Value((num(Y_44387) - 7.4)), Value(6.2), I2_44384, made(SHAPE(1140), {Value(1.0), Value(700.0)})}; invoke(t90348, NM(37), SITE(58683), t90349, uint32_t(6)); }); });
(void)({ const Value t90350 = p_44379; ({ const Value t90351[] = {TX(5132), Value(80.0), Value((num(Y_44387) - 7.4)), Value(6.2), I2_44384, made(SHAPE(1140), {Value(1.0), Value(700.0)})}; invoke(t90350, NM(37), SITE(58684), t90351, uint32_t(6)); }); });
for (Walk t90352(listed({listed({Value((-92.0)), ({ const Value t90354[] = {t_44383, D9_44381}; call(fuel2_43704, undefined, t90354, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t90355[] = {({ const Value t90356[] = {t_44383}; call(water5_43703, undefined, t90356, uint32_t(1)); })}; call(clamp52_43700, undefined, t90355, uint32_t(1)); })})})); t90352.next();) { const Value t90353 = listOf(t90352.now()); Value x_44392 = element(t90353, 0.0); Value f3_44393 = element(t90353, 1.0);
{ double i_44394 = 0.0;
for (; (i_44394 < 9.0); (i_44394 = (i_44394 + 1.0))) {
(void)({ const Value t90358 = p_44379; ({ const Value t90359[] = {add(x_44392, Value((i_44394 * 5.8))), Value((num(Y_44387) - 1.4)), Value(4.4), Value(8.0), (({ double t90361 = i_44394; (t90361 < Jround((num(({ const Value t90360[] = {f3_44393}; call(clamp52_43700, undefined, t90360, uint32_t(1)); })) * 9.0))); }) ? I2_44384 : q2_44388)}; invoke(t90358, NM(214), SITE(58685), t90359, uint32_t(5)); }); });
} }
}
(void)({ const Value t90362 = p_44379; ({ const Value t90363[] = {get(v_44382, NM(899), SITE(58686)), Value((-13.0)), Y_44387, Value(15.0), I2_44384, O2_44385, made(SHAPE(1116), {Value(3.0), Value(36.0)})}; invoke(t90362, NM(2516), SITE(58687), t90363, uint32_t(7)); }); });
(void)({ const Value t90364 = p_44379; ({ const Value t90365[] = {get(v_44382, NM(35), SITE(58688)), Value(20.0), Y_44387, Value(15.0), ({ const Value t90366 = v_44382; ({ const Value t90367[] = {I2_44384, TX(5561)}; invoke(t90366, NM(239), SITE(58689), t90367, uint32_t(2)); }); }), O2_44385, made(SHAPE(1115), {Value(14.0)})}; invoke(t90364, NM(2516), SITE(58690), t90365, uint32_t(7)); }); });
(void)({ const Value t90373 = listed({listed({TX(5473), ({ const Value t90368 = get(v_44382, NM(101), SITE(58691)); !truthy(t90368) ? t90368 : Value(!truthy(get(t_44383, NM(2322), SITE(58692)))); })}), listed({TX(5473), ({ const Value t90371 = ({ const Value t90369 = get(v_44382, NM(101), SITE(58693)); !truthy(t90369) ? t90369 : get(t_44383, NM(2322), SITE(58694)); }); !truthy(t90371) ? t90371 : Value(less(({ const Value t90370 = get(t_44383, NM(2481), SITE(58695)); truthy(t90370) ? t90370 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90372 = get(v_44382, NM(101), SITE(58696)); !truthy(t90372) ? t90372 : Value(!!truthy(get(t_44383, NM(2522), SITE(58697)))); })})}); ({ const Value t90374[] = {Value(function(w6355, "", 2, {p_44379}, 2))}; invoke(t90373, NM(21), SITE(58698), t90374, uint32_t(1)); }); });
(void)({ const Value t90375 = p_44379; ({ const Value t90376[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(376)}; invoke(t90375, NM(231), SITE(58699), t90376, uint32_t(4)); }); });
(void)({ const Value t90377 = p_44379; ({ const Value t90378[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_44382, NM(242), SITE(58700))) ? TX(5229) : TX(5562))}; invoke(t90377, NM(231), SITE(58701), t90378, uint32_t(4)); }); });
const Value t90379 = listOf(get(self, NM(90), SITE(58702))); Value a2_44389 = element(t90379, 0.0); Value b_44390 = element(t90379, 1.0); Value r_44391 = element(t90379, 2.0);
if (truthy(({ const Value t90380 = get(v_44382, NM(2470), SITE(58703)); !truthy(t90380) ? t90380 : Value(!truthy(get(p_44379, NM(2103), SITE(58704)))); }))) {
{
(void)({ const Value t90381 = p_44379; ({ const Value t90382[] = {Value((num(a2_44389) - 19.0)), add(b_44390, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5556), TX(5557)}; invoke(t90381, NM(82), SITE(58705), t90382, uint32_t(7)); }); });
(void)({ const Value t90383 = p_44379; ({ const Value t90384[] = {get(v_44382, NM(899), SITE(58706)), a2_44389, add(b_44390, Value(43.5)), Value(11.0), I2_44384, O2_44385, made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t90383, NM(2516), SITE(58707), t90384, uint32_t(7)); }); });
}
}
for (Walk t90385(listed({listed({a2_44389, ({ const Value t90387[] = {Value(((-134.0) + (268.0 * num(f6262(v_44382, Value(280.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90387, uint32_t(1)); }), Value((num(r_44391) - 5.0))}), listed({Value((-76.0)), ({ const Value t90388 = p_44379; ({ const Value t90389[] = {S37_44380, get(v_44382, NM(0), SITE(58708))}; invoke(t90388, NM(1385), SITE(58709), t90389, uint32_t(2)); }); }), Value(59.0)})})); t90385.next();) { const Value t90386 = listOf(t90385.now()); Value x_44398 = element(t90386, 0.0); Value w_44399 = element(t90386, 1.0); Value n3_44400 = element(t90386, 2.0);
{
(void)({ const Value t90390 = p_44379; ({ const Value t90391[] = {x_44398, Value((-12.0)), w_44399, TX(5178), n3_44400, Value(3.8), TX(5563), Value(12.0)}; invoke(t90390, NM(552), SITE(58710), t90391, uint32_t(8)); }); });
(void)({ const Value t90392 = p_44379; ({ const Value t90393[] = {x_44398, Value((-12.0)), Value(8.6), TX(5180)}; invoke(t90392, NM(231), SITE(58711), t90393, uint32_t(4)); }); });
(void)({ const Value t90394 = p_44379; ({ const Value t90395[] = {x_44398, Value((-12.0)), Value(8.6), Value(0.8), TX(5564)}; invoke(t90394, NM(47), SITE(58712), t90395, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2469
Value w6370(const Call& c) { (void)c;     Value r_44516 = c[0]; 
return Value((std::ceil(((num(r_44516) * 1.1) / 1000.0)) * 1000.0));
}
// back 2472
Value w6371(const Call& c) { (void)c; Value self = c.self;  const Value U2_43709 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value SANS3_43712 = c.fn->held_()[2];  Value p_44517 = c[0]; Value S37_44518 = c[1]; Value D9_44519 = c[2]; 
Value Y_44520 = TX(5598); Value A3_44521 = TX(5599); Value W8_44522 = TX(2486);
(void)({ const Value t90654 = p_44517; ({ const Value t90655[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t90656 = p_44517; ({ const Value t90657[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5334), TX(5600), TX(5601)}; invoke(t90656, NM(1062), SITE(58855), t90657, uint32_t(7)); }); }), TX(5235), Value(1.2)}; invoke(t90654, NM(82), SITE(58856), t90655, uint32_t(8)); }); });
for (Walk t90658(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t90658.next();) { const Value t90659 = listOf(t90658.now()); Value a2_44529 = element(t90659, 0.0); Value b_44530 = element(t90659, 1.0);
(void)({ const Value t90660 = p_44517; ({ const Value t90661[] = {a2_44529, b_44530, Value(3.8), add(a2_44529, b_44530)}; invoke(t90660, NM(2523), SITE(58857), t90661, uint32_t(4)); }); });
}
(void)({ const Value t90662 = p_44517; ({ const Value t90663[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t90664 = p_44517; ({ const Value t90665[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5602), TX(5285)}; invoke(t90664, NM(1062), SITE(58858), t90665, uint32_t(6)); }); })}; invoke(t90662, NM(231), SITE(58859), t90663, uint32_t(4)); }); });
(void)({ const Value t90666 = p_44517; ({ const Value t90667[] = {Value(76.0), Value(2.0), Value(91.0), TX(5244)}; invoke(t90666, NM(231), SITE(58860), t90667, uint32_t(4)); }); });
(void)({ const Value t90668 = p_44517; ({ const Value t90669[] = {Value(76.0), Value(2.0), Value(88.0), TX(5160), TX(5530)}; invoke(t90668, NM(683), SITE(58861), t90669, uint32_t(5)); }); });
(void)({ const Value t90670 = p_44517; ({ const Value t90671[] = {S37_44518, get(S37_44518, NM(1097), SITE(58862)), get(S37_44518, NM(288), SITE(58863)), Value(84.0), Value(5.0), TX(5603)}; invoke(t90670, NM(901), SITE(58864), t90671, uint32_t(6)); }); });
(void)({ const Value t90672 = p_44517; ({ const Value t90673[] = {S37_44518, Value(84.0), made(SHAPE(1138), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_44520, Y_44520, TX(5604)}), Value(5.0), TX(5435)})}; invoke(t90672, NM(2509), SITE(58865), t90673, uint32_t(3)); }); });
(void)({ const Value t90674 = p_44517; ({ const Value t90675[] = {S37_44518, Value(60.0), Value(17.0), Y_44520, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.56), Value(0.14), Value(1.0)}), TX(5532)})}; invoke(t90674, NM(2510), SITE(58866), t90675, uint32_t(5)); }); });
(void)({ const Value t90676 = p_44517; ({ const Value t90677[] = {add(TX(5224), get(S37_44518, NM(2511), SITE(58867))), Value(76.0), Value((-26.0)), Value(7.0), TX(5605), made(SHAPE(1115), {Value(54.0)})}; invoke(t90676, NM(596), SITE(58868), t90677, uint32_t(6)); }); });
(void)({ const Value t90678 = p_44517; ({ const Value t90679[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5606), TX(5607), Value(1.0)}; invoke(t90678, NM(82), SITE(58869), t90679, uint32_t(8)); }); });
(void)({ const Value t90680 = p_44517; ({ const Value t90681[] = {get(U2_43709, NM(115), SITE(58870)), Value(100.0), Value(62.0), Value(6.4), TX(5608), made(SHAPE(108), {Value(5.0)})}; invoke(t90680, NM(596), SITE(58871), t90681, uint32_t(6)); }); });
(void)({ const Value t90682 = p_44517; ({ const Value t90683[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t90684 = p_44517; ({ const Value t90685[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5602), TX(5285)}; invoke(t90684, NM(1062), SITE(58872), t90685, uint32_t(6)); }); })}; invoke(t90682, NM(231), SITE(58873), t90683, uint32_t(4)); }); });
(void)({ const Value t90686 = p_44517; ({ const Value t90687[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5244)}; invoke(t90686, NM(231), SITE(58874), t90687, uint32_t(4)); }); });
(void)({ const Value t90688 = p_44517; ({ const Value t90689[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5160), TX(5530)}; invoke(t90688, NM(683), SITE(58875), t90689, uint32_t(5)); }); });
{ double k_44531 = 0.0;
for (; (k_44531 <= 20.0); (k_44531 = (k_44531 + 1.0))) {
{
Value w_44532 = ({ const Value t90691[] = {Value(((-60.0) + (12.0 * k_44531)))}; call(clk2_43698, undefined, t90691, uint32_t(1)); }); double c2_44533 = std::cos(num(w_44532)); double s2_44534 = std::sin(num(w_44532)); bool b_44535 = (Jmod(k_44531, 5.0) == 0.0);
(void)({ const Value t90692 = p_44517; ({ const Value t90693[] = {((k_44531 > 13.0) ? TX(5603) : A3_44521), Value((b_44535 ? 2.8 : 1.2)), Value(((-120.0) + (c2_44533 * 49.0))), Value(((-30.0) + (s2_44534 * 49.0))), Value(((-120.0) + (c2_44533 * (b_44535 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_44534 * (b_44535 ? 40.0 : 44.0))))}; invoke(t90692, NM(48), SITE(58876), t90693, uint32_t(6)); }); });
if (b_44535) {
(void)({ const Value t90694 = p_44517; ({ const Value t90695[] = {({ Value t90696 = listed({TX(10), TX(5609), TX(4600), TX(5610), TX(5611)}); element(t90696, (k_44531 / 5.0)); }), Value(((-120.0) + (c2_44533 * 29.0))), Value(((-30.0) + (s2_44534 * 29.0))), Value(11.0), A3_44521, ({ Obj* t90697 = object(2); copyInto(t90697, SANS3_43712); t90697->put(NM(2461), Value(20.0)); Value{t90697}; })}; invoke(t90694, NM(2508), SITE(58877), t90695, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90698 = p_44517; ({ const Value t90699[] = {TX(3035), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5612)}; invoke(t90698, NM(596), SITE(58878), t90699, uint32_t(5)); }); });
for (Walk t90700(listed({listed({Value((-150.0)), Value(5.0), TX(5135)}), listed({Value((-92.0)), Value(5.0), TX(5613)})})); t90700.next();) { const Value t90701 = listOf(t90700.now()); Value x_44536 = element(t90701, 0.0); Value n3_44537 = element(t90701, 1.0); Value l_44538 = element(t90701, 2.0);
{
(void)({ const Value t90702 = p_44517; ({ const Value t90703[] = {x_44536, Value(62.0), Value(27.0), ({ const Value t90704 = p_44517; ({ const Value t90705[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5602), TX(5285)}; invoke(t90704, NM(1062), SITE(58879), t90705, uint32_t(6)); }); })}; invoke(t90702, NM(231), SITE(58880), t90703, uint32_t(4)); }); });
(void)({ const Value t90706 = p_44517; ({ const Value t90707[] = {x_44536, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1142), {n3_44537, l_44538, W8_44522, TX(5185), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t90706, NM(1133), SITE(58881), t90707, uint32_t(6)); }); });
}
}
(void)({ const Value t90708 = p_44517; ({ const Value t90709[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5606), TX(5607), Value(1.0)}; invoke(t90708, NM(82), SITE(58882), t90709, uint32_t(8)); }); });
(void)f6372(TX(5614), Value((-44.0)), Value((-42.0)), 38.0, p_44517);
for (Walk t90710(get(self, NM(171), SITE(58883))); t90710.next();) { const Value t90711 = listOf(t90710.now()); Value x_44539 = element(t90711, 0.0); Value y_44540 = element(t90711, 1.0); Value s2_44541 = element(t90711, 3.0);
(void)f6372(s2_44541, x_44539, add(y_44540, Value(15.4)), 38.0, p_44517);
}
(void)({ const Value t90712 = p_44517; ({ const Value t90713[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5606), TX(5607), Value(1.0)}; invoke(t90712, NM(82), SITE(58884), t90713, uint32_t(8)); }); });
return undefined;
}
// live 2766
Value w6396(const Call& c) { (void)c; Value self = c.self;  const Value clamp52_43700 = c.fn->held_()[0]; const Value volt2_43706 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value water5_43703 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value SANS3_43712 = c.fn->held_()[5]; const Value U2_43709 = c.fn->held_()[6];  Value p_44704 = c[0]; Value S37_44705 = c[1]; Value D9_44706 = c[2]; Value v_44707 = c[3]; 
Value t_44708 = get(v_44707, NM(122), SITE(59119)); Value N8_44709 = TX(5677); Value H6_44710 = TX(376);
(void)({ const Value t91130 = listed({({ const Value t91121[] = {Value((num(({ const Value t91122 = get(t_44708, NM(1914), SITE(59120)); truthy(t91122) ? t91122 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp52_43700, undefined, t91121, uint32_t(3)); }), ({ const Value t91123[] = {t_44708}; call(volt2_43706, undefined, t91123, uint32_t(1)); }), ({ const Value t91124[] = {t_44708, D9_44706}; call(fuel2_43704, undefined, t91124, uint32_t(2)); }), ({ const Value t91125[] = {t_44708}; call(water5_43703, undefined, t91125, uint32_t(1)); }), ({ const Value t91126[] = {Value((num(({ const Value t91127 = get(t_44708, NM(2481), SITE(59121)); truthy(t91127) ? t91127 : Value(0.0); })) / 8.0))}; call(clamp52_43700, undefined, t91126, uint32_t(1)); }), ({ const Value t91128[] = {Value(((num(({ const Value t91129 = get(t_44708, NM(2323), SITE(59122)); !t91129.none() ? t91129 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp52_43700, undefined, t91128, uint32_t(1)); })}); ({ const Value t91131[] = {Value(function(w6397, "", 2, {p_44704, clk2_43698, clamp52_43700, N8_44709, H6_44710, self}, 2))}; invoke(t91130, NM(21), SITE(59123), t91131, uint32_t(1)); }); });
(void)({ const Value t91132 = p_44704; ({ const Value t91133[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5260), TX(5678), Value(0.6)}; invoke(t91132, NM(269), SITE(59124), t91133, uint32_t(8)); }); });
(void)({ const Value t91134 = p_44704; ({ const Value t91135[] = {get(v_44707, NM(899), SITE(59125)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t91136 = v_44707; ({ const Value t91137[] = {TX(5679), TX(5680)}; invoke(t91136, NM(239), SITE(59126), t91137, uint32_t(2)); }); }), ({ Obj* t91138 = object(2); copyInto(t91138, SANS3_43712); t91138->put(NM(2461), Value(24.0)); Value{t91138}; })}; invoke(t91134, NM(2508), SITE(59127), t91135, uint32_t(6)); }); });
(void)({ const Value t91139 = p_44704; ({ const Value t91140[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5260), TX(5678), Value(0.6)}; invoke(t91139, NM(269), SITE(59128), t91140, uint32_t(8)); }); });
(void)({ const Value t91141 = p_44704; ({ const Value t91142[] = {get(v_44707, NM(35), SITE(59129)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t91143 = v_44707; ({ const Value t91144[] = {TX(5679), TX(5680)}; invoke(t91143, NM(239), SITE(59130), t91144, uint32_t(2)); }); }), ({ Obj* t91145 = object(2); copyInto(t91145, SANS3_43712); t91145->put(NM(2461), Value(12.0)); Value{t91145}; })}; invoke(t91141, NM(2508), SITE(59131), t91142, uint32_t(6)); }); });
for (Walk t91146(listed({listed({Value((-74.0)), ({ const Value t91148[] = {Value(((-90.0) + (270.0 * num(f6262(v_44707, Value(240.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91148, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t91149 = p_44704; ({ const Value t91150[] = {S37_44705, get(v_44707, NM(0), SITE(59132))}; invoke(t91149, NM(1385), SITE(59133), t91150, uint32_t(2)); }); })})})); t91146.next();) { const Value t91147 = listOf(t91146.now()); Value X_44716 = element(t91147, 0.0); Value w_44717 = element(t91147, 1.0);
{
(void)({ const Value t91151 = p_44704; ({ const Value t91152[] = {X_44716, Value(8.0), w_44717, TX(5207), Value(44.0), Value(3.0), N8_44709, Value(9.0)}; invoke(t91151, NM(552), SITE(59134), t91152, uint32_t(8)); }); });
(void)({ const Value t91153 = p_44704; ({ const Value t91154[] = {X_44716, Value(8.0), Value(6.4), H6_44710}; invoke(t91153, NM(231), SITE(59135), t91154, uint32_t(4)); }); });
(void)({ const Value t91155 = p_44704; ({ const Value t91156[] = {X_44716, Value(8.0), Value(6.4), Value(0.7), TX(5681)}; invoke(t91155, NM(47), SITE(59136), t91156, uint32_t(5)); }); });
}
}
return undefined;
}
// has9 4057
double f6471(Value k_45210, Value ch2_45201) { Globals& G = *now_; 
return (truthy(({ Value t92133; t92133 = ({ const Value t92134 = element(G.STAR_105, ch2_45201); if (t92134.none()) goto L92132; ({ const Value t92135[] = {k_45210}; invoke(t92134, NM(277), SITE(59731), t92135, uint32_t(1)); }); }); L92132: t92133; })) ? 1.0 : 0.0);
}
// every 4350
Value w6501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45391 = c[0]; Value pitch_45392 = c[1]; Value h4_45393 = c[2]; Value t92468 = c[3]; if (t92468.undef()) t92468 = Value(1.0); Value wide4_45394 = t92468; 
Value far7_45395 = lengthOf(Value(toStr(Value(Jround(({ Value t92469 = get(S37_45391, NM(288), SITE(59962)); (num(t92469) / num(get(S37_45391, NM(2511), SITE(59963)))); }))))), SITE(59964)); double need3_45396 = (({ double t92470 = (num(far7_45395) * num(wide4_45394)); (t92470 * Jmax(num(h4_45393), (7.0 / num(get(self, NM(135), SITE(59965)))))); }) * 1.06);
return ({ const Value t92473 = ({ const Value t92471 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t92472[] = {Value(function(w6502, "", 1, {pitch_45392, Value(need3_45396)}, 2))}; invoke(t92471, NM(355), SITE(59966), t92472, uint32_t(1)); }); }); truthy(t92473) ? t92473 : Value(10.0); });
}
// pos 4764
Value w6563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45654 = c[0]; Value r_45655 = c[1]; 
return listed({({ const Value t93129 = self; ({ const Value t93130[] = {({ const Value t93131[] = {Value((num(r_45655) / num(get(S37_45654, NM(288), SITE(60388)))))}; call(G.clamp2_98, undefined, t93131, uint32_t(1)); })}; invoke(t93129, NM(83), SITE(60389), t93130, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// T 6072
Value w6678(const Call& c) { Globals& G = *now_; (void)c;     Value f3_46234 = c[0]; 
double q2_46235 = Jmin(1.0, num(f3_46234));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_96 * Jpow(((q2_46235 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_46235 - 0.8)))));
}
// function 7694
Value w6862(const Call& c) { (void)c;   const Value l_47041 = c.fn->held_()[0]; Box* n3_47042 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_47041, ({ const double t96986 = num(n3_47042->v); n3_47042->v = Value((t96986 + 1.0)); t96986; }));
}
// show 7966
Value w6883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47246 = c[0]; Value what_47247 = c[1]; Value x_47248 = c[2]; Value y_47249 = c[3]; Value h4_47250 = c[4]; Value col_47251 = c[5]; 
if (({ double t97464 = (num(h4_47250) * num(get(p_47246, NM(2551), SITE(63856)))); (t97464 < (G.LEAST2_159 * 0.98)); })) {
return undefined;
}
Value s2_47252 = (equal(what_47247, TX(6352)) ? ({ const Value t97465 = self; invoke(t97465, NM(1999), SITE(63857), nullptr, uint32_t(0)); }) : ({ const Value t97466 = self; invoke(t97466, NM(2573), SITE(63858), nullptr, uint32_t(0)); })); double w_47253 = (num(h4_47250) * 0.74); Value o_47254 = made(SHAPE(1180), {Value(0.06)});
if (equal(what_47247, TX(6352))) {
{
(void)({ const Value t97467 = p_47246; ({ const Value t97468[] = {({ const Value t97469 = s2_47252; ({ const Value t97470[] = {Value(0.0), Value((-2.0))}; invoke(t97469, NM(211), SITE(63859), t97470, uint32_t(2)); }); }), Value((num(x_47248) - (w_47253 * 0.3))), y_47249, h4_47250, col_47251, Value(0.0), ({ Obj* t97471 = object(2); copyInto(t97471, o_47254); t97471->put(NM(272), Value(1.0)); Value{t97471}; })}; invoke(t97467, NM(2516), SITE(63860), t97468, uint32_t(7)); }); });
(void)({ const Value t97472 = p_47246; ({ const Value t97473[] = {({ const Value t97474 = s2_47252; ({ const Value t97475[] = {Value((-2.0))}; invoke(t97474, NM(211), SITE(63861), t97475, uint32_t(1)); }); }), add(x_47248, Value((w_47253 * 0.3))), y_47249, h4_47250, col_47251, Value(0.0), ({ Obj* t97476 = object(2); copyInto(t97476, o_47254); t97476->put(NM(272), Value((-1.0))); Value{t97476}; })}; invoke(t97472, NM(2516), SITE(63862), t97473, uint32_t(7)); }); });
for (Walk t97477(listed({Value((-1.0)), Value(1.0)})); t97477.next();) { Value m3_47258 = t97477.now();
(void)({ const Value t97478 = p_47246; ({ const Value t97479[] = {x_47248, add(y_47249, Value(((num(m3_47258) * num(h4_47250)) * 0.2))), Value((num(h4_47250) * 0.08)), col_47251}; invoke(t97478, NM(231), SITE(63863), t97479, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t97482 = listOf(({ const Value t97480 = s2_47252; ({ const Value t97481[] = {TX(2801)}; invoke(t97480, NM(20), SITE(63864), t97481, uint32_t(1)); }); })); Value a2_47255 = element(t97482, 0.0); Value b_47256 = element(t97482, 1.0); double all6_47257 = (num(({ Value t97483 = lengthOf(a2_47255, SITE(63865)); add(t97483, Value((truthy(b_47256) ? 1.0 : 0.0))); })) * w_47253);
(void)({ const Value t97484 = p_47246; ({ const Value t97485[] = {a2_47255, Value(({ Value t97486 = add(x_47248, Value((all6_47257 / 2.0))); (num(t97486) - (truthy(b_47256) ? (w_47253 * 1.15) : 0.0)); })), y_47249, h4_47250, col_47251, Value(0.0), ({ Obj* t97487 = object(2); copyInto(t97487, o_47254); t97487->put(NM(272), Value(1.0)); Value{t97487}; })}; invoke(t97484, NM(2516), SITE(63866), t97485, uint32_t(7)); }); });
if (truthy(b_47256)) {
{
(void)({ const Value t97488 = p_47246; ({ const Value t97489[] = {b_47256, Value((num(add(x_47248, Value((all6_47257 / 2.0)))) - (w_47253 * 0.8))), y_47249, h4_47250, col_47251, Value(0.0), ({ Obj* t97490 = object(2); copyInto(t97490, o_47254); t97490->put(NM(272), Value((-1.0))); Value{t97490}; })}; invoke(t97488, NM(2516), SITE(63867), t97489, uint32_t(7)); }); });
(void)({ const Value t97491 = p_47246; ({ const Value t97492[] = {Value((num(add(x_47248, Value((all6_47257 / 2.0)))) - (w_47253 * 0.96))), add(y_47249, Value((num(h4_47250) * 0.45))), Value((num(h4_47250) * 0.09)), col_47251}; invoke(t97491, NM(231), SITE(63868), t97492, uint32_t(4)); }); });
}
}
return undefined;
}
// function 8333
Value w6940(const Call& c) { (void)c;   const Value v_47388 = c.fn->held_()[0];  const Value t97967 = listOf(c[0]); Value w_47389 = element(t97967, 0.0); Value g_47390 = element(t97967, 1.0); Value i_47391 = c[1]; 
return listed({(equal(i_47391, Value(1.0)) ? TX(6452) : (equal(i_47391, Value(2.0)) ? TX(6453) : w_47389)), element(v_47388, i_47391), g_47390});
}
// streak 8643
Value w6980(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47522 = c[0]; Value l_47523 = c[1]; Value e_47524 = c[2]; Value n3_47525 = c[3]; 
return (less(l_47523, n3_47525, 0) ? add(Value(({ double t98243 = G.OURS_230; (t98243 + ({ double t98242 = G.LANE_229; (t98242 * Jmin(num(l_47523), (num(get(q2_47522, NM(115), SITE(64515))) - 1.0))); })); })), e_47524) : add(({ Value t98247 = ({ const Value t98244[] = {q2_47522}; call(G.base_236, undefined, t98244, uint32_t(1)); }); add(t98247, Value(({ double t98246 = G.LANE_229; (t98246 * ({ double t98245 = (num(l_47523) - num(n3_47525)); Jmin(t98245, Jmax(0.0, (num(get(q2_47522, NM(235), SITE(64516))) - 1.0))); })); }))); }), e_47524));
}
// each 9822
Value w7063(const Call& c) { (void)c;     Value a2_48066 = c[0]; Value n3_48067 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_48066))), (1.0 / num(n3_48067)))));
}
// function 11632
Value w7146(const Call& c) { (void)c;   const Value K_48390 = c.fn->held_()[0];  Value q2_48391 = c[0]; 
return ({ const Value t99724 = K_48390; ({ const Value t99725[] = {({ const Value t99726 = K_48390; ({ const Value t99727[] = {({ const Value t99728 = get(K_48390, NM(171), SITE(65726)); ({ const Value t99729[] = {q2_48391}; invoke(t99728, NM(267), SITE(65727), t99729, uint32_t(1)); }); }), get(get(K_48390, NM(171), SITE(65728)), NM(78), SITE(65729)), Value(0.14)}; invoke(t99726, NM(234), SITE(65730), t99727, uint32_t(3)); }); })}; invoke(t99724, NM(233), SITE(65731), t99725, uint32_t(1)); }); });
}
// function 12485
Value w7223(const Call& c) { (void)c;     Value __48896 = c[0]; Value e_48897 = c[1]; 
return listed({Value((3.4 + (num(e_48897) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// stadel 14276
Value w7361(const Call& c) { Globals& G = *now_; (void)c;     Value K_49740 = c[0]; Value q2_49741 = c[1]; Value T4_49742 = c[2]; 
Value w_49743 = ({ const Value t103209[] = {K_49740, get(T4_49742, NM(7), SITE(68039)), get(T4_49742, NM(8), SITE(68040)), get(T4_49742, NM(235), SITE(68041)), get(q2_49741, NM(110), SITE(68042)), Value(function(w7362, "", 1, {T4_49742}, 2))}; call(G.hut_551, undefined, t103209, uint32_t(6)); });
(void)({ const Value t103210 = T4_49742; ({ const Value t103211[] = {({ Value t103213 = get(T4_49742, NM(7), SITE(68043)); add(t103213, Value(({ double t103212 = (num(w_49743) / 2.0); (t103212 * num(get(T4_49742, NM(235), SITE(68044)))); }))); }), get(T4_49742, NM(8), SITE(68045)), Value((num(w_49743) * 0.55))}; invoke(t103210, NM(315), SITE(68046), t103211, uint32_t(3)); }); });
return undefined;
}
// side7 15204
Value f7402(double d_50083, Value l_50077, Value a2_50072, Value w_50073) { 
return ({ const Value t104492 = l_50077; ({ const Value t104493[] = {Value(function(w7403, "", 1, {a2_50072, Value(d_50083), w_50073}, 2))}; invoke(t104492, NM(16), SITE(69029), t104493, uint32_t(1)); }); });
}
// function 16530
Value w7504(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_50911 = c.fn->held_()[0];  Value K_50912 = c[0]; Value l_50913 = c[1]; Value T4_50914 = c[2]; 
const Value t106915 = K_50912; needObject(t106915); Value c2_50915 = get(t106915, NM(128), SITE(70416)); Value css12_50916 = get(t106915, NM(233), SITE(70417)); Value mixc16_50917 = get(t106915, NM(234), SITE(70418)); Value L3_50918 = get(t106915, NM(171), SITE(70419)); const Value t106916 = T4_50914; needObject(t106916); Value m3_50919 = get(t106916, NM(235), SITE(70420)); Value doy_50920 = ({ const Value t106917[] = {K_50912}; call(G.doyOf_402, undefined, t106917, uint32_t(1)); }); double bloom4_50921 = ({ Value t106920 = ({ const Value t106918[] = {doy_50920, Value(108.0), Value(118.0)}; call(G.ease_225, undefined, t106918, uint32_t(3)); }); (num(t106920) * (1.0 - num(({ const Value t106919[] = {doy_50920, Value(134.0), Value(146.0)}; call(G.ease_225, undefined, t106919, uint32_t(3)); })))); }); double leaf4_50922 = ({ Value t106923 = ({ const Value t106921[] = {doy_50920, Value(112.0), Value(140.0)}; call(G.ease_225, undefined, t106921, uint32_t(3)); }); (num(t106923) * (1.0 - num(({ const Value t106922[] = {doy_50920, Value(304.0), Value(324.0)}; call(G.ease_225, undefined, t106922, uint32_t(3)); })))); }); double ripe_50923 = ({ Value t106926 = ({ const Value t106924[] = {doy_50920, Value(232.0), Value(250.0)}; call(G.ease_225, undefined, t106924, uint32_t(3)); }); (num(t106926) * (1.0 - num(({ const Value t106925[] = {doy_50920, Value(284.0), Value(300.0)}; call(G.ease_225, undefined, t106925, uint32_t(3)); })))); }); Value gold_50924 = ({ const Value t106927[] = {doy_50920, Value(280.0), Value(306.0)}; call(G.ease_225, undefined, t106927, uint32_t(3)); }); bool all6_50925 = less(m3_50919, Value(3.0), 1);
(void)({ const Value t106928 = c2_50915; invoke(t106928, NM(159), SITE(70421), nullptr, uint32_t(0)); });
for (Walk t106929(l_50913); t106929.next();) { Value p_50928 = t106929.now();
{
(void)({ const Value t106930 = c2_50915; ({ const Value t106931[] = {get(p_50928, NM(7), SITE(70422)), get(p_50928, NM(8), SITE(70423))}; invoke(t106930, NM(166), SITE(70424), t106931, uint32_t(2)); }); });
(void)({ const Value t106932 = c2_50915; ({ const Value t106933[] = {get(p_50928, NM(7), SITE(70425)), Value(({ Value t106934 = get(p_50928, NM(8), SITE(70426)); (num(t106934) - (1.3 * num(m3_50919))); }))}; invoke(t106932, NM(165), SITE(70427), t106933, uint32_t(2)); }); });
if (((leaf4_50922 + bloom4_50921) < 0.35)) {
{ double e_50929 = 0.0;
for (; (e_50929 < 6.0); (e_50929 = (e_50929 + 1.0))) {
{
double a2_50930 = ((e_50929 - 2.5) * 0.42); double r_50931 = ((1.2 + (0.45 * num(({ const Value t106936[] = {get(p_50928, NM(110), SITE(70428)), Value(e_50929)}; call(G.hash_226, undefined, t106936, uint32_t(2)); })))) * num(m3_50919));
(void)({ const Value t106937 = c2_50915; ({ const Value t106938[] = {get(p_50928, NM(7), SITE(70429)), Value(({ Value t106939 = get(p_50928, NM(8), SITE(70430)); (num(t106939) - (1.05 * num(m3_50919))); }))}; invoke(t106937, NM(166), SITE(70431), t106938, uint32_t(2)); }); });
(void)({ const Value t106940 = c2_50915; ({ const Value t106941[] = {add(get(p_50928, NM(7), SITE(70432)), Value((std::sin(a2_50930) * r_50931))), Value((({ Value t106942 = get(p_50928, NM(8), SITE(70433)); (num(t106942) - (1.05 * num(m3_50919))); }) - (std::cos(a2_50930) * r_50931)))}; invoke(t106940, NM(165), SITE(70434), t106941, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t106945 = ({ const Value t106943 = T4_50914; ({ const Value t106944[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t106943, NM(161), SITE(70435), t106944, uint32_t(1)); }); }); set(c2_50915, NM(158), t106945, SITE(70436)); t106945; });
(void)({ const double t106946 = Jmax(0.8, (0.1 * num(m3_50919))); set(c2_50915, NM(162), Value(t106946), SITE(70437)); t106946; });
(void)({ const Value t106947 = c2_50915; invoke(t106947, NM(163), SITE(70438), nullptr, uint32_t(0)); });
double full_50926 = Jmax(leaf4_50922, bloom4_50921);
if ((full_50926 > 0.05)) {
{
(void)({ const Value t106948 = c2_50915; invoke(t106948, NM(159), SITE(70439), nullptr, uint32_t(0)); });
for (Walk t106949(l_50913); t106949.next();) { Value p_50932 = t106949.now();
{
Value f3_50933 = ({ Value t106950 = G.FRUIT_592; element(t106950, double(i32((num(get(p_50932, NM(182), SITE(70440))) * 7.0)) | i32(0.0))); }); double k_50934 = (((0.9 + (0.25 * num(get(p_50932, NM(182), SITE(70441))))) * (0.88 + (0.12 * full_50926))) * num(m3_50919));
(void)({ const Value t106951 = f3_50933; ({ const Value t106952[] = {Value(function(w7505, "", 2, {c2_50915, p_50932, Value(k_50934)}, 2))}; invoke(t106951, NM(21), SITE(70442), t106952, uint32_t(1)); }); });
(void)({ const Value t106953 = c2_50915; invoke(t106953, NM(164), SITE(70443), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106964 = ({ const Value t106954[] = {({ const Value t106955[] = {({ const Value t106956 = K_50912; ({ const Value t106957[] = {get(T4_50914, NM(108), SITE(70444)), ({ const Value t106958 = K_50912; ({ const Value t106959[] = {({ const Value t106960 = L3_50918; ({ const Value t106961[] = {({ const Value t106962[] = {({ const Value t106963[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_50924}; call(mixc16_50917, undefined, t106963, uint32_t(3)); }), (equal(kind3_50911, TX(6575)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_50921))}; call(mixc16_50917, undefined, t106962, uint32_t(3)); })}; invoke(t106960, NM(267), SITE(70445), t106961, uint32_t(1)); }); }), Value(0.5)}; invoke(t106958, NM(281), SITE(70446), t106959, uint32_t(2)); }); })}; invoke(t106956, NM(284), SITE(70447), t106957, uint32_t(2)); }); }), get(L3_50918, NM(78), SITE(70448)), Value((0.35 * num(get(L3_50918, NM(203), SITE(70449)))))}; call(mixc16_50917, undefined, t106955, uint32_t(3)); }), Value((0.55 + (0.45 * full_50926)))}; call(css12_50916, undefined, t106954, uint32_t(2)); }); set(c2_50915, NM(25), t106964, SITE(70450)); t106964; });
(void)({ const Value t106965 = c2_50915; invoke(t106965, NM(161), SITE(70451), nullptr, uint32_t(0)); });
(void)({ const Value t106966 = get(T4_50914, NM(239), SITE(70452)); set(c2_50915, NM(158), t106966, SITE(70453)); t106966; });
(void)({ const double t106967 = 0.7; set(c2_50915, NM(162), Value(t106967), SITE(70454)); t106967; });
(void)({ const Value t106968 = c2_50915; invoke(t106968, NM(31), SITE(70455), nullptr, uint32_t(0)); });
(void)({ const Value t106969 = c2_50915; const Value t106971 = get(t106969, NM(45), SITE(70456)); const double t106972 = (num(t106971) * 0.45); set(t106969, NM(45), Value(t106972), SITE(70457)); t106972; });
(void)({ const Value t106973 = c2_50915; invoke(t106973, NM(163), SITE(70458), nullptr, uint32_t(0)); });
(void)({ const Value t106974 = c2_50915; invoke(t106974, NM(38), SITE(70459), nullptr, uint32_t(0)); });
if (less(m3_50919, Value(9.0), 1)) {
for (Walk t106975(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t106975.next();) { const Value t106976 = listOf(t106975.now()); Value col_50938 = element(t106976, 0.0); Value k_50939 = element(t106976, 1.0);
{
(void)({ const Value t106977 = c2_50915; invoke(t106977, NM(159), SITE(70460), nullptr, uint32_t(0)); });
for (Walk t106978(l_50913); t106978.next();) { Value p_50940 = t106978.now();
{ double e_50941 = 0.0;
for (; (e_50941 < 9.0); (e_50941 = (e_50941 + 1.0))) {
{
double u_50942 = ({ Value t106982 = ({ const Value t106980[] = {Value(({ double t106981 = (num(get(p_50940, NM(110), SITE(70461))) * 17.0); (t106981 + e_50941); })), get(T4_50914, NM(236), SITE(70462)), Value((num(k_50939) * 50.0))}; call(G.hash_226, undefined, t106980, uint32_t(3)); }); (num(t106982) * G.TAU7_392); }); double v_50943 = ((std::sqrt(num(({ const Value t106983[] = {Value(({ double t106984 = (num(get(p_50940, NM(110), SITE(70463))) * 17.0); (t106984 + e_50941); })), get(T4_50914, NM(236), SITE(70464)), Value(((num(k_50939) * 50.0) + 1.0))}; call(G.hash_226, undefined, t106983, uint32_t(3)); }))) * 0.68) * num(m3_50919)); Value x_50944 = add(get(p_50940, NM(7), SITE(70465)), Value((std::cos(u_50942) * v_50943))); double y_50945 = (({ Value t106985 = get(p_50940, NM(8), SITE(70466)); (num(t106985) - (1.95 * num(m3_50919))); }) + ((std::sin(u_50942) * v_50943) * 1.25)); double w_50946 = ((0.13 + (0.12 * num(({ const Value t106986[] = {get(p_50940, NM(110), SITE(70467)), Value(e_50941)}; call(G.hash_226, undefined, t106986, uint32_t(2)); })))) * num(m3_50919));
(void)({ const Value t106987 = c2_50915; ({ const Value t106988[] = {Value((num(x_50944) - w_50946)), Value(y_50945)}; invoke(t106987, NM(166), SITE(70468), t106988, uint32_t(2)); }); });
(void)({ const Value t106989 = c2_50915; ({ const Value t106990[] = {x_50944, Value((y_50945 - (w_50946 * 1.1))), add(x_50944, Value(w_50946)), Value((y_50945 + (w_50946 * 0.1)))}; invoke(t106989, NM(212), SITE(70469), t106990, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t106994 = ({ const Value t106991[] = {({ const Value t106992 = get(K_50912, NM(171), SITE(70470)); ({ const Value t106993[] = {col_50938}; invoke(t106992, NM(267), SITE(70471), t106993, uint32_t(1)); }); }), Value(((num(k_50939) * full_50926) * (1.0 - (0.6 * bloom4_50921))))}; call(css12_50916, undefined, t106991, uint32_t(2)); }); set(c2_50915, NM(158), t106994, SITE(70472)); t106994; });
(void)({ const double t106995 = Jmax(0.8, (0.06 * num(m3_50919))); set(c2_50915, NM(162), Value(t106995), SITE(70473)); t106995; });
(void)({ const Value t106996 = c2_50915; invoke(t106996, NM(163), SITE(70474), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t106997 = (equal(kind3_50911, TX(6575)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f7506((all6_50925 ? 12.0 : 4.0), t106997, Jmax(1.0, (0.17 * num(m3_50919))), (0.9 * bloom4_50921), c2_50915, l_50913, T4_50914, m3_50919, css12_50916, mixc16_50917, K_50912, L3_50918); });
if (!equal(kind3_50911, TX(6575))) {
(void)({ Value t106998 = listed({Value(196.0), Value(52.0), Value(42.0)}); f7506((all6_50925 ? 11.0 : 4.0), t106998, Jmax(1.1, (0.16 * num(m3_50919))), (0.95 * ripe_50923), c2_50915, l_50913, T4_50914, m3_50919, css12_50916, mixc16_50917, K_50912, L3_50918); });
}
return undefined;
}
// hops 16591
Value w7507(const Call& c) { Globals& G = *now_; (void)c;     Value K_50957 = c[0]; Value l_50958 = c[1]; Value T4_50959 = c[2]; 
const Value t107028 = K_50957; needObject(t107028); Value c2_50960 = get(t107028, NM(128), SITE(70494)); Value css12_50961 = get(t107028, NM(233), SITE(70495)); Value mixc16_50962 = get(t107028, NM(234), SITE(70496)); Value L3_50963 = get(t107028, NM(171), SITE(70497)); const Value t107029 = T4_50959; needObject(t107029); Value m3_50964 = get(t107029, NM(235), SITE(70498)); Value doy_50965 = ({ const Value t107030[] = {K_50957}; call(G.doyOf_402, undefined, t107030, uint32_t(1)); }); Value up6_50966 = ({ const Value t107031[] = {doy_50965, Value(118.0), Value(190.0)}; call(G.ease_225, undefined, t107031, uint32_t(3)); }); double on13_50967 = (num(up6_50966) * (1.0 - num(({ const Value t107032[] = {doy_50965, Value((236.0 + (20.0 * num(({ const Value t107033 = T4_50959; ({ const Value t107034[] = {Value(1.0)}; invoke(t107033, NM(126), SITE(70499), t107034, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t107035 = T4_50959; ({ const Value t107036[] = {Value(1.0)}; invoke(t107035, NM(126), SITE(70500), t107036, uint32_t(1)); }); })))))}; call(G.ease_225, undefined, t107032, uint32_t(3)); })))); double H6_50968 = 7.0;
(void)({ const Value t107037 = c2_50960; invoke(t107037, NM(159), SITE(70501), nullptr, uint32_t(0)); });
for (Walk t107038(l_50958); t107038.next();) { Value p_50970 = t107038.now();
if ((Jmod(num(get(p_50970, NM(110), SITE(70502))), 4.0) == 0.0)) {
{
(void)({ const Value t107039 = c2_50960; ({ const Value t107040[] = {get(p_50970, NM(7), SITE(70503)), get(p_50970, NM(8), SITE(70504))}; invoke(t107039, NM(166), SITE(70505), t107040, uint32_t(2)); }); });
(void)({ const Value t107041 = c2_50960; ({ const Value t107042[] = {get(p_50970, NM(7), SITE(70506)), Value(({ Value t107043 = get(p_50970, NM(8), SITE(70507)); (num(t107043) - (H6_50968 * num(m3_50964))); }))}; invoke(t107041, NM(165), SITE(70508), t107042, uint32_t(2)); }); });
}
}
}
(void)({ const Value t107046 = ({ const Value t107044 = T4_50959; ({ const Value t107045[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t107044, NM(161), SITE(70509), t107045, uint32_t(1)); }); }); set(c2_50960, NM(158), t107046, SITE(70510)); t107046; });
(void)({ const double t107047 = Jmax(0.9, (0.16 * num(m3_50964))); set(c2_50960, NM(162), Value(t107047), SITE(70511)); t107047; });
(void)({ const Value t107048 = c2_50960; invoke(t107048, NM(163), SITE(70512), nullptr, uint32_t(0)); });
(void)({ const Value t107049 = c2_50960; invoke(t107049, NM(159), SITE(70513), nullptr, uint32_t(0)); });
(void)({ const Value t107050 = c2_50960; ({ const Value t107051[] = {get(element(l_50958, 0.0), NM(7), SITE(70514)), Value(({ Value t107052 = get(element(l_50958, 0.0), NM(8), SITE(70515)); (num(t107052) - (H6_50968 * num(m3_50964))); }))}; invoke(t107050, NM(166), SITE(70516), t107051, uint32_t(2)); }); });
for (Walk t107053(l_50958); t107053.next();) { Value p_50971 = t107053.now();
(void)({ const Value t107054 = c2_50960; ({ const Value t107055[] = {get(p_50971, NM(7), SITE(70517)), Value(({ Value t107056 = get(p_50971, NM(8), SITE(70518)); (num(t107056) - (H6_50968 * num(m3_50964))); }))}; invoke(t107054, NM(165), SITE(70519), t107055, uint32_t(2)); }); });
}
if (equal(get(element(l_50958, 0.0), NM(110), SITE(70520)), Value(0.0))) {
{
(void)({ const Value t107057 = c2_50960; ({ const Value t107058[] = {get(element(l_50958, 0.0), NM(7), SITE(70521)), Value(({ Value t107059 = get(element(l_50958, 0.0), NM(8), SITE(70522)); (num(t107059) - (H6_50968 * num(m3_50964))); }))}; invoke(t107057, NM(166), SITE(70523), t107058, uint32_t(2)); }); });
(void)({ const Value t107060 = c2_50960; ({ const Value t107061[] = {Value(({ Value t107062 = get(element(l_50958, 0.0), NM(7), SITE(70524)); (num(t107062) - (3.0 * num(m3_50964))); })), get(element(l_50958, 0.0), NM(8), SITE(70525))}; invoke(t107060, NM(165), SITE(70526), t107061, uint32_t(2)); }); });
}
}
(void)({ const Value t107063 = get(T4_50959, NM(239), SITE(70527)); set(c2_50960, NM(158), t107063, SITE(70528)); t107063; });
(void)({ const double t107064 = 0.7; set(c2_50960, NM(162), Value(t107064), SITE(70529)); t107064; });
(void)({ const Value t107065 = c2_50960; invoke(t107065, NM(163), SITE(70530), nullptr, uint32_t(0)); });
if ((on13_50967 < 0.04)) {
return undefined;
}
double h4_50969 = (H6_50968 * Jmin(1.0, (on13_50967 * 1.05)));
(void)({ const Value t107066 = c2_50960; invoke(t107066, NM(159), SITE(70531), nullptr, uint32_t(0)); });
for (Walk t107067(l_50958); t107067.next();) { Value p_50972 = t107067.now();
{
double w_50973 = ((0.16 + (0.3 * on13_50967)) * num(m3_50964)); double lean5_50974 = (((truthy(double(i32(num(get(p_50972, NM(110), SITE(70532)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_50964)); double n3_50975 = 7.0;
{ double e_50976 = 0.0;
for (; (e_50976 <= n3_50975); (e_50976 = (e_50976 + 1.0))) {
{
double u_50977 = (e_50976 / n3_50975);
(void)({ const Value t107069 = c2_50960; const Value t107070 = element(t107069, (truthy(e_50976) ? TX(102) : TX(103))); ({ const Value t107071[] = {Value(({ Value t107073 = add(get(p_50972, NM(7), SITE(70533)), Value((lean5_50974 * u_50977))); (num(t107073) - ((w_50973 * (0.55 + (0.5 * num(({ const Value t107072[] = {get(p_50972, NM(110), SITE(70534)), Value(e_50976), get(T4_50959, NM(236), SITE(70535))}; call(G.hash_226, undefined, t107072, uint32_t(3)); }))))) * (0.6 + (0.6 * u_50977)))); })), Value(({ Value t107074 = get(p_50972, NM(8), SITE(70536)); (num(t107074) - ((u_50977 * h4_50969) * num(m3_50964))); }))}; call(t107070, t107069, t107071, uint32_t(2)); }); });
}
} }
{ double e_50978 = n3_50975;
for (; (e_50978 >= 0.0); (e_50978 = (e_50978 - 1.0))) {
{
double u_50979 = (e_50978 / n3_50975);
(void)({ const Value t107076 = c2_50960; ({ const Value t107077[] = {({ Value t107079 = add(get(p_50972, NM(7), SITE(70537)), Value((lean5_50974 * u_50979))); add(t107079, Value(((w_50973 * (0.55 + (0.5 * num(({ const Value t107078[] = {get(p_50972, NM(110), SITE(70538)), Value(e_50978), add(get(T4_50959, NM(236), SITE(70539)), Value(1.0))}; call(G.hash_226, undefined, t107078, uint32_t(3)); }))))) * (0.6 + (0.6 * u_50979))))); }), Value(({ Value t107080 = get(p_50972, NM(8), SITE(70540)); (num(t107080) - ((u_50979 * h4_50969) * num(m3_50964))); }))}; invoke(t107076, NM(165), SITE(70541), t107077, uint32_t(2)); }); });
}
} }
(void)({ const Value t107081 = c2_50960; invoke(t107081, NM(164), SITE(70542), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107090 = ({ const Value t107082[] = {({ const Value t107083[] = {({ const Value t107084 = K_50957; ({ const Value t107085[] = {get(T4_50959, NM(108), SITE(70543)), ({ const Value t107086 = L3_50963; ({ const Value t107087[] = {({ const Value t107088[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t107089[] = {doy_50965, Value(215.0), Value(245.0)}; call(G.ease_225, undefined, t107089, uint32_t(3)); })}; call(mixc16_50962, undefined, t107088, uint32_t(3)); })}; invoke(t107086, NM(267), SITE(70544), t107087, uint32_t(1)); }); })}; invoke(t107084, NM(284), SITE(70545), t107085, uint32_t(2)); }); }), get(L3_50963, NM(78), SITE(70546)), Value((0.35 * num(get(L3_50963, NM(203), SITE(70547)))))}; call(mixc16_50962, undefined, t107083, uint32_t(3)); })}; call(css12_50961, undefined, t107082, uint32_t(1)); }); set(c2_50960, NM(25), t107090, SITE(70548)); t107090; });
(void)({ const Value t107091 = c2_50960; invoke(t107091, NM(161), SITE(70549), nullptr, uint32_t(0)); });
if (less(m3_50964, Value(3.0), 1)) {
{
(void)({ const Value t107092 = get(T4_50959, NM(239), SITE(70550)); set(c2_50960, NM(158), t107092, SITE(70551)); t107092; });
(void)({ const double t107093 = 0.6; set(c2_50960, NM(162), Value(t107093), SITE(70552)); t107093; });
(void)({ const Value t107094 = c2_50960; invoke(t107094, NM(31), SITE(70553), nullptr, uint32_t(0)); });
(void)({ const Value t107095 = c2_50960; const Value t107097 = get(t107095, NM(45), SITE(70554)); const double t107098 = (num(t107097) * 0.35); set(t107095, NM(45), Value(t107098), SITE(70555)); t107098; });
(void)({ const Value t107099 = c2_50960; invoke(t107099, NM(163), SITE(70556), nullptr, uint32_t(0)); });
(void)({ const Value t107100 = c2_50960; invoke(t107100, NM(38), SITE(70557), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 17744
Value w7590(const Call& c) { (void)c;     Value r_51307 = c[0]; 
return (less(r_51307, Value(0.5), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : (less(r_51307, Value(0.62), 0) ? listed({TX(1773), Value(13.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// canoes 18125
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value K_51522 = c[0]; Value q2_51523 = c[1]; Value T4_51524 = c[2]; 
Value P14_51525 = f126(K_51522, T4_51524, undefined);
{ double e_51526 = 0.0;
for (; (e_51526 < 4.0); (e_51526 = (e_51526 + 1.0))) {
{
double b_51527 = (0.5 + (e_51526 * 0.55));
(void)({ const Value t108259 = P14_51525; ({ const Value t108260[] = {listed({listed({Value((-3.6)), Value((b_51527 + 0.15))}), listed({Value((-3.0)), Value(b_51527)}), listed({Value(2.8), Value(b_51527)}), listed({Value(3.4), Value((b_51527 + 0.15))}), listed({Value(2.8), Value((b_51527 + 0.34))}), listed({Value((-3.0)), Value((b_51527 + 0.34))})}), ({ Value t108261 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t108261, e_51526); })}; invoke(t108259, NM(245), SITE(71318), t108260, uint32_t(2)); }); });
}
} }
(void)({ const Value t108262 = P14_51525; ({ const Value t108263[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P14_51525, NM(239), SITE(71319)), Value(1.3)}; invoke(t108262, NM(246), SITE(71320), t108263, uint32_t(3)); }); });
if (truthy(({ const Value t108266 = ({ const Value t108264[] = {K_51522}; call(G.out_642, undefined, t108264, uint32_t(1)); }); !truthy(t108266) ? t108266 : ({ const Value t108265[] = {K_51522}; call(G.warm3_643, undefined, t108265, uint32_t(1)); }); }))) {
{ double e_51528 = 0.0;
for (; (e_51528 < 3.0); (e_51528 = (e_51528 + 1.0))) {
(void)({ const Value t108268 = K_51522; ({ const Value t108269[] = {({ Value t108270 = add(get(q2_51523, NM(77), SITE(71321)), Value(4.6)); add(t108270, Value((e_51528 * 1.3))); }), get(q2_51523, NM(108), SITE(71322)), ({ Obj* t108271 = object(5); copyInto(t108271, ({ const Value t108272 = K_51522; ({ const Value t108273[] = {({ Value t108274 = get(q2_51523, NM(110), SITE(71323)); add(t108274, Value(e_51528)); })}; invoke(t108272, NM(353), SITE(71324), t108273, uint32_t(1)); }); })); t108271->put(NM(130), TX(6612)); t108271->put(NM(57), TX(934)); t108271->put(NM(114), Value((truthy(double(i32(e_51528) & i32(1.0))) ? (-1.0) : 1.0))); t108271->put(NM(135), Value(((e_51528 == 2.0) ? 0.7 : 1.0))); Value{t108271}; })}; invoke(t108268, NM(125), SITE(71325), t108269, uint32_t(3)); }); });
} }
}
return undefined;
}
// P3 20117
Value w7708(const Call& c) { Globals& G = *now_; (void)c;     Value t_51909 = c[0]; 
return (G.DOM_713 ? ({ const Value t109216[] = {t_51909}; construct(global(NM(369), SITE(71885)), t109216, uint32_t(1)); }) : t_51909);
}
// path 20191
Value w7719(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51929 = c[0]; 
(void)({ const Value t109262 = get(q2_51929, NM(236), SITE(71907)); set(q2_51929, NM(2679), t109262, SITE(71908)); t109262; });
for (Walk t109263(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650), TX(6651), TX(6652)})); t109263.next();) { Value k_51930 = t109263.now();
if (equal(Value(kindOf(element(q2_51929, k_51930))), TX(100))) {
(void)({ const Value t109265 = (truthy(element(q2_51929, k_51930)) ? ({ const Value t109264[] = {element(q2_51929, k_51930)}; call(G.P3_714, undefined, t109264, uint32_t(1)); }) : null); put(q2_51929, k_51930, t109265); t109265; });
}
}
if (truthy(get(q2_51929, NM(531), SITE(71909)))) {
(void)({ const Value t109268 = ({ const Value t109266 = get(q2_51929, NM(531), SITE(71910)); ({ const Value t109267[] = {Value(function(w7720, "", 1, {}, 2))}; invoke(t109266, NM(16), SITE(71911), t109267, uint32_t(1)); }); }); set(q2_51929, NM(531), t109268, SITE(71912)); t109268; });
}
return q2_51929;
}
// function 21244
Value w7774(const Call& c) { (void)c;     Value __52105 = c[0]; Value i_52106 = c[1]; 
return add(i_52106, Value(5.0));
}
// step 22068
Value w7864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52540 = c[0]; Value s2_52541 = c[1]; Value v_52542 = c[2]; Value R3_52543 = c[3]; Value back5_52544 = c[4]; 
Value T4_52545 = get(self, NM(830), SITE(73638)); Value l_52546 = get(self, NM(183), SITE(73639));
if (!truthy(lengthOf(l_52546, SITE(73640)))) {
return undefined;
}
{ double i_52547 = (num(lengthOf(l_52546, SITE(73641))) - 1.0);
for (; (i_52547 >= 0.0); (i_52547 = (i_52547 - 1.0))) {
{
Value o_52548 = element(l_52546, i_52547);
if ((({ const Value t110925 = o_52548; const Value t110927 = get(t110925, NM(2410), SITE(73642)); const double t110928 = (num(t110927) - num(dt_52540)); set(t110925, NM(2410), Value(t110928), SITE(73643)); t110928; }) <= 0.0)) {
{
(void)({ const double t110929 = 0.4; set(o_52548, NM(2410), Value(t110929), SITE(73644)); t110929; });
(void)({ const Value t110932 = ({ const Value t110930 = T4_52545; ({ const Value t110931[] = {o_52548, get(o_52548, NM(77), SITE(73645))}; invoke(t110930, NM(2747), SITE(73646), t110931, uint32_t(2)); }); }); set(o_52548, NM(2314), t110932, SITE(73647)); t110932; });
}
}
(void)({ const Value t110933 = o_52548; const Value t110935 = get(t110933, NM(167), SITE(73648)); const Value t110936 = add(t110935, ({ const Value t110937[] = {Value(({ Value t110938 = get(o_52548, NM(2314), SITE(73649)); (num(t110938) - num(get(o_52548, NM(167), SITE(73650)))); })), Value(((-2.4) * num(dt_52540))), Value((0.9 * num(dt_52540)))}; call(G.clamp4_222, undefined, t110937, uint32_t(3)); })); set(t110933, NM(167), t110936, SITE(73651)); t110936; });
(void)({ const Value t110939 = o_52548; const Value t110941 = get(t110939, NM(77), SITE(73652)); const Value t110942 = add(t110941, Value((num(get(o_52548, NM(167), SITE(73653))) * num(dt_52540)))); set(t110939, NM(77), t110942, SITE(73654)); t110942; });
(void)({ const Value t110943 = o_52548; const Value t110945 = get(t110943, NM(544), SITE(73655)); const Value t110946 = add(t110945, Value((num(get(o_52548, NM(167), SITE(73656))) * num(dt_52540)))); set(t110943, NM(544), t110946, SITE(73657)); t110946; });
(void)({ const Value t110947 = o_52548; const Value t110949 = get(t110947, NM(1136), SITE(73658)); const Value t110950 = add(t110949, dt_52540); set(t110947, NM(1136), t110950, SITE(73659)); t110950; });
double d_52549 = (num(get(o_52548, NM(77), SITE(73660))) - num(s2_52541));
if ((std::fabs(d_52549) > G.REACH_783)) {
{
(void)({ const Value t110951 = l_52546; ({ const Value t110952[] = {Value(i_52547), Value(1.0)}; invoke(t110951, NM(318), SITE(73661), t110952, uint32_t(2)); }); });
continue;
}
}
double dv2_52550 = (num(get(o_52548, NM(167), SITE(73662))) - num(v_52542)); bool ahead3_52551 = (d_52549 > 0.0); double edge5_52552 = (ahead3_52551 ? ({ Value t110954 = add(R3_52543, Value(20.0)); Jmax(num(t110954), (num(({ const Value t110953 = get(o_52548, NM(337), SITE(73663)); truthy(t110953) ? t110953 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back5_52544) - 6.0), ((dv2_52550 > 14.0) ? (40.0 + (dv2_52550 * 9.0)) : 0.0))));
if ((ahead3_52551 ? (d_52549 > edge5_52552) : (d_52549 < edge5_52552))) {
continue;
}
Value q2_52553 = ({ const Value t110955 = get(T4_52545, NM(4), SITE(73664)); ({ const Value t110956[] = {get(o_52548, NM(77), SITE(73665))}; invoke(t110955, NM(116), SITE(73666), t110956, uint32_t(1)); }); });
(void)({ const Value t110957 = q2_52553; set(o_52548, NM(554), t110957, SITE(73667)); t110957; });
(void)({ const Value t110959 = ({ const Value t110958[] = {q2_52553, Value(1.0)}; call(G.lanesOf_241, undefined, t110958, uint32_t(2)); }); set(o_52548, NM(2748), t110959, SITE(73668)); t110959; });
(void)({ const double t110960 = 0.0; set(o_52548, NM(519), Value(t110960), SITE(73669)); t110960; });
(void)({ const Value t110964 = ({ const Value t110963 = ({ const Value t110961 = T4_52545; ({ const Value t110962[] = {o_52548, Value(0.0), q2_52553}; invoke(t110961, NM(447), SITE(73670), t110962, uint32_t(3)); }); }); set(o_52548, NM(504), t110963, SITE(73671)); t110963; }); set(o_52548, NM(53), t110964, SITE(73672)); t110964; });
(void)({ const Value t110967 = ({ const Value t110965 = T4_52545; ({ const Value t110966[] = {o_52548, get(o_52548, NM(77), SITE(73673))}; invoke(t110965, NM(2747), SITE(73674), t110966, uint32_t(2)); }); }); set(o_52548, NM(2314), t110967, SITE(73675)); t110967; });
(void)({ const double t110969 = ({ Value t110968 = get(o_52548, NM(167), SITE(73676)); Jmin(num(t110968), num(get(o_52548, NM(2314), SITE(73677)))); }); set(o_52548, NM(167), Value(t110969), SITE(73678)); t110969; });
if (!truthy(({ const Value t110970 = T4_52545; ({ const Value t110971[] = {o_52548}; invoke(t110970, NM(2749), SITE(73679), t110971, uint32_t(1)); }); }))) {
{
(void)({ const double t110972 = 1.0; set(o_52548, NM(519), Value(t110972), SITE(73680)); t110972; });
if ((less(get(o_52548, NM(2748), SITE(73681)), Value(2.0), 0) || ({ ({ const Value t110976 = ({ const Value t110975 = ({ const Value t110973 = T4_52545; ({ const Value t110974[] = {o_52548, Value(1.0), q2_52553}; invoke(t110973, NM(447), SITE(73682), t110974, uint32_t(3)); }); }); set(o_52548, NM(504), t110975, SITE(73683)); t110975; }); set(o_52548, NM(53), t110976, SITE(73684)); t110976; }); (!truthy(({ const Value t110977 = T4_52545; ({ const Value t110978[] = {o_52548}; invoke(t110977, NM(2749), SITE(73685), t110978, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t110979 = add(add(s2_52541, Value(edge5_52552)), Value((ahead3_52551 ? 1.0 : (-1.0)))); set(o_52548, NM(77), t110979, SITE(73686)); t110979; });
continue;
}
}
}
}
if ((!ahead3_52551 && (dv2_52550 > 14.0))) {
(void)({ const double t110981 = Jmax(num(({ const Value t110980 = get(o_52548, NM(337), SITE(73687)); truthy(t110980) ? t110980 : Value(0.0); })), (90.0 + (dv2_52550 * 9.0))); set(o_52548, NM(337), Value(t110981), SITE(73688)); t110981; });
}
(void)({ const Value t110982 = global(NM(50), SITE(73689)); ({ const Value t110983[] = {o_52548, made(SHAPE(1335), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_52548, NM(2748), SITE(73690))) - 1.0)), Value(false)})}; invoke(t110982, NM(427), SITE(73691), t110983, uint32_t(2)); }); });
(void)({ const Value t110984 = l_52546; ({ const Value t110985[] = {Value(i_52547), Value(1.0)}; invoke(t110984, NM(318), SITE(73692), t110985, uint32_t(2)); }); });
(void)({ const Value t110986 = get(T4_52545, NM(183), SITE(73693)); ({ const Value t110987[] = {o_52548}; invoke(t110986, NM(2), SITE(73694), t110987, uint32_t(1)); }); });
(void)({ Value t110989 = get(self, NM(2746), SITE(73696)); ({ const double t110988 = Jmin(6.0, num(add(element(get(self, NM(2746), SITE(73695)), (ahead3_52551 ? 0.0 : 1.0)), Value(1.0)))); put(t110989, Value((ahead3_52551 ? 0.0 : 1.0)), Value(t110988)); t110988; }); });
({ const Value t110990 = self; const Value t110992 = get(t110990, NM(533), SITE(73697)); const double t110993 = (num(t110992) + 1.0); set(t110990, NM(533), Value(t110993), SITE(73698)); t110993; });
}
} }
return undefined;
}
// function 22532
Value w7908(const Call& c) { (void)c;   const Value z0_52810 = c.fn->held_()[0]; const Value to_52813 = c.fn->held_()[1]; const Value h4_52809 = c.fn->held_()[2];  Value e_52816 = c[0]; 
return Value((({ Value t111491 = get(e_52816, NM(96), SITE(74172)); less(t111491, Value((Jmin(num(z0_52810), num(to_52813)) - num(h4_52809))), 1); }) && ({ Value t111492 = get(e_52816, NM(95), SITE(74173)); less(t111492, add(Value(Jmax(num(z0_52810), num(to_52813))), h4_52809), 0); })));
}
// broad 23668
Value w8007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53366 = c[0]; 
return Value((num(({ Value t113185 = add(({ const Value t113179[] = {o_53366}; call(G.halfOf_800, undefined, t113179, uint32_t(1)); }), Value(0.05)); add(t113185, Value(({ double t113184 = (num(get(o_53366, NM(58), SITE(75934))) / 2.0); (t113184 * std::fabs(std::sin(num(({ const Value t113183 = ({ Value t113181; t113181 = ({ const Value t113182 = get(o_53366, NM(608), SITE(75935)); if (t113182.none()) goto L113180; get(t113182, NM(602), SITE(75936)); }); L113180: t113181; }); truthy(t113183) ? t113183 : Value(0.0); }))))); }))); })) / 3.7));
}
// squat 24905
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value t_53773 = c[0]; 
return made(SHAPE(1373), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t114619[] = {Value((num(t_53773) * 0.6))}; call(G.sin2_846, undefined, t114619, uint32_t(1)); }))))});
}
// flute 24961
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value t_53808 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t114683[] = {Value((num(t_53808) * 9.0))}; call(G.sin2_846, undefined, t114683, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t114684[] = {Value((num(t_53808) * 2.0))}; call(G.sin2_846, undefined, t114684, uint32_t(1)); }))))});
}
// sing 24964
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value t_53811 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t114692[] = {Value((num(t_53811) * 1.5))}; call(G.sin2_846, undefined, t114692, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t114693[] = {Value(((num(t_53811) * 1.5) + 0.9))}; call(G.sin2_846, undefined, t114693, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t114694[] = {Value((num(t_53811) * 2.0))}; call(G.sin2_846, undefined, t114694, uint32_t(1)); })))))});
}
// shiver 25037
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value t_53863 = c[0]; 
return made(SHAPE(1400), {listed({Value((0.18 + (0.012 * num(({ const Value t114772[] = {Value((num(t_53863) * 40.0))}; call(G.sin2_846, undefined, t114772, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t114773[] = {Value((num(t_53863) * 37.0))}; call(G.sin2_846, undefined, t114773, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t114774[] = {Value((num(t_53863) * 43.0))}; call(G.sin2_846, undefined, t114774, uint32_t(1)); })))), Value((0.025 * num(({ const Value t114775[] = {({ const Value t114776[] = {Value((num(t_53863) * 5.0))}; call(G.sin2_846, undefined, t114776, uint32_t(1)); })}; call(G.abs_848, undefined, t114775, uint32_t(1)); })))), Value(0.14)});
}
// skate 25040
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value t_53866 = c[0]; 
return made(SHAPE(1401), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t114782[] = {Value((num(t_53866) * 2.0))}; call(G.sin2_846, undefined, t114782, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// hare 28665
Value w8215(const Call& c) { (void)c;     Value run9_54117 = c[0]; 
return Value((truthy(run9_54117) ? 1.5 : 0.93));
}
// rails 29213
Value w8256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54290 = c[0]; Value b_54291 = c[1]; Value side7_54292 = c[2]; 
Value out10_54293 = Value(array());
{ double i_54294 = std::floor((num(a2_54290) / G.STEP3_975));
for (; less(Value(({ double t115471 = i_54294; (t115471 * G.STEP3_975); })), b_54291, 0); (i_54294 = (i_54294 + 1.0))) {
if (truthy(({ const Value t115472 = self; ({ const Value t115473[] = {Value(i_54294), side7_54292}; invoke(t115472, NM(101), SITE(78060), t115473, uint32_t(2)); }); }))) {
{
Value l_54295 = ({ const Value t115474 = out10_54293; ({ const Value t115475[] = {Value((-1.0))}; invoke(t115474, NM(53), SITE(78061), t115475, uint32_t(1)); }); });
if (truthy(({ const Value t115478 = l_54295; !truthy(t115478) ? t115478 : Value(({ Value t115477 = element(l_54295, 1.0); equal(t115477, Value(({ double t115476 = i_54294; (t115476 * G.STEP3_975); }))); })); }))) {
(void)({ const Value t115479 = l_54295; const Value t115480 = Value(1.0); const Value t115481 = element(t115479, t115480); const Value t115482 = add(t115481, Value(G.STEP3_975)); put(t115479, t115480, t115482); t115482; });
} else {
(void)({ const Value t115483 = out10_54293; ({ const Value t115484[] = {listed({Value(({ double t115485 = i_54294; (t115485 * G.STEP3_975); })), Value(({ double t115486 = (i_54294 + 1.0); (t115486 * G.STEP3_975); }))})}; invoke(t115483, NM(2), SITE(78062), t115484, uint32_t(1)); }); });
}
}
}
} }
return out10_54293;
}
// function 30563
Value w8380(const Call& c) { Globals& G = *now_; (void)c;   const Value x_54698 = c.fn->held_()[0]; const Value len2_54683 = c.fn->held_()[1]; const Value lane3_54682 = c.fn->held_()[2]; const bool rest5_54687 = truthy(c.fn->held_()[3]);  const Value t116805 = listOf(c[0]); Value s2_54699 = element(t116805, 0.0); Value n3_54700 = element(t116805, 1.0); Value t116806 = element(t116805, 2.0); if (t116806.undef()) t116806 = Value(0.0); Value in__54701 = t116806; 
return Value((less(s2_54699, x_54698, 1) ? ({ double t116810 = (num(s2_54699) - num(x_54698)); (t116810 >= (({ double t116809 = (num(add(n3_54700, len2_54683)) / 2.0); (t116809 + ({ double t116808 = G.KEEP3_1004; Jmax(Jmax(t116808, num(add(({ const Value t116807[] = {len2_54683}; call(G.need_1025, undefined, t116807, uint32_t(1)); }), Value(0.15)))), num(in__54701)); })); }) - 0.01)); }) : (({ double t116815 = (num(x_54698) - num(s2_54699)); (t116815 >= ({ double t116814 = (num(add(n3_54700, len2_54683)) / 2.0); (t116814 + ({ Value t116813 = ({ const Value t116811[] = {len2_54683}; call(G.into_1023, undefined, t116811, uint32_t(1)); }); Jmax(num(t116813), num(add(({ const Value t116812[] = {n3_54700}; call(G.need_1025, undefined, t116812, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_54682, TX(1108)) || rest5_54687) || less(len2_54683, Value(5.6), 0)))));
}
// low2 31032
Value w8418(const Call& c) { (void)c;     Value g_54853 = c[0]; 
double y_54854 = 1.0;
for (Walk t117360((truthy(get(g_54853, NM(208), SITE(79730))) ? ({ const Value t117362 = get(g_54853, NM(208), SITE(79728)); invoke(t117362, NM(637), SITE(79729), nullptr, uint32_t(0)); }) : g_54853)); t117360.next();) { const Value t117361 = listOf(t117360.now()); Value a2_54855 = element(t117361, 0.0); Value b_54856 = element(t117361, 1.0);
if ((std::fabs(num(a2_54855)) > 0.035)) {
(void)(y_54854 = Jmin(y_54854, num(b_54856)));
}
}
return Value(y_54854);
}
// function 35975
static Sleeper g8537(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55211 = c[0]; 
(void)({ const Value t119440 = S37_55211; ({ const Value t119441[] = {TX(930), add(get(S37_55211, NM(7), SITE(81217)), Value(1.6)), get(S37_55211, NM(108), SITE(81218))}; invoke(t119440, NM(927), SITE(81219), t119441, uint32_t(3)); }); });
Value a2_55212 = ({ const Value t119442 = S37_55211; ({ const Value t119443[] = {TX(684)}; invoke(t119442, NM(920), SITE(81220), t119443, uint32_t(1)); }); });
(void)({ const Value t119444 = TX(694); set(a2_55212, NM(57), t119444, SITE(81221)); t119444; });
(void)(co_await Each{({ const Value t119445 = a2_55212; ({ const Value t119446[] = {Value((num(get(S37_55211, NM(7), SITE(81222))) - 0.4)), get(S37_55211, NM(108), SITE(81223))}; invoke(t119445, NM(918), SITE(81224), t119446, uint32_t(2)); }); })});
(void)({ const double t119447 = 1.0; set(a2_55212, NM(114), Value(t119447), SITE(81225)); t119447; });
Value hit2_55213 = ({ const Value t119448 = S37_55211; ({ const Value t119449[] = {Value(0.35)}; invoke(t119448, NM(221), SITE(81226), t119449, uint32_t(1)); }); }); Value c2_55214 = ({ const Value t119450 = S37_55211; ({ const Value t119451[] = {TX(694), get(a2_55212, NM(7), SITE(81227)), get(S37_55211, NM(108), SITE(81228)), made(SHAPE(1435), {Value(true)})}; invoke(t119450, NM(927), SITE(81229), t119451, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119452 = a2_55212; ({ const Value t119453[] = {TX(935), Value(1.1)}; invoke(t119452, NM(922), SITE(81230), t119453, uint32_t(2)); }); })});
(void)({ const Value t119454 = ({ 0.0; undefined; }); set(a2_55212, NM(57), t119454, SITE(81231)); t119454; });
(void)({ const bool t119455 = false; set(c2_55214, NM(952), Value(t119455), SITE(81232)); t119455; });
double t_55215 = 0.0;
while ((t_55215 < 1.0)) {
{
(void)(t_55215 = ({ double t119456 = t_55215; (t119456 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t119459 = ({ Value t119458 = add(get(a2_55212, NM(7), SITE(81233)), Value(0.3)); add(t119458, Value(({ double t119457 = t_55215; (t119457 * (truthy(hit2_55213) ? 1.7 : 1.15)); }))); }); set(c2_55214, NM(7), t119459, SITE(81234)); t119459; });
(void)({ const double t119462 = Jmax(0.0, ({ double t119461 = (1.4 + (1.6 * t_55215)); (t119461 - ({ double t119460 = (3.0 * t_55215); (t119460 * t_55215); })); })); set(c2_55214, NM(635), Value(t119462), SITE(81235)); t119462; });
}
}
(void)({ const Value t119463 = S37_55211; ({ const Value t119464[] = {(truthy(hit2_55213) ? TX(931) : TX(967)), Value((-22.0)), c2_55214}; invoke(t119463, NM(902), SITE(81236), t119464, uint32_t(3)); }); });
if (truthy(hit2_55213)) {
{
(void)({ const bool t119465 = true; set(c2_55214, NM(928), Value(t119465), SITE(81237)); t119465; });
(void)(co_await Each{({ const Value t119466 = a2_55212; ({ const Value t119467[] = {TX(791), Value(1.8)}; invoke(t119466, NM(922), SITE(81238), t119467, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t119468 = 0.0; set(c2_55214, NM(635), Value(t119468), SITE(81239)); t119468; });
(void)(co_await Each{({ const Value t119469 = a2_55212; ({ const Value t119470[] = {TX(926), Value(1.4)}; invoke(t119469, NM(922), SITE(81240), t119470, uint32_t(2)); }); })});
if (truthy(({ const Value t119471 = S37_55211; ({ const Value t119472[] = {Value(0.7)}; invoke(t119471, NM(221), SITE(81241), t119472, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119473 = a2_55212; ({ const Value t119474[] = {Value((num(get(c2_55214, NM(7), SITE(81242))) - 0.3)), get(S37_55211, NM(108), SITE(81243))}; invoke(t119473, NM(918), SITE(81244), t119474, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119475 = a2_55212; ({ const Value t119476[] = {TX(788), Value(1.2)}; invoke(t119475, NM(922), SITE(81245), t119476, uint32_t(2)); }); })});
(void)({ const bool t119477 = true; set(c2_55214, NM(928), Value(t119477), SITE(81246)); t119477; });
(void)(co_await Each{({ const Value t119478 = a2_55212; ({ const Value t119479[] = {add(get(S37_55211, NM(7), SITE(81247)), Value(1.1)), get(S37_55211, NM(108), SITE(81248))}; invoke(t119478, NM(918), SITE(81249), t119479, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119480 = a2_55212; ({ const Value t119481[] = {TX(180), Value(1.0)}; invoke(t119480, NM(922), SITE(81250), t119481, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t119482 = true; set(c2_55214, NM(928), Value(t119482), SITE(81251)); t119482; });
(void)({ const Value t119483 = S37_55211; ({ const Value t119484[] = {TX(694), get(c2_55214, NM(7), SITE(81252)), get(S37_55211, NM(108), SITE(81253)), Value(90.0)}; invoke(t119483, NM(933), SITE(81254), t119484, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t119485 = a2_55212; invoke(t119485, NM(924), SITE(81255), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moved 37153
Value w8596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55404 = c[0]; Value v_55405 = c[1]; 
(void)({ const Value t120393 = add(({ const Value t120392 = get(self, NM(80), SITE(81929)); truthy(t120392) ? t120392 : Value(0.0); }), q2_55404); set(self, NM(80), t120393, SITE(81930)); t120393; });
(void)({ const bool t120394 = less(v_55405, Value(2.4), 1); set(self, NM(336), Value(t120394), SITE(81931)); t120394; });
(void)({ const Value t120401 = (truthy(get(self, NM(946), SITE(81939))) ? get(self, NM(80), SITE(81932)) : Value(({ double t120400 = ({ double t120398 = ({ Value t120397 = get(self, NM(80), SITE(81933)); (num(t120397) / ({ double t120396 = (truthy(get(self, NM(336), SITE(81934))) ? 1.05 : 0.72); (t120396 * (truthy(({ const Value t120395 = get(get(self, NM(873), SITE(81935)), NM(917), SITE(81936)); !truthy(t120395) ? t120395 : Value(!truthy(get(self, NM(431), SITE(81937)))); })) ? 1.5 : 1.0)); })); }); (t120398 * num(G.PI8_1166)); }); (t120400 / num(({ const Value t120399 = get(self, NM(135), SITE(81938)); truthy(t120399) ? t120399 : Value(1.0); }))); }))); set(self, NM(111), t120401, SITE(81940)); t120401; });
return undefined;
}
// car 37464
static Sleeper g8632(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120819 = c[0]; if (t120819.undef()) t120819 = Value(object()); Value o_55534 = t120819; 
Value g_55535 = ({ const Value t120820 = get(get(self, NM(873), SITE(82284)), NM(1399), SITE(82285)); ({ const Value t120821[] = {({ Obj* t120822 = object(3); t120822->put(NM(499), Value(true)); t120822->put(NM(519), TX(1108)); copyInto(t120822, o_55534); Value{t120822}; })}; invoke(t120820, NM(2824), SITE(82286), t120821, uint32_t(1)); }); });
if (!truthy(g_55535)) {
co_return null;
}
(void)({ const Value t120823 = get(self, NM(1391), SITE(82287)); ({ const Value t120824[] = {g_55535}; invoke(t120823, NM(2), SITE(82288), t120824, uint32_t(1)); }); });
(void)({ const Value t120825 = self; set(g_55535, NM(1989), t120825, SITE(82289)); t120825; });
(void)(co_await Each{({ const Value t120826 = self; ({ const Value t120827[] = {Value(function(w8633, "", 0, {g_55535}, 2)), Value(75.0)}; invoke(t120826, NM(935), SITE(82290), t120827, uint32_t(2)); }); })});
if (less(get(g_55535, NM(122), SITE(82291)), Value(0.0), 0)) {
{
(void)({ const bool t120828 = false; set(g_55535, NM(499), Value(t120828), SITE(82292)); t120828; });
co_return null;
}
}
(void)(co_await Each{({ const Value t120829 = self; ({ const Value t120830[] = {Value(0.8)}; invoke(t120829, NM(856), SITE(82293), t120830, uint32_t(1)); }); })});
co_return ({ const Value t120831 = self; ({ const Value t120832[] = {g_55535}; invoke(t120831, NM(2844), SITE(82294), t120832, uint32_t(1)); }); });
}
Value w8632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lane 37940
Value w8715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55783 = c[0]; 
Value M7_55784 = get(self, NM(2439), SITE(83090));
return (({ Value t121630 = ({ const Value t121629[] = {Value((num(x_55783) - num(get(M7_55784, NM(7), SITE(83094)))))}; call(G.abs7_1164, undefined, t121629, uint32_t(1)); }); less(t121630, Value((num(get(M7_55784, NM(58), SITE(83095))) / 2.0)), 0); }) ? get(M7_55784, NM(108), SITE(83091)) : Value((30.0 - ({ double t121628 = ({ double t121625 = (30.0 - num(get(M7_55784, NM(108), SITE(83092)))); (t121625 * num(({ const Value t121624[] = {x_55783, Value(14.1)}; call(G.lat_1007, undefined, t121624, uint32_t(2)); }))); }); (t121628 / num(({ const Value t121626[] = {Value(1.0), ({ const Value t121627[] = {get(M7_55784, NM(7), SITE(83093)), Value(14.1)}; call(G.lat_1007, undefined, t121627, uint32_t(2)); })}; call(G.max8_1163, undefined, t121626, uint32_t(2)); }))); }))));
}
// function 37980
Value w8723(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55812 = c.fn->held_()[0]; const Value P14_55814 = c.fn->held_()[1]; const Value z_55813 = c.fn->held_()[2];  Value g_55815 = c[0]; 
return ({ const bool t121693 = less(get(g_55815, NM(122), SITE(83155)), Value(0.0), 3); !t121693 ? Value(t121693) : ({ const Value t121691[] = {g_55815, add(x_55812, P14_55814), z_55813, Value(((num(({ const Value t121692[] = {g_55815}; call(G.width_1013, undefined, t121692, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1180, undefined, t121691, uint32_t(5)); }); });
}
// bin 38331
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value K_56187 = c[0]; Value a2_56188 = c[1]; Value x_56189 = c[2]; Value y_56190 = c[3]; Value m3_56191 = c[4]; Value t_56192 = c[5]; Value line8_56193 = c[6]; 
Value P14_56194 = ({ const Value t122255[] = {K_56187, a2_56188, x_56189, y_56190, m3_56191, line8_56193}; call(G.pen2_1186, undefined, t122255, uint32_t(6)); });
if (truthy(get(a2_56188, NM(945), SITE(83472)))) {
(void)({ const Value t122256 = P14_56194; ({ const Value t122257[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t122258[] = {TX(6809)}; call(t_56192, undefined, t122258, uint32_t(1)); })}; invoke(t122256, NM(82), SITE(83473), t122257, uint32_t(5)); }); });
} else {
{
(void)({ const Value t122259 = P14_56194; ({ const Value t122260[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t122261[] = {TX(6809)}; call(t_56192, undefined, t122261, uint32_t(1)); })}; invoke(t122259, NM(82), SITE(83474), t122260, uint32_t(5)); }); });
(void)({ const Value t122262 = P14_56194; ({ const Value t122263[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t122264[] = {TX(6810)}; call(t_56192, undefined, t122264, uint32_t(1)); })}; invoke(t122262, NM(82), SITE(83475), t122263, uint32_t(5)); }); });
}
}
return undefined;
}
// first 41507
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value i_56981 = c[0]; 
return ({ const Value t124055 = element(G.FIRST_1264, i_56981); !t124055.none() ? t124055 : Value(0.0); });
}
// function 44525
Value w8951(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_57075 = c.fn->held_()[0];  Value s2_57076 = c[0]; 
Value m3_57077 = ({ const Value t124258 = s2_57076; ({ const Value t124259[] = {regex(TX(6915), "")}; invoke(t124258, NM(1045), SITE(84841), t124259, uint32_t(1)); }); });
if (!truthy(m3_57077)) {
throw Thrown{({ const Value t124260[] = {add(TX(6916), ({ const Value t124261 = s2_57076; ({ const Value t124262[] = {Value(0.0), Value(60.0)}; invoke(t124261, NM(211), SITE(84843), t124262, uint32_t(2)); }); }))}; call(global(NM(1491), SITE(84842)), undefined, t124260, uint32_t(1)); })};
}
Value p_57078 = construct(global(NM(369), SITE(84844)), nullptr, uint32_t(0)); double n3_57079 = ({ const double t124263 = num(element(m3_57077, 6.0)); truthy(t124263) ? t124263 : 1.0; }); Value B12_57080 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P14_57081 = Value(array());
Box* ox_57082 = box(Value(0.0)); Box* oy_57083 = box(Value(0.0));
Value q2_57085 = made(SHAPE(301), {Value(function(w8953, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57082), 0), Value(reinterpret_cast<uint64_t>(oy_57083), 0), p_57078, B12_57080, P14_57081}, 0)), Value(function(w8954, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57082), 0), Value(reinterpret_cast<uint64_t>(oy_57083), 0), p_57078, B12_57080, P14_57081}, 0)), Value(function(w8955, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_57082), 0), Value(reinterpret_cast<uint64_t>(oy_57083), 0), p_57078, B12_57080, P14_57081}, 0)), Value(function(w8956, "closePath", 0, {p_57078}, 0)), Value(function(w8957, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_57082), 0), Value(reinterpret_cast<uint64_t>(oy_57083), 0), p_57078, B12_57080, P14_57081}, 0))});
{ double i_57117 = 0.0;
for (; (i_57117 < n3_57079); (i_57117 = (i_57117 + 1.0))) {
{
(void)(ox_57082->v = Value(({ double t124266 = i_57117; (t124266 * ({ const double t124265 = num(element(m3_57077, 7.0)); truthy(t124265) ? t124265 : 0.0; })); })));
(void)(oy_57083->v = Value(({ double t124268 = i_57117; (t124268 * ({ const double t124267 = num(element(m3_57077, 8.0)); truthy(t124267) ? t124267 : 0.0; })); })));
(void)f1570(q2_57085, element(m3_57077, 9.0), ax2_57075, undefined);
}
} }
double w_57086 = ({ const double t124269 = num(element(m3_57077, 4.0)); truthy(t124269) ? t124269 : 0.0; }); double t_57087 = (({ double t124271 = ({ const double t124270 = num(element(m3_57077, 3.0)); truthy(t124270) ? t124270 : 0.0; }); (t124271 * G.TAU22_1286); }) / 360.0); Value U2_57088 = listed({Value((-std::sin(t_57087))), Value(std::cos(t_57087))}); Value H6_57089 = ({ const Value t124272 = P14_57081; ({ const Value t124273[] = {Value(function(w8958, "", 1, {U2_57088}, 2))}; invoke(t124272, NM(16), SITE(84845), t124273, uint32_t(1)); }); }); double h0_57090 = num(({ const Value t124274 = global(NM(14), SITE(84846)); ({ Arr* t124275 = array(1); spread(t124275, H6_57089); const Value t124275r = invoke(t124274, NM(287), SITE(84847), t124275->a, uint32_t(t124275->n)); keep(t124275); t124275r; }); })); double h1_57091 = num(({ const Value t124276 = global(NM(14), SITE(84848)); ({ Arr* t124277 = array(1); spread(t124277, H6_57089); const Value t124277r = invoke(t124276, NM(288), SITE(84849), t124277->a, uint32_t(t124277->n)); keep(t124277); t124277r; }); })); Value a2_57092 = element(P14_57081, 0.0); Value b_57093 = element(P14_57081, ({ double t124278 = (num(lengthOf(P14_57081, SITE(84850))) - 1.0); Jmin(t124278, Jmax(1.0, (Jround((num(lengthOf(P14_57081, SITE(84851))) / n3_57079)) - 1.0))); })); double l_57094 = ({ const double t124282 = ({ double t124281 = ({ Value t124279 = element(b_57093, 0.0); (num(t124279) - num(element(a2_57092, 0.0))); }); Jhypot(t124281, ({ Value t124280 = element(b_57093, 1.0); (num(t124280) - num(element(a2_57092, 1.0))); })); }); truthy(t124282) ? t124282 : 1.0; });
double nx_57095 = ((-({ Value t124283 = element(b_57093, 1.0); (num(t124283) - num(element(a2_57092, 1.0))); })) / l_57094); double ny_57096 = (({ Value t124284 = element(b_57093, 0.0); (num(t124284) - num(element(a2_57092, 0.0))); }) / l_57094);
if (((ny_57096 < (-0.05)) || ((std::fabs(ny_57096) <= 0.05) && (nx_57095 > 0.0)))) {
{
(void)(nx_57095 = (-nx_57095));
(void)(ny_57096 = (-ny_57096));
}
}
return made(SHAPE(1494), {p_57078, Value(w_57086), Value(equal(element(m3_57077, 5.0), TX(1390))), Value((equal(element(m3_57077, 1.0), TX(2)) ? 1.0 : num(element(m3_57077, 1.0)))), element(m3_57077, 2.0), (truthy(t_57087) ? listed({Value((num(element(U2_57088, 0.0)) * h1_57091)), Value((num(element(U2_57088, 1.0)) * h1_57091))}) : listed({Value(0.0), element(B12_57080, 3.0)})), (truthy(t_57087) ? listed({Value((num(element(U2_57088, 0.0)) * h0_57090)), Value((num(element(U2_57088, 1.0)) * h0_57090))}) : listed({Value(0.0), element(B12_57080, 1.0)})), listed({Value(nx_57095), Value(ny_57096)}), P14_57081, B12_57080});
}
// function 44775
Value w8991(const Call& c) { (void)c;     Value t_57186 = c[0]; 
return ({ const Value t124499 = regex(TX(1591), ""); ({ const Value t124500[] = {t_57186}; invoke(t124499, NM(210), SITE(85001), t124500, uint32_t(1)); }); });
}
// dog 46169
Value w9053(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1546;
}
// function 46373
Value w9134(const Call& c) { (void)c;   const Value o_57381 = c.fn->held_()[0];   
return add(o_57381, Value(0.3));
}
// cu 46962
Value w9213(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57837 = c[0]; Value seed2_57838 = c[1]; Value r_57839 = c[2]; Value p_57840 = c[3]; 
Value l_57841 = Value(array()); Value look7_57842 = call(r_57839, undefined, nullptr, uint32_t(0)); double n3_57843 = (1.0 + double(i32(({ Value t125662 = call(r_57839, undefined, nullptr, uint32_t(0)); (num(t125662) * Jmax(2.4, (num(W8_57837) * 0.9))); })) | i32(0.0))); double foot8_57844 = 0.1;
if (truthy(({ Value t125664; t125664 = ({ const Value t125665 = p_57840; if (t125665.none()) goto L125663; get(t125665, NM(337), SITE(85460)); }); L125663: t125664; }))) {
{
double at14_57845 = (num(W8_57837) * 0.05);
while (({ double t125666 = at14_57845; (t125666 < (num(W8_57837) * 0.9)); })) {
{
double z_57846 = (0.16 / (1.0 - (num(call(r_57839, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_57847 = (z_57846 * num(({ const Value t125667[] = {Value(0.9), Value(1.5)}; call(r_57839, undefined, t125667, uint32_t(2)); }))); double x_57848 = (at14_57845 + wa_57847);
if (((x_57848 + wa_57847) > (num(W8_57837) * 0.96))) {
break;
}
(void)({ double t125671 = (z_57846 * num(({ const Value t125668[] = {Value(0.55), Value(0.95)}; call(r_57839, undefined, t125668, uint32_t(2)); }))); Value t125672 = ({ const Value t125669[] = {Value(1.6), Value(2.4)}; call(r_57839, undefined, t125669, uint32_t(2)); }); f1705(l_57841, r_57839, Value(x_57848), Value(foot8_57844), Value(t125671), wa_57847, t125672, ({ const Value t125670[] = {Value((-0.2)), Value(0.04)}; call(r_57839, undefined, t125670, uint32_t(2)); }), undefined); });
(void)({ const Value t125673[] = {l_57841, r_57839, Value((x_57848 - (wa_57847 * 1.1))), Value((x_57848 + (wa_57847 * 1.1))), Value(foot8_57844), Value((z_57846 * 0.22)), Value(5.0)}; call(G.bank2_1388, undefined, t125673, uint32_t(7)); });
(void)(at14_57845 = ((x_57848 + wa_57847) + (Jpow(num(({ const Value t125674[] = {Value(0.05), Value(1.0)}; call(r_57839, undefined, t125674, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_57841, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_57844), Value(1.1)}), made(SHAPE(1524), {Value(foot8_57844), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_57849 = 0.0;
for (; (i_57849 < n3_57843); (i_57849 = (i_57849 + 1.0))) {
{
double u_57850 = (num(({ double t125677 = i_57849; add(Value(t125677), ({ const Value t125676[] = {Value(0.0), Value(1.0)}; call(r_57839, undefined, t125676, uint32_t(2)); })); })) / n3_57843); double k_57851 = ((i_57849 == double(i32(n3_57843) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t125678[] = {Value(0.22), Value(0.8)}; call(r_57839, undefined, t125678, uint32_t(2)); })), 1.3) + 0.1));
{
double at14_57852 = (num(W8_57837) * num(({ const Value t125679[] = {Value(0.18), Value(0.82), ((n3_57843 > 1.0) ? Value(u_57850) : ({ const Value t125680[] = {Value(0.42), Value(0.58)}; call(r_57839, undefined, t125680, uint32_t(2)); }))}; call(G.mix3_223, undefined, t125679, uint32_t(3)); }))); double t_57853 = (num(({ const Value t125681[] = {Value(0.34), Value(0.62)}; call(r_57839, undefined, t125681, uint32_t(2)); })) * k_57851); double wa_57854 = (({ double t125684 = ((num(W8_57837) * num(({ const Value t125682[] = {Value(0.2), Value(0.3)}; call(r_57839, undefined, t125682, uint32_t(2)); }))) / std::sqrt(n3_57843)); Jmin(t125684, num(({ const Value t125683[] = {Value(0.42), Value(0.62)}; call(r_57839, undefined, t125683, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_57851)));
(void)({ Value t125688 = ({ const Value t125685[] = {W8_57837, Value(at14_57852), Value(wa_57854)}; call(G.within2_1387, undefined, t125685, uint32_t(3)); }); Value t125689 = ({ const Value t125686[] = {Value(1.6), Value(2.4)}; call(r_57839, undefined, t125686, uint32_t(2)); }); f1705(l_57841, r_57839, t125688, Value(foot8_57844), Value(t_57853), wa_57854, t125689, ({ const Value t125687[] = {Value((-0.3)), Value(0.05)}; call(r_57839, undefined, t125687, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t125690[] = {l_57841, r_57839, Value((num(W8_57837) * num(({ const Value t125691[] = {Value(0.1), Value(0.2)}; call(r_57839, undefined, t125691, uint32_t(2)); })))), Value((num(W8_57837) * num(({ const Value t125692[] = {Value(0.8), Value(0.9)}; call(r_57839, undefined, t125692, uint32_t(2)); })))), Value(foot8_57844), ({ const Value t125693[] = {Value(0.12), Value(0.21)}; call(r_57839, undefined, t125693, uint32_t(2)); }), Value((std::ceil((num(W8_57837) * 7.0)) + 2.0))}; call(G.bank2_1388, undefined, t125690, uint32_t(7)); });
if (less(look7_57842, Value(0.5), 0)) {
{ double i_57855 = 0.0;
for (; (i_57855 < 3.0); (i_57855 = (i_57855 + 1.0))) {
(void)({ const Value t125695 = l_57841; ({ const Value t125696[] = {listed({Value((num(W8_57837) * num(({ const Value t125697[] = {Value(0.06), Value(0.94)}; call(r_57839, undefined, t125697, uint32_t(2)); })))), add(Value(foot8_57844), ({ const Value t125698[] = {Value(0.02), Value(0.12)}; call(r_57839, undefined, t125698, uint32_t(2)); })), Value(0.0), ({ const Value t125699[] = {Value(0.02), Value(0.045)}; call(r_57839, undefined, t125699, uint32_t(2)); })})}; invoke(t125695, NM(2), SITE(85461), t125696, uint32_t(1)); }); });
} }
}
return listed({l_57841, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_57844), Value(1.35)}), made(SHAPE(1524), {Value(foot8_57844), Value(0.6), Value((0.6 + (0.5 * num(look7_57842)))), Value(0.5), Value(0.5)})});
}
// kind 48619
Value w9300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t126895 = ({ Value t126892; t126892 = ({ const Value t126894 = ({ Value t126893 = G.KINDS__1447; element(t126893, get(get(self, NM(94), SITE(86145)), NM(321), SITE(86146))); }); if (t126894.none()) goto L126891; element(t126894, 0.0); }); L126891: t126892; }); truthy(t126895) ? t126895 : TX(2); });
}
// name 48713
Value w9315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_58561 = get(self, NM(1271), SITE(86241)); Value n3_58562 = get(self, NM(939), SITE(86242)); Value names6_58563 = made(SHAPE(1548), {TX(6932), TX(6952), TX(6953), TX(6944)});
if (truthy(({ const Value t126994 = ({ const Value t126993 = o_58561; !truthy(t126993) ? t126993 : Value(less(get(o_58561, NM(103), SITE(86243)), Value(0.05), 1)); }); !truthy(t126994) ? t126994 : Value(((equal(n3_58562, TX(6943)) || equal(n3_58562, TX(6942))) || equal(n3_58562, TX(6944)))); }))) {
return (less(get(o_58561, NM(889), SITE(86244)), Value(0.5), 1) ? (equal(n3_58562, TX(6944)) ? TX(6954) : TX(6949)) : n3_58562);
}
return ({ const Value t126995 = element(names6_58563, n3_58562); truthy(t126995) ? t126995 : n3_58562; });
}
// function 51129
Value w9498(const Call& c) { (void)c;   const Value x_60058 = c.fn->held_()[0];  Value p_60059 = c[0]; Value i_60060 = c[1]; 
return (truthy(i_60060) ? ({ const Value t130735 = x_60058; ({ const Value t130736[] = {element(p_60059, 0.0), element(p_60059, 1.0)}; invoke(t130735, NM(165), SITE(89364), t130736, uint32_t(2)); }); }) : ({ const Value t130737 = x_60058; ({ const Value t130738[] = {element(p_60059, 0.0), element(p_60059, 1.0)}; invoke(t130737, NM(166), SITE(89365), t130738, uint32_t(2)); }); }));
}
// mouse 51812
Value w9577(const Call& c) { Globals& G = *now_; (void)c;     Value p_60368 = c[0]; Value t131612 = c[1]; if (t131612.undef()) t131612 = Value(object()); Value s2_60369 = t131612; 
double h4_60370 = ({ double t131614 = (std::sin((num(({ const Value t131613 = get(s2_60369, NM(122), SITE(89862)); truthy(t131613) ? t131613 : Value(0.0); })) * 30.0)) * 0.003); (t131614 * (truthy(get(s2_60369, NM(336), SITE(89863))) ? 1.0 : 0.0)); });
(void)({ const Value t131615 = p_60368; ({ const Value t131616[] = {TX(7115), Value(0.0), TX(7116), Value(0.006)}; invoke(t131615, NM(217), SITE(89864), t131616, uint32_t(4)); }); });
(void)({ const Value t131617 = p_60368; ({ const Value t131618[] = {glue({TX(7117), Value((0.036 + h4_60370)), TX(7118)}), TX(7119)}; invoke(t131617, NM(217), SITE(89865), t131618, uint32_t(2)); }); });
(void)({ const Value t131619 = p_60368; ({ const Value t131620[] = {Value(0.012), Value(0.036), Value(0.011), TX(7120)}; invoke(t131619, NM(112), SITE(89866), t131620, uint32_t(4)); }); });
(void)({ const Value t131621 = p_60368; ({ const Value t131622[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1502, Value(0.0)}; invoke(t131621, NM(112), SITE(89867), t131622, uint32_t(5)); }); });
if (truthy(get(s2_60369, NM(2948), SITE(89868)))) {
(void)({ const Value t131623 = p_60368; ({ const Value t131624[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(7121), Value(1.0), Value(0.004)}; invoke(t131623, NM(126), SITE(89869), t131624, uint32_t(7)); }); });
}
return undefined;
}
// key 52205
Value w9637(const Call& c) { (void)c;      
return TX(7210);
}
// doomed 52292
Value w9653(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60569 = c[0]; 
return Value(!!truthy(({ const Value t132071 = element(G.OUT2_1583, place9_60569); !truthy(t132071) ? t132071 : ({ Value t132070 = G.DOOM_1584; element(t132070, element(element(G.OUT2_1583, place9_60569), 0.0)); }); })));
}
// dustOf 52726
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value w_60581 = c[0]; 
Value d_60582 = ({ const Value t132083 = G.all_1602; ({ const Value t132084[] = {w_60581}; invoke(t132083, NM(176), SITE(90116), t132084, uint32_t(1)); }); });
if (!truthy(d_60582)) {
(void)({ const Value t132085 = G.all_1602; ({ const Value t132086[] = {w_60581, (d_60582 = construct(G.Dust_1606, nullptr, uint32_t(0)))}; invoke(t132085, NM(179), SITE(90117), t132086, uint32_t(2)); }); });
}
return d_60582;
}
// pieces 52873
Value w9674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60702 = c[0]; 
if (!truthy(lengthOf(get(self, NM(183), SITE(90325)), SITE(90326)))) {
return Value(array());
}
const Value t132342 = K_60702; needObject(t132342); Value box10_60703 = get(t132342, NM(82), SITE(90327)); Value right_60704 = get(t132342, NM(300), SITE(90328)); Value PX_60705 = get(t132342, NM(296), SITE(90329)); Value PY_60706 = get(t132342, NM(297), SITE(90330)); Value world_60707 = get(t132342, NM(119), SITE(90331)); Value f3_60708 = get(t132342, NM(181), SITE(90332)); Value dz_60709 = get(t132342, NM(285), SITE(90333)); Value css12_60710 = get(t132342, NM(233), SITE(90334)); Value mixc16_60711 = get(t132342, NM(234), SITE(90335)); Value L3_60712 = get(t132342, NM(171), SITE(90336)); Value c2_60713 = get(t132342, NM(128), SITE(90337)); Value WHITE32_60714 = get(t132342, NM(1023), SITE(90338)); Value BLACK22_60715 = get(t132342, NM(1024), SITE(90339)); Value H6_60716 = get(world_60707, NM(40), SITE(90340)); Value rows3_60717 = construct(global(NM(396), SITE(90341)), nullptr, uint32_t(0));
for (Walk t132343(get(self, NM(183), SITE(90342))); t132343.next();) { Value p_60718 = t132343.now();
{
double k_60719 = Jround((num(get(p_60718, NM(108), SITE(90343))) / 1.2));
(void)({ const Value t132351 = ({ const Value t132350 = ({ const Value t132344 = rows3_60717; ({ const Value t132345[] = {Value(k_60719)}; invoke(t132344, NM(176), SITE(90344), t132345, uint32_t(1)); }); }); truthy(t132350) ? t132350 : ({ const Value t132348 = ({ const Value t132346 = rows3_60717; ({ const Value t132347[] = {Value(k_60719), Value(array())}; invoke(t132346, NM(179), SITE(90345), t132347, uint32_t(2)); }); }); ({ const Value t132349[] = {Value(k_60719)}; invoke(t132348, NM(176), SITE(90346), t132349, uint32_t(1)); }); }); }); ({ const Value t132352[] = {p_60718}; invoke(t132351, NM(2), SITE(90347), t132352, uint32_t(1)); }); });
}
}
return ({ const Value t132354 = ({ Arr* t132353 = array(1); spread(t132353, rows3_60717); Value{t132353}; }); ({ const Value t132355[] = {Value(function(w9675, "", 1, {f3_60708, dz_60709, PX_60705, PY_60706, H6_60716, box10_60703, right_60704, c2_60713, css12_60710, mixc16_60711, K_60702, L3_60712, WHITE32_60714, BLACK22_60715}, 2))}; invoke(t132354, NM(16), SITE(90348), t132355, uint32_t(1)); }); });
}
// lab 53516
Value w9694(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60821 = c[0]; 
Value r_60822 = ({ const Value t132489[] = {element(c2_60821, 0.0)}; call(G.lin1_1636, undefined, t132489, uint32_t(1)); }); Value g_60823 = ({ const Value t132490[] = {element(c2_60821, 1.0)}; call(G.lin1_1636, undefined, t132490, uint32_t(1)); }); Value b_60824 = ({ const Value t132491[] = {element(c2_60821, 2.0)}; call(G.lin1_1636, undefined, t132491, uint32_t(1)); }); double l_60825 = Jcbrt(({ double t132493 = ({ double t132492 = (0.4122214708 * num(r_60822)); (t132492 + (0.5363325363 * num(g_60823))); }); (t132493 + (0.0514459929 * num(b_60824))); })); double m3_60826 = Jcbrt(({ double t132495 = ({ double t132494 = (0.2119034982 * num(r_60822)); (t132494 + (0.6806995451 * num(g_60823))); }); (t132495 + (0.1073969566 * num(b_60824))); })); double s2_60827 = Jcbrt(({ double t132497 = ({ double t132496 = (0.0883024619 * num(r_60822)); (t132496 + (0.2817188376 * num(g_60823))); }); (t132497 + (0.6299787005 * num(b_60824))); }));
return listed({Value((((0.2104542553 * l_60825) + (0.793617785 * m3_60826)) - (0.0040720468 * s2_60827))), Value((((1.9779984951 * l_60825) - (2.428592205 * m3_60826)) + (0.4505937099 * s2_60827))), Value((((0.0259040371 * l_60825) + (0.7827717662 * m3_60826)) - (0.808675766 * s2_60827)))});
}
// strip 60573
Value w9943(const Call& c) { (void)c;     Value K_62270 = c[0]; Value l_62271 = c[1]; Value T4_62272 = c[2]; 
const Value t135946 = K_62270; needObject(t135946); Value c2_62273 = get(t135946, NM(128), SITE(92542)); double h4_62274 = (1.9 * num(get(T4_62272, NM(235), SITE(92543)))); double full_62275 = (1.0 - (0.8 * num(get(K_62270, NM(276), SITE(92544)))));
(void)({ const Value t135947 = c2_62273; invoke(t135947, NM(159), SITE(92545), nullptr, uint32_t(0)); });
(void)({ const Value t135948 = l_62271; ({ const Value t135949[] = {Value(function(w9944, "", 2, {c2_62273, Value(h4_62274), Value(full_62275)}, 2))}; invoke(t135948, NM(21), SITE(92546), t135949, uint32_t(1)); }); });
for (Walk t135950(({ const Value t135952 = ({ const Value t135951 = l_62271; invoke(t135951, NM(211), SITE(92547), nullptr, uint32_t(0)); }); invoke(t135952, NM(201), SITE(92548), nullptr, uint32_t(0)); })); t135950.next();) { Value p_62278 = t135950.now();
(void)({ const Value t135953 = c2_62273; ({ const Value t135954[] = {get(p_62278, NM(7), SITE(92549)), Value((num(get(p_62278, NM(8), SITE(92550))) - (0.25 * h4_62274)))}; invoke(t135953, NM(165), SITE(92551), t135954, uint32_t(2)); }); });
}
(void)({ const Value t135955 = c2_62273; invoke(t135955, NM(164), SITE(92552), nullptr, uint32_t(0)); });
(void)({ const Value t135968 = ({ const Value t135956 = K_62270; ({ const Value t135957[] = {({ const Value t135958 = K_62270; ({ const Value t135959[] = {get(T4_62272, NM(108), SITE(92553)), ({ const Value t135960 = K_62270; ({ const Value t135961[] = {({ const Value t135962 = get(K_62270, NM(171), SITE(92554)); ({ const Value t135963[] = {({ const Value t135964 = K_62270; ({ const Value t135965[] = {({ Value t135967 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t135967, ({ double t135966 = Jmod(num(get(T4_62272, NM(236), SITE(92555))), 3.0); (t135966 + ((Jmod(num(get(T4_62272, NM(236), SITE(92556))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_62270, NM(280), SITE(92557))}; invoke(t135964, NM(234), SITE(92558), t135965, uint32_t(3)); }); })}; invoke(t135962, NM(267), SITE(92559), t135963, uint32_t(1)); }); }), Value(0.5)}; invoke(t135960, NM(281), SITE(92560), t135961, uint32_t(2)); }); })}; invoke(t135958, NM(284), SITE(92561), t135959, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_62275)))}; invoke(t135956, NM(233), SITE(92562), t135957, uint32_t(2)); }); }); set(c2_62273, NM(25), t135968, SITE(92563)); t135968; });
(void)({ const Value t135969 = c2_62273; invoke(t135969, NM(161), SITE(92564), nullptr, uint32_t(0)); });
(void)({ const Value t135970 = c2_62273; invoke(t135970, NM(159), SITE(92565), nullptr, uint32_t(0)); });
for (Walk t135971(l_62271); t135971.next();) { Value p_62279 = t135971.now();
{
(void)({ const Value t135972 = c2_62273; ({ const Value t135973[] = {get(p_62279, NM(7), SITE(92566)), get(p_62279, NM(8), SITE(92567))}; invoke(t135972, NM(166), SITE(92568), t135973, uint32_t(2)); }); });
(void)({ const Value t135974 = c2_62273; ({ const Value t135975[] = {get(p_62279, NM(7), SITE(92569)), Value((num(get(p_62279, NM(8), SITE(92570))) - h4_62274))}; invoke(t135974, NM(165), SITE(92571), t135975, uint32_t(2)); }); });
}
}
(void)({ const Value t135978 = ({ const Value t135976 = T4_62272; ({ const Value t135977[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t135976, NM(161), SITE(92572), t135977, uint32_t(1)); }); }); set(c2_62273, NM(158), t135978, SITE(92573)); t135978; });
(void)({ const double t135979 = 0.7; set(c2_62273, NM(162), Value(t135979), SITE(92574)); t135979; });
(void)({ const Value t135980 = c2_62273; invoke(t135980, NM(163), SITE(92575), nullptr, uint32_t(0)); });
return undefined;
}
// species 60921
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value r_62454 = c[0]; Value d_62455 = c[1]; Value H6_62456 = c[2]; 
return (less(r_62454, Value(0.5), 0) ? listed({TX(82), Value(8.0), Value(16.0)}) : (less(r_62454, Value(0.74), 0) ? (less(H6_62456, add(get(G.LEVEL3_1816, NM(1513), SITE(92790)), Value(110.0)), 1) ? listed({TX(105), Value(12.0), Value(22.0)}) : listed({TX(7355), Value(11.0), Value(19.0)})) : (less(r_62454, Value(0.84), 0) ? (less(H6_62456, add(get(G.LEVEL3_1816, NM(1513), SITE(92791)), Value(110.0)), 1) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(106), Value(10.0), Value(16.0)})) : listed({TX(88), Value(1.2), Value(3.0)}))));
}
// function 61414
Value w10035(const Call& c) { (void)c;     Value a2_62646 = c[0]; 
return listed({listed({a2_62646, Value(0.0)}), listed({a2_62646, Value(1.05)})});
}
// function 61811
Value w10073(const Call& c) { (void)c;     Value e_62802 = c[0]; 
return Value(less(get(get(e_62802, NM(120), SITE(93214)), NM(40), SITE(93215)), Value(1700.0), 0));
}
// function 61907
Value w10077(const Call& c) { (void)c;   const Value h4_62807 = c.fn->held_()[0]; const Value s2_62809 = c.fn->held_()[1];  Value e_62814 = c[0]; 
double u_62815 = ({ double t137018 = (0.3 + (0.15 * num(e_62814))); (t137018 + (0.05 * num(({ const Value t137017[] = {s2_62809, add(Value(20.0), e_62814)}; call(h4_62807, undefined, t137017, uint32_t(2)); })))); }); double w_62816 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_62815)))))); double d_62817 = (less(({ const Value t137019[] = {s2_62809, add(Value(30.0), e_62814)}; call(h4_62807, undefined, t137019, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_62816) * d_62817)), Value((u_62815 - 0.04))}), listed({Value((((-w_62816) * 0.7) * d_62817)), Value((u_62815 + 0.03))}), listed({Value(((w_62816 * 0.5) * d_62817)), Value((u_62815 + 0.045))}), listed({Value(((w_62816 * 0.1) * d_62817)), Value(u_62815)})});
}
// ocotillo 62263
Value w10127(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137467[] = {Value(5.0), G.ocotillo_1903}; call(G.set3_1897, undefined, t137467, uint32_t(2)); });
}
// ghosttown 62784
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value K_63141 = c[0]; Value i_63142 = c[1]; Value T4_63143 = c[2]; 
const Value t137757 = T4_63143; needObject(t137757); Value r_63144 = get(t137757, NM(126), SITE(93621)); double n3_63145 = (6.0 + double(i32((num(({ const Value t137758[] = {Value(1.0)}; call(r_63144, undefined, t137758, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_63147 = ({ const Value t137759 = T4_63143; ({ const Value t137760[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t137759, NM(240), SITE(93622), t137760, uint32_t(1)); }); }); Value P14_63148 = ({ const Value t137761[] = {K_63141, get(T4_63143, NM(83), SITE(93623)), add(get(T4_63143, NM(8), SITE(93624)), Value(1.0)), get(T4_63143, NM(235), SITE(93625)), get(T4_63143, NM(48), SITE(93626))}; call(G.pen4_1892, undefined, t137761, uint32_t(5)); });
(void)({ const double t137762 = 0.9; set(get(K_63141, NM(128), SITE(93627)), NM(162), Value(t137762), SITE(93628)); t137762; });
double a2_63149 = ((-n3_63145) * 5.6);
{ double j_63151 = 0.0;
for (; (j_63151 < n3_63145); (j_63151 = (j_63151 + 1.0))) {
{
double w_63152 = (6.0 + (4.0 * num(({ const Value t137764[] = {Value((10.0 + j_63151))}; call(r_63144, undefined, t137764, uint32_t(1)); })))); double h4_63153 = (3.0 + (1.6 * num(({ const Value t137765[] = {Value((20.0 + j_63151))}; call(r_63144, undefined, t137765, uint32_t(1)); })))); double lean5_63154 = ((num(({ const Value t137766[] = {Value((30.0 + j_63151))}; call(r_63144, undefined, t137766, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_63155 = ({ const Value t137767[] = {Value((40.0 + j_63151))}; call(r_63144, undefined, t137767, uint32_t(1)); }); Value f3_63156 = f10152(({ const Value t137768[] = {Value((50.0 + j_63151))}; call(r_63144, undefined, t137768, uint32_t(1)); }), T4_63143);
if ((j_63151 == double(i32(n3_63145) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t137769 = P14_63148; ({ const Value t137770[] = {Value(a2_63149), Value(0.0), Value(7.0), Value(4.0), f3_63156}; invoke(t137769, NM(82), SITE(93629), t137770, uint32_t(5)); }); });
(void)({ const Value t137771 = P14_63148; ({ const Value t137772[] = {listed({listed({Value((a2_63149 - 0.4)), Value(3.9)}), listed({Value((a2_63149 + 3.5)), Value(7.4)}), listed({Value((a2_63149 + 7.4)), Value(3.9)})}), f3_63156}; invoke(t137771, NM(245), SITE(93630), t137772, uint32_t(2)); }); });
(void)({ const Value t137773 = P14_63148; ({ const Value t137774[] = {Value((a2_63149 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_63156}; invoke(t137773, NM(82), SITE(93631), t137774, uint32_t(5)); }); });
(void)({ const Value t137775 = P14_63148; ({ const Value t137776[] = {listed({listed({Value((a2_63149 + 2.2)), Value(9.6)}), listed({Value((a2_63149 + 3.5)), Value(13.6)}), listed({Value((a2_63149 + 4.8)), Value(9.6)})}), ({ const Value t137777 = T4_63143; ({ const Value t137778[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t137777, NM(240), SITE(93632), t137778, uint32_t(1)); }); })}; invoke(t137775, NM(245), SITE(93633), t137776, uint32_t(2)); }); });
(void)({ const Value t137779 = P14_63148; ({ const Value t137780[] = {Value((a2_63149 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_63147}; invoke(t137779, NM(82), SITE(93634), t137780, uint32_t(5)); }); });
(void)({ const Value t137781 = P14_63148; ({ const Value t137782[] = {listed({listed({listed({Value((a2_63149 + 3.5)), Value(13.6)}), listed({Value((a2_63149 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_63149 + 3.1)), Value(14.2)}), listed({Value((a2_63149 + 3.9)), Value(14.2)})})})}; invoke(t137781, NM(246), SITE(93635), t137782, uint32_t(1)); }); });
(void)(a2_63149 = (a2_63149 + 11.0));
continue;
}
}
(void)({ const Value t137783 = P14_63148; ({ const Value t137784[] = {listed({listed({Value(a2_63149), Value(0.0)}), listed({Value((a2_63149 + lean5_63154)), Value(h4_63153)}), listed({Value(((a2_63149 + w_63152) + lean5_63154)), Value(h4_63153)}), listed({Value((a2_63149 + w_63152)), Value(0.0)})}), f3_63156}; invoke(t137783, NM(245), SITE(93636), t137784, uint32_t(2)); }); });
if (less(kind3_63155, Value(0.45), 0)) {
(void)({ const Value t137785 = P14_63148; ({ const Value t137786[] = {listed({listed({Value(((a2_63149 + lean5_63154) - 0.3)), Value((h4_63153 - 0.3))}), listed({Value(((a2_63149 + lean5_63154) - 0.3)), Value((h4_63153 + 2.0))}), listed({Value(((a2_63149 + (w_63152 * 0.5)) + lean5_63154)), Value((h4_63153 + 2.5))}), listed({Value((((a2_63149 + w_63152) + lean5_63154) + 0.3)), Value((h4_63153 + 1.8))}), listed({Value((((a2_63149 + w_63152) + lean5_63154) + 0.3)), Value((h4_63153 - 0.3))})}), f3_63156}; invoke(t137785, NM(245), SITE(93637), t137786, uint32_t(2)); }); });
} else {
{
(void)({ const Value t137787 = P14_63148; ({ const Value t137788[] = {listed({listed({Value(((a2_63149 + lean5_63154) - 0.5)), Value(h4_63153)}), listed({Value(((a2_63149 + (w_63152 * 0.5)) + lean5_63154)), Value((h4_63153 + 2.4))}), listed({Value((((a2_63149 + w_63152) + lean5_63154) + 0.5)), Value(h4_63153)})}), f3_63156}; invoke(t137787, NM(245), SITE(93638), t137788, uint32_t(2)); }); });
if (less(({ const Value t137789[] = {Value((60.0 + j_63151))}; call(r_63144, undefined, t137789, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t137790 = P14_63148; ({ const Value t137791[] = {listed({listed({Value(((a2_63149 + (w_63152 * 0.55)) + lean5_63154)), Value((h4_63153 + 0.4))}), listed({Value(((a2_63149 + (w_63152 * 0.6)) + lean5_63154)), Value((h4_63153 + 1.7))}), listed({Value(((a2_63149 + (w_63152 * 0.8)) + lean5_63154)), Value((h4_63153 + 0.6))})}), hole5_63147, Value(false)}; invoke(t137790, NM(245), SITE(93639), t137791, uint32_t(3)); }); });
}
}
}
(void)({ const Value t137792 = P14_63148; ({ const Value t137793[] = {Value((a2_63149 + (w_63152 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_63147}; invoke(t137792, NM(82), SITE(93640), t137793, uint32_t(5)); }); });
(void)({ const Value t137794 = P14_63148; ({ const Value t137795[] = {Value((a2_63149 + (w_63152 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_63147}; invoke(t137794, NM(82), SITE(93641), t137795, uint32_t(5)); }); });
if (less(get(T4_63143, NM(235), SITE(93642)), Value(1.8), 1)) {
{
Value l_63157 = Value(array());
{ double e_63158 = 1.0;
for (; (e_63158 < 6.0); (e_63158 = (e_63158 + 1.0))) {
(void)({ const Value t137797 = l_63157; ({ const Value t137798[] = {listed({listed({Value(({ double t137799 = a2_63149; (t137799 + ((w_63152 * e_63158) / 6.0)); })), Value(0.1)}), listed({Value((({ double t137800 = a2_63149; (t137800 + ((w_63152 * e_63158) / 6.0)); }) + lean5_63154)), Value((h4_63153 - 0.1))})})}; invoke(t137797, NM(2), SITE(93643), t137798, uint32_t(1)); }); });
} }
(void)({ const Value t137801 = P14_63148; ({ const Value t137802[] = {l_63157, ({ const Value t137803 = K_63141; ({ const Value t137804[] = {G.BLACK8_1887, Value(0.16)}; invoke(t137803, NM(233), SITE(93644), t137804, uint32_t(2)); }); }), Value(0.6)}; invoke(t137801, NM(246), SITE(93645), t137802, uint32_t(3)); }); });
(void)({ const Value t137805 = P14_63148; ({ const Value t137806[] = {listed({listed({listed({Value((a2_63149 + (w_63152 * 0.5))), Value(0.9)}), listed({Value((a2_63149 + (w_63152 * 0.82))), Value(2.3)})})}), f3_63156, Value(1.4)}; invoke(t137805, NM(246), SITE(93646), t137806, uint32_t(3)); }); });
}
}
(void)(a2_63149 = ({ double t137808 = a2_63149; (t137808 + ((w_63152 + 1.5) + (4.0 * num(({ const Value t137807[] = {Value((70.0 + j_63151))}; call(r_63144, undefined, t137807, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t137809[] = {Value(3.0)}; call(r_63144, undefined, t137809, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t137810 = P14_63148; ({ const Value t137811[] = {listed({listed({listed({Value((a2_63149 + 3.0)), Value(0.0)}), listed({Value((a2_63149 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_63149 + 7.0)), Value(0.0)}), listed({Value((a2_63149 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_63149 + 3.0)), Value(0.0)}), listed({Value((a2_63149 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_63149 + 7.0)), Value(0.0)}), listed({Value((a2_63149 + 3.6)), Value(7.0)})})})}; invoke(t137810, NM(246), SITE(93647), t137811, uint32_t(1)); }); });
(void)({ const Value t137812 = P14_63148; ({ const Value t137813[] = {Value((a2_63149 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f10152(Value(0.5), T4_63143)}; invoke(t137812, NM(82), SITE(93648), t137813, uint32_t(5)); }); });
}
}
(void)({ const Value t137814 = P14_63148; ({ const Value t137815[] = {listed({listed({listed({Value((((-n3_63145) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_63145) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_63145) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_63145) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t137814, NM(246), SITE(93649), t137815, uint32_t(1)); }); });
if ((less(get(get(K_63141, NM(171), SITE(93650)), NM(326), SITE(93651)), Value(0.4), 1) && (Jmod(num(get(i_63142, NM(106), SITE(93652))), 5.0) == 0.0))) {
{
(void)({ Value t137819 = get(K_63141, NM(128), SITE(93654)); ({ const Value t137818 = ({ const Value t137816 = T4_63143; ({ const Value t137817[] = {Value(0.8)}; invoke(t137816, NM(204), SITE(93653), t137817, uint32_t(1)); }); }); set(t137819, NM(25), t137818, SITE(93655)); t137818; }); });
(void)({ const Value t137820 = get(K_63141, NM(128), SITE(93656)); ({ const Value t137821[] = {({ const Value t137822 = P14_63148; ({ const Value t137823[] = {Value((((-n3_63145) * 5.6) + 5.0))}; invoke(t137822, NM(83), SITE(93657), t137823, uint32_t(1)); }); }), ({ const Value t137824 = P14_63148; ({ const Value t137825[] = {Value(1.8)}; invoke(t137824, NM(241), SITE(93658), t137825, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t137820, NM(44), SITE(93659), t137821, uint32_t(4)); }); });
}
}
return undefined;
}
// prairiedogs 68197
Value w10649(const Call& c) { Globals& G = *now_; (void)c;     Value K_65808 = c[0]; Value q2_65809 = c[1]; Value T4_65810 = c[2]; 
Value P14_65811 = f126(K_65808, T4_65810, undefined); Value hide_65812 = ({ const Value t144599[] = {Value(std::sin(num(({ double t144600 = (num(get(K_65808, NM(123), SITE(97860))) * 0.17); add(Value(t144600), get(q2_65809, NM(110), SITE(97861))); })))), Value(0.86), Value(0.95)}; call(G.ease_225, undefined, t144599, uint32_t(3)); });
{ double e_65813 = 0.0;
for (; (e_65813 < 6.0); (e_65813 = (e_65813 + 1.0))) {
{
Value a2_65814 = ({ double t144604 = ((e_65813 - 2.5) * 1.7); add(Value(t144604), ({ const Value t144602 = T4_65810; ({ const Value t144603[] = {Value(e_65813)}; invoke(t144602, NM(126), SITE(97862), t144603, uint32_t(1)); }); })); }); bool up6_65815 = (std::sin(({ double t144605 = (num(get(K_65808, NM(123), SITE(97863))) * 0.3); (t144605 + (e_65813 * 2.0)); })) > 0.3);
(void)({ const Value t144606 = P14_65811; ({ const Value t144607[] = {listed({listed({Value((num(a2_65814) - 0.6)), Value(0.0)}), listed({Value((num(a2_65814) - 0.25)), Value(0.2)}), listed({add(a2_65814, Value(0.25)), Value(0.2)}), listed({add(a2_65814, Value(0.6)), Value(0.0)})}), ({ const Value t144608 = K_65808; ({ const Value t144609[] = {({ const Value t144610 = get(K_65808, NM(171), SITE(97864)); ({ const Value t144611[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t144610, NM(267), SITE(97865), t144611, uint32_t(1)); }); }), Value(0.5)}; invoke(t144608, NM(281), SITE(97866), t144609, uint32_t(2)); }); })}; invoke(t144606, NM(245), SITE(97867), t144607, uint32_t(2)); }); });
if ((less(hide_65812, Value(0.5), 0) || (e_65813 == 1.0))) {
(void)({ const Value t144612 = K_65808; ({ const Value t144613[] = {((up6_65815 || (e_65813 == 1.0)) ? TX(6536) : TX(741)), add(add(get(q2_65809, NM(77), SITE(97868)), a2_65814), Value(0.1)), get(q2_65809, NM(108), SITE(97869)), made(SHAPE(1700), {Value((truthy(double(i32(e_65813) & i32(1.0))) ? 1.0 : (-1.0))), TX(7871), Value(0.72), Value(({ Value t144616 = element(({ const Value t144614 = T4_65810; ({ const Value t144615[] = {add(get(q2_65809, NM(77), SITE(97870)), a2_65814)}; invoke(t144614, NM(53), SITE(97871), t144615, uint32_t(1)); }); }), 1.0); (num(t144616) - (0.14 * num(get(T4_65810, NM(235), SITE(97872))))); }))})}; invoke(t144612, NM(946), SITE(97873), t144613, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 68437
Value w10681(const Call& c) { (void)c;   const Value z_65972 = c.fn->held_()[0]; const Value K_65970 = c.fn->held_()[1];  Value X_65979 = c[0]; 
return (less(z_65972, Value(52.0), 0) ? ({ const Value t145030 = get(K_65970, NM(119), SITE(98152)); ({ const Value t145031[] = {X_65979}; invoke(t145030, NM(40), SITE(98153), t145031, uint32_t(1)); }); }) : ({ const Value t145032 = get(K_65970, NM(78), SITE(98154)); ({ const Value t145033[] = {X_65979, z_65972}; invoke(t145032, NM(53), SITE(98155), t145033, uint32_t(2)); }); }));
}
// sh3 68535
Value f10694(Value q2_66114, double al_66115, Value K_66061, Value i_66062, Value L3_66069, Value d_66068) { if (missing(al_66115)) al_66115 = 1.0; 
return ({ const Value t145387 = K_66061; ({ const Value t145388[] = {({ const Value t145389 = K_66061; ({ const Value t145390[] = {({ const Value t145391 = K_66061; ({ const Value t145392[] = {({ const Value t145393 = K_66061; ({ const Value t145394[] = {get(i_66062, NM(108), SITE(98360)), ({ const Value t145395 = L3_66069; ({ const Value t145396[] = {q2_66114}; invoke(t145395, NM(267), SITE(98361), t145396, uint32_t(1)); }); })}; invoke(t145393, NM(284), SITE(98362), t145394, uint32_t(2)); }); }), get(L3_66069, NM(78), SITE(98363)), Value(0.1)}; invoke(t145391, NM(234), SITE(98364), t145392, uint32_t(3)); }); }), q2_66114, Value((0.35 + (0.65 * num(d_66068))))}; invoke(t145389, NM(234), SITE(98365), t145390, uint32_t(3)); }); }), Value(al_66115)}; invoke(t145387, NM(233), SITE(98366), t145388, uint32_t(2)); }); });
}
// raft 69028
Value f10731(double a2_66365, Value q2_66366, Value P14_66363) { 
(void)({ const Value t146151 = P14_66363; ({ const Value t146152[] = {listed({listed({Value((a2_66365 - 3.0)), Value(0.1)}), listed({Value((a2_66365 - 3.2)), Value(0.7)}), listed({Value((a2_66365 - 2.6)), Value(1.0)}), listed({Value((a2_66365 + 2.6)), Value(1.0)}), listed({Value((a2_66365 + 3.3)), Value(0.8)}), listed({Value((a2_66365 + 3.0)), Value(0.1)})}), q2_66366}; invoke(t146151, NM(245), SITE(98812), t146152, uint32_t(2)); }); });
(void)({ const Value t146153 = P14_66363; ({ const Value t146154[] = {listed({listed({listed({Value((a2_66365 - 2.8)), Value(0.55)}), listed({Value((a2_66365 + 2.9)), Value(0.55)})})}), ({ const Value t146155 = q2_66366; ({ const Value t146156[] = {Value(function(w10732, "", 1, {}, 2))}; invoke(t146155, NM(16), SITE(98813), t146156, uint32_t(1)); }); }), Value(1.0)}; invoke(t146153, NM(246), SITE(98814), t146154, uint32_t(3)); }); });
(void)({ const Value t146157 = P14_66363; ({ const Value t146158[] = {Value((a2_66365 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t146157, NM(82), SITE(98815), t146158, uint32_t(5)); }); });
(void)({ const Value t146159 = P14_66363; ({ const Value t146160[] = {Value((a2_66365 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t146159, NM(82), SITE(98816), t146160, uint32_t(5)); }); });
(void)({ const Value t146161 = P14_66363; ({ const Value t146162[] = {listed({listed({listed({Value((a2_66365 - 1.8)), Value(1.1)}), listed({Value((a2_66365 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_66365 + 1.4)), Value(1.1)}), listed({Value((a2_66365 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t146161, NM(246), SITE(98817), t146162, uint32_t(3)); }); });
return undefined;
}
// snow 69359
Value w10747(const Call& c) { (void)c;     Value d_66432 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_66432) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// h4 69825
Value f10776(double n4_66569, Value s2_66564) { Globals& G = *now_; 
return ({ const Value t146407[] = {s2_66564, Value(n4_66569)}; call(G.hash_226, undefined, t146407, uint32_t(2)); });
}
// lamp4 69967
Value w10821(const Call& c) { Globals& G = *now_; (void)c;     Value K_66692 = c[0]; Value t146566 = c[1]; if (t146566.undef()) t146566 = Value(0.0); Value s2_66693 = t146566; 
return ({ const Value t146567 = get(K_66692, NM(171), SITE(98953)); ({ const Value t146568[] = {({ const Value t146569[] = {s2_66693, Value(772.0)}; call(G.hash_226, undefined, t146569, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t146567, NM(101), SITE(98954), t146568, uint32_t(4)); }); });
}
// floor5 69986
Value w10824(const Call& c) { (void)c;     Value K_66710 = c[0]; Value X_66711 = c[1]; Value z_66712 = c[2]; 
return ({ Value t146589 = ({ const Value t146583 = K_66710; ({ const Value t146584[] = {(less(z_66712, Value(52.0), 0) ? ({ const Value t146585 = get(K_66710, NM(119), SITE(98964)); ({ const Value t146586[] = {X_66711}; invoke(t146585, NM(40), SITE(98965), t146586, uint32_t(1)); }); }) : ({ const Value t146587 = get(K_66710, NM(78), SITE(98966)); ({ const Value t146588[] = {X_66711, z_66712}; invoke(t146587, NM(53), SITE(98967), t146588, uint32_t(2)); }); })), z_66712}; invoke(t146583, NM(297), SITE(98968), t146584, uint32_t(2)); }); }); add(t146589, Value((less(z_66712, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// can2 70253
Value w10840(const Call& c) { (void)c;     Value P14_66792 = c[0]; Value col_66793 = c[1]; Value up6_66794 = c[2]; 
return ({ const Value t146717 = P14_66792; ({ const Value t146718[] = {listed({listed({Value((-0.15)), up6_66794}), listed({Value((-0.15)), add(up6_66794, Value(0.36))}), listed({Value((-0.05)), add(up6_66794, Value(0.42))}), listed({Value(0.13), add(up6_66794, Value(0.42))}), listed({Value(0.16), add(up6_66794, Value(0.34))}), listed({Value(0.16), up6_66794})}), col_66793}; invoke(t146717, NM(245), SITE(99027), t146718, uint32_t(2)); }); });
}
// room 71993
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value i_67794 = c[0]; 
return ({ const Value t149594 = ({ Value t149593 = made(SHAPE(1758), {made(SHAPE(1759), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(90)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1614), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(90)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t149593, ({ const Value t149592[] = {i_67794}; call(G.look2_2196, undefined, t149592, uint32_t(1)); })); }); truthy(t149594) ? t149594 : made(SHAPE(1759), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(90)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 72145
Value w11060(const Call& c) { (void)c;   const Value X_67912 = c.fn->held_()[0]; const Value z_67913 = c.fn->held_()[1]; const Value n3_67911 = c.fn->held_()[2]; const Value o_67914 = c.fn->held_()[3];  Value K2_67915 = c[0]; 
return f11055(K2_67915, X_67912, z_67913, Value(function(w11061, "", 0, {K2_67915, n3_67911, X_67912, z_67913, o_67914}, 2)));
}
// function 72392
Value w11089(const Call& c) { (void)c;   const Value P14_67994 = c.fn->held_()[0]; const Value mat5_67995 = c.fn->held_()[1];   
{ double e_68004 = 0.0;
for (; (e_68004 < 3.0); (e_68004 = (e_68004 + 1.0))) {
{
double x_68005 = (1.5 + (e_68004 * 0.62)); double h4_68006 = 1.05;
(void)({ const Value t150155 = P14_67994; ({ const Value t150156[] = {listed({listed({Value((x_68005 - 0.24)), Value(0.0)}), listed({Value((x_68005 - 0.3)), Value(0.6)}), listed({Value((x_68005 - 0.2)), Value(h4_68006)}), listed({Value((x_68005 + 0.2)), Value(h4_68006)}), listed({Value((x_68005 + 0.3)), Value(0.6)}), listed({Value((x_68005 + 0.24)), Value(0.0)})}), ({ const Value t150157[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_67995, undefined, t150157, uint32_t(1)); })}; invoke(t150155, NM(245), SITE(101281), t150156, uint32_t(2)); }); });
(void)({ const Value t150158 = P14_67994; ({ const Value t150159[] = {listed({listed({Value((x_68005 - 0.22)), Value((h4_68006 - 0.04))}), listed({Value((x_68005 - 0.1)), Value((h4_68006 + 0.2))}), listed({Value((x_68005 + 0.12)), Value((h4_68006 + 0.2))}), listed({Value((x_68005 + 0.22)), Value((h4_68006 - 0.04))})}), ({ const Value t150160[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_67995, undefined, t150160, uint32_t(1)); })}; invoke(t150158, NM(245), SITE(101282), t150159, uint32_t(2)); }); });
}
} }
return undefined;
}
// spices 72561
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68080 = c[0]; 
const Value t150437 = S37_68080; needObject(t150437); Value P14_68081 = get(t150437, NM(633), SITE(101454)); Value mat5_68082 = get(t150437, NM(240), SITE(101455));
(void)({ const Value t150438[] = {S37_68080, Value(0.0), Value(3.8), Value(2.1), ({ const Value t150439 = S37_68080; ({ const Value t150440[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150439, NM(919), SITE(101456), t150440, uint32_t(2)); }); }), made(SHAPE(1766), {(truthy(double(i32(num(get(S37_68080, NM(110), SITE(101457)))) & i32(1.0))) ? G.WHITE11_2201 : ({ 0.0; undefined; }))})}; call(G.tarp_6263, undefined, t150438, uint32_t(6)); });
(void)({ const Value t150441[] = {S37_68080, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2209, undefined, t150441, uint32_t(4)); });
(void)({ const Value t150442 = S37_68080; ({ const Value t150443[] = {Value(function(w11115, "", 0, {S37_68080, P14_68081, mat5_68082}, 2))}; invoke(t150442, NM(1034), SITE(101458), t150443, uint32_t(1)); }); });
(void)({ const Value t150444[] = {S37_68080, Value(0.4)}; call(G.seller_2218, undefined, t150444, uint32_t(2)); });
(void)({ const Value t150445[] = {S37_68080, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2219, undefined, t150445, uint32_t(2)); });
(void)({ const Value t150446 = S37_68080; ({ const Value t150447[] = {Value(0.2), Value(1.95)}; invoke(t150446, NM(1548), SITE(101459), t150447, uint32_t(2)); }); });
return undefined;
}
// function 72917
Value w11160(const Call& c) { (void)c;   const Value f3_68250 = c.fn->held_()[0];  Value __68251 = c[0]; Value i_68252 = c[1]; 
return ({ const Value t150888[] = {add(i_68252, Value(1.0))}; call(f3_68250, undefined, t150888, uint32_t(1)); });
}
// function 75240
Value w11296(const Call& c) { (void)c;     Value y_69410 = c[0]; 
return listed({listed({Value((-6.0)), y_69410}), listed({Value((-2.1)), y_69410})});
}
// oilpalm 75442
Value w11316(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69487 = c[0]; 
Value bark2_69488 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_69489 = listed({bark2_69488});
{ double i_69491 = 0.0;
for (; (i_69491 < 13.0); (i_69491 = (i_69491 + 1.0))) {
{
double u_69492 = (i_69491 / 12.0); Value a2_69493 = ({ Value t154326 = ({ const Value t154324[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_69492)}; call(G.mix3_223, undefined, t154324, uint32_t(3)); }); add(t154326, Value((0.1 * (num(({ const Value t154325[] = {s2_69487, Value(i_69491)}; call(G.hash_226, undefined, t154325, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154327 = m3_69489; ({ const Value t154328[] = {({ const Value t154329[] = {Value(0.0), Value(0.48), a2_69493, Value((0.5 + (0.08 * num(({ const Value t154330[] = {s2_69487, Value(i_69491), Value(2.0)}; call(G.hash_226, undefined, t154330, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_69493)))))), Value(0.055), Value(4.0)}; call(G.frond_2256, undefined, t154329, uint32_t(7)); })}; invoke(t154327, NM(2), SITE(103999), t154328, uint32_t(1)); }); });
}
} }
Value g_69490 = ({ const Value t154331[] = {m3_69489}; call(G.many3_2251, undefined, t154331, uint32_t(1)); });
(void)({ const Value t154332 = bark2_69488; set(g_69490, NM(209), t154332, SITE(104000)); t154332; });
(void)({ const double t154333 = 14.0; set(g_69490, NM(1420), Value(t154333), SITE(104001)); t154333; });
(void)({ const Value t154334 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_69490, NM(337), t154334, SITE(104002)); t154334; });
return g_69490;
}
// function 76325
Value w11351(const Call& c) { (void)c;     Value a2_69744 = c[0]; 
return listed({a2_69744, Value(4.4)});
}
// r 76533
Value f11372(double e_69926, Value i_69906, Box* j_69914) { Globals& G = *now_; 
return ({ const Value t155642[] = {get(i_69906, NM(106), SITE(104741)), Value(((num(j_69914->v) * 9.0) + e_69926))}; call(G.hash_226, undefined, t155642, uint32_t(2)); });
}
// cyclos 76787
Value w11397(const Call& c) { Globals& G = *now_; (void)c;     Value K_70104 = c[0]; Value q2_70105 = c[1]; Value T4_70106 = c[2]; 
Value f3_70107 = get(T4_70106, NM(161), SITE(105033)); bool ride5_70108 = less(({ const Value t156150 = T4_70106; ({ const Value t156151[] = {Value(1.0)}; invoke(t156150, NM(126), SITE(105034), t156151, uint32_t(1)); }); }), Value(0.5), 0); double n3_70109 = (ride5_70108 ? 2.0 : 3.0);
{ double j_70110 = 0.0;
for (; (j_70110 < n3_70109); (j_70110 = (j_70110 + 1.0))) {
{
double dir_70111 = (less(({ const Value t156153 = T4_70106; ({ const Value t156154[] = {Value(2.0)}; invoke(t156153, NM(126), SITE(105035), t156154, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70112 = (ride5_70108 ? (Jmod((Jmod(({ double t156158 = ({ double t156155 = (num(get(K_70104, NM(123), SITE(105036))) * 1.9); (t156155 + (j_70110 * 5.0)); }); (t156158 + (num(({ const Value t156156 = T4_70106; ({ const Value t156157[] = {Value(3.0)}; invoke(t156156, NM(126), SITE(105037), t156157, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_70110 * 2.7) - 3.0)); Value X_70113 = add(get(q2_70105, NM(77), SITE(105038)), Value((dir_70111 * u_70112))); const Value t156160 = listOf(({ const Value t156159[] = {K_70104, X_70113, get(q2_70105, NM(108), SITE(105039))}; call(G.foot4_2283, undefined, t156159, uint32_t(3)); })); Value x_70114 = element(t156160, 0.0); Value y_70115 = element(t156160, 1.0); Value m3_70116 = element(t156160, 2.0); Value P14_70117 = ({ const Value t156161[] = {K_70104, x_70114, y_70115, m3_70116, get(T4_70106, NM(239), SITE(105040)), Value(dir_70111)}; call(G.pen5_2241, undefined, t156161, uint32_t(6)); }); Value a2_70118 = get(get(K_70104, NM(128), SITE(105041)), NM(45), SITE(105042));
if (ride5_70108) {
(void)({ Value t156164 = get(K_70104, NM(128), SITE(105043)); ({ const double t156163 = (num(a2_70118) * num(({ const Value t156162[] = {Value(std::fabs(u_70112)), Value(36.0), Value(31.0)}; call(G.ease_225, undefined, t156162, uint32_t(3)); }))); set(t156164, NM(45), Value(t156163), SITE(105044)); t156163; }); });
}
(void)({ const double t156165 = 0.9; set(get(K_70104, NM(128), SITE(105045)), NM(162), Value(t156165), SITE(105046)); t156165; });
for (Walk t156166(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t156166.next();) { const Value t156167 = listOf(t156166.now()); Value b_70120 = element(t156167, 0.0); Value R3_70121 = element(t156167, 1.0);
{
(void)({ const Value t156168 = P14_70117; ({ const Value t156169[] = {b_70120, R3_70121, R3_70121, null, Value(true)}; invoke(t156168, NM(231), SITE(105047), t156169, uint32_t(5)); }); });
if (less(m3_70116, Value(7.0), 1)) {
{ double e_70122 = 0.0;
for (; (e_70122 < 3.0); (e_70122 = (e_70122 + 1.0))) {
{
double g_70123 = ({ double t156172 = (({ double t156171 = e_70122; (t156171 * G.TAU40_2307); }) / 6.0); (t156172 + (ride5_70108 ? (u_70112 / num(R3_70121)) : 0.0)); });
(void)({ const Value t156173 = P14_70117; ({ const Value t156174[] = {listed({listed({listed({Value((num(b_70120) - (std::cos(g_70123) * num(R3_70121)))), Value((num(R3_70121) - (std::sin(g_70123) * num(R3_70121))))}), listed({add(b_70120, Value((std::cos(g_70123) * num(R3_70121)))), add(R3_70121, Value((std::sin(g_70123) * num(R3_70121))))})})}), ({ const Value t156175 = K_70104; ({ const Value t156176[] = {get(K_70104, NM(48), SITE(105048)), Value(0.4)}; invoke(t156175, NM(233), SITE(105049), t156176, uint32_t(2)); }); }), Value(0.5)}; invoke(t156173, NM(246), SITE(105050), t156174, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t156177 = P14_70117; ({ const Value t156178[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t156179[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_70107, undefined, t156179, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_70116))))}; invoke(t156177, NM(246), SITE(105051), t156178, uint32_t(3)); }); });
(void)({ const Value t156180 = P14_70117; ({ const Value t156181[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t156182[] = {({ Value t156184 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t156184, Jmod(double(i32(num(({ Value t156183 = get(q2_70105, NM(110), SITE(105052)); add(t156183, Value(j_70110)); }))) & i32(255.0)), 3.0)); })}; call(f3_70107, undefined, t156182, uint32_t(1)); })}; invoke(t156180, NM(481), SITE(105053), t156181, uint32_t(2)); }); });
(void)({ const Value t156185 = P14_70117; ({ const Value t156186[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t156187[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_70107, undefined, t156187, uint32_t(1)); })}; invoke(t156185, NM(481), SITE(105054), t156186, uint32_t(2)); }); });
if ((ride5_70108 || (j_70110 == 0.0))) {
{
(void)({ const Value t156188 = P14_70117; ({ const Value t156189[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t156190[] = {({ Value t156191 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t156191, double(i32(num(get(q2_70105, NM(110), SITE(105055)))) & i32(1.0))); })}; call(f3_70107, undefined, t156190, uint32_t(1)); })}; invoke(t156188, NM(245), SITE(105056), t156189, uint32_t(2)); }); });
(void)({ const Value t156192 = P14_70117; ({ const Value t156193[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t156194[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_70107, undefined, t156194, uint32_t(1)); })}; invoke(t156192, NM(231), SITE(105057), t156193, uint32_t(4)); }); });
}
}
double s2_70119 = (ride5_70108 ? (std::sin((u_70112 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t156195 = P14_70117; ({ const Value t156196[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_70119))}), listed({Value((-0.62)), Value((0.26 + s2_70119))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_70119))}), listed({Value((-0.54)), Value((0.26 - s2_70119))})})}), ({ const Value t156197[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_70107, undefined, t156197, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_70116))))}; invoke(t156195, NM(246), SITE(105058), t156196, uint32_t(3)); }); });
(void)({ const Value t156198 = P14_70117; ({ const Value t156199[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t156200[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_70107, undefined, t156200, uint32_t(1)); })}; invoke(t156198, NM(245), SITE(105059), t156199, uint32_t(2)); }); });
(void)({ const Value t156201 = P14_70117; ({ const Value t156202[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t156203[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_70107, undefined, t156203, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_70116))))}; invoke(t156201, NM(246), SITE(105060), t156202, uint32_t(3)); }); });
if (less(m3_70116, Value(3.0), 1)) {
(void)({ const Value t156204[] = {K_70104, ({ const Value t156205 = P14_70117; ({ const Value t156206[] = {Value((-0.6))}; invoke(t156205, NM(83), SITE(105061), t156206, uint32_t(1)); }); }), y_70115, m3_70116, Value(1.84), Value(0.24)}; call(G.cone4_2282, undefined, t156204, uint32_t(6)); });
}
(void)({ const Value t156207 = P14_70117; ({ const Value t156208[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t156209[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70107, undefined, t156209, uint32_t(1)); }), Value(false)}; invoke(t156207, NM(231), SITE(105062), t156208, uint32_t(5)); }); });
(void)({ const Value t156210 = a2_70118; set(get(K_70104, NM(128), SITE(105063)), NM(45), t156210, SITE(105064)); t156210; });
}
} }
return undefined;
}
// shadow2 77201
Value w11426(const Call& c) { Globals& G = *now_; (void)c;     Value K_70375 = c[0]; Value P14_70376 = c[1]; Value l_70377 = c[2]; Value t156912 = c[3]; if (t156912.undef()) t156912 = Value(0.13); Value a2_70378 = t156912; 
if (less(get(get(K_70375, NM(171), SITE(105550)), NM(262), SITE(105551)), Value(0.05), 1)) {
(void)({ const Value t156913 = P14_70376; ({ const Value t156914[] = {({ const Value t156915 = l_70377; ({ const Value t156916[] = {Value(function(w11427, "", 1, {K_70375, P14_70376}, 2))}; invoke(t156915, NM(16), SITE(105552), t156916, uint32_t(1)); }); }), ({ const Value t156917[] = {K_70375, Value((num(a2_70378) * num(get(get(K_70375, NM(171), SITE(105553)), NM(262), SITE(105554)))))}; call(G.shade6_2352, undefined, t156917, uint32_t(2)); }), Value(false)}; invoke(t156913, NM(245), SITE(105555), t156914, uint32_t(3)); }); });
}
return undefined;
}
// ringlight 77752
Value w11453(const Call& c) { Globals& G = *now_; (void)c;     Value K_70529 = c[0]; Value i_70530 = c[1]; Value T4_70531 = c[2]; 
Value P14_70532 = ({ const Value t157204[] = {K_70529, T4_70531}; call(G.P02_2350, undefined, t157204, uint32_t(2)); }); Value red_70533 = ({ const Value t157205 = T4_70531; ({ const Value t157206[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t157205, NM(240), SITE(105671), t157206, uint32_t(1)); }); }); Value w_70534 = ({ const Value t157207 = T4_70531; ({ const Value t157208[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t157207, NM(240), SITE(105672), t157208, uint32_t(1)); }); }); const Value t157209 = K_70529; needObject(t157209); Value L3_70535 = get(t157209, NM(171), SITE(105673)); Value c2_70536 = get(t157209, NM(128), SITE(105674));
{ double e_70539 = 0.0;
for (; (e_70539 < 5.0); (e_70539 = (e_70539 + 1.0))) {
{
double a2_70540 = (e_70539 * 4.0); double b_70541 = (a2_70540 + 4.0);
(void)({ const Value t157211 = P14_70532; ({ const Value t157212[] = {listed({listed({Value((-f11454(a2_70540))), Value(a2_70540)}), listed({Value((-f11454(b_70541))), Value(b_70541)}), listed({Value(f11454(b_70541)), Value(b_70541)}), listed({Value(f11454(a2_70540)), Value(a2_70540)})}), (truthy(double(i32(e_70539) & i32(1.0))) ? w_70534 : red_70533)}; invoke(t157211, NM(245), SITE(105675), t157212, uint32_t(2)); }); });
}
} }
(void)({ const Value t157213 = P14_70532; ({ const Value t157214[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t157215 = T4_70531; ({ const Value t157216[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t157215, NM(240), SITE(105676), t157216, uint32_t(1)); }); })}; invoke(t157213, NM(82), SITE(105677), t157214, uint32_t(5)); }); });
(void)({ const Value t157217 = P14_70532; ({ const Value t157218[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t157219 = K_70529; ({ const Value t157220[] = {({ const Value t157221 = K_70529; ({ const Value t157222[] = {({ const Value t157223 = L3_70535; ({ const Value t157224[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t157223, NM(267), SITE(105678), t157224, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_70535, NM(203), SITE(105679))}; invoke(t157221, NM(234), SITE(105680), t157222, uint32_t(3)); }); })}; invoke(t157219, NM(233), SITE(105681), t157220, uint32_t(1)); }); })}; invoke(t157217, NM(82), SITE(105682), t157218, uint32_t(5)); }); });
(void)({ const Value t157225 = P14_70532; ({ const Value t157226[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_70533}; invoke(t157225, NM(245), SITE(105683), t157226, uint32_t(2)); }); });
(void)({ const Value t157227 = P14_70532; ({ const Value t157228[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_70534}; invoke(t157227, NM(82), SITE(105684), t157228, uint32_t(5)); }); });
(void)({ const Value t157229 = P14_70532; ({ const Value t157230[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_70533}; invoke(t157229, NM(245), SITE(105685), t157230, uint32_t(2)); }); });
(void)({ const Value t157231 = P14_70532; ({ const Value t157232[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157233[] = {K_70529, Value(0.3)}; call(G.pane3_2240, undefined, t157233, uint32_t(2)); })}; invoke(t157231, NM(82), SITE(105686), t157232, uint32_t(5)); }); });
(void)({ const Value t157234 = P14_70532; ({ const Value t157235[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157236[] = {K_70529, Value(0.6)}; call(G.pane3_2240, undefined, t157236, uint32_t(2)); })}; invoke(t157234, NM(82), SITE(105687), t157235, uint32_t(5)); }); });
if (less(get(L3_70535, NM(203), SITE(105688)), Value(0.05), 1)) {
{
Value a2_70542 = ({ double t157237 = (num(get(K_70529, NM(123), SITE(105689))) * 0.8); add(Value(t157237), get(i_70530, NM(106), SITE(105690))); }); double k_70543 = std::cos(num(a2_70542)); Value x_70544 = ({ const Value t157238 = P14_70532; ({ const Value t157239[] = {Value(0.0)}; invoke(t157238, NM(83), SITE(105691), t157239, uint32_t(1)); }); }); Value y_70545 = ({ const Value t157240 = P14_70532; ({ const Value t157241[] = {Value(21.4)}; invoke(t157240, NM(241), SITE(105692), t157241, uint32_t(1)); }); });
(void)({ const Value t157242[] = {K_70529, x_70544, y_70545, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_70542))), 6.0))) * num(get(T4_70531, NM(235), SITE(105693))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_70535, NM(203), SITE(105694))}; call(G.glow2_2242, undefined, t157242, uint32_t(6)); });
Value g_70546 = ({ const Value t157243 = c2_70536; ({ const Value t157244[] = {x_70544, y_70545, add(x_70544, Value((k_70543 * 240.0))), y_70545}; invoke(t157243, NM(265), SITE(105695), t157244, uint32_t(4)); }); });
(void)({ const Value t157245 = g_70546; ({ const Value t157246[] = {Value(0.0), ({ const Value t157247 = K_70529; ({ const Value t157248[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L3_70535, NM(203), SITE(105696)))))}; invoke(t157247, NM(233), SITE(105697), t157248, uint32_t(2)); }); })}; invoke(t157245, NM(43), SITE(105698), t157246, uint32_t(2)); }); });
(void)({ const Value t157249 = g_70546; ({ const Value t157250[] = {Value(1.0), ({ const Value t157251 = K_70529; ({ const Value t157252[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t157251, NM(233), SITE(105699), t157252, uint32_t(2)); }); })}; invoke(t157249, NM(43), SITE(105700), t157250, uint32_t(2)); }); });
(void)({ const Value t157253 = g_70546; set(c2_70536, NM(25), t157253, SITE(105701)); t157253; });
(void)({ const Value t157254 = c2_70536; invoke(t157254, NM(159), SITE(105702), nullptr, uint32_t(0)); });
(void)({ const Value t157255 = c2_70536; ({ const Value t157256[] = {x_70544, Value((num(y_70545) - 1.0))}; invoke(t157255, NM(166), SITE(105703), t157256, uint32_t(2)); }); });
(void)({ const Value t157257 = c2_70536; ({ const Value t157258[] = {add(x_70544, Value((k_70543 * 240.0))), Value((num(y_70545) - 11.0))}; invoke(t157257, NM(165), SITE(105704), t157258, uint32_t(2)); }); });
(void)({ const Value t157259 = c2_70536; ({ const Value t157260[] = {add(x_70544, Value((k_70543 * 240.0))), add(y_70545, Value(9.0))}; invoke(t157259, NM(165), SITE(105705), t157260, uint32_t(2)); }); });
(void)({ const Value t157261 = c2_70536; ({ const Value t157262[] = {x_70544, add(y_70545, Value(1.0))}; invoke(t157261, NM(165), SITE(105706), t157262, uint32_t(2)); }); });
(void)({ const Value t157263 = c2_70536; invoke(t157263, NM(161), SITE(105707), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78171
Value w11496(const Call& c) { (void)c;   const Value K_70846 = c.fn->held_()[0]; const Value i_70847 = c.fn->held_()[1];   
(void)({ const Value t158243 = K_70846; ({ const Value t158244[] = {Value((num(get(i_70847, NM(77), SITE(106265))) - 3.0)), Value((num(get(i_70847, NM(108), SITE(106266))) - 1.2)), ({ Obj* t158245 = object(3); copyInto(t158245, ({ const Value t158246 = K_70846; ({ const Value t158247[] = {get(i_70847, NM(106), SITE(106267))}; invoke(t158246, NM(353), SITE(106268), t158247, uint32_t(1)); }); })); t158245->put(NM(113), TX(625)); t158245->put(NM(114), Value(1.0)); Value{t158245}; })}; invoke(t158243, NM(125), SITE(106269), t158244, uint32_t(3)); }); });
(void)({ const Value t158248 = K_70846; ({ const Value t158249[] = {add(get(i_70847, NM(77), SITE(106270)), Value(4.6)), Value((num(get(i_70847, NM(108), SITE(106271))) - 1.2)), ({ Obj* t158250 = object(3); copyInto(t158250, ({ const Value t158251 = K_70846; ({ const Value t158252[] = {add(get(i_70847, NM(106), SITE(106272)), Value(1.0))}; invoke(t158251, NM(353), SITE(106273), t158252, uint32_t(1)); }); })); t158250->put(NM(113), TX(625)); t158250->put(NM(114), Value((-1.0))); Value{t158250}; })}; invoke(t158248, NM(125), SITE(106274), t158249, uint32_t(3)); }); });
(void)({ const Value t158253 = K_70846; ({ const Value t158254[] = {add(get(i_70847, NM(77), SITE(106275)), Value(13.6)), Value((num(get(i_70847, NM(108), SITE(106276))) - 1.0)), ({ Obj* t158255 = object(4); copyInto(t158255, ({ const Value t158256 = K_70846; ({ const Value t158257[] = {add(get(i_70847, NM(106), SITE(106277)), Value(2.0))}; invoke(t158256, NM(353), SITE(106278), t158257, uint32_t(1)); }); })); t158255->put(NM(113), TX(866)); t158255->put(NM(538), TX(1976)); t158255->put(NM(114), Value((-1.0))); Value{t158255}; })}; invoke(t158253, NM(125), SITE(106279), t158254, uint32_t(3)); }); });
return undefined;
}
// f3 78382
Value f11516(Value q2_70988, Value K_70983) { 
return ({ const Value t158732 = K_70983; ({ const Value t158733[] = {({ const Value t158734 = K_70983; ({ const Value t158735[] = {({ const Value t158736 = get(K_70983, NM(171), SITE(106558)); ({ const Value t158737[] = {q2_70988}; invoke(t158736, NM(267), SITE(106559), t158737, uint32_t(1)); }); }), get(get(K_70983, NM(171), SITE(106560)), NM(78), SITE(106561)), Value((0.3 * num(get(get(K_70983, NM(171), SITE(106562)), NM(203), SITE(106563)))))}; invoke(t158734, NM(234), SITE(106564), t158735, uint32_t(3)); }); })}; invoke(t158732, NM(233), SITE(106565), t158733, uint32_t(1)); }); });
}
// griot 78550
Value w11537(const Call& c) { Globals& G = *now_; (void)c;     Value K_71117 = c[0]; Value q2_71118 = c[1]; Value T4_71119 = c[2]; 
Value P14_71120 = ({ const Value t159048[] = {K_71117, get(T4_71119, NM(7), SITE(106785)), get(T4_71119, NM(8), SITE(106786)), get(T4_71119, NM(235), SITE(106787)), get(T4_71119, NM(239), SITE(106788))}; call(G.pen5_2241, undefined, t159048, uint32_t(5)); }); Value f3_71121 = get(T4_71119, NM(161), SITE(106789));
(void)({ const Value t159049 = K_71117; ({ const Value t159050[] = {get(q2_71118, NM(77), SITE(106790)), get(q2_71118, NM(108), SITE(106791)), ({ Obj* t159051 = object(4); copyInto(t159051, ({ const Value t159052 = K_71117; ({ const Value t159053[] = {get(q2_71118, NM(110), SITE(106792))}; invoke(t159052, NM(353), SITE(106793), t159053, uint32_t(1)); }); })); t159051->put(NM(113), TX(866)); t159051->put(NM(538), TX(1044)); t159051->put(NM(114), Value(1.0)); Value{t159051}; })}; invoke(t159049, NM(125), SITE(106794), t159050, uint32_t(3)); }); });
(void)({ const Value t159054 = P14_71120; ({ const Value t159055[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t159056[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_71121, undefined, t159056, uint32_t(1)); })}; invoke(t159054, NM(231), SITE(106795), t159055, uint32_t(4)); }); });
(void)({ const Value t159057 = P14_71120; ({ const Value t159058[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t159059[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_71121, undefined, t159059, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_71119, NM(235), SITE(106796))))))}; invoke(t159057, NM(246), SITE(106797), t159058, uint32_t(3)); }); });
if (less(get(T4_71119, NM(235), SITE(106798)), Value(5.0), 1)) {
(void)({ const Value t159060 = P14_71120; ({ const Value t159061[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t159062 = K_71117; ({ const Value t159063[] = {G.WHITE14_2345, Value(0.7)}; invoke(t159062, NM(233), SITE(106799), t159063, uint32_t(2)); }); }), Value(0.6)}; invoke(t159060, NM(246), SITE(106800), t159061, uint32_t(3)); }); });
}
{ double j_71122 = 0.0;
for (; (j_71122 < 4.0); (j_71122 = (j_71122 + 1.0))) {
(void)({ const Value t159065 = K_71117; ({ const Value t159066[] = {({ Value t159067 = add(get(q2_71118, NM(77), SITE(106801)), Value(1.8)); add(t159067, Value((j_71122 * 0.7))); }), ({ Value t159068 = get(q2_71118, NM(108), SITE(106802)); add(t159068, Value((double(i32(j_71122) & i32(1.0)) * 0.5))); }), ({ Obj* t159069 = object(4); copyInto(t159069, ({ const Value t159070 = K_71117; ({ const Value t159071[] = {({ Value t159072 = add(get(q2_71118, NM(110), SITE(106803)), Value(3.0)); add(t159072, Value(j_71122)); })}; invoke(t159070, NM(353), SITE(106804), t159071, uint32_t(1)); }); })); t159069->put(NM(135), Value((0.62 + (0.1 * Jmod(j_71122, 3.0))))); t159069->put(NM(114), Value((-1.0))); t159069->put(NM(113), ((std::sin(({ double t159073 = (num(get(K_71117, NM(123), SITE(106805))) * 3.0); (t159073 + j_71122); })) > 0.2) ? TX(959) : TX(61))); Value{t159069}; })}; invoke(t159065, NM(125), SITE(106806), t159066, uint32_t(3)); }); });
} }
return undefined;
}
// rainNorth 78707
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value d_71304 = c[0]; 
return Value(({ Value t159370 = ({ const Value t159368[] = {d_71304, Value(175.0), Value(215.0)}; call(G.ease_225, undefined, t159368, uint32_t(3)); }); (num(t159370) * (1.0 - num(({ const Value t159369[] = {d_71304, Value(262.0), Value(310.0)}; call(G.ease_225, undefined, t159369, uint32_t(3)); })))); }));
}
// species 78928
Value w11581(const Call& c) { (void)c;     Value r_71322 = c[0]; 
return (less(r_71322, Value(0.8), 0) ? listed({TX(8125), Value(0.4), Value(1.0)}) : (less(r_71322, Value(0.9), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71322, Value(0.94), 0) ? listed({TX(7988), Value(1.2), Value(2.6)}) : (less(r_71322, Value(0.98), 0) ? listed({TX(2037), Value(1.8), Value(3.6)}) : listed({TX(8013), Value(3.0), Value(5.5)})))));
}
// species 79604
Value w11603(const Call& c) { (void)c;     Value r_71346 = c[0]; 
return (less(r_71346, Value(0.7), 0) ? listed({TX(8103), Value(8.0), Value(14.0)}) : listed({TX(1979), Value(4.0), Value(7.0)}));
}
// function 80017
Value w11626(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71393 = c.fn->held_()[0]; const Value r_71396 = c.fn->held_()[1];   
{ double e_71397 = 0.0;
for (; (e_71397 < 4.0); (e_71397 = (e_71397 + 1.0))) {
(void)({ double t159524 = ((-1.3) + (e_71397 * 0.86)); double t159525 = (0.36 + (0.14 * num(({ const Value t159521[] = {Value((20.0 + e_71397))}; call(r_71396, undefined, t159521, uint32_t(1)); })))); Value t159526 = ({ Value t159523 = G.FRUITS_2415; element(t159523, Jmod(double(i32(num(({ double t159522 = (e_71397 * 3.0); add(Value(t159522), get(S37_71393, NM(110), SITE(107029))); }))) & i32(63.0)), 7.0)); }); f2674(S37_71393, t159524, 0.51, 0.8, t159525, t159526, 4.0, (e_71397 * 7.0)); });
} }
{ double e_71398 = 0.0;
for (; (e_71398 < 3.0); (e_71398 = (e_71398 + 1.0))) {
{
(void)f2676(S37_71393, ((-1.3) + (e_71398 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t159530 = ((-1.3) + (e_71398 * 0.86)); Value t159531 = ({ Value t159529 = G.FRUITS_2415; element(t159529, Jmod(double(i32(num(({ double t159528 = ((e_71398 * 2.0) + 1.0); add(Value(t159528), get(S37_71393, NM(110), SITE(107030))); }))) & i32(63.0)), 7.0)); }); f2674(S37_71393, t159530, 0.22, 0.58, 0.2, t159531, 4.0, ((e_71398 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 80184
Value w11651(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71466 = c.fn->held_()[0];   
return ({ const Value t159803[] = {S37_71466, Value(2.6), Value(1.0), made(SHAPE(4), {TX(59), Value((-1.0))})}; call(G.sit_2417, undefined, t159803, uint32_t(4)); });
}
// phsar 80315
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K_71540 = c[0]; Value i_71541 = c[1]; Value T4_71542 = c[2]; 
Value P14_71543 = ({ const Value t159934[] = {K_71540, T4_71542, i_71541}; call(G.P03_2436, undefined, t159934, uint32_t(3)); }); Value mat5_71544 = ({ const Value t159935[] = {K_71540}; call(G.near6_2238, undefined, t159935, uint32_t(1)); }); const Value t159936 = K_71540; needObject(t159936); Value L3_71545 = get(t159936, NM(171), SITE(107282)); Value w_71546 = ({ const Value t159937[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_71544, undefined, t159937, uint32_t(1)); }); Value p_71547 = ({ const Value t159938[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_71544, undefined, t159938, uint32_t(1)); }); Value s2_71548 = ({ const Value t159939 = K_71540; ({ const Value t159940[] = {G.BLACK10_2202, Value(0.34)}; invoke(t159939, NM(233), SITE(107283), t159940, uint32_t(2)); }); });
(void)({ const Value t159941 = P14_71543; ({ const Value t159942[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_71546}; invoke(t159941, NM(82), SITE(107284), t159942, uint32_t(5)); }); });
(void)({ const Value t159943 = P14_71543; ({ const Value t159944[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_71547}; invoke(t159943, NM(82), SITE(107285), t159944, uint32_t(5)); }); });
{ double e_71550 = 0.0;
for (; (e_71550 < 20.0); (e_71550 = (e_71550 + 1.0))) {
{
double x_71551 = ((-30.8) + (e_71550 * 3.14));
if ((std::fabs((x_71551 + 1.0)) > 5.0)) {
{
(void)({ const Value t159946 = P14_71543; ({ const Value t159947[] = {Value(x_71551), Value(0.1), Value(2.2), Value(3.0), ({ const Value t159948 = K_71540; ({ const Value t159949[] = {({ const Value t159950 = K_71540; ({ const Value t159951[] = {({ const Value t159952 = L3_71545; ({ const Value t159953[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t159952, NM(267), SITE(107286), t159953, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L3_71545, NM(203), SITE(107287)))))}; invoke(t159950, NM(234), SITE(107288), t159951, uint32_t(3)); }); })}; invoke(t159948, NM(233), SITE(107289), t159949, uint32_t(1)); }); })}; invoke(t159946, NM(82), SITE(107290), t159947, uint32_t(5)); }); });
(void)({ const Value t159954 = P14_71543; ({ const Value t159955[] = {({ const Value t159956 = global(NM(154), SITE(107291)); ({ const Value t159957[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w11673, "", 2, {Value(x_71551)}, 2))}; invoke(t159956, NM(100), SITE(107292), t159957, uint32_t(2)); }); }), s2_71548, Value(1.0)}; invoke(t159954, NM(246), SITE(107293), t159955, uint32_t(3)); }); });
}
}
}
} }
Value y_71549 = Value(7.0);
for (Walk t159958(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t159958.next();) { const Value t159959 = listOf(t159958.now()); Value a2_71554 = element(t159959, 0.0); Value h4_71555 = element(t159959, 1.0);
{
(void)({ const Value t159960 = P14_71543; ({ const Value t159961[] = {Value((-num(a2_71554))), y_71549, Value((2.0 * num(a2_71554))), h4_71555, w_71546}; invoke(t159960, NM(82), SITE(107294), t159961, uint32_t(5)); }); });
(void)({ const Value t159962 = P14_71543; ({ const Value t159963[] = {Value(((-num(a2_71554)) - 0.3)), Value((num(add(y_71549, h4_71555)) - 0.45)), Value(((2.0 * num(a2_71554)) + 0.6)), Value(0.5), p_71547}; invoke(t159962, NM(82), SITE(107295), t159963, uint32_t(5)); }); });
{ double e_71556 = 0.0;
for (; ({ double t159965 = e_71556; (t159965 < (num(a2_71554) * 0.9)); }); (e_71556 = (e_71556 + 1.0))) {
{
double x_71557 = ({ double t159968 = ((-num(a2_71554)) + 1.0); (t159968 + ({ double t159967 = ({ double t159966 = e_71556; (t159966 * ((2.0 * num(a2_71554)) - 2.0)); }); (t159967 / (num(a2_71554) * 0.9)); })); });
(void)({ const Value t159969 = P14_71543; ({ const Value t159970[] = {Value((x_71557 - 0.32)), add(y_71549, Value(0.5)), Value(0.64), Value((num(h4_71555) - 1.2)), ({ const Value t159971 = K_71540; ({ const Value t159972[] = {({ const Value t159973 = K_71540; ({ const Value t159974[] = {({ const Value t159975 = L3_71545; ({ const Value t159976[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t159975, NM(267), SITE(107296), t159976, uint32_t(1)); }); }), G.WARM11_2200, Value((0.65 * num(get(L3_71545, NM(203), SITE(107297)))))}; invoke(t159973, NM(234), SITE(107298), t159974, uint32_t(3)); }); })}; invoke(t159971, NM(233), SITE(107299), t159972, uint32_t(1)); }); }), Value(false)}; invoke(t159969, NM(82), SITE(107300), t159970, uint32_t(6)); }); });
}
} }
(void)(y_71549 = add(y_71549, h4_71555));
}
}
(void)({ const Value t159977 = P14_71543; ({ const Value t159978[] = {listed({listed({Value((-3.0)), y_71549}), listed({Value((-2.8)), add(y_71549, Value(2.4)), Value(0.0), add(y_71549, Value(3.0))}), listed({Value(2.8), add(y_71549, Value(2.4)), Value(3.0), y_71549})}), w_71546}; invoke(t159977, NM(481), SITE(107301), t159978, uint32_t(2)); }); });
(void)({ const Value t159979 = P14_71543; ({ const Value t159980[] = {listed({listed({listed({Value(0.0), add(y_71549, Value(2.8))}), listed({Value(0.0), add(y_71549, Value(5.6))})})}), p_71547, Value(1.6)}; invoke(t159979, NM(246), SITE(107302), t159980, uint32_t(3)); }); });
(void)({ const Value t159981 = P14_71543; ({ const Value t159982[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_71547}; invoke(t159981, NM(481), SITE(107303), t159982, uint32_t(2)); }); });
(void)({ const Value t159983 = P14_71543; ({ const Value t159984[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t159985 = K_71540; ({ const Value t159986[] = {({ const Value t159987 = K_71540; ({ const Value t159988[] = {({ const Value t159989 = L3_71545; ({ const Value t159990[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t159989, NM(267), SITE(107304), t159990, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L3_71545, NM(203), SITE(107305)))))}; invoke(t159987, NM(234), SITE(107306), t159988, uint32_t(3)); }); })}; invoke(t159985, NM(233), SITE(107307), t159986, uint32_t(1)); }); })}; invoke(t159983, NM(481), SITE(107308), t159984, uint32_t(2)); }); });
(void)({ const Value t159991 = P14_71543; ({ const Value t159992[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t159993[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_71544, undefined, t159993, uint32_t(1)); })}; invoke(t159991, NM(82), SITE(107309), t159992, uint32_t(5)); }); });
(void)({ const Value t159994 = P14_71543; ({ const Value t159995[] = {TX(8137), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t159996 = K_71540; ({ const Value t159997[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t159996, NM(233), SITE(107310), t159997, uint32_t(1)); }); })}; invoke(t159994, NM(37), SITE(107311), t159995, uint32_t(5)); }); });
(void)({ const Value t159998 = P14_71543; ({ const Value t159999[] = {TX(8138), Value(2.4), Value(7.62), Value(0.8), ({ const Value t160000 = K_71540; ({ const Value t160001[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t160000, NM(233), SITE(107312), t160001, uint32_t(1)); }); })}; invoke(t159998, NM(37), SITE(107313), t159999, uint32_t(5)); }); });
if (less(get(L3_71545, NM(203), SITE(107314)), Value(0.02), 1)) {
{
(void)({ const Value t160002[] = {K_71540, ({ const Value t160003 = P14_71543; ({ const Value t160004[] = {Value(0.0)}; invoke(t160003, NM(83), SITE(107315), t160004, uint32_t(1)); }); }), ({ const Value t160005 = P14_71543; ({ const Value t160006[] = {Value(3.0)}; invoke(t160005, NM(241), SITE(107316), t160006, uint32_t(1)); }); }), Value((16.0 * num(get(T4_71542, NM(235), SITE(107317))))), G.WARM11_2200, Value((0.22 * num(get(L3_71545, NM(203), SITE(107318)))))}; call(G.glow2_2242, undefined, t160002, uint32_t(6)); });
(void)({ const Value t160007[] = {K_71540, P14_71543, ({ const Value t160008 = global(NM(154), SITE(107319)); ({ const Value t160009[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11674, "", 2, {}, 2))}; invoke(t160008, NM(100), SITE(107320), t160009, uint32_t(2)); }); }), G.WARM11_2200, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t160007, uint32_t(6)); });
}
}
{ double e_71560 = 0.0;
for (; (e_71560 < 9.0); (e_71560 = (e_71560 + 1.0))) {
{
double a2_71561 = ((-29.0) + (e_71560 * 6.4));
if ((std::fabs(a2_71561) < 6.0)) {
continue;
}
(void)({ const Value t160011 = P14_71543; ({ const Value t160012[] = {listed({listed({Value((a2_71561 - 2.4)), Value(2.3)}), listed({Value((a2_71561 - 1.8)), Value(3.0)}), listed({Value((a2_71561 + 1.8)), Value(3.0)}), listed({Value((a2_71561 + 2.4)), Value(2.3)})}), ({ const Value t160013[] = {({ Value t160015 = G.CLOTHS_2204; element(t160015, Jmod(num(({ double t160014 = (e_71560 * 3.0); add(Value(t160014), get(i_71541, NM(106), SITE(107321))); })), 10.0)); })}; call(mat5_71544, undefined, t160013, uint32_t(1)); })}; invoke(t160011, NM(245), SITE(107322), t160012, uint32_t(2)); }); });
(void)({ const Value t160016 = P14_71543; ({ const Value t160017[] = {Value((a2_71561 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t160018[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_71544, undefined, t160018, uint32_t(1)); })}; invoke(t160016, NM(82), SITE(107323), t160017, uint32_t(5)); }); });
{ double k_71562 = 0.0;
for (; (k_71562 < 4.0); (k_71562 = (k_71562 + 1.0))) {
(void)({ const Value t160020 = P14_71543; ({ const Value t160021[] = {Value(((a2_71561 - 1.5) + (k_71562 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t160022[] = {({ Value t160024 = G.FRUITS_2415; element(t160024, Jmod(({ double t160023 = k_71562; (t160023 + (e_71560 * 2.0)); }), 7.0)); })}; call(mat5_71544, undefined, t160022, uint32_t(1)); }), Value(false)}; invoke(t160020, NM(82), SITE(107324), t160021, uint32_t(6)); }); });
} }
if (less(({ const Value t160025[] = {get(i_71541, NM(106), SITE(107325)), Value(e_71560)}; call(G.hash_226, undefined, t160025, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t160026 = K_71540; ({ const Value t160027[] = {add(add(get(i_71541, NM(77), SITE(107326)), Value(a2_71561)), Value(0.4)), Value((num(get(i_71541, NM(108), SITE(107327))) - 0.6)), ({ Obj* t160028 = object(3); copyInto(t160028, ({ const Value t160029 = K_71540; ({ const Value t160030[] = {Value(double(i32(num(({ Value t160031 = get(i_71541, NM(106), SITE(107328)); add(t160031, Value(e_71560)); }))) & i32(4095.0)))}; invoke(t160029, NM(353), SITE(107329), t160030, uint32_t(1)); }); })); t160028->put(NM(114), Value((truthy(double(i32(e_71560) & i32(1.0))) ? 1.0 : (-1.0)))); t160028->put(NM(113), TX(61)); Value{t160028}; })}; invoke(t160026, NM(125), SITE(107330), t160027, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 81288
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K_71733 = c[0]; 
Value t_71734 = ({ const Value t160297 = get(K_71733, NM(197), SITE(107441)); ({ const Value t160298[] = {Value(function(w11731, "", 1, {K_71733}, 2))}; invoke(t160297, NM(355), SITE(107442), t160298, uint32_t(1)); }); }); Value look7_71735 = ({ const Value t160303 = t_71734; !truthy(t160303) ? t160303 : get(({ Value t160302 = get(K_71733, NM(372), SITE(107443)); element(t160302, get(({ const Value t160299 = get(K_71733, NM(119), SITE(107444)); ({ const Value t160300[] = {Value((num(({ Value t160301 = get(t_71734, NM(77), SITE(107445)); add(t160301, get(t_71734, NM(75), SITE(107446))); })) / 2.0))}; invoke(t160299, NM(87), SITE(107447), t160300, uint32_t(1)); }); }), NM(89), SITE(107448))); }), NM(91), SITE(107449)); });
if (truthy(({ const Value t160304 = t_71734; !truthy(t160304) ? t160304 : Value(!equal(look7_71735, TX(39))); }))) {
(void)({ const Value t160305[] = {K_71733, Value((equal(look7_71735, TX(156)) ? 0.34 : (truthy(look7_71735) ? 0.92 : 0.6)))}; call(G.stalls_2432, undefined, t160305, uint32_t(2)); });
}
return undefined;
}
// boat2 81308
Value w11734(const Call& c) { (void)c;     Value K_71743 = c[0]; Value P14_71744 = c[1]; Value a2_71745 = c[2]; Value w_71746 = c[3]; Value col_71747 = c[4]; Value t160320 = c[5]; if (t160320.undef()) t160320 = Value(object()); Value o_71748 = t160320; 
double h4_71749 = ((num(({ const Value t160321 = get(o_71748, NM(428), SITE(107470)); truthy(t160321) ? t160321 : Value(0.8); })) * num(w_71746)) * 0.13);
(void)({ const Value t160322 = P14_71744; ({ const Value t160323[] = {listed({listed({Value((num(a2_71745) - (num(w_71746) / 2.0))), Value(0.1)}), listed({Value((num(a2_71745) - (num(w_71746) * 0.52))), Value((h4_71749 * 0.95))}), listed({add(a2_71745, Value((num(w_71746) * 0.1))), Value(h4_71749), add(a2_71745, Value((num(w_71746) * 0.52))), Value((h4_71749 * 1.45))}), listed({add(a2_71745, Value((num(w_71746) * 0.44))), Value((h4_71749 * 0.4)), add(a2_71745, Value((num(w_71746) * 0.34))), Value(0.02)}), listed({a2_71745, Value((-0.06)), Value((num(a2_71745) - (num(w_71746) / 2.0))), Value(0.1)})}), col_71747}; invoke(t160322, NM(481), SITE(107471), t160323, uint32_t(2)); }); });
(void)({ const Value t160324 = P14_71744; ({ const Value t160325[] = {listed({listed({listed({Value((num(a2_71745) - (num(w_71746) * 0.51))), Value((h4_71749 * 0.62))}), listed({add(a2_71745, Value((num(w_71746) * 0.1))), Value((h4_71749 * 0.66))}), listed({add(a2_71745, Value((num(w_71746) * 0.47))), Value((h4_71749 * 1.02))})})}), ({ const Value t160326 = K_71743; ({ const Value t160327[] = {({ const Value t160328 = K_71743; ({ const Value t160329[] = {({ const Value t160330 = get(K_71743, NM(171), SITE(107472)); ({ const Value t160331[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t160330, NM(267), SITE(107473), t160331, uint32_t(1)); }); }), get(get(K_71743, NM(171), SITE(107474)), NM(78), SITE(107475)), Value(0.15)}; invoke(t160328, NM(234), SITE(107476), t160329, uint32_t(3)); }); }), Value(0.8)}; invoke(t160326, NM(233), SITE(107477), t160327, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_71744, NM(235), SITE(107478))))))}; invoke(t160324, NM(246), SITE(107479), t160325, uint32_t(3)); }); });
if (less(get(P14_71744, NM(235), SITE(107480)), Value(3.0), 1)) {
(void)({ const Value t160332 = P14_71744; ({ const Value t160333[] = {listed({listed({Value((num(a2_71745) - (num(w_71746) * 0.52))), Value((h4_71749 * 0.4))}), listed({Value((num(a2_71745) - (num(w_71746) * 0.57))), Value((h4_71749 * 0.4))}), listed({Value((num(a2_71745) - (num(w_71746) * 0.57))), Value((h4_71749 * 1.4))}), listed({Value((num(a2_71745) - (num(w_71746) * 0.52))), Value((h4_71749 * 1.35))})}), ({ const Value t160334 = K_71743; ({ const Value t160335[] = {({ const Value t160336 = K_71743; ({ const Value t160337[] = {({ const Value t160338 = get(K_71743, NM(171), SITE(107481)); ({ const Value t160339[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t160338, NM(267), SITE(107482), t160339, uint32_t(1)); }); }), get(get(K_71743, NM(171), SITE(107483)), NM(78), SITE(107484)), Value(0.15)}; invoke(t160336, NM(234), SITE(107485), t160337, uint32_t(3)); }); })}; invoke(t160334, NM(233), SITE(107486), t160335, uint32_t(1)); }); }), Value(false)}; invoke(t160332, NM(245), SITE(107487), t160333, uint32_t(3)); }); });
}
return undefined;
}
// liveoak 81400
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71825 = c[0]; 
Value m3_71826 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_71828 = 0.0;
for (; (i_71828 < 7.0); (i_71828 = (i_71828 + 1.0))) {
{
double u_71829 = (((i_71828 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160435 = m3_71826; ({ const Value t160436[] = {({ const Value t160437[] = {Value(({ double t160438 = (num(s2_71825) * 13.0); (t160438 + i_71828); })), Value((u_71829 * 0.56)), Value(((0.6 - ((0.1 * u_71829) * u_71829)) + (0.06 * num(({ const Value t160439[] = {s2_71825, Value(i_71828)}; call(G.hash_226, undefined, t160439, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2255, undefined, t160437, uint32_t(7)); })}; invoke(t160435, NM(2), SITE(107557), t160436, uint32_t(1)); }); });
}
} }
(void)({ const Value t160440 = m3_71826; ({ const Value t160441[] = {({ const Value t160442[] = {s2_71825, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2255, undefined, t160442, uint32_t(7)); })}; invoke(t160440, NM(2), SITE(107558), t160441, uint32_t(1)); }); });
{ double i_71830 = 0.0;
for (; (i_71830 < 13.0); (i_71830 = (i_71830 + 1.0))) {
{
double x_71831 = ({ double t160445 = ((((i_71830 / 12.0) * 2.0) - 1.0) * 0.62); (t160445 + (0.04 * (num(({ const Value t160444[] = {s2_71825, Value(i_71830), Value(8.0)}; call(G.hash_226, undefined, t160444, uint32_t(3)); })) - 0.5))); }); double y_71832 = (0.5 - (0.06 * num(({ const Value t160446[] = {s2_71825, Value(i_71830), Value(6.0)}; call(G.hash_226, undefined, t160446, uint32_t(3)); })))); double L3_71833 = (0.1 + (0.16 * num(({ const Value t160447[] = {s2_71825, Value(i_71830), Value(5.0)}; call(G.hash_226, undefined, t160447, uint32_t(3)); }))));
(void)({ const Value t160448 = m3_71826; ({ const Value t160449[] = {listed({listed({Value((x_71831 - 0.014)), Value(y_71832)}), listed({Value((x_71831 - 0.01)), Value((y_71832 - (L3_71833 * 0.6)))}), listed({Value(x_71831), Value((y_71832 - L3_71833))}), listed({Value((x_71831 + 0.012)), Value((y_71832 - (L3_71833 * 0.5)))}), listed({Value((x_71831 + 0.014)), Value(y_71832)})})}; invoke(t160448, NM(2), SITE(107559), t160449, uint32_t(1)); }); });
}
} }
Value g_71827 = ({ const Value t160450[] = {m3_71826}; call(G.many3_2251, undefined, t160450, uint32_t(1)); });
(void)({ const Value t160451 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_71827, NM(209), t160451, SITE(107560)); t160451; });
(void)({ const double t160452 = 24.0; set(g_71827, NM(1420), Value(t160452), SITE(107561)); t160452; });
(void)({ const Value t160453 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_71827, NM(337), t160453, SITE(107562)); t160453; });
return g_71827;
}
// r 83563
Value f11922(Value n3_73034, Value i_73024) { Globals& G = *now_; 
return ({ const Value t164158[] = {get(i_73024, NM(106), SITE(109847)), n3_73034}; call(G.hash_226, undefined, t164158, uint32_t(2)); });
}
Value w11922(const Call& c) { (void)c; const Value i_73024 = c.fn->held_()[0]; return Value(f11922(c[0], i_73024)); }
// function 83731
Value w11935(const Call& c) { (void)c;   const Value K_73072 = c.fn->held_()[0]; const Value i_73074 = c.fn->held_()[1];  Value u_73079 = c[0]; 
return ({ const Value t164270 = get(K_73072, NM(78), SITE(109930)); ({ const Value t164271[] = {add(get(i_73074, NM(77), SITE(109931)), u_73079), get(i_73074, NM(108), SITE(109932))}; invoke(t164270, NM(53), SITE(109933), t164271, uint32_t(2)); }); });
}
// ring6 84942
Value f12011(double k_73625, Value c2_73598, Value at14_73608, Value sd_73606, Value i_73596, double zn_73605, double zf_73604) { 
(void)({ const Value t165884 = c2_73598; invoke(t165884, NM(159), SITE(110764), nullptr, uint32_t(0)); });
{ double e_73626 = 0.0;
for (; (e_73626 <= 48.0); (e_73626 = (e_73626 + 1.0))) {
(void)({ const Value t165886 = c2_73598; const Value t165887 = element(t165886, (truthy(e_73626) ? TX(102) : TX(103))); ({ Arr* t165888 = array(1); spread(t165888, ({ Arr* t165889 = array(1); spread(t165889, f12010(k_73625, e_73626, sd_73606, i_73596, zn_73605, zf_73604)); const Value t165889r = call(at14_73608, undefined, t165889->a, uint32_t(t165889->n)); keep(t165889); t165889r; })); const Value t165888r = call(t165887, t165886, t165888->a, uint32_t(t165888->n)); keep(t165888); t165888r; }); });
} }
(void)({ const Value t165890 = c2_73598; invoke(t165890, NM(164), SITE(110765), nullptr, uint32_t(0)); });
return undefined;
}
// r 86008
Value f12121(double n3_74331, Value K_74322, Value i_74324) { Globals& G = *now_; 
return ({ const Value t168007[] = {get(get(K_74322, NM(119), SITE(111912)), NM(106), SITE(111913)), Value((2720.0 + n3_74331)), i_74324}; call(G.hash_226, undefined, t168007, uint32_t(3)); });
}
// warm11 86218
Value w12146(const Call& c) { Globals& G = *now_; (void)c;     Value e_74412 = c[0]; 
return ({ const Value t168242 = ({ const Value t168241[] = {e_74412}; call(G.fair3_2620, undefined, t168241, uint32_t(1)); }); !truthy(t168242) ? t168242 : Value(less(get(get(e_74412, NM(120), SITE(112058)), NM(104), SITE(112059)), Value(19.0), 1)); });
}
// door2 88062
Value w12310(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75021 = c[0]; Value x_75022 = c[1]; Value w_75023 = c[2]; Value h4_75024 = c[3]; Value q2_75025 = c[4]; 
(void)({ const Value t169199 = B12_75021; ({ const Value t169200[] = {Value((num(x_75022) - 0.1)), Value(0.0), add(w_75023, Value(0.2)), add(h4_75024, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169199, NM(82), SITE(112624), t169200, uint32_t(6)); }); });
(void)({ const Value t169201 = B12_75021; ({ const Value t169202[] = {x_75022, Value(0.0), w_75023, h4_75024, q2_75025, Value(0.5)}; invoke(t169201, NM(82), SITE(112625), t169202, uint32_t(6)); }); });
(void)({ const Value t169203 = B12_75021; ({ const Value t169204[] = {add(x_75022, Value((num(w_75023) * 0.2))), Value((num(h4_75024) * 0.55)), Value((num(w_75023) * 0.6)), Value((num(h4_75024) * 0.32)), ({ const Value t169205 = B12_75021; ({ const Value t169206[] = {G.WARM18_2683, Value(0.9), Value(0.4)}; invoke(t169205, NM(101), SITE(112626), t169206, uint32_t(3)); }); }), Value(0.4)}; invoke(t169203, NM(82), SITE(112627), t169204, uint32_t(6)); }); });
(void)({ const Value t169207 = B12_75021; ({ const Value t169208[] = {add(x_75022, Value((num(w_75023) * 0.85))), Value((num(h4_75024) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t169207, NM(231), SITE(112628), t169208, uint32_t(4)); }); });
return undefined;
}
// clock 88527
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75306 = c[0]; 
(void)({ const Value t169893 = E2_75306; ({ const Value t169894[] = {TX(8484), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t169893, NM(448), SITE(112939), t169894, uint32_t(5)); }); });
Value h4_75307 = get(get(E2_75306, NM(988), SITE(112940)), NM(102), SITE(112941)); double y_75308 = 13.2; double a2_75309 = ((M_PI / 2.0) - ({ double t169895 = (num(h4_75307) / 12.0); (t169895 * G.TAU46_2701); })); double b_75310 = ((M_PI / 2.0) - ({ double t169896 = Jmod(num(h4_75307), 1.0); (t169896 * G.TAU46_2701); })); double m3_75311 = ({ Value t169898 = get(get(E2_75306, NM(988), SITE(112942)), NM(181), SITE(112943)); (num(t169898) / num(({ Value t169897 = add(get(E2_75306, NM(108), SITE(112944)), Value(1.6)); add(t169897, get(get(E2_75306, NM(988), SITE(112945)), NM(285), SITE(112946))); }))); }); Value P14_75312 = ({ const Value t169899[] = {get(E2_75306, NM(988), SITE(112947)), ({ const Value t169900 = get(E2_75306, NM(988), SITE(112948)); ({ const Value t169901[] = {get(E2_75306, NM(83), SITE(112949)), add(get(E2_75306, NM(108), SITE(112950)), Value(1.6))}; invoke(t169900, NM(296), SITE(112951), t169901, uint32_t(2)); }); }), ({ const Value t169902 = get(E2_75306, NM(988), SITE(112952)); ({ const Value t169903[] = {add(({ const Value t169904 = get(E2_75306, NM(1154), SITE(112953)); ({ const Value t169905[] = {get(E2_75306, NM(83), SITE(112954))}; invoke(t169904, NM(364), SITE(112955), t169905, uint32_t(1)); }); }), Value(0.3)), add(get(E2_75306, NM(108), SITE(112956)), Value(1.6))}; invoke(t169902, NM(297), SITE(112957), t169903, uint32_t(2)); }); }), Value(m3_75311), TX(271)}; call(G.pen5_2241, undefined, t169899, uint32_t(5)); });
(void)({ const Value t169906 = P14_75312; ({ const Value t169907[] = {listed({listed({listed({Value(0.0), Value(y_75308)}), listed({Value((std::cos(a2_75309) * 0.55)), Value((y_75308 + (std::sin(a2_75309) * 0.55)))})})}), TX(8485), Value(Jmax(1.3, (0.1 * m3_75311)))}; invoke(t169906, NM(246), SITE(112958), t169907, uint32_t(3)); }); });
(void)({ const Value t169908 = P14_75312; ({ const Value t169909[] = {listed({listed({listed({Value(0.0), Value(y_75308)}), listed({Value((std::cos(b_75310) * 0.84)), Value((y_75308 + (std::sin(b_75310) * 0.84)))})})}), TX(8485), Value(Jmax(1.0, (0.06 * m3_75311)))}; invoke(t169908, NM(246), SITE(112959), t169909, uint32_t(3)); }); });
if (less(get(E2_75306, NM(923), SITE(112960)), Value(0.5), 1)) {
{
(void)({ const Value t169910 = E2_75306; ({ const Value t169911[] = {Value(1.0), Value(2.6), made(SHAPE(4), {TX(620), Value((-1.0))})}; invoke(t169910, NM(909), SITE(112961), t169911, uint32_t(3)); }); });
(void)({ const Value t169912 = E2_75306; ({ const Value t169913[] = {Value(2.0), Value(3.3), made(SHAPE(4), {TX(470), Value((-1.0))})}; invoke(t169912, NM(909), SITE(112962), t169913, uint32_t(3)); }); });
}
}
return undefined;
}
// wall4 88912
Value f12409(double q2_75466, Value h4_75464) { 
return Value(function(w12410, "", 1, {Value(q2_75466), h4_75464}, 2));
}
// lookOf5 89370
Value w12436(const Call& c) { Globals& G = *now_; (void)c;     Value K_75534 = c[0]; Value Q2_75535 = c[1]; 
return ({ const Value t170412 = Q2_75535; Value t170411 = get(t170412, NM(91), SITE(113328)); if (!truthy(t170411)) { t170411 = ({ ({ const Value t170417 = (truthy(get(Q2_75535, NM(217), SITE(113339))) ? ({ const Value t170413[] = {get(K_75534, NM(119), SITE(113330)), get(Q2_75535, NM(217), SITE(113331))}; call(G.charOf_2706, undefined, t170413, uint32_t(2)); }) : ({ const Value t170414[] = {get(K_75534, NM(119), SITE(113332)), ({ const Value t170415[] = {get(K_75534, NM(119), SITE(113333)), Value((num(({ Value t170416 = get(get(Q2_75535, NM(182), SITE(113334)), NM(95), SITE(113335)); add(t170416, get(get(Q2_75535, NM(182), SITE(113336)), NM(96), SITE(113337))); })) / 2.0))}; call(G.underAt_2665, undefined, t170415, uint32_t(2)); }), get(Q2_75535, NM(182), SITE(113338))}; call(G.charHall_2707, undefined, t170414, uint32_t(3)); })); set(Q2_75535, NM(1153), t170417, SITE(113340)); t170417; }); (({ Obj* t170418 = object(2); copyInto(t170418, ({ Value t170419 = G.LOOKS2_2771; element(t170419, get(Q2_75535, NM(56), SITE(113341))); })); copyInto(t170418, ({ Value t170420 = G.SQUARE2_2731; element(t170420, get(Q2_75535, NM(1153), SITE(113342))); })); Value{t170418}; })); }); set(t170412, NM(91), t170411, SITE(113329)); } t170411; });
}
// function 91032
Value w12482(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_75639 = c.fn->held_()[0];  Value v_75641 = c[0]; Value i_75642 = c[1]; 
return Value((num(v_75641) * num(({ const Value t170551[] = {Value(1.0), Value((num(element(tint4_75639, i_75642)) / 255.0)), Value(0.55)}; call(G.mix3_223, undefined, t170551, uint32_t(3)); }))));
}
// measures 92097
Value w12557(const Call& c) { (void)c;     Value B12_76047 = c[0]; 
return made(SHAPE(1882), {({ const Value t171674[] = {Value(900.0), Value(900.0), Value(190.0), TX(1410), TX(2417), TX(90)}; call(B12_76047, undefined, t171674, uint32_t(6)); }), ({ const Value t171675[] = {Value(80.0), Value(16.0), Value(12.0), TX(1761), TX(1426), TX(2417)}; call(B12_76047, undefined, t171675, uint32_t(6)); }), ({ const Value t171676[] = {Value(184.0), Value(60.0), Value(62.0), TX(1761), TX(1410), TX(2417)}; call(B12_76047, undefined, t171676, uint32_t(6)); }), ({ const Value t171677[] = {Value(120.0), Value(10.0), Value(30.0), TX(8531), TX(2531)}; call(B12_76047, undefined, t171677, uint32_t(5)); }), ({ const Value t171678[] = {Value(96.0), Value(20.0), Value(26.0), TX(2417), TX(2531), TX(1608)}; call(B12_76047, undefined, t171678, uint32_t(6)); }), ({ const Value t171679[] = {Value(170.0), Value(50.0), Value(18.0), TX(2531), TX(1761), TX(1426)}; call(B12_76047, undefined, t171679, uint32_t(6)); }), ({ const Value t171680[] = {Value(200.0), Value(60.0), Value(90.0), TX(1355)}; call(B12_76047, undefined, t171680, uint32_t(4)); }), ({ const Value t171681[] = {Value(8.0), Value(2.0), Value(2.0), TX(912), TX(2417)}; call(B12_76047, undefined, t171681, uint32_t(5)); }), ({ const Value t171682[] = {Value(15.0), Value(1.0), Value(2.6), TX(912), TX(1426)}; call(B12_76047, undefined, t171682, uint32_t(5)); }), ({ const Value t171683[] = {Value(16.0), Value(2.0), Value(2.2), TX(1426), TX(912)}; call(B12_76047, undefined, t171683, uint32_t(5)); }), ({ const Value t171684[] = {Value(3.0), Value(1.4), Value(7.2), TX(2531), TX(1426)}; call(B12_76047, undefined, t171684, uint32_t(5)); }), ({ const Value t171685[] = {Value(5.0), Value(2.0), Value(1.6), TX(45), TX(912)}; call(B12_76047, undefined, t171685, uint32_t(5)); }), ({ const Value t171686[] = {Value(1.0), Value(1.0), Value(1.95), TX(912)}; call(B12_76047, undefined, t171686, uint32_t(4)); }), ({ const Value t171687[] = {Value(7.0), Value(2.0), Value(2.0), TX(1608), TX(1426)}; call(B12_76047, undefined, t171687, uint32_t(5)); })});
}
// sasa 94280
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77106 = c[0]; 
Value m3_77107 = Value(array());
{ double i_77108 = 0.0;
for (; (i_77108 < 10.0); (i_77108 = (i_77108 + 1.0))) {
{
double a2_77109 = ((-1.1) + ((2.2 * i_77108) / 9.0)); double L3_77110 = (0.5 + (0.45 * num(({ const Value t174138[] = {s2_77106, Value(i_77108)}; call(G.hash_226, undefined, t174138, uint32_t(2)); }))));
(void)({ const Value t174139 = m3_77107; ({ const Value t174140[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_77109) * L3_77110) * 0.6) - 0.05)), Value(((std::cos(a2_77109) * L3_77110) * 0.7))}), listed({Value((std::sin(a2_77109) * L3_77110)), Value((std::cos(a2_77109) * L3_77110))}), listed({Value((((std::sin(a2_77109) * L3_77110) * 0.6) + 0.06)), Value(((std::cos(a2_77109) * L3_77110) * 0.6))})})}; invoke(t174139, NM(2), SITE(115435), t174140, uint32_t(1)); }); });
}
} }
return ({ const Value t174141[] = {m3_77107}; call(G.many3_2251, undefined, t174141, uint32_t(1)); });
}
// office 95381
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value l_77374 = restArgs(c, 0); 
return ({ Arr* t174595 = array(3); t174595->push(TX(8561)); t174595->push(G.office__6492); spread(t174595, l_77374); const Value t174595r = call(G.whole_3023, undefined, t174595->a, uint32_t(t174595->n)); keep(t174595); t174595r; });
}
// localtrain 97120
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value K_77701 = c[0]; Value i_77702 = c[1]; Value T4_77703 = c[2]; 
const Value t175180 = K_77701; needObject(t175180); Value c2_77704 = get(t175180, NM(128), SITE(115946)); Value L3_77705 = get(t175180, NM(171), SITE(115947)); Value z_77706 = get(i_77702, NM(108), SITE(115948)); double A3_77707 = 900.0; double m3_77708 = ({ Value t175181 = get(K_77701, NM(181), SITE(115949)); (num(t175181) / num(add(z_77706, get(K_77701, NM(285), SITE(115950))))); }); Value f3_77710 = get(T4_77703, NM(240), SITE(115951)); double xa_77711 = ({ double t175186 = (num(get(i_77702, NM(77), SITE(115952))) - A3_77707); Jmax(t175186, (({ Value t175185 = get(K_77701, NM(77), SITE(115953)); (num(t175185) - (({ Value t175184 = ({ const Value t175182 = K_77701; ({ const Value t175183[] = {get(K_77701, NM(77), SITE(115954)), z_77706}; invoke(t175182, NM(296), SITE(115955), t175183, uint32_t(2)); }); }); (num(t175184) - num(get(get(K_77701, NM(82), SITE(115956)), NM(7), SITE(115957)))); }) / m3_77708)); }) - 12.0)); }); double xb_77712 = ({ Value t175191 = add(get(i_77702, NM(77), SITE(115958)), Value(A3_77707)); Jmin(num(t175191), num(add(({ Value t175190 = get(K_77701, NM(77), SITE(115959)); add(t175190, Value((({ Value t175189 = get(K_77701, NM(300), SITE(115960)); (num(t175189) - num(({ const Value t175187 = K_77701; ({ const Value t175188[] = {get(K_77701, NM(77), SITE(115961)), z_77706}; invoke(t175187, NM(296), SITE(115962), t175188, uint32_t(2)); }); }))); }) / m3_77708))); }), Value(12.0)))); });
double n3_77713 = 14.0;
if ((xb_77712 > xa_77711)) {
{
(void)({ const Value t175192 = c2_77704; invoke(t175192, NM(159), SITE(115963), nullptr, uint32_t(0)); });
{ double e_77719 = 0.0;
for (; (e_77719 <= n3_77713); (e_77719 = (e_77719 + 1.0))) {
(void)({ const Value t175194 = c2_77704; ({ const Value t175195[] = {f12860(({ const Value t175196[] = {Value(xa_77711), Value(xb_77712), Value((e_77719 / n3_77713))}; call(G.mix3_223, undefined, t175196, uint32_t(3)); }), K_77701, z_77706), f12859(({ const Value t175197[] = {Value(xa_77711), Value(xb_77712), Value((e_77719 / n3_77713))}; call(G.mix3_223, undefined, t175197, uint32_t(3)); }), K_77701, z_77706)}; invoke(t175194, NM(165), SITE(115964), t175195, uint32_t(2)); }); });
} }
{ double e_77720 = n3_77713;
for (; (e_77720 >= 0.0); (e_77720 = (e_77720 - 1.0))) {
(void)({ const Value t175199 = c2_77704; ({ const Value t175200[] = {f12860(({ const Value t175201[] = {Value(xa_77711), Value(xb_77712), Value((e_77720 / n3_77713))}; call(G.mix3_223, undefined, t175201, uint32_t(3)); }), K_77701, z_77706), add(f12859(({ const Value t175202[] = {Value(xa_77711), Value(xb_77712), Value((e_77720 / n3_77713))}; call(G.mix3_223, undefined, t175202, uint32_t(3)); }), K_77701, z_77706), Value((2.4 * m3_77708)))}; invoke(t175199, NM(165), SITE(115965), t175200, uint32_t(2)); }); });
} }
(void)({ const Value t175203 = c2_77704; invoke(t175203, NM(164), SITE(115966), nullptr, uint32_t(0)); });
(void)({ const Value t175205 = ({ const Value t175204[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_77710, undefined, t175204, uint32_t(1)); }); set(c2_77704, NM(25), t175205, SITE(115967)); t175205; });
(void)({ const Value t175206 = c2_77704; invoke(t175206, NM(161), SITE(115968), nullptr, uint32_t(0)); });
(void)({ const Value t175207 = c2_77704; invoke(t175207, NM(159), SITE(115969), nullptr, uint32_t(0)); });
{ double e_77721 = 0.0;
for (; (e_77721 <= n3_77713); (e_77721 = (e_77721 + 1.0))) {
(void)({ const Value t175209 = c2_77704; ({ const Value t175210[] = {f12860(({ const Value t175211[] = {Value(xa_77711), Value(xb_77712), Value((e_77721 / n3_77713))}; call(G.mix3_223, undefined, t175211, uint32_t(3)); }), K_77701, z_77706), Value((num(f12859(({ const Value t175212[] = {Value(xa_77711), Value(xb_77712), Value((e_77721 / n3_77713))}; call(G.mix3_223, undefined, t175212, uint32_t(3)); }), K_77701, z_77706)) - 1.0))}; invoke(t175209, NM(165), SITE(115970), t175210, uint32_t(2)); }); });
} }
(void)({ const Value t175214 = ({ const Value t175213[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_77710, undefined, t175213, uint32_t(1)); }); set(c2_77704, NM(158), t175214, SITE(115971)); t175214; });
(void)({ const double t175215 = Jmax(1.2, (0.3 * m3_77708)); set(c2_77704, NM(162), Value(t175215), SITE(115972)); t175215; });
(void)({ const Value t175216 = c2_77704; invoke(t175216, NM(163), SITE(115973), nullptr, uint32_t(0)); });
Value t_77717 = f63(i_77702, get(K_77701, NM(123), SITE(115974))); Value col_77718 = ({ Value t175218 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t175218, ({ const Value t175217[] = {get(i_77702, NM(106), SITE(115975)), Value(4.0)}; call(G.mod2_3019, undefined, t175217, uint32_t(2)); })); });
if (truthy(t_77717)) {
{ double e_77722 = 0.0;
for (; ({ double t175220 = e_77722; less(Value(t175220), get(t_77717, NM(115), SITE(115976)), 0); }); (e_77722 = (e_77722 + 1.0))) {
{
double X_77723 = ({ Value t175223 = get(t_77717, NM(7), SITE(115977)); (num(t175223) - ({ Value t175222 = get(t_77717, NM(114), SITE(115978)); (num(t175222) * (10.0 + ({ double t175221 = e_77722; (t175221 * num(get(t_77717, NM(169), SITE(115979)))); }))); })); });
if (((((X_77723 < (num(get(i_77702, NM(77), SITE(115980))) - A3_77707)) || less(Value(X_77723), add(get(i_77702, NM(77), SITE(115981)), Value(A3_77707)), 1)) || (X_77723 < (xa_77711 - 10.0))) || (X_77723 > (xb_77712 + 10.0)))) {
continue;
}
(void)({ const Value t175224 = c2_77704; invoke(t175224, NM(31), SITE(115982), nullptr, uint32_t(0)); });
(void)({ const Value t175225 = c2_77704; ({ const Value t175226[] = {f12860(Value(X_77723), K_77701, z_77706), Value((num(f12859(Value(X_77723), K_77701, z_77706)) - 1.5))}; invoke(t175225, NM(180), SITE(115983), t175226, uint32_t(2)); }); });
(void)({ const Value t175227 = c2_77704; ({ const Value t175228[] = {Value((-std::atan((({ Value t175233 = ({ const Value t175229 = get(K_77701, NM(78), SITE(115984)); ({ const Value t175230[] = {Value((X_77723 + 6.0)), z_77706}; invoke(t175229, NM(53), SITE(115985), t175230, uint32_t(2)); }); }); (num(t175233) - num(({ const Value t175231 = get(K_77701, NM(78), SITE(115986)); ({ const Value t175232[] = {Value((X_77723 - 6.0)), z_77706}; invoke(t175231, NM(53), SITE(115987), t175232, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t175227, NM(556), SITE(115988), t175228, uint32_t(1)); }); });
Value P14_77724 = ({ const Value t175234[] = {K_77701, Value(0.0), Value(0.0), Value(m3_77708), get(T4_77703, NM(48), SITE(115989))}; call(G.pen6_2956, undefined, t175234, uint32_t(5)); });
(void)({ const Value t175235 = P14_77724; ({ const Value t175236[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t175237[] = {col_77718}; call(f3_77710, undefined, t175237, uint32_t(1)); })}; invoke(t175235, NM(82), SITE(115990), t175236, uint32_t(5)); }); });
(void)({ const Value t175238 = P14_77724; ({ const Value t175239[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t175240[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_77710, undefined, t175240, uint32_t(1)); }), Value(false)}; invoke(t175238, NM(82), SITE(115991), t175239, uint32_t(6)); }); });
(void)({ const Value t175241 = P14_77724; ({ const Value t175242[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t175243[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_77710, undefined, t175243, uint32_t(1)); })}; invoke(t175241, NM(82), SITE(115992), t175242, uint32_t(5)); }); });
{ double q2_77725 = 0.0;
for (; (q2_77725 < 7.0); (q2_77725 = (q2_77725 + 1.0))) {
(void)({ const Value t175245 = P14_77724; ({ const Value t175246[] = {Value(((-7.0) + (q2_77725 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t175247 = K_77701; ({ const Value t175248[] = {({ const Value t175249 = K_77701; ({ const Value t175250[] = {({ const Value t175251 = L3_77705; ({ const Value t175252[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t175251, NM(267), SITE(115993), t175252, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t175253[] = {K_77701}; call(G.eve3_2965, undefined, t175253, uint32_t(1)); })}; invoke(t175249, NM(234), SITE(115994), t175250, uint32_t(3)); }); })}; invoke(t175247, NM(233), SITE(115995), t175248, uint32_t(1)); }); }), Value(false)}; invoke(t175245, NM(82), SITE(115996), t175246, uint32_t(6)); }); });
} }
for (Walk t175254(listed({Value((-9.0)), Value(7.8)})); t175254.next();) { Value q2_77726 = t175254.now();
(void)({ const Value t175255 = P14_77724; ({ const Value t175256[] = {q2_77726, Value(1.1), Value(1.2), Value(2.2), ({ const Value t175257[] = {({ const Value t175258 = K_77701; ({ const Value t175259[] = {col_77718, G.WHITE23_2945, Value(0.25)}; invoke(t175258, NM(234), SITE(115997), t175259, uint32_t(3)); }); })}; call(f3_77710, undefined, t175257, uint32_t(1)); })}; invoke(t175255, NM(82), SITE(115998), t175256, uint32_t(5)); }); });
}
(void)({ const Value t175260 = P14_77724; ({ const Value t175261[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t175262[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_77710, undefined, t175262, uint32_t(1)); })}; invoke(t175260, NM(82), SITE(115999), t175261, uint32_t(5)); }); });
(void)({ const Value t175263 = P14_77724; ({ const Value t175264[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t175265[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_77710, undefined, t175265, uint32_t(1)); })}; invoke(t175263, NM(82), SITE(116000), t175264, uint32_t(5)); }); });
if ((e_77722 == 0.0)) {
(void)({ const Value t175266[] = {K_77701, ({ const Value t175267 = P14_77724; ({ const Value t175268[] = {Value((num(get(t_77717, NM(114), SITE(116001))) * 9.6))}; invoke(t175267, NM(83), SITE(116002), t175268, uint32_t(1)); }); }), ({ const Value t175269 = P14_77724; ({ const Value t175270[] = {Value(1.6)}; invoke(t175269, NM(241), SITE(116003), t175270, uint32_t(1)); }); }), Value((3.0 * m3_77708)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t175271[] = {K_77701}; call(G.eve3_2965, undefined, t175271, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t175266, uint32_t(6)); });
}
(void)({ const Value t175272 = c2_77704; invoke(t175272, NM(38), SITE(116004), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t175273(listed({Value((-1.0)), Value(1.0)})); t175273.next();) { Value e_77727 = t175273.now();
{
Value X_77728 = ({ Value t175274 = get(i_77702, NM(77), SITE(116005)); add(t175274, Value((num(e_77727) * A3_77707))); }); Value x_77729 = f12860(X_77728, K_77701, z_77706);
if ((less(x_77729, Value((num(get(get(K_77701, NM(82), SITE(116006)), NM(7), SITE(116007))) - (60.0 * m3_77708))), 0) || less(x_77729, add(get(K_77701, NM(300), SITE(116008)), Value((60.0 * m3_77708))), 1))) {
continue;
}
Value P14_77730 = ({ const Value t175275[] = {K_77701, x_77729, add(f12859(X_77728, K_77701, z_77706), Value((2.0 * m3_77708))), Value(m3_77708), get(T4_77703, NM(48), SITE(116009))}; call(G.pen6_2956, undefined, t175275, uint32_t(5)); });
{ double k_77731 = 0.0;
for (; (k_77731 < 14.0); (k_77731 = (k_77731 + 1.0))) {
(void)({ const Value t175277[] = {K_77701, P14_77730, Value(((-26.0) + (k_77731 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t175278 = T4_77703; ({ const Value t175279[] = {Value((70.0 + k_77731))}; invoke(t175278, NM(126), SITE(116010), t175279, uint32_t(1)); }); }))))), ({ Value t175280 = listed({TX(2330), TX(8545), TX(8546)}); element(t175280, Jmod(k_77731, 3.0)); }), ({ const Value t175281[] = {({ Value t175282 = get(i_77702, NM(106), SITE(116011)); add(t175282, Value(k_77731)); }), Value(6.0)}; call(G.mod2_3019, undefined, t175281, uint32_t(2)); })}; call(G.grow2_3006, undefined, t175277, uint32_t(6)); });
} }
}
}
return undefined;
}
// flowerfield 97480
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value K_77975 = c[0]; Value i_77976 = c[1]; Value T4_77977 = c[2]; 
Value P14_77978 = ({ const Value t176004[] = {K_77975, T4_77977}; call(G.at6_3072, undefined, t176004, uint32_t(2)); }); const Value t176005 = K_77975; needObject(t176005); Value c2_77979 = get(t176005, NM(128), SITE(116358)); Value L3_77980 = get(t176005, NM(171), SITE(116359)); Value d_77981 = ({ const Value t176006[] = {K_77975}; call(G.dayOf2_2953, undefined, t176006, uint32_t(1)); }); Value s2_77982 = get(i_77976, NM(106), SITE(116360)); Value now4_77983 = ({ const Value t176007 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8586)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8587)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8588)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8589)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8590)})}); ({ const Value t176008[] = {Value(function(w12892, "", 1, {d_77981}, 2))}; invoke(t176007, NM(355), SITE(116361), t176008, uint32_t(1)); }); }); double W8_77984 = 27.0;
(void)({ const Value t176009 = P14_77978; ({ const Value t176010[] = {listed({listed({Value((-W8_77984)), Value(0.0)}), listed({Value(((-W8_77984) + 4.0)), Value(3.0)}), listed({Value((W8_77984 - 4.0)), Value(3.0)}), listed({Value(W8_77984), Value(0.0)}), listed({Value((W8_77984 + 2.0)), Value((-1.0))}), listed({Value(((-W8_77984) - 2.0)), Value((-1.0))})}), ({ const Value t176011 = K_77975; ({ const Value t176012[] = {({ const Value t176013 = K_77975; ({ const Value t176014[] = {({ const Value t176015 = K_77975; ({ const Value t176016[] = {({ const Value t176017 = L3_77980; ({ const Value t176018[] = {(truthy(now4_77983) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t176017, NM(267), SITE(116362), t176018, uint32_t(1)); }); })}; invoke(t176015, NM(281), SITE(116363), t176016, uint32_t(1)); }); }), get(L3_77980, NM(78), SITE(116364)), Value(0.1)}; invoke(t176013, NM(234), SITE(116365), t176014, uint32_t(3)); }); })}; invoke(t176011, NM(233), SITE(116366), t176012, uint32_t(1)); }); }), Value(false)}; invoke(t176009, NM(245), SITE(116367), t176010, uint32_t(3)); }); });
if (truthy(now4_77983)) {
{
Value q2_77986 = element(now4_77983, 2.0); double a2_77987 = ({ Value t176021 = ({ const Value t176019[] = {d_77981, element(now4_77983, 0.0), add(element(now4_77983, 0.0), Value(9.0))}; call(G.ease_225, undefined, t176019, uint32_t(3)); }); Jmin(Jmin(1.0, num(t176021)), (1.0 - num(({ const Value t176020[] = {d_77981, Value((num(element(now4_77983, 1.0)) - 8.0)), element(now4_77983, 1.0)}; call(G.ease_225, undefined, t176020, uint32_t(3)); })))); });
{ double y_77988 = 0.0;
for (; (y_77988 < 7.0); (y_77988 = (y_77988 + 1.0))) {
{
(void)({ const Value t176023 = c2_77979; invoke(t176023, NM(159), SITE(116368), nullptr, uint32_t(0)); });
{ double e_77989 = 0.0;
for (; (e_77989 < 90.0); (e_77989 = (e_77989 + 1.0))) {
{
double x_77990 = ({ double t176028 = ((-W8_77984) + (({ double t176027 = ((W8_77984 * 2.0) - (y_77988 * 1.1)); (t176027 * num(({ double t176026 = e_77989; add(Value(t176026), ({ const Value t176025[] = {s2_77982, Value(e_77989), Value(y_77988)}; call(G.hash_226, undefined, t176025, uint32_t(3)); })); }))); }) / 90.0)); (t176028 + (y_77988 * 0.55)); }); double yy_77991 = ({ double t176030 = ((-0.9) + (y_77988 * 0.62)); (t176030 + (0.2 * num(({ const Value t176029[] = {s2_77982, Value(e_77989), Value((y_77988 + 9.0))}; call(G.hash_226, undefined, t176029, uint32_t(3)); })))); }); double R3_77992 = Jmax(1.0, ({ double t176031 = (0.26 - (0.018 * y_77988)); (t176031 * num(get(P14_77978, NM(235), SITE(116369)))); }));
(void)({ const Value t176032 = c2_77979; ({ const Value t176033[] = {add(({ const Value t176034 = P14_77978; ({ const Value t176035[] = {Value(x_77990)}; invoke(t176034, NM(83), SITE(116370), t176035, uint32_t(1)); }); }), Value(R3_77992)), ({ const Value t176036 = P14_77978; ({ const Value t176037[] = {Value(yy_77991)}; invoke(t176036, NM(241), SITE(116371), t176037, uint32_t(1)); }); })}; invoke(t176032, NM(166), SITE(116372), t176033, uint32_t(2)); }); });
(void)({ const Value t176038 = c2_77979; ({ const Value t176039[] = {({ const Value t176040 = P14_77978; ({ const Value t176041[] = {Value(x_77990)}; invoke(t176040, NM(83), SITE(116373), t176041, uint32_t(1)); }); }), ({ const Value t176042 = P14_77978; ({ const Value t176043[] = {Value(yy_77991)}; invoke(t176042, NM(241), SITE(116374), t176043, uint32_t(1)); }); }), Value(R3_77992), Value(0.0), Value(G.TAU53_2944)}; invoke(t176038, NM(175), SITE(116375), t176039, uint32_t(5)); }); });
}
} }
(void)({ const Value t176052 = ({ const Value t176044 = K_77975; ({ const Value t176045[] = {({ const Value t176046 = K_77975; ({ const Value t176047[] = {({ const Value t176048 = L3_77980; ({ const Value t176049[] = {({ const Value t176050 = K_77975; ({ const Value t176051[] = {q2_77986, (truthy(double(i32(y_77988) & i32(1.0))) ? G.BLACK20_2948 : G.WHITE23_2945), Value(0.08)}; invoke(t176050, NM(234), SITE(116376), t176051, uint32_t(3)); }); })}; invoke(t176048, NM(267), SITE(116377), t176049, uint32_t(1)); }); }), get(L3_77980, NM(78), SITE(116378)), Value(0.12)}; invoke(t176046, NM(234), SITE(116379), t176047, uint32_t(3)); }); }), Value(a2_77987)}; invoke(t176044, NM(233), SITE(116380), t176045, uint32_t(2)); }); }); set(c2_77979, NM(25), t176052, SITE(116381)); t176052; });
(void)({ const Value t176053 = c2_77979; invoke(t176053, NM(161), SITE(116382), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t176054 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3595(K_77975, P14_77978, (W8_77984 - 1.0), 2.8, t176054, element(now4_77983, 3.0), undefined); });
}
}
if (truthy(({ const Value t176055 = now4_77983; !truthy(t176055) ? t176055 : Value(less(get(L3_77980, NM(263), SITE(116383)), Value(0.4), 1)); }))) {
(void)({ const Value t176056[] = {K_77975, get(i_77976, NM(77), SITE(116384)), Value((num(get(i_77976, NM(108), SITE(116385))) - 1.0)), Value(4.0), s2_77982, Value(30.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3074, undefined, t176056, uint32_t(7)); });
}
return undefined;
}
// fishmarket 97591
Value w12901(const Call& c) { Globals& G = *now_; (void)c;     Value K_78055 = c[0]; Value i_78056 = c[1]; Value T4_78057 = c[2]; 
Value P14_78058 = ({ const Value t176280[] = {K_78055, T4_78057}; call(G.at6_3072, undefined, t176280, uint32_t(2)); }); Value f3_78059 = ({ const Value t176281[] = {K_78055}; call(G.near6_2238, undefined, t176281, uint32_t(1)); }); Value s2_78060 = get(i_78056, NM(106), SITE(116522)); Value t_78061 = ({ const Value t176282[] = {K_78055}; call(G.hourOf_2954, undefined, t176282, uint32_t(1)); });
(void)({ const Value t176283 = P14_78058; ({ const Value t176284[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t176285[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_78059, undefined, t176285, uint32_t(1)); })}; invoke(t176283, NM(82), SITE(116523), t176284, uint32_t(5)); }); });
(void)({ const Value t176286 = P14_78058; ({ const Value t176287[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t176288 = K_78055; ({ const Value t176289[] = {({ const Value t176290 = K_78055; ({ const Value t176291[] = {({ const Value t176292 = get(K_78055, NM(171), SITE(116524)); ({ const Value t176293[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t176292, NM(267), SITE(116525), t176293, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t176294[] = {K_78055}; call(G.eve3_2965, undefined, t176294, uint32_t(1)); }))))}; invoke(t176290, NM(234), SITE(116526), t176291, uint32_t(3)); }); })}; invoke(t176288, NM(233), SITE(116527), t176289, uint32_t(1)); }); })}; invoke(t176286, NM(82), SITE(116528), t176287, uint32_t(5)); }); });
(void)({ const Value t176295 = P14_78058; ({ const Value t176296[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t176297[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_78059, undefined, t176297, uint32_t(1)); })}; invoke(t176295, NM(245), SITE(116529), t176296, uint32_t(2)); }); });
(void)({ const Value t176298 = P14_78058; ({ const Value t176299[] = {TX(8596), Value(0.0), Value(4.25), Value(1.05), ({ const Value t176300[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_78059, undefined, t176300, uint32_t(1)); })}; invoke(t176298, NM(37), SITE(116530), t176299, uint32_t(5)); }); });
{ double e_78062 = 0.0;
for (; (e_78062 < 14.0); (e_78062 = (e_78062 + 1.0))) {
{
double a2_78063 = ((-13.0) + (e_78062 * 1.9));
(void)({ const Value t176302 = P14_78058; ({ const Value t176303[] = {Value(a2_78063), Value(0.0), Value(1.5), Value(0.5), ({ const Value t176304[] = {({ Value t176305 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t176305, double(i32(e_78062) & i32(1.0))); })}; call(f3_78059, undefined, t176304, uint32_t(1)); })}; invoke(t176302, NM(82), SITE(116531), t176303, uint32_t(5)); }); });
(void)({ const Value t176306 = P14_78058; ({ const Value t176307[] = {listed({listed({listed({Value((a2_78063 + 0.2)), Value(0.55)}), listed({Value((a2_78063 + 1.2)), Value(0.6)})})}), ({ const Value t176308[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_78059, undefined, t176308, uint32_t(1)); }), Value(1.6)}; invoke(t176306, NM(246), SITE(116532), t176307, uint32_t(3)); }); });
}
} }
if ((less(t_78061, Value(3.0), 1) && less(t_78061, Value(13.0), 0))) {
(void)({ const Value t176309[] = {K_78055, get(i_78056, NM(77), SITE(116533)), Value((num(get(i_78056, NM(108), SITE(116534))) - 0.6)), Value(5.0), s2_78060, Value(22.0), made(SHAPE(1913), {Value(1.0), TX(8597), TX(8059)})}; call(G.crowd_3074, undefined, t176309, uint32_t(7)); });
}
(void)({ const Value t176310[] = {K_78055, add(get(i_78056, NM(77), SITE(116535)), Value(19.0)), Value((num(get(i_78056, NM(108), SITE(116536))) - 2.0)), TX(2346), Value((-1.0)), s2_78060}; call(G.park3_3075, undefined, t176310, uint32_t(6)); });
{ double e_78064 = 0.0;
for (; (e_78064 < 4.0); (e_78064 = (e_78064 + 1.0))) {
(void)G.goes_3076;
} }
(void)({ const Value t176312[] = {K_78055, P14_78058, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8598), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(528), {Value(0.8)})}; call(G.plate3_2971, undefined, t176312, uint32_t(9)); });
return undefined;
}
// function 97698
Value w12910(const Call& c) { (void)c;   const double w_78128 = num(c.fn->held_()[0]);  Value __78131 = c[0]; Value e_78132 = c[1]; 
return listed({listed({Value((((-w_78128) / 2.0) + ((num(e_78132) * w_78128) / 5.0))), Value(0.4)}), listed({Value((((-w_78128) / 2.0) + ((num(e_78132) * w_78128) / 5.0))), Value(3.8)})});
}
// tetra 97905
Value w12928(const Call& c) { (void)c;     Value P14_78262 = c[0]; Value a2_78263 = c[1]; Value b_78264 = c[2]; Value q2_78265 = c[3]; Value t176975 = c[4]; if (t176975.undef()) t176975 = Value(1.0); Value k_78266 = t176975; 
(void)({ const Value t176976 = P14_78262; ({ const Value t176977[] = {listed({listed({Value((num(a2_78263) - (1.0 * num(k_78266)))), b_78264}), listed({Value((num(a2_78263) - (0.55 * num(k_78266)))), add(b_78264, Value((0.15 * num(k_78266))))}), listed({Value((num(a2_78263) - (0.25 * num(k_78266)))), add(b_78264, Value((0.8 * num(k_78266))))}), listed({Value((num(a2_78263) - (0.28 * num(k_78266)))), add(b_78264, Value((1.6 * num(k_78266))))}), listed({add(a2_78263, Value((0.28 * num(k_78266)))), add(b_78264, Value((1.6 * num(k_78266))))}), listed({add(a2_78263, Value((0.25 * num(k_78266)))), add(b_78264, Value((0.8 * num(k_78266))))}), listed({add(a2_78263, Value((0.55 * num(k_78266)))), add(b_78264, Value((0.15 * num(k_78266))))}), listed({add(a2_78263, Value((1.0 * num(k_78266)))), b_78264}), listed({add(a2_78263, Value((0.8 * num(k_78266)))), Value((num(b_78264) - (0.4 * num(k_78266))))}), listed({a2_78263, add(b_78264, Value((0.1 * num(k_78266))))}), listed({Value((num(a2_78263) - (0.8 * num(k_78266)))), Value((num(b_78264) - (0.4 * num(k_78266))))})}), q2_78265}; invoke(t176976, NM(245), SITE(116858), t176977, uint32_t(2)); }); });
return undefined;
}
// band2 97997
Value w12939(const Call& c) { (void)c;     Value K_78335 = c[0]; Value a2_78336 = c[1]; Value b_78337 = c[2]; Value z_78338 = c[3]; Value h0_78339 = c[4]; Value h1_78340 = c[5]; Value col_78341 = c[6]; 
const Value t177102 = K_78335; needObject(t177102); Value c2_78342 = get(t177102, NM(128), SITE(116931)); Value PX_78343 = get(t177102, NM(296), SITE(116932)); Value PY_78344 = get(t177102, NM(297), SITE(116933)); Value world_78345 = get(t177102, NM(119), SITE(116934));
(void)({ const Value t177103 = c2_78342; invoke(t177103, NM(159), SITE(116935), nullptr, uint32_t(0)); });
{ Value X_78346 = a2_78336;
for (; less(X_78346, b_78337, 2); (void)(X_78346 = add(X_78346, Value(10.0)))) {
(void)({ const Value t177105 = c2_78342; ({ const Value t177106[] = {({ const Value t177107[] = {X_78346, z_78338}; call(PX_78343, undefined, t177107, uint32_t(2)); }), ({ const Value t177108[] = {add(({ const Value t177109 = world_78345; ({ const Value t177110[] = {X_78346}; invoke(t177109, NM(40), SITE(116936), t177110, uint32_t(1)); }); }), h1_78340), z_78338}; call(PY_78344, undefined, t177108, uint32_t(2)); })}; invoke(t177105, NM(165), SITE(116937), t177106, uint32_t(2)); }); });
} }
(void)({ const Value t177111 = c2_78342; ({ const Value t177112[] = {({ const Value t177113[] = {b_78337, z_78338}; call(PX_78343, undefined, t177113, uint32_t(2)); }), ({ const Value t177114[] = {add(({ const Value t177115 = world_78345; ({ const Value t177116[] = {b_78337}; invoke(t177115, NM(40), SITE(116938), t177116, uint32_t(1)); }); }), h1_78340), z_78338}; call(PY_78344, undefined, t177114, uint32_t(2)); })}; invoke(t177111, NM(165), SITE(116939), t177112, uint32_t(2)); }); });
{ Value X_78347 = b_78337;
for (; less(X_78347, a2_78336, 3); (void)(X_78347 = Value((num(X_78347) - 10.0)))) {
(void)({ const Value t177118 = c2_78342; ({ const Value t177119[] = {({ const Value t177120[] = {X_78347, z_78338}; call(PX_78343, undefined, t177120, uint32_t(2)); }), ({ const Value t177121[] = {add(({ const Value t177122 = world_78345; ({ const Value t177123[] = {X_78347}; invoke(t177122, NM(40), SITE(116940), t177123, uint32_t(1)); }); }), h0_78339), z_78338}; call(PY_78344, undefined, t177121, uint32_t(2)); })}; invoke(t177118, NM(165), SITE(116941), t177119, uint32_t(2)); }); });
} }
(void)({ const Value t177124 = c2_78342; ({ const Value t177125[] = {({ const Value t177126[] = {a2_78336, z_78338}; call(PX_78343, undefined, t177126, uint32_t(2)); }), ({ const Value t177127[] = {add(({ const Value t177128 = world_78345; ({ const Value t177129[] = {a2_78336}; invoke(t177128, NM(40), SITE(116942), t177129, uint32_t(1)); }); }), h0_78339), z_78338}; call(PY_78344, undefined, t177127, uint32_t(2)); })}; invoke(t177124, NM(165), SITE(116943), t177125, uint32_t(2)); }); });
(void)({ const Value t177130 = c2_78342; invoke(t177130, NM(164), SITE(116944), nullptr, uint32_t(0)); });
(void)({ const Value t177131 = col_78341; set(c2_78342, NM(25), t177131, SITE(116945)); t177131; });
(void)({ const Value t177132 = c2_78342; invoke(t177132, NM(161), SITE(116946), nullptr, uint32_t(0)); });
return undefined;
}
// true 100375
Value w13147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79428 = c[0]; 
if (({ Value t179903 = get(get(self, NM(4), SITE(118478)), NM(437), SITE(118479)); !equal(t179903, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(118480)), NM(437), SITE(118481));
}
Value c2_79429 = ({ const Value t179904 = get(self, NM(4), SITE(118482)); ({ const Value t179905[] = {s2_79428}; invoke(t179904, NM(87), SITE(118483), t179905, uint32_t(1)); }); });
return element(({ const Value t179906 = c2_79429; ({ const Value t179907[] = {Value((num(s2_79428) - num(get(c2_79429, NM(98), SITE(118484)))))}; invoke(t179906, NM(438), SITE(118485), t179907, uint32_t(1)); }); }), 1.0);
}
// function 102771
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80145 = c[0]; Value q2_80146 = c[1]; 
return add(add(a2_80145, ({ const Value t180982 = element(G.NARROW_3314, q2_80146); !t180982.none() ? t180982 : Value(4.0); })), Value(1.4));
}
// hut8 104286
double f13441(Value a2_81143, double d_81144, double i_81145, Value o_81146, Value h4_81082, Value K_81068, Value WALLS_81077, Value n3_81072, bool L3_81073, Value PAINTS2_81078, Value near13_81070) { if (missing(o_81146)) o_81146 = Value(object()); 
double w_81147 = (5.4 + (2.4 * num(({ const Value t183457[] = {Value(i_81145), Value(1.0)}; call(h4_81082, undefined, t183457, uint32_t(2)); })))); double y_81148 = (2.75 + (0.5 * num(({ const Value t183458[] = {Value(i_81145), Value(2.0)}; call(h4_81082, undefined, t183458, uint32_t(2)); }))));
(void)({ const Value t183459 = K_81068; ({ const Value t183460[] = {a2_81143, Value(d_81144), Value(w_81147), Value(y_81148), element(WALLS_81077, Jmod(((((num(n3_81072) * 2.0) + i_81145) + (L3_81073 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_81078, Jmod(num(add(add(n3_81072, Value((i_81145 * 2.0))), Value(10.0))), 5.0)), o_81146}; invoke(t183459, NM(1414), SITE(120491), t183460, uint32_t(7)); }); });
if (truthy(({ const Value t183461 = get(o_81146, NM(125), SITE(120492)); !truthy(t183461) ? t183461 : Value(less(near13_81070, Value(0.2), 1)); }))) {
(void)f13440(a2_81143, w_81147, d_81144, (y_81148 + 0.1), get(o_81146, NM(125), SITE(120493)), h4_81082, near13_81070, K_81068);
}
return w_81147;
}
// japan 105470
Value w13482(const Call& c) { (void)c;     Value R3_81334 = c[0]; 
return (truthy(get(R3_81334, NM(1570), SITE(120772))) ? ({ Arr* t183877 = array(4); spread(t183877, (truthy(get(R3_81334, NM(99), SITE(120771))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t183877->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t183877->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t183877->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t183877}; }) : null);
}
// see3 105598
Value f13499(Value q2_81396, Box* see3_81391, Box* W8_81390) { 
if (truthy(get(q2_81396, NM(208), SITE(120887)))) {
return ({ const Value t184049 = get(q2_81396, NM(208), SITE(120888)); ({ const Value t184050[] = {see3_81391->v}; invoke(t184049, NM(21), SITE(120889), t184050, uint32_t(1)); }); });
}
for (Walk t184051(q2_81396); t184051.next();) { Value p_81397 = t184051.now();
(void)(W8_81390->v = Value(({ Value t184052 = W8_81390->v; double t184053 = (std::fabs(num(element(p_81397, 0.0))) * 2.2); Jmax(Jmax(num(t184052), t184053), (num(element(p_81397, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w13499(const Call& c) { (void)c; Box* see3_81391 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W8_81390 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f13499(c[0], see3_81391, W8_81390)); }
// function 105734
Value w13516(const Call& c) { (void)c;   Box* k_81527 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_81528 = c[0]; 
(void)(k_81527->v = made(SHAPE(1968), {get(K_81528, NM(275), SITE(121054)), get(K_81528, NM(278), SITE(121055)), get(K_81528, NM(1374), SITE(121056)), get(K_81528, NM(276), SITE(121057)), get(K_81528, NM(280), SITE(121058))}));
return Value(1.0);
}
// field 105968
Value w13560(const Call& c) { (void)c; Value self = c.self;    Value f3_81730 = c[0]; Value u_81731 = c[1]; Value t184573 = c[2]; if (t184573.undef()) t184573 = Value(0.0); Value d_81732 = t184573; 
return Value(function(w13561, "ARC", 2, {}, 2));
}
// function 106350
Value w13655(const Call& c) { (void)c;   const Value clip2_82262 = c.fn->held_()[0]; const Value side7_82266 = c.fn->held_()[1]; const Value z0_82273 = c.fn->held_()[2]; const Value k_82255 = c.fn->held_()[3];  Value f3_82274 = c[0]; 
Value z2_82275 = (truthy(clip2_82262) ? ({ const Value t185360[] = {side7_82266, get(f3_82274, NM(77), SITE(121656)), z0_82273}; call(clip2_82262, undefined, t185360, uint32_t(3)); }) : z0_82273); Value shut3_82276 = ({ const Value t185363 = clip2_82262; !truthy(t185363) ? t185363 : ({ const Value t185361 = get(get(k_82255, NM(1302), SITE(121657)), NM(3039), SITE(121658)); ({ const Value t185362[] = {Value(function(w13656, "", 1, {f3_82274}, 2))}; invoke(t185361, NM(55), SITE(121659), t185362, uint32_t(1)); }); }); });
return Value((less(side7_82266, Value(0.0), 0) ? ({ double t185364 = (30.0 - num(z2_82275)); Jmin(t185364, (truthy(shut3_82276) ? (-8.6) : (-num(get(f3_82274, NM(1665), SITE(121660)))))); }) : ({ double t185365 = (num(add(get(f3_82274, NM(1678), SITE(121661)), z2_82275)) - 35.6); Jmax(t185365, num((truthy(shut3_82276) ? add(get(f3_82274, NM(1678), SITE(121662)), Value(1.6)) : get(f3_82274, NM(1666), SITE(121663))))); })));
}
// function 107528
Value w13824(const Call& c) { (void)c;     Value a2_83060 = c[0]; Value b_83061 = c[1]; 
return Value((num(a2_83060) - num(b_83061)));
}
// clamp13 108623
Value w13875(const Call& c) { (void)c;     Value x_83142 = c[0]; Value t186656 = c[1]; if (t186656.undef()) t186656 = Value(0.0); Value a2_83143 = t186656; Value t186657 = c[2]; if (t186657.undef()) t186657 = Value(1.0); Value b_83144 = t186657; 
return (less(x_83142, a2_83143, 0) ? a2_83143 : (less(x_83142, b_83144, 1) ? b_83144 : x_83142));
}
// dim8 108938
Value w13895(const Call& c) { (void)c;     Value c2_83265 = c[0]; Value f3_83266 = c[1]; 
return listed({Value((num(element(c2_83265, 0.0)) * num(f3_83266))), Value((num(element(c2_83265, 1.0)) * num(f3_83266))), Value((num(element(c2_83265, 2.0)) * num(f3_83266)))});
}
// free 109968
Value w13914(const Call& c) { (void)c;      
return undefined;
}
// function 110720
Value w13991(const Call& c) { (void)c;     Value i_83695 = c[0]; 
return Value((equal(get(i_83695, NM(56), SITE(124049)), TX(40)) || (equal(get(i_83695, NM(56), SITE(124050)), TX(41)) && ({ Value t188227 = get(i_83695, NM(106), SITE(124051)); !equal(t188227, ({ 0.0; undefined; })); }))));
}
// function 110721
Value w13995(const Call& c) { (void)c;   const Value s2_83698 = c.fn->held_()[0];  Value i_83699 = c[0]; 
return Value((less(s2_83698, get(i_83699, NM(77), SITE(124056)), 1) && less(s2_83698, get(i_83699, NM(75), SITE(124057)), 0)));
}
// function 111491
Value w14152(const Call& c) { (void)c;     Value i_84511 = c[0]; 
return Value((equal(get(i_84511, NM(56), SITE(125252)), TX(52)) && !truthy(get(i_84511, NM(94), SITE(125253)))));
}
// quad2 111868
Value f14194(Value a2_84806, Value b_84807, Value d_84808, Value e_84809, double k_84810, Value L3_84779, Value pt_84788, Value C5_84785, Value W8_84789) { 
return ({ const Value t190241 = L3_84779; ({ const Value t190242[] = {({ Arr* t190243 = array(1); spread(t190243, a2_84806); const Value t190243r = call(pt_84788, undefined, t190243->a, uint32_t(t190243->n)); keep(t190243); t190243r; }), ({ Arr* t190244 = array(1); spread(t190244, b_84807); const Value t190244r = call(pt_84788, undefined, t190244->a, uint32_t(t190244->n)); keep(t190244); t190244r; }), ({ Arr* t190245 = array(1); spread(t190245, d_84808); const Value t190245r = call(pt_84788, undefined, t190245->a, uint32_t(t190245->n)); keep(t190245); t190245r; }), ({ Arr* t190246 = array(1); spread(t190246, e_84809); const Value t190246r = call(pt_84788, undefined, t190246->a, uint32_t(t190246->n)); keep(t190246); t190246r; }), ({ const Value t190247 = C5_84785; ({ const Value t190248[] = {Value(function(w14195, "", 1, {Value(k_84810)}, 2))}; invoke(t190247, NM(16), SITE(126184), t190248, uint32_t(1)); }); }), Value(0.0), ({ Arr* t190249 = array(1); spread(t190249, a2_84806); const Value t190249r = call(W8_84789, undefined, t190249->a, uint32_t(t190249->n)); keep(t190249); t190249r; }), ({ Arr* t190250 = array(1); spread(t190250, b_84807); const Value t190250r = call(W8_84789, undefined, t190250->a, uint32_t(t190250->n)); keep(t190250); t190250r; }), ({ Arr* t190251 = array(1); spread(t190251, d_84808); const Value t190251r = call(W8_84789, undefined, t190251->a, uint32_t(t190251->n)); keep(t190251); t190251r; }), ({ Arr* t190252 = array(1); spread(t190252, e_84809); const Value t190252r = call(W8_84789, undefined, t190252->a, uint32_t(t190252->n)); keep(t190252); t190252r; })}; invoke(t190241, NM(1626), SITE(126185), t190242, uint32_t(10)); }); });
}
// ears2 114015
Value w14332(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85522 = c[0]; Value x_85523 = c[1]; Value y_85524 = c[2]; Value t191793 = c[3]; if (t191793.undef()) t191793 = Value(17.0); Value w_85525 = t191793; Value t191794 = c[4]; if (t191794.undef()) t191794 = Value(12.0); Value h4_85526 = t191794; Value t191795 = c[5]; if (t191795.undef()) t191795 = TX(2510); Value col_85527 = t191795; Value t191796 = c[6]; if (t191796.undef()) t191796 = Value(false); Value back5_85528 = t191796; 
(void)({ const Value t191797 = P14_85522; ({ const Value t191798[] = {glue({TX(1643), Value((num(x_85523) - 5.0)), TX(1), Value((num(y_85524) - (num(h4_85526) * 0.4))), TX(2502), add(x_85523, Value(5.0)), TX(1), Value((num(y_85524) - (num(h4_85526) * 0.1)))}), Value(3.4), TX(2510), Value(1.0)}; invoke(t191797, NM(1805), SITE(127535), t191798, uint32_t(4)); }); });
Value d_85529 = ({ const Value t191799[] = {listed({add(x_85523, Value(2.0)), Value((num(y_85524) - (num(h4_85526) / 2.0))), Value(4.0)}), listed({add(x_85523, w_85525), Value(((num(y_85524) - (num(h4_85526) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_85523, w_85525)) - 1.0)), add(y_85524, Value((num(h4_85526) / 2.0))), Value(4.0)}), listed({add(x_85523, Value(2.0)), Value((num(add(y_85524, Value((num(h4_85526) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3627, undefined, t191799, uint32_t(4)); });
(void)({ const Value t191800 = P14_85522; ({ const Value t191801[] = {d_85529, col_85527}; invoke(t191800, NM(96), SITE(127536), t191801, uint32_t(2)); }); });
(void)({ const Value t191802 = P14_85522; ({ const Value t191803[] = {d_85529, Value((num(y_85524) - (num(h4_85526) / 2.0))), add(y_85524, Value((num(h4_85526) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t191802, NM(1806), SITE(127537), t191803, uint32_t(4)); }); });
if (truthy(back5_85528)) {
(void)({ const Value t191804 = P14_85522; ({ const Value t191805[] = {({ const Value t191806[] = {listed({add(x_85523, Value(4.0)), Value(((num(y_85524) - (num(h4_85526) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_85523, w_85525)) - 2.0)), Value(((num(y_85524) - (num(h4_85526) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_85523, w_85525)) - 3.0)), Value((num(add(y_85524, Value((num(h4_85526) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_85523, Value(4.0)), Value((num(add(y_85524, Value((num(h4_85526) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3627, undefined, t191806, uint32_t(4)); }), Value((num(y_85524) - (num(h4_85526) / 2.0))), add(y_85524, Value((num(h4_85526) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t191804, NM(1806), SITE(127538), t191805, uint32_t(4)); }); });
}
return undefined;
}
// dash 120982
Value w14773(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86939 = c[0]; 
Value HIDE2_86940 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_86942 = ({ const Value t201239[] = {TX(10021)}; call(G.s_3757, undefined, t201239, uint32_t(1)); });
(void)({ const Value t201240 = P14_86939; ({ const Value t201241[] = {T4_86942, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t201240, NM(181), SITE(130581), t201241, uint32_t(2)); }); });
(void)({ const Value t201242 = P14_86939; ({ const Value t201243[] = {T4_86942, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t201242, NM(236), SITE(130582), t201243, uint32_t(4)); }); });
Value Q2_86943 = ({ const Value t201244[] = {TX(10022)}; call(G.s_3757, undefined, t201244, uint32_t(1)); });
(void)({ const Value t201245 = P14_86939; ({ const Value t201246[] = {Q2_86943, HIDE2_86940}; invoke(t201245, NM(181), SITE(130583), t201246, uint32_t(2)); }); });
(void)({ const Value t201247 = P14_86939; ({ const Value t201248[] = {Q2_86943, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.55), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t201247, NM(236), SITE(130584), t201248, uint32_t(4)); }); });
(void)({ const Value t201249 = P14_86939; ({ const Value t201250[] = {({ const Value t201251[] = {TX(10023)}; call(G.s_3757, undefined, t201251, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t201249, NM(183), SITE(130585), t201250, uint32_t(4)); }); });
Value Z6_86944 = ({ const Value t201252[] = {TX(10024)}; call(G.s_3757, undefined, t201252, uint32_t(1)); });
(void)({ const Value t201253 = P14_86939; ({ const Value t201254[] = {Z6_86944, HIDE2_86940}; invoke(t201253, NM(181), SITE(130586), t201254, uint32_t(2)); }); });
(void)({ const Value t201255 = P14_86939; ({ const Value t201256[] = {Z6_86944, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t201255, NM(236), SITE(130587), t201256, uint32_t(4)); }); });
Value Y_86945 = ({ const Value t201257[] = {TX(10025)}; call(G.s_3757, undefined, t201257, uint32_t(1)); });
(void)({ const Value t201258 = P14_86939; ({ const Value t201259[] = {Y_86945, TX(2549)}; invoke(t201258, NM(181), SITE(130588), t201259, uint32_t(2)); }); });
(void)({ const Value t201260 = P14_86939; ({ const Value t201261[] = {Y_86945, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t201260, NM(236), SITE(130589), t201261, uint32_t(4)); }); });
(void)({ const Value t201262 = P14_86939; ({ const Value t201263[] = {({ const Value t201264[] = {TX(10026)}; call(G.s_3757, undefined, t201264, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201262, NM(181), SITE(130590), t201263, uint32_t(2)); }); });
(void)({ const Value t201265 = P14_86939; ({ const Value t201266[] = {({ const Value t201267[] = {TX(10027)}; call(G.s_3757, undefined, t201267, uint32_t(1)); }), HIDE2_86940, Value(0.85)}; invoke(t201265, NM(181), SITE(130591), t201266, uint32_t(3)); }); });
(void)({ const Value t201268 = P14_86939; ({ const Value t201269[] = {({ const Value t201270[] = {TX(10028)}; call(G.s_3757, undefined, t201270, uint32_t(1)); }), TX(1424)}; invoke(t201268, NM(181), SITE(130592), t201269, uint32_t(2)); }); });
{ double q2_86953 = 0.0;
for (; (q2_86953 < 14.0); (q2_86953 = (q2_86953 + 1.0))) {
{ double k_86954 = 0.0;
for (; (k_86954 < 4.0); (k_86954 = (k_86954 + 1.0))) {
{
double x_86955 = (57.2 + (q2_86953 * 1.9)); double y_86956 = ({ double t201274 = ({ double t201273 = ((-25.2) - (k_86954 * 1.9)); (t201273 - (Jmod(q2_86953, 2.0) * 0.95)); }); (t201274 + (q2_86953 * 0.05)); });
if (((y_86956 > (-30.8)) && (x_86955 < 69.6))) {
(void)({ const Value t201275 = P14_86939; ({ const Value t201276[] = {({ const Value t201277[] = {Value(x_86955), Value(y_86956), Value(0.85)}; call(G.ring3_3760, undefined, t201277, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t201275, NM(183), SITE(130593), t201276, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t201278 = P14_86939; ({ const Value t201279[] = {({ const Value t201280[] = {TX(10029)}; call(G.s_3757, undefined, t201280, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t201278, NM(181), SITE(130594), t201279, uint32_t(2)); }); });
(void)f14774(47.6, (-29.6), 6.6, P14_86939);
(void)f14774(75.6, (-27.6), 5.0, P14_86939);
(void)f14774((-43.0), (-31.6), 6.4, P14_86939);
for (Walk t201281(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t201281.next();) { const Value t201282 = listOf(t201281.now()); Value x_86957 = element(t201282, 0.0); Value y_86958 = element(t201282, 1.0); Value w_86959 = element(t201282, 2.0);
{
(void)({ const Value t201283 = P14_86939; ({ const Value t201284[] = {({ const Value t201285[] = {x_86957, y_86958, w_86959, Value(6.2), Value(2.4)}; call(G.box5_3761, undefined, t201285, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201283, NM(181), SITE(130595), t201284, uint32_t(2)); }); });
(void)({ const Value t201286 = P14_86939; ({ const Value t201287[] = {({ const Value t201288[] = {x_86957, y_86958, w_86959, Value(6.2), Value(2.4)}; call(G.box5_3761, undefined, t201288, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201286, NM(183), SITE(130596), t201287, uint32_t(4)); }); });
(void)({ const Value t201289 = P14_86939; ({ const Value t201290[] = {({ const Value t201291[] = {x_86957, y_86958, Value((num(w_86959) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_3761, undefined, t201291, uint32_t(5)); }), TX(1424)}; invoke(t201289, NM(181), SITE(130597), t201290, uint32_t(2)); }); });
(void)({ const Value t201292 = P14_86939; ({ const Value t201293[] = {glue({TX(1643), x_86957, TX(1), Value((num(y_86958) - 1.9)), TX(10030)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t201292, NM(183), SITE(130598), t201293, uint32_t(4)); }); });
for (Walk t201294(listed({Value((-1.0)), Value(1.0)})); t201294.next();) { Value k_86960 = t201294.now();
{
(void)({ const Value t201295 = P14_86939; ({ const Value t201296[] = {({ const Value t201297[] = {add(x_86957, Value((num(k_86960) * ((num(w_86959) / 2.0) - 3.0)))), y_86958, Value(2.6)}; call(G.ring3_3760, undefined, t201297, uint32_t(3)); }), TX(2549)}; invoke(t201295, NM(181), SITE(130599), t201296, uint32_t(2)); }); });
(void)({ const Value t201298 = P14_86939; ({ const Value t201299[] = {({ const Value t201300[] = {add(x_86957, Value((num(k_86960) * ((num(w_86959) / 2.0) - 3.0)))), y_86958, Value(1.9)}; call(G.ring3_3760, undefined, t201300, uint32_t(3)); }), TX(1424)}; invoke(t201298, NM(181), SITE(130600), t201299, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t201301 = P14_86939; ({ const Value t201302[] = {({ const Value t201303[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3761, undefined, t201303, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201301, NM(181), SITE(130601), t201302, uint32_t(2)); }); });
(void)({ const Value t201304 = P14_86939; ({ const Value t201305[] = {({ const Value t201306[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3761, undefined, t201306, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201304, NM(183), SITE(130602), t201305, uint32_t(4)); }); });
for (Walk t201307(listed({Value(58.0), Value(82.0)})); t201307.next();) { Value x_86961 = t201307.now();
{
(void)({ const Value t201308 = P14_86939; ({ const Value t201309[] = {({ const Value t201310[] = {x_86961, Value((-47.0)), Value(2.3)}; call(G.ring3_3760, undefined, t201310, uint32_t(3)); }), TX(2549)}; invoke(t201308, NM(181), SITE(130603), t201309, uint32_t(2)); }); });
(void)({ const Value t201311 = P14_86939; ({ const Value t201312[] = {({ const Value t201313[] = {x_86961, Value((-47.0)), Value(1.6)}; call(G.ring3_3760, undefined, t201313, uint32_t(3)); }), TX(1424)}; invoke(t201311, NM(181), SITE(130604), t201312, uint32_t(2)); }); });
}
}
for (Walk t201314(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t201314.next();) { Value x_86962 = t201314.now();
(void)({ const Value t201315 = P14_86939; ({ const Value t201316[] = {glue({TX(1643), Value((num(x_86962) - 1.0)), TX(10031)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t201315, NM(183), SITE(130605), t201316, uint32_t(4)); }); });
}
Value H6_86946 = ({ const Value t201317[] = {TX(10032)}; call(G.m_3758, undefined, t201317, uint32_t(1)); });
(void)({ const Value t201318 = P14_86939; ({ const Value t201319[] = {H6_86946, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201318, NM(181), SITE(130606), t201319, uint32_t(2)); }); });
(void)({ const Value t201320 = P14_86939; ({ const Value t201321[] = {H6_86946, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t201320, NM(236), SITE(130607), t201321, uint32_t(4)); }); });
(void)({ const Value t201322 = P14_86939; ({ const Value t201323[] = {({ const Value t201324[] = {TX(10033)}; call(G.s_3757, undefined, t201324, uint32_t(1)); }), Value(0.8), HIDE2_86940, Value(0.9)}; invoke(t201322, NM(1805), SITE(130608), t201323, uint32_t(4)); }); });
Value I2_86947 = ({ const Value t201325[] = {TX(10034)}; call(G.s_3757, undefined, t201325, uint32_t(1)); });
(void)({ const Value t201326 = P14_86939; ({ const Value t201327[] = {I2_86947, TX(1424)}; invoke(t201326, NM(96), SITE(130609), t201327, uint32_t(2)); }); });
(void)({ const Value t201328 = P14_86939; ({ const Value t201329[] = {({ const Value t201330[] = {TX(10035)}; call(G.s_3757, undefined, t201330, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t201328, NM(96), SITE(130610), t201329, uint32_t(2)); }); });
(void)({ const Value t201331 = P14_86939; ({ const Value t201332[] = {({ const Value t201333[] = {TX(10035)}; call(G.s_3757, undefined, t201333, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t201331, NM(1806), SITE(130611), t201332, uint32_t(4)); }); });
(void)({ const Value t201334 = P14_86939; ({ const Value t201335[] = {({ const Value t201336[] = {TX(10036)}; call(G.s_3757, undefined, t201336, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t201334, NM(96), SITE(130612), t201335, uint32_t(2)); }); });
(void)({ const Value t201337 = P14_86939; ({ const Value t201338[] = {({ const Value t201339[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3760, undefined, t201339, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t201337, NM(181), SITE(130613), t201338, uint32_t(2)); }); });
(void)({ const Value t201340 = P14_86939; ({ const Value t201341[] = {({ const Value t201342[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3760, undefined, t201342, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t201340, NM(236), SITE(130614), t201341, uint32_t(4)); }); });
(void)({ const Value t201343 = P14_86939; ({ const Value t201344[] = {({ const Value t201345[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3760, undefined, t201345, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201343, NM(183), SITE(130615), t201344, uint32_t(4)); }); });
(void)({ const Value t201346 = P14_86939; ({ const Value t201347[] = {({ const Value t201348[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3760, undefined, t201348, uint32_t(3)); }), TX(1424)}; invoke(t201346, NM(181), SITE(130616), t201347, uint32_t(2)); }); });
(void)({ const Value t201349 = P14_86939; ({ const Value t201350[] = {({ const Value t201351[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3760, undefined, t201351, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t201349, NM(183), SITE(130617), t201350, uint32_t(4)); }); });
(void)({ const Value t201352 = P14_86939; ({ const Value t201353[] = {({ const Value t201354[] = {TX(10037)}; call(G.s_3757, undefined, t201354, uint32_t(1)); }), TX(1424)}; invoke(t201352, NM(181), SITE(130618), t201353, uint32_t(2)); }); });
(void)({ const Value t201355 = P14_86939; ({ const Value t201356[] = {({ const Value t201357[] = {TX(10038)}; call(G.s_3757, undefined, t201357, uint32_t(1)); }), TX(1424)}; invoke(t201355, NM(181), SITE(130619), t201356, uint32_t(2)); }); });
(void)({ const Value t201358 = P14_86939; ({ const Value t201359[] = {({ const Value t201360[] = {TX(10039)}; call(G.s_3757, undefined, t201360, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t201358, NM(181), SITE(130620), t201359, uint32_t(2)); }); });
return undefined;
}
// dash 122818
Value w14865(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87404 = c[0]; 
(void)({ const Value t205098 = P14_87404; ({ const Value t205099[] = {({ const Value t205100[] = {TX(10721)}; call(G.shut_3784, undefined, t205100, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205098, NM(181), SITE(131862), t205099, uint32_t(2)); }); });
(void)({ const Value t205101 = P14_87404; ({ const Value t205102[] = {TX(10722), Value(0.4), TX(2532), Value(0.5)}; invoke(t205101, NM(183), SITE(131863), t205102, uint32_t(4)); }); });
(void)({ const Value t205103 = P14_87404; ({ const Value t205104[] = {({ const Value t205105[] = {TX(10723)}; call(G.shut_3784, undefined, t205105, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t205103, NM(236), SITE(131864), t205104, uint32_t(4)); }); });

(void)f14866(({ const Value t205106[] = {TX(10724)}; call(G.shut_3784, undefined, t205106, uint32_t(1)); }), (-46.0), (-16.0), P14_87404);
(void)f14866(({ const Value t205107[] = {TX(10725)}; call(G.shut_3784, undefined, t205107, uint32_t(1)); }), (-60.0), (-23.0), P14_87404);
for (Walk t205108(listed({listed({TX(10726), Value(0.0)}), listed({TX(10727), Value(0.0)}), listed({TX(10728), Value(0.0)}), listed({TX(10729), Value(0.0)}), listed({TX(10730), Value(0.0)})})); t205108.next();) { const Value t205109 = listOf(t205108.now()); Value d_87410 = element(t205109, 0.0); Value y_87411 = element(t205109, 1.0);
(void)({ const Value t205110 = P14_87404; ({ const Value t205111[] = {d_87410, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t205110, NM(183), SITE(131865), t205111, uint32_t(4)); }); });
}

(void)f14867(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_87404);
(void)f14867(Value(12.6), (-27.2), 10.2, Value(200.0), P14_87404);
(void)f14867(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_87404);
(void)f14867(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_87404);
(void)f14867(Value(27.0), (-22.8), 3.8, Value(110.0), P14_87404);
(void)f14867(Value(27.0), (-31.6), 3.8, Value(70.0), P14_87404);
for (Walk t205112(listed({Value(42.4), Value(52.0), Value(61.6)})); t205112.next();) { Value x_87416 = t205112.now();
(void)f14867(x_87416, (-31.0), 4.4, undefined, P14_87404);
}
{ double x_87417 = 40.0;
for (; (x_87417 < 68.0); (void)(x_87417 = (x_87417 + 4.0))) {
{
(void)({ const Value t205114 = P14_87404; ({ const Value t205115[] = {glue({TX(1643), Value(x_87417), TX(10731)}), Value(1.2), TX(1423), Value(1.0)}; invoke(t205114, NM(183), SITE(131866), t205115, uint32_t(4)); }); });
(void)({ const Value t205116 = P14_87404; ({ const Value t205117[] = {({ const Value t205118[] = {Value(x_87417), Value((-46.4)), Value(1.0)}; call(G.ov2_3786, undefined, t205118, uint32_t(3)); }), TX(1423)}; invoke(t205116, NM(181), SITE(131867), t205117, uint32_t(2)); }); });
}
} }
(void)({ const Value t205119 = P14_87404; ({ const Value t205120[] = {({ const Value t205121[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3786, undefined, t205121, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t205119, NM(181), SITE(131868), t205120, uint32_t(2)); }); });
(void)({ const Value t205122 = P14_87404; ({ const Value t205123[] = {({ const Value t205124[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3786, undefined, t205124, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t205122, NM(181), SITE(131869), t205123, uint32_t(2)); }); });
(void)({ const Value t205125[] = {P14_87404, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent3_3795, undefined, t205125, uint32_t(7)); });
(void)({ const Value t205126[] = {P14_87404, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent3_3795, undefined, t205126, uint32_t(7)); });
return undefined;
}
// bonnet 123139
Value w14877(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87466 = c[0]; 
Value s2_87467 = ({ const Value t205688[] = {TX(10833)}; call(G.half2_3782, undefined, t205688, uint32_t(1)); });
(void)({ const Value t205689 = P14_87466; ({ const Value t205690[] = {s2_87467, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t205689, NM(181), SITE(132053), t205690, uint32_t(3)); }); });
(void)({ const Value t205691 = P14_87466; ({ const Value t205692[] = {({ const Value t205693[] = {TX(10834)}; call(G.arch2_3783, undefined, t205693, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.75)}; invoke(t205691, NM(183), SITE(132054), t205692, uint32_t(4)); }); });
(void)({ const Value t205694 = P14_87466; ({ const Value t205695[] = {({ const Value t205696[] = {TX(10835)}; call(G.run4_3785, undefined, t205696, uint32_t(1)); }), Value(0.5), TX(1575), Value(0.3)}; invoke(t205694, NM(183), SITE(132055), t205695, uint32_t(4)); }); });
Value n3_87468 = ({ const Value t205697[] = {TX(10836)}; call(G.half2_3782, undefined, t205697, uint32_t(1)); });
(void)({ const Value t205698 = P14_87466; ({ const Value t205699[] = {n3_87468, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205698, NM(181), SITE(132056), t205699, uint32_t(2)); }); });
(void)({ const Value t205700 = P14_87466; ({ const Value t205701[] = {n3_87468, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t205700, NM(236), SITE(132057), t205701, uint32_t(4)); }); });
return undefined;
}
// dash 124508
Value w14938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87791 = c[0]; 
(void)({ const Value t207973 = P14_87791; ({ const Value t207974[] = {TX(11314), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t207973, NM(181), SITE(132930), t207974, uint32_t(2)); }); });
(void)({ const Value t207975 = P14_87791; ({ const Value t207976[] = {TX(11315), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t207975, NM(236), SITE(132931), t207976, uint32_t(4)); }); });
(void)({ const Value t207977 = P14_87791; ({ const Value t207978[] = {TX(11316), TX(1424)}; invoke(t207977, NM(181), SITE(132932), t207978, uint32_t(2)); }); });
(void)({ const Value t207979 = P14_87791; ({ const Value t207980[] = {TX(11317), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t207979, NM(183), SITE(132933), t207980, uint32_t(4)); }); });
(void)({ const Value t207981[] = {P14_87791, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3862, undefined, t207981, uint32_t(6)); });
Value M7_87792 = TX(11318);
(void)({ const Value t207982 = P14_87791; ({ const Value t207983[] = {M7_87792, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t207982, NM(181), SITE(132934), t207983, uint32_t(2)); }); });
(void)({ const Value t207984 = P14_87791; ({ const Value t207985[] = {M7_87792, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t207984, NM(236), SITE(132935), t207985, uint32_t(4)); }); });
(void)({ const Value t207986 = P14_87791; ({ const Value t207987[] = {M7_87792, Value(0.4), TX(1424), Value(0.7)}; invoke(t207986, NM(183), SITE(132936), t207987, uint32_t(4)); }); });
(void)({ const Value t207988[] = {P14_87791, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3862, undefined, t207988, uint32_t(6)); });
(void)({ const Value t207989[] = {P14_87791, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3862, undefined, t207989, uint32_t(6)); });
(void)({ const Value t207990 = P14_87791; ({ const Value t207991[] = {({ const Value t207992[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_3836, undefined, t207992, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t207990, NM(181), SITE(132937), t207991, uint32_t(3)); }); });
(void)({ const Value t207993 = P14_87791; ({ const Value t207994[] = {({ const Value t207995[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_3836, undefined, t207995, uint32_t(5)); }), TX(1424)}; invoke(t207993, NM(181), SITE(132938), t207994, uint32_t(2)); }); });
(void)({ const Value t207996 = P14_87791; ({ const Value t207997[] = {({ const Value t207998[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_3836, undefined, t207998, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t207996, NM(181), SITE(132939), t207997, uint32_t(2)); }); });
(void)({ const Value t207999 = P14_87791; ({ const Value t208000[] = {({ const Value t208001[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_3836, undefined, t208001, uint32_t(5)); }), TX(1424)}; invoke(t207999, NM(181), SITE(132940), t208000, uint32_t(2)); }); });
(void)({ const Value t208002 = P14_87791; ({ const Value t208003[] = {TX(11319), Value(0.5), TX(2532), Value(0.8)}; invoke(t208002, NM(183), SITE(132941), t208003, uint32_t(4)); }); });
(void)({ const Value t208004 = P14_87791; ({ const Value t208005[] = {({ const Value t208006[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3835, undefined, t208006, uint32_t(3)); }), TX(45)}; invoke(t208004, NM(181), SITE(132942), t208005, uint32_t(2)); }); });
for (Walk t208007(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t208007.next();) { Value y_87793 = t208007.now();
{
(void)({ const Value t208008 = P14_87791; ({ const Value t208009[] = {({ const Value t208010[] = {Value((-27.6)), y_87793, Value(2.2)}; call(G.ell_3835, undefined, t208010, uint32_t(3)); }), TX(1424)}; invoke(t208008, NM(181), SITE(132943), t208009, uint32_t(2)); }); });
(void)({ const Value t208011 = P14_87791; ({ const Value t208012[] = {({ const Value t208013[] = {Value((-27.6)), y_87793, Value(2.2)}; call(G.ell_3835, undefined, t208013, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.9)}; invoke(t208011, NM(183), SITE(132944), t208012, uint32_t(4)); }); });
(void)({ const Value t208014 = P14_87791; ({ const Value t208015[] = {glue({TX(11320), y_87793, TX(11321)}), Value(0.5), TX(1575), Value(0.9)}; invoke(t208014, NM(183), SITE(132945), t208015, uint32_t(4)); }); });
}
}
(void)({ const Value t208016[] = {P14_87791, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3862, undefined, t208016, uint32_t(6)); });
(void)({ const Value t208017 = P14_87791; ({ const Value t208018[] = {TX(11322), Value(0.5), TX(1424), Value(0.6)}; invoke(t208017, NM(183), SITE(132946), t208018, uint32_t(4)); }); });
(void)({ const Value t208019 = P14_87791; ({ const Value t208020[] = {TX(11323), TX(1424), Value(0.6)}; invoke(t208019, NM(181), SITE(132947), t208020, uint32_t(3)); }); });
(void)({ const Value t208021[] = {P14_87791, Value((-51.0)), Value(20.0)}; call(G.mirror7_3841, undefined, t208021, uint32_t(3)); });
return undefined;
}
// t 125059
Value f14960(Value q2_87939, Value r_87940, Value s3_87941, double z_87942) { 
if ((!truthy(q2_87939) || !truthy(s3_87941))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_87943 = ({ const double t208932 = ({ double t208931 = ({ Value t208929 = element(r_87940, 0.0); (num(t208929) - num(element(q2_87939, 0.0))); }); Jhypot(t208931, ({ Value t208930 = element(r_87940, 1.0); (num(t208930) - num(element(q2_87939, 1.0))); })); }); truthy(t208932) ? t208932 : 1.0; }); double l2_87944 = ({ const double t208936 = ({ double t208935 = ({ Value t208933 = element(s3_87941, 0.0); (num(t208933) - num(element(r_87940, 0.0))); }); Jhypot(t208935, ({ Value t208934 = element(s3_87941, 1.0); (num(t208934) - num(element(r_87940, 1.0))); })); }); truthy(t208936) ? t208936 : 1.0; }); double k_87945 = ((z_87942 / 3.0) / (l1_87943 + l2_87944));
return listed({Value((({ Value t208937 = element(s3_87941, 0.0); (num(t208937) - num(element(q2_87939, 0.0))); }) * k_87945)), Value((({ Value t208938 = element(s3_87941, 1.0); (num(t208938) - num(element(q2_87939, 1.0))); }) * k_87945))});
}
// function 131076
Value w15276(const Call& c) { (void)c;   const Value m3_89824 = c.fn->held_()[0];  Value r_89826 = c[0]; 
return ({ const Value t219650 = r_89826; ({ const Value t219651[] = {Value(function(w15277, "", 2, {m3_89824}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219650, NM(498), SITE(137153), t219651, uint32_t(2)); }); });
}
// stopWay 131865
Value w15374(const Call& c) { (void)c;     Value d_90178 = c[0]; Value chute2_90179 = c[1]; Value t220488 = c[2]; if (t220488.undef()) t220488 = Value(1.0); Value more7_90180 = t220488; Value t220489 = c[3]; if (t220489.undef()) t220489 = Value(1.0); Value hold4_90181 = t220489; 
double v0_90182 = (num(get(d_90178, NM(1862), SITE(137946))) / 3.6); double way3_90183 = (Jmax(5.0, (less(more7_90180, Value(1.03), 1) ? ({ double t220490 = ((num(get(d_90178, NM(1863), SITE(137947))) * num(more7_90180)) - (0.45 * v0_90182)); (t220490 * (0.8 + (0.2 * num(more7_90180)))); }) : (({ double t220491 = (num(get(d_90178, NM(1863), SITE(137948))) - 10.0); (t220491 - ((truthy(chute2_90179) ? 1.2 : 0.4) * v0_90182)); }) / 1.2))) / Jmin(1.0, num(hold4_90181)));
return Value(function(w15375, "", 1, {Value(way3_90183), chute2_90179, Value(v0_90182)}, 2));
}
// sheet 131895
Value w15387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_90199 = c[0]; 
Value i_90200 = ({ const Value t220517 = get(self, NM(470), SITE(137967)); ({ const Value t220518[] = {Value(function(w15388, "", 1, {size2_90199}, 2))}; invoke(t220517, NM(500), SITE(137968), t220518, uint32_t(1)); }); });
return (less(i_90200, Value(0.0), 0) ? ({ const Value t220519 = get(self, NM(312), SITE(137969)); ({ const Value t220520[] = {size2_90199, size2_90199}; invoke(t220519, NM(1321), SITE(137970), t220520, uint32_t(2)); }); }) : element(({ const Value t220521 = get(self, NM(470), SITE(137971)); ({ const Value t220522[] = {i_90200, Value(1.0)}; invoke(t220521, NM(318), SITE(137972), t220522, uint32_t(2)); }); }), 0.0));
}
// list 132722
Value w15471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90794 = c[0]; Value K_90795 = c[1]; Value st4_90796 = c[2]; Value s2_90797 = c[3]; 
Value at14_90798 = get(self, NM(53), SITE(139038)); Value out10_90799 = Value(array()); Value time_90800 = ({ const Value t221840 = get(st4_90796, NM(123), SITE(139039)); truthy(t221840) ? t221840 : Value(0.0); }); Value dt_90801 = ({ const Value t221841[] = {Value(0.1), ({ const Value t221842[] = {Value(0.0), Value((num(time_90800) - num(get(self, NM(123), SITE(139040)))))}; call(G.max11_4041, undefined, t221842, uint32_t(2)); })}; call(G.min11_4040, undefined, t221841, uint32_t(2)); });
(void)({ const Value t221843 = time_90800; set(self, NM(123), t221843, SITE(139041)); t221843; });
if (!truthy(at14_90798)) {
{
(void)({ const Value t221844 = get(self, NM(183), SITE(139042)); invoke(t221844, NM(178), SITE(139043), nullptr, uint32_t(0)); });
return out10_90799;
}
}
if (({ Value t221845 = get(self, NM(77), SITE(139044)); !equal(t221845, get(at14_90798, NM(77), SITE(139045))); })) {
{
(void)({ const Value t221846 = get(self, NM(183), SITE(139046)); invoke(t221846, NM(178), SITE(139047), nullptr, uint32_t(0)); });
(void)({ const Value t221847 = get(at14_90798, NM(77), SITE(139048)); set(self, NM(77), t221847, SITE(139049)); t221847; });
}
}
Value life_90802 = get(get(K_90795, NM(78), SITE(139050)), NM(873), SITE(139051)); const Value t221848 = A3_90794; needObject(t221848); Value T4_90803 = get(t221848, NM(1433), SITE(139052)); Value eye4_90804 = get(t221848, NM(805), SITE(139053)); Value w_90805 = get(t221848, NM(4), SITE(139054)); Value all6_90806 = ({ Arr* t221849 = array(2); spread(t221849, get(life_90802, NM(12), SITE(139055))); spread(t221849, ({ const Value t221850 = life_90802; invoke(t221850, NM(270), SITE(139056), nullptr, uint32_t(0)); })); Value{t221849}; }); Value seen2_90807 = construct(global(NM(454), SITE(139057)), nullptr, uint32_t(0));
for (Walk t221851(all6_90806); t221851.next();) { Value a2_90808 = t221851.now();
{
Value q2_90809 = ({ const Value t221852 = get(self, NM(183), SITE(139058)); ({ const Value t221853[] = {get(a2_90808, NM(49), SITE(139059))}; invoke(t221852, NM(176), SITE(139060), t221853, uint32_t(1)); }); }); Value inside12_90810 = ({ const Value t221856 = ({ const Value t221855 = ({ const Value t221854 = get(a2_90808, NM(431), SITE(139061)); truthy(t221854) ? t221854 : get(a2_90808, NM(952), SITE(139062)); }); truthy(t221855) ? t221855 : get(a2_90808, NM(928), SITE(139063)); }); truthy(t221856) ? t221856 : get(a2_90808, NM(977), SITE(139064)); });
(void)({ const Value t221857 = seen2_90807; ({ const Value t221858[] = {get(a2_90808, NM(49), SITE(139065))}; invoke(t221857, NM(232), SITE(139066), t221858, uint32_t(1)); }); });
if (!truthy(q2_90809)) {
{
if (truthy(inside12_90810)) {
continue;
}
const Value t221861 = listOf(({ const Value t221859 = self; ({ const Value t221860[] = {a2_90808}; invoke(t221859, NM(3284), SITE(139067), t221860, uint32_t(1)); }); })); Value x_90811 = element(t221861, 0.0); Value o_90812 = element(t221861, 1.0);
(void)({ const Value t221862 = get(self, NM(183), SITE(139068)); ({ const Value t221863[] = {get(a2_90808, NM(49), SITE(139069)), (q2_90809 = made(SHAPE(2137), {a2_90808, x_90811, o_90812, x_90811, o_90812, Value(0.0), ({ const Value t221864 = get(a2_90808, NM(114), SITE(139070)); truthy(t221864) ? t221864 : Value(1.0); })}))}; invoke(t221862, NM(179), SITE(139071), t221863, uint32_t(2)); }); });
}
}
(void)({ const Value t221865 = a2_90808; set(q2_90809, NM(95), t221865, SITE(139072)); t221865; });
(void)({ const Value t221866 = inside12_90810; set(q2_90809, NM(981), t221866, SITE(139073)); t221866; });
if (!truthy(inside12_90810)) {
(void)({ const Value t221867 = ({ const Value t221871 = self; ({ const Value t221872[] = {a2_90808}; invoke(t221871, NM(3284), SITE(139076), t221872, uint32_t(1)); }); }); const Value t221868 = listOf(t221867); ({ const Value t221869 = element(t221868, 0.0); set(q2_90809, NM(2553), t221869, SITE(139074)); t221869; }); ({ const Value t221870 = element(t221868, 1.0); set(q2_90809, NM(504), t221870, SITE(139075)); t221870; }); t221867; });
}
}
}
for (Walk t221873(get(self, NM(183), SITE(139077))); t221873.next();) { const Value t221874 = listOf(t221873.now()); Value id_90813 = element(t221874, 0.0); Value q2_90814 = element(t221874, 1.0);
{
Value a2_90815 = get(q2_90814, NM(95), SITE(139078));
if (!truthy(({ const Value t221875 = seen2_90807; ({ const Value t221876[] = {id_90813}; invoke(t221875, NM(57), SITE(139079), t221876, uint32_t(1)); }); }))) {
(void)({ const bool t221877 = true; set(q2_90814, NM(981), Value(t221877), SITE(139080)); t221877; });
}
const Value t221886 = listOf((truthy(({ const Value t221885 = ({ const Value t221884 = get(a2_90815, NM(936), SITE(139084)); truthy(t221884) ? t221884 : Value(equal(get(a2_90815, NM(56), SITE(139085)), TX(633))); }); truthy(t221885) ? t221885 : Value(less(get(a2_90815, NM(635), SITE(139086)), Value(0.4), 1)); })) ? ({ const Value t221878 = self; ({ const Value t221879[] = {q2_90814}; invoke(t221878, NM(15), SITE(139081), t221879, uint32_t(1)); }); }) : ({ const Value t221880 = self; ({ const Value t221881[] = {q2_90814, ({ const Value t221882 = self; ({ const Value t221883[] = {q2_90814}; invoke(t221882, NM(15), SITE(139082), t221883, uint32_t(1)); }); }), st4_90796, s2_90797}; invoke(t221880, NM(2757), SITE(139083), t221881, uint32_t(4)); }); }))); Value gx_90816 = element(t221886, 0.0); Value go__90817 = element(t221886, 1.0); double dx_90818 = (num(gx_90816) - num(get(q2_90814, NM(7), SITE(139087)))); double dz_90819 = (num(go__90817) - num(get(q2_90814, NM(112), SITE(139088)))); Value d_90820 = ({ const Value t221887[] = {Value(dx_90818), Value(dz_90819)}; call(G.hypot6_4039, undefined, t221887, uint32_t(2)); }); double pace5_90821 = (truthy(({ const Value t221890 = get(a2_90815, NM(936), SITE(139090)); truthy(t221890) ? t221890 : ({ const Value t221889 = get(a2_90815, NM(635), SITE(139091)); !truthy(t221889) ? t221889 : get(a2_90815, NM(946), SITE(139092)); }); })) ? 1000.0 : ({ double t221888 = (truthy(get(a2_90815, NM(336), SITE(139089))) ? 3.8 : 1.5); (t221888 * (less(d_90820, Value(7.0), 1) ? 1.7 : (less(d_90820, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_90822 = (truthy(({ const Value t221894 = ({ const Value t221893 = get(a2_90815, NM(936), SITE(139094)); truthy(t221893) ? t221893 : Value(equal(get(a2_90815, NM(56), SITE(139095)), TX(633))); }); truthy(t221894) ? t221894 : Value(less(get(a2_90815, NM(635), SITE(139096)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t221891 = self; ({ const Value t221892[] = {q2_90814, st4_90796, s2_90797, Value((less(d_90820, Value(0.0001), 1) ? (dx_90818 / num(d_90820)) : 0.0)), Value((less(d_90820, Value(0.0001), 1) ? (dz_90819 / num(d_90820)) : 0.0))}; invoke(t221891, NM(105), SITE(139093), t221892, uint32_t(5)); }); })); Value go4_90823 = (less(ours3_90822, Value(0.0), 0) ? Value(0.0) : ({ const Value t221895[] = {d_90820, Value((pace5_90821 * num(dt_90801)))}; call(G.min11_4040, undefined, t221895, uint32_t(2)); }));
if (less(ours3_90822, Value(0.0), 1)) {
(void)({ const Value t221896 = q2_90814; const Value t221898 = get(t221896, NM(112), SITE(139097)); const Value t221899 = add(t221898, Value((((({ Value t221900 = get(q2_90814, NM(112), SITE(139098)); less(t221900, get(self, NM(519), SITE(139099)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_90801)))); set(t221896, NM(112), t221899, SITE(139100)); t221899; });
} else {
if (less(d_90820, Value(0.0001), 1)) {
{
(void)({ const Value t221901 = q2_90814; const Value t221903 = get(t221901, NM(7), SITE(139101)); const Value t221904 = add(t221903, Value(((dx_90818 / num(d_90820)) * num(go4_90823)))); set(t221901, NM(7), t221904, SITE(139102)); t221904; });
(void)({ const Value t221905 = q2_90814; const Value t221907 = get(t221905, NM(112), SITE(139103)); const Value t221908 = add(t221907, Value(((dz_90819 / num(d_90820)) * num(go4_90823)))); set(t221905, NM(112), t221908, SITE(139104)); t221908; });
}
}
}
(void)({ const Value t221909 = q2_90814; const Value t221911 = get(t221909, NM(80), SITE(139105)); const Value t221912 = add(t221911, (truthy(get(a2_90815, NM(936), SITE(139106))) ? Value(0.0) : go4_90823)); set(t221909, NM(80), t221912, SITE(139107)); t221912; });
Value moves_90824 = (less(dt_90801, Value(0.0), 1) ? Value(((num(go4_90823) / num(dt_90801)) > 0.25)) : get(q2_90814, NM(2047), SITE(139108)));
(void)({ const Value t221913 = moves_90824; set(q2_90814, NM(2047), t221913, SITE(139109)); t221913; });
if (truthy(({ const Value t221914 = get(q2_90814, NM(981), SITE(139110)); !truthy(t221914) ? t221914 : Value(((num(d_90820) - num(go4_90823)) < 0.05)); }))) {
{
(void)({ const Value t221915 = get(self, NM(183), SITE(139111)); ({ const Value t221916[] = {id_90813}; invoke(t221915, NM(496), SITE(139112), t221916, uint32_t(1)); }); });
continue;
}
}
Value X_90825 = ({ Value t221917 = get(at14_90798, NM(77), SITE(139113)); add(t221917, get(q2_90814, NM(7), SITE(139114))); }); Value lay3_90826 = (truthy(({ const Value t221918[] = {get(q2_90814, NM(7), SITE(139117)), Value(1.0)}; call(G.lat_1007, undefined, t221918, uint32_t(2)); })) ? get(q2_90814, NM(112), SITE(139115)) : get(q2_90814, NM(112), SITE(139116))); Value p_90827 = ({ const Value t221919 = T4_90803; ({ const Value t221920[] = {X_90825, Value(object())}; invoke(t221919, NM(53), SITE(139118), t221920, uint32_t(2)); }); }); double c2_90828 = std::cos(num(get(p_90827, NM(95), SITE(139119)))); double n3_90829 = std::sin(num(get(p_90827, NM(95), SITE(139120)))); double ex_90830 = ({ Value t221922 = ({ Value t221921 = get(p_90827, NM(7), SITE(139121)); add(t221921, Value((c2_90828 * num(lay3_90826)))); }); (num(t221922) - num(element(eye4_90804, 0.0))); }); double ez_90831 = ({ Value t221924 = ({ Value t221923 = get(p_90827, NM(108), SITE(139122)); add(t221923, Value((n3_90829 * num(lay3_90826)))); }); (num(t221924) - num(element(eye4_90804, 2.0))); }); Value r_90832 = ({ const Value t221926 = ({ const Value t221925[] = {Value(ex_90830), Value(ez_90831)}; call(G.hypot6_4039, undefined, t221925, uint32_t(2)); }); truthy(t221926) ? t221926 : Value(1.0); });
Value mx_90833 = (truthy(moves_90824) ? Value(dx_90818) : ({ const Value t221927 = get(a2_90815, NM(114), SITE(139123)); truthy(t221927) ? t221927 : Value(1.0); })); double mo_90834 = (truthy(moves_90824) ? dz_90819 : 0.0); double wx_90835 = ((n3_90829 * num(mx_90833)) + (c2_90828 * mo_90834)); double wz_90836 = (((-c2_90828) * num(mx_90833)) + (n3_90829 * mo_90834)); double see3_90837 = (((wx_90835 * (-ez_90831)) + (wz_90836 * ex_90830)) / num(r_90832));
if (({ Value t221930 = ({ const Value t221928[] = {Value(see3_90837)}; call(G.abs11_4038, undefined, t221928, uint32_t(1)); }); less(t221930, Value((0.12 * num(({ const Value t221929[] = {mx_90833, Value(mo_90834)}; call(G.hypot6_4039, undefined, t221929, uint32_t(2)); })))), 1); })) {
(void)({ const Value t221932 = ({ const Value t221931[] = {Value(see3_90837)}; call(G.sign3_4042, undefined, t221931, uint32_t(1)); }); set(q2_90814, NM(114), t221932, SITE(139124)); t221932; });
}
Value walk5_90838 = (!truthy(moves_90824) ? ({ 0.0; undefined; }) : (truthy(get(a2_90815, NM(946), SITE(139129))) ? get(q2_90814, NM(80), SITE(139125)) : Value(({ double t221936 = ({ double t221934 = ({ Value t221933 = get(q2_90814, NM(80), SITE(139126)); (num(t221933) / (truthy(get(a2_90815, NM(336), SITE(139127))) ? 1.05 : 0.72)); }); (t221934 * num(G.PI9_4043)); }); (t221936 / num(({ const Value t221935 = get(a2_90815, NM(135), SITE(139128)); truthy(t221935) ? t221935 : Value(1.0); }))); })))); Value pose3_90839 = ((less(d_90820, Value(0.6), 1) && !truthy(get(a2_90815, NM(946), SITE(139131)))) ? TX(61) : get(a2_90815, NM(113), SITE(139130)));
Value B12_90840 = ({ const Value t221938 = get(a2_90815, NM(946), SITE(139132)); !truthy(t221938) ? t221938 : ({ Value t221937 = G.BEASTS_952; element(t221937, get(a2_90815, NM(946), SITE(139133))); }); }); Value k_90841 = ({ const Value t221939 = get(a2_90815, NM(135), SITE(139134)); truthy(t221939) ? t221939 : Value(1.0); }); Value air_90842 = (truthy(({ const Value t221940 = B12_90840; !truthy(t221940) ? t221940 : get(a2_90815, NM(635), SITE(139136)); })) ? get(a2_90815, NM(635), SITE(139135)) : Value(0.0)); double span7_90843 = (less(get(a2_90815, NM(581), SITE(139139)), Value(0.02), 1) ? (num(({ const Value t221945 = ({ Value t221942; t221942 = ({ const Value t221944 = ({ Value t221943 = G.FOWL_917; element(t221943, get(a2_90815, NM(946), SITE(139137))); }); if (t221944.none()) goto L221941; get(t221944, NM(168), SITE(139138)); }); L221941: t221942; }); truthy(t221945) ? t221945 : Value(0.0); })) * num(k_90841)) : 0.0); Value up6_90844 = (truthy(span7_90843) ? Value((((num(get(B12_90840, NM(428), SITE(139140))) * num(k_90841)) + (span7_90843 * 0.55)) + 0.1)) : (truthy(get(a2_90815, NM(936), SITE(139145))) ? ({ const Value t221946[] = {Value(2.4), Value((num(({ const Value t221947 = get(a2_90815, NM(299), SITE(139141)); truthy(t221947) ? t221947 : Value(0.0); })) * 0.8))}; call(G.max11_4041, undefined, t221946, uint32_t(2)); }) : (truthy(B12_90840) ? Value(((num(({ const Value t221948[] = {({ const Value t221949 = get(B12_90840, NM(1001), SITE(139142)); truthy(t221949) ? t221949 : Value(0.0); }), Value((num(get(B12_90840, NM(428), SITE(139143))) * 1.35))}; call(G.max11_4041, undefined, t221948, uint32_t(2)); })) * num(k_90841)) + 0.3)) : ({ double t221951 = (2.55 * num(k_90841)); add(Value(t221951), ({ const Value t221950 = get(a2_90815, NM(635), SITE(139144)); truthy(t221950) ? t221950 : Value(0.0); })); })))); Value wide4_90845 = (truthy(span7_90843) ? ({ const Value t221952[] = {Value(((num(get(B12_90840, NM(428), SITE(139146))) * 2.4) * num(k_90841))), Value((span7_90843 * 1.2))}; call(G.max11_4041, undefined, t221952, uint32_t(2)); }) : (truthy(get(a2_90815, NM(936), SITE(139152))) ? ({ const Value t221953[] = {Value(3.0), Value((num(({ const Value t221954 = get(a2_90815, NM(299), SITE(139147)); truthy(t221954) ? t221954 : Value(0.0); })) * 1.2))}; call(G.max11_4041, undefined, t221953, uint32_t(2)); }) : Value((truthy(B12_90840) ? ((num(({ const Value t221955[] = {({ const Value t221956 = get(B12_90840, NM(299), SITE(139148)); truthy(t221956) ? t221956 : Value(0.0); }), get(B12_90840, NM(428), SITE(139149)), Value(0.5)}; call(G.max11_4041, undefined, t221955, uint32_t(3)); })) * 2.4) * num(k_90841)) : (truthy(({ const bool t221957 = equal(get(a2_90815, NM(57), SITE(139150)), TX(73)); t221957 ? Value(t221957) : get(a2_90815, NM(101), SITE(139151)); })) ? 3.0 : 2.3)))));
Value dir_90846 = get(q2_90814, NM(114), SITE(139153));
(void)({ const Value t221958 = out10_90799; ({ const Value t221959[] = {made(SHAPE(2138), {add(TX(2848), id_90813), X_90825, lay3_90826, ({ Value t221960 = get(at14_90798, NM(77), SITE(139154)); add(t221960, get(a2_90815, NM(7), SITE(139155))); }), get(a2_90815, NM(108), SITE(139156)), wide4_90845, up6_90844, Value((truthy(span7_90843) ? (0.25 + (span7_90843 * 0.3)) : 0.25)), ({ Value t221966 = ({ const Value t221961 = w_90805; ({ const Value t221962[] = {X_90825}; invoke(t221961, NM(40), SITE(139157), t221962, uint32_t(1)); }); }); add(t221966, ({ const Value t221965 = air_90842; truthy(t221965) ? t221965 : ({ const Value t221963 = self; ({ const Value t221964[] = {get(q2_90814, NM(7), SITE(139158)), lay3_90826}; invoke(t221963, NM(645), SITE(139159), t221964, uint32_t(2)); }); }); })); }), Value(function(w15472, "paint", 0, {life_90802, K_90795, a2_90815, dir_90846, air_90842, walk5_90838, pose3_90839}, 2))})}; invoke(t221958, NM(2), SITE(139160), t221959, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t221967 = get(st4_90796, NM(441), SITE(139161)); !truthy(t221967) ? t221967 : Value(!equal(get(at14_90798, NM(56), SITE(139162)), TX(41))); }))) {
{
Value len2_90847 = ({ const Value t221968 = get(st4_90796, NM(58), SITE(139163)); truthy(t221968) ? t221968 : Value(4.5); }); Value f3_90848 = f835(K_90795, at14_90798, get(st4_90796, NM(441), SITE(139164)), s2_90797, len2_90847, Value(true));
if (truthy(f3_90848)) {
{
Value off3_90849 = (less(get(self, NM(1735), SITE(139167)), Value(6.0), 1) ? get(self, NM(1735), SITE(139165)) : ({ const Value t221969 = get(st4_90796, NM(854), SITE(139166)); truthy(t221969) ? t221969 : Value(9.0); })); const Value t221971 = listOf(({ const Value t221970[] = {len2_90847}; call(G.capOf_1081, undefined, t221970, uint32_t(1)); })); Value cap4_90850 = element(t221971, 0.0); Value near13_90851 = element(t221971, 1.0);
(void)({ const Value t221972 = out10_90799; ({ const Value t221973[] = {made(SHAPE(2139), {TX(13404), ({ Value t221974 = add(s2_90797, cap4_90850); add(t221974, Value((0.55 * (truthy(near13_90851) ? 0.0 : 1.0)))); }), add(off3_90849, Value(({ Value t221976 = ({ const Value t221975[] = {Value((11.8 - num(off3_90849)))}; call(G.sign3_4042, undefined, t221975, uint32_t(1)); }); (num(t221976) * (1.45 - num(near13_90851))); }))), add(add(s2_90797, cap4_90850), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_90848, 1.0)})}; invoke(t221972, NM(2), SITE(139168), t221973, uint32_t(1)); }); });
}
}
}
}
return out10_90799;
}
// constructor 133404
Value w15519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91137 = c[0]; 
(void)({ const Value t222830 = gl_91137; set(self, NM(312), t222830, SITE(140026)); t222830; });
Value f3_91138 = ({ const Value t222831[] = {Value(((G.MOST14_4078 * 6.0) * 5.0))}; construct(global(NM(510), SITE(140027)), t222831, uint32_t(1)); });
{ Box* i_91139 = box(Value(0.0));
for (bool t222832 = false;; t222832 = true) { if (t222832) { i_91139 = box(i_91139->v); (i_91139->v = Value((num(i_91139->v) + 1.0)));
 } if (!({ Value t222833 = i_91139->v; less(t222833, Value(G.MOST14_4078), 0); })) break;
{
Value p_91140 = listed({call(G.rnd3_4076, undefined, nullptr, uint32_t(0)), call(G.rnd3_4076, undefined, nullptr, uint32_t(0)), call(G.rnd3_4076, undefined, nullptr, uint32_t(0))});
(void)({ const Value t222834 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t222835[] = {Value(function(w15520, "", 2, {f3_91138, p_91140, Value(reinterpret_cast<uint64_t>(i_91139), 0)}, 2))}; invoke(t222834, NM(21), SITE(140028), t222835, uint32_t(1)); }); });
}
} }
(void)({ const Value t222838 = ({ const Value t222836 = gl_91137; ({ const Value t222837[] = {TX(13389), f3_91138}; invoke(t222836, NM(1733), SITE(140029), t222837, uint32_t(2)); }); }); set(self, NM(1733), t222838, SITE(140030)); t222838; });
(void)({ const Value t222839 = Value(object()); set(self, NM(80), t222839, SITE(140031)); t222839; });
(void)({ const double t222840 = 1.0; set(self, NM(895), Value(t222840), SITE(140032)); t222840; });
return self;
}
// settle 134111
Value w15581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223566 = c[0]; if (t223566.undef()) t223566 = Value(9000.0); Value ms_91478 = t223566; 
Value t_91479 = ({ const Value t223567 = global(NM(1028), SITE(140527)); invoke(t223567, NM(939), SITE(140528), nullptr, uint32_t(0)); }); Value M7_91480 = get(self, NM(1668), SITE(140529));
do {
{
(void)({ const Value t223568 = M7_91480; ({ const Value t223569[] = {Value(1000000000.0), Value(200.0)}; invoke(t223568, NM(397), SITE(140530), t223569, uint32_t(2)); }); });
}
} while (truthy(({ const Value t223572 = ({ const Value t223570 = get(M7_91480, NM(1615), SITE(140531)); truthy(t223570) ? t223570 : lengthOf(get(M7_91480, NM(554), SITE(140532)), SITE(140533)); }); !truthy(t223572) ? t223572 : Value(less(Value((num(({ const Value t223571 = global(NM(1028), SITE(140534)); invoke(t223571, NM(939), SITE(140535), nullptr, uint32_t(0)); })) - num(t_91479))), ms_91478, 0)); })));
return undefined;
}
// function 134402
Value w15608(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91523 = c.fn->held_()[0]; const Value st4_91489 = c.fn->held_()[1]; const Value s2_91492 = c.fn->held_()[2];   
return ({ const Value t224346 = get(self, NM(125), SITE(141296)); ({ const Value t224347[] = {self, K_91523, st4_91489, s2_91492}; invoke(t224346, NM(307), SITE(141297), t224347, uint32_t(4)); }); });
}
// function 135019
Value w15693(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_92125 = c.fn->held_()[0];  Value p_92128 = c[0]; Value i_92129 = c[1]; 
return listed({Value(({ Value t225405 = element(p_92128, 0.0); (num(t225405) * num(get(self, NM(77), SITE(142100)))); })), element(p_92128, 1.0), Value((equal(i_92129, Value(0.0)) || equal(i_92129, Value((num(lengthOf(b_92125, SITE(142101))) - 1.0)))))});
}
// function 136957
Value w15835(const Call& c) { (void)c;   const Value cx_92662 = c.fn->held_()[0]; const Value D9_92629 = c.fn->held_()[1]; Box* q2_92626 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_92663 = num(c.fn->held_()[3]);  const Value t227984 = listOf(c[0]); Value X_92681 = element(t227984, 0.0); Value Y_92682 = element(t227984, 1.0); Value R4_92683 = element(t227984, 2.0); 
return listed({add(cx_92662, Value(({ double t227985 = (num(X_92681) - num(get(D9_92629, NM(7), SITE(143715)))); (t227985 * num(get(q2_92626->v, NM(135), SITE(143716)))); }))), Value((cy_92663 - ({ double t227986 = (num(Y_92682) - num(get(D9_92629, NM(8), SITE(143717)))); (t227986 * num(get(q2_92626->v, NM(135), SITE(143718)))); }))), Value((num(R4_92683) * num(get(q2_92626->v, NM(135), SITE(143719)))))});
}
// function 138801
Value w15989(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_93351 = c[0]; 
return ({ const Value t229745 = self; ({ const Value t229746[] = {s2_93351}; invoke(t229745, NM(3465), SITE(144896), t229746, uint32_t(1)); }); });
}
// towing 139126
Value w16006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93501 = c[0]; 
Value g_93502 = get(self, NM(3158), SITE(145513)); Value m3_93503 = get(self, NM(1659), SITE(145514));
if (!truthy(get(self, NM(2095), SITE(145515)))) {
{
if (((({ Value t230462 = get(m3_93503, NM(7), SITE(145516)); less(t230462, Value((num(({ Value t230461 = get(self, NM(222), SITE(145517)); add(t230461, get(g_93502, NM(534), SITE(145518))); })) - 6.0)), 1); }) || less(get(self, NM(1206), SITE(145519)), Value(0.02), 1)) || equal(get(self, NM(56), SITE(145520)), TX(8796)))) {
return undefined;
}
(void)({ const Value t230464 = made(SHAPE(2211), {Value(0.0), Value((num(({ Value t230463 = get(self, NM(222), SITE(145521)); add(t230463, get(g_93502, NM(534), SITE(145522))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2095), t230464, SITE(145523)); t230464; });
}
}
Value r_93504 = get(self, NM(2095), SITE(145524)); double gap3_93505 = ({ double t230466 = (num(({ Value t230465 = get(self, NM(222), SITE(145525)); add(t230465, get(g_93502, NM(534), SITE(145526))); })) - 0.55); (t230466 - num(get(r_93504, NM(7), SITE(145527)))); });
(void)({ const Value t230467 = r_93504; const Value t230469 = get(t230467, NM(122), SITE(145528)); const Value t230470 = add(t230469, dt_93501); set(t230467, NM(122), t230470, SITE(145529)); t230470; });
(void)({ const Value t230471 = r_93504; const Value t230473 = get(t230471, NM(128), SITE(145530)); const Value t230474 = add(t230473, dt_93501); set(t230471, NM(128), t230474, SITE(145531)); t230474; });
if (equal(get(r_93504, NM(77), SITE(145532)), Value(0.0))) {
{
(void)({ const Value t230475 = r_93504; const Value t230477 = get(t230475, NM(167), SITE(145533)); const Value t230478 = add(t230477, ({ const Value t230479[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_93505)))) - num(get(r_93504, NM(167), SITE(145534))))), Value(((-3.0) * num(dt_93501))), Value((1.4 * num(dt_93501)))}; call(G.clamp18_4206, undefined, t230479, uint32_t(3)); })); set(t230475, NM(167), t230478, SITE(145535)); t230478; });
if (((gap3_93505 < 0.03) || (less(get(r_93504, NM(167), SITE(145536)), Value(0.02), 0) && less(get(r_93504, NM(122), SITE(145537)), Value(3.0), 1)))) {
{
(void)({ const double t230480 = 1.0; set(r_93504, NM(77), Value(t230480), SITE(145538)); t230480; });
(void)({ const double t230482 = ({ const double t230481 = 0.0; set(r_93504, NM(167), Value(t230481), SITE(145539)); t230481; }); set(r_93504, NM(128), Value(t230482), SITE(145540)); t230482; });
}
}
}
} else {
if (equal(get(r_93504, NM(77), SITE(145541)), Value(1.0))) {
{
(void)({ const Value t230484 = ({ const Value t230483[] = {Value((num(get(r_93504, NM(128), SITE(145542))) / 1.4))}; call(G.ease9_4208, undefined, t230483, uint32_t(1)); }); set(r_93504, NM(3479), t230484, SITE(145543)); t230484; });
if (less(get(r_93504, NM(128), SITE(145544)), Value(1.8), 1)) {
{
(void)({ const double t230485 = 2.0; set(r_93504, NM(77), Value(t230485), SITE(145545)); t230485; });
(void)({ const double t230486 = 0.0; set(r_93504, NM(128), Value(t230486), SITE(145546)); t230486; });
}
}
}
} else {
if (equal(get(r_93504, NM(77), SITE(145547)), Value(2.0))) {
{
(void)({ const Value t230488 = ({ const Value t230487[] = {Value((num(get(r_93504, NM(128), SITE(145548))) / 2.2))}; call(G.ease9_4208, undefined, t230487, uint32_t(1)); }); set(r_93504, NM(635), t230488, SITE(145549)); t230488; });
if (less(get(r_93504, NM(128), SITE(145550)), Value(2.8), 1)) {
(void)({ const double t230489 = 3.0; set(r_93504, NM(77), Value(t230489), SITE(145551)); t230489; });
}
}
} else {
{
(void)({ const double t230491 = Jmax((-6.0), ({ Value t230490 = get(r_93504, NM(167), SITE(145552)); (num(t230490) - (0.7 * num(dt_93501))); })); set(r_93504, NM(167), Value(t230491), SITE(145553)); t230491; });
(void)({ const Value t230492 = r_93504; const Value t230494 = get(t230492, NM(1448), SITE(145554)); const Value t230495 = add(t230494, Value((num(get(r_93504, NM(167), SITE(145555))) * num(dt_93501)))); set(t230492, NM(1448), t230495, SITE(145556)); t230495; });
}
}
}
}
(void)({ const Value t230496 = r_93504; const Value t230498 = get(t230496, NM(7), SITE(145557)); const Value t230499 = add(t230498, Value((num(get(r_93504, NM(167), SITE(145558))) * num(dt_93501)))); set(t230496, NM(7), t230499, SITE(145559)); t230499; });
(void)({ const Value t230500 = r_93504; const Value t230502 = get(t230500, NM(4), SITE(145560)); const Value t230503 = add(t230502, Value(((num(get(r_93504, NM(167), SITE(145561))) * num(dt_93501)) / 0.42))); set(t230500, NM(4), t230503, SITE(145562)); t230503; });
return undefined;
}
// arms 139836
Value w16041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_93865 = get(self, NM(110), SITE(146423)); Value k_93866 = get(self, NM(56), SITE(146424));
return ((equal(k_93866, TX(1226)) || equal(k_93866, TX(3888))) ? TX(1351) : (truthy(({ const Value t231385 = ({ const Value t231384 = ({ const Value t231382 = G.NOARM_4213; ({ const Value t231383[] = {i_93865}; invoke(t231382, NM(57), SITE(146426), t231383, uint32_t(1)); }); }); truthy(t231384) ? t231384 : Value(equal(k_93866, TX(8796))); }); truthy(t231385) ? t231385 : Value(equal(get(get(self, NM(128), SITE(146427)), NM(924), SITE(146428)), TX(2492))); })) ? TX(2) : (truthy(({ Value t231380; t231380 = ({ const Value t231381 = element(G.ART_1315, i_93865); if (t231381.none()) goto L231379; get(t231381, NM(371), SITE(146425)); }); L231379: t231380; })) ? TX(1332) : TX(678))));
}
// function 140229
Value w16072(const Call& c) { (void)c;   const Value q2_94045 = c.fn->held_()[0];  Value i_94046 = c[0]; 
return ({ const Value t231907[] = {({ const Value t231908 = element(q2_94045, 1.0); ({ const Value t231909[] = {i_94046, add(i_94046, Value(2.0))}; invoke(t231908, NM(211), SITE(146829), t231909, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146828)), undefined, t231907, uint32_t(2)); });
}
// body3 141306
Value f16171(Value i_94669, Value k_94670, Value year_94671, Value coat3_94672, Value id_94673) { Globals& G = *now_; 
Value A3_94674 = element(G.ART_1315, i_94669); double mid5_94675 = (num(({ Value t233497 = get(A3_94674, NM(532), SITE(148399)); add(t233497, get(A3_94674, NM(534), SITE(148400))); })) / 2.0); Value ax2_94676 = get(A3_94674, NM(583), SITE(148401));
return made(SHAPE(2239), {id_94673, k_94670, lengthOf(A3_94674, SITE(148402)), Value((equal(k_94670, TX(1226)) ? 0.5 : ((equal(k_94670, TX(1285)) || equal(k_94670, TX(2977))) ? 2.5 : (equal(k_94670, TX(3888)) ? 1.3 : 1.8)))), get(A3_94674, NM(40), SITE(148403)), Value((num(get(({ const Value t233498 = ax2_94676; ({ const Value t233499[] = {Value((-1.0))}; invoke(t233498, NM(53), SITE(148404), t233499, uint32_t(1)); }); }), NM(7), SITE(148405))) - mid5_94675)), Value((num(get(element(ax2_94676, 0.0), NM(7), SITE(148406))) - mid5_94675)), get(({ const Value t233500 = ax2_94676; ({ const Value t233501[] = {Value((-1.0))}; invoke(t233500, NM(53), SITE(148407), t233501, uint32_t(1)); }); }), NM(126), SITE(148408)), year_94671, coat3_94672});
}
// function 143473
Value w16394(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t236317 = false; set(self, NM(3631), Value(t236317), SITE(151143)); t236317; });
return undefined;
}
// function 143757
Value w16455(const Call& c) { (void)c;     Value e_95536 = c[0]; 
return Value((({ double t236950 = ({ Value t236947 = ({ const Value t236943 = e_95536; ({ const Value t236944[] = {TX(57)}; invoke(t236943, NM(53), SITE(151636), t236944, uint32_t(1)); }); }); (num(t236947) * num(({ const Value t236945 = e_95536; ({ const Value t236946[] = {Value((-2.0)), Value(4.0)}; invoke(t236945, NM(377), SITE(151637), t236946, uint32_t(2)); }); }))); }); (t236950 * num(add(Value(0.4), ({ const Value t236948 = e_95536; ({ const Value t236949[] = {Value(330.0), Value(170.0)}; invoke(t236948, NM(395), SITE(151638), t236949, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143760
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value e_95538 = c[0]; 
return Value(({ double t236965 = ({ Value t236962 = ({ const Value t236960[] = {e_95538, TX(7905)}; call(G.at12_4391, undefined, t236960, uint32_t(2)); }); (num(t236962) * num(({ Value t236961 = get(e_95538, NM(326), SITE(151643)); add(t236961, Value((0.5 * num(get(e_95538, NM(3664), SITE(151644)))))); }))); }); (t236965 * num(({ const Value t236963 = e_95538; ({ const Value t236964[] = {Value(95.0), Value(215.0)}; invoke(t236963, NM(395), SITE(151645), t236964, uint32_t(2)); }); }))); }));
}
// function 143774
Value w16471(const Call& c) { Globals& G = *now_; (void)c;     Value e_95552 = c[0]; 
return Value((({ double t237071 = ({ Value t237068 = ({ const Value t237065[] = {e_95552, TX(1909)}; call(G.at12_4391, undefined, t237065, uint32_t(2)); }); (num(t237068) * num(({ const Value t237066 = e_95552; ({ const Value t237067[] = {Value((-1.0)), Value(4.0)}; invoke(t237066, NM(377), SITE(151694), t237067, uint32_t(2)); }); }))); }); (t237071 * num(({ const Value t237069 = e_95552; ({ const Value t237070[] = {Value(100.0), Value(200.0)}; invoke(t237069, NM(395), SITE(151695), t237070, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144149
Value w16781(const Call& c) { Globals& G = *now_; (void)c;     Value e_95870 = c[0]; 
return Value(({ double t239093 = ({ double t239090 = ({ double t239089 = ({ double t239086 = ({ Value t239083 = ({ const Value t239080 = e_95870; ({ const Value t239081[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t239080, NM(395), SITE(152704), t239081, uint32_t(3)); }); }); (num(t239083) * num(({ const Value t239082[] = {get(e_95870, NM(104), SITE(152705)), Value(23.0), Value(28.0)}; call(G.up4_4411, undefined, t239082, uint32_t(3)); }))); }); (t239086 * num(({ const Value t239084 = e_95870; ({ const Value t239085[] = {Value(2.0), Value(12.0)}; invoke(t239084, NM(377), SITE(152706), t239085, uint32_t(2)); }); }))); }); (t239089 * num(({ const Value t239087 = e_95870; ({ const Value t239088[] = {TX(1854), TX(182), TX(52)}; invoke(t239087, NM(53), SITE(152707), t239088, uint32_t(3)); }); }))); }); (t239090 * (equal(get(e_95870, NM(376), SITE(152708)), TX(14041)) ? 0.3 : 1.0)); }); (t239093 * num(({ const Value t239091 = e_95870; ({ const Value t239092[] = {Value(41.0)}; invoke(t239091, NM(70), SITE(152709), t239092, uint32_t(1)); }); }))); }));
}
// cools 144643
Value w16855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96129 = c[0]; Value dt_96130 = c[1]; 
Value t_96131 = get(self, NM(122), SITE(153591));
if (truthy(get(o_96129, NM(2322), SITE(153592)))) {
{
(void)({ const double t240065 = Jmin(1.0, num(({ Value t240064 = ({ const Value t240063 = get(self, NM(1275), SITE(153593)); truthy(t240063) ? t240063 : Value(0.0); }); add(t240064, Value((num(dt_96130) / 90.0))); }))); set(self, NM(1275), Value(t240065), SITE(153594)); t240065; });
(void)({ const Value t240068 = ({ Value t240067 = add(t_96131, Value(7.0)); add(t240067, Value((6.0 * num(({ const Value t240066 = self; invoke(t240066, NM(1269), SITE(153595), nullptr, uint32_t(0)); }))))); }); set(self, NM(3696), t240068, SITE(153596)); t240068; });
return undefined;
}
}
if (!less(get(self, NM(1275), SITE(153597)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t240070 = Jmax(0.0, ({ Value t240069 = get(self, NM(1275), SITE(153598)); (num(t240069) - (num(dt_96130) / 190.0)); })); set(self, NM(1275), Value(t240070), SITE(153599)); t240070; });
if (((less(get(self, NM(523), SITE(153600)), Value(2.0), 0) || less(get(self, NM(1275), SITE(153601)), Value(0.12), 0)) || less(t_96131, ({ const Value t240071 = get(self, NM(3696), SITE(153602)); !t240071.none() ? t240071 : Value(0.0); }), 0))) {
return undefined;
}
Value k_96132 = ({ Value t240074 = ({ const Value t240072 = self; ({ const Value t240073[] = {TX(14074)}; invoke(t240072, NM(3692), SITE(153603), t240073, uint32_t(1)); }); }); element(t240074, (less(get(self, NM(1275), SITE(153604)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t240078 = ({ Value t240077 = add(t_96131, Value(15.0)); add(t240077, Value(({ double t240076 = (30.0 * (1.0 - num(get(self, NM(1275), SITE(153605))))); (t240076 * num(add(Value(1.0), ({ const Value t240075 = self; invoke(t240075, NM(1269), SITE(153606), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3696), t240078, SITE(153607)); t240078; });
if (truthy(k_96132)) {
{
(void)({ Value t240080; t240080 = ({ const Value t240081 = get(self, NM(112), SITE(153608)); const Value t240082 = get(t240081, NM(3622), SITE(153609)); if (t240082.none()) goto L240079; ({ const Value t240083[] = {k_96132, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1275), SITE(153610)))))))}; call(t240082, t240081, t240083, uint32_t(2)); }); }); L240079: t240080; });
(void)({ Value t240085; t240085 = ({ const Value t240086 = self; const Value t240087 = get(t240086, NM(1913), SITE(153611)); if (t240087.none()) goto L240084; ({ const Value t240088[] = {made(SHAPE(2303), {t_96131, k_96132})}; call(t240087, t240086, t240088, uint32_t(1)); }); }); L240084: t240085; });
}
}
return undefined;
}
// C5 145201
Value w16909(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_96342 = num(c.fn->held_()[0]);  Value k_96352 = c[0]; Value w_96353 = c[1]; Value d_96354 = c[2]; 
return ({ const Value t240971 = self; ({ const Value t240972[] = {k_96352, w_96353, Value((num(d_96354) - 3.0)), made(SHAPE(2332), {Value(side7_96342), Value(0.3), TX(3315)})}; invoke(t240971, NM(3622), SITE(154446), t240972, uint32_t(4)); }); });
}
// function 145250
Value w16916(const Call& c) { (void)c;   const Value H6_96361 = c.fn->held_()[0];  Value k2_96377 = c[0]; 
return element(element(H6_96361, k2_96377), 1.0);
}
// function 145780
Value w16967(const Call& c) { (void)c;   const Value t_96588 = c.fn->held_()[0];  Value s2_96589 = c[0]; 
return ({ const Value t241836 = s2_96589; ({ const Value t241837[] = {t_96588}; invoke(t241836, NM(944), SITE(155322), t241837, uint32_t(1)); }); });
}
// function 146708
Value w17132(const Call& c) { (void)c;     Value q2_97098 = c[0]; 
return q2_97098;
}
// go4 146752
Value f17135(Value to_97117, double v_97118) { if (missing(v_97118)) v_97118 = 1.25; 
return made(SHAPE(2362), {to_97117, Value(v_97118)});
}
// q_ 148299
double f17275(Value v_97933) { 
return (Jround((num(v_97933) / 10.0)) * 10.0);
}
Value w17275(const Call& c) { (void)c;  return Value(f17275(c[0])); }
// past 148872
Value w17335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98311 = c[0]; Value v_98312 = c[1]; Value dt_98313 = c[2]; Value d_98314 = c[3]; Value len2_98315 = c[4]; Value things20_98316 = c[5]; Value kind3_98317 = c[6]; 
double pump_98318 = 0.0;
if (equal(kind3_98317, TX(40))) {
{
(void)(pump_98318 = 99.0);
{ double q2_98320 = 0.0;
for (; ({ double t246527 = q2_98320; less(Value(t246527), get(G.STOP_674, NM(875), SITE(159347)), 0); }); (q2_98320 = (q2_98320 + 1.0))) {
{
double e_98321 = (num(({ const Value t246528[] = {made(SHAPE(429), {Value((num(s2_98311) - num(d_98314)))}), Value(q2_98320)}; call(G.dockAt_680, undefined, t246528, uint32_t(2)); })) - num(s2_98311));
if (((e_98321 > (-0.6)) && (e_98321 < pump_98318))) {
(void)(pump_98318 = e_98321);
}
}
} }
}
} else {
(void)(pump_98318 = (-9.0));
}
Value x_98319 = ({ const Value t246529 = get(self, NM(2233), SITE(159348)); ({ const Value t246530[] = {made(SHAPE(2400), {s2_98311, v_98312, dt_98313, len2_98315, d_98314, (truthy(get(self, NM(431), SITE(159349))) ? things20_98316 : Value(array())), Value(pump_98318), get(self, NM(431), SITE(159350))})}; invoke(t246529, NM(397), SITE(159351), t246530, uint32_t(1)); }); });
(void)({ const Value t246533 = ({ Value t246532 = get(self, NM(88), SITE(159352)); add(t246532, Value((num(x_98319) * num(({ const Value t246531[] = {d_98314}; call(G.beside_1005, undefined, t246531, uint32_t(1)); }))))); }); set(self, NM(854), t246533, SITE(159353)); t246533; });
return undefined;
}
// blinking 149828
Value w17417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_98614 = get(self, NM(883), SITE(160785));
return ({ const bool t247789 = !!truthy(D9_98614); !t247789 ? Value(t247789) : ({ const Value t247788 = ({ const Value t247786 = ({ const Value t247781 = get(D9_98614, NM(363), SITE(160786)); !truthy(t247781) ? t247781 : Value(!truthy(get(D9_98614, NM(431), SITE(160787)))); }); !truthy(t247786) ? t247786 : Value((equal(get(get(self, NM(441), SITE(160788)), NM(520), SITE(160789)), TX(205)) || (equal(({ Value t247783; t247783 = ({ const Value t247784 = get(self, NM(79), SITE(160790)); if (t247784.none()) goto L247782; get(t247784, NM(135), SITE(160791)); }); L247782: t247783; }), TX(2415)) && (({ Value t247785 = get(self, NM(123), SITE(160792)); (num(t247785) - num(get(get(self, NM(79), SITE(160793)), NM(122), SITE(160794)))); }) < 2.28)))); }); truthy(t247788) ? t247788 : ({ const Value t247787 = get(D9_98614, NM(431), SITE(160795)); !truthy(t247787) ? t247787 : Value((std::fabs(num(get(D9_98614, NM(854), SITE(160796)))) < 13.0)); }); }); });
}
// then 151615
Value w17576(const Call& c) { (void)c;     Value x_99141 = c[0]; Value k_99142 = c[1]; 
return (equal(k_99142, TX(8782)) ? listed({listed({TX(2453), TX(14431), TX(13737)}), listed({TX(2453), TX(14432), TX(13737)}), listed({TX(2), TX(14433)})}) : listed({listed({TX(2), TX(14434)}), listed({TX(2453), TX(14435), TX(14436)}), listed({TX(2453), TX(14437), TX(14438)})}));
}
// lines 151699
Value w17603(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14528)}), listed({TX(3166), TX(14529), TX(14483)}), listed({TX(3166), TX(14530), TX(14483)}), listed({TX(2), TX(14531)})});
}
// then 151861
Value w17649(const Call& c) { (void)c;     Value x_99209 = c[0]; Value k_99210 = c[1]; 
return ({ Arr* t249412 = array(2); spread(t249412, (equal(k_99210, TX(14428)) ? listed({listed({TX(2452), TX(14761), TX(6407)}), listed({TX(14362), TX(14762), TX(14763)})}) : listed({listed({TX(2), TX(14764)}), listed({TX(2452), TX(14765), TX(2379)})}))); t249412->push(listed({TX(2452), (truthy(get(get(x_99209, NM(181), SITE(162519)), NM(1194), SITE(162520))) ? TX(14766) : TX(14767)), TX(3950)})); Value{t249412}; });
}
// act 152142
Value w17736(const Call& c) { (void)c;     Value x_99286 = c[0]; Value k_99287 = c[1]; Value D9_99288 = c[2]; 
(void)({ const Value t249471 = TX(2963); set(get(get(x_99286, NM(77), SITE(162600)), NM(1984), SITE(162601)), NM(75), t249471, SITE(162602)); t249471; });
(void)({ const double t249472 = 1.0; set(get(x_99286, NM(181), SITE(162603)), NM(2002), Value(t249472), SITE(162604)); t249472; });
(void)({ const Value t249473 = D9_99288; ({ const Value t249474[] = {get(x_99286, NM(77), SITE(162605))}; invoke(t249473, NM(2504), SITE(162606), t249474, uint32_t(1)); }); });
return undefined;
}
// a 152781
Value w17866(const Call& c) { Globals& G = *now_; (void)c;     Value i_99454 = c[0]; 
return ({ Value t249640 = (truthy(({ const Value t249636 = regex(TX(15340), ""); ({ const Value t249637[] = {({ const Value t249638[] = {i_99454}; call(G.carName_4621, undefined, t249638, uint32_t(1)); })}; invoke(t249636, NM(210), SITE(162830), t249637, uint32_t(1)); }); })) ? TX(15335) : TX(15336)); add(t249640, ({ const Value t249639[] = {i_99454}; call(G.carName_4621, undefined, t249639, uint32_t(1)); })); });
}
// jobsNow 153222
Value w17978(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99664 = c[0]; 
Value j_99665 = (truthy(({ const Value t250047[] = {s2_99664, Value(Jmin(0.75, ({ double t250049 = (0.36 + (num(get(s2_99664, NM(64), SITE(163105))) / 400.0)); (t250049 + (0.03 * num(({ const Value t250048 = get(s2_99664, NM(2076), SITE(163106)); truthy(t250048) ? t250048 : Value(0.0); })))); })))}; call(G.hit_4611, undefined, t250047, uint32_t(2)); })) ? f5004(s2_99664, undefined) : null);
return (truthy(j_99665) ? listed({j_99665}) : Value(array()));
}
// function 153608
Value w18048(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99742 = c.fn->held_()[0];  Value c2_99743 = c[0]; 
return ({ const Value t250176 = ({ const Value t250175 = ({ const Value t250174 = ({ const Value t250172[] = {s2_99742, c2_99743}; call(G.fit_4783, undefined, t250172, uint32_t(2)); }); !truthy(t250174) ? t250174 : Value(!equal(get(({ Value t250173 = G.CARS4_4615; element(t250173, get(c2_99743, NM(110), SITE(163222))); }), NM(56), SITE(163223)), TX(1159))); }); !truthy(t250175) ? t250175 : Value(less(get(get(c2_99743, NM(1696), SITE(163224)), NM(12), SITE(163225)), Value(35.0), 1)); }); !truthy(t250176) ? t250176 : Value(less(get(c2_99743, NM(1919), SITE(163226)), Value(30.0), 1)); });
}
// dyno 153976
Value w18140(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99892 = c[0]; Value id_99893 = c[1]; 
(void)({ const Value t250662[] = {s2_99892}; call(G.free2_4792, undefined, t250662, uint32_t(1)); });
Value c2_99894 = ({ const Value t250663[] = {s2_99892, id_99893}; call(G.own7_4719, undefined, t250663, uint32_t(2)); });
(void)({ const Value t250664[] = {({ const Value t250666 = c2_99894; !truthy(t250666) ? t250666 : ({ const Value t250665[] = {s2_99892, c2_99894}; call(G.ready6_4716, undefined, t250665, uint32_t(2)); }); }), TX(3093)}; call(G.need2_4791, undefined, t250664, uint32_t(2)); });
(void)({ const Value t250667[] = {s2_99892, Value(200.0)}; call(G.cash_4794, undefined, t250667, uint32_t(2)); });
(void)({ const Value t250668[] = {s2_99892}; call(G.evening_4793, undefined, t250668, uint32_t(1)); });
(void)f4981(s2_99892, Value((-200.0)), TX(2931));
(void)({ const Value t250669[] = {s2_99892, TX(2733), get(c2_99894, NM(110), SITE(163595)), TX(2902), listed({TX(15489), TX(680)}), Value(6.0), Value(false)}; call(G.show3_4788, undefined, t250669, uint32_t(7)); });
if (truthy(get(c2_99894, NM(1929), SITE(163596)))) {
{
(void)({ const Value t250670 = G.W7_4870; ({ const Value t250671[] = {s2_99892, c2_99894, TX(2733)}; invoke(t250670, NM(1904), SITE(163597), t250671, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250672 = G.W7_4870; ({ const Value t250673[] = {s2_99892, c2_99894}; invoke(t250672, NM(1125), SITE(163598), t250673, uint32_t(2)); }); });
for (Walk t250674(get(c2_99894, NM(1912), SITE(163599))); t250674.next();) { Value x_99896 = t250674.now();
if (truthy(({ const Value t250675 = listed({TX(2751), TX(2752), TX(2908)}); ({ const Value t250676[] = {get(({ Value t250677 = G.FAULTS_4637; element(t250677, get(x_99896, NM(181), SITE(163600))); }), NM(1786), SITE(163601))}; invoke(t250675, NM(277), SITE(163602), t250676, uint32_t(1)); }); }))) {
(void)({ const bool t250679 = ({ const bool t250678 = true; set(x_99896, NM(1896), Value(t250678), SITE(163603)); t250678; }); set(x_99896, NM(1877), Value(t250679), SITE(163604)); t250679; });
}
}
(void)({ const Value t250681 = ({ const Value t250680[] = {s2_99892}; call(G.stamp2_4718, undefined, t250680, uint32_t(1)); }); set(c2_99894, NM(1923), t250681, SITE(163605)); t250681; });
if (truthy(get(c2_99894, NM(588), SITE(163606)))) {
(void)({ const bool t250682 = true; set(get(c2_99894, NM(588), SITE(163607)), NM(1215), Value(t250682), SITE(163608)); t250682; });
}
Value k_99895 = ({ Value t250683 = G.CARS4_4615; element(t250683, get(c2_99894, NM(110), SITE(163609))); });
(void)({ const Value t250684[] = {s2_99892, glue({TX(15490), ({ const Value t250685[] = {get(c2_99894, NM(110), SITE(163610))}; call(G.the_4625, undefined, t250685, uint32_t(1)); }), TX(2762), ((less(get(k_99895, NM(627), SITE(163614)), Value(0.02), 1) && ({ Value t250689 = get(c2_99894, NM(1922), SITE(163615)); !equal(t250689, get(k_99895, NM(1922), SITE(163616))); })) ? glue({TX(15491), ({ const Value t250686[] = {({ const Value t250687[] = {get(c2_99894, NM(110), SITE(163611)), get(k_99895, NM(1922), SITE(163612))}; call(G.finalName_4800, undefined, t250687, uint32_t(2)); })}; call(G.low6_4679, undefined, t250686, uint32_t(1)); }), TX(15492), ({ const Value t250688[] = {get(k_99895, NM(627), SITE(163613))}; call(G.sec5_4606, undefined, t250688, uint32_t(1)); }), TX(15493)}) : TX(15494))})}; call(G.note_4681, undefined, t250684, uint32_t(2)); });
return undefined;
}
// home 154506
Value w18191(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100056 = c[0]; 
Value e_100057 = get(s2_100056, NM(2035), SITE(164166));
(void)({ const Value t251417[] = {e_100057, TX(15636)}; call(G.need2_4791, undefined, t251417, uint32_t(2)); });
if ((equal(get(e_100057, NM(1756), SITE(164167)), TX(3316)) || equal(get(e_100057, NM(1756), SITE(164168)), TX(512)))) {
{
(void)({ const Value t251418 = get(e_100057, NM(2039), SITE(164169)); ({ const Value t251419[] = {TX(15637)}; invoke(t251418, NM(2), SITE(164170), t251419, uint32_t(1)); }); });
if (!equal(get(e_100057, NM(56), SITE(164171)), TX(3228))) {
(void)({ const bool t251420 = true; set(e_100057, NM(2147), Value(t251420), SITE(164172)); t251420; });
}
}
}
(void)f5136(s2_100056);
return undefined;
}
// function 155769
Value w18325(const Call& c) { Globals& G = *now_; (void)c;   const Value k_100335 = c.fn->held_()[0];  Value x_100337 = c[0]; 
return ({ const Value t252341 = get(({ Value t252340 = G.FAULTS_4637; element(t252340, get(x_100337, NM(181), SITE(165106))); }), NM(907), SITE(165107)); ({ const Value t252342[] = {k_100335}; invoke(t252341, NM(277), SITE(165108), t252342, uint32_t(1)); }); });
}
// startWord 155923
Value w18436(const Call& c) { (void)c;     Value rt_100525 = c[0]; Value pro2_100526 = c[1]; 
Value s2_100527 = ({ const Value t253132 = Value(std::fabs(num(rt_100525))); ({ const Value t253133[] = {Value(2.0)}; invoke(t253132, NM(174), SITE(165901), t253133, uint32_t(1)); }); }); Value when_100528 = (truthy(pro2_100526) ? TX(16146) : TX(16147));
return (less(rt_100525, Value((-0.25)), 0) ? glue({s2_100527, TX(16148), when_100528, TX(2801)}) : (less(rt_100525, Value((-0.05)), 0) ? glue({s2_100527, TX(16149)}) : (less(rt_100525, Value(0.0), 0) ? TX(16150) : (less(rt_100525, Value(0.06), 0) ? TX(16151) : (less(rt_100525, Value(0.2), 0) ? TX(2) : (less(rt_100525, Value(0.4), 0) ? glue({TX(16152), when_100528, TX(16153)}) : (less(rt_100525, Value(1.2), 0) ? glue({TX(16154), s2_100527, TX(16155), when_100528, TX(2801)}) : glue({s2_100527, TX(16156), when_100528, TX(2801)}))))))));
}
// drive 155994
Value w18451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_100560 = c[0]; const Value t253238 = c[1]; needObject(t253238); Value done2_100561 = get(t253238, NM(860), SITE(166024)); Value home2_100562 = get(t253238, NM(447), SITE(166025)); Value t253239 = get(t253238, NM(1615), SITE(166026)); if (t253239.undef()) t253239 = Value(object()); Value more7_100563 = t253239; 
const Value t253240 = get(self, NM(3526), SITE(166027)); needObject(t253240); Value S37_100564 = get(t253240, NM(601), SITE(166028)); Value go4_100565 = get(t253240, NM(918), SITE(166029));
(void)({ const Value t253241 = self; ({ const Value t253242[] = {made(SHAPE(2556), {Value(true), car3_100560, done2_100561, home2_100562, more7_100563, construct(global(NM(454), SITE(166030)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t253241, NM(371), SITE(166031), t253242, uint32_t(1)); }); });
(void)({ const Value t253244 = ({ Obj* t253243 = object(3); copyInto(t253243, get(S37_100564, NM(2327), SITE(166032))); t253243->put(NM(2328), Value(2.0)); t253243->put(NM(441), Value(1.0)); Value{t253243}; }); set(S37_100564, NM(2327), t253244, SITE(166033)); t253244; });
(void)({ const Value t253245 = TX(2); set(S37_100564, NM(1019), t253245, SITE(166034)); t253245; });
Value t_100566 = ({ const Value t253246 = get(self, NM(3526), SITE(166035)); invoke(t253246, NM(3519), SITE(166036), nullptr, uint32_t(0)); });
Value y_100567 = ({ const Value t253247 = get(more7_100563, NM(321), SITE(166037)); truthy(t253247) ? t253247 : Value(object()); });
(void)({ const Value t253248 = t_100566; ({ const Value t253249[] = {({ Obj* t253250 = object(3); copyInto(t253250, y_100567); t253250->put(NM(4), (truthy(get(y_100567, NM(4), SITE(166040))) ? ({ const Value t253251 = G.WEATHERS_1442; ({ const Value t253252[] = {get(y_100567, NM(4), SITE(166038))}; invoke(t253251, NM(357), SITE(166039), t253252, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t253250->put(NM(78), ({ const Value t253253 = self; ({ const Value t253254[] = {get(more7_100563, NM(78), SITE(166041))}; invoke(t253253, NM(504), SITE(166042), t253254, uint32_t(1)); }); })); Value{t253250}; })}; invoke(t253248, NM(2821), SITE(166043), t253249, uint32_t(1)); }); });
(void)({ const Value t253255[] = {TX(2787)}; call(go4_100565, undefined, t253255, uint32_t(1)); });
(void)({ const Value t253256 = global(NM(50), SITE(166044)); ({ const Value t253257[] = {get(S37_100564, NM(1784), SITE(166045)), made(SHAPE(2557), {get(t_100566, NM(2573), SITE(166046)), Value(true)})}; invoke(t253256, NM(427), SITE(166047), t253257, uint32_t(2)); }); });
(void)({ const Value t253259 = (truthy(get(more7_100563, NM(1501), SITE(166050))) ? ({ Value t253258 = get(t_100566, NM(2573), SITE(166048)); add(t253258, Value((num(get(more7_100563, NM(1501), SITE(166049))) * 1000.0))); }) : Value(0.0)); set(t_100566, NM(1463), t253259, SITE(166051)); t253259; });
return undefined;
}
// function 156845
Value w18525(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100741 = c.fn->held_()[0];  Value p2_100743 = c[0]; 
return ({ const Value t253784[] = {p2_100743, made(SHAPE(2565), {Value((num(get(c2_100741, NM(122), SITE(166735))) * 13.0)), get(c2_100741, NM(122), SITE(166736))})}; call(G.wallfan_1538, undefined, t253784, uint32_t(2)); });
}
// lifting 156920
Value w18550(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_4916;
}
// act 157504
Value w18634(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_6865;
}
// rest 157517
Value w18647(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4968;
}
// lies2 157555
Value w18664(const Call& c) { (void)c;     Value t_101037 = c[0]; Value who4_101038 = c[1]; Value x_101039 = c[2]; Value d_101040 = c[3]; Value t254473 = c[4]; if (t254473.undef()) t254473 = Value(object()); Value o_101041 = t254473; 
return ({ Obj* t254474 = object(7); t254474->put(NM(909), who4_101038); t254474->put(NM(7), x_101039); t254474->put(NM(114), d_101040); t254474->put(NM(113), TX(16247)); t254474->put(NM(122), t_101037); t254474->put(NM(1290), Value(1.0)); copyInto(t254474, o_101041); Value{t254474}; });
}
// posts2 158135
Value w18700(const Call& c) { Globals& G = *now_; (void)c;     Value p_101150 = c[0]; Value R3_101151 = c[1]; Value deck4_101152 = c[2]; Value near13_101153 = c[3]; Value t254828 = c[4]; if (t254828.undef()) t254828 = Value(0.0); Value t_101154 = t254828; 
for (Walk t254829(listed({Value((-1.0)), Value(1.0)})); t254829.next();) { Value d_101155 = t254829.now();
{
double a2_101156 = (num(d_101155) * num(add(R3_101151, Value(0.13))));
(void)({ const Value t254830 = p_101150; ({ const Value t254831[] = {Value(a2_101156), Value(0.16), Value(0.4)}; invoke(t254830, NM(315), SITE(167609), t254831, uint32_t(3)); }); });
(void)({ const Value t254832 = p_101150; ({ const Value t254833[] = {Value((a2_101156 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_101153) ? TX(16326) : TX(16327))}; invoke(t254832, NM(126), SITE(167610), t254833, uint32_t(5)); }); });
(void)({ const Value t254834 = p_101150; ({ const Value t254835[] = {Value((a2_101156 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_101153) ? ({ const Value t254836 = p_101150; ({ const Value t254837[] = {Value((a2_101156 - 0.08)), Value(0.0), Value((a2_101156 + 0.08)), Value(0.0), listed({Value(0.0), TX(16328)}), listed({Value(0.4), TX(16329)}), listed({Value(1.0), TX(16330)})}; invoke(t254836, NM(236), SITE(167611), t254837, uint32_t(7)); }); }) : TX(16331))}; invoke(t254834, NM(126), SITE(167612), t254835, uint32_t(5)); }); });
if (truthy(near13_101153)) {
{
(void)({ const Value t254838 = p_101150; ({ const Value t254839[] = {Value((a2_101156 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16332), Value(0.0)}; invoke(t254838, NM(126), SITE(167613), t254839, uint32_t(6)); }); });
{ double n3_101157 = 0.0;
for (; (n3_101157 < 26.0); (n3_101157 = (n3_101157 + 1.0))) {
{
double y_101158 = (0.12 + Jmod(({ double t254841 = (n3_101157 * 0.08); (t254841 + (num(deck4_101152) * 1.7)); }), 2.04));
(void)({ const Value t254842 = p_101150; ({ const Value t254843[] = {listed({listed({Value((a2_101156 - 0.02)), Value(y_101158)}), listed({Value((a2_101156 + 0.02)), Value((y_101158 + 0.03))})}), TX(16257), Value(0.01)}; invoke(t254842, NM(183), SITE(167614), t254843, uint32_t(3)); }); });
}
} }
(void)({ const Value t254844 = p_101150; ({ const Value t254845[] = {Value((a2_101156 - 0.1)), Value((num(deck4_101152) - 0.15)), Value(0.2), Value(0.17), TX(16317), Value(1.0), Value(0.015)}; invoke(t254844, NM(126), SITE(167615), t254845, uint32_t(7)); }); });
(void)({ const Value t254846 = p_101150; ({ const Value t254847[] = {Value(a2_101156), Value(2.24), Value(0.02), G.BRASS_4962}; invoke(t254846, NM(112), SITE(167616), t254847, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_101153)) {
{
(void)({ const Value t254848 = p_101150; ({ const Value t254849[] = {Value((num(add(R3_101151, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(7079)}; invoke(t254848, NM(126), SITE(167617), t254849, uint32_t(5)); }); });
(void)({ const Value t254850 = p_101150; ({ const Value t254851[] = {TX(16333), add(R3_101151, Value(0.13)), Value(1.555), Value(0.034), TX(3825)}; invoke(t254850, NM(122), SITE(167618), t254851, uint32_t(5)); }); });
(void)({ const Value t254852 = p_101150; ({ const Value t254853[] = {TX(8754), add(R3_101151, Value(0.13)), Value(1.515), Value(0.034), TX(4068)}; invoke(t254852, NM(122), SITE(167619), t254853, uint32_t(5)); }); });
(void)({ const Value t254854 = p_101150; ({ const Value t254855[] = {Value((((-num(R3_101151)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5429)}; invoke(t254854, NM(126), SITE(167620), t254855, uint32_t(5)); }); });
(void)({ const Value t254856 = p_101150; ({ const Value t254857[] = {Value(((-num(R3_101151)) - 0.13)), Value(1.365), Value(0.014), TX(4260), Value(0.0)}; invoke(t254856, NM(112), SITE(167621), t254857, uint32_t(5)); }); });
(void)({ const Value t254858 = p_101150; ({ const Value t254859[] = {Value(((-num(R3_101151)) - 0.13)), Value(1.315), Value(0.014), TX(3896), Value(0.0)}; invoke(t254858, NM(112), SITE(167622), t254859, uint32_t(5)); }); });
}
}
return undefined;
}
// function 158163
Value w18703(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_101162 = c.fn->held_()[0]; const Value R3_101167 = c.fn->held_()[1]; const double deck4_101165 = num(c.fn->held_()[2]);  Value p2_101169 = c[0]; 
if (!truthy(near13_101162)) {
{
(void)({ const Value t254868 = p2_101169; ({ const Value t254869[] = {Value(0.04), Value(0.14), Value(function(w18704, "", 1, {R3_101167, Value(deck4_101165)}, 2))}; invoke(t254868, NM(431), SITE(167629), t254869, uint32_t(3)); }); });
(void)({ const Value t254870 = p2_101169; ({ const Value t254871[] = {Value((-num(R3_101167))), Value(((deck4_101165 - G.DECK3_4958) + 0.03)), Value((2.0 * num(R3_101167))), Value((G.DECK3_4958 - 0.03)), TX(16334)}; invoke(t254870, NM(126), SITE(167630), t254871, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t254872[] = {p2_101169, R3_101167, Value(deck4_101165), Value(1.0)}; call(G.posts2_4986, undefined, t254872, uint32_t(4)); });
for (Walk t254873(listed({Value((-1.0)), Value(1.0)})); t254873.next();) { Value d_101171 = t254873.now();
(void)({ const Value t254874 = p2_101169; ({ const Value t254875[] = {Value(((num(d_101171) * (num(R3_101167) - 0.02)) - 0.07)), Value(((deck4_101165 - G.DECK3_4958) - 0.02)), Value(0.14), Value(0.13), TX(16326)}; invoke(t254874, NM(126), SITE(167631), t254875, uint32_t(5)); }); });
}
(void)({ const Value t254876 = p2_101169; ({ const Value t254877[] = {Value((-num(R3_101167))), Value((deck4_101165 - G.DECK3_4958)), Value((2.0 * num(R3_101167))), Value(G.DECK3_4958), ({ const Value t254878 = p2_101169; ({ const Value t254879[] = {Value(0.0), Value((deck4_101165 - G.DECK3_4958)), Value(0.0), Value(deck4_101165), listed({Value(0.0), TX(16335)}), listed({Value(0.75), TX(16336)}), listed({Value(1.0), TX(16337)})}; invoke(t254878, NM(236), SITE(167632), t254879, uint32_t(7)); }); })}; invoke(t254876, NM(126), SITE(167633), t254877, uint32_t(5)); }); });
(void)({ const Value t254880 = p2_101169; ({ const Value t254881[] = {listed({listed({Value(((-num(R3_101167)) + 0.02)), Value((deck4_101165 - 0.012))}), listed({Value((num(R3_101167) - 0.02)), Value((deck4_101165 - 0.012))})}), TX(16338), Value(0.008)}; invoke(t254880, NM(183), SITE(167634), t254881, uint32_t(3)); }); });
{ double n3_101172 = 0.0;
for (; (n3_101172 < 5.0); (n3_101172 = (n3_101172 + 1.0))) {
(void)({ const Value t254883 = p2_101169; ({ const Value t254884[] = {Value((({ double t254886 = ((-num(R3_101167)) + 0.5); (t254886 + (({ double t254885 = n3_101172; (t254885 * ((2.0 * num(R3_101167)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_101165 - 0.1)), Value(0.04), Value(0.03), TX(16339), Value(0.0)}; invoke(t254883, NM(126), SITE(167635), t254884, uint32_t(6)); }); });
} }
(void)({ const Value t254887 = p2_101169; ({ const Value t254888[] = {Value(((-num(R3_101167)) - 0.02)), Value((deck4_101165 - 0.02)), Value(0.05), Value(0.09), TX(3980)}; invoke(t254887, NM(126), SITE(167636), t254888, uint32_t(5)); }); });
(void)({ const Value t254889 = p2_101169; ({ const Value t254890[] = {Value((num(R3_101167) - 0.03)), Value((deck4_101165 - 0.02)), Value(0.05), Value(0.13), TX(3980)}; invoke(t254889, NM(126), SITE(167637), t254890, uint32_t(5)); }); });
return undefined;
}
// css10 158197
Value w18711(const Call& c) { (void)c;     Value c2_101189 = c[0]; Value t254925 = c[1]; if (t254925.undef()) t254925 = Value(1.0); Value a2_101190 = t254925; 
return glue({TX(85), element(c2_101189, 0.0), TX(1), element(c2_101189, 1.0), TX(1), element(c2_101189, 2.0), TX(1), a2_101190, TX(21)});
}
// function 158297
Value w18729(const Call& c) { (void)c;     Value c2_101228 = c[0]; 
Value q2_101229 = get(get(get(c2_101228, NM(633), SITE(167752)), NM(53), SITE(167753)), NM(3930), SITE(167754));
if (less(({ const Value t255030 = get(get(c2_101228, NM(77), SITE(167755)), NM(3157), SITE(167756)); !t255030.none() ? t255030 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t255031 = get(c2_101228, NM(221), SITE(167757)); ({ const Value t255032[] = {({ const Value t255033 = c2_101228; ({ const Value t255034[] = {Value((num(get(q2_101229, NM(7), SITE(167758))) - 0.01))}; invoke(t255033, NM(83), SITE(167759), t255034, uint32_t(1)); }); }), Value(({ Value t255035 = get(get(c2_101228, NM(2206), SITE(167760)), NM(88), SITE(167761)); (num(t255035) - (0.735 * num(get(get(c2_101228, NM(2206), SITE(167762)), NM(135), SITE(167763))))); })), Value(function(w18730, "", 1, {c2_101228}, 2))}; invoke(t255031, NM(53), SITE(167764), t255032, uint32_t(3)); }); });
return undefined;
}
// function 158627
Value w18792(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101405 = c[0]; 
const Value t255415 = c2_101405; needObject(t255415); Value P14_101406 = get(t255415, NM(633), SITE(168069)); double x_101407 = (num(get(P14_101406, NM(2156), SITE(168070))) - 0.5); Value w_101408 = ({ const Value t255416[] = {TX(2885), get(P14_101406, NM(447), SITE(168071))}; construct(G.Way2_4929, t255416, uint32_t(2)); });
(void)({ const Value t255419 = ({ const Value t255417 = w_101408; ({ const Value t255418[] = {Value(x_101407), Value(1.05)}; invoke(t255417, NM(918), SITE(168072), t255418, uint32_t(2)); }); }); ({ const Value t255420[] = {Value(1.0)}; invoke(t255419, NM(644), SITE(168073), t255420, uint32_t(1)); }); });
Value t0_101409 = get(w_101408, NM(122), SITE(168074));
(void)({ const Value t255431 = ({ const Value t255429 = ({ const Value t255427 = ({ const Value t255425 = ({ const Value t255423 = ({ const Value t255421 = w_101408; ({ const Value t255422[] = {TX(790), Value(1.6), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t255421, NM(922), SITE(168075), t255422, uint32_t(3)); }); }); ({ const Value t255424[] = {TX(1147), Value(0.5)}; invoke(t255423, NM(922), SITE(168076), t255424, uint32_t(2)); }); }); ({ const Value t255426[] = {TX(662), Value(1.6)}; invoke(t255425, NM(922), SITE(168077), t255426, uint32_t(2)); }); }); ({ const Value t255428[] = {TX(762), Value(1.8), made(SHAPE(883), {made(SHAPE(907), {Value((-0.4))})})}; invoke(t255427, NM(922), SITE(168078), t255428, uint32_t(3)); }); }); ({ const Value t255430[] = {get(P14_101406, NM(447), SITE(168079)), Value(1.05)}; invoke(t255429, NM(918), SITE(168080), t255430, uint32_t(2)); }); }); invoke(t255431, NM(75), SITE(168081), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101408, NM(122), SITE(168082)), listed({listed({add(t0_101409, Value(1.1)), TX(2885), TX(16380)})}), listed({listed({add(t0_101409, Value(1.6)), TX(4404), Value(0.0), Value(0.8), add(t0_101409, Value(3.2))})}), Value(function(w18793, "at", 1, {w_101408, t0_101409, Value(x_101407)}, 2))});
}
// key5 158806
Value w18870(const Call& c) { (void)c;     Value s2_101474 = c[0]; 
return ({ const Value t255626 = listed({TX(2743), Value(Jround((num(({ const Value t255625 = get(s2_101474, NM(102), SITE(168216)); !t255625.none() ? t255625 : Value(14.0); })) * 3.0))), get(s2_101474, NM(488), SITE(168217)), get(s2_101474, NM(1346), SITE(168218)), get(s2_101474, NM(72), SITE(168219))}); invoke(t255626, NM(17), SITE(168220), nullptr, uint32_t(0)); });
}
// function 159828
Value w18943(const Call& c) { (void)c;   const Value d_101674 = c.fn->held_()[0];  Value q2_101679 = c[0]; 
return Value(double(i32((num(q2_101679) * (0.2 + (0.8 * num(d_101674))))) | i32(0.0)));
}
// function 160229
Value w19032(const Call& c) { (void)c;   const Value when_101901 = c.fn->held_()[0];  Value q2_101903 = c[0]; 
return ({ const bool t256915 = !equal(({ Value t256911; t256911 = ({ const Value t256912 = get(q2_101903, NM(425), SITE(169174)); if (t256912.none()) goto L256910; get(t256912, NM(56), SITE(169175)); }); L256910: t256911; }), TX(1285)); !t256915 ? Value(t256915) : ({ const bool t256914 = !truthy(when_101901); t256914 ? Value(t256914) : ({ const Value t256913[] = {q2_101903}; call(when_101901, undefined, t256913, uint32_t(1)); }); }); });
}
// function 160241
Value w19042(const Call& c) { (void)c;      
return Value(1.0);
}
// wreck2 160697
Value w19102(const Call& c) { Globals& G = *now_; (void)c;     Value p_102085 = c[0]; Value bare6_102086 = c[1]; Value t_102087 = c[2]; 

(void)({ const Value t257446 = p_102085; ({ const Value t257447[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6233), G.INK13_5087, Value(0.04)}; invoke(t257446, NM(126), SITE(169500), t257447, uint32_t(7)); }); });
{ double a2_102093 = 4.7;
for (; (a2_102093 < 11.0); (void)(a2_102093 = (a2_102093 + 0.5))) {
(void)({ const Value t257449 = p_102085; ({ const Value t257450[] = {Value(a2_102093), Value(0.0), Value(0.06), Value(2.5), TX(16632), Value(0.0)}; invoke(t257449, NM(126), SITE(169501), t257450, uint32_t(6)); }); });
} }
(void)({ const Value t257451 = p_102085; ({ const Value t257452[] = {TX(16633), TX(16634), G.INK13_5087, Value(0.02)}; invoke(t257451, NM(217), SITE(169502), t257452, uint32_t(4)); }); });
(void)({ const Value t257453 = p_102085; ({ const Value t257454[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1697), G.INK13_5087, Value(0.04)}; invoke(t257453, NM(126), SITE(169503), t257454, uint32_t(7)); }); });
for (Walk t257455(listed({Value(0.3), Value(1.95)})); t257455.next();) { Value y_102094 = t257455.now();
(void)({ const Value t257456 = p_102085; ({ const Value t257457[] = {Value(0.02), add(y_102094, Value(0.1)), Value(0.1), TX(16635), G.INK13_5087, Value(0.012)}; invoke(t257456, NM(112), SITE(169504), t257457, uint32_t(6)); }); });
}
for (Walk t257458(listed({Value(0.82), Value(1.6)})); t257458.next();) { Value y_102095 = t257458.now();
(void)({ const Value t257459 = p_102085; ({ const Value t257460[] = {Value(0.25), y_102095, Value(6.2), Value(0.11), TX(1663), G.INK13_5087, Value(0.01)}; invoke(t257459, NM(126), SITE(169505), t257460, uint32_t(7)); }); });
}
for (Walk t257461(listed({Value(2.5), Value(3.9), Value(5.6)})); t257461.next();) { Value a2_102096 = t257461.now();
(void)({ const Value t257462 = p_102085; ({ const Value t257463[] = {a2_102096, Value(0.9), Value(0.12), Value(0.74), TX(16636), G.INK13_5087, Value(0.008)}; invoke(t257462, NM(126), SITE(169506), t257463, uint32_t(7)); }); });
}
for (Walk t257464(listed({Value(0.02), Value(2.2)})); t257464.next();) { Value y_102097 = t257464.now();
(void)f19103(1.35, y_102097, MISSING, p_102085);
}
(void)({ const Value t257465 = p_102085; ({ const Value t257466[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1679), G.INK13_5087, Value(0.02)}; invoke(t257465, NM(126), SITE(169507), t257466, uint32_t(7)); }); });
for (Walk t257467(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t257467.next();) { Value y_102098 = t257467.now();
(void)f19103(5.0, y_102098, MISSING, p_102085);
}
(void)({ const Value t257468 = p_102085; ({ const Value t257469[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1679), G.INK13_5087, Value(0.02)}; invoke(t257468, NM(126), SITE(169508), t257469, uint32_t(7)); }); });
(void)({ const Value t257470 = p_102085; ({ const Value t257471[] = {Value(5.0), Value(1.26), Value(0.26), TX(1636)}; invoke(t257470, NM(112), SITE(169509), t257471, uint32_t(4)); }); });
(void)({ const Value t257472 = p_102085; ({ const Value t257473[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1625), Value(0.09)}; invoke(t257472, NM(255), SITE(169510), t257473, uint32_t(3)); }); });
(void)({ const Value t257474 = p_102085; ({ const Value t257475[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4163), G.INK13_5087, Value(0.1)}; invoke(t257474, NM(126), SITE(169511), t257475, uint32_t(7)); }); });
(void)({ const Value t257476 = p_102085; ({ const Value t257477[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3822), G.INK13_5087, Value(0.12)}; invoke(t257476, NM(126), SITE(169512), t257477, uint32_t(7)); }); });
(void)({ const Value t257478 = p_102085; ({ const Value t257479[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4139), G.INK13_5087, Value(0.08)}; invoke(t257478, NM(126), SITE(169513), t257479, uint32_t(7)); }); });
if (!truthy(bare6_102086)) {
{
(void)({ const Value t257480 = p_102085; ({ const Value t257481[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(16637), G.INK13_5087, Value(0.06)}; invoke(t257480, NM(126), SITE(169514), t257481, uint32_t(7)); }); });
(void)({ const Value t257482 = p_102085; ({ const Value t257483[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4149), G.INK13_5087, Value(0.05)}; invoke(t257482, NM(126), SITE(169515), t257483, uint32_t(7)); }); });
{ double n3_102099 = 0.0;
for (; (n3_102099 < 7.0); (n3_102099 = (n3_102099 + 1.0))) {
(void)({ const Value t257485 = p_102085; ({ const Value t257486[] = {Value((0.8 + (n3_102099 * 0.18))), Value(1.01), Value(0.014), TX(1661), Value(0.0)}; invoke(t257485, NM(112), SITE(169516), t257486, uint32_t(5)); }); });
} }
(void)({ const Value t257487 = p_102085; ({ const Value t257488[] = {Value(1.8), Value(1.26), Value(0.035), TX(1660)}; invoke(t257487, NM(112), SITE(169517), t257488, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t257489 = p_102085; ({ const Value t257490[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5260), Value(0.0)}; invoke(t257489, NM(126), SITE(169518), t257490, uint32_t(6)); }); });
for (Walk t257491(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t257491.next();) { const Value t257492 = listOf(t257491.now()); Value a2_102100 = element(t257492, 0.0); Value b_102101 = element(t257492, 1.0);
(void)({ const Value t257493 = p_102085; ({ const Value t257494[] = {glue({TX(1643), a2_102100, TX(197), b_102101, TX(16638)}), Value(0.0), TX(1676), Value(0.02)}; invoke(t257493, NM(217), SITE(169519), t257494, uint32_t(4)); }); });
}
}
}
return undefined;
}
// play 160795
Value w19139(const Call& c) { (void)c;   const Value d_102182 = c.fn->held_()[0];  Value c2_102183 = c[0]; 
return f5668(c2_102183, d_102182);
}
// eased 161154
Value w19169(const Call& c) { (void)c;     Value d_102262 = c[0]; 
return Value((equal(get(d_102262, NM(135), SITE(169689)), TX(1285)) || equal(get(d_102262, NM(135), SITE(169690)), TX(4394))));
}
// at 162343
Value w19228(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_102421 = c.fn->held_()[0]; const Value w_102420 = c.fn->held_()[1]; const double a2_102418 = num(c.fn->held_()[2]); const Value t2_102424 = c.fn->held_()[3]; const Value t1_102423 = c.fn->held_()[4]; const Value t3_102425 = c.fn->held_()[5]; const Value b_102419 = c.fn->held_()[6]; const Value P14_102416 = c.fn->held_()[7];  Value t_102426 = c[0]; 
if (less(t_102426, t0_102421, 0)) {
return made(SHAPE(2589), {({ const Value t258069 = w_102420; ({ const Value t258070[] = {t_102426}; invoke(t258069, NM(53), SITE(169878), t258070, uint32_t(1)); }); }), listed({Value(function(w19229, "", 1, {Value(a2_102418)}, 2))})});
}
Value u_102427 = (less(t_102426, t2_102424, 0) ? ({ const Value t258071[] = {t_102426, t0_102421, t1_102423}; call(G.S23_5173, undefined, t258071, uint32_t(3)); }) : Value((1.0 - num(({ const Value t258072[] = {t_102426, t2_102424, t3_102425}; call(G.S23_5173, undefined, t258072, uint32_t(3)); }))))); Value x_102428 = ({ const Value t258073[] = {Value((a2_102418 - 0.2)), b_102419, u_102427}; call(G.mix28_5170, undefined, t258073, uint32_t(3)); }); bool up6_102429 = less(t_102426, add(t3_102425, Value(0.8)), 1);
if (up6_102429) {
return made(SHAPE(2589), {({ double t258074 = ((num(t_102426) - num(t3_102425)) - 0.8); f5322(Value(t258074), TX(2884), listed({listed({Value(0.0), Value((a2_102418 - 0.3)), TX(61), made(SHAPE(183), {Value((-1.0))})}), listed({Value((std::fabs(((a2_102418 - 0.3) - num(get(P14_102416, NM(447), SITE(169879))))) / 1.15)), get(P14_102416, NM(447), SITE(169880)), TX(61), made(SHAPE(183), {Value(1.0)})})}), undefined); }), listed({Value(function(w19231, "", 1, {Value(a2_102418)}, 2))})});
}
return made(SHAPE(2625), {made(SHAPE(2626), {TX(2884), Value((num(x_102428) - 0.15)), Value(0.0), TX(16247), t_102426, Value((-1.0)), Value(1.0), TX(6749)}), listed({Value(function(w19233, "", 1, {x_102428}, 2))})});
}
// at 162483
Value w19274(const Call& c) { (void)c;   const Value t1_102554 = c.fn->held_()[0]; const Value k_102551 = c.fn->held_()[1]; const Value k2_102555 = c.fn->held_()[2]; const Value h4_102552 = c.fn->held_()[3]; const Value r_102548 = c.fn->held_()[4]; const Value G16_102547 = c.fn->held_()[5]; const Value c2_102545 = c.fn->held_()[6];  Value t_102557 = c[0]; 
Value m3_102558 = (less(t_102557, t1_102554, 0) ? ({ const Value t258391 = k_102551; ({ const Value t258392[] = {t_102557}; invoke(t258391, NM(53), SITE(170147), t258392, uint32_t(1)); }); }) : ({ const Value t258393 = k2_102555; ({ const Value t258394[] = {t_102557}; invoke(t258393, NM(53), SITE(170148), t258394, uint32_t(1)); }); })); Value hold4_102559 = ({ const Value t258395 = m3_102558; !truthy(t258395) ? t258395 : m3_102558; });
if (truthy(({ const Value t258397 = m3_102558; !truthy(t258397) ? t258397 : Value(({ Value t258396 = get(m3_102558, NM(111), SITE(170149)); !equal(t258396, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t258398 = 1.0; set(m3_102558, NM(638), Value(t258398), SITE(170150)); t258398; });
(void)({ const Value t258399 = made(SHAPE(608), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_102558, NM(633), t258399, SITE(170151)); t258399; });
}
}
return made(SHAPE(2639), {({ const Value t258400 = h4_102552; ({ const Value t258401[] = {t_102557}; invoke(t258400, NM(53), SITE(170152), t258401, uint32_t(1)); }); }), listed({m3_102558}), (truthy(m3_102558) ? listed({Value(function(w19275, "", 1, {m3_102558, r_102548, G16_102547, c2_102545}, 2))}) : Value(array()))});
}
// function 162647
Value w19334(const Call& c) { (void)c;     Value c2_102696 = c[0]; 
return Value((less(get(c2_102696, NM(102), SITE(170420)), Value(1.0), 3) && less(get(c2_102696, NM(102), SITE(170421)), Value(4.0), 0)));
}
// constructor 163067
Value w19375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_102800 = c[0]; Value t259061 = c[1]; if (t259061.undef()) t259061 = TX(16719); Value folder_102801 = t259061; 
(void)({ const Value t259062 = station5_102800; set(self, NM(121), t259062, SITE(170707)); t259062; });
(void)({ const Value t259063 = folder_102801; set(self, NM(3963), t259063, SITE(170708)); t259063; });
(void)({ const Value t259064 = null; set(self, NM(3964), t259064, SITE(170709)); t259064; });
(void)({ const Value t259065 = construct(global(NM(396), SITE(170710)), nullptr, uint32_t(0)); set(self, NM(3965), t259065, SITE(170711)); t259065; });
(void)({ const Value t259066 = construct(global(NM(454), SITE(170712)), nullptr, uint32_t(0)); set(self, NM(1358), t259066, SITE(170713)); t259066; });
(void)({ const Value t259067 = Value(object()); set(self, NM(1444), t259067, SITE(170714)); t259067; });
(void)({ const Value t259068 = TX(2884); set(self, NM(419), t259068, SITE(170715)); t259068; });
(void)({ const Value t259069 = Value(object()); set(self, NM(1271), t259069, SITE(170716)); t259069; });
(void)({ const Value t259070 = construct(global(NM(454), SITE(170717)), nullptr, uint32_t(0)); set(self, NM(524), t259070, SITE(170718)); t259070; });
(void)({ const Value t259071 = Value(array()); set(self, NM(2024), t259071, SITE(170719)); t259071; });
(void)({ const double t259072 = 0.0; set(self, NM(926), Value(t259072), SITE(170720)); t259072; });
(void)({ const double t259073 = 0.0; set(self, NM(1559), Value(t259073), SITE(170721)); t259073; });
(void)({ const Value t259074 = get(global(NM(14), SITE(170722)), NM(1270), SITE(170723)); set(self, NM(1269), t259074, SITE(170724)); t259074; });
(void)({ Value t259076; t259076 = ({ const Value t259077 = get(global(NM(1111), SITE(170725)), NM(5), SITE(170726)); if (t259077.none()) goto L259075; const Value t259078 = get(t259077, NM(2354), SITE(170727)); if (t259078.none()) goto L259075; ({ const Value t259079[] = {TX(6434), Value(function(w19376, "", 0, {self}, 2))}; call(t259078, t259077, t259079, uint32_t(2)); }); }); L259075: t259076; });
return self;
}
// hold 163340
Value w19411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102915 = c[0]; Value on13_102916 = c[1]; Value t259460 = c[2]; if (t259460.undef()) t259460 = Value(0.5); Value at14_102917 = t259460; 
Value h4_102918 = element(get(self, NM(1444), SITE(171096)), k_102915);
if (truthy(({ const Value t259465 = on13_102916; !truthy(t259465) ? t259465 : Value(!truthy(({ const Value t259464 = ({ const Value t259461 = h4_102918; !truthy(t259461) ? t259461 : Value(!truthy(get(h4_102918, NM(928), SITE(171097)))); }); !truthy(t259464) ? t259464 : ({ const Value t259462 = get(self, NM(1358), SITE(171098)); ({ const Value t259463[] = {h4_102918}; invoke(t259462, NM(57), SITE(171099), t259463, uint32_t(1)); }); }); }))); }))) {
{
Value v_102919 = ({ const Value t259466 = self; ({ const Value t259467[] = {k_102915, Value(0.0), at14_102917}; invoke(t259466, NM(890), SITE(171100), t259467, uint32_t(3)); }); });
if (truthy(v_102919)) {
{
(void)({ const double t259468 = 1.0; set(get(v_102919, NM(112), SITE(171101)), NM(1379), Value(t259468), SITE(171102)); t259468; });
(void)({ const Value t259469 = v_102919; put(get(self, NM(1444), SITE(171103)), k_102915, t259469); t259469; });
}
}
}
} else {
if (truthy(({ const bool t259470 = !truthy(on13_102916); !t259470 ? Value(t259470) : h4_102918; }))) {
{
(void)eraseAt(get(self, NM(1444), SITE(171104)), k_102915);
if (truthy(({ const Value t259471 = get(self, NM(1358), SITE(171105)); ({ const Value t259472[] = {h4_102918}; invoke(t259471, NM(57), SITE(171106), t259472, uint32_t(1)); }); }))) {
{
(void)({ const Value t259473 = self; ({ const Value t259474[] = {h4_102918, Value(0.05)}; invoke(t259473, NM(913), SITE(171107), t259474, uint32_t(2)); }); });
if (equal(on13_102916, null)) {
return undefined;
}
(void)({ const Value t259475 = self; ({ const Value t259476[] = {add(k_102915, TX(3235)), Value(0.0), at14_102917}; invoke(t259475, NM(890), SITE(171108), t259476, uint32_t(3)); }); });
(void)({ const Value t259477 = self; ({ const Value t259478[] = {TX(1132), Value((-2.0)), at14_102917, Value(function(w19412, "", 0, {}, 2))}; invoke(t259477, NM(890), SITE(171109), t259478, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 163631
Value w19455(const Call& c) { (void)c;     Value q2_103015 = c[0]; 
return Value(!truthy(({ const Value t259986 = listed({TX(150), TX(3795), TX(3902), TX(151)}); ({ const Value t259987[] = {get(q2_103015, NM(49), SITE(171626))}; invoke(t259986, NM(277), SITE(171627), t259987, uint32_t(1)); }); })));
}
// extras 163960
Value w19510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103229 = c[0]; Value where_103230 = c[1]; 
const Value t260667 = c2_103229; needObject(t260667); Value p_103231 = get(t260667, NM(221), SITE(172321)); Value P14_103232 = get(t260667, NM(633), SITE(172322)); Value V3_103233 = get(t260667, NM(2206), SITE(172323)); Value X_103234 = get(t260667, NM(83), SITE(172324)); Value s2_103235 = get(t260667, NM(77), SITE(172325)); Value t_103236 = get(t260667, NM(122), SITE(172326)); Value B12_103237 = get(V3_103233, NM(88), SITE(172327)); Value k_103238 = get(V3_103233, NM(135), SITE(172328)); Value at14_103239 = Value(function(w19511, "at14", 3, {p_103231, X_103234, B12_103237, k_103238}, 2));
if (truthy(({ Value t260668 = G.PLACE5_5129; element(t260668, get(self, NM(419), SITE(172329))); }))) {
(void)({ Value t260670; t260670 = ({ const Value t260672 = ({ Value t260671 = G.PLACE5_5129; element(t260671, get(self, NM(419), SITE(172330))); }); const Value t260673 = get(t260672, NM(3483), SITE(172331)); if (t260673.none()) goto L260669; ({ const Value t260674[] = {c2_103229, where_103230, at14_103239}; call(t260673, t260672, t260674, uint32_t(3)); }); }); L260669: t260670; });
} else {
if (equal(get(self, NM(419), SITE(172332)), TX(2884))) {
{
if (equal(where_103230, TX(1078))) {
{
if (truthy(get(s2_103235, NM(896), SITE(172333)))) {
(void)({ Value t260675 = add(get(get(get(P14_103232, NM(53), SITE(172334)), NM(1442), SITE(172335)), NM(7), SITE(172336)), Value(0.16)); f19511(t260675, Value(0.0), Value(function(w19512, "", 1, {t_103236}, 2)), p_103231, X_103234, B12_103237, k_103238); });
} else {
(void)({ Value t260676 = add(get(get(get(P14_103232, NM(53), SITE(172337)), NM(1442), SITE(172338)), NM(7), SITE(172339)), Value(0.16)); f19511(t260676, Value(0.0), Value(function(w19514, "", 1, {}, 2)), p_103231, X_103234, B12_103237, k_103238); });
}
}
}
if (truthy(({ const bool t260677 = equal(where_103230, TX(664)); !t260677 ? Value(t260677) : get(s2_103235, NM(3982), SITE(172340)); }))) {
{
double u_103248 = Jmod((num(t_103236) * 0.05), 1.0); Value a2_103249 = ({ const Value t260678[] = {add(element(get(P14_103232, NM(374), SITE(172341)), 1.0), Value(0.5)), add(get(P14_103232, NM(300), SITE(172342)), Value(0.3)), Value(u_103248)}; call(G.mix29_5212, undefined, t260678, uint32_t(3)); }); double y_103250 = (0.62 + (0.1 * std::sin((u_103248 * 9.0))));
(void)({ const Value t260679 = p_103231; ({ const Value t260680[] = {({ const Value t260681[] = {a2_103249}; call(X_103234, undefined, t260681, uint32_t(1)); }), ({ Value t260682 = get(V3_103233, NM(8), SITE(172343)); add(t260682, Value((y_103250 * num(k_103238)))); }), Value(function(w19516, "", 1, {t_103236}, 2))}; invoke(t260679, NM(53), SITE(172344), t260680, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t260683 = equal(where_103230, TX(664)); !t260683 ? Value(t260683) : get(s2_103235, NM(326), SITE(172345)); }))) {
(void)({ const Value t260684 = p_103231; ({ const Value t260685[] = {({ const Value t260686[] = {add(get(P14_103232, NM(447), SITE(172346)), Value(0.7))}; call(X_103234, undefined, t260686, uint32_t(1)); }), get(V3_103233, NM(8), SITE(172347)), Value(function(w19517, "", 1, {t_103236}, 2))}; invoke(t260684, NM(53), SITE(172348), t260685, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_103230, TX(1078))) {
(void)({ Value t260687 = get(get(get(P14_103232, NM(53), SITE(172349)), NM(3957), SITE(172350)), NM(7), SITE(172351)); Value t260688 = get(get(get(P14_103232, NM(53), SITE(172352)), NM(3957), SITE(172353)), NM(8), SITE(172354)); f19511(t260687, t260688, Value(function(w19519, "", 1, {s2_103235}, 2)), p_103231, X_103234, B12_103237, k_103238); });
}
if (truthy(({ const bool t260689 = equal(where_103230, TX(1078)); !t260689 ? Value(t260689) : get(s2_103235, NM(3985), SITE(172355)); }))) {
(void)({ Value t260690 = add(get(P14_103232, NM(2182), SITE(172356)), Value(0.6)); f19511(t260690, Value(1.6), Value(function(w19520, "", 1, {}, 2)), p_103231, X_103234, B12_103237, k_103238); });
}
Value w_103255 = get(get(P14_103232, NM(53), SITE(172357)), NM(2183), SITE(172358));
if (truthy(({ const bool t260691 = equal(where_103230, TX(1078)); !t260691 ? Value(t260691) : get(s2_103235, NM(3986), SITE(172359)); }))) {
(void)({ Value t260693 = ({ Value t260692 = get(w_103255, NM(7), SITE(172360)); add(t260692, Value((num(get(w_103255, NM(4), SITE(172361))) * 0.62))); }); Value t260694 = add(get(w_103255, NM(8), SITE(172362)), Value(0.3)); f19511(t260693, t260694, Value(function(w19521, "", 1, {}, 2)), p_103231, X_103234, B12_103237, k_103238); });
}
if (truthy(({ const bool t260695 = equal(where_103230, TX(1078)); !t260695 ? Value(t260695) : get(s2_103235, NM(2671), SITE(172363)); }))) {
(void)({ Value t260697 = ({ Value t260696 = get(w_103255, NM(7), SITE(172364)); add(t260696, Value((num(get(w_103255, NM(4), SITE(172365))) * 0.3))); }); Value t260698 = add(get(w_103255, NM(8), SITE(172366)), Value(0.5)); f19511(t260697, t260698, Value(function(w19522, "", 1, {}, 2)), p_103231, X_103234, B12_103237, k_103238); });
}
if (truthy(({ const Value t260700 = ({ const bool t260699 = equal(where_103230, TX(664)); !t260699 ? Value(t260699) : get(s2_103235, NM(3988), SITE(172367)); }); !truthy(t260700) ? t260700 : Value(!truthy(get(self, NM(336), SITE(172368)))); }))) {
{
double L3_103261 = (({ Value t260701 = get(P14_103232, NM(300), SITE(172369)); (num(t260701) - num(get(P14_103232, NM(12), SITE(172370)))); }) + 1.0); double a2_103262 = ({ double t260702 = (num(get(P14_103232, NM(12), SITE(172371))) - 0.4); (t260702 + Jmod((num(t_103236) * 0.16), L3_103261)); });
(void)({ const Value t260703 = p_103231; ({ const Value t260704[] = {({ const Value t260705[] = {Value(a2_103262)}; call(X_103234, undefined, t260705, uint32_t(1)); }), get(V3_103233, NM(8), SITE(172372)), Value(function(w19523, "", 1, {t_103236}, 2))}; invoke(t260703, NM(53), SITE(172373), t260704, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// S24 164194
Value w19568(const Call& c) { Globals& G = *now_; (void)c;     Value t_103354 = c[0]; Value a2_103355 = c[1]; Value b_103356 = c[2]; 
return ({ const Value t261099[] = {Value(({ double t261100 = (num(t_103354) - num(a2_103355)); (t261100 / (num(b_103356) - num(a2_103355))); }))}; call(G.ease21_5230, undefined, t261099, uint32_t(1)); });
}
// lit6 165306
double f19731(double a2_103877, Value y_103878) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_103877 - 0.7), 2.0) / 14.0) + (Jpow((num(y_103878) - 1.4), 2.0) / 7.0))))));
}
// function 166561
Value w19893(const Call& c) { (void)c;   const double w_104587 = num(c.fn->held_()[0]); const double h4_104588 = num(c.fn->held_()[1]); const Value col_104617 = c.fn->held_()[2]; const Value more7_104619 = c.fn->held_()[3]; const Value r_104616 = c.fn->held_()[4];  Value p_104620 = c[0]; 
return ({ const Value t264221 = p_104620; ({ const Value t264222[] = {Value((-0.012)), Value(0.0), Value(function(w19894, "", 1, {Value(w_104587), Value(h4_104588), col_104617, more7_104619}, 2)), r_104616}; invoke(t264221, NM(431), SITE(175058), t264222, uint32_t(4)); }); });
}
// begin 166729
Value w19918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104663 = c[0]; Value P14_104664 = c[1]; Value runs5_104665 = c[2]; 
(void)({ const Value t264317 = d_104663; set(self, NM(217), t264317, SITE(175114)); t264317; });
(void)({ const Value t264318 = P14_104664; set(self, NM(633), t264318, SITE(175115)); t264318; });
(void)({ const Value t264320 = (truthy(({ const Value t264319 = runs5_104665; !truthy(t264319) ? t264319 : Value(!truthy(get(self, NM(523), SITE(175117)))); })) ? Value(0.0) : get(P14_104664, NM(75), SITE(175116))); set(self, NM(122), t264320, SITE(175118)); t264320; });
(void)({ const double t264321 = 0.0; set(self, NM(3622), Value(t264321), SITE(175119)); t264321; });
(void)({ const Value t264322 = get(P14_104664, NM(2116), SITE(175120)); ({ const Value t264323[] = {Value(function(w19919, "", 2, {}, 2))}; invoke(t264322, NM(67), SITE(175121), t264323, uint32_t(1)); }); });
(void)({ const Value t264324 = null; set(self, NM(88), t264324, SITE(175122)); t264324; });
(void)({ const bool t264325 = true; set(self, NM(1273), Value(t264325), SITE(175123)); t264325; });
(void)({ const Value t264326 = self; invoke(t264326, NM(2278), SITE(175124), nullptr, uint32_t(0)); });
return undefined;
}
// function 167029
Value w19961(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104816 = num(c.fn->held_()[0]); const Value tip2_104815 = c.fn->held_()[1]; const double H6_104817 = num(c.fn->held_()[2]); const double r_104818 = num(c.fn->held_()[3]); const Value q2_104808 = c.fn->held_()[4]; const Value arm3_104809 = c.fn->held_()[5];  Value p2_104821 = c[0]; 
return ({ const Value t264794 = p2_104821; ({ const Value t264795[] = {Value(((-W8_104816) * num(tip2_104815))), Value(0.0), Value(function(w19962, "", 1, {Value(W8_104816), Value(H6_104817), Value(r_104818), q2_104808, tip2_104815, arm3_104809, self}, 2))}; invoke(t264794, NM(431), SITE(175488), t264795, uint32_t(3)); }); });
}
// sheeted 167637
Value w20040(const Call& c) { Globals& G = *now_; (void)c;     Value me_105214 = c[0]; Value q2_105215 = c[1]; Value k_105216 = c[2]; 
Value key7_105217 = add(add(TX(17310), get(q2_105215, NM(110), SITE(175979))), k_105216);
if (truthy(element(me_105214, key7_105217))) {
return element(me_105214, key7_105217);
}
double w_105218 = std::ceil((num(add(({ const Value t265661[] = {q2_105215}; call(G.long3_5425, undefined, t265661, uint32_t(1)); }), Value(0.6))) * num(k_105216))); double h4_105219 = std::ceil((2.4 * num(k_105216))); Value c2_105220 = ({ const Value t265662 = global(NM(50), SITE(175980)); ({ const Value t265663[] = {({ const Value t265664 = global(NM(5), SITE(175981)); ({ const Value t265665[] = {TX(18)}; invoke(t265664, NM(39), SITE(175982), t265665, uint32_t(1)); }); }), made(SHAPE(620), {Value(w_105218), Value(h4_105219)})}; invoke(t265662, NM(427), SITE(175983), t265663, uint32_t(2)); }); }); Value x_105221 = ({ const Value t265666 = c2_105220; ({ const Value t265667[] = {TX(19)}; invoke(t265666, NM(41), SITE(175984), t265667, uint32_t(1)); }); }); Value p_105222 = ({ const Value t265668[] = {x_105221, k_105216}; construct(G.Pen8_5411, t265668, uint32_t(2)); });

(void)f20041(p_105222, w_105218, h4_105219, k_105216, q2_105215);
(void)({ const Value t265669 = TX(6917); set(x_105221, NM(220), t265669, SITE(175985)); t265669; });
(void)({ const Value t265670 = TX(17311); set(x_105221, NM(25), t265670, SITE(175986)); t265670; });
(void)({ const Value t265671 = x_105221; ({ const Value t265672[] = {Value(0.0), Value(0.0), Value(w_105218), Value(h4_105219)}; invoke(t265671, NM(44), SITE(175987), t265672, uint32_t(4)); }); });
(void)({ const Value t265673 = TX(6315); set(x_105221, NM(220), t265673, SITE(175988)); t265673; });
Value g_105224 = ({ const Value t265674 = x_105221; ({ const Value t265675[] = {Value(0.0), Value((h4_105219 * 0.2)), Value(0.0), Value(h4_105219)}; invoke(t265674, NM(265), SITE(175989), t265675, uint32_t(4)); }); });
(void)({ const Value t265676 = g_105224; ({ const Value t265677[] = {Value(0.0), TX(17312)}; invoke(t265676, NM(43), SITE(175990), t265677, uint32_t(2)); }); });
(void)({ const Value t265678 = g_105224; ({ const Value t265679[] = {Value(0.5), TX(17313)}; invoke(t265678, NM(43), SITE(175991), t265679, uint32_t(2)); }); });
(void)({ const Value t265680 = g_105224; ({ const Value t265681[] = {Value(1.0), TX(17314)}; invoke(t265680, NM(43), SITE(175992), t265681, uint32_t(2)); }); });
(void)({ const Value t265682 = g_105224; set(x_105221, NM(25), t265682, SITE(175993)); t265682; });
(void)({ const Value t265683 = x_105221; ({ const Value t265684[] = {Value(0.0), Value(0.0), Value(w_105218), Value(h4_105219)}; invoke(t265683, NM(44), SITE(175994), t265684, uint32_t(4)); }); });
(void)({ const Value t265685 = p_105222; ({ const Value t265686[] = {Value(0.0), Value(h4_105219), Value(function(w20043, "", 1, {Value(w_105218), k_105216}, 2))}; invoke(t265685, NM(53), SITE(175995), t265686, uint32_t(3)); }); });
(void)({ const Value t265687 = TX(97); set(x_105221, NM(220), t265687, SITE(175996)); t265687; });
Value o_105225 = ({ const Value t265688 = global(NM(50), SITE(175997)); ({ const Value t265689[] = {({ const Value t265690 = global(NM(5), SITE(175998)); ({ const Value t265691[] = {TX(18)}; invoke(t265690, NM(39), SITE(175999), t265691, uint32_t(1)); }); }), made(SHAPE(620), {Value(w_105218), Value(h4_105219)})}; invoke(t265688, NM(427), SITE(176000), t265689, uint32_t(2)); }); }); Value y_105226 = ({ const Value t265692 = o_105225; ({ const Value t265693[] = {TX(19)}; invoke(t265692, NM(41), SITE(176001), t265693, uint32_t(1)); }); });
{ double i_105233 = 0.0;
for (; (i_105233 < 12.0); (i_105233 = (i_105233 + 1.0))) {
(void)({ const Value t265695 = y_105226; ({ const Value t265696[] = {c2_105220, Value((std::cos((({ double t265697 = i_105233; (t265697 * num(G.TAU85_5412)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t265698 = i_105233; (t265698 * num(G.TAU85_5412)); }) / 12.0)) * 1.7))}; invoke(t265695, NM(46), SITE(176002), t265696, uint32_t(3)); }); });
} }
(void)({ const Value t265699 = TX(6917); set(y_105226, NM(220), t265699, SITE(176003)); t265699; });
(void)({ const Value t265700 = G.INK20_5413; set(y_105226, NM(25), t265700, SITE(176004)); t265700; });
(void)({ const Value t265701 = y_105226; ({ const Value t265702[] = {Value(0.0), Value(0.0), Value(w_105218), Value(h4_105219)}; invoke(t265701, NM(44), SITE(176005), t265702, uint32_t(4)); }); });
(void)({ const Value t265703 = TX(97); set(y_105226, NM(220), t265703, SITE(176006)); t265703; });
(void)({ const Value t265704 = y_105226; ({ const Value t265705[] = {c2_105220, Value(0.0), Value(0.0)}; invoke(t265704, NM(46), SITE(176007), t265705, uint32_t(3)); }); });
return ({ const Value t265706 = o_105225; put(me_105214, key7_105217, t265706); t265706; });
}
// back 167915
Value w20077(const Call& c) { Globals& G = *now_; (void)c;     Value p_105319 = c[0]; Value w_105320 = c[1]; Value h4_105321 = c[2]; 
(void)({ const Value t265994 = p_105319; ({ const Value t265995[] = {Value((-0.1)), Value(0.0), add(w_105320, Value(0.2)), add(h4_105321, Value(0.1)), TX(17364), Value(0.0)}; invoke(t265994, NM(126), SITE(176120), t265995, uint32_t(6)); }); });
(void)({ const Value t265996 = p_105319; ({ const Value t265997[] = {Value((-0.1)), Value(0.0), add(w_105320, Value(0.2)), Value(0.8), TX(17365), Value(0.0)}; invoke(t265996, NM(126), SITE(176121), t265997, uint32_t(6)); }); });
(void)({ const Value t265998 = p_105319; ({ const Value t265999[] = {Value((-0.1)), Value(0.8), add(w_105320, Value(0.2)), Value(0.03), TX(17366), Value(0.0)}; invoke(t265998, NM(126), SITE(176122), t265999, uint32_t(6)); }); });
{ double a2_105322 = 0.4;
for (; less(Value(a2_105322), w_105320, 0); (void)(a2_105322 = (a2_105322 + 1.2))) {
(void)({ const Value t266001 = p_105319; ({ const Value t266002[] = {listed({listed({Value(a2_105322), Value(0.83)}), listed({Value(a2_105322), h4_105321})}), TX(17367), Value(0.01)}; invoke(t266001, NM(183), SITE(176123), t266002, uint32_t(3)); }); });
} }
(void)({ const Value t266003 = p_105319; ({ const Value t266004[] = {Value(0.5), Value(1.05), Value(function(w20078, "", 1, {}, 2))}; invoke(t266003, NM(431), SITE(176124), t266004, uint32_t(3)); }); });
(void)({ const Value t266005 = p_105319; ({ const Value t266006[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17368), G.INK20_5413, Value(0.01)}; invoke(t266005, NM(126), SITE(176125), t266006, uint32_t(7)); }); });
(void)({ const Value t266007 = p_105319; ({ const Value t266008[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17274), Value(0.014)}; invoke(t266007, NM(183), SITE(176126), t266008, uint32_t(3)); }); });
(void)({ const Value t266009 = p_105319; ({ const Value t266010[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(6975), Value(0.008)}; invoke(t266009, NM(183), SITE(176127), t266010, uint32_t(3)); }); });
(void)({ const Value t266011 = p_105319; ({ const Value t266012[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(6975), Value(0.008)}; invoke(t266011, NM(183), SITE(176128), t266012, uint32_t(3)); }); });
(void)({ const Value t266013[] = {p_105319, w_105320, TX(17369), Value(0.06)}; call(G.tarmac2_5434, undefined, t266013, uint32_t(4)); });
return undefined;
}
// live 168013
Value w20099(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105364 = c.fn->held_()[0]; const double a2_105368 = num(c.fn->held_()[1]); const Value b_105369 = c.fn->held_()[2]; const Value la_105365 = c.fn->held_()[3];  Value p_105375 = c[0]; Value t_105376 = c[1]; 
(void)({ const Value t266096[] = {p_105375, get(q2_105364, NM(846), SITE(176165)), Value(a2_105368)}; call(G.auto_5427, undefined, t266096, uint32_t(3)); });
(void)({ const Value t266097[] = {p_105375, get(q2_105364, NM(3252), SITE(176166)), b_105369}; call(G.auto_5427, undefined, t266097, uint32_t(3)); });
double u_105377 = (less(t_105376, Value(3.2), 0) ? (-1.0) : (less(t_105376, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_105376, Value(1.8), 0)) {
(void)({ const Value t266098[] = {p_105375, t_105376, get(q2_105364, NM(49), SITE(176167)), listed({listed({Value(0.0), add(la_105365, Value(2.9))}), listed({Value(1.8), add(la_105365, Value(1.7))})})}; call(G.walk3_5424, undefined, t266098, uint32_t(4)); });
} else {
(void)({ const Value t266099[] = {p_105375, add(la_105365, Value(1.7)), get(q2_105364, NM(49), SITE(176168)), ({ Obj* t266100 = object(4); t266100->put(NM(122), t_105376); t266100->put(NM(114), Value(u_105377)); t266100->put(NM(113), (less(t_105376, Value(4.6), 0) ? TX(762) : TX(470))); copyInto(t266100, (less(t_105376, Value(4.6), 1) ? made(SHAPE(883), {made(SHAPE(932), {listed({({ const Value t266101[] = {Value(0.1), Value(0.52), ({ const Value t266102[] = {t_105376, Value(4.6), Value(5.0)}; call(G.st3_5370, undefined, t266102, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266101, uint32_t(3)); }), ({ const Value t266103[] = {Value((-0.4)), Value((-0.02)), ({ const Value t266104[] = {t_105376, Value(4.6), Value(5.0)}; call(G.st3_5370, undefined, t266104, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266103, uint32_t(3)); })})})}) : Value(0.0))); Value{t266100}; })}; call(G.man2_5423, undefined, t266099, uint32_t(4)); });
}
return undefined;
}
// function 169916
Value w20387(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106209 = c[0]; 
(void)({ const Value t268427 = p2_106209; ({ const Value t268428[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(17755), G.INK21_5468, Value(0.02)}; invoke(t268427, NM(126), SITE(177237), t268428, uint32_t(7)); }); });
(void)({ const Value t268429 = p2_106209; ({ const Value t268430[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(17756)}; invoke(t268429, NM(126), SITE(177238), t268430, uint32_t(5)); }); });
(void)({ const Value t268431 = p2_106209; ({ const Value t268432[] = {Value(0.02), Value(0.45), Value(function(w20388, "", 1, {}, 2))}; invoke(t268431, NM(431), SITE(177239), t268432, uint32_t(3)); }); });
return undefined;
}
// wetpits 169963
Value w20395(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(6955), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1760), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20396, "back", 3, {}, 2)), Value(function(w20397, "live", 3, {}, 2)), Value(function(w20398, "over", 1, {}, 2))});
}
// function 171113
Value w20614(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_106881 = c.fn->held_()[0]; const Value a2_106882 = c.fn->held_()[1]; const Value o_106883 = c.fn->held_()[2];  Value p2_106884 = c[0]; 
return ({ const Value t270160[] = {p2_106884, Value(0.0), who4_106881, ({ Obj* t270161 = object(6); copyInto(t270161, ({ const Value t270162[] = {who4_106881}; call(G.LOOK7_5475, undefined, t270162, uint32_t(1)); })); t270161->put(NM(113), TX(60)); t270161->put(NM(122), Value((num(a2_106882) * 7.0))); t270161->put(NM(114), Value((less(a2_106882, Value(1.05), 0) ? 1.0 : (-1.0)))); t270161->put(NM(315), Value(0.0)); copyInto(t270161, o_106883); Value{t270161}; })}; call(G.man2_5423, undefined, t270160, uint32_t(4)); });
}
// perGal 171684
Value w20713(const Call& c) { Globals& G = *now_; (void)c;     Value t_107145 = c[0]; 
return (equal(element(get(get(G.U_21, NM(554), SITE(178762)), NM(2330), SITE(178763)), 1.0), TX(18107)) ? ({ const Value t270988 = t_107145; ({ const Value t270989[] = {regex(TX(18106), "g"), Value(function(w20714, "", 2, {}, 2))}; invoke(t270988, NM(1537), SITE(178761), t270989, uint32_t(2)); }); }) : t_107145);
}
// function 172232
Value w20824(const Call& c) { (void)c;     Value c2_107360 = c[0]; 
return ({ const Value t271999 = get(c2_107360, NM(1962), SITE(179851)); !truthy(t271999) ? t271999 : Value(!truthy(get(c2_107360, NM(854), SITE(179852)))); });
}
// function 172350
Value w20882(const Call& c) { (void)c;   const Value g_107494 = c.fn->held_()[0];   
return glue({TX(18346), ({ const Value t272350 = ({ const Value t272348 = get(g_107494, NM(74), SITE(180218)); ({ const Value t272349[] = {Value(function(w20883, "", 1, {}, 2))}; invoke(t272348, NM(16), SITE(180219), t272349, uint32_t(1)); }); }); ({ const Value t272351[] = {TX(2)}; invoke(t272350, NM(17), SITE(180220), t272351, uint32_t(1)); }); }), TX(2694)});
}
// function 172460
Value w20920(const Call& c) { (void)c;     const Value t272656 = listOf(c[0]); Value w_107569 = element(t272656, 0.0); 
return w_107569;
}
// function 172551
Value w20933(const Call& c) { (void)c;     Value t_107588 = c[0]; 
return ({ Obj* t272706 = object(2); copyInto(t272706, t_107588); t272706->put(NM(909), Value(double(equal(get(t_107588, NM(909), SITE(180535)), Value(1.0))))); Value{t272706}; });
}
// bestKey 172589
Value w20939(const Call& c) { Globals& G = *now_; (void)c;     Value i_107597 = c[0]; Value t272743 = c[1]; if (t272743.undef()) t272743 = TX(18397); Value list5_107598 = t272743; 
Value m3_107599 = lengthOf(({ const Value t272744[] = {get(G.S36_5584, NM(422), SITE(180582)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.changed_4010, undefined, t272744, uint32_t(2)); }), SITE(180583));
return ({ Value t272748 = ({ Value t272747 = ({ Value t272745 = add(list5_107598, i_107597); add(t272745, (equal(get(G.S36_5584, NM(1337), SITE(180585)), Value(2.0)) ? TX(2) : add(TX(2801), get(G.S36_5584, NM(1337), SITE(180584))))); }); add(t272747, ((equal(get(G.S36_5584, NM(422), SITE(180587)), Value(2.0)) && !truthy(m3_107599)) ? TX(2) : ({ Value t272746 = add(TX(18398), get(G.S36_5584, NM(422), SITE(180586))); add(t272746, (truthy(m3_107599) ? TX(1393) : TX(2))); }))); }); add(t272748, call(G.under11_5588, undefined, nullptr, uint32_t(0))); });
}
// tankful 172746
Value w20957(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107616 = c[0]; 
Value l_107617 = (((({ Value t272828 = G.filled_5604; equal(t272828, get(G.S36_5584, NM(110), SITE(180685))); }) && ({ Value t272829 = get(G.S36_5584, NM(2321), SITE(180686)); equal(t272829, get(G.S36_5584, NM(110), SITE(180687))); })) && less(get(get(G.host3_5565, NM(939), SITE(180688)), NM(2378), SITE(180689)), Value(0.0), 1)) ? get(get(G.host3_5565, NM(939), SITE(180679)), NM(2378), SITE(180680)) : (less(({ Value t272827 = G.tanks_5605; element(t272827, get(G.S36_5584, NM(110), SITE(180684))); }), Value(0.0), 1) ? ({ Value t272825 = G.tanks_5605; element(t272825, get(G.S36_5584, NM(110), SITE(180681))); }) : Value(({ double t272826 = ((70.0 + (10.0 * chance())) / 100.0); (t272826 * (less(get(c2_107616, NM(2440), SITE(180683)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_107616, NM(521), SITE(180682))))))); }))));
(void)(G.filled_5604 = get(G.S36_5584, NM(110), SITE(180690)));
return Value(Jmin(num(get(get(c2_107616, NM(518), SITE(180691)), NM(288), SITE(180692))), num(l_107617)));
}
// function 173268
Value w20990(const Call& c) { (void)c;     Value p_107673 = c[0]; 
return Value(({ Value t273217 = global(NM(10), SITE(181011)); (num(t273217) - num(get(({ const Value t273216 = p_107673; invoke(t273216, NM(11), SITE(181012), nullptr, uint32_t(0)); }), NM(13), SITE(181013)))); }));
}
// handUp 173574
Value w21026(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.pulled_5678 = false);
if (((!truthy(G.handOff_5675) && !G.handSelf_5676) && (({ Value t273418 = ({ const Value t273417 = global(NM(1028), SITE(181247)); invoke(t273417, NM(939), SITE(181248), nullptr, uint32_t(0)); }); (num(t273418) - num(G.handAt_5674)); }) > 350.0))) {
(void)({ const Value t273419[] = {Value(false)}; call(G.hand6_5677, undefined, t273419, uint32_t(1)); });
}
return undefined;
}
// long4 174210
Value w21132(const Call& c) { (void)c;     Value o_107798 = c[0]; 
return Value(less(lengthOf(o_107798, SITE(181689)), Value(5.0), 1));
}
// race 174238
Value w21154(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_5584, NM(1784), SITE(181804)))) {
return glue({TX(18594), ({ const Value t273978 = G.U_21; ({ const Value t273979[] = {TX(2440), get(({ const Value t273980[] = {get(G.S36_5584, NM(110), SITE(181805))}; call(G.track2_5589, undefined, t273980, uint32_t(1)); }), NM(1863), SITE(181806))}; invoke(t273978, NM(77), SITE(181807), t273979, uint32_t(2)); }); }), TX(13864)});
}
Value tr_107839 = ({ const Value t273981[] = {get(G.S36_5584, NM(110), SITE(181808))}; call(G.track2_5589, undefined, t273981, uint32_t(1)); }); Value b_107840 = ({ const Value t273982[] = {get(G.S36_5584, NM(110), SITE(181809))}; call(G.best_5614, undefined, t273982, uint32_t(1)); }); Value bk_107841 = ({ Value t273983 = G.SKILL_5617; element(t273983, get(G.S36_5584, NM(2343), SITE(181810))); });
return glue({({ const Value t273984[] = {TX(4739), TX(18595), ({ Arr* t273985 = array(2); t273985->push(listed({TX(2), TX(18596)})); spread(t273985, ({ const Value t273986 = G.WHERES_5585; ({ const Value t273987[] = {Value(function(w21155, "", 1, {}, 2))}; invoke(t273986, NM(16), SITE(181811), t273987, uint32_t(1)); }); })); Value{t273985}; }), get(G.S36_5584, NM(1746), SITE(181812)), add(({ const Value t273990 = ({ const Value t273988 = G.WHERES_5585; ({ const Value t273989[] = {Value(function(w21156, "", 1, {}, 2))}; invoke(t273988, NM(16), SITE(181813), t273989, uint32_t(1)); }); }); ({ const Value t273991[] = {TX(2762)}; invoke(t273990, NM(17), SITE(181814), t273991, uint32_t(1)); }); }), TX(18597))}; call(G.ask_5792, undefined, t273984, uint32_t(5)); }), ({ const Value t273992[] = {TX(18598)}; call(G.distance_5793, undefined, t273992, uint32_t(1)); }), ({ const Value t273993[] = {TX(2802), TX(18599), ({ Arr* t273994 = array(3); spread(t273994, (truthy(b_107840) ? listed({listed({TX(4750), TX(4751)})}) : Value(array()))); t273994->push(listed({TX(18600), TX(4752)})); t273994->push(listed({TX(3235), TX(18601)})); Value{t273994}; }), ((equal(get(G.S36_5584, NM(1757), SITE(181816)), TX(4750)) && !truthy(b_107840)) ? TX(18600) : get(G.S36_5584, NM(1757), SITE(181815)))}; call(G.ask_5792, undefined, t273993, uint32_t(4)); }), ({ const Value t273995[] = {TX(18511), TX(18602), listed({TX(18603), TX(18555), TX(18604)}), get(G.S36_5584, NM(2343), SITE(181817))}; call(G.ask_5792, undefined, t273995, uint32_t(4)); }), ({ const Value t273996[] = {TX(3336), TX(18605), listed({TX(18606), TX(18607)}), get(G.S36_5584, NM(1738), SITE(181818)), (truthy(get(G.S36_5584, NM(1738), SITE(181819))) ? TX(18608) : TX(18609))}; call(G.ask_5792, undefined, t273996, uint32_t(5)); }), ({ const Value t273997[] = {TX(18610), TX(18611), element(({ const Value t273998 = G.RULES_4006; ({ const Value t273999[] = {Value(function(w21157, "", 1, {}, 2))}; invoke(t273998, NM(355), SITE(181820), t273999, uint32_t(1)); }); }), 2.0), get(get(G.S36_5584, NM(2327), SITE(181821)), NM(1452), SITE(181822)), TX(18612)}; call(G.ask_5792, undefined, t273997, uint32_t(5)); }), ({ const Value t274000[] = {TX(18548), TX(18549), G.HOURS2_4528, get(get(G.tour_5829, NM(179), SITE(181823)), NM(102), SITE(181824))}; call(G.ask_5792, undefined, t274000, uint32_t(4)); }), ({ const Value t274001[] = {TX(18545), TX(18546), G.SKIES2_4530, get(get(G.tour_5829, NM(179), SITE(181825)), NM(410), SITE(181826)), TX(18613)}; call(G.ask_5792, undefined, t274001, uint32_t(5)); }), TX(18614), (truthy(get(get(G.S36_5584, NM(2327), SITE(181836)), NM(441), SITE(181837))) ? ({ const Value t274002[] = {TX(40), TX(13876), get(get(get(G.S36_5584, NM(930), SITE(181827)), NM(2117), SITE(181828)), NM(441), SITE(181829)), get(get(get(G.S36_5584, NM(930), SITE(181830)), NM(518), SITE(181831)), NM(288), SITE(181832)), glue({TX(18615), ({ const Value t274003 = G.U_21; ({ const Value t274004[] = {TX(4988), get(tr_107839, NM(1318), SITE(181833)), Value((less(get(tr_107839, NM(1318), SITE(181834)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t274003, NM(77), SITE(181835), t274004, uint32_t(3)); }); }), TX(18616)})}; call(G.slide3_5796, undefined, t274002, uint32_t(5)); }) : TX(2)), TX(18617), ({ const Value t274005 = Value((num(get(tr_107839, NM(1861), SITE(181838))) / num(bk_107841))); ({ const Value t274006[] = {Value(2.0)}; invoke(t274005, NM(174), SITE(181839), t274006, uint32_t(1)); }); }), TX(13896), ({ const Value t274007 = G.U_21; ({ const Value t274008[] = {Value((num(get(tr_107839, NM(1862), SITE(181840))) * num(bk_107841)))}; invoke(t274007, NM(167), SITE(181841), t274008, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(181842)), TX(2702), (truthy(({ const Value t274012[] = {get(G.S36_5584, NM(110), SITE(181846))}; call(G.oldBest_5615, undefined, t274012, uint32_t(1)); })) ? glue({TX(18618), ({ const Value t274010 = get(({ const Value t274009[] = {get(G.S36_5584, NM(110), SITE(181843))}; call(G.oldBest_5615, undefined, t274009, uint32_t(1)); }), NM(2052), SITE(181844)); ({ const Value t274011[] = {Value(2.0)}; invoke(t274010, NM(174), SITE(181845), t274011, uint32_t(1)); }); }), TX(18619)}) : TX(2)), TX(18620), ({ const Value t274013[] = {get(G.S36_5584, NM(422), SITE(181847)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.levelName_4011, undefined, t274013, uint32_t(2)); }), TX(2701), (truthy(b_107840) ? glue({({ const Value t274014 = get(b_107840, NM(2052), SITE(181848)); ({ const Value t274015[] = {Value(2.0)}; invoke(t274014, NM(174), SITE(181849), t274015, uint32_t(1)); }); }), TX(13896), ({ const Value t274016 = G.U_21; ({ const Value t274017[] = {get(b_107840, NM(1862), SITE(181850))}; invoke(t274016, NM(167), SITE(181851), t274017, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(181852))}) : TX(13863)), TX(13898), ({ const Value t274018 = G.U_21; ({ const Value t274019[] = {TX(2440), get(tr_107839, NM(1863), SITE(181853))}; invoke(t274018, NM(77), SITE(181854), t274019, uint32_t(2)); }); }), TX(13864)});
}
// function 174365
Value w21212(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107918 = c.fn->held_()[0];  Value k_107919 = c[0]; 
return Value(({ Value t274344 = element(get(G.S36_5584, NM(2327), SITE(182121)), k_107919); equal(t274344, element(l_107918, k_107919)); }));
}
// function 174464
Value w21236(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274628 = G.pa_5566; ({ const Value t274629[] = {Value(2.0), TX(18405)}; invoke(t274628, NM(967), SITE(182366), t274629, uint32_t(2)); }); });
}
// alive 174840
Value w21290(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t274738; t274738 = ({ const Value t274739 = get(G.host3_5565, NM(1992), SITE(182494)); if (t274739.none()) goto L274737; get(t274739, NM(520), SITE(182495)); }); L274737: t274738; }), TX(13999)));
}
// still11 174948
Value w21312(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_5565, NM(939), SITE(182570)), NM(1830), SITE(182571)), Value(3.0), 0) && !((equal(get(G.S36_5584, NM(1019), SITE(182572)), TX(38)) && less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 174979
Value w21326(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5669, undefined, nullptr, uint32_t(0));
}
// function 175006
Value w21348(const Call& c) { (void)c;      
return f6075();
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f52, "townfolk.js:65 disc"},
{(const void*)w100, "leafwork.js:36 function"},
{(const void*)w162, "germanykit.js:64 function"},
{(const void*)f183, "waterface.js:36 path4"},
{(const void*)w201, "germanyview.js:109 function"},
{(const void*)f321, "road.js:121 place9"},
{(const void*)f393, "road.js:49 could"},
{(const void*)f438, "road.js:209 ahead3"}, {(const void*)w438, "road.js:209 ahead3"},
{(const void*)f700, "fauna.js:287 wing3"},
{(const void*)f835, "roadstop.js:191 filler"},
{(const void*)w869, "restplace.js:46 function"},
{(const void*)w873, "restplace.js:49 function"},
{(const void*)g924, "stationlocal.js:64 function"}, {(const void*)w924, "stationlocal.js:64 function"},
{(const void*)w933, "stationlocal.js:69 function"},
{(const void*)w1022, "stationlocal.js:123 function"},
{(const void*)w1061, "stationlocal.js:147 function"},
{(const void*)g1071, "stationlocal.js:156 function"}, {(const void*)w1071, "stationlocal.js:156 function"},
{(const void*)g1183, "stationwild.js:53 function"}, {(const void*)w1183, "stationwild.js:53 function"},
{(const void*)g1185, "stationwild.js:54 function"}, {(const void*)w1185, "stationwild.js:54 function"},
{(const void*)g1249, "stationrest.js:45 each"}, {(const void*)w1249, "stationrest.js:45 each"},
{(const void*)f1568, "carart.js:1160 spline"}, {(const void*)w1568, "carart.js:1160 spline"},
{(const void*)w1649, "carart.js:1370 function"},
{(const void*)f1670, "carart.js:1423 turned3"},
{(const void*)w1691, "carart.js:1473 function"},
{(const void*)f1778, "shopwrecks.js:35 cyl2"},
{(const void*)f1802, "roadcut.js:22 Yb"},
{(const void*)f1821, "groundwork.js:11 grow3"},
{(const void*)f1966, "lightview.js:30 glint"},
{(const void*)f2066, "roadview.js:445 r"}, {(const void*)w2066, "roadview.js:445 r"},
{(const void*)f2088, "roadview.js:489 little_"},
{(const void*)w2330, "roadview.js:763 function"},
{(const void*)w2332, "roadview.js:763 function"},
{(const void*)f2338, "roadview.js:786 X"},
{(const void*)f2339, "roadview.js:786 Y"},
{(const void*)f2361, "alpsvillage.js:33 piste"}, {(const void*)w2361, "alpsvillage.js:33 piste"},
{(const void*)f2401, "nevadaview.js:76 haze2"},
{(const void*)w2590, "nevadacity.js:161 function"},
{(const void*)w2656, "africaview.js:134 function"},
{(const void*)w2701, "africamarket.js:91 function"},
{(const void*)w2821, "asiaplaces.js:120 function"},
{(const void*)w2870, "africaplaces.js:101 function"},
{(const void*)w2923, "floridaview.js:308 function"},
{(const void*)f2924, "floridaview.js:315 fronts11"}, {(const void*)w2924, "floridaview.js:315 fronts11"},
{(const void*)f2961, "floridaplaces.js:78 boards8"},
{(const void*)w2997, "grains.js:13 function"},
{(const void*)w3015, "moonlock.js:61 function"},
{(const void*)f3024, "moonstamp.js:36 stamp"},
{(const void*)f3070, "mooncity.js:63 person3"},
{(const void*)w3108, "mooncity.js:110 function"},
{(const void*)f3197, "mooncity.js:203 pave"},
{(const void*)w3238, "moonsky.js:16 function"},
{(const void*)f3401, "japankit.js:170 wood4"},
{(const void*)w3420, "japantokyo.js:15 function"},
{(const void*)w3437, "japantokyo.js:62 function"},
{(const void*)f3531, "japantokyo.js:226 H6"},
{(const void*)w3553, "japantowns.js:24 function"},
{(const void*)f3803, "fans.js:31 dk"},
{(const void*)w3864, "sites.js:350 function"},
{(const void*)f3873, "mend.js:15 put6"},
{(const void*)w3921, "form3.js:17 function"},
{(const void*)w3958, "form3.js:106 function"},
{(const void*)f3986, "form3.js:151 at_"},
{(const void*)f3995, "form3.js:111 cuts2"},
{(const void*)f3996, "form3.js:112 skin3"},
{(const void*)w4104, "houses.js:47 function"},
{(const void*)f4131, "storypeople.js:12 stand5"},
{(const void*)w4158, "meet.js:10 heading"},
{(const void*)w4232, "meet.js:129 function"},
{(const void*)w4273, "skyline.js:14 function"},
{(const void*)w4326, "skin.js:15 function"},
{(const void*)w4356, "skin.js:39 function"},
{(const void*)f4368, "solid.js:10 dim12"},
{(const void*)f4412, "solid.js:48 put_"},
{(const void*)f4560, "traffic.js:27 at14"},
{(const void*)f4630, "out.js:79 s2"},
{(const void*)f4704, "fork.js:24 soft9"},
{(const void*)w4734, "crash.js:143 function"},
{(const void*)w4747, "order.js:10 function"},
{(const void*)w4800, "echo.js:11 function"},
{(const void*)f4810, "builder.js:27 did"}, {(const void*)w4810, "builder.js:27 did"},
{(const void*)w4817, "builder.js:31 function"},
{(const void*)w4912, "builder.js:69 ok"},
{(const void*)w4930, "story.js:524 standing2"},
{(const void*)f4931, "story.js:529 telling"},
{(const void*)f4950, "story.js:530 n3"}, {(const void*)w4950, "story.js:530 n3"},
{(const void*)w4957, "story.js:537 function"},
{(const void*)w4978, "career.js:175 newCareer"},
{(const void*)w4993, "career.js:276 theirRun"},
{(const void*)w5042, "career.js:421 function"},
{(const void*)w5104, "career.js:728 function"},
{(const void*)f5217, "career.js:1057 d"},
{(const void*)w5272, "shoprudy.js:39 function"},
{(const void*)f5305, "shopmarta.js:10 put6"},
{(const void*)f5343, "shopunder.js:35 pipe3"},
{(const void*)w5556, "shopshed.js:17 function"},
{(const void*)w5585, "shopshed.js:136 at"},
{(const void*)w5737, "shoppaint.js:12 at"},
{(const void*)f5748, "shoppaint.js:40 booth"},
{(const void*)w5756, "shoppaint.js:56 room5"},
{(const void*)w5845, "shopacts.js:147 function"},
{(const void*)w5917, "shopdeal.js:112 function"},
{(const void*)f6029, "main.js:98 endTrial"},
{(const void*)w6203, "draw.js:185 function"},
{(const void*)w6251, "draw.js:274 draw"},
{(const void*)w6255, "draw.js:278 function"},
{(const void*)w6354, "dials2.js:252 live"},
{(const void*)w6370, "dials2.js:293 max"},
{(const void*)w6371, "dials2.js:294 back"},
{(const void*)w6396, "dials2.js:353 live"},
{(const void*)f6471, "dials.js:68 has9"},
{(const void*)w6501, "dials.js:117 every"},
{(const void*)w6563, "dials.js:211 pos"},
{(const void*)w6678, "dials.js:427 T"},
{(const void*)w6862, "clocks.js:268 function"},
{(const void*)w6883, "clocks.js:333 show"},
{(const void*)w6940, "ready.js:12 function"},
{(const void*)w6980, "motion.js:14 streak"},
{(const void*)w7063, "shadows.js:12 each"},
{(const void*)w7146, "germanyview.js:5 function"},
{(const void*)w7223, "germanchurches.js:40 function"},
{(const void*)w7361, "alpsview.js:130 stadel"},
{(const void*)f7402, "germanysights.js:6 side7"},
{(const void*)w7504, "germanyland.js:26 function"},
{(const void*)w7507, "germanyland.js:33 hops"},
{(const void*)w7590, "germanyregions.js:58 species"},
{(const void*)w7627, "germanylittles.js:63 canoes"},
{(const void*)w7708, "roadcars.js:5 P3"},
{(const void*)w7719, "roadcars.js:67 path"},
{(const void*)w7774, "roadfast.js:9 function"},
{(const void*)w7864, "roadknown.js:12 step"},
{(const void*)w7908, "roadroom.js:61 function"},
{(const void*)w8007, "traffic.js:70 broad"},
{(const void*)w8069, "figure.js:38 squat"},
{(const void*)w8094, "figure.js:64 flute"},
{(const void*)w8097, "figure.js:67 sing"},
{(const void*)w8146, "figure.js:116 shiver"},
{(const void*)w8149, "figure.js:119 skate"},
{(const void*)w8215, "wildkin.js:139 hare"},
{(const void*)w8256, "roadside.js:61 rails"},
{(const void*)w8380, "roadstop.js:129 function"},
{(const void*)w8418, "restplace.js:57 low2"},
{(const void*)g8537, "stationplays.js:102 function"}, {(const void*)w8537, "stationplays.js:102 function"},
{(const void*)w8596, "stationlife.js:46 moved"},
{(const void*)g8632, "stationlife.js:104 car"}, {(const void*)w8632, "stationlife.js:104 car"},
{(const void*)w8715, "stationlife.js:199 lane"},
{(const void*)w8723, "stationlife.js:204 function"},
{(const void*)w8791, "stationlife.js:262 bin"},
{(const void*)w8926, "paint.js:94 first"},
{(const void*)w8951, "carart.js:1266 function"},
{(const void*)w8991, "carart.js:1333 function"},
{(const void*)w9053, "shopthings.js:1 dog"},
{(const void*)w9134, "roadage.js:81 function"},
{(const void*)w9213, "cloudpaint.js:86 cu"},
{(const void*)w9300, "weather.js:67 kind"},
{(const void*)w9315, "weather.js:97 name"},
{(const void*)w9498, "shopthings.js:26 function"},
{(const void*)w9577, "shopthings.js:131 mouse"},
{(const void*)w9637, "shopwrecks.js:107 key"},
{(const void*)w9653, "outside.js:14 doomed"},
{(const void*)w9660, "roaddust.js:7 dustOf"},
{(const void*)w9674, "roaddust.js:51 pieces"},
{(const void*)w9694, "light.js:17 lab"},
{(const void*)w9943, "alpsland.js:20 strip"},
{(const void*)w9989, "alpsregions.js:14 species"},
{(const void*)w10035, "alpslittles.js:49 function"},
{(const void*)w10073, "alps.js:45 function"},
{(const void*)w10077, "alps.js:65 function"},
{(const void*)w10127, "nevadaview.js:41 ocotillo"},
{(const void*)w10151, "nevadaview.js:175 ghosttown"},
{(const void*)w10649, "nevadalittles.js:158 prairiedogs"},
{(const void*)w10681, "nevadacity.js:8 function"},
{(const void*)f10694, "nevadacity.js:31 sh3"},
{(const void*)f10731, "nevadacity.js:114 raft"},
{(const void*)w10747, "nevada.js:22 snow"},
{(const void*)f10776, "africaplants.js:18 h4"},
{(const void*)w10821, "africahouses.js:6 lamp4"},
{(const void*)w10824, "africahouses.js:10 floor5"},
{(const void*)w10840, "africalittles.js:18 can2"},
{(const void*)w11027, "africaview.js:156 room"},
{(const void*)w11060, "stalls.js:22 function"},
{(const void*)w11089, "africamarket.js:21 function"},
{(const void*)w11114, "africamarket.js:40 spices"},
{(const void*)w11160, "asiaview.js:33 function"},
{(const void*)w11296, "asiaview.js:409 function"},
{(const void*)w11316, "asiaplaces.js:16 oilpalm"},
{(const void*)w11351, "asiaplaces.js:172 function"},
{(const void*)f11372, "asiaplaces.js:197 r"},
{(const void*)w11397, "asiaplaces.js:221 cyclos"},
{(const void*)w11426, "africaplaces.js:8 shadow2"},
{(const void*)w11453, "africaplaces.js:128 ringlight"},
{(const void*)w11496, "africaplaces.js:172 function"},
{(const void*)f11516, "africaplaces.js:198 f3"},
{(const void*)w11537, "africaplaces.js:225 griot"},
{(const void*)w11568, "africa.js:32 rainNorth"},
{(const void*)w11581, "africa.js:65 species"},
{(const void*)w11603, "africa.js:142 species"},
{(const void*)w11626, "asiabazaar.js:15 function"},
{(const void*)w11651, "asiabazaar.js:35 function"},
{(const void*)w11672, "asiabazaar.js:66 phsar"},
{(const void*)w11730, "asia.js:144 function"},
{(const void*)w11734, "floridaview.js:8 boat2"},
{(const void*)w11748, "floridaview.js:23 liveoak"},
{(const void*)f11922, "floridaview.js:353 r"}, {(const void*)w11922, "floridaview.js:353 r"},
{(const void*)w11935, "floridaplaces.js:11 function"},
{(const void*)f12011, "floridaplaces.js:197 ring6"},
{(const void*)f12121, "floridacity.js:23 r"},
{(const void*)w12146, "florida.js:5 warm11"},
{(const void*)w12310, "moontown.js:15 door2"},
{(const void*)w12367, "moontown.js:88 clock"},
{(const void*)f12409, "mooncity.js:15 wall4"},
{(const void*)w12436, "mooncity.js:92 lookOf5"},
{(const void*)w12482, "moonlockview.js:9 function"},
{(const void*)w12557, "moonsights.js:62 measures"},
{(const void*)w12749, "japankit.js:100 sasa"},
{(const void*)w12797, "japantokyo.js:137 office"},
{(const void*)w12858, "japanplaces.js:25 localtrain"},
{(const void*)w12891, "japanplaces.js:55 flowerfield"},
{(const void*)w12901, "japanplaces.js:65 fishmarket"},
{(const void*)w12910, "japanplaces.js:74 function"},
{(const void*)w12928, "japanplaces.js:94 tetra"},
{(const void*)w12939, "japanroad.js:12 band2"},
{(const void*)w13147, "track.js:9 true"},
{(const void*)w13290, "sites.js:16 function"},
{(const void*)f13441, "sites.js:234 hut8"},
{(const void*)w13482, "backs.js:12 japan"},
{(const void*)f13499, "close.js:19 see3"}, {(const void*)w13499, "close.js:19 see3"},
{(const void*)w13516, "close.js:41 function"},
{(const void*)w13560, "moon.js:65 field"},
{(const void*)w13655, "moon.js:139 function"},
{(const void*)w13824, "form3.js:101 function"},
{(const void*)w13875, "loose.js:4 clamp13"},
{(const void*)w13895, "storypeople.js:5 dim8"},
{(const void*)w13914, "lines.js:14 free"},
{(const void*)w13991, "scene.js:99 function"},
{(const void*)w13995, "scene.js:100 function"},
{(const void*)w14152, "scene.js:237 function"},
{(const void*)f14194, "scene.js:295 quad2"},
{(const void*)w14332, "traffic.js:40 ears2"},
{(const void*)w14773, "v12.js:69 dash"},
{(const void*)w14865, "young.js:586 dash"},
{(const void*)w14877, "young.js:677 bonnet"},
{(const void*)w14938, "street.js:357 dash"},
{(const void*)f14960, "icons.js:3 t"},
{(const void*)w15276, "out.js:21 function"},
{(const void*)w15374, "rules.js:43 stopWay"},
{(const void*)w15387, "herd.js:9 sheet"},
{(const void*)w15471, "yard.js:31 list"},
{(const void*)w15519, "fall.js:8 constructor"},
{(const void*)w15581, "view.js:31 settle"},
{(const void*)w15608, "view.js:73 function"},
{(const void*)w15693, "room.js:52 function"},
{(const void*)w15835, "cab.js:72 function"},
{(const void*)w15989, "scene.js:399 function"},
{(const void*)w16006, "scene.js:491 towing"},
{(const void*)w16041, "scene.js:614 arms"},
{(const void*)w16072, "crash.js:9 function"},
{(const void*)f16171, "strip.js:28 body3"},
{(const void*)w16394, "crowd.js:264 function"},
{(const void*)w16455, "surroundlife.js:43 function"},
{(const void*)w16457, "surroundlife.js:46 function"},
{(const void*)w16471, "surroundlife.js:60 function"},
{(const void*)w16781, "surround.js:165 function"},
{(const void*)w16855, "surround.js:271 cools"},
{(const void*)w16909, "station.js:112 C5"},
{(const void*)w16916, "station.js:127 function"},
{(const void*)w16967, "station.js:213 function"},
{(const void*)w17132, "stage.js:35 function"},
{(const void*)f17135, "stage.js:45 go4"},
{(const void*)f17275, "venue.js:128 q_"}, {(const void*)w17275, "venue.js:128 q_"},
{(const void*)w17335, "roaddock.js:54 past"},
{(const void*)w17417, "tour.js:117 blinking"},
{(const void*)w17576, "story.js:68 then"},
{(const void*)w17603, "story.js:116 lines"},
{(const void*)w17649, "story.js:209 then"},
{(const void*)w17736, "story.js:348 act"},
{(const void*)w17866, "career.js:82 a"},
{(const void*)w17978, "career.js:348 jobsNow"},
{(const void*)w18048, "career.js:493 function"},
{(const void*)w18140, "career.js:571 dyno"},
{(const void*)w18191, "career.js:633 home"},
{(const void*)w18325, "career.js:1004 function"},
{(const void*)w18436, "careerrun.js:11 startWord"},
{(const void*)w18451, "careerrun.js:40 drive"},
{(const void*)w18525, "shoprudy.js:67 function"},
{(const void*)w18550, "shopmarta.js:1 lifting"},
{(const void*)w18634, "shopollie.js:1 act"},
{(const void*)w18647, "shopollie.js:1 rest"},
{(const void*)w18664, "shopunder.js:14 lies2"},
{(const void*)w18700, "shopollie.js:82 posts2"},
{(const void*)w18703, "shopollie.js:84 function"},
{(const void*)w18711, "shopollie.js:87 css10"},
{(const void*)w18729, "shopollie.js:107 function"},
{(const void*)w18792, "shopollie.js:182 function"},
{(const void*)w18870, "shopdrive.js:25 key5"},
{(const void*)w18943, "shophome.js:77 function"},
{(const void*)w19032, "shophome.js:144 function"},
{(const void*)w19042, "shophome.js:146 function"},
{(const void*)w19102, "shopshed.js:87 wreck2"},
{(const void*)w19139, "shopshed.js:115 play"},
{(const void*)w19169, "shopshed.js:244 eased"},
{(const void*)w19228, "shoplife.js:23 at"},
{(const void*)w19274, "shoplife.js:36 at"},
{(const void*)w19334, "shoplife.js:57 function"},
{(const void*)w19375, "shopsound.js:20 constructor"},
{(const void*)w19411, "shopsound.js:66 hold"},
{(const void*)w19455, "shop.js:57 function"},
{(const void*)w19510, "shop.js:110 extras"},
{(const void*)w19568, "shopdeal.js:6 S24"},
{(const void*)f19731, "firstplaces.js:91 lit6"},
{(const void*)w19893, "firstevening.js:186 function"},
{(const void*)w19918, "tin.js:44 begin"},
{(const void*)w19961, "tin.js:109 function"},
{(const void*)w20040, "weekcard.js:58 sheeted"},
{(const void*)w20077, "weekcard.js:101 back"},
{(const void*)w20099, "weekcard.js:114 live"},
{(const void*)w20387, "storyart.js:119 function"},
{(const void*)w20395, "storyart.js:121 wetpits"},
{(const void*)w20614, "storyart.js:218 function"},
{(const void*)w20713, "careerview.js:13 perGal"},
{(const void*)w20824, "careerview.js:192 function"},
{(const void*)w20882, "careerview.js:251 function"},
{(const void*)w20920, "storyvoice.js:24 function"},
{(const void*)w20933, "main.js:33 function"},
{(const void*)w20939, "main.js:41 bestKey"},
{(const void*)w20957, "main.js:88 tankful"},
{(const void*)w20990, "main.js:206 function"},
{(const void*)w21026, "main.js:262 handUp"},
{(const void*)w21132, "main.js:353 long4"},
{(const void*)w21154, "main.js:367 race"},
{(const void*)w21212, "main.js:412 function"},
{(const void*)w21236, "main.js:428 function"},
{(const void*)w21290, "main.js:479 alive"},
{(const void*)w21312, "main.js:497 still11"},
{(const void*)w21326, "main.js:501 function"},
{(const void*)w21348, "main.js:503 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
