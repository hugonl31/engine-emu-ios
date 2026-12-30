#include "game.hpp"
// windAt 19563
Value f430(Value s2_10002, Value t_10003, Box* of3_9480, Box* seed2_9426, Box* blend4_9470, Box* REG_9429, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value W8_10004 = f420(s2_10002, Value(function(w431, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double slow5_10005 = (0.75 + (0.55 * num(({ const Value t5289[] = {seed2_9426->v, Value(81.0), Value(({ double t5290 = (num(s2_10002) / 30000.0); (t5290 + (num(t_10003) * 0.4)); }))}; call(G.noise_227, undefined, t5289, uint32_t(3)); })))); double v_10006 = (num(W8_10004) * (slow5_10005 + (0.18 * num(({ const Value t5291[] = {seed2_9426->v, Value(82.0), Value((num(t_10003) * 220.0))}; call(G.noise_227, undefined, t5291, uint32_t(3)); }))))); double dir_10007 = ({ double t5294 = (250.0 * G.RAD2_660); (t5294 + (num(({ const Value t5292[] = {seed2_9426->v, Value(83.0), Value(({ double t5293 = (num(s2_10002) / 90000.0); (t5293 + (num(t_10003) * 0.12)); }))}; call(G.noise_227, undefined, t5292, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_10006)), Value(dir_10007), Value((num(W8_10004) * slow5_10005))});
}
Value w430(const Call& c) { (void)c; Box* of3_9480 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f430(c[0], c[1], of3_9480, seed2_9426, blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462)); }
// umbrella 25754
Value w591(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value S37_10988 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
return ({ Value t7924 = listed({listed({x_10991, Value((num(y_10992) - 0.06))}), listed({add(element(S37_10988, 0.0), Value(0.04)), add(element(S37_10988, 1.0), Value(0.8))})}); f556(t7924, 0.025, ({ const Value t7923[] = {TX(81)}; call(tint4_10983, undefined, t7923, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// drum 25929
Value w640(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1];   
return ({ const Value t8137[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t8138[] = {TX(84)}; call(tint4_10983, undefined, t8138, uint32_t(1)); })}; call(area5_10986, undefined, t8137, uint32_t(2)); });
}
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
// function 30039
Value w793(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12162 = c.fn->held_()[0]; const Value p_12167 = c.fn->held_()[1]; const Value css12_12164 = c.fn->held_()[2]; const Value I2_12179 = c.fn->held_()[3]; const Value T4_12157 = c.fn->held_()[4]; const Value n3_12169 = c.fn->held_()[5];   
Value V3_12304 = ({ const Value t12648[] = {add(get(G.IN_1051, NM(359), SITE(8089)), Value(0.28))}; call(box10_12162, undefined, t12648, uint32_t(1)); });
(void)({ const Value t12649 = V3_12304; ({ const Value t12650[] = {Value((num(get(p_12167, NM(830), SITE(8090))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f772(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12649, NM(214), SITE(8091), t12650, uint32_t(5)); }); });
(void)({ const Value t12651 = V3_12304; ({ const Value t12652[] = {Value((num(get(p_12167, NM(830), SITE(8092))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f772(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12651, NM(214), SITE(8093), t12652, uint32_t(6)); }); });
(void)({ const Value t12653 = V3_12304; ({ const Value t12654[] = {Value((num(get(p_12167, NM(830), SITE(8094))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f772(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12653, NM(214), SITE(8095), t12654, uint32_t(6)); }); });
return undefined;
}
// shopCard 30259
Value f820(Value K_12465, Value i_12466, double shop2_12467, Value level2_12468, Value hush2_12469) { Globals& G = *now_; 
const Value t12870 = K_12465; needObject(t12870); Value css12_12470 = get(t12870, NM(233), SITE(8240)); Value mixc16_12471 = get(t12870, NM(234), SITE(8241)); Value L3_12472 = get(t12870, NM(171), SITE(8242)); Value line8_12473 = get(t12870, NM(48), SITE(8243)); Value c2_12474 = get(t12870, NM(128), SITE(8244)); Value world_12475 = get(t12870, NM(119), SITE(8245)); Value ink_12476 = ({ const Value t12871[] = {({ const Value t12872[] = {line8_12473, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12471, undefined, t12872, uint32_t(3)); }), Value(0.9)}; call(css12_12470, undefined, t12871, uint32_t(2)); }); Value box10_12477 = f807(K_12465, i_12466, ink_12476, level2_12468); Value look7_12478 = ({ const Value t12873 = get(get(world_12475, NM(78), SITE(8246)), NM(522), SITE(8247)); truthy(t12873) ? t12873 : Value(object()); }); Value own8_12479 = ({ const Value t12875 = ({ Value t12874 = G.LOOK3_1073; element(t12874, get(i_12466, NM(91), SITE(8248))); }); truthy(t12875) ? t12875 : get(G.LOOK3_1073, NM(522), SITE(8249)); }); Value T4_12480 = ({ const Value t12876[] = {K_12465, i_12466, look7_12478, ink_12476}; call(G.tint_1058, undefined, t12876, uint32_t(4)); });
(void)({ const Value t12877 = Value(function(w821, "", 1, {world_12475, i_12466, K_12465, T4_12480, box10_12477, hush2_12469}, 2)); set(T4_12480, NM(419), t12877, SITE(8250)); t12877; });
(void)({ const Value t12878 = c2_12474; invoke(t12878, NM(31), SITE(8251), nullptr, uint32_t(0)); });
if (truthy(shop2_12467)) {
(void)({ const Value t12880 = ({ const Value t12879 = get(look7_12478, NM(360), SITE(8252)); truthy(t12879) ? t12879 : get(own8_12479, NM(360), SITE(8253)); }); ({ const Value t12881[] = {K_12465, i_12466, ({ const Value t12882[] = {get(G.AT_1055, NM(360), SITE(8254))}; call(box10_12477, undefined, t12882, uint32_t(1)); }), T4_12480}; call(t12880, undefined, t12881, uint32_t(4)); }); });
} else {
(void)({ const Value t12884 = ({ const Value t12883 = get(look7_12478, NM(477), SITE(8255)); truthy(t12883) ? t12883 : G.price_6049; }); ({ const Value t12885[] = {K_12465, i_12466, ({ const Value t12886[] = {Value(26.3)}; call(box10_12477, undefined, t12886, uint32_t(1)); }), T4_12480, Value((-58.0))}; call(t12884, undefined, t12885, uint32_t(5)); }); });
}
(void)({ const Value t12887 = c2_12474; invoke(t12887, NM(38), SITE(8256), nullptr, uint32_t(0)); });
return undefined;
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
// function 32123
Value w1012(const Call& c) { (void)c;   const Value S37_13092 = c.fn->held_()[0];  Value h4_13099 = c[0]; Value i_13100 = c[1]; 
return ({ const Value t15410 = h4_13099; ({ const Value t15411[] = {({ Value t15412 = add(get(S37_13092, NM(7), SITE(9853)), Value(2.0)); add(t15412, Value((num(i_13100) * 1.3))); }), Value((num(get(S37_13092, NM(108), SITE(9854))) - 0.05)), made(SHAPE(181), {Value(2.4)})}; invoke(t15410, NM(918), SITE(9855), t15411, uint32_t(3)); }); });
}
// function 32403
static Sleeper g1064(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13200 = c[0]; 
Value v_13201 = (co_await Each{({ const Value t16005 = S37_13200; ({ const Value t16006[] = {made(SHAPE(188), {TX(932), TX(1051), Value((num(({ const Value t16007 = get(get(S37_13200, NM(929), SITE(10270)), NM(861), SITE(10271)); !t16007.none() ? t16007 : Value(0.0); })) - 5.0))})}; invoke(t16005, NM(930), SITE(10272), t16006, uint32_t(1)); }); })});
if (!truthy(v_13201)) {
co_return undefined;
}
(void)({ const Value t16008 = S37_13200; ({ const Value t16009[] = {TX(1052), Value((-14.0)), v_13201}; invoke(t16008, NM(902), SITE(10273), t16009, uint32_t(3)); }); });
Value l_13202 = Value(array());
{ Box* i_13203 = box(Value(0.0));
for (bool t16010 = false;; t16010 = true) { if (t16010) { i_13203 = box(i_13203->v); (i_13203->v = Value((num(i_13203->v) + 1.0)));
 } if (!less(i_13203->v, Value(6.0), 0)) break;
{
(void)({ const Value t16011 = l_13202; ({ const Value t16012[] = {({ const Value t16013 = v_13201; ({ const Value t16014[] = {({ const Value t16015 = S37_13200; ({ const Value t16016[] = {TX(672), TX(886), TX(886), TX(718), TX(39)}; invoke(t16015, NM(919), SITE(10274), t16016, uint32_t(5)); }); }), Value((0.4 + (num(i_13203->v) * 0.15)))}; invoke(t16013, NM(924), SITE(10275), t16014, uint32_t(2)); }); })}; invoke(t16011, NM(2), SITE(10276), t16012, uint32_t(1)); }); });
Value a2_13204 = element(l_13202, i_13203->v);
(void)({ const Value t16017 = S37_13200; ({ const Value t16018[] = {({ const Value t16019 = Value(function(w1065, "", 0, {a2_13204, v_13201, Value(reinterpret_cast<uint64_t>(i_13203), 0), S37_13200}, 0)); call(t16019, undefined, nullptr, uint32_t(0)); })}; invoke(t16017, NM(317), SITE(10277), t16018, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16020 = S37_13200; ({ const Value t16021[] = {Value(0.9)}; invoke(t16020, NM(856), SITE(10278), t16021, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t16022 = S37_13200; ({ const Value t16023[] = {Value(24.0)}; invoke(t16022, NM(856), SITE(10279), t16023, uint32_t(1)); }); })});
(void)({ const Value t16024 = S37_13200; ({ const Value t16025[] = {TX(1053), Value((-14.0)), v_13201}; invoke(t16024, NM(902), SITE(10280), t16025, uint32_t(3)); }); });
for (Walk t16026(l_13202); t16026.next();) { Value a2_13205 = t16026.now();
(void)({ const Value t16027 = S37_13200; ({ const Value t16028[] = {({ const Value t16029 = v_13201; ({ const Value t16030[] = {a2_13205, Value(0.6)}; invoke(t16029, NM(931), SITE(10281), t16030, uint32_t(2)); }); })}; invoke(t16027, NM(317), SITE(10282), t16028, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t16031 = S37_13200; ({ const Value t16032[] = {Value(function(w1066, "", 0, {l_13202}, 2)), Value(60.0)}; invoke(t16031, NM(935), SITE(10283), t16032, uint32_t(2)); }); })});
(void)({ const Value t16033 = v_13201; invoke(t16033, NM(932), SITE(10284), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16034 = S37_13200; ({ const Value t16035[] = {Value(1.4)}; invoke(t16034, NM(856), SITE(10285), t16035, uint32_t(1)); }); })});
(void)({ const Value t16036 = v_13201; invoke(t16036, NM(933), SITE(10286), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1064(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1064(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 33584
Value w1206(const Call& c) { (void)c;   const Value g_13523 = c.fn->held_()[0];   
return Value(({ Value t18643 = get(g_13523, NM(111), SITE(12049)); equal(t18643, ({ 0.0; undefined; })); }));
}
// function 33636
static Sleeper g1210(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13527 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18702 = S37_13527; ({ const Value t18703[] = {Value(6.0)}; invoke(t18702, NM(856), SITE(12091), t18703, uint32_t(1)); }); })});
if (truthy(get(get(S37_13527, NM(873), SITE(12092)), NM(419), SITE(12093)))) {
(void)({ const Value t18704 = get(get(S37_13527, NM(873), SITE(12094)), NM(419), SITE(12095)); ({ const Value t18705[] = {Value(9.0)}; invoke(t18704, NM(954), SITE(12096), t18705, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18706[] = {S37_13527, Value(2.0)}; call(G.panic_6063, undefined, t18706, uint32_t(2)); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33731
Value w1220(const Call& c) { (void)c;     Value m3_13557 = c[0]; 
(void)({ const double t18892 = 0.0; set(m3_13557, NM(635), Value(t18892), SITE(12239)); t18892; });
(void)({ const double t18893 = 0.0; set(m3_13557, NM(761), Value(t18893), SITE(12240)); t18893; });
(void)({ const Value t18894 = TX(1037); set(m3_13557, NM(946), t18894, SITE(12241)); t18894; });
return undefined;
}
// function 34279
Value w1290(const Call& c) { (void)c;   const Value S37_13733 = c.fn->held_()[0];  Value i_13737 = c[0]; 
Value a2_13738 = ({ const Value t19997 = S37_13733; ({ const Value t19998[] = {({ const Value t19999 = S37_13733; ({ const Value t20000[] = {TX(672), TX(886), TX(718)}; invoke(t19999, NM(919), SITE(12912), t20000, uint32_t(3)); }); }), TX(12)}; invoke(t19997, NM(920), SITE(12913), t19998, uint32_t(2)); }); });
(void)({ const Value t20001 = a2_13738; const Value t20003 = get(t20001, NM(7), SITE(12914)); const double t20004 = (num(t20003) - (num(i_13737) * 1.8)); set(t20001, NM(7), Value(t20004), SITE(12915)); t20004; });
(void)({ const double t20005 = 4.0; set(a2_13738, NM(143), Value(t20005), SITE(12916)); t20005; });
(void)({ const Value t20006 = (truthy(i_13737) ? TX(1224) : TX(1225)); set(a2_13738, NM(144), t20006, SITE(12917)); t20006; });
return a2_13738;
}
// function 34313
Value w1298(const Call& c) { (void)c;     Value q2_13748 = c[0]; 
return Value(({ const bool t20030 = true; set(q2_13748, NM(928), Value(t20030), SITE(12938)); t20030; }));
}
// function 34491
Value w1310(const Call& c) { (void)c;     Value a2_13799 = c[0]; Value i_13800 = c[1]; 
(void)({ const double t20434 = 1.0; set(a2_13799, NM(114), Value(t20434), SITE(13220)); t20434; });
(void)({ const Value t20436 = ({ const Value t20435 = (equal(i_13800, Value(2.0)) ? TX(747) : TX(736)); set(a2_13799, NM(113), t20435, SITE(13221)); t20435; }); set(a2_13799, NM(458), t20436, SITE(13222)); t20436; });
return undefined;
}
// function 36454
Value w1406(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14137 = c[0]; 
return ({ const Value t22435 = a2_14137; ({ const Value t22436[] = {Value(1.0), G.slow3_1137}; invoke(t22435, NM(924), SITE(14485), t22436, uint32_t(2)); }); });
}
// function 36646
Value w1432(const Call& c) { (void)c;     Value a2_14199 = c[0]; 
(void)({ const Value t22913 = ({ 0.0; undefined; }); set(a2_14199, NM(57), t22913, SITE(14817)); t22913; });
(void)({ const Value t22914 = a2_14199; const Value t22916 = get(t22914, NM(7), SITE(14818)); const double t22917 = (num(t22916) - 1.0); set(t22914, NM(7), Value(t22917), SITE(14819)); t22917; });
return undefined;
}
// limb6 39487
Value f1509(Value i_14583, Value l_14584, bool far7_14585, Value q2_14501, Value C5_14504, Value c2_14495, bool big3_14506) { 
Value f3_14586 = (truthy(get(q2_14501, NM(276), SITE(15651))) ? (far7_14585 ? get(C5_14504, NM(1008), SITE(15647)) : get(C5_14504, NM(276), SITE(15648))) : (far7_14585 ? get(C5_14504, NM(315), SITE(15649)) : get(C5_14504, NM(181), SITE(15650))));
(void)f1498(l_14584, c2_14495);
(void)({ const Value t23922 = f3_14586; set(c2_14495, NM(25), t23922, SITE(15652)); t23922; });
(void)({ const Value t23923 = c2_14495; invoke(t23923, NM(161), SITE(15653), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23925 = ({ const Value t23924 = get(q2_14501, NM(1009), SITE(15654)); truthy(t23924) ? t23924 : get(q2_14501, NM(1010), SITE(15655)); }); truthy(t23925) ? t23925 : get(q2_14501, NM(838), SITE(15656)); }))) {
{
(void)({ const Value t23926 = c2_14495; invoke(t23926, NM(31), SITE(15657), nullptr, uint32_t(0)); });
(void)({ const Value t23927 = c2_14495; invoke(t23927, NM(290), SITE(15658), nullptr, uint32_t(0)); });
Value H6_14587 = element(element(get(q2_14501, NM(131), SITE(15659)), i_14583), 1.0);
if (truthy(get(q2_14501, NM(1009), SITE(15660)))) {
{
(void)({ const Value t23928 = (far7_14585 ? get(C5_14504, NM(1011), SITE(15661)) : element(C5_14504, element(get(q2_14501, NM(1009), SITE(15662)), 0.0))); set(c2_14495, NM(25), t23928, SITE(15663)); t23928; });
(void)({ const Value t23929 = c2_14495; ({ const Value t23930[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_14587) * num(element(get(q2_14501, NM(1009), SITE(15664)), 1.0))) + 0.1))}; invoke(t23929, NM(44), SITE(15665), t23930, uint32_t(4)); }); });
}
}
if (truthy(get(q2_14501, NM(1010), SITE(15666)))) {
{
(void)({ const Value t23931 = get(C5_14504, NM(217), SITE(15667)); set(c2_14495, NM(25), t23931, SITE(15668)); t23931; });
(void)({ const Value t23932 = c2_14495; ({ const Value t23933[] = {Value((-3.0)), Value((num(H6_14587) * 0.42)), Value(6.0), Value((num(H6_14587) * 0.16))}; invoke(t23932, NM(44), SITE(15669), t23933, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t23934 = get(q2_14501, NM(838), SITE(15670)); !truthy(t23934) ? t23934 : Value(big3_14506); }))) {
{
(void)({ const Value t23935 = get(C5_14504, NM(217), SITE(15671)); set(c2_14495, NM(158), t23935, SITE(15672)); t23935; });
(void)({ const double t23936 = (num(get(q2_14501, NM(838), SITE(15673))) * 0.5); set(c2_14495, NM(162), Value(t23936), SITE(15674)); t23936; });
(void)({ const Value t23937 = c2_14495; invoke(t23937, NM(159), SITE(15675), nullptr, uint32_t(0)); });
{ Value h4_14588 = Value(0.08);
for (; ({ Value t23940 = h4_14588; less(t23940, Value((num(H6_14587) * 0.95)), 0); }); (void)(h4_14588 = ({ Value t23938 = h4_14588; add(t23938, get(q2_14501, NM(838), SITE(15676))); }))) {
{
(void)({ const Value t23941 = c2_14495; ({ const Value t23942[] = {Value((-3.0)), h4_14588}; invoke(t23941, NM(166), SITE(15677), t23942, uint32_t(2)); }); });
(void)({ const Value t23943 = c2_14495; ({ const Value t23944[] = {Value(3.0), h4_14588}; invoke(t23943, NM(165), SITE(15678), t23944, uint32_t(2)); }); });
}
} }
(void)({ const Value t23945 = c2_14495; invoke(t23945, NM(163), SITE(15679), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t23946 = c2_14495; invoke(t23946, NM(38), SITE(15680), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44858
Value w1642(const Call& c) { (void)c;     Value h4_15655 = c[0]; 
return ({ const Value t26202[] = {h4_15655, Value(16.0)}; call(global(NM(1106), SITE(17269)), undefined, t26202, uint32_t(2)); });
}
// crease 45004
Value f1654(Value q2_15717, double al_15718, Value lit6_15598, Value ctx_15563, Value lum2_15584, double u_15589, Value base10_15591, Value topL_15594, Value footL_15595, Value fill_15583, Value d_15570) { 
if ((!truthy(q2_15717) || !truthy(lengthOf(lit6_15598, SITE(17443))))) {
return undefined;
}
(void)({ const Value t26415 = TX(1497); set(ctx_15563, NM(158), t26415, SITE(17444)); t26415; });
(void)f1635(Value(1.0), Value((al_15718 * 0.8)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26416 = ctx_15563; ({ const Value t26417[] = {q2_15717}; invoke(t26416, NM(163), SITE(17445), t26417, uint32_t(1)); }); });
(void)f1652(q2_15717, 0.9, (al_15718 * (less(lum2_15584, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_15598, ctx_15563, u_15589, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570, base10_15591);
return undefined;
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
// col 52956
Value f1840(Value q2_17548, Value K_17520) { Globals& G = *now_; 
return ({ const Value t30416[] = {K_17520, q2_17548}; call(G.tarCol_1612, undefined, t30416, uint32_t(2)); });
}
// tarOf 55925
Value f1998(Box* frost_18662, Box* L3_18630, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
return ({ const Value t33950[] = {f2232(({ const Value t33951 = L3_18630->v; ({ const Value t33952[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t33951, NM(267), SITE(21946), t33952, uint32_t(1)); }); }), Value(0.3), snowy7_18661, white2_18624), get(L3_18630->v, NM(48), SITE(21947)), Value((0.1 + (0.06 * (1.0 - num(get(L3_18630->v, NM(326), SITE(21948)))))))}; call(G.mixc2_1629, undefined, t33950, uint32_t(3)); });
}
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
// guards 57828
Value f2124(Value world_18575, Box* land_18591, Box* X02_18707, Box* X12_18708, Value rail3_18800, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* PX_18609, Box* PY_18610, Box* c2_18573, Box* along3_18784, Box* L3_18630, Box* pale2_18667, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { 
Value zf_20036 = Value(function(w2125, "zf", 1, {world_18575}, 2));
for (Walk t36735(({ const Value t36736 = get(land_18591->v, NM(84), SITE(23536)); ({ const Value t36737[] = {Value((num(X02_18707->v) - 20.0)), add(X12_18708->v, Value(20.0)), Value((-1.0))}; invoke(t36736, NM(1450), SITE(23537), t36737, uint32_t(3)); }); })); t36735.next();) { Value g_20039 = t36735.now();
if (truthy(get(g_20039, NM(56), SITE(23538)))) { (void)f2126(g_20039, zf_20036, X02_18707, X12_18708, f3_18594, dz_18586, smear_18673, PX_18609, PY_18610, world_18575, c2_18573, along3_18784, L3_18630, carX_18604, s2_18596, yh_18606, H0_18603);
 } else { (void)({ Value t36738 = get(g_20039, NM(95), SITE(23539)); Value t36739 = get(g_20039, NM(96), SITE(23540)); f2138(t36738, t36739, zf_20036, Value(0.75), Value(1.0), get(g_20039, NM(635), SITE(23541)), X02_18707, X12_18708, f3_18594, dz_18586, c2_18573, along3_18784, PX_18609, PY_18610, world_18575, L3_18630, pale2_18667, smear_18673, carX_18604, s2_18596, yh_18606, H0_18603); });
 }
}
return undefined;
}
// function 57987
Value w2149(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t37158 = c2_18573->v; invoke(t37158, NM(161), SITE(23774), nullptr, uint32_t(0)); });
}
// X 59091
Value f2338(Value s2_21287, Value x_21233, double a2_21238, Value b_21239, Value w_21235) { 
return add(x_21233, Value((({ double t39323 = (num(s2_21287) - a2_21238); (t39323 / (num(b_21239) - a2_21238)); }) * num(w_21235))));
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
// heartIn2 60794
Value f2379(Value K_21472, Value t_21473) { Globals& G = *now_; 
for (Walk t39664(({ const Value t39665[] = {get(K_21472, NM(119), SITE(25390)), t_21473}; call(G.heartsOf2_1835, undefined, t39665, uint32_t(2)); })); t39664.next();) { Value q2_21474 = t39664.now();
{
double m3_21475 = ({ Value t39667 = get(K_21472, NM(181), SITE(25391)); (num(t39667) / num(({ Value t39666 = get(q2_21474, NM(108), SITE(25392)); add(t39666, get(K_21472, NM(285), SITE(25393))); }))); }); Value X_21476 = ({ const Value t39668 = K_21472; ({ const Value t39669[] = {get(q2_21474, NM(77), SITE(25394)), get(q2_21474, NM(108), SITE(25395))}; invoke(t39668, NM(296), SITE(25396), t39669, uint32_t(2)); }); });
if ((equal(get(q2_21474, NM(85), SITE(25402)), TX(1874)) ? (std::fabs(({ Value t39670 = get(q2_21474, NM(77), SITE(25397)); (num(t39670) - num(get(K_21472, NM(77), SITE(25398)))); })) < 1100.0) : (less(X_21476, add(get(K_21472, NM(300), SITE(25399)), Value((40.0 * m3_21475))), 0) && less(X_21476, Value((num(get(get(K_21472, NM(82), SITE(25400)), NM(7), SITE(25401))) - (170.0 * m3_21475))), 1)))) {
(void)({ const Value t39674 = ({ const Value t39673 = ({ Value t39671 = G.sights3_1779; element(t39671, get(q2_21474, NM(85), SITE(25403))); }); truthy(t39673) ? t39673 : ({ Value t39672 = get(G.view2_559, NM(1361), SITE(25404)); element(t39672, get(q2_21474, NM(85), SITE(25405))); }); }); ({ const Value t39675[] = {K_21472, q2_21474, made(SHAPE(416), {X_21476, add(({ const Value t39676 = K_21472; ({ const Value t39677[] = {({ const Value t39678 = get(K_21472, NM(78), SITE(25406)); ({ const Value t39679[] = {add(get(q2_21474, NM(77), SITE(25407)), Value(4.0)), get(q2_21474, NM(108), SITE(25408))}; invoke(t39678, NM(53), SITE(25409), t39679, uint32_t(2)); }); }), get(q2_21474, NM(108), SITE(25410))}; invoke(t39676, NM(297), SITE(25411), t39677, uint32_t(2)); }); }), Value(2.0)), Value(m3_21475), ({ const Value t39680[] = {K_21472}; call(G.near_464, undefined, t39680, uint32_t(1)); }), get(K_21472, NM(239), SITE(25412)), ({ const Value t39681 = K_21472; ({ const Value t39682[] = {get(K_21472, NM(364), SITE(25413))}; invoke(t39681, NM(233), SITE(25414), t39682, uint32_t(1)); }); }), Value(function(w2380, "r", 1, {K_21472, q2_21474}, 2)), Value(function(w2381, "lit", 0, {K_21472}, 2))})}; call(t39674, undefined, t39675, uint32_t(3)); }); });
}
}
}
return undefined;
}
// r 62314
Value f2400(double n4_21589, Value o_21564) { Globals& G = *now_; 
return ({ const Value t39984[] = {get(o_21564, NM(106), SITE(25625)), Value(n4_21589)}; call(G.hash_226, undefined, t39984, uint32_t(2)); });
}
// path4 62533
Value f2421(double up6_21748, Box* pen__21744, Value N8_21713, Value i0_21712, Value dx_21715, Value c2_21720, Value x02_21714, Value SP_21716, Value Y_21717, double m3_21742, Value K_21709) { 
(void)(pen__21744->v = Value(false));
{ double i_21749 = 0.0;
for (; less(Value(i_21749), N8_21713, 0); (i_21749 = (i_21749 + 1.0))) {
{
if (!f2419((num(add(i0_21712, Value(i_21749))) * num(dx_21715)), K_21709)) {
{
(void)(pen__21744->v = Value(false));
continue;
}
}
(void)({ const Value t40242 = c2_21720; const Value t40243 = element(t40242, (truthy(pen__21744->v) ? TX(102) : TX(103))); ({ const Value t40244[] = {add(x02_21714, Value((i_21749 * num(SP_21716)))), Value((num(element(Y_21717, i_21749)) - (up6_21748 * m3_21742)))}; call(t40243, t40242, t40244, uint32_t(2)); }); });
(void)(pen__21744->v = Value(true));
}
} }
return undefined;
}
// function 62601
Value w2434(const Call& c) { (void)c;   const Value c2_21801 = c.fn->held_()[0]; const double d_21819 = num(c.fn->held_()[1]);  Value p_21820 = c[0]; Value i_21821 = c[1]; 
return ({ const Value t40366 = c2_21801; const Value t40367 = element(t40366, (truthy(i_21821) ? TX(102) : TX(103))); ({ const Value t40368[] = {element(p_21820, 0.0), Value((num(element(p_21820, 1.0)) - d_21819))}; call(t40367, t40366, t40368, uint32_t(2)); }); });
}
// function 64446
Value w2504(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22348 = c.fn->held_()[0];  Value t_22358 = c[0]; 
return ({ const Value t41431[] = {K_22348, t_22358}; call(G.greats_1983, undefined, t41431, uint32_t(2)); });
}
// rocks 65298
Value f2541(Value K_22532, Value n3_22533, Value z_22534, Value i0_22535, Value N8_22536, Value x02_22537, Value dx_22538, Value SP_22539, Value Y_22540) { Globals& G = *now_; 
Value deep4_22541 = ({ const Value t41897 = get(({ Value t41895 = get(K_22532, NM(372), SITE(26749)); element(t41895, get(K_22532, NM(373), SITE(26750))); }), NM(1536), SITE(26751)); truthy(t41897) ? t41897 : get(({ Value t41896 = get(K_22532, NM(372), SITE(26752)); element(t41896, get(K_22532, NM(375), SITE(26753))); }), NM(1536), SITE(26754)); });
if (((!truthy(deep4_22541) || less(z_22534, Value(150.0), 0)) || less(z_22534, Value(20000.0), 1))) {
return undefined;
}
const Value t41898 = K_22532; needObject(t41898); Value c2_22542 = get(t41898, NM(128), SITE(26755)); Value css12_22543 = get(t41898, NM(233), SITE(26756)); Value mixc16_22544 = get(t41898, NM(234), SITE(26757)); Value L3_22545 = get(t41898, NM(171), SITE(26758)); Value world_22546 = get(t41898, NM(119), SITE(26759)); Value tone3_22547 = get(t41898, NM(284), SITE(26760)); Value sd_22548 = get(world_22546, NM(106), SITE(26761)); double m3_22549 = ({ Value t41899 = get(K_22532, NM(181), SITE(26762)); (num(t41899) / num(add(z_22534, get(K_22532, NM(285), SITE(26763))))); }); Value on13_22550 = ({ const Value t41900[] = {K_22532, TX(1940)}; call(G.share2_2023, undefined, t41900, uint32_t(2)); }); double st4_22551 = Jmax(1.0, Jround((3.0 / num(SP_22539)))); bool rim4_22552 = equal(deep4_22541, TX(1941)); Value D9_22553 = ({ const Value t41901[] = {z_22534}; call(G.dip_2019, undefined, t41901, uint32_t(1)); }); double sh3_22554 = (rim4_22552 ? 0.0 : 0.0);

double a2_22556 = (-1.0);
{ double i_22625 = 0.0;
for (; less(Value(i_22625), N8_22536, 2); (i_22625 = (i_22625 + 1.0))) {
{
bool q2_22626 = (less(Value(i_22625), N8_22536, 0) && f2549(i_22625, i0_22535, dx_22538, Y_22540, K_22532, on13_22550, rim4_22552, z_22534, sd_22548));
if ((q2_22626 && (a2_22556 < 0.0))) {
(void)(a2_22556 = i_22625);
}
if ((q2_22626 || (a2_22556 < 0.0))) {
continue;
}
double b_22627 = (i_22625 - 1.0);
if (((b_22627 - a2_22556) > 2.0)) {
(void)f2542(a2_22556, b_22627, K_22532, D9_22553, sh3_22554, z_22534, m3_22549, sd_22548, i0_22535, dx_22538, on13_22550, css12_22543, c2_22542, x02_22537, SP_22539, Y_22540, st4_22551, tone3_22547, L3_22545, mixc16_22544, n3_22533);
}
(void)(a2_22556 = (-1.0));
}
} }
return undefined;
}
// r 65425
Value f2551(double q2_22651, Value sd_22643, Box* j_22645) { Globals& G = *now_; 
return ({ const Value t42103[] = {sd_22643, Value((1750.0 + q2_22651)), j_22645->v}; call(G.hash_226, undefined, t42103, uint32_t(3)); });
}
// function 69300
Value w2591(const Call& c) { (void)c;   const Value K_22861 = c.fn->held_()[0];  Value X_22888 = c[0]; 
return listed({Value((num(X_22888) - num(get(K_22861, NM(77), SITE(27284))))), Value(({ double t42706 = f2589(X_22888, K_22861); (t42706 + f2587(X_22888, K_22861)); }))});
}
// r 70220
Value f2610(Value e_23052, Value q2_23027, Box* j_23034) { Globals& G = *now_; 
return ({ const Value t43044[] = {get(q2_23027, NM(110), SITE(27459)), add(Value(340.0), e_23052), j_23034->v}; call(G.hash_226, undefined, t43044, uint32_t(3)); });
}
Value w2610(const Call& c) { (void)c; const Value q2_23027 = c.fn->held_()[0]; Box* j_23034 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2610(c[0], q2_23027, j_23034)); }
// r 72157
Value f2666(Value n3_23493, double i_23480) { Globals& G = *now_; 
return ({ const Value t43977[] = {Value(i_23480), add(Value(8800.0), n3_23493)}; call(G.hash_226, undefined, t43977, uint32_t(2)); });
}
Value w2666(const Call& c) { (void)c; const double i_23480 = num(c.fn->held_()[0]); return Value(f2666(c[0], i_23480)); }
// out10 73202
Value f2716(Value c2_23795, Value l_23803) { 
(void)({ const Value t44624 = c2_23795; invoke(t44624, NM(159), SITE(28466), nullptr, uint32_t(0)); });
(void)({ const Value t44625 = l_23803; ({ const Value t44626[] = {Value(function(w2717, "", 2, {c2_23795}, 2))}; invoke(t44625, NM(21), SITE(28467), t44626, uint32_t(1)); }); });
(void)({ const Value t44627 = c2_23795; invoke(t44627, NM(164), SITE(28468), nullptr, uint32_t(0)); });
return undefined;
}
// function 73402
Value w2733(const Call& c) { (void)c;     Value q2_23972 = c[0]; 
return element(q2_23972, 1.0);
}
// function 73589
Value w2756(const Call& c) { (void)c;   const Value c2_24104 = c.fn->held_()[0];  Value p_24139 = c[0]; Value i_24140 = c[1]; 
return ({ const Value t45253 = c2_24104; const Value t45254 = element(t45253, (truthy(i_24140) ? TX(102) : TX(103))); ({ const Value t45255[] = {element(p_24139, 0.0), Value((num(element(p_24139, 1.0)) - 1.0))}; call(t45254, t45253, t45255, uint32_t(2)); }); });
}
// ring6 73659
Value f2766(double k_24205, double dy_24206, double more7_24207, Value c2_24167, Value holes2_24189, Value f3_24177, Value dz_24178, Value PX_24172, Value PY_24173, double sm_24185, Value world_24171) { Globals& G = *now_; if (missing(more7_24207)) more7_24207 = 0.0; 
(void)({ const Value t45429 = c2_24167; invoke(t45429, NM(159), SITE(28957), nullptr, uint32_t(0)); });
for (Walk t45430(holes2_24189); t45430.next();) { const Value t45431 = listOf(t45430.now()); Value X_24208 = element(t45431, 0.0); Value z_24209 = element(t45431, 1.0); Value r_24210 = element(t45431, 2.0);
{
double m3_24211 = (num(f3_24177) / num(add(z_24209, dz_24178))); Value x_24212 = ({ const Value t45432[] = {X_24208, z_24209}; call(PX_24172, undefined, t45432, uint32_t(2)); }); Value y_24213 = add(({ const Value t45433[] = {f2765(X_24208, world_24171), z_24209}; call(PY_24173, undefined, t45433, uint32_t(2)); }), Value(dy_24206)); double R3_24214 = ((num(r_24210) * (1.0 + more7_24207)) * m3_24211);
(void)({ const Value t45434 = c2_24167; ({ const Value t45435[] = {add(add(x_24212, Value(R3_24214)), Value(((sm_24185 * m3_24211) * 0.5))), y_24213}; invoke(t45434, NM(166), SITE(28958), t45435, uint32_t(2)); }); });
(void)({ const Value t45436 = c2_24167; ({ const Value t45437[] = {x_24212, y_24213, Value(((R3_24214 * k_24205) + ((sm_24185 * m3_24211) * 0.5))), Value(Jmax(1.0, ((R3_24214 * k_24205) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t45436, NM(160), SITE(28959), t45437, uint32_t(7)); }); });
}
}
return undefined;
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
// function 83435
Value w2932(const Call& c) { (void)c;   const Value world_25805 = c.fn->held_()[0];  Value q2_25826 = c[0]; 
return ({ const Value t48779 = world_25805; ({ const Value t48780[] = {q2_25826}; invoke(t48779, NM(40), SITE(30853), t48780, uint32_t(1)); }); });
}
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
// lockWord 87423
Value f3022(Value w_26637, Value s2_26638) { Globals& G = *now_; 
Value q2_26639 = ({ const Value t50843[] = {w_26637, s2_26638}; call(G.lockAt_2648, undefined, t50843, uint32_t(2)); });
if (!truthy(q2_26639)) {
return TX(2);
}
Value S37_26640 = ({ const Value t50844[] = {w_26637, q2_26639}; call(G.lockState_2656, undefined, t50844, uint32_t(2)); }); Value i_26641 = ({ const Value t50845[] = {q2_26639, s2_26638}; call(G.roomAt_2652, undefined, t50845, uint32_t(2)); });
if (!truthy(get(q2_26639, NM(84), SITE(31968)))) {
return TX(2102);
}
double h4_26642 = Jround((1013.0 * num(f2999(w_26637, s2_26638, undefined))));
return ((less(i_26641, Value(0.0), 0) || less(i_26641, get(q2_26639, NM(1586), SITE(31971)), 3)) ? TX(2) : ({ Value t50846 = glue({TX(2103), Value(h4_26642), TX(2104)}); add(t50846, (less(element(get(S37_26640, NM(217), SITE(31970)), i_26641), Value(0.02), 1) ? TX(2105) : (less(element(get(S37_26640, NM(217), SITE(31969)), i_26641), Value((-0.02)), 0) ? TX(2106) : TX(2)))); }));
}
Value w3022(const Call& c) { (void)c;  return Value(f3022(c[0], c[1])); }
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
// function 89460
Value w3096(const Call& c) { (void)c;   Box* e_27196 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_27194 = c.fn->held_()[1];  Value B12_27198 = c[0]; 
return f3123(B12_27198, (equal(e_27196->v, Value(0.0)) ? 1.0 : (equal(e_27196->v, Value(2.0)) ? (-1.0) : 0.0)), j_27194);
}
// works 89629
Value f3129(Value K_27292, Value Q2_27293, Value U2_27294) { 
const Value t52297 = K_27292; needObject(t52297); Value time_27295 = get(t52297, NM(123), SITE(32909)); Value out10_27296 = Value(array());
(void)({ const Value t52298 = U2_27294; ({ const Value t52299[] = {Value(56.0), Value(26.0), Value(function(w3130, "", 2, {U2_27294, out10_27296, K_27292, Q2_27293}, 2))}; invoke(t52298, NM(1611), SITE(32910), t52299, uint32_t(3)); }); });
(void)({ const Value t52300 = U2_27294; ({ const Value t52301[] = {Value(58.0), Value(34.0), Value(function(w3134, "", 2, {U2_27294, out10_27296, K_27292, Q2_27293}, 2))}; invoke(t52300, NM(1611), SITE(32911), t52301, uint32_t(3)); }); });
(void)({ const Value t52302 = out10_27296; ({ const Value t52303[] = {listed({Value(58.2), Value(function(w3136, "", 0, {K_27292, Q2_27293, U2_27294}, 2))}), listed({Value(48.0), Value(function(w3137, "", 0, {K_27292, Q2_27293}, 2))}), listed({Value(51.4), Value(function(w3138, "", 0, {K_27292, Q2_27293}, 2))})}; invoke(t52302, NM(2), SITE(32912), t52303, uint32_t(3)); }); });
return out10_27296;
}
Value w3129(const Call& c) { (void)c;  return Value(f3129(c[0], c[1], c[2])); }
// function 89642
Value w3137(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1];   
return f3148(K_27292, Q2_27293, 48.0, 1.0, 4.2, 74.0);
}
// function 90237
Value w3189(const Call& c) { (void)c;   const Value c2_27698 = c.fn->held_()[0];  Value q2_27723 = c[0]; Value i_27724 = c[1]; 
return ({ const Value t53449 = c2_27698; const Value t53450 = element(t53449, (truthy(i_27724) ? TX(102) : TX(103))); ({ const Value t53451[] = {element(q2_27723, 0.0), element(q2_27723, 1.0)}; call(t53450, t53449, t53451, uint32_t(2)); }); });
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
// function 92149
Value w3309(const Call& c) { (void)c;   const Value K_28602 = c.fn->held_()[0]; const double a2_28613 = num(c.fn->held_()[1]); const double m3_28609 = num(c.fn->held_()[2]);  Value cc_28614 = c[0]; 
(void)({ const Value t55294 = ({ const Value t55292 = K_28602; ({ const Value t55293[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_28613)))}; invoke(t55292, NM(233), SITE(34717), t55293, uint32_t(2)); }); }); set(cc_28614, NM(158), t55294, SITE(34718)); t55294; });
(void)({ const double t55295 = Jmax(0.05, (1.4 / m3_28609)); set(cc_28614, NM(162), Value(t55295), SITE(34719)); t55295; });
(void)({ const Value t55296 = cc_28614; invoke(t55296, NM(159), SITE(34720), nullptr, uint32_t(0)); });
(void)({ const Value t55297 = cc_28614; ({ const Value t55298[] = {Value((-2.1)), Value(0.6)}; invoke(t55297, NM(166), SITE(34721), t55298, uint32_t(2)); }); });
(void)({ const Value t55299 = cc_28614; ({ const Value t55300[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t55299, NM(212), SITE(34722), t55300, uint32_t(4)); }); });
(void)({ const Value t55301 = cc_28614; invoke(t55301, NM(163), SITE(34723), nullptr, uint32_t(0)); });
return undefined;
}
// hi 92737
Value f3329(double X_28774, Value Y_28748, Value N8_28744, Value dx_28746, Value i0_28743) { Globals& G = *now_; 
Value j_28775 = f3328(X_28774, dx_28746, i0_28743, N8_28744); double a2_28776 = double(i32(num(j_28775)) | i32(0.0));
return ({ const Value t55848[] = {element(Y_28748, a2_28776), element(Y_28748, Jmin((num(N8_28744) - 1.0), (a2_28776 + 1.0))), Value((num(j_28775) - a2_28776))}; call(G.mix3_223, undefined, t55848, uint32_t(3)); });
}
// function 93570
Value w3372(const Call& c) { (void)c;   const double x_29076 = num(c.fn->held_()[0]); const Value name_29062 = c.fn->held_()[1]; const double h4_29078 = num(c.fn->held_()[2]); const double y_29077 = num(c.fn->held_()[3]); const double post2_29079 = num(c.fn->held_()[4]);  Value d_29080 = c[0]; 
return listed({listed({Value((x_29076 + (((num(d_29080) * num(lengthOf(name_29062, SITE(35383)))) * h4_29078) * 0.24))), Value(((y_29077 - 0.35) - post2_29079))}), listed({Value((x_29076 + (((num(d_29080) * num(lengthOf(name_29062, SITE(35384)))) * h4_29078) * 0.24))), Value((y_29077 - 0.3))})});
}
// high4 94668
Value f3403(double v_29367, Value R3_29338, Value land_29332, Value n3_29319, Value K_29318, Value i0_29321) { Globals& G = *now_; 
double j_29368 = std::floor(v_29367);
return ({ const Value t56992[] = {f3404(j_29368, R3_29338, land_29332, n3_29319, K_29318, i0_29321), f3404((j_29368 + 1.0), R3_29338, land_29332, n3_29319, K_29318, i0_29321), Value((v_29367 - j_29368))}; call(G.mix3_223, undefined, t56992, uint32_t(3)); });
}
// leg3 95091
Value f3440(double a2_29647, double b_29648, Value col_29649, double q2_29650, double lw_29643, Value P14_29638) { if (missing(q2_29650)) q2_29650 = lw_29643; 
Value l_29651 = listed({Value(array()), Value(array())});
{ double h4_29652 = a2_29647;
for (; (h4_29652 <= b_29648); (void)(h4_29652 = (h4_29652 + ((b_29648 - a2_29647) / 8.0)))) {
{
(void)({ const Value t57459 = element(l_29651, 0.0); ({ const Value t57460[] = {listed({Value((-num(f3439(h4_29652)))), Value(h4_29652)})}; invoke(t57459, NM(2), SITE(36097), t57460, uint32_t(1)); }); });
(void)({ const Value t57461 = element(l_29651, 1.0); ({ const Value t57462[] = {listed({f3439(h4_29652), Value(h4_29652)})}; invoke(t57461, NM(2), SITE(36098), t57462, uint32_t(1)); }); });
}
} }
(void)({ const Value t57463 = P14_29638; ({ const Value t57464[] = {l_29651, col_29649, Value(q2_29650)}; invoke(t57463, NM(246), SITE(36099), t57464, uint32_t(3)); }); });
return undefined;
}
// function 95230
Value w3451(const Call& c) { (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double h4_29726 = num(c.fn->held_()[1]);  Value __29750 = c[0]; Value e_29751 = c[1]; Value l_29752 = c[2]; 
return listed({({ Value t57843 = add(a2_29724, Value(0.2)); add(t57843, Value((num(e_29751) * 0.7))); }), Value((h4_29726 - 1.08))});
}
// function 107293
Value w3939(const Call& c) { (void)c;     Value s2_33509 = c[0]; 
return listed({get(s2_33509, NM(224), SITE(40241)), (truthy(get(s2_33509, NM(249), SITE(40245))) ? get(get(s2_33509, NM(249), SITE(40242)), NM(225), SITE(40243)) : get(s2_33509, NM(225), SITE(40244)))});
}
// at_ 107603
double f3986(Value y2_33731, Value p_33707, Value q2_33708) { Globals& G = *now_; 
Value g_33732 = ({ const Value t66070[] = {p_33707, ({ const Value t66071[] = {y2_33731, add(get(q2_33708, NM(224), SITE(40728)), Value(0.02)), Value((num(get(q2_33708, NM(225), SITE(40729))) - 0.02))}; call(G.clamp4_222, undefined, t66071, uint32_t(3)); })}; call(G.span5_3406, undefined, t66070, uint32_t(2)); });
return (truthy(g_33732) ? (({ Value t66072 = element(g_33732, 1.0); (num(t66072) - num(element(g_33732, 0.0))); }) / 2.0) : 0.0);
}
// at14 108177
Value f4082(Value x_34277, Value y_34278, Value b_34279, Value ex_34274, Value eb_34275) { 
return listed({Value(({ double t66723 = (num(element(ex_34274, 0.0)) * num(x_34277)); (t66723 + (num(element(eb_34275, 0.0)) * num(b_34279))); })), y_34278, Value(({ double t66724 = (num(element(ex_34274, 1.0)) * num(x_34277)); (t66724 + (num(element(eb_34275, 1.0)) * num(b_34279))); }))});
}
Value w4082(const Call& c) { (void)c; const Value ex_34274 = c.fn->held_()[0]; const Value eb_34275 = c.fn->held_()[1]; return Value(f4082(c[0], c[1], c[2], ex_34274, eb_34275)); }
// island 108285
Value f4103(Value f3_34390, Value at14_34391, Value t_34392, Value V3_34393) { Globals& G = *now_; 
double n3_34394 = 36.0; double cx_34395 = (num(({ Value t66840 = get(f3_34390, NM(222), SITE(41376)); add(t66840, get(f3_34390, NM(223), SITE(41377))); })) / 2.0); double cb_34396 = (num(({ Value t66841 = get(f3_34390, NM(1716), SITE(41378)); add(t66841, get(f3_34390, NM(1717), SITE(41379))); })) / 2.0); Value soil_34397 = ({ const Value t66842 = get(t_34392, NM(78), SITE(41380)); ({ const Value t66843[] = {Value(function(w4104, "", 2, {t_34392}, 2))}; invoke(t66842, NM(16), SITE(41381), t66843, uint32_t(1)); }); }); Value up6_34398 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_34399 = listed({Value(0.0), Value(0.0)});
Value top2_34401 = f4105(11.0, 0.0, n3_34394, cx_34395, at14_34391, f3_34390, cb_34396); Value foot8_34402 = f4105(14.0, (-1.6), n3_34394, cx_34395, at14_34391, f3_34390, cb_34396); Value m3_34403 = ({ const Value t66844[] = {Value(cx_34395), Value(0.0), Value(cb_34396)}; call(at14_34391, undefined, t66844, uint32_t(3)); });
{ double e_34414 = 0.0;
for (; (e_34414 < n3_34394); (e_34414 = (e_34414 + 1.0))) {
{
double g_34415 = Jmod((e_34414 + 1.0), n3_34394);
for (Walk t66846(listed({m3_34403, element(top2_34401, e_34414), element(top2_34401, g_34415)})); t66846.next();) { Value p_34416 = t66846.now();
(void)({ const Value t66847 = V3_34393; ({ const Value t66848[] = {p_34416, no_34399, get(t_34392, NM(78), SITE(41382)), Value(G.PLAIN4_3431), up6_34398}; invoke(t66847, NM(448), SITE(41383), t66848, uint32_t(5)); }); });
}
for (Walk t66849(listed({element(top2_34401, e_34414), element(foot8_34402, e_34414), element(foot8_34402, g_34415), element(top2_34401, e_34414), element(foot8_34402, g_34415), element(top2_34401, g_34415)})); t66849.next();) { Value p_34417 = t66849.now();
(void)({ const Value t66850 = V3_34393; ({ const Value t66851[] = {p_34417, no_34399, soil_34397, Value(G.PLAIN4_3431), up6_34398}; invoke(t66850, NM(448), SITE(41384), t66851, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 109242
Value w4151(const Call& c) { (void)c;   const Value c2_34693 = c.fn->held_()[0]; const Value x_34694 = c.fn->held_()[1]; const double e_34702 = num(c.fn->held_()[2]); const Value y_34695 = c.fn->held_()[3]; const Value m3_34696 = c.fn->held_()[4];  const Value t67590 = listOf(c[0]); Value a2_34706 = element(t67590, 0.0); Value b_34707 = element(t67590, 1.0); Value i_34708 = c[1]; 
return (truthy(i_34708) ? ({ const Value t67591 = c2_34693; ({ const Value t67592[] = {add(x_34694, Value((num(a2_34706) * e_34702))), Value((num(y_34695) - ((num(b_34707) * num(m3_34696)) * 1.18)))}; invoke(t67591, NM(165), SITE(41928), t67592, uint32_t(2)); }); }) : ({ const Value t67593 = c2_34693; ({ const Value t67594[] = {add(x_34694, Value((num(a2_34706) * e_34702))), Value((num(y_34695) - ((num(b_34707) * num(m3_34696)) * 1.18)))}; invoke(t67593, NM(166), SITE(41929), t67594, uint32_t(2)); }); }));
}
// level2 109355
Value f4156(Value X_34749, Value m3_34742) { Globals& G = *now_; 
return ({ const Value t67641[] = {Value((less(X_34749, get(m3_34742, NM(77), SITE(41964)), 0) ? ((num(get(m3_34742, NM(77), SITE(41961))) - 500.0) - num(X_34749)) : (({ double t67642 = (num(X_34749) - num(get(m3_34742, NM(77), SITE(41962)))); (t67642 - num(get(m3_34742, NM(75), SITE(41963)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_225, undefined, t67641, uint32_t(3)); });
}
// at14 109674
Value f4200(double X_35014, Value o_35015, double h4_35016, Value d_35017, Value mid5_35008, double ca_35006, double sa_35007) { 
double n3_35018 = std::exp((-Jpow(((num(o_35015) - num(mid5_35008)) / 1.7), 4.0))); double Q2_35019 = (X_35014 + (num(d_35017) * n3_35018));
return listed({Value(((ca_35006 * num(o_35015)) + (sa_35007 * Q2_35019))), Value(h4_35016), Value(((sa_35007 * num(o_35015)) - (ca_35006 * Q2_35019)))});
}
// function 112796
Value w4339(const Call& c) { (void)c;     Value i_35850 = c[0]; 
return Value(less(i_35850, Value(0.0), 3));
}
// four3 113738
Value f4518(Value q2_36892, Value k_36893, Value n4_36894, Value uv_36895, double m4_36896, Value out__36376, Value put6_36151, Value shine3_36374, Value V3_36150, Value len2_36112) { if (missing(m4_36896)) m4_36896 = 0.0; 
for (Walk t71079((truthy(({ const Value t71080[] = {element(q2_36892, 0.0), element(q2_36892, 1.0), element(q2_36892, 2.0), n4_36894}; call(out__36376, undefined, t71080, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t71079.next();) { Value i_36897 = t71079.now();
(void)({ Value t71082 = element(q2_36892, i_36897); Value t71083 = (truthy(uv_36895) ? ({ const Value t71081[] = {element(q2_36892, i_36897)}; call(uv_36895, undefined, t71081, uint32_t(1)); }) : (equal(k_36893, Value(5.0)) ? shine3_36374 : listed({Value(0.0), Value(0.0)}))); f4422(t71082, t71083, (equal(k_36893, Value(5.0)) ? Value(0.0) : k_36893), Value(m4_36896), n4_36894, V3_36150, len2_36112); });
}
return undefined;
}
// nt 113783
Value f4530(Value t2_36975, Value i_36976, Value s2_36967, double N8_36952) { Globals& G = *now_; 
return ({ const Value t71094[] = {listed({Value((num(s2_36967) * std::cos((((num(t2_36975) / N8_36952) * 2.0) * M_PI)))), Value(std::sin((((num(t2_36975) / N8_36952) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_36976)})}; call(G.norm2_3622, undefined, t71094, uint32_t(1)); });
}
// function 113863
Value w4548(const Call& c) { (void)c;     Value v_37065 = c[0]; 
return Value((num(v_37065) / 255.0));
}
// did 151090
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
// rumour 151140
Value w4881(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; const Value evening2_38573 = c.fn->held_()[3]; Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_38859 = c[0]; Value id_38860 = c[1]; 
(void)({ const Value t75165[] = {s2_38859}; call(free4_38603, undefined, t75165, uint32_t(1)); });
Value c2_38861 = ({ const Value t75166[] = {s2_38859, id_38860}; call(own8_38578->v, undefined, t75166, uint32_t(2)); }); Value k_38862 = ({ const Value t75171 = c2_38861; !truthy(t75171) ? t75171 : ({ const Value t75169 = ({ const Value t75167 = global(NM(50), SITE(46618)); ({ const Value t75168[] = {G.KITS_92}; invoke(t75167, NM(442), SITE(46619), t75168, uint32_t(1)); }); }); ({ const Value t75170[] = {Value(function(w4882, "", 1, {c2_38861, s2_38859}, 2))}; invoke(t75169, NM(355), SITE(46620), t75170, uint32_t(1)); }); }); });
(void)({ const Value t75172[] = {k_38862, TX(2911)}; call(need3_38574, undefined, t75172, uint32_t(2)); });
(void)({ const Value t75173[] = {s2_38859}; call(evening2_38573, undefined, t75173, uint32_t(1)); });
(void)f4857(s2_38859, k_38862, MISSING);
(void)({ const Value t75174[] = {s2_38859, glue({TX(2912), ({ const Value t75175[] = {get(c2_38861, NM(110), SITE(46621))}; call(the2_38589->v, undefined, t75175, uint32_t(1)); }), TX(2762), element(get(get(element(G.KITS_92, k_38862), NM(1896), SITE(46622)), NM(360), SITE(46623)), 1.0)})}; call(note2_38570->v, undefined, t75174, uint32_t(2)); });
return undefined;
}
// seen2 151430
Value f4915(Value s2_38950, Value c2_38951, Box* cond2_38586) { 
if ((!truthy(get(c2_38951, NM(403), SITE(46872))) || less(get(c2_38951, NM(1840), SITE(46873)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_38951, NM(403));
return glue({TX(2947), ({ const Value t75477[] = {get(c2_38951, NM(1840), SITE(46874))}; call(cond2_38586->v, undefined, t75477, uint32_t(1)); }), TX(2801)});
}
Value w4915(const Call& c) { (void)c; Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4915(c[0], c[1], cond2_38586)); }
// telling 152455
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
// function 152522
Value w4960(const Call& c) { (void)c;     const Value t75786 = listOf(c[0]); Value k_39104 = element(t75786, 0.0); Value label2_39105 = element(t75786, 1.0); Value note2_39106 = element(t75786, 2.0); Value off3_39107 = element(t75786, 3.0); 
return made(SHAPE(743), {k_39104, label2_39105, note2_39106, ({ const Value t75787 = off3_39107; truthy(t75787) ? t75787 : TX(2); })});
}
// newCareer 152892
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
// theirRun 153105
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
// function 153632
Value w5065(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39460 = c.fn->held_()[0];  Value id2_39468 = c[0]; 
return Value(({ Value t76949 = get(element(get(s2_39460, NM(1951), SITE(48180)), id2_39468), NM(924), SITE(48181)); less(t76949, ({ const Value t76948[] = {s2_39460}; call(G.stamp2_4718, undefined, t76948, uint32_t(1)); }), 2); }));
}
// function 154686
Value w5090(const Call& c) { (void)c;     Value x_39561 = c[0]; 
return element(x_39561, 1.0);
}
// function 154750
Value w5094(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39562 = c.fn->held_()[0];  Value id_39577 = c[0]; 
return Value((!truthy(({ const Value t77450[] = {id_39577}; call(G.isRival_4722, undefined, t77450, uint32_t(1)); })) || ({ Value t77452 = get(element(get(s2_39562, NM(1951), SITE(48656)), id_39577), NM(924), SITE(48657)); less(t77452, ({ const Value t77451[] = {s2_39562}; call(G.stamp2_4718, undefined, t77451, uint32_t(1)); }), 2); })));
}
// n3 154882
Value f5120(Value l_39660) { 
return ({ const Value t77665 = ({ Value t77663; t77663 = lengthOf(({ const Value t77664 = l_39660; if (t77664.none()) goto L77662; get(t77664, NM(2037), SITE(48903)); }), SITE(48904)); L77662: t77663; }); truthy(t77665) ? t77665 : Value(0.0); });
}
// function 155283
Value w5138(const Call& c) { (void)c;     Value x_39773 = c[0]; 
return Value(!looseEqual(get(x_39773, NM(2052), SITE(49692)), null));
}
// function 155619
Value w5198(const Call& c) { (void)c;   const Value sat_39888 = c.fn->held_()[0];  Value r_39930 = c[0]; 
return Value(({ Value t78999 = get(get(r_39930, NM(554), SITE(50274)), NM(193), SITE(50275)); equal(t78999, element(get(get(sat_39888, NM(2007), SITE(50276)), NM(504), SITE(50277)), 1.0)); }));
}
// function 155628
Value w5206(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value c2_39938 = c[0]; 
return ({ const Value t79013[] = {s2_39882, ({ Obj* t79014 = object(1); copyInto(t79014, c2_39938); Value{t79014}; })}; call(G.guard_4863, undefined, t79013, uint32_t(2)); });
}
// under12 156301
Value f5226(Value p2_39988, double x02_39982, double W8_39980, double g_39991, Value A3_39978, double S37_39979) { 
return ({ const Value t79293 = p2_39988; ({ const Value t79294[] = {Value((x02_39982 + (W8_39980 / 2.0))), Value(g_39991), Value(((num(lengthOf(A3_39978, SITE(50508))) * S37_39979) * 0.52)), Value(0.008), TX(3768), Value(0.0)}; invoke(t79293, NM(216), SITE(50509), t79294, uint32_t(6)); }); });
}
// function 158036
Value w5383(const Call& c) { (void)c;     Value p3_40614 = c[0]; 
(void)({ const Value t80529 = p3_40614; ({ const Value t80530[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3993)}; invoke(t80529, NM(126), SITE(51251), t80530, uint32_t(5)); }); });
(void)({ const Value t80531 = p3_40614; ({ const Value t80532[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4025), Value(0.0)}; invoke(t80531, NM(126), SITE(51252), t80532, uint32_t(6)); }); });
Value c2_40615 = TX(4026);
(void)({ const Value t80533 = p3_40614; ({ const Value t80534[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4027), Value(0.0)}; invoke(t80533, NM(126), SITE(51253), t80534, uint32_t(6)); }); });
(void)({ const Value t80535 = p3_40614; ({ const Value t80536[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_40615, Value(0.014)}; invoke(t80535, NM(183), SITE(51254), t80536, uint32_t(3)); }); });
(void)({ const Value t80537 = p3_40614; ({ const Value t80538[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_40615, Value(0.012)}; invoke(t80537, NM(183), SITE(51255), t80538, uint32_t(3)); }); });
for (Walk t80539(listed({Value((-0.09)), Value(0.09)})); t80539.next();) { Value a2_40616 = t80539.now();
(void)({ const Value t80540 = p3_40614; ({ const Value t80541[] = {listed({listed({a2_40616, Value((-0.11))}), listed({a2_40616, Value((-0.17))})}), c2_40615, Value(0.006)}; invoke(t80540, NM(183), SITE(51256), t80541, uint32_t(3)); }); });
}
(void)({ const Value t80542 = p3_40614; ({ const Value t80543[] = {TX(4028), c2_40615, Value(0.0)}; invoke(t80542, NM(217), SITE(51257), t80543, uint32_t(3)); }); });
(void)({ const Value t80544 = p3_40614; ({ const Value t80545[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_40615, Value(0.008)}; invoke(t80544, NM(112), SITE(51258), t80545, uint32_t(6)); }); });
(void)({ const Value t80546 = p3_40614; ({ const Value t80547[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_40615, Value(0.0)}; invoke(t80546, NM(112), SITE(51259), t80547, uint32_t(5)); }); });
(void)({ const Value t80548 = p3_40614; ({ const Value t80549[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4029), Value(0.02)}; invoke(t80548, NM(183), SITE(51260), t80549, uint32_t(3)); }); });
(void)({ const Value t80550 = p3_40614; ({ const Value t80551[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4029), Value(0.0)}; invoke(t80550, NM(112), SITE(51261), t80551, uint32_t(5)); }); });
return undefined;
}
// function 159019
Value w5469(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40919 = c[0]; 
(void)({ const Value t81414 = p2_40919; ({ const Value t81415[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t81416[] = {TX(3835)}; call(dim12_40819, undefined, t81416, uint32_t(1)); }), Value(0.04)}; invoke(t81414, NM(183), SITE(51699), t81415, uint32_t(3)); }); });
(void)({ const Value t81417 = p2_40919; ({ const Value t81418[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t81419[] = {TX(3835)}; call(dim12_40819, undefined, t81419, uint32_t(1)); }), Value(0.04)}; invoke(t81417, NM(183), SITE(51700), t81418, uint32_t(3)); }); });
(void)({ const Value t81420 = p2_40919; ({ const Value t81421[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t81422[] = {TX(4156)}; call(dim12_40819, undefined, t81422, uint32_t(1)); }), G.INK11_5017, Value(0.02)}; invoke(t81420, NM(126), SITE(51701), t81421, uint32_t(7)); }); });
(void)({ const Value t81423 = p2_40919; ({ const Value t81424[] = {TX(4157), Value(0.4), Value(1.06), Value(0.1), TX(4158)}; invoke(t81423, NM(122), SITE(51702), t81424, uint32_t(5)); }); });
(void)({ const Value t81425 = p2_40919; ({ const Value t81426[] = {TX(4159), Value(0.4), Value(0.9), Value(0.07), TX(4158)}; invoke(t81425, NM(122), SITE(51703), t81426, uint32_t(5)); }); });
(void)({ const Value t81427 = p2_40919; ({ const Value t81428[] = {TX(4160), Value(0.4), Value(0.77), Value(0.07), TX(4158)}; invoke(t81427, NM(122), SITE(51704), t81428, uint32_t(5)); }); });
(void)({ const Value t81429 = p2_40919; ({ const Value t81430[] = {TX(4161), Value(0.4), Value(0.64), Value(0.07), TX(4109)}; invoke(t81429, NM(122), SITE(51705), t81430, uint32_t(5)); }); });
return undefined;
}
// function 160054
Value w5548(const Call& c) { (void)c;     Value p2_41116 = c[0]; 
(void)({ const Value t82136 = p2_41116; ({ const Value t82137[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4330)}; invoke(t82136, NM(126), SITE(52102), t82137, uint32_t(5)); }); });
(void)({ const Value t82138 = p2_41116; ({ const Value t82139[] = {TX(4331), Value(0.08), Value(0.055), Value(0.034), TX(4068)}; invoke(t82138, NM(122), SITE(52103), t82139, uint32_t(5)); }); });
(void)({ const Value t82140 = p2_41116; ({ const Value t82141[] = {TX(4332), Value(0.08), Value(0.03), Value(0.014), TX(4245)}; invoke(t82140, NM(122), SITE(52104), t82141, uint32_t(5)); }); });
(void)({ const Value t82142 = p2_41116; ({ const Value t82143[] = {TX(4333), Value(0.08), Value(0.01), Value(0.014), TX(4245)}; invoke(t82142, NM(122), SITE(52105), t82143, uint32_t(5)); }); });
return undefined;
}
// function 160349
Value w5566(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_41185 = c.fn->held_()[0]; const Value i_41192 = c.fn->held_()[1]; const Value j_41193 = c.fn->held_()[2];  Value q2_41195 = c[0]; Value k_41196 = c[1]; 
return (truthy(k_41196) ? ({ Value t82316 = ({ const Value t82315[] = {element(element(Q2_41185, i_41192), 1.0), element(element(Q2_41185, j_41193), 1.0), Value(0.3)}; call(G.mix25_5083, undefined, t82315, uint32_t(3)); }); add(t82316, Value((truthy(i_41192) ? 0.02 : 0.01))); }) : q2_41195);
}
// at 160804
Value w5569(const Call& c) { Globals& G = *now_; (void)c;   const Value z_41202 = c.fn->held_()[0]; const Value r_41201 = c.fn->held_()[1]; const Value y_41203 = c.fn->held_()[2]; const Value X_41200 = c.fn->held_()[3];  Value t_41205 = c[0]; 
Value u_41206 = ({ const Value t82360[] = {t_41205, Value(2.8), Value(3.9)}; call(G.S19_5088, undefined, t82360, uint32_t(3)); }); Value M7_41207 = listed({({ const Value t82361 = z_41202; ({ const Value t82362[] = {t_41205}; invoke(t82361, NM(53), SITE(52201), t82362, uint32_t(1)); }); }), ({ const Value t82363 = r_41201; ({ const Value t82364[] = {t_41205}; invoke(t82363, NM(53), SITE(52202), t82364, uint32_t(1)); }); }), ({ const Value t82365 = y_41203; ({ const Value t82366[] = {t_41205}; invoke(t82365, NM(53), SITE(52203), t82366, uint32_t(1)); }); })});
if (truthy(({ const Value t82367[] = {t_41205, Value(2.7), Value(3.9)}; call(G.on6_5089, undefined, t82367, uint32_t(3)); }))) {
(void)({ Value t82370 = element(M7_41207, 1.0); Value t82371 = ({ const Value t82368[] = {add(X_41200, Value(0.5)), add(X_41200, Value(0.72)), u_41206}; call(G.mix25_5083, undefined, t82368, uint32_t(3)); }); Value t82372 = ({ const Value t82369[] = {Value(0.62), Value(0.9), u_41206}; call(G.mix25_5083, undefined, t82369, uint32_t(3)); }); f5323(t82370, t82371, t82372, made(SHAPE(856), {Value(1.0)})); });
}
if ((less(t_41205, Value(3.9), 1) && less(t_41205, Value(12.9), 0))) {
(void)({ Value t82373 = element(M7_41207, 1.0); Value t82374 = add(X_41200, Value(0.74)); f5323(t82373, t82374, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41205, Value(13.0), 1)) {
{
(void)({ const Value t82375 = TX(1111); set(element(M7_41207, 1.0), NM(113), t82375, SITE(52204)); t82375; });
(void)({ const double t82376 = 0.0; set(element(M7_41207, 1.0), NM(122), Value(t82376), SITE(52205)); t82376; });
(void)({ const Value t82377 = TX(988); set(element(M7_41207, 2.0), NM(113), t82377, SITE(52206)); t82377; });
}
}
return made(SHAPE(886), {Value(1.0), M7_41207, listed({Value(function(w5570, "", 1, {X_41200}, 2))}), listed({Value(function(w5572, "", 1, {t_41205, X_41200, u_41206}, 2))})});
}
// view 161287
Value w5717(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41625 = truthy(c.fn->held_()[0]); const Value X_41626 = c.fn->held_()[1];  Value t_41628 = c[0]; 
return (truthy(({ const bool t83150 = v_41625; !t83150 ? Value(t83150) : ({ const Value t83149[] = {t_41628, Value(4.2), Value(7.6)}; call(G.on6_5089, undefined, t83149, uint32_t(3)); }); })) ? listed({add(X_41626, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_41626, Value(0.35)), Value(1.15), Value(1.55)}));
}
// room5 161502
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
// function 161759
Value w5809(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41993 = c.fn->held_()[0]; const double down5_42005 = num(c.fn->held_()[1]);  Value p3_42014 = c[0]; 
return ({ const Value t83887[] = {p3_42014, made(SHAPE(850), {get(G16_41993, NM(116), SITE(53177)), Value((down5_42005 > 0.5))})}; call(G.gearbox_1517, undefined, t83887, uint32_t(2)); });
}
// function 161820
Value w5828(const Call& c) { (void)c;   const Value t_42068 = c.fn->held_()[0]; const Value hx7_42071 = c.fn->held_()[1]; const Value hy2_42072 = c.fn->held_()[2]; const bool gas_42066 = truthy(c.fn->held_()[3]);  Value p_42073 = c[0]; 
if (less(t_42068, Value(1.62), 0)) {
(void)({ const Value t83994 = p_42073; ({ const Value t83995[] = {hx7_42071, hy2_42072, Value(function(w5829, "", 1, {Value(gas_42066)}, 2))}; invoke(t83994, NM(431), SITE(53222), t83995, uint32_t(3)); }); });
}
return undefined;
}
// callCareer 174823
Value f6076(Value g_43060, Value i_43061, Value j_43062) { Globals& G = *now_; 
if (truthy(g_43060)) {
return ({ const Value t86449 = G.pa_5566; ({ const Value t86450[] = {({ const Value t86451 = element(G.CRANK_5836, g_43060); !t86451.none() ? t86451 : Value(1.0); }), Value(0.3), g_43060}; invoke(t86449, NM(967), SITE(55394), t86450, uint32_t(3)); }); });
}
if (looseEqual(i_43061, null)) {
return undefined;
}
(void)({ const Value t86452 = G.pa_5566; ({ const Value t86453[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86454[] = {i_43061}; call(G.engineOf_90, undefined, t86454, uint32_t(1)); }))}; invoke(t86452, NM(967), SITE(55395), t86453, uint32_t(4)); }); });
if (!looseEqual(j_43062, null)) {
(void)({ const Value t86455 = G.pa_5566; ({ const Value t86456[] = {Value(1.0), Value(0.3), TX(4804), add(TX(2525), ({ const Value t86457[] = {j_43062}; call(G.engineOf_90, undefined, t86457, uint32_t(1)); }))}; invoke(t86455, NM(967), SITE(55396), t86456, uint32_t(4)); }); });
}
return undefined;
}
Value w6076(const Call& c) { (void)c;  return Value(f6076(c[0], c[1], c[2])); }
// send 175559
Value w6090(const Call& c) { Globals& G = *now_; (void)c;     Value k_43156 = c[0]; Value v_43157 = c[1]; 
return ({ const Value t87125 = G.host3_5565; ({ const Value t87126[] = {TX(2732), made(SHAPE(1052), {k_43156, v_43157})}; invoke(t87125, NM(2318), SITE(56199), t87126, uint32_t(2)); }); });
}
// contains 10
Value w6101(const Call& c) { (void)c;      
return Value(false);
}
// ADDED 20
Value w6108(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_193;
}
// F 148
Value w6134(const Call& c) { (void)c;     Value px3_43227 = c[0]; Value t87451 = c[1]; if (t87451.undef()) t87451 = Value(500.0); Value w_43228 = t87451; 
return glue({w_43228, TX(197), px3_43227, TX(5037)});
}
// block 651
Value w6187(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t87988 = get(get(global(NM(5), SITE(57103)), NM(6), SITE(57104)), NM(18), SITE(57105)); ({ const Value t87989[] = {TX(4824)}; invoke(t87988, NM(2345), SITE(57106), t87989, uint32_t(1)); }); })) ? ({ const Value t87982[] = {Value((num(global(NM(9), SITE(57095))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t87982, uint32_t(3)); }) : Value(({ Value t87987 = (truthy(get(G.EYE_75, NM(1784), SITE(57098))) ? ({ const Value t87983[] = {Value((num(global(NM(9), SITE(57096))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t87983, uint32_t(3)); }) : ({ const Value t87984[] = {Value((num(global(NM(9), SITE(57097))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t87984, uint32_t(3)); })); (num(t87987) - (truthy(({ const Value t87985 = get(get(global(NM(5), SITE(57099)), NM(6), SITE(57100)), NM(18), SITE(57101)); ({ const Value t87986[] = {TX(4819)}; invoke(t87985, NM(2345), SITE(57102), t87986, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// draw 1047
Value w6251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43671 = c[0]; Value ratios_43672 = c[1]; Value shiftAt_43673 = c[2]; Value trap_43674 = c[3]; 
Value x_43675 = ({ const Value t88593 = get(self, NM(77), SITE(57640)); invoke(t88593, NM(1188), SITE(57641), nullptr, uint32_t(0)); });
if (!truthy(x_43675)) {
return undefined;
}
const Value t88594 = get(self, NM(77), SITE(57642)); needObject(t88594); Value w_43676 = get(t88594, NM(4), SITE(57643)); Value h4_43677 = get(t88594, NM(182), SITE(57644)); double end_43678 = (num(trap_43674) * num(get(G.U_21, NM(135), SITE(57645)))); double foot8_43679 = 18.0; Value red_43680 = get(car3_43671, NM(1845), SITE(57646)); double vmax_43682 = (f6252(red_43680, element(ratios_43672, (num(lengthOf(ratios_43672, SITE(57647))) - 1.0))) * 1.04);
double step4_43685 = ((vmax_43682 > 160.0) ? 50.0 : 20.0);
{ double v_43691 = step4_43685;
for (; (v_43691 < vmax_43682); (void)(v_43691 = (v_43691 + step4_43685))) {
{
(void)({ const Value t88596 = TX(1485); set(x_43675, NM(25), t88596, SITE(57648)); t88596; });
(void)({ const Value t88597 = x_43675; ({ const Value t88598[] = {Value(f6253(v_43691, vmax_43682, w_43676)), Value(0.0), Value(1.0), Value((num(h4_43677) - foot8_43679))}; invoke(t88597, NM(44), SITE(57649), t88598, uint32_t(4)); }); });
(void)({ const Value t88599[] = {x_43675, Value(toStr(Value(v_43691))), Value(f6253(v_43691, vmax_43682, w_43676)), Value((num(h4_43677) - 4.0)), Value(11.0), get(G.C_30, NM(250), SITE(57650)), TX(11)}; call(G.label_52, undefined, t88599, uint32_t(7)); });
}
} }
(void)({ const Value t88600 = TX(5120); set(x_43675, NM(25), t88600, SITE(57651)); t88600; });
(void)({ const Value t88601 = x_43675; ({ const Value t88602[] = {Value(0.0), Value(f6254(red_43680, h4_43677, foot8_43679, red_43680)), w_43676, Value(1.0)}; invoke(t88601, NM(44), SITE(57652), t88602, uint32_t(4)); }); });
if (truthy(trap_43674)) {
{
(void)({ const Value t88603 = get(G.C_30, NM(899), SITE(57653)); set(x_43675, NM(25), t88603, SITE(57654)); t88603; });
(void)({ const Value t88604 = x_43675; ({ const Value t88605[] = {Value(f6253(Jmin(end_43678, vmax_43682), vmax_43682, w_43676)), Value(0.0), Value(1.0), Value((num(h4_43677) - foot8_43679))}; invoke(t88604, NM(44), SITE(57655), t88605, uint32_t(4)); }); });
(void)({ const Value t88606[] = {x_43675, TX(5122), Value((f6253(Jmin(end_43678, vmax_43682), vmax_43682, w_43676) - 4.0)), Value(((num(h4_43677) - foot8_43679) - 5.0)), Value(11.0), get(G.C_30, NM(857), SITE(57656)), TX(9)}; call(G.label_52, undefined, t88606, uint32_t(7)); });
}
}
Box* from3_43686 = box(Value(0.0));
(void)({ const Value t88607 = ratios_43672; ({ const Value t88608[] = {Value(function(w6255, "", 2, {shiftAt_43673, red_43680, ratios_43672, x_43675, Value(reinterpret_cast<uint64_t>(from3_43686), 0), Value(vmax_43682), w_43676, h4_43677, Value(foot8_43679)}, 2))}; invoke(t88607, NM(21), SITE(57657), t88608, uint32_t(1)); }); });
return undefined;
}
// function 1065
Value w6255(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_43673 = c.fn->held_()[0]; const Value red_43680 = c.fn->held_()[1]; const Value ratios_43672 = c.fn->held_()[2]; const Value x_43675 = c.fn->held_()[3]; Box* from3_43686 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_43682 = num(c.fn->held_()[5]); const Value w_43676 = c.fn->held_()[6]; const Value h4_43677 = c.fn->held_()[7]; const double foot8_43679 = num(c.fn->held_()[8]);  Value k_43692 = c[0]; Value g_43693 = c[1]; 
Value r12_43694 = ({ const Value t88612 = element(shiftAt_43673, g_43693); !t88612.none() ? t88612 : red_43680; }); double r0_43695 = (truthy(g_43693) ? ({ double t88614 = (num(({ const Value t88613 = element(shiftAt_43673, (num(g_43693) - 1.0)); !t88613.none() ? t88613 : red_43680; })) * num(k_43692)); (t88614 / num(element(ratios_43672, (num(g_43693) - 1.0)))); }) : 0.0); Value a2_43696 = listed({Value(f6253(f6252(Value(r0_43695), k_43692), vmax_43682, w_43676)), Value(f6254(Value(r0_43695), h4_43677, foot8_43679, red_43680))}); Value b_43697 = listed({Value(f6253(f6252(r12_43694, k_43692), vmax_43682, w_43676)), Value(f6254(r12_43694, h4_43677, foot8_43679, red_43680))});
(void)({ const Value t88615 = get(G.C_30, NM(857), SITE(57659)); set(x_43675, NM(158), t88615, SITE(57660)); t88615; });
(void)({ const double t88616 = 1.8; set(x_43675, NM(162), Value(t88616), SITE(57661)); t88616; });
(void)({ const Value t88617 = x_43675; invoke(t88617, NM(159), SITE(57662), nullptr, uint32_t(0)); });
if (truthy(g_43693)) {
{
(void)({ const Value t88618 = x_43675; ({ const Value t88619[] = {Value(f6253(num(from3_43686->v), vmax_43682, w_43676)), Value(f6254(({ const Value t88620 = element(shiftAt_43673, (num(g_43693) - 1.0)); !t88620.none() ? t88620 : red_43680; }), h4_43677, foot8_43679, red_43680))}; invoke(t88618, NM(166), SITE(57663), t88619, uint32_t(2)); }); });
(void)({ const Value t88621 = x_43675; ({ Arr* t88622 = array(1); spread(t88622, a2_43696); const Value t88622r = invoke(t88621, NM(165), SITE(57664), t88622->a, uint32_t(t88622->n)); keep(t88622); t88622r; }); });
}
} else {
(void)({ const Value t88623 = x_43675; ({ Arr* t88624 = array(1); spread(t88624, a2_43696); const Value t88624r = invoke(t88623, NM(166), SITE(57665), t88624->a, uint32_t(t88624->n)); keep(t88624); t88624r; }); });
}
(void)({ const Value t88625 = x_43675; ({ Arr* t88626 = array(1); spread(t88626, b_43697); const Value t88626r = invoke(t88625, NM(165), SITE(57666), t88626->a, uint32_t(t88626->n)); keep(t88626); t88626r; }); });
(void)({ const Value t88627 = x_43675; invoke(t88627, NM(163), SITE(57667), nullptr, uint32_t(0)); });
(void)(from3_43686->v = Value(f6252(r12_43694, k_43692)));
(void)({ const Value t88628[] = {x_43675, Value(toStr(add(g_43693, Value(1.0)))), Value(((num(({ Value t88629 = element(a2_43696, 0.0); add(t88629, element(b_43697, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t88630 = element(a2_43696, 1.0); add(t88630, element(b_43697, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(37), SITE(57668)), TX(12), Value(600.0)}; call(G.label_52, undefined, t88628, uint32_t(8)); });
return undefined;
}
// Q2 1553
Value f6301(double m3_43991, Value f3_43992, Value clk2_43698, Value clamp52_43700, Value p_43984, Value R3_43989) { 
Value w_43993 = ({ const Value t89339[] = {Value(((m3_43991 - 34.0) + (68.0 * num(({ const Value t89340[] = {f3_43992}; call(clamp52_43700, undefined, t89340, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89339, uint32_t(1)); });
(void)({ const Value t89341 = p_43984; ({ const Value t89342[] = {R3_43989, Value(2.2), Value(((-108.0) + (std::cos(num(w_43993)) * 27.0))), Value(((-38.0) + (std::sin(num(w_43993)) * 27.0))), Value(((-108.0) + (std::cos(num(w_43993)) * 36.0))), Value(((-38.0) + (std::sin(num(w_43993)) * 36.0)))}; invoke(t89341, NM(48), SITE(58091), t89342, uint32_t(6)); }); });
return undefined;
}
// max 1930
Value w6325(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 1962
Value w6328(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44187 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44192 = c.fn->held_()[3]; const Value hub2_44193 = c.fn->held_()[4];  Value f3_44194 = c[0]; Value i_44195 = c[1]; 
const Value t89900 = listOf(element(get(self, NM(1154), SITE(58422)), i_44195)); Value X_44196 = element(t89900, 0.0); Value y_44197 = element(t89900, 1.0);
(void)({ const Value t89901 = p_44187; ({ const Value t89902[] = {X_44196, add(y_44197, Value(4.0)), ({ const Value t89903[] = {Value(((-60.0) + (120.0 * num(({ const Value t89904[] = {f3_44194, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t89904, uint32_t(3)); })))))}; call(clk2_43698, undefined, t89903, uint32_t(1)); }), TX(5180), Value(23.0), Value(2.6), N8_44192, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89901, NM(552), SITE(58423), t89902, uint32_t(9)); }); });
(void)({ const Value t89905 = p_44187; ({ const Value t89906[] = {X_44196, add(y_44197, Value(4.0)), Value(5.4), hub2_44193}; invoke(t89905, NM(231), SITE(58424), t89906, uint32_t(4)); }); });
return undefined;
}
// live 2270
Value w6354(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3]; const Value U2_43709 = c.fn->held_()[4];  Value p_44379 = c[0]; Value S37_44380 = c[1]; Value D9_44381 = c[2]; Value v_44382 = c[3]; 
Value t_44383 = get(v_44382, NM(122), SITE(58685)); Value I2_44384 = TX(5560); Value O2_44385 = TX(5561); const Value t90348 = listOf(get(self, NM(770), SITE(58686))); Value X_44386 = element(t90348, 0.0); Value Y_44387 = element(t90348, 1.0); Value q2_44388 = TX(5562);
(void)({ const Value t90349 = p_44379; ({ const Value t90350[] = {TX(5133), Value((-80.0)), Value((num(Y_44387) - 7.4)), Value(6.2), I2_44384, made(SHAPE(1140), {Value(1.0), Value(700.0)})}; invoke(t90349, NM(37), SITE(58687), t90350, uint32_t(6)); }); });
(void)({ const Value t90351 = p_44379; ({ const Value t90352[] = {TX(5134), Value(80.0), Value((num(Y_44387) - 7.4)), Value(6.2), I2_44384, made(SHAPE(1140), {Value(1.0), Value(700.0)})}; invoke(t90351, NM(37), SITE(58688), t90352, uint32_t(6)); }); });
for (Walk t90353(listed({listed({Value((-92.0)), ({ const Value t90355[] = {t_44383, D9_44381}; call(fuel2_43704, undefined, t90355, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t90356[] = {({ const Value t90357[] = {t_44383}; call(water5_43703, undefined, t90357, uint32_t(1)); })}; call(clamp52_43700, undefined, t90356, uint32_t(1)); })})})); t90353.next();) { const Value t90354 = listOf(t90353.now()); Value x_44392 = element(t90354, 0.0); Value f3_44393 = element(t90354, 1.0);
{ double i_44394 = 0.0;
for (; (i_44394 < 9.0); (i_44394 = (i_44394 + 1.0))) {
(void)({ const Value t90359 = p_44379; ({ const Value t90360[] = {add(x_44392, Value((i_44394 * 5.8))), Value((num(Y_44387) - 1.4)), Value(4.4), Value(8.0), (({ double t90362 = i_44394; (t90362 < Jround((num(({ const Value t90361[] = {f3_44393}; call(clamp52_43700, undefined, t90361, uint32_t(1)); })) * 9.0))); }) ? I2_44384 : q2_44388)}; invoke(t90359, NM(214), SITE(58689), t90360, uint32_t(5)); }); });
} }
}
(void)({ const Value t90363 = p_44379; ({ const Value t90364[] = {get(v_44382, NM(899), SITE(58690)), Value((-13.0)), Y_44387, Value(15.0), I2_44384, O2_44385, made(SHAPE(1116), {Value(3.0), Value(36.0)})}; invoke(t90363, NM(2516), SITE(58691), t90364, uint32_t(7)); }); });
(void)({ const Value t90365 = p_44379; ({ const Value t90366[] = {get(v_44382, NM(35), SITE(58692)), Value(20.0), Y_44387, Value(15.0), ({ const Value t90367 = v_44382; ({ const Value t90368[] = {I2_44384, TX(5563)}; invoke(t90367, NM(239), SITE(58693), t90368, uint32_t(2)); }); }), O2_44385, made(SHAPE(1115), {Value(14.0)})}; invoke(t90365, NM(2516), SITE(58694), t90366, uint32_t(7)); }); });
(void)({ const Value t90374 = listed({listed({TX(5475), ({ const Value t90369 = get(v_44382, NM(101), SITE(58695)); !truthy(t90369) ? t90369 : Value(!truthy(get(t_44383, NM(2322), SITE(58696)))); })}), listed({TX(5475), ({ const Value t90372 = ({ const Value t90370 = get(v_44382, NM(101), SITE(58697)); !truthy(t90370) ? t90370 : get(t_44383, NM(2322), SITE(58698)); }); !truthy(t90372) ? t90372 : Value(less(({ const Value t90371 = get(t_44383, NM(2481), SITE(58699)); truthy(t90371) ? t90371 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t90373 = get(v_44382, NM(101), SITE(58700)); !truthy(t90373) ? t90373 : Value(!!truthy(get(t_44383, NM(2522), SITE(58701)))); })})}); ({ const Value t90375[] = {Value(function(w6355, "", 2, {p_44379}, 2))}; invoke(t90374, NM(21), SITE(58702), t90375, uint32_t(1)); }); });
(void)({ const Value t90376 = p_44379; ({ const Value t90377[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(376)}; invoke(t90376, NM(231), SITE(58703), t90377, uint32_t(4)); }); });
(void)({ const Value t90378 = p_44379; ({ const Value t90379[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_44382, NM(242), SITE(58704))) ? TX(5231) : TX(5564))}; invoke(t90378, NM(231), SITE(58705), t90379, uint32_t(4)); }); });
const Value t90380 = listOf(get(self, NM(90), SITE(58706))); Value a2_44389 = element(t90380, 0.0); Value b_44390 = element(t90380, 1.0); Value r_44391 = element(t90380, 2.0);
if (truthy(({ const Value t90381 = get(v_44382, NM(2470), SITE(58707)); !truthy(t90381) ? t90381 : Value(!truthy(get(p_44379, NM(2103), SITE(58708)))); }))) {
{
(void)({ const Value t90382 = p_44379; ({ const Value t90383[] = {Value((num(a2_44389) - 19.0)), add(b_44390, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5558), TX(5559)}; invoke(t90382, NM(82), SITE(58709), t90383, uint32_t(7)); }); });
(void)({ const Value t90384 = p_44379; ({ const Value t90385[] = {get(v_44382, NM(899), SITE(58710)), a2_44389, add(b_44390, Value(43.5)), Value(11.0), I2_44384, O2_44385, made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t90384, NM(2516), SITE(58711), t90385, uint32_t(7)); }); });
}
}
for (Walk t90386(listed({listed({a2_44389, ({ const Value t90388[] = {Value(((-134.0) + (268.0 * num(f6262(v_44382, Value(280.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90388, uint32_t(1)); }), Value((num(r_44391) - 5.0))}), listed({Value((-76.0)), ({ const Value t90389 = p_44379; ({ const Value t90390[] = {S37_44380, get(v_44382, NM(0), SITE(58712))}; invoke(t90389, NM(1385), SITE(58713), t90390, uint32_t(2)); }); }), Value(59.0)})})); t90386.next();) { const Value t90387 = listOf(t90386.now()); Value x_44398 = element(t90387, 0.0); Value w_44399 = element(t90387, 1.0); Value n3_44400 = element(t90387, 2.0);
{
(void)({ const Value t90391 = p_44379; ({ const Value t90392[] = {x_44398, Value((-12.0)), w_44399, TX(5180), n3_44400, Value(3.8), TX(5565), Value(12.0)}; invoke(t90391, NM(552), SITE(58714), t90392, uint32_t(8)); }); });
(void)({ const Value t90393 = p_44379; ({ const Value t90394[] = {x_44398, Value((-12.0)), Value(8.6), TX(5182)}; invoke(t90393, NM(231), SITE(58715), t90394, uint32_t(4)); }); });
(void)({ const Value t90395 = p_44379; ({ const Value t90396[] = {x_44398, Value((-12.0)), Value(8.6), Value(0.8), TX(5566)}; invoke(t90395, NM(47), SITE(58716), t90396, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2472
Value w6371(const Call& c) { (void)c; Value self = c.self;  const Value U2_43709 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value SANS3_43712 = c.fn->held_()[2];  Value p_44517 = c[0]; Value S37_44518 = c[1]; Value D9_44519 = c[2]; 
Value Y_44520 = TX(5600); Value A3_44521 = TX(5601); Value W8_44522 = TX(2486);
(void)({ const Value t90655 = p_44517; ({ const Value t90656[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t90657 = p_44517; ({ const Value t90658[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5336), TX(5602), TX(5603)}; invoke(t90657, NM(1062), SITE(58859), t90658, uint32_t(7)); }); }), TX(5237), Value(1.2)}; invoke(t90655, NM(82), SITE(58860), t90656, uint32_t(8)); }); });
for (Walk t90659(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t90659.next();) { const Value t90660 = listOf(t90659.now()); Value a2_44529 = element(t90660, 0.0); Value b_44530 = element(t90660, 1.0);
(void)({ const Value t90661 = p_44517; ({ const Value t90662[] = {a2_44529, b_44530, Value(3.8), add(a2_44529, b_44530)}; invoke(t90661, NM(2523), SITE(58861), t90662, uint32_t(4)); }); });
}
(void)({ const Value t90663 = p_44517; ({ const Value t90664[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t90665 = p_44517; ({ const Value t90666[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5604), TX(5287)}; invoke(t90665, NM(1062), SITE(58862), t90666, uint32_t(6)); }); })}; invoke(t90663, NM(231), SITE(58863), t90664, uint32_t(4)); }); });
(void)({ const Value t90667 = p_44517; ({ const Value t90668[] = {Value(76.0), Value(2.0), Value(91.0), TX(5246)}; invoke(t90667, NM(231), SITE(58864), t90668, uint32_t(4)); }); });
(void)({ const Value t90669 = p_44517; ({ const Value t90670[] = {Value(76.0), Value(2.0), Value(88.0), TX(5162), TX(5532)}; invoke(t90669, NM(683), SITE(58865), t90670, uint32_t(5)); }); });
(void)({ const Value t90671 = p_44517; ({ const Value t90672[] = {S37_44518, get(S37_44518, NM(1097), SITE(58866)), get(S37_44518, NM(288), SITE(58867)), Value(84.0), Value(5.0), TX(5605)}; invoke(t90671, NM(901), SITE(58868), t90672, uint32_t(6)); }); });
(void)({ const Value t90673 = p_44517; ({ const Value t90674[] = {S37_44518, Value(84.0), made(SHAPE(1138), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_44520, Y_44520, TX(5606)}), Value(5.0), TX(5437)})}; invoke(t90673, NM(2509), SITE(58869), t90674, uint32_t(3)); }); });
(void)({ const Value t90675 = p_44517; ({ const Value t90676[] = {S37_44518, Value(60.0), Value(17.0), Y_44520, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.56), Value(0.14), Value(1.0)}), TX(5534)})}; invoke(t90675, NM(2510), SITE(58870), t90676, uint32_t(5)); }); });
(void)({ const Value t90677 = p_44517; ({ const Value t90678[] = {add(TX(5226), get(S37_44518, NM(2511), SITE(58871))), Value(76.0), Value((-26.0)), Value(7.0), TX(5607), made(SHAPE(1115), {Value(54.0)})}; invoke(t90677, NM(596), SITE(58872), t90678, uint32_t(6)); }); });
(void)({ const Value t90679 = p_44517; ({ const Value t90680[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5608), TX(5609), Value(1.0)}; invoke(t90679, NM(82), SITE(58873), t90680, uint32_t(8)); }); });
(void)({ const Value t90681 = p_44517; ({ const Value t90682[] = {get(U2_43709, NM(115), SITE(58874)), Value(100.0), Value(62.0), Value(6.4), TX(5610), made(SHAPE(108), {Value(5.0)})}; invoke(t90681, NM(596), SITE(58875), t90682, uint32_t(6)); }); });
(void)({ const Value t90683 = p_44517; ({ const Value t90684[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t90685 = p_44517; ({ const Value t90686[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5604), TX(5287)}; invoke(t90685, NM(1062), SITE(58876), t90686, uint32_t(6)); }); })}; invoke(t90683, NM(231), SITE(58877), t90684, uint32_t(4)); }); });
(void)({ const Value t90687 = p_44517; ({ const Value t90688[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5246)}; invoke(t90687, NM(231), SITE(58878), t90688, uint32_t(4)); }); });
(void)({ const Value t90689 = p_44517; ({ const Value t90690[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5162), TX(5532)}; invoke(t90689, NM(683), SITE(58879), t90690, uint32_t(5)); }); });
{ double k_44531 = 0.0;
for (; (k_44531 <= 20.0); (k_44531 = (k_44531 + 1.0))) {
{
Value w_44532 = ({ const Value t90692[] = {Value(((-60.0) + (12.0 * k_44531)))}; call(clk2_43698, undefined, t90692, uint32_t(1)); }); double c2_44533 = std::cos(num(w_44532)); double s2_44534 = std::sin(num(w_44532)); bool b_44535 = (Jmod(k_44531, 5.0) == 0.0);
(void)({ const Value t90693 = p_44517; ({ const Value t90694[] = {((k_44531 > 13.0) ? TX(5605) : A3_44521), Value((b_44535 ? 2.8 : 1.2)), Value(((-120.0) + (c2_44533 * 49.0))), Value(((-30.0) + (s2_44534 * 49.0))), Value(((-120.0) + (c2_44533 * (b_44535 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_44534 * (b_44535 ? 40.0 : 44.0))))}; invoke(t90693, NM(48), SITE(58880), t90694, uint32_t(6)); }); });
if (b_44535) {
(void)({ const Value t90695 = p_44517; ({ const Value t90696[] = {({ Value t90697 = listed({TX(10), TX(5611), TX(4600), TX(5612), TX(5613)}); element(t90697, (k_44531 / 5.0)); }), Value(((-120.0) + (c2_44533 * 29.0))), Value(((-30.0) + (s2_44534 * 29.0))), Value(11.0), A3_44521, ({ Obj* t90698 = object(2); copyInto(t90698, SANS3_43712); t90698->put(NM(2461), Value(20.0)); Value{t90698}; })}; invoke(t90695, NM(2508), SITE(58881), t90696, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90699 = p_44517; ({ const Value t90700[] = {TX(3035), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5614)}; invoke(t90699, NM(596), SITE(58882), t90700, uint32_t(5)); }); });
for (Walk t90701(listed({listed({Value((-150.0)), Value(5.0), TX(5137)}), listed({Value((-92.0)), Value(5.0), TX(5615)})})); t90701.next();) { const Value t90702 = listOf(t90701.now()); Value x_44536 = element(t90702, 0.0); Value n3_44537 = element(t90702, 1.0); Value l_44538 = element(t90702, 2.0);
{
(void)({ const Value t90703 = p_44517; ({ const Value t90704[] = {x_44536, Value(62.0), Value(27.0), ({ const Value t90705 = p_44517; ({ const Value t90706[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5604), TX(5287)}; invoke(t90705, NM(1062), SITE(58883), t90706, uint32_t(6)); }); })}; invoke(t90703, NM(231), SITE(58884), t90704, uint32_t(4)); }); });
(void)({ const Value t90707 = p_44517; ({ const Value t90708[] = {x_44536, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1142), {n3_44537, l_44538, W8_44522, TX(5187), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t90707, NM(1133), SITE(58885), t90708, uint32_t(6)); }); });
}
}
(void)({ const Value t90709 = p_44517; ({ const Value t90710[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5608), TX(5609), Value(1.0)}; invoke(t90709, NM(82), SITE(58886), t90710, uint32_t(8)); }); });
(void)f6372(TX(5616), Value((-44.0)), Value((-42.0)), 38.0, p_44517);
for (Walk t90711(get(self, NM(171), SITE(58887))); t90711.next();) { const Value t90712 = listOf(t90711.now()); Value x_44539 = element(t90712, 0.0); Value y_44540 = element(t90712, 1.0); Value s2_44541 = element(t90712, 3.0);
(void)f6372(s2_44541, x_44539, add(y_44540, Value(15.4)), 38.0, p_44517);
}
(void)({ const Value t90713 = p_44517; ({ const Value t90714[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5608), TX(5609), Value(1.0)}; invoke(t90713, NM(82), SITE(58888), t90714, uint32_t(8)); }); });
return undefined;
}
// live 2766
Value w6396(const Call& c) { (void)c; Value self = c.self;  const Value clamp52_43700 = c.fn->held_()[0]; const Value volt2_43706 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value water5_43703 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value SANS3_43712 = c.fn->held_()[5]; const Value U2_43709 = c.fn->held_()[6];  Value p_44704 = c[0]; Value S37_44705 = c[1]; Value D9_44706 = c[2]; Value v_44707 = c[3]; 
Value t_44708 = get(v_44707, NM(122), SITE(59123)); Value N8_44709 = TX(5679); Value H6_44710 = TX(376);
(void)({ const Value t91131 = listed({({ const Value t91122[] = {Value((num(({ const Value t91123 = get(t_44708, NM(1914), SITE(59124)); truthy(t91123) ? t91123 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp52_43700, undefined, t91122, uint32_t(3)); }), ({ const Value t91124[] = {t_44708}; call(volt2_43706, undefined, t91124, uint32_t(1)); }), ({ const Value t91125[] = {t_44708, D9_44706}; call(fuel2_43704, undefined, t91125, uint32_t(2)); }), ({ const Value t91126[] = {t_44708}; call(water5_43703, undefined, t91126, uint32_t(1)); }), ({ const Value t91127[] = {Value((num(({ const Value t91128 = get(t_44708, NM(2481), SITE(59125)); truthy(t91128) ? t91128 : Value(0.0); })) / 8.0))}; call(clamp52_43700, undefined, t91127, uint32_t(1)); }), ({ const Value t91129[] = {Value(((num(({ const Value t91130 = get(t_44708, NM(2323), SITE(59126)); !t91130.none() ? t91130 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp52_43700, undefined, t91129, uint32_t(1)); })}); ({ const Value t91132[] = {Value(function(w6397, "", 2, {p_44704, clk2_43698, clamp52_43700, N8_44709, H6_44710, self}, 2))}; invoke(t91131, NM(21), SITE(59127), t91132, uint32_t(1)); }); });
(void)({ const Value t91133 = p_44704; ({ const Value t91134[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5262), TX(5680), Value(0.6)}; invoke(t91133, NM(269), SITE(59128), t91134, uint32_t(8)); }); });
(void)({ const Value t91135 = p_44704; ({ const Value t91136[] = {get(v_44707, NM(899), SITE(59129)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t91137 = v_44707; ({ const Value t91138[] = {TX(5681), TX(5682)}; invoke(t91137, NM(239), SITE(59130), t91138, uint32_t(2)); }); }), ({ Obj* t91139 = object(2); copyInto(t91139, SANS3_43712); t91139->put(NM(2461), Value(24.0)); Value{t91139}; })}; invoke(t91135, NM(2508), SITE(59131), t91136, uint32_t(6)); }); });
(void)({ const Value t91140 = p_44704; ({ const Value t91141[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5262), TX(5680), Value(0.6)}; invoke(t91140, NM(269), SITE(59132), t91141, uint32_t(8)); }); });
(void)({ const Value t91142 = p_44704; ({ const Value t91143[] = {get(v_44707, NM(35), SITE(59133)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t91144 = v_44707; ({ const Value t91145[] = {TX(5681), TX(5682)}; invoke(t91144, NM(239), SITE(59134), t91145, uint32_t(2)); }); }), ({ Obj* t91146 = object(2); copyInto(t91146, SANS3_43712); t91146->put(NM(2461), Value(12.0)); Value{t91146}; })}; invoke(t91142, NM(2508), SITE(59135), t91143, uint32_t(6)); }); });
for (Walk t91147(listed({listed({Value((-74.0)), ({ const Value t91149[] = {Value(((-90.0) + (270.0 * num(f6262(v_44707, Value(240.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91149, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t91150 = p_44704; ({ const Value t91151[] = {S37_44705, get(v_44707, NM(0), SITE(59136))}; invoke(t91150, NM(1385), SITE(59137), t91151, uint32_t(2)); }); })})})); t91147.next();) { const Value t91148 = listOf(t91147.now()); Value X_44716 = element(t91148, 0.0); Value w_44717 = element(t91148, 1.0);
{
(void)({ const Value t91152 = p_44704; ({ const Value t91153[] = {X_44716, Value(8.0), w_44717, TX(5209), Value(44.0), Value(3.0), N8_44709, Value(9.0)}; invoke(t91152, NM(552), SITE(59138), t91153, uint32_t(8)); }); });
(void)({ const Value t91154 = p_44704; ({ const Value t91155[] = {X_44716, Value(8.0), Value(6.4), H6_44710}; invoke(t91154, NM(231), SITE(59139), t91155, uint32_t(4)); }); });
(void)({ const Value t91156 = p_44704; ({ const Value t91157[] = {X_44716, Value(8.0), Value(6.4), Value(0.7), TX(5683)}; invoke(t91156, NM(47), SITE(59140), t91157, uint32_t(5)); }); });
}
}
return undefined;
}
// sign 3941
Value w6462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_45100 = c[0]; Value px3_45101 = c[1]; Value py2_45102 = c[2]; Value h4_45103 = c[3]; Value c2_45104 = c[4]; 
if (truthy(({ const Value t91962 = self; ({ const Value t91963[] = {px3_45101, py2_45102}; invoke(t91962, NM(928), SITE(59627), t91963, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45105 = get(self, NM(7), SITE(59628)); double w_45106 = ({ double t91964 = (num(h4_45103) * 0.1); Jmax(t91964, (0.9 / num(get(self, NM(135), SITE(59629))))); });
(void)({ const Value t91966 = ({ const Value t91965 = TX(82); set(x_45105, NM(156), t91965, SITE(59630)); t91965; }); set(x_45105, NM(157), t91966, SITE(59631)); t91966; });
(void)({ const Value t91967 = c2_45104; set(x_45105, NM(158), t91967, SITE(59632)); t91967; });
(void)({ const double t91968 = w_45106; set(x_45105, NM(162), Value(t91968), SITE(59633)); t91968; });
(void)({ const Value t91969 = G.icons_107; const Value t91970 = element(t91969, k_45100); ({ const Value t91971[] = {self, px3_45101, py2_45102, h4_45103, c2_45104, Value(w_45106)}; call(t91970, t91969, t91971, uint32_t(6)); }); });
(void)({ const Value t91972 = TX(666); set(x_45105, NM(157), t91972, SITE(59634)); t91972; });
(void)({ const Value t91973 = TX(1342); set(x_45105, NM(156), t91973, SITE(59635)); t91973; });
return undefined;
}
// bend 5296
Value w6598(const Call& c) { (void)c;     Value r_45862 = c[0]; 
return (less(r_45862, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// live 6121
Value w6686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46259 = c[0]; Value S37_46260 = c[1]; Value D9_46261 = c[2]; Value v_46262 = c[3]; 
Value e_46263 = ({ const Value t95147 = self; ({ const Value t95148[] = {({ const Value t95149[] = {Value(({ Value t95150 = get(v_46262, NM(0), SITE(61679)); (num(t95150) / num(get(S37_46260, NM(288), SITE(61680)))); }))}; call(G.clamp2_98, undefined, t95149, uint32_t(1)); })}; invoke(t95147, NM(83), SITE(61681), t95148, uint32_t(1)); }); });
(void)({ const Value t95151 = p_46259; ({ const Value t95152[] = {Value((-139.0)), Value((-7.0)), add(e_46263, Value(139.0)), Value(20.0), ({ const Value t95153 = p_46259; ({ const Value t95154[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6256), TX(5826), TX(6257)}; invoke(t95153, NM(1062), SITE(61682), t95154, uint32_t(7)); }); })}; invoke(t95151, NM(214), SITE(61683), t95152, uint32_t(5)); }); });
(void)({ const Value t95155 = p_46259; ({ const Value t95156[] = {TX(6258), Value(1.4), e_46263, Value((-7.0)), e_46263, Value(13.0)}; invoke(t95155, NM(48), SITE(61684), t95156, uint32_t(6)); }); });
(void)({ const Value t95157 = p_46259; ({ const Value t95158[] = {get(v_46262, NM(35), SITE(61685)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t95159 = v_46262; ({ const Value t95160[] = {TX(6252), TX(6259)}; invoke(t95159, NM(239), SITE(61686), t95160, uint32_t(2)); }); }), ({ Obj* t95161 = object(2); copyInto(t95161, G.SANS_128); t95161->put(NM(2461), Value(20.0)); Value{t95161}; })}; invoke(t95157, NM(2508), SITE(61687), t95158, uint32_t(6)); }); });
(void)({ const Value t95162 = p_46259; ({ const Value t95163[] = {get(v_46262, NM(899), SITE(61688)), Value(15.5), Value(41.0), Value(17.0), TX(6252), ({ Obj* t95164 = object(2); copyInto(t95164, G.SANS_128); t95164->put(NM(2461), Value(52.0)); Value{t95164}; })}; invoke(t95162, NM(2508), SITE(61689), t95163, uint32_t(6)); }); });
(void)({ const Value t95165 = p_46259; ({ const Value t95166[] = {get(v_46262, NM(2517), SITE(61690)), Value(64.0), Value(47.0), Value(9.0), TX(6254), made(SHAPE(1115), {Value(34.0)})}; invoke(t95165, NM(37), SITE(61691), t95166, uint32_t(6)); }); });
return undefined;
}
// on 7008
Value w6782(const Call& c) { Globals& G = *now_; (void)c;     Value p_46738 = c[0]; Value v_46739 = c[1]; 
(void)({ const Value t96293 = p_46738; ({ const Value t96294[] = {TX(204), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_46739, NM(441), SITE(62729)), Value(0.1), 0) ? TX(6347) : TX(6348))}; invoke(t96293, NM(1503), SITE(62730), t96294, uint32_t(5)); }); });
(void)({ const Value t96295 = p_46738; ({ const Value t96296[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6349)}; invoke(t96295, NM(214), SITE(62731), t96296, uint32_t(5)); }); });
(void)({ const Value t96297 = p_46738; ({ const Value t96298[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t96299[] = {get(v_46739, NM(441), SITE(62732))}; call(G.clamp3_150, undefined, t96299, uint32_t(1)); })))), Value(0.84), (less(get(v_46739, NM(441), SITE(62733)), Value(0.1), 0) ? TX(6347) : TX(6348))}; invoke(t96297, NM(214), SITE(62734), t96298, uint32_t(5)); }); });
return undefined;
}
// tank 7440
Value w6827(const Call& c) { Globals& G = *now_; (void)c;     Value i_46898 = c[0]; Value C5_46899 = c[1]; 
Value c2_46900 = ({ const Value t96615 = ({ const Value t96614[] = {i_46898}; call(G.norm_183, undefined, t96614, uint32_t(1)); }); ({ const Value t96616[] = {Value(function(w6828, "", 1, {}, 2))}; invoke(t96615, NM(355), SITE(63023), t96616, uint32_t(1)); }); }); Value D9_46901 = ({ const Value t96617[] = {i_46898, C5_46899}; call(G.chief_194, undefined, t96617, uint32_t(2)); });
return (truthy(c2_46900) ? listed({Value(({ Value t96618 = get(c2_46900, NM(7), SITE(63024)); (num(t96618) - num((truthy(get(c2_46900, NM(82), SITE(63027))) ? Value((num(element(get(c2_46900, NM(82), SITE(63025)), 0.0)) / 2.0)) : get(c2_46900, NM(126), SITE(63026))))); })), ({ Value t96619 = get(c2_46900, NM(7), SITE(63028)); add(t96619, (truthy(get(c2_46900, NM(82), SITE(63031))) ? Value((num(element(get(c2_46900, NM(82), SITE(63029)), 0.0)) / 2.0)) : get(c2_46900, NM(126), SITE(63030)))); })}) : (truthy(({ const Value t96620 = G.TOLD_190; ({ const Value t96621[] = {i_46898}; invoke(t96620, NM(57), SITE(63034), t96621, uint32_t(1)); }); })) ? listed({Value((num(get(D9_46901, NM(7), SITE(63032))) - 4.0)), add(get(D9_46901, NM(7), SITE(63033)), Value(4.0))}) : null));
}
// function 7456
Value w6832(const Call& c) { (void)c;     Value c3_46926 = c[0]; 
return ({ const bool t96649 = equal(get(c3_46926, NM(135), SITE(63067)), TX(6390)); !t96649 ? Value(t96649) : get(c3_46926, NM(1962), SITE(63068)); });
}
// show 7966
Value w6883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47247 = c[0]; Value what_47248 = c[1]; Value x_47249 = c[2]; Value y_47250 = c[3]; Value h4_47251 = c[4]; Value col_47252 = c[5]; 
if (({ double t97465 = (num(h4_47251) * num(get(p_47247, NM(2551), SITE(63864)))); (t97465 < (G.LEAST2_159 * 0.98)); })) {
return undefined;
}
Value s2_47253 = (equal(what_47248, TX(6354)) ? ({ const Value t97466 = self; invoke(t97466, NM(1999), SITE(63865), nullptr, uint32_t(0)); }) : ({ const Value t97467 = self; invoke(t97467, NM(2573), SITE(63866), nullptr, uint32_t(0)); })); double w_47254 = (num(h4_47251) * 0.74); Value o_47255 = made(SHAPE(1180), {Value(0.06)});
if (equal(what_47248, TX(6354))) {
{
(void)({ const Value t97468 = p_47247; ({ const Value t97469[] = {({ const Value t97470 = s2_47253; ({ const Value t97471[] = {Value(0.0), Value((-2.0))}; invoke(t97470, NM(211), SITE(63867), t97471, uint32_t(2)); }); }), Value((num(x_47249) - (w_47254 * 0.3))), y_47250, h4_47251, col_47252, Value(0.0), ({ Obj* t97472 = object(2); copyInto(t97472, o_47255); t97472->put(NM(272), Value(1.0)); Value{t97472}; })}; invoke(t97468, NM(2516), SITE(63868), t97469, uint32_t(7)); }); });
(void)({ const Value t97473 = p_47247; ({ const Value t97474[] = {({ const Value t97475 = s2_47253; ({ const Value t97476[] = {Value((-2.0))}; invoke(t97475, NM(211), SITE(63869), t97476, uint32_t(1)); }); }), add(x_47249, Value((w_47254 * 0.3))), y_47250, h4_47251, col_47252, Value(0.0), ({ Obj* t97477 = object(2); copyInto(t97477, o_47255); t97477->put(NM(272), Value((-1.0))); Value{t97477}; })}; invoke(t97473, NM(2516), SITE(63870), t97474, uint32_t(7)); }); });
for (Walk t97478(listed({Value((-1.0)), Value(1.0)})); t97478.next();) { Value m3_47259 = t97478.now();
(void)({ const Value t97479 = p_47247; ({ const Value t97480[] = {x_47249, add(y_47250, Value(((num(m3_47259) * num(h4_47251)) * 0.2))), Value((num(h4_47251) * 0.08)), col_47252}; invoke(t97479, NM(231), SITE(63871), t97480, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t97483 = listOf(({ const Value t97481 = s2_47253; ({ const Value t97482[] = {TX(2801)}; invoke(t97481, NM(20), SITE(63872), t97482, uint32_t(1)); }); })); Value a2_47256 = element(t97483, 0.0); Value b_47257 = element(t97483, 1.0); double all6_47258 = (num(({ Value t97484 = lengthOf(a2_47256, SITE(63873)); add(t97484, Value((truthy(b_47257) ? 1.0 : 0.0))); })) * w_47254);
(void)({ const Value t97485 = p_47247; ({ const Value t97486[] = {a2_47256, Value(({ Value t97487 = add(x_47249, Value((all6_47258 / 2.0))); (num(t97487) - (truthy(b_47257) ? (w_47254 * 1.15) : 0.0)); })), y_47250, h4_47251, col_47252, Value(0.0), ({ Obj* t97488 = object(2); copyInto(t97488, o_47255); t97488->put(NM(272), Value(1.0)); Value{t97488}; })}; invoke(t97485, NM(2516), SITE(63874), t97486, uint32_t(7)); }); });
if (truthy(b_47257)) {
{
(void)({ const Value t97489 = p_47247; ({ const Value t97490[] = {b_47257, Value((num(add(x_47249, Value((all6_47258 / 2.0)))) - (w_47254 * 0.8))), y_47250, h4_47251, col_47252, Value(0.0), ({ Obj* t97491 = object(2); copyInto(t97491, o_47255); t97491->put(NM(272), Value((-1.0))); Value{t97491}; })}; invoke(t97489, NM(2516), SITE(63875), t97490, uint32_t(7)); }); });
(void)({ const Value t97492 = p_47247; ({ const Value t97493[] = {Value((num(add(x_47249, Value((all6_47258 / 2.0)))) - (w_47254 * 0.96))), add(y_47250, Value((num(h4_47251) * 0.45))), Value((num(h4_47251) * 0.09)), col_47252}; invoke(t97492, NM(231), SITE(63876), t97493, uint32_t(4)); }); });
}
}
return undefined;
}
// push 8109
Value w6912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47302 = c[0]; 
(void)({ const Value t97667 = get(self, NM(611), SITE(64042)); ({ const Value t97668[] = {({ Obj* t97669 = object(3); t97669->put(NM(110), Value(({ const Value t97670 = self; const Value t97672 = get(t97670, NM(115), SITE(64043)); const double t97673 = (num(t97672) + 1.0); set(t97670, NM(115), Value(t97673), SITE(64044)); t97673; }))); t97669->put(NM(122), ({ const Value t97674 = global(NM(511), SITE(64045)); invoke(t97674, NM(939), SITE(64046), nullptr, uint32_t(0)); })); copyInto(t97669, o_47302); Value{t97669}; })}; invoke(t97667, NM(2), SITE(64047), t97668, uint32_t(1)); }); });
if (({ Value t97675 = lengthOf(get(self, NM(611), SITE(64048)), SITE(64049)); less(t97675, Value(G.MOST_199), 1); })) {
(void)({ const Value t97676 = get(self, NM(611), SITE(64050)); ({ const Value t97677[] = {Value(0.0), Value(({ Value t97678 = lengthOf(get(self, NM(611), SITE(64051)), SITE(64052)); (num(t97678) - G.MOST_199); }))}; invoke(t97676, NM(318), SITE(64053), t97677, uint32_t(2)); }); });
}
return undefined;
}
// doyOf 10685
Value w7084(const Call& c) { (void)c;     Value K_48155 = c[0]; 
return Value(Jmod(num(({ Value t99317 = get(get(K_48155, NM(119), SITE(65373)), NM(351), SITE(65374)); add(t99317, Value((num(get(get(K_48155, NM(121), SITE(65375)), NM(122), SITE(65376))) / 24.0))); })), 365.0));
}
// arc 10984
Value w7098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48207 = c[0]; Value y_48208 = c[1]; Value r_48209 = c[2]; Value a2_48210 = c[3]; Value b_48211 = c[4]; Value q2_48212 = c[5]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99402[] = {Value((num(x_48207) - num(r_48209))), Value((num(y_48208) - num(r_48209)))}; call(G.see_419, undefined, t99402, uint32_t(2)); });
(void)({ const Value t99403[] = {add(x_48207, r_48209), add(y_48208, r_48209)}; call(G.see_419, undefined, t99403, uint32_t(2)); });
(void)({ const Value t99404 = get(G.P2_406, NM(175), SITE(65428)); ({ const Value t99405[] = {self, x_48207, y_48208, r_48209, a2_48210, b_48211, q2_48212}; invoke(t99404, NM(226), SITE(65429), t99405, uint32_t(7)); }); });
return undefined;
}
// lines 11647
Value w7153(const Call& c) { (void)c;   const Value c2_48400 = c.fn->held_()[0]; const Value X_48401 = c.fn->held_()[1]; const Value Y_48402 = c.fn->held_()[2]; const Value x_48395 = c.fn->held_()[3]; const Value m3_48397 = c.fn->held_()[4]; const Value dir_48399 = c.fn->held_()[5]; const Value y_48396 = c.fn->held_()[6];  Value l_48412 = c[0]; Value col_48413 = c[1]; Value w_48414 = c[2]; 
(void)({ const Value t99755 = c2_48400; invoke(t99755, NM(159), SITE(65756), nullptr, uint32_t(0)); });
for (Walk t99756(l_48412); t99756.next();) { Value q2_48415 = t99756.now();
(void)({ const Value t99757 = q2_48415; ({ const Value t99758[] = {Value(function(w7154, "", 2, {c2_48400, X_48401, Y_48402, x_48395, m3_48397, dir_48399, y_48396}, 2))}; invoke(t99757, NM(21), SITE(65757), t99758, uint32_t(1)); }); });
}
(void)({ const Value t99759 = col_48413; set(c2_48400, NM(158), t99759, SITE(65758)); t99759; });
(void)({ const Value t99760 = w_48414; set(c2_48400, NM(162), t99760, SITE(65759)); t99760; });
(void)({ const Value t99761 = c2_48400; invoke(t99761, NM(163), SITE(65760), nullptr, uint32_t(0)); });
return undefined;
}
// function 12531
Value w7230(const Call& c) { (void)c;   const Value used_48916 = c.fn->held_()[0];  Value a2_48930 = c[0]; Value b_48931 = c[1]; 
return (({ Value t101118 = f7229(b_48931, used_48916); less(t101118, f7229(a2_48930, used_48916), 0); }) ? b_48931 : a2_48930);
}
// crest2 13690
double f7318(double a3_49481, double peak3_49466, double W8_49465, double h4_49464, Value i_49461, Value K_49460, Value P14_49463) { Globals& G = *now_; 
double u2_49482 = ((a3_49481 - peak3_49466) / W8_49465);
return ((std::fabs(u2_49482) >= 1.0) ? f7317(Value(a3_49481), K_49460, i_49461, P14_49463) : ({ double t102555 = f7317(Value(a3_49481), K_49460, i_49461, P14_49463); Jmax(t102555, (((h4_49464 * Jpow((1.0 - std::fabs(u2_49482)), 1.25)) + (((34.0 * num(({ const Value t102554[] = {get(i_49461, NM(106), SITE(67568)), Value(4.0), Value((a3_49481 / 38.0))}; call(G.noise_227, undefined, t102554, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_49482))))) * Jmin(1.0, (std::fabs(u2_49482) * 6.0)))) - 4.0)); }));
}
// mesa 16466
Value w7492(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50834 = c[0]; Value X_50835 = c[1]; Value z_50836 = c[2]; 
return ({ const Value t106825[] = {({ Value t106828 = ({ const Value t106826[] = {sd_50834, Value((1660.0 + double(i32((num(z_50836) / 700.0)) | i32(0.0)))), Value((num(X_50835) / ((num(z_50836) * 0.5) + 260.0)))}; call(G.noise_227, undefined, t106826, uint32_t(3)); }); add(t106828, Value((0.12 * num(({ const Value t106827[] = {sd_50834, Value(1661.0), Value((num(X_50835) / ((num(z_50836) * 0.06) + 40.0)))}; call(G.noise_227, undefined, t106827, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_225, undefined, t106825, uint32_t(3)); });
}
// function 16530
Value w7504(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_50912 = c.fn->held_()[0];  Value K_50913 = c[0]; Value l_50914 = c[1]; Value T4_50915 = c[2]; 
const Value t106916 = K_50913; needObject(t106916); Value c2_50916 = get(t106916, NM(128), SITE(70424)); Value css12_50917 = get(t106916, NM(233), SITE(70425)); Value mixc16_50918 = get(t106916, NM(234), SITE(70426)); Value L3_50919 = get(t106916, NM(171), SITE(70427)); const Value t106917 = T4_50915; needObject(t106917); Value m3_50920 = get(t106917, NM(235), SITE(70428)); Value doy_50921 = ({ const Value t106918[] = {K_50913}; call(G.doyOf_402, undefined, t106918, uint32_t(1)); }); double bloom4_50922 = ({ Value t106921 = ({ const Value t106919[] = {doy_50921, Value(108.0), Value(118.0)}; call(G.ease_225, undefined, t106919, uint32_t(3)); }); (num(t106921) * (1.0 - num(({ const Value t106920[] = {doy_50921, Value(134.0), Value(146.0)}; call(G.ease_225, undefined, t106920, uint32_t(3)); })))); }); double leaf4_50923 = ({ Value t106924 = ({ const Value t106922[] = {doy_50921, Value(112.0), Value(140.0)}; call(G.ease_225, undefined, t106922, uint32_t(3)); }); (num(t106924) * (1.0 - num(({ const Value t106923[] = {doy_50921, Value(304.0), Value(324.0)}; call(G.ease_225, undefined, t106923, uint32_t(3)); })))); }); double ripe_50924 = ({ Value t106927 = ({ const Value t106925[] = {doy_50921, Value(232.0), Value(250.0)}; call(G.ease_225, undefined, t106925, uint32_t(3)); }); (num(t106927) * (1.0 - num(({ const Value t106926[] = {doy_50921, Value(284.0), Value(300.0)}; call(G.ease_225, undefined, t106926, uint32_t(3)); })))); }); Value gold_50925 = ({ const Value t106928[] = {doy_50921, Value(280.0), Value(306.0)}; call(G.ease_225, undefined, t106928, uint32_t(3)); }); bool all6_50926 = less(m3_50920, Value(3.0), 1);
(void)({ const Value t106929 = c2_50916; invoke(t106929, NM(159), SITE(70429), nullptr, uint32_t(0)); });
for (Walk t106930(l_50914); t106930.next();) { Value p_50929 = t106930.now();
{
(void)({ const Value t106931 = c2_50916; ({ const Value t106932[] = {get(p_50929, NM(7), SITE(70430)), get(p_50929, NM(8), SITE(70431))}; invoke(t106931, NM(166), SITE(70432), t106932, uint32_t(2)); }); });
(void)({ const Value t106933 = c2_50916; ({ const Value t106934[] = {get(p_50929, NM(7), SITE(70433)), Value(({ Value t106935 = get(p_50929, NM(8), SITE(70434)); (num(t106935) - (1.3 * num(m3_50920))); }))}; invoke(t106933, NM(165), SITE(70435), t106934, uint32_t(2)); }); });
if (((leaf4_50923 + bloom4_50922) < 0.35)) {
{ double e_50930 = 0.0;
for (; (e_50930 < 6.0); (e_50930 = (e_50930 + 1.0))) {
{
double a2_50931 = ((e_50930 - 2.5) * 0.42); double r_50932 = ((1.2 + (0.45 * num(({ const Value t106937[] = {get(p_50929, NM(110), SITE(70436)), Value(e_50930)}; call(G.hash_226, undefined, t106937, uint32_t(2)); })))) * num(m3_50920));
(void)({ const Value t106938 = c2_50916; ({ const Value t106939[] = {get(p_50929, NM(7), SITE(70437)), Value(({ Value t106940 = get(p_50929, NM(8), SITE(70438)); (num(t106940) - (1.05 * num(m3_50920))); }))}; invoke(t106938, NM(166), SITE(70439), t106939, uint32_t(2)); }); });
(void)({ const Value t106941 = c2_50916; ({ const Value t106942[] = {add(get(p_50929, NM(7), SITE(70440)), Value((std::sin(a2_50931) * r_50932))), Value((({ Value t106943 = get(p_50929, NM(8), SITE(70441)); (num(t106943) - (1.05 * num(m3_50920))); }) - (std::cos(a2_50931) * r_50932)))}; invoke(t106941, NM(165), SITE(70442), t106942, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t106946 = ({ const Value t106944 = T4_50915; ({ const Value t106945[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t106944, NM(161), SITE(70443), t106945, uint32_t(1)); }); }); set(c2_50916, NM(158), t106946, SITE(70444)); t106946; });
(void)({ const double t106947 = Jmax(0.8, (0.1 * num(m3_50920))); set(c2_50916, NM(162), Value(t106947), SITE(70445)); t106947; });
(void)({ const Value t106948 = c2_50916; invoke(t106948, NM(163), SITE(70446), nullptr, uint32_t(0)); });
double full_50927 = Jmax(leaf4_50923, bloom4_50922);
if ((full_50927 > 0.05)) {
{
(void)({ const Value t106949 = c2_50916; invoke(t106949, NM(159), SITE(70447), nullptr, uint32_t(0)); });
for (Walk t106950(l_50914); t106950.next();) { Value p_50933 = t106950.now();
{
Value f3_50934 = ({ Value t106951 = G.FRUIT_592; element(t106951, double(i32((num(get(p_50933, NM(182), SITE(70448))) * 7.0)) | i32(0.0))); }); double k_50935 = (((0.9 + (0.25 * num(get(p_50933, NM(182), SITE(70449))))) * (0.88 + (0.12 * full_50927))) * num(m3_50920));
(void)({ const Value t106952 = f3_50934; ({ const Value t106953[] = {Value(function(w7505, "", 2, {c2_50916, p_50933, Value(k_50935)}, 2))}; invoke(t106952, NM(21), SITE(70450), t106953, uint32_t(1)); }); });
(void)({ const Value t106954 = c2_50916; invoke(t106954, NM(164), SITE(70451), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106965 = ({ const Value t106955[] = {({ const Value t106956[] = {({ const Value t106957 = K_50913; ({ const Value t106958[] = {get(T4_50915, NM(108), SITE(70452)), ({ const Value t106959 = K_50913; ({ const Value t106960[] = {({ const Value t106961 = L3_50919; ({ const Value t106962[] = {({ const Value t106963[] = {({ const Value t106964[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_50925}; call(mixc16_50918, undefined, t106964, uint32_t(3)); }), (equal(kind3_50912, TX(6577)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_50922))}; call(mixc16_50918, undefined, t106963, uint32_t(3)); })}; invoke(t106961, NM(267), SITE(70453), t106962, uint32_t(1)); }); }), Value(0.5)}; invoke(t106959, NM(281), SITE(70454), t106960, uint32_t(2)); }); })}; invoke(t106957, NM(284), SITE(70455), t106958, uint32_t(2)); }); }), get(L3_50919, NM(78), SITE(70456)), Value((0.35 * num(get(L3_50919, NM(203), SITE(70457)))))}; call(mixc16_50918, undefined, t106956, uint32_t(3)); }), Value((0.55 + (0.45 * full_50927)))}; call(css12_50917, undefined, t106955, uint32_t(2)); }); set(c2_50916, NM(25), t106965, SITE(70458)); t106965; });
(void)({ const Value t106966 = c2_50916; invoke(t106966, NM(161), SITE(70459), nullptr, uint32_t(0)); });
(void)({ const Value t106967 = get(T4_50915, NM(239), SITE(70460)); set(c2_50916, NM(158), t106967, SITE(70461)); t106967; });
(void)({ const double t106968 = 0.7; set(c2_50916, NM(162), Value(t106968), SITE(70462)); t106968; });
(void)({ const Value t106969 = c2_50916; invoke(t106969, NM(31), SITE(70463), nullptr, uint32_t(0)); });
(void)({ const Value t106970 = c2_50916; const Value t106972 = get(t106970, NM(45), SITE(70464)); const double t106973 = (num(t106972) * 0.45); set(t106970, NM(45), Value(t106973), SITE(70465)); t106973; });
(void)({ const Value t106974 = c2_50916; invoke(t106974, NM(163), SITE(70466), nullptr, uint32_t(0)); });
(void)({ const Value t106975 = c2_50916; invoke(t106975, NM(38), SITE(70467), nullptr, uint32_t(0)); });
if (less(m3_50920, Value(9.0), 1)) {
for (Walk t106976(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t106976.next();) { const Value t106977 = listOf(t106976.now()); Value col_50939 = element(t106977, 0.0); Value k_50940 = element(t106977, 1.0);
{
(void)({ const Value t106978 = c2_50916; invoke(t106978, NM(159), SITE(70468), nullptr, uint32_t(0)); });
for (Walk t106979(l_50914); t106979.next();) { Value p_50941 = t106979.now();
{ double e_50942 = 0.0;
for (; (e_50942 < 9.0); (e_50942 = (e_50942 + 1.0))) {
{
double u_50943 = ({ Value t106983 = ({ const Value t106981[] = {Value(({ double t106982 = (num(get(p_50941, NM(110), SITE(70469))) * 17.0); (t106982 + e_50942); })), get(T4_50915, NM(236), SITE(70470)), Value((num(k_50940) * 50.0))}; call(G.hash_226, undefined, t106981, uint32_t(3)); }); (num(t106983) * G.TAU7_392); }); double v_50944 = ((std::sqrt(num(({ const Value t106984[] = {Value(({ double t106985 = (num(get(p_50941, NM(110), SITE(70471))) * 17.0); (t106985 + e_50942); })), get(T4_50915, NM(236), SITE(70472)), Value(((num(k_50940) * 50.0) + 1.0))}; call(G.hash_226, undefined, t106984, uint32_t(3)); }))) * 0.68) * num(m3_50920)); Value x_50945 = add(get(p_50941, NM(7), SITE(70473)), Value((std::cos(u_50943) * v_50944))); double y_50946 = (({ Value t106986 = get(p_50941, NM(8), SITE(70474)); (num(t106986) - (1.95 * num(m3_50920))); }) + ((std::sin(u_50943) * v_50944) * 1.25)); double w_50947 = ((0.13 + (0.12 * num(({ const Value t106987[] = {get(p_50941, NM(110), SITE(70475)), Value(e_50942)}; call(G.hash_226, undefined, t106987, uint32_t(2)); })))) * num(m3_50920));
(void)({ const Value t106988 = c2_50916; ({ const Value t106989[] = {Value((num(x_50945) - w_50947)), Value(y_50946)}; invoke(t106988, NM(166), SITE(70476), t106989, uint32_t(2)); }); });
(void)({ const Value t106990 = c2_50916; ({ const Value t106991[] = {x_50945, Value((y_50946 - (w_50947 * 1.1))), add(x_50945, Value(w_50947)), Value((y_50946 + (w_50947 * 0.1)))}; invoke(t106990, NM(212), SITE(70477), t106991, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t106995 = ({ const Value t106992[] = {({ const Value t106993 = get(K_50913, NM(171), SITE(70478)); ({ const Value t106994[] = {col_50939}; invoke(t106993, NM(267), SITE(70479), t106994, uint32_t(1)); }); }), Value(((num(k_50940) * full_50927) * (1.0 - (0.6 * bloom4_50922))))}; call(css12_50917, undefined, t106992, uint32_t(2)); }); set(c2_50916, NM(158), t106995, SITE(70480)); t106995; });
(void)({ const double t106996 = Jmax(0.8, (0.06 * num(m3_50920))); set(c2_50916, NM(162), Value(t106996), SITE(70481)); t106996; });
(void)({ const Value t106997 = c2_50916; invoke(t106997, NM(163), SITE(70482), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t106998 = (equal(kind3_50912, TX(6577)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f7506((all6_50926 ? 12.0 : 4.0), t106998, Jmax(1.0, (0.17 * num(m3_50920))), (0.9 * bloom4_50922), c2_50916, l_50914, T4_50915, m3_50920, css12_50917, mixc16_50918, K_50913, L3_50919); });
if (!equal(kind3_50912, TX(6577))) {
(void)({ Value t106999 = listed({Value(196.0), Value(52.0), Value(42.0)}); f7506((all6_50926 ? 11.0 : 4.0), t106999, Jmax(1.1, (0.16 * num(m3_50920))), (0.95 * ripe_50924), c2_50916, l_50914, T4_50915, m3_50920, css12_50917, mixc16_50918, K_50913, L3_50919); });
}
return undefined;
}
// panes 16858
Value w7544(const Call& c) { (void)c;     Value c2_51166 = c[0]; Value walls2_51167 = c[1]; Value X_51168 = c[2]; Value Y_51169 = c[3]; Value m3_51170 = c[4]; Value dim12_51171 = c[5]; Value t107486 = c[6]; if (t107486.undef()) t107486 = Value(true); Value barns_51172 = t107486; 
Value pane9_51173 = Value(array()); Value gate3_51174 = Value(array());
(void)({ const Value t107487 = walls2_51167; ({ const Value t107488[] = {Value(function(w7545, "", 2, {barns_51172, gate3_51174, pane9_51173}, 2))}; invoke(t107487, NM(21), SITE(70817), t107488, uint32_t(1)); }); });
for (Walk t107489(listed({listed({pane9_51173, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_51174, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t107489.next();) { const Value t107490 = listOf(t107489.now()); Value l_51186 = element(t107490, 0.0); Value q2_51187 = element(t107490, 1.0);
{
(void)({ const Value t107491 = c2_51166; invoke(t107491, NM(159), SITE(70818), nullptr, uint32_t(0)); });
for (Walk t107492(l_51186); t107492.next();) { const Value t107493 = listOf(t107492.now()); Value a2_51188 = element(t107493, 0.0); Value b_51189 = element(t107493, 1.0); Value w_51190 = element(t107493, 2.0); Value H6_51191 = element(t107493, 3.0);
(void)({ const Value t107494 = c2_51166; ({ const Value t107495[] = {({ const Value t107496[] = {a2_51188}; call(X_51168, undefined, t107496, uint32_t(1)); }), ({ const Value t107497[] = {add(b_51189, H6_51191)}; call(Y_51169, undefined, t107497, uint32_t(1)); }), Value((num(w_51190) * num(m3_51170))), Value((num(H6_51191) * num(m3_51170)))}; invoke(t107494, NM(214), SITE(70819), t107495, uint32_t(4)); }); });
}
(void)({ const Value t107499 = ({ const Value t107498[] = {q2_51187}; call(dim12_51171, undefined, t107498, uint32_t(1)); }); set(c2_51166, NM(25), t107499, SITE(70820)); t107499; });
(void)({ const Value t107500 = c2_51166; invoke(t107500, NM(161), SITE(70821), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// heap 17829
Value w7604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51367 = c[0]; Value a2_51368 = c[1]; Value b_51369 = c[2]; Value n3_51370 = c[3]; Value cols_51371 = c[4]; Value t107808 = c[5]; if (t107808.undef()) t107808 = Value(0.16); Value s2_51372 = t107808; 
{ double e_51373 = 0.0;
for (; less(Value(e_51373), n3_51370, 0); (e_51373 = (e_51373 + 1.0))) {
(void)({ const Value t107810 = P14_51367; ({ const Value t107811[] = {add(a2_51368, Value((num(({ const Value t107812[] = {Value(e_51373), n3_51370}; call(G.hash_226, undefined, t107812, uint32_t(2)); })) * num(b_51369)))), Value((0.35 + (0.35 * num(({ const Value t107813[] = {Value(e_51373), n3_51370, Value(2.0)}; call(G.hash_226, undefined, t107813, uint32_t(3)); }))))), s2_51372, element(cols_51371, ({ double t107814 = e_51373; Jmod(t107814, num(lengthOf(cols_51371, SITE(71045)))); })), Value(false)}; invoke(t107810, NM(231), SITE(71046), t107811, uint32_t(5)); }); });
} }
return undefined;
}
// function 18322
Value w7643(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51637 = c.fn->held_()[0]; const Value r_51645 = c.fn->held_()[1]; const Value a2_51644 = c.fn->held_()[2];  Value e_51646 = c[0]; 
double u_51647 = ({ double t108593 = ((num(get(g_51637, NM(80), SITE(71541))) / num(r_51645)) * (-1.0)); (t108593 + ((num(e_51646) * G.TAU7_392) / 6.0)); });
return listed({listed({Value((num(a2_51644) - (std::cos(u_51647) * num(r_51645)))), Value((num(r_51645) - (std::sin(u_51647) * num(r_51645))))}), listed({add(a2_51644, Value((std::cos(u_51647) * num(r_51645)))), add(r_51645, Value((std::sin(u_51647) * num(r_51645))))})});
}
// end 21538
Value w7806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52267 = c[0]; Value st4_52268 = c[1]; 
Value T4_52269 = get(self, NM(830), SITE(72856)); Value q2_52270 = get(self, NM(1989), SITE(72857)); double d_52271 = (num(get(q2_52270, NM(77), SITE(72858))) - num(s2_52267));
if (((d_52271 < (-1000.0)) || (d_52271 > 14000.0))) {
{
(void)({ const Value t110209 = null; set(self, NM(1989), t110209, SITE(72859)); t110209; });
return undefined;
}
}
if (truthy(({ const Value t110211 = ({ const Value t110210 = get(q2_52270, NM(183), SITE(72860)); truthy(t110210) ? t110210 : Value((d_52271 > 950.0)); }); truthy(t110211) ? t110211 : Value((d_52271 < 420.0)); }))) {
{
if ((!truthy(get(q2_52270, NM(183), SITE(72861))) && (d_52271 < 420.0))) {
(void)({ const Value t110212 = null; set(self, NM(1989), t110212, SITE(72862)); t110212; });
}
return undefined;
}
}
(void)({ st4_52268; undefined; });
Value A3_52272 = ({ const Value t110213 = get(T4_52269, NM(4), SITE(72863)); ({ const Value t110214[] = {get(q2_52270, NM(77), SITE(72864))}; invoke(t110213, NM(116), SITE(72865), t110214, uint32_t(1)); }); }); double at14_52273 = (less(get(A3_52272, NM(1307), SITE(72867)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_52272, NM(1307), SITE(72866)))) * 0.2)));
(void)({ const Value t110215 = Value(array()); set(q2_52270, NM(183), t110215, SITE(72868)); t110215; });
Box* x_52274 = box(get(q2_52270, NM(77), SITE(72869)));
(void)({ const Value t110216 = get(q2_52270, NM(1391), SITE(72870)); ({ const Value t110217[] = {Value(function(w7807, "", 2, {q2_52270, Value(reinterpret_cast<uint64_t>(x_52274), 0), Value(at14_52273), T4_52269}, 2))}; invoke(t110216, NM(21), SITE(72871), t110217, uint32_t(1)); }); });
({ const Value t110218 = get(self, NM(2278), SITE(72872)); const Value t110220 = get(t110218, NM(1989), SITE(72873)); const double t110221 = (num(t110220) + 1.0); set(t110218, NM(1989), Value(t110221), SITE(72874)); t110221; });
return undefined;
}
// step 22068
Value w7864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52541 = c[0]; Value s2_52542 = c[1]; Value v_52543 = c[2]; Value R3_52544 = c[3]; Value back5_52545 = c[4]; 
Value T4_52546 = get(self, NM(830), SITE(73646)); Value l_52547 = get(self, NM(183), SITE(73647));
if (!truthy(lengthOf(l_52547, SITE(73648)))) {
return undefined;
}
{ double i_52548 = (num(lengthOf(l_52547, SITE(73649))) - 1.0);
for (; (i_52548 >= 0.0); (i_52548 = (i_52548 - 1.0))) {
{
Value o_52549 = element(l_52547, i_52548);
if ((({ const Value t110926 = o_52549; const Value t110928 = get(t110926, NM(2410), SITE(73650)); const double t110929 = (num(t110928) - num(dt_52541)); set(t110926, NM(2410), Value(t110929), SITE(73651)); t110929; }) <= 0.0)) {
{
(void)({ const double t110930 = 0.4; set(o_52549, NM(2410), Value(t110930), SITE(73652)); t110930; });
(void)({ const Value t110933 = ({ const Value t110931 = T4_52546; ({ const Value t110932[] = {o_52549, get(o_52549, NM(77), SITE(73653))}; invoke(t110931, NM(2747), SITE(73654), t110932, uint32_t(2)); }); }); set(o_52549, NM(2314), t110933, SITE(73655)); t110933; });
}
}
(void)({ const Value t110934 = o_52549; const Value t110936 = get(t110934, NM(167), SITE(73656)); const Value t110937 = add(t110936, ({ const Value t110938[] = {Value(({ Value t110939 = get(o_52549, NM(2314), SITE(73657)); (num(t110939) - num(get(o_52549, NM(167), SITE(73658)))); })), Value(((-2.4) * num(dt_52541))), Value((0.9 * num(dt_52541)))}; call(G.clamp4_222, undefined, t110938, uint32_t(3)); })); set(t110934, NM(167), t110937, SITE(73659)); t110937; });
(void)({ const Value t110940 = o_52549; const Value t110942 = get(t110940, NM(77), SITE(73660)); const Value t110943 = add(t110942, Value((num(get(o_52549, NM(167), SITE(73661))) * num(dt_52541)))); set(t110940, NM(77), t110943, SITE(73662)); t110943; });
(void)({ const Value t110944 = o_52549; const Value t110946 = get(t110944, NM(544), SITE(73663)); const Value t110947 = add(t110946, Value((num(get(o_52549, NM(167), SITE(73664))) * num(dt_52541)))); set(t110944, NM(544), t110947, SITE(73665)); t110947; });
(void)({ const Value t110948 = o_52549; const Value t110950 = get(t110948, NM(1136), SITE(73666)); const Value t110951 = add(t110950, dt_52541); set(t110948, NM(1136), t110951, SITE(73667)); t110951; });
double d_52550 = (num(get(o_52549, NM(77), SITE(73668))) - num(s2_52542));
if ((std::fabs(d_52550) > G.REACH_783)) {
{
(void)({ const Value t110952 = l_52547; ({ const Value t110953[] = {Value(i_52548), Value(1.0)}; invoke(t110952, NM(318), SITE(73669), t110953, uint32_t(2)); }); });
continue;
}
}
double dv2_52551 = (num(get(o_52549, NM(167), SITE(73670))) - num(v_52543)); bool ahead3_52552 = (d_52550 > 0.0); double edge5_52553 = (ahead3_52552 ? ({ Value t110955 = add(R3_52544, Value(20.0)); Jmax(num(t110955), (num(({ const Value t110954 = get(o_52549, NM(337), SITE(73671)); truthy(t110954) ? t110954 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back5_52545) - 6.0), ((dv2_52551 > 14.0) ? (40.0 + (dv2_52551 * 9.0)) : 0.0))));
if ((ahead3_52552 ? (d_52550 > edge5_52553) : (d_52550 < edge5_52553))) {
continue;
}
Value q2_52554 = ({ const Value t110956 = get(T4_52546, NM(4), SITE(73672)); ({ const Value t110957[] = {get(o_52549, NM(77), SITE(73673))}; invoke(t110956, NM(116), SITE(73674), t110957, uint32_t(1)); }); });
(void)({ const Value t110958 = q2_52554; set(o_52549, NM(554), t110958, SITE(73675)); t110958; });
(void)({ const Value t110960 = ({ const Value t110959[] = {q2_52554, Value(1.0)}; call(G.lanesOf_241, undefined, t110959, uint32_t(2)); }); set(o_52549, NM(2748), t110960, SITE(73676)); t110960; });
(void)({ const double t110961 = 0.0; set(o_52549, NM(519), Value(t110961), SITE(73677)); t110961; });
(void)({ const Value t110965 = ({ const Value t110964 = ({ const Value t110962 = T4_52546; ({ const Value t110963[] = {o_52549, Value(0.0), q2_52554}; invoke(t110962, NM(447), SITE(73678), t110963, uint32_t(3)); }); }); set(o_52549, NM(504), t110964, SITE(73679)); t110964; }); set(o_52549, NM(53), t110965, SITE(73680)); t110965; });
(void)({ const Value t110968 = ({ const Value t110966 = T4_52546; ({ const Value t110967[] = {o_52549, get(o_52549, NM(77), SITE(73681))}; invoke(t110966, NM(2747), SITE(73682), t110967, uint32_t(2)); }); }); set(o_52549, NM(2314), t110968, SITE(73683)); t110968; });
(void)({ const double t110970 = ({ Value t110969 = get(o_52549, NM(167), SITE(73684)); Jmin(num(t110969), num(get(o_52549, NM(2314), SITE(73685)))); }); set(o_52549, NM(167), Value(t110970), SITE(73686)); t110970; });
if (!truthy(({ const Value t110971 = T4_52546; ({ const Value t110972[] = {o_52549}; invoke(t110971, NM(2749), SITE(73687), t110972, uint32_t(1)); }); }))) {
{
(void)({ const double t110973 = 1.0; set(o_52549, NM(519), Value(t110973), SITE(73688)); t110973; });
if ((less(get(o_52549, NM(2748), SITE(73689)), Value(2.0), 0) || ({ ({ const Value t110977 = ({ const Value t110976 = ({ const Value t110974 = T4_52546; ({ const Value t110975[] = {o_52549, Value(1.0), q2_52554}; invoke(t110974, NM(447), SITE(73690), t110975, uint32_t(3)); }); }); set(o_52549, NM(504), t110976, SITE(73691)); t110976; }); set(o_52549, NM(53), t110977, SITE(73692)); t110977; }); (!truthy(({ const Value t110978 = T4_52546; ({ const Value t110979[] = {o_52549}; invoke(t110978, NM(2749), SITE(73693), t110979, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t110980 = add(add(s2_52542, Value(edge5_52553)), Value((ahead3_52552 ? 1.0 : (-1.0)))); set(o_52549, NM(77), t110980, SITE(73694)); t110980; });
continue;
}
}
}
}
if ((!ahead3_52552 && (dv2_52551 > 14.0))) {
(void)({ const double t110982 = Jmax(num(({ const Value t110981 = get(o_52549, NM(337), SITE(73695)); truthy(t110981) ? t110981 : Value(0.0); })), (90.0 + (dv2_52551 * 9.0))); set(o_52549, NM(337), Value(t110982), SITE(73696)); t110982; });
}
(void)({ const Value t110983 = global(NM(50), SITE(73697)); ({ const Value t110984[] = {o_52549, made(SHAPE(1335), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_52549, NM(2748), SITE(73698))) - 1.0)), Value(false)})}; invoke(t110983, NM(427), SITE(73699), t110984, uint32_t(2)); }); });
(void)({ const Value t110985 = l_52547; ({ const Value t110986[] = {Value(i_52548), Value(1.0)}; invoke(t110985, NM(318), SITE(73700), t110986, uint32_t(2)); }); });
(void)({ const Value t110987 = get(T4_52546, NM(183), SITE(73701)); ({ const Value t110988[] = {o_52549}; invoke(t110987, NM(2), SITE(73702), t110988, uint32_t(1)); }); });
(void)({ Value t110990 = get(self, NM(2746), SITE(73704)); ({ const double t110989 = Jmin(6.0, num(add(element(get(self, NM(2746), SITE(73703)), (ahead3_52552 ? 0.0 : 1.0)), Value(1.0)))); put(t110990, Value((ahead3_52552 ? 0.0 : 1.0)), Value(t110989)); t110989; }); });
({ const Value t110991 = self; const Value t110993 = get(t110991, NM(533), SITE(73705)); const double t110994 = (num(t110993) + 1.0); set(t110991, NM(533), Value(t110994), SITE(73706)); t110994; });
}
} }
return undefined;
}
// most 22516
Value w7904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52793 = c[0]; Value to_52794 = c[1]; 
Value z0_52795 = ({ const Value t111435 = self; ({ const Value t111436[] = {o_52793}; invoke(t111435, NM(108), SITE(74138), t111436, uint32_t(1)); }); }); Value h4_52796 = ({ const Value t111437[] = {o_52793}; call(G.halfOf_800, undefined, t111437, uint32_t(1)); });
for (Walk t111438(({ const Value t111439 = self; ({ const Value t111440[] = {o_52793, Value(1.0)}; invoke(t111439, NM(979), SITE(74139), t111440, uint32_t(2)); }); })); t111438.next();) { Value e_52797 = t111438.now();
if (less(get(e_52797, NM(1138), SITE(74140)), Value(1.0), 0)) {
{
if ((less(to_52794, z0_52795, 1) && ({ Value t111441 = get(e_52797, NM(95), SITE(74141)); less(t111441, Value((num(z0_52795) - 0.3)), 1); }))) {
(void)(to_52794 = Value(Jmax(num(z0_52795), ({ Value t111443 = to_52794; Jmin(num(t111443), ({ double t111442 = (num(get(e_52797, NM(95), SITE(74142))) - num(h4_52796)); (t111442 - G.TIGHT_802); })); }))));
} else {
if ((less(to_52794, z0_52795, 0) && ({ Value t111444 = get(e_52797, NM(96), SITE(74143)); less(t111444, add(z0_52795, Value(0.3)), 0); }))) {
(void)(to_52794 = Value(Jmin(num(z0_52795), ({ Value t111446 = to_52794; Jmax(num(t111446), num(({ Value t111445 = add(get(e_52797, NM(96), SITE(74144)), h4_52796); add(t111445, Value(G.TIGHT_802)); }))); }))));
}
}
}
}
}
return to_52794;
}
// ahead 22643
Value w7926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_52863 = c[0]; Value t111622 = c[1]; if (t111622.undef()) t111622 = Value(1.0); Value secs_52864 = t111622; 
return Value((Jmax(110.0, (std::fabs(num(v_52863)) * 6.5)) * num(secs_52864)));
}
// function 22958
Value w7951(const Call& c) { (void)c;     Value p_53038 = c[0]; Value q3_53039 = c[1]; 
return Value(({ Value t112096 = get(p_53038, NM(1138), SITE(74811)); (num(t112096) - num(get(q3_53039, NM(1138), SITE(74812)))); }));
}
// last 23290
Value w7969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53177 = c[0]; Value dir_53178 = c[1]; 
Value e_53179 = c2_53177;
{ bool more7_53180 = true;
for (; more7_53180; ) {
{
(void)(more7_53180 = false);
for (Walk t112577(get(get(self, NM(830), SITE(75328)), NM(183), SITE(75329))); t112577.next();) { Value q2_53181 = t112577.now();
if (truthy(({ const Value t112581 = ({ const Value t112580 = ({ const bool t112579 = !equal(q2_53181, e_53179); !t112579 ? Value(t112579) : ({ const Value t112578[] = {q2_53181}; call(G.slow_819, undefined, t112578, uint32_t(1)); }); }); !truthy(t112580) ? t112580 : Value(equal(get(q2_53181, NM(114), SITE(75330)), dir_53178)); }); !truthy(t112581) ? t112581 : Value(!truthy(get(q2_53181, NM(523), SITE(75331)))); }))) {
{
double d_53182 = (({ Value t112582 = get(q2_53181, NM(77), SITE(75332)); (num(t112582) - num(get(e_53179, NM(77), SITE(75333)))); }) * num(dir_53178));
if (((d_53182 > 0.0) && (d_53182 < 14.0))) {
{
(void)(e_53179 = q2_53181);
(void)(more7_53180 = true);
break;
}
}
}
}
}
}
} }
return e_53179;
}
// function 29179
Value w8249(const Call& c) { (void)c;   const double r_54247 = num(c.fn->held_()[0]); const Value v2_54246 = c.fn->held_()[1]; const bool on13_54248 = truthy(c.fn->held_()[2]);  Value __54249 = c[0]; Value i_54250 = c[1]; 
{ double e_54251 = (-r_54247);
for (; (e_54251 <= r_54247); (e_54251 = (e_54251 + 1.0))) {
if (equal(({ const Value t115412 = element(v2_54246, add(i_54250, Value(e_54251))); !t115412.none() ? t115412 : element(v2_54246, i_54250); }), Value(on13_54248))) {
return Value(on13_54248);
}
} }
return Value(!on13_54248);
}
// group 31421
Value w8455(const Call& c) { (void)c;     Value S37_54979 = c[0]; Value who4_54980 = c[1]; Value n3_54981 = c[2]; Value t117933 = c[3]; if (t117933.undef()) t117933 = TX(12); Value from3_54982 = t117933; Value t117934 = c[4]; if (t117934.undef()) t117934 = Value(0.9); Value gap3_54983 = t117934; 
return ({ const Value t117935 = global(NM(154), SITE(80148)); ({ const Value t117936[] = {made(SHAPE(11), {n3_54981}), Value(function(w8456, "", 2, {S37_54979, who4_54980, from3_54982, gap3_54983}, 2))}; invoke(t117935, NM(100), SITE(80149), t117936, uint32_t(2)); }); });
}
// function 35975
static Sleeper g8537(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55212 = c[0]; 
(void)({ const Value t119441 = S37_55212; ({ const Value t119442[] = {TX(930), add(get(S37_55212, NM(7), SITE(81225)), Value(1.6)), get(S37_55212, NM(108), SITE(81226))}; invoke(t119441, NM(927), SITE(81227), t119442, uint32_t(3)); }); });
Value a2_55213 = ({ const Value t119443 = S37_55212; ({ const Value t119444[] = {TX(684)}; invoke(t119443, NM(920), SITE(81228), t119444, uint32_t(1)); }); });
(void)({ const Value t119445 = TX(694); set(a2_55213, NM(57), t119445, SITE(81229)); t119445; });
(void)(co_await Each{({ const Value t119446 = a2_55213; ({ const Value t119447[] = {Value((num(get(S37_55212, NM(7), SITE(81230))) - 0.4)), get(S37_55212, NM(108), SITE(81231))}; invoke(t119446, NM(918), SITE(81232), t119447, uint32_t(2)); }); })});
(void)({ const double t119448 = 1.0; set(a2_55213, NM(114), Value(t119448), SITE(81233)); t119448; });
Value hit2_55214 = ({ const Value t119449 = S37_55212; ({ const Value t119450[] = {Value(0.35)}; invoke(t119449, NM(221), SITE(81234), t119450, uint32_t(1)); }); }); Value c2_55215 = ({ const Value t119451 = S37_55212; ({ const Value t119452[] = {TX(694), get(a2_55213, NM(7), SITE(81235)), get(S37_55212, NM(108), SITE(81236)), made(SHAPE(1435), {Value(true)})}; invoke(t119451, NM(927), SITE(81237), t119452, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119453 = a2_55213; ({ const Value t119454[] = {TX(935), Value(1.1)}; invoke(t119453, NM(922), SITE(81238), t119454, uint32_t(2)); }); })});
(void)({ const Value t119455 = ({ 0.0; undefined; }); set(a2_55213, NM(57), t119455, SITE(81239)); t119455; });
(void)({ const bool t119456 = false; set(c2_55215, NM(952), Value(t119456), SITE(81240)); t119456; });
double t_55216 = 0.0;
while ((t_55216 < 1.0)) {
{
(void)(t_55216 = ({ double t119457 = t_55216; (t119457 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t119460 = ({ Value t119459 = add(get(a2_55213, NM(7), SITE(81241)), Value(0.3)); add(t119459, Value(({ double t119458 = t_55216; (t119458 * (truthy(hit2_55214) ? 1.7 : 1.15)); }))); }); set(c2_55215, NM(7), t119460, SITE(81242)); t119460; });
(void)({ const double t119463 = Jmax(0.0, ({ double t119462 = (1.4 + (1.6 * t_55216)); (t119462 - ({ double t119461 = (3.0 * t_55216); (t119461 * t_55216); })); })); set(c2_55215, NM(635), Value(t119463), SITE(81243)); t119463; });
}
}
(void)({ const Value t119464 = S37_55212; ({ const Value t119465[] = {(truthy(hit2_55214) ? TX(931) : TX(967)), Value((-22.0)), c2_55215}; invoke(t119464, NM(902), SITE(81244), t119465, uint32_t(3)); }); });
if (truthy(hit2_55214)) {
{
(void)({ const bool t119466 = true; set(c2_55215, NM(928), Value(t119466), SITE(81245)); t119466; });
(void)(co_await Each{({ const Value t119467 = a2_55213; ({ const Value t119468[] = {TX(791), Value(1.8)}; invoke(t119467, NM(922), SITE(81246), t119468, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t119469 = 0.0; set(c2_55215, NM(635), Value(t119469), SITE(81247)); t119469; });
(void)(co_await Each{({ const Value t119470 = a2_55213; ({ const Value t119471[] = {TX(926), Value(1.4)}; invoke(t119470, NM(922), SITE(81248), t119471, uint32_t(2)); }); })});
if (truthy(({ const Value t119472 = S37_55212; ({ const Value t119473[] = {Value(0.7)}; invoke(t119472, NM(221), SITE(81249), t119473, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119474 = a2_55213; ({ const Value t119475[] = {Value((num(get(c2_55215, NM(7), SITE(81250))) - 0.3)), get(S37_55212, NM(108), SITE(81251))}; invoke(t119474, NM(918), SITE(81252), t119475, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119476 = a2_55213; ({ const Value t119477[] = {TX(788), Value(1.2)}; invoke(t119476, NM(922), SITE(81253), t119477, uint32_t(2)); }); })});
(void)({ const bool t119478 = true; set(c2_55215, NM(928), Value(t119478), SITE(81254)); t119478; });
(void)(co_await Each{({ const Value t119479 = a2_55213; ({ const Value t119480[] = {add(get(S37_55212, NM(7), SITE(81255)), Value(1.1)), get(S37_55212, NM(108), SITE(81256))}; invoke(t119479, NM(918), SITE(81257), t119480, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119481 = a2_55213; ({ const Value t119482[] = {TX(180), Value(1.0)}; invoke(t119481, NM(922), SITE(81258), t119482, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t119483 = true; set(c2_55215, NM(928), Value(t119483), SITE(81259)); t119483; });
(void)({ const Value t119484 = S37_55212; ({ const Value t119485[] = {TX(694), get(c2_55215, NM(7), SITE(81260)), get(S37_55212, NM(108), SITE(81261)), Value(90.0)}; invoke(t119484, NM(933), SITE(81262), t119485, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t119486 = a2_55213; invoke(t119486, NM(924), SITE(81263), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37628
Value w8659(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_55598 = c.fn->held_()[0];  Value a2_55602 = c[0]; Value z_55603 = c[1]; Value dt_55604 = c[2]; Value now4_55605 = c[3]; Value t121086 = c[4]; if (t121086.undef()) t121086 = z_55603; Value car3_55606 = t121086; 
if (truthy(({ const Value t121087 = get(a2_55602, NM(957), SITE(82526)); !truthy(t121087) ? t121087 : Value(!truthy(get(a2_55602, NM(470), SITE(82527)))); }))) {
(void)({ const Value t121088 = guests2_55598; ({ const Value t121089[] = {get(a2_55602, NM(957), SITE(82528)), z_55603, dt_55604, now4_55605, car3_55606}; invoke(t121088, NM(2233), SITE(82529), t121089, uint32_t(5)); }); });
}
double sg_55607 = ({ const double t121091 = Jsign((less(({ const Value t121090[] = {Value((num(car3_55606) - num(z_55603)))}; call(G.abs7_1164, undefined, t121090, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_55602, NM(108), SITE(82530))) - num(car3_55606)) : (num(get(a2_55602, NM(108), SITE(82531))) - num(z_55603)))); truthy(t121091) ? t121091 : 1.0; }); Value to_55608 = ({ Value t121092 = get(a2_55602, NM(108), SITE(82532)); add(t121092, Value(((sg_55607 * 0.8) * num(dt_55604)))); });
if (truthy(({ const bool t121096 = (less(to_55608, Value(24.6), 1) || less(to_55608, Value(7.6), 0)); t121096 ? Value(t121096) : ({ const bool t121095 = !truthy(now4_55605); !t121095 ? Value(t121095) : ({ const Value t121093 = self; ({ const Value t121094[] = {get(a2_55602, NM(7), SITE(82533)), to_55608}; invoke(t121093, NM(981), SITE(82534), t121094, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t121097 = to_55608; set(a2_55602, NM(108), t121097, SITE(82535)); t121097; });
(void)({ const double t121098 = 0.7; set(a2_55602, NM(2700), Value(t121098), SITE(82536)); t121098; });
(void)({ Value t121100; t121100 = ({ const Value t121101 = a2_55602; const Value t121102 = get(t121101, NM(1722), SITE(82537)); if (t121102.none()) goto L121099; ({ const Value t121103[] = {Value((0.8 * num(dt_55604))), Value(0.8)}; call(t121102, t121101, t121103, uint32_t(2)); }); }); L121099: t121100; });
return undefined;
}
// n3 37827
double f8686(double a2_55689, double b_55690, Value R3_55680) { 
return (a2_55689 + ((b_55690 - a2_55689) * num(call(R3_55680, undefined, nullptr, uint32_t(0)))));
}
// soft 40109
Value w8891(const Call& c) { (void)c;     Value v_56795 = c[0]; 
(void)(v_56795 = (less(v_56795, Value(0.0), 0) ? Value(0.0) : (less(v_56795, Value(1.0), 1) ? Value(1.0) : v_56795)));
return Value(({ double t123717 = ({ Value t123716 = v_56795; (num(t123716) * num(v_56795)); }); (t123717 * (3.0 - (2.0 * num(v_56795)))); }));
}
// function 41311
Value w8902(const Call& c) { (void)c;     Value l_56837 = c[0]; 
return ({ const Value t123800 = l_56837; ({ const Value t123801[] = {Value(function(w8903, "", 1, {}, 2))}; invoke(t123800, NM(16), SITE(84638), t123801, uint32_t(1)); }); });
}
// without 41610
Value w8937(const Call& c) { Globals& G = *now_; (void)c;     Value t_57028 = c[0]; Value S37_57029 = c[1]; 
return (truthy(S37_57029) ? ({ const Value t124152 = ({ const Value t124151[] = {t_57028}; call(G.split_1277, undefined, t124151, uint32_t(1)); }); ({ const Value t124153[] = {Value(function(w8938, "", 2, {S37_57029}, 2))}; invoke(t124152, NM(52), SITE(84799), t124153, uint32_t(1)); }); }) : t_57028);
}
// function 41711
Value w8940(const Call& c) { (void)c;     Value q2_57033 = c[0]; 
return ({ const Value t124165 = q2_57033; ({ const Value t124166[] = {TX(1387)}; invoke(t124165, NM(20), SITE(84806), t124166, uint32_t(1)); }); });
}
// make3 44306
Value w8949(const Call& c) { (void)c;     Value s2_57070 = c[0]; Value ax2_57071 = c[1]; Value voids_57072 = c[2]; 
if (!truthy(s2_57070)) {
return null;
}
Value p_57073 = construct(global(NM(369), SITE(84844)), nullptr, uint32_t(0));
for (Walk t124251((truthy(({ const Value t124252 = global(NM(154), SITE(84845)); ({ const Value t124253[] = {s2_57070}; invoke(t124252, NM(1467), SITE(84846), t124253, uint32_t(1)); }); })) ? s2_57070 : listed({s2_57070}))); t124251.next();) { Value q2_57074 = t124251.now();
(void)f1570(p_57073, q2_57074, ax2_57071, voids_57072);
}
return p_57073;
}
// function 44525
Value w8951(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_57076 = c.fn->held_()[0];  Value s2_57077 = c[0]; 
Value m3_57078 = ({ const Value t124259 = s2_57077; ({ const Value t124260[] = {regex(TX(6917), "")}; invoke(t124259, NM(1045), SITE(84849), t124260, uint32_t(1)); }); });
if (!truthy(m3_57078)) {
throw Thrown{({ const Value t124261[] = {add(TX(6918), ({ const Value t124262 = s2_57077; ({ const Value t124263[] = {Value(0.0), Value(60.0)}; invoke(t124262, NM(211), SITE(84851), t124263, uint32_t(2)); }); }))}; call(global(NM(1491), SITE(84850)), undefined, t124261, uint32_t(1)); })};
}
Value p_57079 = construct(global(NM(369), SITE(84852)), nullptr, uint32_t(0)); double n3_57080 = ({ const double t124264 = num(element(m3_57078, 6.0)); truthy(t124264) ? t124264 : 1.0; }); Value B12_57081 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P14_57082 = Value(array());
Box* ox_57083 = box(Value(0.0)); Box* oy_57084 = box(Value(0.0));
Value q2_57086 = made(SHAPE(301), {Value(function(w8953, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57083), 0), Value(reinterpret_cast<uint64_t>(oy_57084), 0), p_57079, B12_57081, P14_57082}, 0)), Value(function(w8954, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57083), 0), Value(reinterpret_cast<uint64_t>(oy_57084), 0), p_57079, B12_57081, P14_57082}, 0)), Value(function(w8955, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_57083), 0), Value(reinterpret_cast<uint64_t>(oy_57084), 0), p_57079, B12_57081, P14_57082}, 0)), Value(function(w8956, "closePath", 0, {p_57079}, 0)), Value(function(w8957, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_57083), 0), Value(reinterpret_cast<uint64_t>(oy_57084), 0), p_57079, B12_57081, P14_57082}, 0))});
{ double i_57118 = 0.0;
for (; (i_57118 < n3_57080); (i_57118 = (i_57118 + 1.0))) {
{
(void)(ox_57083->v = Value(({ double t124267 = i_57118; (t124267 * ({ const double t124266 = num(element(m3_57078, 7.0)); truthy(t124266) ? t124266 : 0.0; })); })));
(void)(oy_57084->v = Value(({ double t124269 = i_57118; (t124269 * ({ const double t124268 = num(element(m3_57078, 8.0)); truthy(t124268) ? t124268 : 0.0; })); })));
(void)f1570(q2_57086, element(m3_57078, 9.0), ax2_57076, undefined);
}
} }
double w_57087 = ({ const double t124270 = num(element(m3_57078, 4.0)); truthy(t124270) ? t124270 : 0.0; }); double t_57088 = (({ double t124272 = ({ const double t124271 = num(element(m3_57078, 3.0)); truthy(t124271) ? t124271 : 0.0; }); (t124272 * G.TAU22_1286); }) / 360.0); Value U2_57089 = listed({Value((-std::sin(t_57088))), Value(std::cos(t_57088))}); Value H6_57090 = ({ const Value t124273 = P14_57082; ({ const Value t124274[] = {Value(function(w8958, "", 1, {U2_57089}, 2))}; invoke(t124273, NM(16), SITE(84853), t124274, uint32_t(1)); }); }); double h0_57091 = num(({ const Value t124275 = global(NM(14), SITE(84854)); ({ Arr* t124276 = array(1); spread(t124276, H6_57090); const Value t124276r = invoke(t124275, NM(287), SITE(84855), t124276->a, uint32_t(t124276->n)); keep(t124276); t124276r; }); })); double h1_57092 = num(({ const Value t124277 = global(NM(14), SITE(84856)); ({ Arr* t124278 = array(1); spread(t124278, H6_57090); const Value t124278r = invoke(t124277, NM(288), SITE(84857), t124278->a, uint32_t(t124278->n)); keep(t124278); t124278r; }); })); Value a2_57093 = element(P14_57082, 0.0); Value b_57094 = element(P14_57082, ({ double t124279 = (num(lengthOf(P14_57082, SITE(84858))) - 1.0); Jmin(t124279, Jmax(1.0, (Jround((num(lengthOf(P14_57082, SITE(84859))) / n3_57080)) - 1.0))); })); double l_57095 = ({ const double t124283 = ({ double t124282 = ({ Value t124280 = element(b_57094, 0.0); (num(t124280) - num(element(a2_57093, 0.0))); }); Jhypot(t124282, ({ Value t124281 = element(b_57094, 1.0); (num(t124281) - num(element(a2_57093, 1.0))); })); }); truthy(t124283) ? t124283 : 1.0; });
double nx_57096 = ((-({ Value t124284 = element(b_57094, 1.0); (num(t124284) - num(element(a2_57093, 1.0))); })) / l_57095); double ny_57097 = (({ Value t124285 = element(b_57094, 0.0); (num(t124285) - num(element(a2_57093, 0.0))); }) / l_57095);
if (((ny_57097 < (-0.05)) || ((std::fabs(ny_57097) <= 0.05) && (nx_57096 > 0.0)))) {
{
(void)(nx_57096 = (-nx_57096));
(void)(ny_57097 = (-ny_57097));
}
}
return made(SHAPE(1494), {p_57079, Value(w_57087), Value(equal(element(m3_57078, 5.0), TX(1390))), Value((equal(element(m3_57078, 1.0), TX(2)) ? 1.0 : num(element(m3_57078, 1.0)))), element(m3_57078, 2.0), (truthy(t_57088) ? listed({Value((num(element(U2_57089, 0.0)) * h1_57092)), Value((num(element(U2_57089, 1.0)) * h1_57092))}) : listed({Value(0.0), element(B12_57081, 3.0)})), (truthy(t_57088) ? listed({Value((num(element(U2_57089, 0.0)) * h0_57091)), Value((num(element(U2_57089, 1.0)) * h0_57091))}) : listed({Value(0.0), element(B12_57081, 1.0)})), listed({Value(nx_57096), Value(ny_57097)}), P14_57082, B12_57081});
}
// at14 44806
Value f9016(double f3_57248, double o_57249, double r_57250, Value t_57233, Value e_57228, double ux_57231, double uy_57232) { 
return f9014(listed({Value((num(add(element(e_57228, 0.0), Value((ux_57231 * f3_57248)))) - (uy_57232 * o_57249))), add(add(element(e_57228, 1.0), Value((uy_57232 * f3_57248))), Value((ux_57231 * o_57249))), Value(r_57250)}));
}
// TAU 46154
Value w9038(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU28_1488);
}
// drainer 46170
Value w9054(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1554;
}
// cu 46962
Value w9213(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57838 = c[0]; Value seed2_57839 = c[1]; Value r_57840 = c[2]; Value p_57841 = c[3]; 
Value l_57842 = Value(array()); Value look7_57843 = call(r_57840, undefined, nullptr, uint32_t(0)); double n3_57844 = (1.0 + double(i32(({ Value t125663 = call(r_57840, undefined, nullptr, uint32_t(0)); (num(t125663) * Jmax(2.4, (num(W8_57838) * 0.9))); })) | i32(0.0))); double foot8_57845 = 0.1;
if (truthy(({ Value t125665; t125665 = ({ const Value t125666 = p_57841; if (t125666.none()) goto L125664; get(t125666, NM(337), SITE(85468)); }); L125664: t125665; }))) {
{
double at14_57846 = (num(W8_57838) * 0.05);
while (({ double t125667 = at14_57846; (t125667 < (num(W8_57838) * 0.9)); })) {
{
double z_57847 = (0.16 / (1.0 - (num(call(r_57840, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_57848 = (z_57847 * num(({ const Value t125668[] = {Value(0.9), Value(1.5)}; call(r_57840, undefined, t125668, uint32_t(2)); }))); double x_57849 = (at14_57846 + wa_57848);
if (((x_57849 + wa_57848) > (num(W8_57838) * 0.96))) {
break;
}
(void)({ double t125672 = (z_57847 * num(({ const Value t125669[] = {Value(0.55), Value(0.95)}; call(r_57840, undefined, t125669, uint32_t(2)); }))); Value t125673 = ({ const Value t125670[] = {Value(1.6), Value(2.4)}; call(r_57840, undefined, t125670, uint32_t(2)); }); f1705(l_57842, r_57840, Value(x_57849), Value(foot8_57845), Value(t125672), wa_57848, t125673, ({ const Value t125671[] = {Value((-0.2)), Value(0.04)}; call(r_57840, undefined, t125671, uint32_t(2)); }), undefined); });
(void)({ const Value t125674[] = {l_57842, r_57840, Value((x_57849 - (wa_57848 * 1.1))), Value((x_57849 + (wa_57848 * 1.1))), Value(foot8_57845), Value((z_57847 * 0.22)), Value(5.0)}; call(G.bank2_1388, undefined, t125674, uint32_t(7)); });
(void)(at14_57846 = ((x_57849 + wa_57848) + (Jpow(num(({ const Value t125675[] = {Value(0.05), Value(1.0)}; call(r_57840, undefined, t125675, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_57842, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_57845), Value(1.1)}), made(SHAPE(1524), {Value(foot8_57845), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_57850 = 0.0;
for (; (i_57850 < n3_57844); (i_57850 = (i_57850 + 1.0))) {
{
double u_57851 = (num(({ double t125678 = i_57850; add(Value(t125678), ({ const Value t125677[] = {Value(0.0), Value(1.0)}; call(r_57840, undefined, t125677, uint32_t(2)); })); })) / n3_57844); double k_57852 = ((i_57850 == double(i32(n3_57844) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t125679[] = {Value(0.22), Value(0.8)}; call(r_57840, undefined, t125679, uint32_t(2)); })), 1.3) + 0.1));
{
double at14_57853 = (num(W8_57838) * num(({ const Value t125680[] = {Value(0.18), Value(0.82), ((n3_57844 > 1.0) ? Value(u_57851) : ({ const Value t125681[] = {Value(0.42), Value(0.58)}; call(r_57840, undefined, t125681, uint32_t(2)); }))}; call(G.mix3_223, undefined, t125680, uint32_t(3)); }))); double t_57854 = (num(({ const Value t125682[] = {Value(0.34), Value(0.62)}; call(r_57840, undefined, t125682, uint32_t(2)); })) * k_57852); double wa_57855 = (({ double t125685 = ((num(W8_57838) * num(({ const Value t125683[] = {Value(0.2), Value(0.3)}; call(r_57840, undefined, t125683, uint32_t(2)); }))) / std::sqrt(n3_57844)); Jmin(t125685, num(({ const Value t125684[] = {Value(0.42), Value(0.62)}; call(r_57840, undefined, t125684, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_57852)));
(void)({ Value t125689 = ({ const Value t125686[] = {W8_57838, Value(at14_57853), Value(wa_57855)}; call(G.within2_1387, undefined, t125686, uint32_t(3)); }); Value t125690 = ({ const Value t125687[] = {Value(1.6), Value(2.4)}; call(r_57840, undefined, t125687, uint32_t(2)); }); f1705(l_57842, r_57840, t125689, Value(foot8_57845), Value(t_57854), wa_57855, t125690, ({ const Value t125688[] = {Value((-0.3)), Value(0.05)}; call(r_57840, undefined, t125688, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t125691[] = {l_57842, r_57840, Value((num(W8_57838) * num(({ const Value t125692[] = {Value(0.1), Value(0.2)}; call(r_57840, undefined, t125692, uint32_t(2)); })))), Value((num(W8_57838) * num(({ const Value t125693[] = {Value(0.8), Value(0.9)}; call(r_57840, undefined, t125693, uint32_t(2)); })))), Value(foot8_57845), ({ const Value t125694[] = {Value(0.12), Value(0.21)}; call(r_57840, undefined, t125694, uint32_t(2)); }), Value((std::ceil((num(W8_57838) * 7.0)) + 2.0))}; call(G.bank2_1388, undefined, t125691, uint32_t(7)); });
if (less(look7_57843, Value(0.5), 0)) {
{ double i_57856 = 0.0;
for (; (i_57856 < 3.0); (i_57856 = (i_57856 + 1.0))) {
(void)({ const Value t125696 = l_57842; ({ const Value t125697[] = {listed({Value((num(W8_57838) * num(({ const Value t125698[] = {Value(0.06), Value(0.94)}; call(r_57840, undefined, t125698, uint32_t(2)); })))), add(Value(foot8_57845), ({ const Value t125699[] = {Value(0.02), Value(0.12)}; call(r_57840, undefined, t125699, uint32_t(2)); })), Value(0.0), ({ const Value t125700[] = {Value(0.02), Value(0.045)}; call(r_57840, undefined, t125700, uint32_t(2)); })})}; invoke(t125696, NM(2), SITE(85469), t125697, uint32_t(1)); }); });
} }
}
return listed({l_57842, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_57845), Value(1.35)}), made(SHAPE(1524), {Value(foot8_57845), Value(0.6), Value((0.6 + (0.5 * num(look7_57843)))), Value(0.5), Value(0.5)})});
}
// openOf 47472
Value w9260(const Call& c) { (void)c;     Value a2_58330 = c[0]; 
if (!truthy(a2_58330)) {
return Value(0.0);
}
Value heaps2_58331 = ({ Value t126295 = ({ Value t126294 = ({ Value t126293 = ({ Value t126292 = ({ Value t126291 = ({ double t126290 = (0.55 * num(get(a2_58330, NM(1177), SITE(85491)))); add(Value(t126290), get(a2_58330, NM(1178), SITE(85492))); }); add(t126291, Value((0.8 * num(get(a2_58330, NM(2095), SITE(85493)))))); }); add(t126292, Value((0.6 * num(get(a2_58330, NM(1175), SITE(85494)))))); }); add(t126293, Value((0.4 * num(get(a2_58330, NM(2865), SITE(85495)))))); }); add(t126294, Value((0.3 * num(get(a2_58330, NM(2866), SITE(85496)))))); }); add(t126295, Value((0.25 * num(get(a2_58330, NM(2867), SITE(85497)))))); }); Value shut3_58332 = ({ Value t126301 = ({ Value t126300 = ({ Value t126299 = ({ Value t126298 = ({ Value t126297 = ({ Value t126296 = get(a2_58330, NM(121), SITE(85498)); add(t126296, get(a2_58330, NM(2168), SITE(85499))); }); add(t126297, get(a2_58330, NM(1145), SITE(85500))); }); add(t126298, Value((0.8 * num(get(a2_58330, NM(568), SITE(85501)))))); }); add(t126299, Value((0.7 * num(get(a2_58330, NM(1146), SITE(85502)))))); }); add(t126300, Value((0.5 * num(get(a2_58330, NM(1183), SITE(85503)))))); }); add(t126301, get(a2_58330, NM(2868), SITE(85504))); });
return Value((num(heaps2_58331) / num(add(add(heaps2_58331, Value((1.2 * num(shut3_58332)))), Value(0.12)))));
}
// follow 48661
Value w9305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_58538 = ({ const Value t126925 = global(NM(50), SITE(86181)); ({ const Value t126926[] = {get(({ const Value t126928 = ({ Value t126927 = G.COURSE_1456; element(t126927, get(self, NM(939), SITE(86182))); }); truthy(t126928) ? t126928 : get(G.COURSE_1456, NM(2899), SITE(86183)); }), NM(1219), SITE(86184))}; invoke(t126925, NM(51), SITE(86185), t126926, uint32_t(1)); }); }); Value n3_58540 = get(self, NM(939), SITE(86186));
if ((equal(n3_58540, TX(3221)) || equal(n3_58540, TX(6934)))) {
{
(void)f9306(TX(6936), 6.0, l_58538);
(void)f9306(TX(6937), 5.0, l_58538);
(void)f9306(TX(3225), 5.0, l_58538);
}
}
if (equal(n3_58540, TX(3225))) {
(void)f9306(TX(6938), 6.0, l_58538);
}
if (((equal(n3_58540, TX(6934)) || equal(n3_58540, TX(3222))) || equal(n3_58540, TX(6946)))) {
(void)f9306(TX(6938), 1.2, l_58538);
}
if (equal(n3_58540, TX(6938))) {
{
(void)f9306(TX(6939), 2.0, l_58538);
(void)f9306(TX(6940), 0.8, l_58538);
}
}
if (equal(n3_58540, TX(6945))) {
{
(void)f9306(TX(6941), 0.8, l_58538);
(void)f9306(TX(6942), 2.0, l_58538);
}
}
if (equal(n3_58540, TX(3224))) {
(void)f9306(TX(6943), 4.0, l_58538);
}
Value f3_58541 = ({ const Value t126931 = ({ const Value t126929 = l_58538; ({ const Value t126930[] = {Value(function(w9307, "", 1, {self}, 2))}; invoke(t126929, NM(16), SITE(86187), t126930, uint32_t(1)); }); }); ({ const Value t126932[] = {Value(function(w9308, "", 1, {}, 2))}; invoke(t126931, NM(52), SITE(86188), t126932, uint32_t(1)); }); });
return ({ const Value t126933 = self; ({ const Value t126934[] = {(truthy(lengthOf(f3_58541, SITE(86189))) ? f3_58541 : listed({listed({TX(6934), Value(1.0)})}))}; invoke(t126933, NM(919), SITE(86190), t126934, uint32_t(1)); }); });
}
// when 49163
Value w9340(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58715 = c[0]; 
return Value(({ Value t127702 = ({ const Value t127701[] = {get(q2_58715, NM(121), SITE(86889)), Value(0.45), Value(0.8)}; call(G.ease_225, undefined, t127701, uint32_t(3)); }); (num(t127702) * (1.0 - num(get(q2_58715, NM(243), SITE(86890))))); }));
}
// function 51129
Value w9498(const Call& c) { (void)c;   const Value x_60059 = c.fn->held_()[0];  Value p_60060 = c[0]; Value i_60061 = c[1]; 
return (truthy(i_60061) ? ({ const Value t130736 = x_60059; ({ const Value t130737[] = {element(p_60060, 0.0), element(p_60060, 1.0)}; invoke(t130736, NM(165), SITE(89372), t130737, uint32_t(2)); }); }) : ({ const Value t130738 = x_60059; ({ const Value t130739[] = {element(p_60060, 0.0), element(p_60060, 1.0)}; invoke(t130738, NM(166), SITE(89373), t130739, uint32_t(2)); }); }));
}
// function 52880
Value w9675(const Call& c) { (void)c;   const Value f3_60709 = c.fn->held_()[0]; const Value dz_60710 = c.fn->held_()[1]; const Value PX_60706 = c.fn->held_()[2]; const Value PY_60707 = c.fn->held_()[3]; const Value H6_60717 = c.fn->held_()[4]; const Value box10_60704 = c.fn->held_()[5]; const Value right_60705 = c.fn->held_()[6]; const Value c2_60714 = c.fn->held_()[7]; const Value css12_60711 = c.fn->held_()[8]; const Value mixc16_60712 = c.fn->held_()[9]; const Value K_60703 = c.fn->held_()[10]; const Value L3_60713 = c.fn->held_()[11]; const Value WHITE32_60715 = c.fn->held_()[12]; const Value BLACK22_60716 = c.fn->held_()[13];  const Value t132357 = listOf(c[0]); Value k_60721 = element(t132357, 0.0); Value l_60722 = element(t132357, 1.0); 
return listed({Value(((num(k_60721) * 1.2) - 0.3)), Value(function(w9676, "", 0, {l_60722, f3_60709, dz_60710, PX_60706, PY_60707, H6_60717, box10_60704, right_60705, c2_60714, css12_60711, mixc16_60712, K_60703, L3_60713, WHITE32_60715, BLACK22_60716}, 2))});
}
// hexOf2 54347
Value w9739(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61005 = c[0]; 
return add(TX(1341), ({ const Value t132906 = ({ const Value t132904 = Value(({ double t132903 = ({ double t132901 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t132899[] = {element(c2_61005, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t132899, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t132901 + double(int32_t(u32(num(({ const Value t132900[] = {element(c2_61005, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t132900, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t132903 + double(i32(num(({ const Value t132902[] = {element(c2_61005, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t132902, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t132905[] = {Value(16.0)}; invoke(t132904, NM(986), SITE(90691), t132905, uint32_t(1)); }); }); ({ const Value t132907[] = {Value(1.0)}; invoke(t132906, NM(211), SITE(90692), t132907, uint32_t(1)); }); }));
}
// function 54821
Value w9783(const Call& c) { (void)c;   const Value l_61294 = c.fn->held_()[0];  Value a2_61295 = c[0]; Value p_61296 = c[1]; Value i_61297 = c[2]; 
Value q2_61298 = element(l_61294, ({ Value t133420 = add(i_61297, Value(1.0)); Jmod(num(t133420), num(lengthOf(l_61294, SITE(91032)))); }));
return Value(({ Value t133423 = add(a2_61295, Value(({ Value t133421 = element(p_61296, 0.0); (num(t133421) * num(element(q2_61298, 1.0))); }))); (num(t133423) - ({ Value t133422 = element(q2_61298, 0.0); (num(t133422) * num(element(p_61296, 1.0))); })); }));
}
// function 60210
Value w9896(const Call& c) { (void)c;     Value a2_62064 = c[0]; 
return listed({listed({a2_62064, Value((-2.9))}), listed({add(a2_62064, Value(0.04)), Value((-1.75))})});
}
// strip 60573
Value w9943(const Call& c) { (void)c;     Value K_62271 = c[0]; Value l_62272 = c[1]; Value T4_62273 = c[2]; 
const Value t135947 = K_62271; needObject(t135947); Value c2_62274 = get(t135947, NM(128), SITE(92550)); double h4_62275 = (1.9 * num(get(T4_62273, NM(235), SITE(92551)))); double full_62276 = (1.0 - (0.8 * num(get(K_62271, NM(276), SITE(92552)))));
(void)({ const Value t135948 = c2_62274; invoke(t135948, NM(159), SITE(92553), nullptr, uint32_t(0)); });
(void)({ const Value t135949 = l_62272; ({ const Value t135950[] = {Value(function(w9944, "", 2, {c2_62274, Value(h4_62275), Value(full_62276)}, 2))}; invoke(t135949, NM(21), SITE(92554), t135950, uint32_t(1)); }); });
for (Walk t135951(({ const Value t135953 = ({ const Value t135952 = l_62272; invoke(t135952, NM(211), SITE(92555), nullptr, uint32_t(0)); }); invoke(t135953, NM(201), SITE(92556), nullptr, uint32_t(0)); })); t135951.next();) { Value p_62279 = t135951.now();
(void)({ const Value t135954 = c2_62274; ({ const Value t135955[] = {get(p_62279, NM(7), SITE(92557)), Value((num(get(p_62279, NM(8), SITE(92558))) - (0.25 * h4_62275)))}; invoke(t135954, NM(165), SITE(92559), t135955, uint32_t(2)); }); });
}
(void)({ const Value t135956 = c2_62274; invoke(t135956, NM(164), SITE(92560), nullptr, uint32_t(0)); });
(void)({ const Value t135969 = ({ const Value t135957 = K_62271; ({ const Value t135958[] = {({ const Value t135959 = K_62271; ({ const Value t135960[] = {get(T4_62273, NM(108), SITE(92561)), ({ const Value t135961 = K_62271; ({ const Value t135962[] = {({ const Value t135963 = get(K_62271, NM(171), SITE(92562)); ({ const Value t135964[] = {({ const Value t135965 = K_62271; ({ const Value t135966[] = {({ Value t135968 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t135968, ({ double t135967 = Jmod(num(get(T4_62273, NM(236), SITE(92563))), 3.0); (t135967 + ((Jmod(num(get(T4_62273, NM(236), SITE(92564))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_62271, NM(280), SITE(92565))}; invoke(t135965, NM(234), SITE(92566), t135966, uint32_t(3)); }); })}; invoke(t135963, NM(267), SITE(92567), t135964, uint32_t(1)); }); }), Value(0.5)}; invoke(t135961, NM(281), SITE(92568), t135962, uint32_t(2)); }); })}; invoke(t135959, NM(284), SITE(92569), t135960, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_62276)))}; invoke(t135957, NM(233), SITE(92570), t135958, uint32_t(2)); }); }); set(c2_62274, NM(25), t135969, SITE(92571)); t135969; });
(void)({ const Value t135970 = c2_62274; invoke(t135970, NM(161), SITE(92572), nullptr, uint32_t(0)); });
(void)({ const Value t135971 = c2_62274; invoke(t135971, NM(159), SITE(92573), nullptr, uint32_t(0)); });
for (Walk t135972(l_62272); t135972.next();) { Value p_62280 = t135972.now();
{
(void)({ const Value t135973 = c2_62274; ({ const Value t135974[] = {get(p_62280, NM(7), SITE(92574)), get(p_62280, NM(8), SITE(92575))}; invoke(t135973, NM(166), SITE(92576), t135974, uint32_t(2)); }); });
(void)({ const Value t135975 = c2_62274; ({ const Value t135976[] = {get(p_62280, NM(7), SITE(92577)), Value((num(get(p_62280, NM(8), SITE(92578))) - h4_62275))}; invoke(t135975, NM(165), SITE(92579), t135976, uint32_t(2)); }); });
}
}
(void)({ const Value t135979 = ({ const Value t135977 = T4_62273; ({ const Value t135978[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t135977, NM(161), SITE(92580), t135978, uint32_t(1)); }); }); set(c2_62274, NM(158), t135979, SITE(92581)); t135979; });
(void)({ const double t135980 = 0.7; set(c2_62274, NM(162), Value(t135980), SITE(92582)); t135980; });
(void)({ const Value t135981 = c2_62274; invoke(t135981, NM(163), SITE(92583), nullptr, uint32_t(0)); });
return undefined;
}
// function 61414
Value w10035(const Call& c) { (void)c;     Value a2_62647 = c[0]; 
return listed({listed({a2_62647, Value(0.0)}), listed({a2_62647, Value(1.05)})});
}
// dwarf 61912
Value w10079(const Call& c) { (void)c;     Value set7_62822 = c[0]; Value h4_62823 = c[1]; Value S37_62824 = c[2]; 
return get(S37_62824, NM(888), SITE(93230));
}
// pad3 62200
Value f10118(double x_62997, double y_62998, double a2_62999, double r_63000, double deep4_63001, Value m3_62995, Value s2_62994) { Globals& G = *now_; 
Value l_63002 = Value(array()); double cx_63003 = (x_62997 + (std::sin(a2_62999) * r_63000)); double cy_63004 = (y_62998 + (std::cos(a2_62999) * r_63000));
{ double e_63005 = 0.0;
for (; (e_63005 < 8.0); (e_63005 = (e_63005 + 1.0))) {
{
double t_63006 = ({ double t137396 = (e_63005 / 8.0); (t137396 * G.TAU34_1884); });
(void)({ const Value t137397 = l_63002; ({ const Value t137398[] = {listed({Value(((cx_63003 + (((std::cos(t_63006) * r_63000) * 0.72) * std::cos(a2_62999))) + ((std::sin(t_63006) * r_63000) * std::sin(a2_62999)))), Value(Jmax(0.0, ((cy_63004 - (((std::cos(t_63006) * r_63000) * 0.72) * std::sin(a2_62999))) + ((std::sin(t_63006) * r_63000) * std::cos(a2_62999)))))})}; invoke(t137397, NM(2), SITE(93446), t137398, uint32_t(1)); }); });
}
} }
(void)({ const Value t137399 = m3_62995; ({ const Value t137400[] = {l_63002}; invoke(t137399, NM(2), SITE(93447), t137400, uint32_t(1)); }); });
if (truthy(deep4_63001)) {
{
for (Walk t137401(listed({Value((-1.0)), Value(1.0)})); t137401.next();) { Value d_63007 = t137401.now();
if (less(({ const Value t137402[] = {s2_62994, lengthOf(m3_62995, SITE(93448))}; call(G.hash_226, undefined, t137402, uint32_t(2)); }), Value(0.82), 0)) {
(void)f10118((x_62997 + ((std::sin(a2_62999) * r_63000) * 1.8)), (y_62998 + ((std::cos(a2_62999) * r_63000) * 1.8)), (a2_62999 + (num(d_63007) * (0.45 + (0.4 * num(({ const Value t137403[] = {s2_62994, lengthOf(m3_62995, SITE(93449)), Value(2.0)}; call(G.hash_226, undefined, t137403, uint32_t(3)); })))))), (r_63000 * 0.82), (deep4_63001 - 1.0), m3_62995, s2_62994);
}
}
}
}
return undefined;
}
// yucca 62214
Value w10119(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63009 = c[0]; 
Value m3_63010 = Value(array());
{ double i_63011 = 0.0;
for (; (i_63011 < 13.0); (i_63011 = (i_63011 + 1.0))) {
{
double a2_63012 = ((-1.35) + ((2.7 * i_63011) / 12.0)); double L3_63013 = (0.5 + (0.16 * num(({ const Value t137405[] = {s2_63009, Value(i_63011)}; call(G.hash_226, undefined, t137405, uint32_t(2)); }))));
(void)({ const Value t137406 = m3_63010; ({ const Value t137407[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_63012) * L3_63013)), Value((0.06 + (std::cos(a2_63012) * L3_63013)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t137406, NM(2), SITE(93450), t137407, uint32_t(1)); }); });
}
} }
if (less(({ const Value t137408[] = {s2_63009, Value(40.0)}; call(G.hash_226, undefined, t137408, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t137409 = m3_63010; ({ const Value t137410[] = {({ const Value t137411[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_1900, undefined, t137411, uint32_t(6)); })}; invoke(t137409, NM(2), SITE(93451), t137410, uint32_t(1)); }); });
(void)({ const Value t137412 = m3_63010; ({ const Value t137413[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t137412, NM(2), SITE(93452), t137413, uint32_t(1)); }); });
}
}
return ({ const Value t137414[] = {m3_63010}; call(G.many_1898, undefined, t137414, uint32_t(1)); });
}
// paloverde 62263
Value w10128(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137469[] = {Value(5.0), G.paloverde_1904}; call(G.set3_1897, undefined, t137469, uint32_t(2)); });
}
// ghosttown 62784
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value K_63142 = c[0]; Value i_63143 = c[1]; Value T4_63144 = c[2]; 
const Value t137758 = T4_63144; needObject(t137758); Value r_63145 = get(t137758, NM(126), SITE(93629)); double n3_63146 = (6.0 + double(i32((num(({ const Value t137759[] = {Value(1.0)}; call(r_63145, undefined, t137759, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_63148 = ({ const Value t137760 = T4_63144; ({ const Value t137761[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t137760, NM(240), SITE(93630), t137761, uint32_t(1)); }); }); Value P14_63149 = ({ const Value t137762[] = {K_63142, get(T4_63144, NM(83), SITE(93631)), add(get(T4_63144, NM(8), SITE(93632)), Value(1.0)), get(T4_63144, NM(235), SITE(93633)), get(T4_63144, NM(48), SITE(93634))}; call(G.pen4_1892, undefined, t137762, uint32_t(5)); });
(void)({ const double t137763 = 0.9; set(get(K_63142, NM(128), SITE(93635)), NM(162), Value(t137763), SITE(93636)); t137763; });
double a2_63150 = ((-n3_63146) * 5.6);
{ double j_63152 = 0.0;
for (; (j_63152 < n3_63146); (j_63152 = (j_63152 + 1.0))) {
{
double w_63153 = (6.0 + (4.0 * num(({ const Value t137765[] = {Value((10.0 + j_63152))}; call(r_63145, undefined, t137765, uint32_t(1)); })))); double h4_63154 = (3.0 + (1.6 * num(({ const Value t137766[] = {Value((20.0 + j_63152))}; call(r_63145, undefined, t137766, uint32_t(1)); })))); double lean5_63155 = ((num(({ const Value t137767[] = {Value((30.0 + j_63152))}; call(r_63145, undefined, t137767, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_63156 = ({ const Value t137768[] = {Value((40.0 + j_63152))}; call(r_63145, undefined, t137768, uint32_t(1)); }); Value f3_63157 = f10152(({ const Value t137769[] = {Value((50.0 + j_63152))}; call(r_63145, undefined, t137769, uint32_t(1)); }), T4_63144);
if ((j_63152 == double(i32(n3_63146) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t137770 = P14_63149; ({ const Value t137771[] = {Value(a2_63150), Value(0.0), Value(7.0), Value(4.0), f3_63157}; invoke(t137770, NM(82), SITE(93637), t137771, uint32_t(5)); }); });
(void)({ const Value t137772 = P14_63149; ({ const Value t137773[] = {listed({listed({Value((a2_63150 - 0.4)), Value(3.9)}), listed({Value((a2_63150 + 3.5)), Value(7.4)}), listed({Value((a2_63150 + 7.4)), Value(3.9)})}), f3_63157}; invoke(t137772, NM(245), SITE(93638), t137773, uint32_t(2)); }); });
(void)({ const Value t137774 = P14_63149; ({ const Value t137775[] = {Value((a2_63150 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_63157}; invoke(t137774, NM(82), SITE(93639), t137775, uint32_t(5)); }); });
(void)({ const Value t137776 = P14_63149; ({ const Value t137777[] = {listed({listed({Value((a2_63150 + 2.2)), Value(9.6)}), listed({Value((a2_63150 + 3.5)), Value(13.6)}), listed({Value((a2_63150 + 4.8)), Value(9.6)})}), ({ const Value t137778 = T4_63144; ({ const Value t137779[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t137778, NM(240), SITE(93640), t137779, uint32_t(1)); }); })}; invoke(t137776, NM(245), SITE(93641), t137777, uint32_t(2)); }); });
(void)({ const Value t137780 = P14_63149; ({ const Value t137781[] = {Value((a2_63150 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_63148}; invoke(t137780, NM(82), SITE(93642), t137781, uint32_t(5)); }); });
(void)({ const Value t137782 = P14_63149; ({ const Value t137783[] = {listed({listed({listed({Value((a2_63150 + 3.5)), Value(13.6)}), listed({Value((a2_63150 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_63150 + 3.1)), Value(14.2)}), listed({Value((a2_63150 + 3.9)), Value(14.2)})})})}; invoke(t137782, NM(246), SITE(93643), t137783, uint32_t(1)); }); });
(void)(a2_63150 = (a2_63150 + 11.0));
continue;
}
}
(void)({ const Value t137784 = P14_63149; ({ const Value t137785[] = {listed({listed({Value(a2_63150), Value(0.0)}), listed({Value((a2_63150 + lean5_63155)), Value(h4_63154)}), listed({Value(((a2_63150 + w_63153) + lean5_63155)), Value(h4_63154)}), listed({Value((a2_63150 + w_63153)), Value(0.0)})}), f3_63157}; invoke(t137784, NM(245), SITE(93644), t137785, uint32_t(2)); }); });
if (less(kind3_63156, Value(0.45), 0)) {
(void)({ const Value t137786 = P14_63149; ({ const Value t137787[] = {listed({listed({Value(((a2_63150 + lean5_63155) - 0.3)), Value((h4_63154 - 0.3))}), listed({Value(((a2_63150 + lean5_63155) - 0.3)), Value((h4_63154 + 2.0))}), listed({Value(((a2_63150 + (w_63153 * 0.5)) + lean5_63155)), Value((h4_63154 + 2.5))}), listed({Value((((a2_63150 + w_63153) + lean5_63155) + 0.3)), Value((h4_63154 + 1.8))}), listed({Value((((a2_63150 + w_63153) + lean5_63155) + 0.3)), Value((h4_63154 - 0.3))})}), f3_63157}; invoke(t137786, NM(245), SITE(93645), t137787, uint32_t(2)); }); });
} else {
{
(void)({ const Value t137788 = P14_63149; ({ const Value t137789[] = {listed({listed({Value(((a2_63150 + lean5_63155) - 0.5)), Value(h4_63154)}), listed({Value(((a2_63150 + (w_63153 * 0.5)) + lean5_63155)), Value((h4_63154 + 2.4))}), listed({Value((((a2_63150 + w_63153) + lean5_63155) + 0.5)), Value(h4_63154)})}), f3_63157}; invoke(t137788, NM(245), SITE(93646), t137789, uint32_t(2)); }); });
if (less(({ const Value t137790[] = {Value((60.0 + j_63152))}; call(r_63145, undefined, t137790, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t137791 = P14_63149; ({ const Value t137792[] = {listed({listed({Value(((a2_63150 + (w_63153 * 0.55)) + lean5_63155)), Value((h4_63154 + 0.4))}), listed({Value(((a2_63150 + (w_63153 * 0.6)) + lean5_63155)), Value((h4_63154 + 1.7))}), listed({Value(((a2_63150 + (w_63153 * 0.8)) + lean5_63155)), Value((h4_63154 + 0.6))})}), hole5_63148, Value(false)}; invoke(t137791, NM(245), SITE(93647), t137792, uint32_t(3)); }); });
}
}
}
(void)({ const Value t137793 = P14_63149; ({ const Value t137794[] = {Value((a2_63150 + (w_63153 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_63148}; invoke(t137793, NM(82), SITE(93648), t137794, uint32_t(5)); }); });
(void)({ const Value t137795 = P14_63149; ({ const Value t137796[] = {Value((a2_63150 + (w_63153 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_63148}; invoke(t137795, NM(82), SITE(93649), t137796, uint32_t(5)); }); });
if (less(get(T4_63144, NM(235), SITE(93650)), Value(1.8), 1)) {
{
Value l_63158 = Value(array());
{ double e_63159 = 1.0;
for (; (e_63159 < 6.0); (e_63159 = (e_63159 + 1.0))) {
(void)({ const Value t137798 = l_63158; ({ const Value t137799[] = {listed({listed({Value(({ double t137800 = a2_63150; (t137800 + ((w_63153 * e_63159) / 6.0)); })), Value(0.1)}), listed({Value((({ double t137801 = a2_63150; (t137801 + ((w_63153 * e_63159) / 6.0)); }) + lean5_63155)), Value((h4_63154 - 0.1))})})}; invoke(t137798, NM(2), SITE(93651), t137799, uint32_t(1)); }); });
} }
(void)({ const Value t137802 = P14_63149; ({ const Value t137803[] = {l_63158, ({ const Value t137804 = K_63142; ({ const Value t137805[] = {G.BLACK8_1887, Value(0.16)}; invoke(t137804, NM(233), SITE(93652), t137805, uint32_t(2)); }); }), Value(0.6)}; invoke(t137802, NM(246), SITE(93653), t137803, uint32_t(3)); }); });
(void)({ const Value t137806 = P14_63149; ({ const Value t137807[] = {listed({listed({listed({Value((a2_63150 + (w_63153 * 0.5))), Value(0.9)}), listed({Value((a2_63150 + (w_63153 * 0.82))), Value(2.3)})})}), f3_63157, Value(1.4)}; invoke(t137806, NM(246), SITE(93654), t137807, uint32_t(3)); }); });
}
}
(void)(a2_63150 = ({ double t137809 = a2_63150; (t137809 + ((w_63153 + 1.5) + (4.0 * num(({ const Value t137808[] = {Value((70.0 + j_63152))}; call(r_63145, undefined, t137808, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t137810[] = {Value(3.0)}; call(r_63145, undefined, t137810, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t137811 = P14_63149; ({ const Value t137812[] = {listed({listed({listed({Value((a2_63150 + 3.0)), Value(0.0)}), listed({Value((a2_63150 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_63150 + 7.0)), Value(0.0)}), listed({Value((a2_63150 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_63150 + 3.0)), Value(0.0)}), listed({Value((a2_63150 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_63150 + 7.0)), Value(0.0)}), listed({Value((a2_63150 + 3.6)), Value(7.0)})})})}; invoke(t137811, NM(246), SITE(93655), t137812, uint32_t(1)); }); });
(void)({ const Value t137813 = P14_63149; ({ const Value t137814[] = {Value((a2_63150 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f10152(Value(0.5), T4_63144)}; invoke(t137813, NM(82), SITE(93656), t137814, uint32_t(5)); }); });
}
}
(void)({ const Value t137815 = P14_63149; ({ const Value t137816[] = {listed({listed({listed({Value((((-n3_63146) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_63146) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_63146) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_63146) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t137815, NM(246), SITE(93657), t137816, uint32_t(1)); }); });
if ((less(get(get(K_63142, NM(171), SITE(93658)), NM(326), SITE(93659)), Value(0.4), 1) && (Jmod(num(get(i_63143, NM(106), SITE(93660))), 5.0) == 0.0))) {
{
(void)({ Value t137820 = get(K_63142, NM(128), SITE(93662)); ({ const Value t137819 = ({ const Value t137817 = T4_63144; ({ const Value t137818[] = {Value(0.8)}; invoke(t137817, NM(204), SITE(93661), t137818, uint32_t(1)); }); }); set(t137820, NM(25), t137819, SITE(93663)); t137819; }); });
(void)({ const Value t137821 = get(K_63142, NM(128), SITE(93664)); ({ const Value t137822[] = {({ const Value t137823 = P14_63149; ({ const Value t137824[] = {Value((((-n3_63146) * 5.6) + 5.0))}; invoke(t137823, NM(83), SITE(93665), t137824, uint32_t(1)); }); }), ({ const Value t137825 = P14_63149; ({ const Value t137826[] = {Value(1.8)}; invoke(t137825, NM(241), SITE(93666), t137826, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t137821, NM(44), SITE(93667), t137822, uint32_t(4)); }); });
}
}
return undefined;
}
// bighorns 63336
Value w10201(const Call& c) { (void)c;     Value K_63496 = c[0]; Value q2_63497 = c[1]; Value T4_63498 = c[2]; 
(void)({ const Value t139056 = K_63496; ({ const Value t139057[] = {q2_63497, TX(7472), made(SHAPE(1233), {Value(double(i32((2.0 + (num(({ const Value t139058 = T4_63498; ({ const Value t139059[] = {Value(1.0)}; invoke(t139058, NM(126), SITE(94480), t139059, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7473), TX(7474)}), listed({TX(7475), TX(7449)})})})}; invoke(t139056, NM(1447), SITE(94481), t139057, uint32_t(3)); }); });
return undefined;
}
// function 66021
Value w10420(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64462 = c.fn->held_()[0];  Value __64465 = c[0]; Value e_64466 = c[1]; 
return listed({Value(({ double t141034 = ((-26.0) + (num(e_64466) * 5.2)); (t141034 + (2.4 * num(({ const Value t141033[] = {s2_64462, e_64466}; call(G.hash_226, undefined, t141033, uint32_t(2)); })))); })), Value((9.0 + ({ double t141036 = (13.0 * num(({ const Value t141035[] = {s2_64462, e_64466, Value(1.0)}; call(G.hash_226, undefined, t141035, uint32_t(3)); }))); (t141036 * (1.0 - (std::fabs((num(e_64466) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t141037[] = {s2_64462, e_64466, Value(2.0)}; call(G.hash_226, undefined, t141037, uint32_t(3)); }))))), e_64466});
}
// shorecamp 66428
Value w10453(const Call& c) { Globals& G = *now_; (void)c;     Value K_64691 = c[0]; Value i_64692 = c[1]; Value T4_64693 = c[2]; 
Value P14_64694 = ({ const Value t141713[] = {K_64691, T4_64693}; call(G.kit3_2042, undefined, t141713, uint32_t(2)); });
{ double e_64695 = 0.0;
for (; (e_64695 < 3.0); (e_64695 = (e_64695 + 1.0))) {
{
Value a2_64696 = ({ Value t141715 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t141715, e_64695); }); Value q2_64697 = ({ Value t141717 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t141717, Jmod(num(({ double t141716 = e_64695; add(Value(t141716), get(i_64692, NM(106), SITE(96078))); })), 3.0)); });
(void)({ const Value t141718 = P14_64694; ({ const Value t141719[] = {listed({listed({Value((num(a2_64696) - 2.2)), Value(0.0)}), listed({Value((num(a2_64696) - 0.6)), Value(1.7)}), listed({add(a2_64696, Value(0.8)), Value(1.8)}), listed({add(a2_64696, Value(2.4)), Value(0.0)})}), q2_64697}; invoke(t141718, NM(245), SITE(96079), t141719, uint32_t(2)); }); });
(void)({ const Value t141720 = P14_64694; ({ const Value t141721[] = {listed({listed({Value((num(a2_64696) - 0.5)), Value(0.0)}), listed({a2_64696, Value(1.4)}), listed({add(a2_64696, Value(0.7)), Value(0.0)})}), ({ const Value t141722 = q2_64697; ({ const Value t141723[] = {Value(function(w10454, "", 1, {}, 2))}; invoke(t141722, NM(16), SITE(96080), t141723, uint32_t(1)); }); }), Value(false)}; invoke(t141720, NM(245), SITE(96081), t141721, uint32_t(3)); }); });
(void)({ const Value t141724 = P14_64694; ({ const Value t141725[] = {a2_64696, Value(0.8), Value(2.0), G.WARM4_394, Value(0.4)}; invoke(t141724, NM(259), SITE(96082), t141725, uint32_t(5)); }); });
}
} }
(void)({ const Value t141726 = P14_64694; ({ const Value t141727[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_64694, NM(239), SITE(96083)), Value(1.0)}; invoke(t141726, NM(246), SITE(96084), t141727, uint32_t(3)); }); });
(void)({ const Value t141728 = P14_64694; ({ const Value t141729[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t141728, NM(245), SITE(96085), t141729, uint32_t(2)); }); });
(void)({ const Value t141730[] = {K_64691, i_64692, Value((num(get(i_64692, NM(108), SITE(96086))) - 1.0)), listed({listed({Value((-22.0)), TX(312), TX(7780), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1284), ({ Value t141731 = G.PAINT_2052; element(t141731, Jmod(num(get(i_64692, NM(106), SITE(96087))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2049, undefined, t141730, uint32_t(4)); });
(void)({ const Value t141732[] = {K_64691, i_64692, Value((num(get(i_64692, NM(108), SITE(96088))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(7.2), made(SHAPE(4), {TX(866), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1648), {TX(959), Value(1.0), Value(0.7)})})})}; call(G.people3_2048, undefined, t141732, uint32_t(4)); });
return undefined;
}
// function 66963
Value w10501(const Call& c) { (void)c;     Value e_65019 = c[0]; 
return listed({listed({Value((1.0 + (num(e_65019) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_65019) * 0.8))), Value(2.4)})});
}
// snowboarders 67973
Value w10623(const Call& c) { Globals& G = *now_; (void)c;     Value K_65672 = c[0]; Value q2_65673 = c[1]; Value T4_65674 = c[2]; 
Value P14_65675 = f126(K_65672, T4_65674, undefined);
(void)({ const Value t144273[] = {K_65672, q2_65673, Value((-5.0)), TX(2056), Value(4.8), ({ Value t144274 = G.PAINT2_2072; element(t144274, Jmod((std::fabs(num(get(q2_65673, NM(110), SITE(97668)))) + 3.0), 7.0)); })}; call(G.lying2_2073, undefined, t144273, uint32_t(6)); });
{ double e_65676 = 0.0;
for (; (e_65676 < 3.0); (e_65676 = (e_65676 + 1.0))) {
{
(void)({ const Value t144276[] = {K_65672, q2_65673, Value((e_65676 * 1.6)), made(SHAPE(1596), {Value((truthy(double(i32(e_65676) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t144277 = listed({TX(7847), TX(6790), TX(7848)}); element(t144277, e_65676); })}), Value(e_65676)}; call(G.one4_2068, undefined, t144276, uint32_t(5)); });
(void)({ const Value t144278 = P14_65675; ({ const Value t144279[] = {Value(((e_65676 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t144280 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t144280, e_65676); })}; invoke(t144278, NM(82), SITE(97669), t144279, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 68211
Value w10652(const Call& c) { (void)c;   const Value K_65820 = c.fn->held_()[0]; const Value q2_65821 = c.fn->held_()[1];  Value X12_65829 = c[0]; 
return ({ const Value t144645 = get(K_65820, NM(78), SITE(97896)); ({ const Value t144646[] = {X12_65829, get(q2_65821, NM(108), SITE(97897))}; invoke(t144645, NM(53), SITE(97898), t144646, uint32_t(2)); }); });
}
// r 68353
Value w10669(const Call& c) { (void)c;   const Value d_65928 = c.fn->held_()[0];   
return Value((less(d_65928, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 69213
Value w10739(const Call& c) { (void)c;     Value R3_66401 = c[0]; 
return Value((truthy(({ const Value t146217 = get(R3_66401, NM(577), SITE(98877)); truthy(t146217) ? t146217 : get(R3_66401, NM(3009), SITE(98878)); })) ? 1.0 : 0.0));
}
// karoobush 69898
Value w10787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66640 = c[0]; 
Value L3_66641 = Value(array()); Value W8_66642 = Value(array()); double n3_66643 = 5.0;
{ double i_66644 = 0.0;
for (; (i_66644 < n3_66643); (i_66644 = (i_66644 + 1.0))) {
{
double u_66645 = ((((i_66644 + 0.5) / n3_66643) * 2.0) - 1.0);
(void)({ const Value t146492 = W8_66642; ({ const Value t146493[] = {({ const Value t146494[] = {Value(0.0), Value(0.0), Value((u_66645 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_2119, undefined, t146494, uint32_t(6)); })}; invoke(t146492, NM(2), SITE(98948), t146493, uint32_t(1)); }); });
(void)({ const Value t146495 = L3_66641; ({ const Value t146496[] = {({ const Value t146497[] = {Value(({ double t146498 = (num(s2_66640) * 5.0); (t146498 + i_66644); })), Value((u_66645 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_66645 * u_66645)))) + (0.1 * num(({ const Value t146499[] = {s2_66640, Value(i_66644)}; call(G.hash_226, undefined, t146499, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t146500[] = {s2_66640, Value(i_66644), Value(2.0)}; call(G.hash_226, undefined, t146500, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t146501[] = {s2_66640, Value(i_66644), Value(3.0)}; call(G.hash_226, undefined, t146501, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2120, undefined, t146497, uint32_t(7)); })}; invoke(t146495, NM(2), SITE(98949), t146496, uint32_t(1)); }); });
}
} }
return ({ const Value t146502[] = {({ const Value t146503[] = {L3_66641, W8_66642}; call(G.many2_2118, undefined, t146503, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_2122, undefined, t146502, uint32_t(2)); });
}
// camping 71279
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value K_67564 = c[0]; Value i_67565 = c[1]; Value T4_67566 = c[2]; 
if (truthy(({ const Value t148879[] = {K_67564, i_67565, Value((-14.0)), Value(16.0)}; call(G.wide2_2182, undefined, t148879, uint32_t(4)); }))) {
(void)({ Value t148880 = get(i_67565, NM(77), SITE(100479)); Value t148881 = get(i_67565, NM(108), SITE(100480)); Value t148882 = get(i_67565, NM(106), SITE(100481)); f2620(K_67564, t148880, t148881, t148882, made(SHAPE(1757), {get(T4_67566, NM(240), SITE(100482)), get(T4_67566, NM(48), SITE(100483))})); });
}
return undefined;
}
// win3 76309
Value f11350(double a2_69738, double b_69739, double w_69740, double h5_69741, Value k_69742, Value P14_69730, Value K_69727, Value sh3_69735, Value pale2_69733) { Globals& G = *now_; 
(void)({ const Value t155072 = P14_69730; ({ const Value t155073[] = {listed({listed({Value((a2_69738 - w_69740)), Value(b_69739)}), listed({Value((a2_69738 - w_69740)), Value(((b_69739 + h5_69741) - w_69740))}), listed({Value((a2_69738 - w_69740)), Value((b_69739 + h5_69741)), Value(a2_69738), Value((b_69739 + h5_69741))}), listed({Value((a2_69738 + w_69740)), Value((b_69739 + h5_69741)), Value((a2_69738 + w_69740)), Value(((b_69739 + h5_69741) - w_69740))}), listed({Value((a2_69738 + w_69740)), Value(b_69739)})}), (less(k_69742, Value(0.7), 0) ? ({ const Value t155074[] = {K_69727, k_69742}; call(G.pane3_2240, undefined, t155074, uint32_t(2)); }) : sh3_69735)}; invoke(t155072, NM(481), SITE(104416), t155073, uint32_t(2)); }); });
(void)({ const Value t155075 = P14_69730; ({ const Value t155076[] = {listed({listed({listed({Value(a2_69738), Value(b_69739)}), listed({Value(a2_69738), Value((b_69739 + h5_69741))})}), listed({listed({Value((a2_69738 - w_69740)), Value((b_69739 + (h5_69741 * 0.5)))}), listed({Value((a2_69738 + w_69740)), Value((b_69739 + (h5_69741 * 0.5)))})})}), pale2_69733, Value(0.8)}; invoke(t155075, NM(246), SITE(104417), t155076, uint32_t(3)); }); });
return undefined;
}
// q2 76389
Value f11358(double e_69807, Value i_69792, Box* y_69800, Box* a2_69802) { Globals& G = *now_; 
return ({ const Value t155270[] = {get(i_69792, NM(106), SITE(104516)), Value(((num(y_69800->v) * 40.0) + e_69807)), Value(Jround((num(a2_69802->v) * 3.0)))}; call(G.hash_226, undefined, t155270, uint32_t(3)); });
}
// cyclos 76787
Value w11397(const Call& c) { Globals& G = *now_; (void)c;     Value K_70105 = c[0]; Value q2_70106 = c[1]; Value T4_70107 = c[2]; 
Value f3_70108 = get(T4_70107, NM(161), SITE(105041)); bool ride5_70109 = less(({ const Value t156151 = T4_70107; ({ const Value t156152[] = {Value(1.0)}; invoke(t156151, NM(126), SITE(105042), t156152, uint32_t(1)); }); }), Value(0.5), 0); double n3_70110 = (ride5_70109 ? 2.0 : 3.0);
{ double j_70111 = 0.0;
for (; (j_70111 < n3_70110); (j_70111 = (j_70111 + 1.0))) {
{
double dir_70112 = (less(({ const Value t156154 = T4_70107; ({ const Value t156155[] = {Value(2.0)}; invoke(t156154, NM(126), SITE(105043), t156155, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70113 = (ride5_70109 ? (Jmod((Jmod(({ double t156159 = ({ double t156156 = (num(get(K_70105, NM(123), SITE(105044))) * 1.9); (t156156 + (j_70111 * 5.0)); }); (t156159 + (num(({ const Value t156157 = T4_70107; ({ const Value t156158[] = {Value(3.0)}; invoke(t156157, NM(126), SITE(105045), t156158, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_70111 * 2.7) - 3.0)); Value X_70114 = add(get(q2_70106, NM(77), SITE(105046)), Value((dir_70112 * u_70113))); const Value t156161 = listOf(({ const Value t156160[] = {K_70105, X_70114, get(q2_70106, NM(108), SITE(105047))}; call(G.foot4_2283, undefined, t156160, uint32_t(3)); })); Value x_70115 = element(t156161, 0.0); Value y_70116 = element(t156161, 1.0); Value m3_70117 = element(t156161, 2.0); Value P14_70118 = ({ const Value t156162[] = {K_70105, x_70115, y_70116, m3_70117, get(T4_70107, NM(239), SITE(105048)), Value(dir_70112)}; call(G.pen5_2241, undefined, t156162, uint32_t(6)); }); Value a2_70119 = get(get(K_70105, NM(128), SITE(105049)), NM(45), SITE(105050));
if (ride5_70109) {
(void)({ Value t156165 = get(K_70105, NM(128), SITE(105051)); ({ const double t156164 = (num(a2_70119) * num(({ const Value t156163[] = {Value(std::fabs(u_70113)), Value(36.0), Value(31.0)}; call(G.ease_225, undefined, t156163, uint32_t(3)); }))); set(t156165, NM(45), Value(t156164), SITE(105052)); t156164; }); });
}
(void)({ const double t156166 = 0.9; set(get(K_70105, NM(128), SITE(105053)), NM(162), Value(t156166), SITE(105054)); t156166; });
for (Walk t156167(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t156167.next();) { const Value t156168 = listOf(t156167.now()); Value b_70121 = element(t156168, 0.0); Value R3_70122 = element(t156168, 1.0);
{
(void)({ const Value t156169 = P14_70118; ({ const Value t156170[] = {b_70121, R3_70122, R3_70122, null, Value(true)}; invoke(t156169, NM(231), SITE(105055), t156170, uint32_t(5)); }); });
if (less(m3_70117, Value(7.0), 1)) {
{ double e_70123 = 0.0;
for (; (e_70123 < 3.0); (e_70123 = (e_70123 + 1.0))) {
{
double g_70124 = ({ double t156173 = (({ double t156172 = e_70123; (t156172 * G.TAU40_2307); }) / 6.0); (t156173 + (ride5_70109 ? (u_70113 / num(R3_70122)) : 0.0)); });
(void)({ const Value t156174 = P14_70118; ({ const Value t156175[] = {listed({listed({listed({Value((num(b_70121) - (std::cos(g_70124) * num(R3_70122)))), Value((num(R3_70122) - (std::sin(g_70124) * num(R3_70122))))}), listed({add(b_70121, Value((std::cos(g_70124) * num(R3_70122)))), add(R3_70122, Value((std::sin(g_70124) * num(R3_70122))))})})}), ({ const Value t156176 = K_70105; ({ const Value t156177[] = {get(K_70105, NM(48), SITE(105056)), Value(0.4)}; invoke(t156176, NM(233), SITE(105057), t156177, uint32_t(2)); }); }), Value(0.5)}; invoke(t156174, NM(246), SITE(105058), t156175, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t156178 = P14_70118; ({ const Value t156179[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t156180[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_70108, undefined, t156180, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_70117))))}; invoke(t156178, NM(246), SITE(105059), t156179, uint32_t(3)); }); });
(void)({ const Value t156181 = P14_70118; ({ const Value t156182[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t156183[] = {({ Value t156185 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t156185, Jmod(double(i32(num(({ Value t156184 = get(q2_70106, NM(110), SITE(105060)); add(t156184, Value(j_70111)); }))) & i32(255.0)), 3.0)); })}; call(f3_70108, undefined, t156183, uint32_t(1)); })}; invoke(t156181, NM(481), SITE(105061), t156182, uint32_t(2)); }); });
(void)({ const Value t156186 = P14_70118; ({ const Value t156187[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t156188[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_70108, undefined, t156188, uint32_t(1)); })}; invoke(t156186, NM(481), SITE(105062), t156187, uint32_t(2)); }); });
if ((ride5_70109 || (j_70111 == 0.0))) {
{
(void)({ const Value t156189 = P14_70118; ({ const Value t156190[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t156191[] = {({ Value t156192 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t156192, double(i32(num(get(q2_70106, NM(110), SITE(105063)))) & i32(1.0))); })}; call(f3_70108, undefined, t156191, uint32_t(1)); })}; invoke(t156189, NM(245), SITE(105064), t156190, uint32_t(2)); }); });
(void)({ const Value t156193 = P14_70118; ({ const Value t156194[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t156195[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_70108, undefined, t156195, uint32_t(1)); })}; invoke(t156193, NM(231), SITE(105065), t156194, uint32_t(4)); }); });
}
}
double s2_70120 = (ride5_70109 ? (std::sin((u_70113 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t156196 = P14_70118; ({ const Value t156197[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_70120))}), listed({Value((-0.62)), Value((0.26 + s2_70120))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_70120))}), listed({Value((-0.54)), Value((0.26 - s2_70120))})})}), ({ const Value t156198[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_70108, undefined, t156198, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_70117))))}; invoke(t156196, NM(246), SITE(105066), t156197, uint32_t(3)); }); });
(void)({ const Value t156199 = P14_70118; ({ const Value t156200[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t156201[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_70108, undefined, t156201, uint32_t(1)); })}; invoke(t156199, NM(245), SITE(105067), t156200, uint32_t(2)); }); });
(void)({ const Value t156202 = P14_70118; ({ const Value t156203[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t156204[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_70108, undefined, t156204, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_70117))))}; invoke(t156202, NM(246), SITE(105068), t156203, uint32_t(3)); }); });
if (less(m3_70117, Value(3.0), 1)) {
(void)({ const Value t156205[] = {K_70105, ({ const Value t156206 = P14_70118; ({ const Value t156207[] = {Value((-0.6))}; invoke(t156206, NM(83), SITE(105069), t156207, uint32_t(1)); }); }), y_70116, m3_70117, Value(1.84), Value(0.24)}; call(G.cone4_2282, undefined, t156205, uint32_t(6)); });
}
(void)({ const Value t156208 = P14_70118; ({ const Value t156209[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t156210[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70108, undefined, t156210, uint32_t(1)); }), Value(false)}; invoke(t156208, NM(231), SITE(105070), t156209, uint32_t(5)); }); });
(void)({ const Value t156211 = a2_70119; set(get(K_70105, NM(128), SITE(105071)), NM(45), t156211, SITE(105072)); t156211; });
}
} }
return undefined;
}
// shade6 77199
Value w11424(const Call& c) { Globals& G = *now_; (void)c;     Value K_70372 = c[0]; Value a2_70373 = c[1]; 
return ({ const Value t156908 = K_70372; ({ const Value t156909[] = {G.BLACK13_2347, a2_70373}; invoke(t156908, NM(233), SITE(105556), t156909, uint32_t(2)); }); });
}
// ringlight 77752
Value w11453(const Call& c) { Globals& G = *now_; (void)c;     Value K_70530 = c[0]; Value i_70531 = c[1]; Value T4_70532 = c[2]; 
Value P14_70533 = ({ const Value t157205[] = {K_70530, T4_70532}; call(G.P02_2350, undefined, t157205, uint32_t(2)); }); Value red_70534 = ({ const Value t157206 = T4_70532; ({ const Value t157207[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t157206, NM(240), SITE(105679), t157207, uint32_t(1)); }); }); Value w_70535 = ({ const Value t157208 = T4_70532; ({ const Value t157209[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t157208, NM(240), SITE(105680), t157209, uint32_t(1)); }); }); const Value t157210 = K_70530; needObject(t157210); Value L3_70536 = get(t157210, NM(171), SITE(105681)); Value c2_70537 = get(t157210, NM(128), SITE(105682));
{ double e_70540 = 0.0;
for (; (e_70540 < 5.0); (e_70540 = (e_70540 + 1.0))) {
{
double a2_70541 = (e_70540 * 4.0); double b_70542 = (a2_70541 + 4.0);
(void)({ const Value t157212 = P14_70533; ({ const Value t157213[] = {listed({listed({Value((-f11454(a2_70541))), Value(a2_70541)}), listed({Value((-f11454(b_70542))), Value(b_70542)}), listed({Value(f11454(b_70542)), Value(b_70542)}), listed({Value(f11454(a2_70541)), Value(a2_70541)})}), (truthy(double(i32(e_70540) & i32(1.0))) ? w_70535 : red_70534)}; invoke(t157212, NM(245), SITE(105683), t157213, uint32_t(2)); }); });
}
} }
(void)({ const Value t157214 = P14_70533; ({ const Value t157215[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t157216 = T4_70532; ({ const Value t157217[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t157216, NM(240), SITE(105684), t157217, uint32_t(1)); }); })}; invoke(t157214, NM(82), SITE(105685), t157215, uint32_t(5)); }); });
(void)({ const Value t157218 = P14_70533; ({ const Value t157219[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t157220 = K_70530; ({ const Value t157221[] = {({ const Value t157222 = K_70530; ({ const Value t157223[] = {({ const Value t157224 = L3_70536; ({ const Value t157225[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t157224, NM(267), SITE(105686), t157225, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_70536, NM(203), SITE(105687))}; invoke(t157222, NM(234), SITE(105688), t157223, uint32_t(3)); }); })}; invoke(t157220, NM(233), SITE(105689), t157221, uint32_t(1)); }); })}; invoke(t157218, NM(82), SITE(105690), t157219, uint32_t(5)); }); });
(void)({ const Value t157226 = P14_70533; ({ const Value t157227[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_70534}; invoke(t157226, NM(245), SITE(105691), t157227, uint32_t(2)); }); });
(void)({ const Value t157228 = P14_70533; ({ const Value t157229[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_70535}; invoke(t157228, NM(82), SITE(105692), t157229, uint32_t(5)); }); });
(void)({ const Value t157230 = P14_70533; ({ const Value t157231[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_70534}; invoke(t157230, NM(245), SITE(105693), t157231, uint32_t(2)); }); });
(void)({ const Value t157232 = P14_70533; ({ const Value t157233[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157234[] = {K_70530, Value(0.3)}; call(G.pane3_2240, undefined, t157234, uint32_t(2)); })}; invoke(t157232, NM(82), SITE(105694), t157233, uint32_t(5)); }); });
(void)({ const Value t157235 = P14_70533; ({ const Value t157236[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157237[] = {K_70530, Value(0.6)}; call(G.pane3_2240, undefined, t157237, uint32_t(2)); })}; invoke(t157235, NM(82), SITE(105695), t157236, uint32_t(5)); }); });
if (less(get(L3_70536, NM(203), SITE(105696)), Value(0.05), 1)) {
{
Value a2_70543 = ({ double t157238 = (num(get(K_70530, NM(123), SITE(105697))) * 0.8); add(Value(t157238), get(i_70531, NM(106), SITE(105698))); }); double k_70544 = std::cos(num(a2_70543)); Value x_70545 = ({ const Value t157239 = P14_70533; ({ const Value t157240[] = {Value(0.0)}; invoke(t157239, NM(83), SITE(105699), t157240, uint32_t(1)); }); }); Value y_70546 = ({ const Value t157241 = P14_70533; ({ const Value t157242[] = {Value(21.4)}; invoke(t157241, NM(241), SITE(105700), t157242, uint32_t(1)); }); });
(void)({ const Value t157243[] = {K_70530, x_70545, y_70546, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_70543))), 6.0))) * num(get(T4_70532, NM(235), SITE(105701))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_70536, NM(203), SITE(105702))}; call(G.glow2_2242, undefined, t157243, uint32_t(6)); });
Value g_70547 = ({ const Value t157244 = c2_70537; ({ const Value t157245[] = {x_70545, y_70546, add(x_70545, Value((k_70544 * 240.0))), y_70546}; invoke(t157244, NM(265), SITE(105703), t157245, uint32_t(4)); }); });
(void)({ const Value t157246 = g_70547; ({ const Value t157247[] = {Value(0.0), ({ const Value t157248 = K_70530; ({ const Value t157249[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L3_70536, NM(203), SITE(105704)))))}; invoke(t157248, NM(233), SITE(105705), t157249, uint32_t(2)); }); })}; invoke(t157246, NM(43), SITE(105706), t157247, uint32_t(2)); }); });
(void)({ const Value t157250 = g_70547; ({ const Value t157251[] = {Value(1.0), ({ const Value t157252 = K_70530; ({ const Value t157253[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t157252, NM(233), SITE(105707), t157253, uint32_t(2)); }); })}; invoke(t157250, NM(43), SITE(105708), t157251, uint32_t(2)); }); });
(void)({ const Value t157254 = g_70547; set(c2_70537, NM(25), t157254, SITE(105709)); t157254; });
(void)({ const Value t157255 = c2_70537; invoke(t157255, NM(159), SITE(105710), nullptr, uint32_t(0)); });
(void)({ const Value t157256 = c2_70537; ({ const Value t157257[] = {x_70545, Value((num(y_70546) - 1.0))}; invoke(t157256, NM(166), SITE(105711), t157257, uint32_t(2)); }); });
(void)({ const Value t157258 = c2_70537; ({ const Value t157259[] = {add(x_70545, Value((k_70544 * 240.0))), Value((num(y_70546) - 11.0))}; invoke(t157258, NM(165), SITE(105712), t157259, uint32_t(2)); }); });
(void)({ const Value t157260 = c2_70537; ({ const Value t157261[] = {add(x_70545, Value((k_70544 * 240.0))), add(y_70546, Value(9.0))}; invoke(t157260, NM(165), SITE(105713), t157261, uint32_t(2)); }); });
(void)({ const Value t157262 = c2_70537; ({ const Value t157263[] = {x_70545, add(y_70546, Value(1.0))}; invoke(t157262, NM(165), SITE(105714), t157263, uint32_t(2)); }); });
(void)({ const Value t157264 = c2_70537; invoke(t157264, NM(161), SITE(105715), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// teeth 78239
Value f11501(double a2_70899, Value b_70900, Value y_70901, Value q2_70902, Value P14_70895) { 
{ double x_70903 = a2_70899;
for (; ({ double t158426 = x_70903; (t158426 < (num(b_70900) - 0.5)); }); (void)(x_70903 = (x_70903 + 1.6))) {
(void)({ const Value t158427 = P14_70895; ({ const Value t158428[] = {Value(x_70903), y_70901, Value(0.9), Value(1.0), q2_70902}; invoke(t158427, NM(82), SITE(106380), t158428, uint32_t(5)); }); });
} }
return undefined;
}
// phsar 80315
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K_71541 = c[0]; Value i_71542 = c[1]; Value T4_71543 = c[2]; 
Value P14_71544 = ({ const Value t159935[] = {K_71541, T4_71543, i_71542}; call(G.P03_2436, undefined, t159935, uint32_t(3)); }); Value mat5_71545 = ({ const Value t159936[] = {K_71541}; call(G.near6_2238, undefined, t159936, uint32_t(1)); }); const Value t159937 = K_71541; needObject(t159937); Value L3_71546 = get(t159937, NM(171), SITE(107290)); Value w_71547 = ({ const Value t159938[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_71545, undefined, t159938, uint32_t(1)); }); Value p_71548 = ({ const Value t159939[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_71545, undefined, t159939, uint32_t(1)); }); Value s2_71549 = ({ const Value t159940 = K_71541; ({ const Value t159941[] = {G.BLACK10_2202, Value(0.34)}; invoke(t159940, NM(233), SITE(107291), t159941, uint32_t(2)); }); });
(void)({ const Value t159942 = P14_71544; ({ const Value t159943[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_71547}; invoke(t159942, NM(82), SITE(107292), t159943, uint32_t(5)); }); });
(void)({ const Value t159944 = P14_71544; ({ const Value t159945[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_71548}; invoke(t159944, NM(82), SITE(107293), t159945, uint32_t(5)); }); });
{ double e_71551 = 0.0;
for (; (e_71551 < 20.0); (e_71551 = (e_71551 + 1.0))) {
{
double x_71552 = ((-30.8) + (e_71551 * 3.14));
if ((std::fabs((x_71552 + 1.0)) > 5.0)) {
{
(void)({ const Value t159947 = P14_71544; ({ const Value t159948[] = {Value(x_71552), Value(0.1), Value(2.2), Value(3.0), ({ const Value t159949 = K_71541; ({ const Value t159950[] = {({ const Value t159951 = K_71541; ({ const Value t159952[] = {({ const Value t159953 = L3_71546; ({ const Value t159954[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t159953, NM(267), SITE(107294), t159954, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L3_71546, NM(203), SITE(107295)))))}; invoke(t159951, NM(234), SITE(107296), t159952, uint32_t(3)); }); })}; invoke(t159949, NM(233), SITE(107297), t159950, uint32_t(1)); }); })}; invoke(t159947, NM(82), SITE(107298), t159948, uint32_t(5)); }); });
(void)({ const Value t159955 = P14_71544; ({ const Value t159956[] = {({ const Value t159957 = global(NM(154), SITE(107299)); ({ const Value t159958[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w11673, "", 2, {Value(x_71552)}, 2))}; invoke(t159957, NM(100), SITE(107300), t159958, uint32_t(2)); }); }), s2_71549, Value(1.0)}; invoke(t159955, NM(246), SITE(107301), t159956, uint32_t(3)); }); });
}
}
}
} }
Value y_71550 = Value(7.0);
for (Walk t159959(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t159959.next();) { const Value t159960 = listOf(t159959.now()); Value a2_71555 = element(t159960, 0.0); Value h4_71556 = element(t159960, 1.0);
{
(void)({ const Value t159961 = P14_71544; ({ const Value t159962[] = {Value((-num(a2_71555))), y_71550, Value((2.0 * num(a2_71555))), h4_71556, w_71547}; invoke(t159961, NM(82), SITE(107302), t159962, uint32_t(5)); }); });
(void)({ const Value t159963 = P14_71544; ({ const Value t159964[] = {Value(((-num(a2_71555)) - 0.3)), Value((num(add(y_71550, h4_71556)) - 0.45)), Value(((2.0 * num(a2_71555)) + 0.6)), Value(0.5), p_71548}; invoke(t159963, NM(82), SITE(107303), t159964, uint32_t(5)); }); });
{ double e_71557 = 0.0;
for (; ({ double t159966 = e_71557; (t159966 < (num(a2_71555) * 0.9)); }); (e_71557 = (e_71557 + 1.0))) {
{
double x_71558 = ({ double t159969 = ((-num(a2_71555)) + 1.0); (t159969 + ({ double t159968 = ({ double t159967 = e_71557; (t159967 * ((2.0 * num(a2_71555)) - 2.0)); }); (t159968 / (num(a2_71555) * 0.9)); })); });
(void)({ const Value t159970 = P14_71544; ({ const Value t159971[] = {Value((x_71558 - 0.32)), add(y_71550, Value(0.5)), Value(0.64), Value((num(h4_71556) - 1.2)), ({ const Value t159972 = K_71541; ({ const Value t159973[] = {({ const Value t159974 = K_71541; ({ const Value t159975[] = {({ const Value t159976 = L3_71546; ({ const Value t159977[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t159976, NM(267), SITE(107304), t159977, uint32_t(1)); }); }), G.WARM11_2200, Value((0.65 * num(get(L3_71546, NM(203), SITE(107305)))))}; invoke(t159974, NM(234), SITE(107306), t159975, uint32_t(3)); }); })}; invoke(t159972, NM(233), SITE(107307), t159973, uint32_t(1)); }); }), Value(false)}; invoke(t159970, NM(82), SITE(107308), t159971, uint32_t(6)); }); });
}
} }
(void)(y_71550 = add(y_71550, h4_71556));
}
}
(void)({ const Value t159978 = P14_71544; ({ const Value t159979[] = {listed({listed({Value((-3.0)), y_71550}), listed({Value((-2.8)), add(y_71550, Value(2.4)), Value(0.0), add(y_71550, Value(3.0))}), listed({Value(2.8), add(y_71550, Value(2.4)), Value(3.0), y_71550})}), w_71547}; invoke(t159978, NM(481), SITE(107309), t159979, uint32_t(2)); }); });
(void)({ const Value t159980 = P14_71544; ({ const Value t159981[] = {listed({listed({listed({Value(0.0), add(y_71550, Value(2.8))}), listed({Value(0.0), add(y_71550, Value(5.6))})})}), p_71548, Value(1.6)}; invoke(t159980, NM(246), SITE(107310), t159981, uint32_t(3)); }); });
(void)({ const Value t159982 = P14_71544; ({ const Value t159983[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_71548}; invoke(t159982, NM(481), SITE(107311), t159983, uint32_t(2)); }); });
(void)({ const Value t159984 = P14_71544; ({ const Value t159985[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t159986 = K_71541; ({ const Value t159987[] = {({ const Value t159988 = K_71541; ({ const Value t159989[] = {({ const Value t159990 = L3_71546; ({ const Value t159991[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t159990, NM(267), SITE(107312), t159991, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L3_71546, NM(203), SITE(107313)))))}; invoke(t159988, NM(234), SITE(107314), t159989, uint32_t(3)); }); })}; invoke(t159986, NM(233), SITE(107315), t159987, uint32_t(1)); }); })}; invoke(t159984, NM(481), SITE(107316), t159985, uint32_t(2)); }); });
(void)({ const Value t159992 = P14_71544; ({ const Value t159993[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t159994[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_71545, undefined, t159994, uint32_t(1)); })}; invoke(t159992, NM(82), SITE(107317), t159993, uint32_t(5)); }); });
(void)({ const Value t159995 = P14_71544; ({ const Value t159996[] = {TX(8139), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t159997 = K_71541; ({ const Value t159998[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t159997, NM(233), SITE(107318), t159998, uint32_t(1)); }); })}; invoke(t159995, NM(37), SITE(107319), t159996, uint32_t(5)); }); });
(void)({ const Value t159999 = P14_71544; ({ const Value t160000[] = {TX(8140), Value(2.4), Value(7.62), Value(0.8), ({ const Value t160001 = K_71541; ({ const Value t160002[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t160001, NM(233), SITE(107320), t160002, uint32_t(1)); }); })}; invoke(t159999, NM(37), SITE(107321), t160000, uint32_t(5)); }); });
if (less(get(L3_71546, NM(203), SITE(107322)), Value(0.02), 1)) {
{
(void)({ const Value t160003[] = {K_71541, ({ const Value t160004 = P14_71544; ({ const Value t160005[] = {Value(0.0)}; invoke(t160004, NM(83), SITE(107323), t160005, uint32_t(1)); }); }), ({ const Value t160006 = P14_71544; ({ const Value t160007[] = {Value(3.0)}; invoke(t160006, NM(241), SITE(107324), t160007, uint32_t(1)); }); }), Value((16.0 * num(get(T4_71543, NM(235), SITE(107325))))), G.WARM11_2200, Value((0.22 * num(get(L3_71546, NM(203), SITE(107326)))))}; call(G.glow2_2242, undefined, t160003, uint32_t(6)); });
(void)({ const Value t160008[] = {K_71541, P14_71544, ({ const Value t160009 = global(NM(154), SITE(107327)); ({ const Value t160010[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11674, "", 2, {}, 2))}; invoke(t160009, NM(100), SITE(107328), t160010, uint32_t(2)); }); }), G.WARM11_2200, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t160008, uint32_t(6)); });
}
}
{ double e_71561 = 0.0;
for (; (e_71561 < 9.0); (e_71561 = (e_71561 + 1.0))) {
{
double a2_71562 = ((-29.0) + (e_71561 * 6.4));
if ((std::fabs(a2_71562) < 6.0)) {
continue;
}
(void)({ const Value t160012 = P14_71544; ({ const Value t160013[] = {listed({listed({Value((a2_71562 - 2.4)), Value(2.3)}), listed({Value((a2_71562 - 1.8)), Value(3.0)}), listed({Value((a2_71562 + 1.8)), Value(3.0)}), listed({Value((a2_71562 + 2.4)), Value(2.3)})}), ({ const Value t160014[] = {({ Value t160016 = G.CLOTHS_2204; element(t160016, Jmod(num(({ double t160015 = (e_71561 * 3.0); add(Value(t160015), get(i_71542, NM(106), SITE(107329))); })), 10.0)); })}; call(mat5_71545, undefined, t160014, uint32_t(1)); })}; invoke(t160012, NM(245), SITE(107330), t160013, uint32_t(2)); }); });
(void)({ const Value t160017 = P14_71544; ({ const Value t160018[] = {Value((a2_71562 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t160019[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_71545, undefined, t160019, uint32_t(1)); })}; invoke(t160017, NM(82), SITE(107331), t160018, uint32_t(5)); }); });
{ double k_71563 = 0.0;
for (; (k_71563 < 4.0); (k_71563 = (k_71563 + 1.0))) {
(void)({ const Value t160021 = P14_71544; ({ const Value t160022[] = {Value(((a2_71562 - 1.5) + (k_71563 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t160023[] = {({ Value t160025 = G.FRUITS_2415; element(t160025, Jmod(({ double t160024 = k_71563; (t160024 + (e_71561 * 2.0)); }), 7.0)); })}; call(mat5_71545, undefined, t160023, uint32_t(1)); }), Value(false)}; invoke(t160021, NM(82), SITE(107332), t160022, uint32_t(6)); }); });
} }
if (less(({ const Value t160026[] = {get(i_71542, NM(106), SITE(107333)), Value(e_71561)}; call(G.hash_226, undefined, t160026, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t160027 = K_71541; ({ const Value t160028[] = {add(add(get(i_71542, NM(77), SITE(107334)), Value(a2_71562)), Value(0.4)), Value((num(get(i_71542, NM(108), SITE(107335))) - 0.6)), ({ Obj* t160029 = object(3); copyInto(t160029, ({ const Value t160030 = K_71541; ({ const Value t160031[] = {Value(double(i32(num(({ Value t160032 = get(i_71542, NM(106), SITE(107336)); add(t160032, Value(e_71561)); }))) & i32(4095.0)))}; invoke(t160030, NM(353), SITE(107337), t160031, uint32_t(1)); }); })); t160029->put(NM(114), Value((truthy(double(i32(e_71561) & i32(1.0))) ? 1.0 : (-1.0)))); t160029->put(NM(113), TX(61)); Value{t160029}; })}; invoke(t160027, NM(125), SITE(107338), t160028, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// cars4 81338
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value K_71762 = c[0]; Value i_71763 = c[1]; Value z_71764 = c[2]; Value l_71765 = c[3]; 
for (Walk t160353(l_71765); t160353.next();) { const Value t160354 = listOf(t160353.now()); Value x_71766 = element(t160354, 0.0); Value k_71767 = element(t160354, 1.0); Value col_71768 = element(t160354, 2.0); Value dir_71769 = element(t160354, 3.0);
(void)({ const Value t160355[] = {K_71762, made(SHAPE(434), {k_71767, add(get(i_71763, NM(77), SITE(107517)), x_71766), ({ const Value t160356 = dir_71769; truthy(t160356) ? t160356 : Value(1.0); }), Value(0.0), Value(5.0), col_71768, Value(0.0), Value(1.0), Value(true)}), z_71764, Value(function(w11740, "", 1, {z_71764, K_71762}, 2))}; call(G.park_2483, undefined, t160355, uint32_t(4)); });
}
return undefined;
}
// liveoak 81400
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71826 = c[0]; 
Value m3_71827 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_71829 = 0.0;
for (; (i_71829 < 7.0); (i_71829 = (i_71829 + 1.0))) {
{
double u_71830 = (((i_71829 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160436 = m3_71827; ({ const Value t160437[] = {({ const Value t160438[] = {Value(({ double t160439 = (num(s2_71826) * 13.0); (t160439 + i_71829); })), Value((u_71830 * 0.56)), Value(((0.6 - ((0.1 * u_71830) * u_71830)) + (0.06 * num(({ const Value t160440[] = {s2_71826, Value(i_71829)}; call(G.hash_226, undefined, t160440, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2255, undefined, t160438, uint32_t(7)); })}; invoke(t160436, NM(2), SITE(107565), t160437, uint32_t(1)); }); });
}
} }
(void)({ const Value t160441 = m3_71827; ({ const Value t160442[] = {({ const Value t160443[] = {s2_71826, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2255, undefined, t160443, uint32_t(7)); })}; invoke(t160441, NM(2), SITE(107566), t160442, uint32_t(1)); }); });
{ double i_71831 = 0.0;
for (; (i_71831 < 13.0); (i_71831 = (i_71831 + 1.0))) {
{
double x_71832 = ({ double t160446 = ((((i_71831 / 12.0) * 2.0) - 1.0) * 0.62); (t160446 + (0.04 * (num(({ const Value t160445[] = {s2_71826, Value(i_71831), Value(8.0)}; call(G.hash_226, undefined, t160445, uint32_t(3)); })) - 0.5))); }); double y_71833 = (0.5 - (0.06 * num(({ const Value t160447[] = {s2_71826, Value(i_71831), Value(6.0)}; call(G.hash_226, undefined, t160447, uint32_t(3)); })))); double L3_71834 = (0.1 + (0.16 * num(({ const Value t160448[] = {s2_71826, Value(i_71831), Value(5.0)}; call(G.hash_226, undefined, t160448, uint32_t(3)); }))));
(void)({ const Value t160449 = m3_71827; ({ const Value t160450[] = {listed({listed({Value((x_71832 - 0.014)), Value(y_71833)}), listed({Value((x_71832 - 0.01)), Value((y_71833 - (L3_71834 * 0.6)))}), listed({Value(x_71832), Value((y_71833 - L3_71834))}), listed({Value((x_71832 + 0.012)), Value((y_71833 - (L3_71834 * 0.5)))}), listed({Value((x_71832 + 0.014)), Value(y_71833)})})}; invoke(t160449, NM(2), SITE(107567), t160450, uint32_t(1)); }); });
}
} }
Value g_71828 = ({ const Value t160451[] = {m3_71827}; call(G.many3_2251, undefined, t160451, uint32_t(1)); });
(void)({ const Value t160452 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_71828, NM(209), t160452, SITE(107568)); t160452; });
(void)({ const double t160453 = 24.0; set(g_71828, NM(1420), Value(t160453), SITE(107569)); t160453; });
(void)({ const Value t160454 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_71828, NM(337), t160454, SITE(107570)); t160454; });
return g_71828;
}
// function 85093
Value w12032(const Call& c) { (void)c;     Value x_73743 = c[0]; 
return listed({listed({x_73743, Value(3.0)}), listed({x_73743, Value((less(x_73743, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// axle 85212
Value f12039(Value x_73835, double k_73836, Value P14_73827, double y_73831, Value mat5_73828) { if (missing(k_73836)) k_73836 = 0.46; 
(void)({ const Value t166524 = P14_73827; ({ const Value t166525[] = {x_73835, Value(((y_73831 + k_73836) - 0.1)), Value(k_73836), ({ const Value t166526[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_73828, undefined, t166526, uint32_t(1)); })}; invoke(t166524, NM(231), SITE(111095), t166525, uint32_t(4)); }); });
return undefined;
}
// crawler 85327
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value K_73891 = c[0]; Value i_73892 = c[1]; Value T4_73893 = c[2]; 
const Value t166750 = T4_73893; needObject(t166750); Value mat5_73894 = get(t166750, NM(240), SITE(111195)); Value r_73895 = get(t166750, NM(126), SITE(111196)); Value m3_73896 = get(t166750, NM(235), SITE(111197)); Value u_73897 = element(({ const Value t166751[] = {({ Value t166753 = get(K_73891, NM(123), SITE(111198)); add(t166753, Value((num(({ const Value t166752[] = {Value(1.0)}; call(r_73895, undefined, t166752, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2512, undefined, t166751, uint32_t(3)); }), 0.0); Value P14_73898 = ({ const Value t166754[] = {K_73891, ({ Value t166755 = get(T4_73893, NM(83), SITE(111199)); add(t166755, Value((num(u_73897) * num(m3_73896)))); }), add(get(T4_73893, NM(8), SITE(111200)), Value(1.0)), m3_73896, get(T4_73893, NM(48), SITE(111201))}; call(G.pen5_2241, undefined, t166754, uint32_t(5)); }); Value st4_73899 = ({ const Value t166756[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_73894, undefined, t166756, uint32_t(1)); }); Value or_73900 = ({ const Value t166757[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_73894, undefined, t166757, uint32_t(1)); }); Value w_73901 = ({ const Value t166758[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73894, undefined, t166758, uint32_t(1)); });
for (Walk t166759(listed({Value((-17.0)), Value(9.0)})); t166759.next();) { Value x_73902 = t166759.now();
{
(void)({ const Value t166760 = P14_73898; ({ const Value t166761[] = {x_73902, Value(0.4), Value(9.0), Value(3.0), ({ const Value t166762[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_73894, undefined, t166762, uint32_t(1)); })}; invoke(t166760, NM(82), SITE(111202), t166761, uint32_t(5)); }); });
(void)({ const Value t166763 = P14_73898; ({ const Value t166764[] = {listed({listed({listed({add(x_73902, Value(0.6)), Value(1.9)}), listed({add(x_73902, Value(8.4)), Value(1.9)})})}), ({ const Value t166765[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73894, undefined, t166765, uint32_t(1)); }), Value(1.4)}; invoke(t166763, NM(246), SITE(111203), t166764, uint32_t(3)); }); });
}
}
(void)({ const Value t166766 = P14_73898; ({ const Value t166767[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_73899}; invoke(t166766, NM(82), SITE(111204), t166767, uint32_t(5)); }); });
(void)({ const Value t166768 = P14_73898; ({ const Value t166769[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_73899}; invoke(t166768, NM(82), SITE(111205), t166769, uint32_t(5)); }); });
if (less(m3_73896, Value(0.7), 1)) {
(void)({ const Value t166770 = P14_73898; ({ const Value t166771[] = {({ const Value t166772[] = {P14_73898, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2583, undefined, t166772, uint32_t(6)); }), ({ const Value t166773[] = {K_73891, Value(0.2)}; call(G.dark2_2545, undefined, t166773, uint32_t(2)); }), Value(0.8)}; invoke(t166770, NM(246), SITE(111206), t166771, uint32_t(3)); }); });
}
(void)({ const Value t166774 = P14_73898; ({ const Value t166775[] = {({ Arr* t166776 = array(4); t166776->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t166776->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t166776, ({ const Value t166777 = global(NM(154), SITE(111207)); ({ const Value t166778[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12048, "", 2, {}, 2))}; invoke(t166777, NM(100), SITE(111208), t166778, uint32_t(2)); }); })); spread(t166776, ({ const Value t166779 = global(NM(154), SITE(111209)); ({ const Value t166780[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w12049, "", 2, {}, 2))}; invoke(t166779, NM(100), SITE(111210), t166780, uint32_t(2)); }); })); Value{t166776}; }), st4_73899, Value(Jmax(1.1, (0.9 * num(m3_73896))))}; invoke(t166774, NM(246), SITE(111211), t166775, uint32_t(3)); }); });
(void)({ const Value t166781 = P14_73898; ({ const Value t166782[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_73899, Value(Jmax(1.1, (1.2 * num(m3_73896))))}; invoke(t166781, NM(246), SITE(111212), t166782, uint32_t(3)); }); });
(void)({ const Value t166783 = P14_73898; ({ const Value t166784[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_73900}; invoke(t166783, NM(245), SITE(111213), t166784, uint32_t(2)); }); });
(void)({ const Value t166785 = P14_73898; ({ const Value t166786[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_73901}; invoke(t166785, NM(245), SITE(111214), t166786, uint32_t(2)); }); });
(void)({ const Value t166787 = P14_73898; ({ const Value t166788[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_73901}; invoke(t166787, NM(245), SITE(111215), t166788, uint32_t(2)); }); });
for (Walk t166789(listed({Value((-2.6)), Value(11.9)})); t166789.next();) { Value x_73907 = t166789.now();
{
(void)({ const Value t166790 = P14_73898; ({ const Value t166791[] = {x_73907, Value(15.0), Value(3.9), Value(50.0), w_73901}; invoke(t166790, NM(82), SITE(111216), t166791, uint32_t(5)); }); });
(void)({ const Value t166792 = P14_73898; ({ const Value t166793[] = {listed({listed({x_73907, Value(65.0)}), listed({add(x_73907, Value(1.95)), Value(71.0)}), listed({add(x_73907, Value(3.9)), Value(65.0)})}), w_73901}; invoke(t166792, NM(245), SITE(111217), t166793, uint32_t(2)); }); });
(void)({ const Value t166794 = P14_73898; ({ const Value t166795[] = {x_73907, Value(40.0), Value(3.9), Value(1.4), ({ const Value t166796[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_73894, undefined, t166796, uint32_t(1)); }), Value(false)}; invoke(t166794, NM(82), SITE(111218), t166795, uint32_t(6)); }); });
}
}
(void)({ const Value t166797 = P14_73898; ({ const Value t166798[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t166799[] = {K_73891, Value(0.1)}; call(G.dark2_2545, undefined, t166799, uint32_t(2)); }), Value(false)}; invoke(t166797, NM(245), SITE(111219), t166798, uint32_t(3)); }); });
(void)({ const Value t166800 = P14_73898; ({ const Value t166801[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t166802[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_73894, undefined, t166802, uint32_t(1)); }), Value(false)}; invoke(t166800, NM(245), SITE(111220), t166801, uint32_t(3)); }); });
if (less(get(get(K_73891, NM(171), SITE(111221)), NM(203), SITE(111222)), Value(0.01), 1)) {
{
(void)({ const Value t166803[] = {K_73891, ({ const Value t166804 = P14_73898; ({ const Value t166805[] = {Value(5.0)}; invoke(t166804, NM(83), SITE(111223), t166805, uint32_t(1)); }); }), ({ const Value t166806 = P14_73898; ({ const Value t166807[] = {Value(50.0)}; invoke(t166806, NM(241), SITE(111224), t166807, uint32_t(1)); }); }), Value((56.0 * num(m3_73896))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_73891, NM(171), SITE(111225)), NM(203), SITE(111226)))))}; call(G.glow2_2242, undefined, t166803, uint32_t(6)); });
(void)({ const Value t166808[] = {K_73891, P14_73898, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166808, uint32_t(4)); });
}
}
return undefined;
}
// function 86832
Value w12191(const Call& c) { (void)c;     Value e_74493 = c[0]; 
return Value(less(get(e_74493, NM(203), SITE(112111)), Value(0.1), 1));
}
// species 87005
Value w12198(const Call& c) { (void)c;     Value r_74500 = c[0]; 
return (less(r_74500, Value(0.4), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : (less(r_74500, Value(0.64), 0) ? listed({TX(8403), Value(8.0), Value(15.0)}) : (less(r_74500, Value(0.84), 0) ? listed({TX(8401), Value(3.0), Value(5.0)}) : listed({TX(8399), Value(1.0), Value(2.0)}))));
}
// rest 87192
Value w12215(const Call& c) { (void)c;     Value q2_74556 = c[0]; Value i_74557 = c[1]; 
if (!truthy(get(q2_74556, NM(84), SITE(112180)))) {
return Value(1.0);
}
Value u_74558 = (less(get(q2_74556, NM(84), SITE(112182)), Value(0.0), 1) ? i_74557 : Value(((num(get(q2_74556, NM(1586), SITE(112181))) - 1.0) - num(i_74557))));
return ({ const Value t168380 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_74558); !t168380.none() ? t168380 : Value(1.0); });
}
// function 87464
Value w12232(const Call& c) { (void)c;     Value i_74611 = c[0]; 
return Value(equal(get(i_74611, NM(56), SITE(112268)), TX(52)));
}
// clock 88527
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75307 = c[0]; 
(void)({ const Value t169894 = E2_75307; ({ const Value t169895[] = {TX(8486), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t169894, NM(448), SITE(112947), t169895, uint32_t(5)); }); });
Value h4_75308 = get(get(E2_75307, NM(988), SITE(112948)), NM(102), SITE(112949)); double y_75309 = 13.2; double a2_75310 = ((M_PI / 2.0) - ({ double t169896 = (num(h4_75308) / 12.0); (t169896 * G.TAU46_2701); })); double b_75311 = ((M_PI / 2.0) - ({ double t169897 = Jmod(num(h4_75308), 1.0); (t169897 * G.TAU46_2701); })); double m3_75312 = ({ Value t169899 = get(get(E2_75307, NM(988), SITE(112950)), NM(181), SITE(112951)); (num(t169899) / num(({ Value t169898 = add(get(E2_75307, NM(108), SITE(112952)), Value(1.6)); add(t169898, get(get(E2_75307, NM(988), SITE(112953)), NM(285), SITE(112954))); }))); }); Value P14_75313 = ({ const Value t169900[] = {get(E2_75307, NM(988), SITE(112955)), ({ const Value t169901 = get(E2_75307, NM(988), SITE(112956)); ({ const Value t169902[] = {get(E2_75307, NM(83), SITE(112957)), add(get(E2_75307, NM(108), SITE(112958)), Value(1.6))}; invoke(t169901, NM(296), SITE(112959), t169902, uint32_t(2)); }); }), ({ const Value t169903 = get(E2_75307, NM(988), SITE(112960)); ({ const Value t169904[] = {add(({ const Value t169905 = get(E2_75307, NM(1154), SITE(112961)); ({ const Value t169906[] = {get(E2_75307, NM(83), SITE(112962))}; invoke(t169905, NM(364), SITE(112963), t169906, uint32_t(1)); }); }), Value(0.3)), add(get(E2_75307, NM(108), SITE(112964)), Value(1.6))}; invoke(t169903, NM(297), SITE(112965), t169904, uint32_t(2)); }); }), Value(m3_75312), TX(271)}; call(G.pen5_2241, undefined, t169900, uint32_t(5)); });
(void)({ const Value t169907 = P14_75313; ({ const Value t169908[] = {listed({listed({listed({Value(0.0), Value(y_75309)}), listed({Value((std::cos(a2_75310) * 0.55)), Value((y_75309 + (std::sin(a2_75310) * 0.55)))})})}), TX(8487), Value(Jmax(1.3, (0.1 * m3_75312)))}; invoke(t169907, NM(246), SITE(112966), t169908, uint32_t(3)); }); });
(void)({ const Value t169909 = P14_75313; ({ const Value t169910[] = {listed({listed({listed({Value(0.0), Value(y_75309)}), listed({Value((std::cos(b_75311) * 0.84)), Value((y_75309 + (std::sin(b_75311) * 0.84)))})})}), TX(8487), Value(Jmax(1.0, (0.06 * m3_75312)))}; invoke(t169909, NM(246), SITE(112967), t169910, uint32_t(3)); }); });
if (less(get(E2_75307, NM(923), SITE(112968)), Value(0.5), 1)) {
{
(void)({ const Value t169911 = E2_75307; ({ const Value t169912[] = {Value(1.0), Value(2.6), made(SHAPE(4), {TX(620), Value((-1.0))})}; invoke(t169911, NM(909), SITE(112969), t169912, uint32_t(3)); }); });
(void)({ const Value t169913 = E2_75307; ({ const Value t169914[] = {Value(2.0), Value(3.3), made(SHAPE(4), {TX(470), Value((-1.0))})}; invoke(t169913, NM(909), SITE(112970), t169914, uint32_t(3)); }); });
}
}
return undefined;
}
// still5 89619
Value w12441(const Call& c) { (void)c;     Value K_75545 = c[0]; Value Q2_75546 = c[1]; Value name_75547 = c[2]; Value f3_75548 = c[3]; Value X_75549 = c[4]; Value z_75550 = c[5]; Value i_75551 = c[6]; Value w_75552 = c[7]; Value h4_75553 = c[8]; 
double v_75554 = Jmod(std::fabs(num(i_75551)), 3.0);
(void)({ const Value t170424 = K_75545; ({ const Value t170425[] = {TX(2108), made(SHAPE(1868), {glue({TX(8509), name_75547, TX(488), Value(v_75554)}), w_75552, Value((-0.4)), h4_75553, X_75549, z_75550, add(({ const Value t170426 = Q2_75546; ({ const Value t170427[] = {X_75549}; invoke(t170426, NM(364), SITE(113351), t170427, uint32_t(1)); }); }), Value(0.3)), Value(function(w12442, "paint", 1, {f3_75548, z_75550, Value(v_75554), name_75547}, 2))})}; invoke(t170424, NM(1595), SITE(113352), t170425, uint32_t(2)); }); });
return undefined;
}
// seasonHue 94768
Value w12767(const Call& c) { Globals& G = *now_; (void)c;     Value K_77194 = c[0]; 
Value d_77195 = ({ const Value t174325[] = {K_77194}; call(G.dayOf2_2953, undefined, t174325, uint32_t(1)); }); Value r_77196 = ({ const Value t174326 = G.WHEN_2958; ({ const Value t174327[] = {d_77195}; invoke(t174326, NM(621), SITE(115523), t174327, uint32_t(1)); }); }); double b_77197 = ({ Value t174330 = ({ const Value t174328 = G.WHEN_2958; ({ const Value t174329[] = {d_77195}; invoke(t174328, NM(276), SITE(115524), t174329, uint32_t(1)); }); }); (num(t174330) * (1.0 - num(r_77196))); }); Value s2_77198 = ({ const Value t174331 = G.WHEN_2958; ({ const Value t174332[] = {Value((num(d_77195) - 5.0))}; invoke(t174331, NM(3057), SITE(115525), t174332, uint32_t(1)); }); });
return listed({({ const Value t174333[] = {({ const Value t174334[] = {({ const Value t174335[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_77196}; call(G.rgb7_2960, undefined, t174335, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_77197 * 0.85))}; call(G.rgb7_2960, undefined, t174334, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_77198) * 0.5))}; call(G.rgb7_2960, undefined, t174333, uint32_t(3)); }), ({ const Value t174336[] = {({ const Value t174337[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_77196}; call(G.rgb7_2960, undefined, t174337, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_77197 * 0.8))}; call(G.rgb7_2960, undefined, t174336, uint32_t(3)); })});
}
// r 94873
Value f12785(double e_77290, double k_77291, double n3_77292) { Globals& G = *now_; 
return ({ const Value t174497[] = {Value((777.0 + n3_77292)), Value(e_77290), Value(k_77291)}; call(G.hash_226, undefined, t174497, uint32_t(3)); });
}
// function 95517
Value w12809(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77408 = c.fn->held_()[0]; const Value P14_77409 = c.fn->held_()[1]; const Value G16_77412 = c.fn->held_()[2]; const double n3_77415 = num(c.fn->held_()[3]); const Value X_77413 = c.fn->held_()[4];   
return ({ const Value t174633[] = {K_77408, P14_77409, Value(0.0), Value((num(G16_77412) * 0.5)), Value(n3_77415), X_77413}; call(G.oldshop_3046, undefined, t174633, uint32_t(6)); });
}
// function 95518
Value w12811(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77408 = c.fn->held_()[0]; const Value P14_77409 = c.fn->held_()[1]; const Value G16_77412 = c.fn->held_()[2]; const double n3_77415 = num(c.fn->held_()[3]); const Value X_77413 = c.fn->held_()[4];   
return ({ const Value t174635[] = {K_77408, P14_77409, Value(0.0), Value((num(G16_77412) * 0.5)), Value(n3_77415), X_77413}; call(G.townhouse2_3050, undefined, t174635, uint32_t(6)); });
}
// localtrain 97120
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value K_77702 = c[0]; Value i_77703 = c[1]; Value T4_77704 = c[2]; 
const Value t175181 = K_77702; needObject(t175181); Value c2_77705 = get(t175181, NM(128), SITE(115954)); Value L3_77706 = get(t175181, NM(171), SITE(115955)); Value z_77707 = get(i_77703, NM(108), SITE(115956)); double A3_77708 = 900.0; double m3_77709 = ({ Value t175182 = get(K_77702, NM(181), SITE(115957)); (num(t175182) / num(add(z_77707, get(K_77702, NM(285), SITE(115958))))); }); Value f3_77711 = get(T4_77704, NM(240), SITE(115959)); double xa_77712 = ({ double t175187 = (num(get(i_77703, NM(77), SITE(115960))) - A3_77708); Jmax(t175187, (({ Value t175186 = get(K_77702, NM(77), SITE(115961)); (num(t175186) - (({ Value t175185 = ({ const Value t175183 = K_77702; ({ const Value t175184[] = {get(K_77702, NM(77), SITE(115962)), z_77707}; invoke(t175183, NM(296), SITE(115963), t175184, uint32_t(2)); }); }); (num(t175185) - num(get(get(K_77702, NM(82), SITE(115964)), NM(7), SITE(115965)))); }) / m3_77709)); }) - 12.0)); }); double xb_77713 = ({ Value t175192 = add(get(i_77703, NM(77), SITE(115966)), Value(A3_77708)); Jmin(num(t175192), num(add(({ Value t175191 = get(K_77702, NM(77), SITE(115967)); add(t175191, Value((({ Value t175190 = get(K_77702, NM(300), SITE(115968)); (num(t175190) - num(({ const Value t175188 = K_77702; ({ const Value t175189[] = {get(K_77702, NM(77), SITE(115969)), z_77707}; invoke(t175188, NM(296), SITE(115970), t175189, uint32_t(2)); }); }))); }) / m3_77709))); }), Value(12.0)))); });
double n3_77714 = 14.0;
if ((xb_77713 > xa_77712)) {
{
(void)({ const Value t175193 = c2_77705; invoke(t175193, NM(159), SITE(115971), nullptr, uint32_t(0)); });
{ double e_77720 = 0.0;
for (; (e_77720 <= n3_77714); (e_77720 = (e_77720 + 1.0))) {
(void)({ const Value t175195 = c2_77705; ({ const Value t175196[] = {f12860(({ const Value t175197[] = {Value(xa_77712), Value(xb_77713), Value((e_77720 / n3_77714))}; call(G.mix3_223, undefined, t175197, uint32_t(3)); }), K_77702, z_77707), f12859(({ const Value t175198[] = {Value(xa_77712), Value(xb_77713), Value((e_77720 / n3_77714))}; call(G.mix3_223, undefined, t175198, uint32_t(3)); }), K_77702, z_77707)}; invoke(t175195, NM(165), SITE(115972), t175196, uint32_t(2)); }); });
} }
{ double e_77721 = n3_77714;
for (; (e_77721 >= 0.0); (e_77721 = (e_77721 - 1.0))) {
(void)({ const Value t175200 = c2_77705; ({ const Value t175201[] = {f12860(({ const Value t175202[] = {Value(xa_77712), Value(xb_77713), Value((e_77721 / n3_77714))}; call(G.mix3_223, undefined, t175202, uint32_t(3)); }), K_77702, z_77707), add(f12859(({ const Value t175203[] = {Value(xa_77712), Value(xb_77713), Value((e_77721 / n3_77714))}; call(G.mix3_223, undefined, t175203, uint32_t(3)); }), K_77702, z_77707), Value((2.4 * m3_77709)))}; invoke(t175200, NM(165), SITE(115973), t175201, uint32_t(2)); }); });
} }
(void)({ const Value t175204 = c2_77705; invoke(t175204, NM(164), SITE(115974), nullptr, uint32_t(0)); });
(void)({ const Value t175206 = ({ const Value t175205[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_77711, undefined, t175205, uint32_t(1)); }); set(c2_77705, NM(25), t175206, SITE(115975)); t175206; });
(void)({ const Value t175207 = c2_77705; invoke(t175207, NM(161), SITE(115976), nullptr, uint32_t(0)); });
(void)({ const Value t175208 = c2_77705; invoke(t175208, NM(159), SITE(115977), nullptr, uint32_t(0)); });
{ double e_77722 = 0.0;
for (; (e_77722 <= n3_77714); (e_77722 = (e_77722 + 1.0))) {
(void)({ const Value t175210 = c2_77705; ({ const Value t175211[] = {f12860(({ const Value t175212[] = {Value(xa_77712), Value(xb_77713), Value((e_77722 / n3_77714))}; call(G.mix3_223, undefined, t175212, uint32_t(3)); }), K_77702, z_77707), Value((num(f12859(({ const Value t175213[] = {Value(xa_77712), Value(xb_77713), Value((e_77722 / n3_77714))}; call(G.mix3_223, undefined, t175213, uint32_t(3)); }), K_77702, z_77707)) - 1.0))}; invoke(t175210, NM(165), SITE(115978), t175211, uint32_t(2)); }); });
} }
(void)({ const Value t175215 = ({ const Value t175214[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_77711, undefined, t175214, uint32_t(1)); }); set(c2_77705, NM(158), t175215, SITE(115979)); t175215; });
(void)({ const double t175216 = Jmax(1.2, (0.3 * m3_77709)); set(c2_77705, NM(162), Value(t175216), SITE(115980)); t175216; });
(void)({ const Value t175217 = c2_77705; invoke(t175217, NM(163), SITE(115981), nullptr, uint32_t(0)); });
Value t_77718 = f63(i_77703, get(K_77702, NM(123), SITE(115982))); Value col_77719 = ({ Value t175219 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t175219, ({ const Value t175218[] = {get(i_77703, NM(106), SITE(115983)), Value(4.0)}; call(G.mod2_3019, undefined, t175218, uint32_t(2)); })); });
if (truthy(t_77718)) {
{ double e_77723 = 0.0;
for (; ({ double t175221 = e_77723; less(Value(t175221), get(t_77718, NM(115), SITE(115984)), 0); }); (e_77723 = (e_77723 + 1.0))) {
{
double X_77724 = ({ Value t175224 = get(t_77718, NM(7), SITE(115985)); (num(t175224) - ({ Value t175223 = get(t_77718, NM(114), SITE(115986)); (num(t175223) * (10.0 + ({ double t175222 = e_77723; (t175222 * num(get(t_77718, NM(169), SITE(115987)))); }))); })); });
if (((((X_77724 < (num(get(i_77703, NM(77), SITE(115988))) - A3_77708)) || less(Value(X_77724), add(get(i_77703, NM(77), SITE(115989)), Value(A3_77708)), 1)) || (X_77724 < (xa_77712 - 10.0))) || (X_77724 > (xb_77713 + 10.0)))) {
continue;
}
(void)({ const Value t175225 = c2_77705; invoke(t175225, NM(31), SITE(115990), nullptr, uint32_t(0)); });
(void)({ const Value t175226 = c2_77705; ({ const Value t175227[] = {f12860(Value(X_77724), K_77702, z_77707), Value((num(f12859(Value(X_77724), K_77702, z_77707)) - 1.5))}; invoke(t175226, NM(180), SITE(115991), t175227, uint32_t(2)); }); });
(void)({ const Value t175228 = c2_77705; ({ const Value t175229[] = {Value((-std::atan((({ Value t175234 = ({ const Value t175230 = get(K_77702, NM(78), SITE(115992)); ({ const Value t175231[] = {Value((X_77724 + 6.0)), z_77707}; invoke(t175230, NM(53), SITE(115993), t175231, uint32_t(2)); }); }); (num(t175234) - num(({ const Value t175232 = get(K_77702, NM(78), SITE(115994)); ({ const Value t175233[] = {Value((X_77724 - 6.0)), z_77707}; invoke(t175232, NM(53), SITE(115995), t175233, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t175228, NM(556), SITE(115996), t175229, uint32_t(1)); }); });
Value P14_77725 = ({ const Value t175235[] = {K_77702, Value(0.0), Value(0.0), Value(m3_77709), get(T4_77704, NM(48), SITE(115997))}; call(G.pen6_2956, undefined, t175235, uint32_t(5)); });
(void)({ const Value t175236 = P14_77725; ({ const Value t175237[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t175238[] = {col_77719}; call(f3_77711, undefined, t175238, uint32_t(1)); })}; invoke(t175236, NM(82), SITE(115998), t175237, uint32_t(5)); }); });
(void)({ const Value t175239 = P14_77725; ({ const Value t175240[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t175241[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_77711, undefined, t175241, uint32_t(1)); }), Value(false)}; invoke(t175239, NM(82), SITE(115999), t175240, uint32_t(6)); }); });
(void)({ const Value t175242 = P14_77725; ({ const Value t175243[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t175244[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_77711, undefined, t175244, uint32_t(1)); })}; invoke(t175242, NM(82), SITE(116000), t175243, uint32_t(5)); }); });
{ double q2_77726 = 0.0;
for (; (q2_77726 < 7.0); (q2_77726 = (q2_77726 + 1.0))) {
(void)({ const Value t175246 = P14_77725; ({ const Value t175247[] = {Value(((-7.0) + (q2_77726 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t175248 = K_77702; ({ const Value t175249[] = {({ const Value t175250 = K_77702; ({ const Value t175251[] = {({ const Value t175252 = L3_77706; ({ const Value t175253[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t175252, NM(267), SITE(116001), t175253, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t175254[] = {K_77702}; call(G.eve3_2965, undefined, t175254, uint32_t(1)); })}; invoke(t175250, NM(234), SITE(116002), t175251, uint32_t(3)); }); })}; invoke(t175248, NM(233), SITE(116003), t175249, uint32_t(1)); }); }), Value(false)}; invoke(t175246, NM(82), SITE(116004), t175247, uint32_t(6)); }); });
} }
for (Walk t175255(listed({Value((-9.0)), Value(7.8)})); t175255.next();) { Value q2_77727 = t175255.now();
(void)({ const Value t175256 = P14_77725; ({ const Value t175257[] = {q2_77727, Value(1.1), Value(1.2), Value(2.2), ({ const Value t175258[] = {({ const Value t175259 = K_77702; ({ const Value t175260[] = {col_77719, G.WHITE23_2945, Value(0.25)}; invoke(t175259, NM(234), SITE(116005), t175260, uint32_t(3)); }); })}; call(f3_77711, undefined, t175258, uint32_t(1)); })}; invoke(t175256, NM(82), SITE(116006), t175257, uint32_t(5)); }); });
}
(void)({ const Value t175261 = P14_77725; ({ const Value t175262[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t175263[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_77711, undefined, t175263, uint32_t(1)); })}; invoke(t175261, NM(82), SITE(116007), t175262, uint32_t(5)); }); });
(void)({ const Value t175264 = P14_77725; ({ const Value t175265[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t175266[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_77711, undefined, t175266, uint32_t(1)); })}; invoke(t175264, NM(82), SITE(116008), t175265, uint32_t(5)); }); });
if ((e_77723 == 0.0)) {
(void)({ const Value t175267[] = {K_77702, ({ const Value t175268 = P14_77725; ({ const Value t175269[] = {Value((num(get(t_77718, NM(114), SITE(116009))) * 9.6))}; invoke(t175268, NM(83), SITE(116010), t175269, uint32_t(1)); }); }), ({ const Value t175270 = P14_77725; ({ const Value t175271[] = {Value(1.6)}; invoke(t175270, NM(241), SITE(116011), t175271, uint32_t(1)); }); }), Value((3.0 * m3_77709)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t175272[] = {K_77702}; call(G.eve3_2965, undefined, t175272, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t175267, uint32_t(6)); });
}
(void)({ const Value t175273 = c2_77705; invoke(t175273, NM(38), SITE(116012), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t175274(listed({Value((-1.0)), Value(1.0)})); t175274.next();) { Value e_77728 = t175274.now();
{
Value X_77729 = ({ Value t175275 = get(i_77703, NM(77), SITE(116013)); add(t175275, Value((num(e_77728) * A3_77708))); }); Value x_77730 = f12860(X_77729, K_77702, z_77707);
if ((less(x_77730, Value((num(get(get(K_77702, NM(82), SITE(116014)), NM(7), SITE(116015))) - (60.0 * m3_77709))), 0) || less(x_77730, add(get(K_77702, NM(300), SITE(116016)), Value((60.0 * m3_77709))), 1))) {
continue;
}
Value P14_77731 = ({ const Value t175276[] = {K_77702, x_77730, add(f12859(X_77729, K_77702, z_77707), Value((2.0 * m3_77709))), Value(m3_77709), get(T4_77704, NM(48), SITE(116017))}; call(G.pen6_2956, undefined, t175276, uint32_t(5)); });
{ double k_77732 = 0.0;
for (; (k_77732 < 14.0); (k_77732 = (k_77732 + 1.0))) {
(void)({ const Value t175278[] = {K_77702, P14_77731, Value(((-26.0) + (k_77732 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t175279 = T4_77704; ({ const Value t175280[] = {Value((70.0 + k_77732))}; invoke(t175279, NM(126), SITE(116018), t175280, uint32_t(1)); }); }))))), ({ Value t175281 = listed({TX(2330), TX(8547), TX(8548)}); element(t175281, Jmod(k_77732, 3.0)); }), ({ const Value t175282[] = {({ Value t175283 = get(i_77703, NM(106), SITE(116019)); add(t175283, Value(k_77732)); }), Value(6.0)}; call(G.mod2_3019, undefined, t175282, uint32_t(2)); })}; call(G.grow2_3006, undefined, t175278, uint32_t(6)); });
} }
}
}
return undefined;
}
// flowerfield 97480
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value K_77976 = c[0]; Value i_77977 = c[1]; Value T4_77978 = c[2]; 
Value P14_77979 = ({ const Value t176005[] = {K_77976, T4_77978}; call(G.at6_3072, undefined, t176005, uint32_t(2)); }); const Value t176006 = K_77976; needObject(t176006); Value c2_77980 = get(t176006, NM(128), SITE(116366)); Value L3_77981 = get(t176006, NM(171), SITE(116367)); Value d_77982 = ({ const Value t176007[] = {K_77976}; call(G.dayOf2_2953, undefined, t176007, uint32_t(1)); }); Value s2_77983 = get(i_77977, NM(106), SITE(116368)); Value now4_77984 = ({ const Value t176008 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8588)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8589)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8590)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8591)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8592)})}); ({ const Value t176009[] = {Value(function(w12892, "", 1, {d_77982}, 2))}; invoke(t176008, NM(355), SITE(116369), t176009, uint32_t(1)); }); }); double W8_77985 = 27.0;
(void)({ const Value t176010 = P14_77979; ({ const Value t176011[] = {listed({listed({Value((-W8_77985)), Value(0.0)}), listed({Value(((-W8_77985) + 4.0)), Value(3.0)}), listed({Value((W8_77985 - 4.0)), Value(3.0)}), listed({Value(W8_77985), Value(0.0)}), listed({Value((W8_77985 + 2.0)), Value((-1.0))}), listed({Value(((-W8_77985) - 2.0)), Value((-1.0))})}), ({ const Value t176012 = K_77976; ({ const Value t176013[] = {({ const Value t176014 = K_77976; ({ const Value t176015[] = {({ const Value t176016 = K_77976; ({ const Value t176017[] = {({ const Value t176018 = L3_77981; ({ const Value t176019[] = {(truthy(now4_77984) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t176018, NM(267), SITE(116370), t176019, uint32_t(1)); }); })}; invoke(t176016, NM(281), SITE(116371), t176017, uint32_t(1)); }); }), get(L3_77981, NM(78), SITE(116372)), Value(0.1)}; invoke(t176014, NM(234), SITE(116373), t176015, uint32_t(3)); }); })}; invoke(t176012, NM(233), SITE(116374), t176013, uint32_t(1)); }); }), Value(false)}; invoke(t176010, NM(245), SITE(116375), t176011, uint32_t(3)); }); });
if (truthy(now4_77984)) {
{
Value q2_77987 = element(now4_77984, 2.0); double a2_77988 = ({ Value t176022 = ({ const Value t176020[] = {d_77982, element(now4_77984, 0.0), add(element(now4_77984, 0.0), Value(9.0))}; call(G.ease_225, undefined, t176020, uint32_t(3)); }); Jmin(Jmin(1.0, num(t176022)), (1.0 - num(({ const Value t176021[] = {d_77982, Value((num(element(now4_77984, 1.0)) - 8.0)), element(now4_77984, 1.0)}; call(G.ease_225, undefined, t176021, uint32_t(3)); })))); });
{ double y_77989 = 0.0;
for (; (y_77989 < 7.0); (y_77989 = (y_77989 + 1.0))) {
{
(void)({ const Value t176024 = c2_77980; invoke(t176024, NM(159), SITE(116376), nullptr, uint32_t(0)); });
{ double e_77990 = 0.0;
for (; (e_77990 < 90.0); (e_77990 = (e_77990 + 1.0))) {
{
double x_77991 = ({ double t176029 = ((-W8_77985) + (({ double t176028 = ((W8_77985 * 2.0) - (y_77989 * 1.1)); (t176028 * num(({ double t176027 = e_77990; add(Value(t176027), ({ const Value t176026[] = {s2_77983, Value(e_77990), Value(y_77989)}; call(G.hash_226, undefined, t176026, uint32_t(3)); })); }))); }) / 90.0)); (t176029 + (y_77989 * 0.55)); }); double yy_77992 = ({ double t176031 = ((-0.9) + (y_77989 * 0.62)); (t176031 + (0.2 * num(({ const Value t176030[] = {s2_77983, Value(e_77990), Value((y_77989 + 9.0))}; call(G.hash_226, undefined, t176030, uint32_t(3)); })))); }); double R3_77993 = Jmax(1.0, ({ double t176032 = (0.26 - (0.018 * y_77989)); (t176032 * num(get(P14_77979, NM(235), SITE(116377)))); }));
(void)({ const Value t176033 = c2_77980; ({ const Value t176034[] = {add(({ const Value t176035 = P14_77979; ({ const Value t176036[] = {Value(x_77991)}; invoke(t176035, NM(83), SITE(116378), t176036, uint32_t(1)); }); }), Value(R3_77993)), ({ const Value t176037 = P14_77979; ({ const Value t176038[] = {Value(yy_77992)}; invoke(t176037, NM(241), SITE(116379), t176038, uint32_t(1)); }); })}; invoke(t176033, NM(166), SITE(116380), t176034, uint32_t(2)); }); });
(void)({ const Value t176039 = c2_77980; ({ const Value t176040[] = {({ const Value t176041 = P14_77979; ({ const Value t176042[] = {Value(x_77991)}; invoke(t176041, NM(83), SITE(116381), t176042, uint32_t(1)); }); }), ({ const Value t176043 = P14_77979; ({ const Value t176044[] = {Value(yy_77992)}; invoke(t176043, NM(241), SITE(116382), t176044, uint32_t(1)); }); }), Value(R3_77993), Value(0.0), Value(G.TAU53_2944)}; invoke(t176039, NM(175), SITE(116383), t176040, uint32_t(5)); }); });
}
} }
(void)({ const Value t176053 = ({ const Value t176045 = K_77976; ({ const Value t176046[] = {({ const Value t176047 = K_77976; ({ const Value t176048[] = {({ const Value t176049 = L3_77981; ({ const Value t176050[] = {({ const Value t176051 = K_77976; ({ const Value t176052[] = {q2_77987, (truthy(double(i32(y_77989) & i32(1.0))) ? G.BLACK20_2948 : G.WHITE23_2945), Value(0.08)}; invoke(t176051, NM(234), SITE(116384), t176052, uint32_t(3)); }); })}; invoke(t176049, NM(267), SITE(116385), t176050, uint32_t(1)); }); }), get(L3_77981, NM(78), SITE(116386)), Value(0.12)}; invoke(t176047, NM(234), SITE(116387), t176048, uint32_t(3)); }); }), Value(a2_77988)}; invoke(t176045, NM(233), SITE(116388), t176046, uint32_t(2)); }); }); set(c2_77980, NM(25), t176053, SITE(116389)); t176053; });
(void)({ const Value t176054 = c2_77980; invoke(t176054, NM(161), SITE(116390), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t176055 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3595(K_77976, P14_77979, (W8_77985 - 1.0), 2.8, t176055, element(now4_77984, 3.0), undefined); });
}
}
if (truthy(({ const Value t176056 = now4_77984; !truthy(t176056) ? t176056 : Value(less(get(L3_77981, NM(263), SITE(116391)), Value(0.4), 1)); }))) {
(void)({ const Value t176057[] = {K_77976, get(i_77977, NM(77), SITE(116392)), Value((num(get(i_77977, NM(108), SITE(116393))) - 1.0)), Value(4.0), s2_77983, Value(30.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3074, undefined, t176057, uint32_t(7)); });
}
return undefined;
}
// fishmarket 97591
Value w12901(const Call& c) { Globals& G = *now_; (void)c;     Value K_78056 = c[0]; Value i_78057 = c[1]; Value T4_78058 = c[2]; 
Value P14_78059 = ({ const Value t176281[] = {K_78056, T4_78058}; call(G.at6_3072, undefined, t176281, uint32_t(2)); }); Value f3_78060 = ({ const Value t176282[] = {K_78056}; call(G.near6_2238, undefined, t176282, uint32_t(1)); }); Value s2_78061 = get(i_78057, NM(106), SITE(116530)); Value t_78062 = ({ const Value t176283[] = {K_78056}; call(G.hourOf_2954, undefined, t176283, uint32_t(1)); });
(void)({ const Value t176284 = P14_78059; ({ const Value t176285[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t176286[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_78060, undefined, t176286, uint32_t(1)); })}; invoke(t176284, NM(82), SITE(116531), t176285, uint32_t(5)); }); });
(void)({ const Value t176287 = P14_78059; ({ const Value t176288[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t176289 = K_78056; ({ const Value t176290[] = {({ const Value t176291 = K_78056; ({ const Value t176292[] = {({ const Value t176293 = get(K_78056, NM(171), SITE(116532)); ({ const Value t176294[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t176293, NM(267), SITE(116533), t176294, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t176295[] = {K_78056}; call(G.eve3_2965, undefined, t176295, uint32_t(1)); }))))}; invoke(t176291, NM(234), SITE(116534), t176292, uint32_t(3)); }); })}; invoke(t176289, NM(233), SITE(116535), t176290, uint32_t(1)); }); })}; invoke(t176287, NM(82), SITE(116536), t176288, uint32_t(5)); }); });
(void)({ const Value t176296 = P14_78059; ({ const Value t176297[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t176298[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_78060, undefined, t176298, uint32_t(1)); })}; invoke(t176296, NM(245), SITE(116537), t176297, uint32_t(2)); }); });
(void)({ const Value t176299 = P14_78059; ({ const Value t176300[] = {TX(8598), Value(0.0), Value(4.25), Value(1.05), ({ const Value t176301[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_78060, undefined, t176301, uint32_t(1)); })}; invoke(t176299, NM(37), SITE(116538), t176300, uint32_t(5)); }); });
{ double e_78063 = 0.0;
for (; (e_78063 < 14.0); (e_78063 = (e_78063 + 1.0))) {
{
double a2_78064 = ((-13.0) + (e_78063 * 1.9));
(void)({ const Value t176303 = P14_78059; ({ const Value t176304[] = {Value(a2_78064), Value(0.0), Value(1.5), Value(0.5), ({ const Value t176305[] = {({ Value t176306 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t176306, double(i32(e_78063) & i32(1.0))); })}; call(f3_78060, undefined, t176305, uint32_t(1)); })}; invoke(t176303, NM(82), SITE(116539), t176304, uint32_t(5)); }); });
(void)({ const Value t176307 = P14_78059; ({ const Value t176308[] = {listed({listed({listed({Value((a2_78064 + 0.2)), Value(0.55)}), listed({Value((a2_78064 + 1.2)), Value(0.6)})})}), ({ const Value t176309[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_78060, undefined, t176309, uint32_t(1)); }), Value(1.6)}; invoke(t176307, NM(246), SITE(116540), t176308, uint32_t(3)); }); });
}
} }
if ((less(t_78062, Value(3.0), 1) && less(t_78062, Value(13.0), 0))) {
(void)({ const Value t176310[] = {K_78056, get(i_78057, NM(77), SITE(116541)), Value((num(get(i_78057, NM(108), SITE(116542))) - 0.6)), Value(5.0), s2_78061, Value(22.0), made(SHAPE(1913), {Value(1.0), TX(8599), TX(8061)})}; call(G.crowd_3074, undefined, t176310, uint32_t(7)); });
}
(void)({ const Value t176311[] = {K_78056, add(get(i_78057, NM(77), SITE(116543)), Value(19.0)), Value((num(get(i_78057, NM(108), SITE(116544))) - 2.0)), TX(2346), Value((-1.0)), s2_78061}; call(G.park3_3075, undefined, t176311, uint32_t(6)); });
{ double e_78065 = 0.0;
for (; (e_78065 < 4.0); (e_78065 = (e_78065 + 1.0))) {
(void)G.goes_3076;
} }
(void)({ const Value t176313[] = {K_78056, P14_78059, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8600), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(528), {Value(0.8)})}; call(G.plate3_2971, undefined, t176313, uint32_t(9)); });
return undefined;
}
// band2 97997
Value w12939(const Call& c) { (void)c;     Value K_78336 = c[0]; Value a2_78337 = c[1]; Value b_78338 = c[2]; Value z_78339 = c[3]; Value h0_78340 = c[4]; Value h1_78341 = c[5]; Value col_78342 = c[6]; 
const Value t177103 = K_78336; needObject(t177103); Value c2_78343 = get(t177103, NM(128), SITE(116939)); Value PX_78344 = get(t177103, NM(296), SITE(116940)); Value PY_78345 = get(t177103, NM(297), SITE(116941)); Value world_78346 = get(t177103, NM(119), SITE(116942));
(void)({ const Value t177104 = c2_78343; invoke(t177104, NM(159), SITE(116943), nullptr, uint32_t(0)); });
{ Value X_78347 = a2_78337;
for (; less(X_78347, b_78338, 2); (void)(X_78347 = add(X_78347, Value(10.0)))) {
(void)({ const Value t177106 = c2_78343; ({ const Value t177107[] = {({ const Value t177108[] = {X_78347, z_78339}; call(PX_78344, undefined, t177108, uint32_t(2)); }), ({ const Value t177109[] = {add(({ const Value t177110 = world_78346; ({ const Value t177111[] = {X_78347}; invoke(t177110, NM(40), SITE(116944), t177111, uint32_t(1)); }); }), h1_78341), z_78339}; call(PY_78345, undefined, t177109, uint32_t(2)); })}; invoke(t177106, NM(165), SITE(116945), t177107, uint32_t(2)); }); });
} }
(void)({ const Value t177112 = c2_78343; ({ const Value t177113[] = {({ const Value t177114[] = {b_78338, z_78339}; call(PX_78344, undefined, t177114, uint32_t(2)); }), ({ const Value t177115[] = {add(({ const Value t177116 = world_78346; ({ const Value t177117[] = {b_78338}; invoke(t177116, NM(40), SITE(116946), t177117, uint32_t(1)); }); }), h1_78341), z_78339}; call(PY_78345, undefined, t177115, uint32_t(2)); })}; invoke(t177112, NM(165), SITE(116947), t177113, uint32_t(2)); }); });
{ Value X_78348 = b_78338;
for (; less(X_78348, a2_78337, 3); (void)(X_78348 = Value((num(X_78348) - 10.0)))) {
(void)({ const Value t177119 = c2_78343; ({ const Value t177120[] = {({ const Value t177121[] = {X_78348, z_78339}; call(PX_78344, undefined, t177121, uint32_t(2)); }), ({ const Value t177122[] = {add(({ const Value t177123 = world_78346; ({ const Value t177124[] = {X_78348}; invoke(t177123, NM(40), SITE(116948), t177124, uint32_t(1)); }); }), h0_78340), z_78339}; call(PY_78345, undefined, t177122, uint32_t(2)); })}; invoke(t177119, NM(165), SITE(116949), t177120, uint32_t(2)); }); });
} }
(void)({ const Value t177125 = c2_78343; ({ const Value t177126[] = {({ const Value t177127[] = {a2_78337, z_78339}; call(PX_78344, undefined, t177127, uint32_t(2)); }), ({ const Value t177128[] = {add(({ const Value t177129 = world_78346; ({ const Value t177130[] = {a2_78337}; invoke(t177129, NM(40), SITE(116950), t177130, uint32_t(1)); }); }), h0_78340), z_78339}; call(PY_78345, undefined, t177128, uint32_t(2)); })}; invoke(t177125, NM(165), SITE(116951), t177126, uint32_t(2)); }); });
(void)({ const Value t177131 = c2_78343; invoke(t177131, NM(164), SITE(116952), nullptr, uint32_t(0)); });
(void)({ const Value t177132 = col_78342; set(c2_78343, NM(25), t177132, SITE(116953)); t177132; });
(void)({ const Value t177133 = c2_78343; invoke(t177133, NM(161), SITE(116954), nullptr, uint32_t(0)); });
return undefined;
}
// function 98822
Value w13027(const Call& c) { (void)c;   const Value K_78877 = c.fn->held_()[0]; const Value q2_78878 = c.fn->held_()[1];  Value X_78880 = c[0]; Value d_78881 = c[1]; Value u_78882 = c[2]; 
return ({ const Value t178675 = K_78877; ({ const Value t178676[] = {X_78880, get(q2_78878, NM(108), SITE(117849)), ({ Obj* t178677 = object(6); copyInto(t178677, ({ const Value t178678 = K_78877; ({ const Value t178679[] = {get(q2_78878, NM(110), SITE(117850))}; invoke(t178678, NM(353), SITE(117851), t178679, uint32_t(1)); }); })); t178677->put(NM(336), Value(1.0)); t178677->put(NM(131), TX(7374)); t178677->put(NM(130), ({ Value t178680 = listed({TX(8676), TX(8677), TX(8678)}); element(t178680, double(i32(Jmod(num(get(q2_78878, NM(110), SITE(117852))), 3.0)) | i32(0.0))); })); t178677->put(NM(114), d_78881); t178677->put(NM(111), Value(((num(u_78882) / 1.1) * M_PI))); Value{t178677}; })}; invoke(t178675, NM(125), SITE(117853), t178676, uint32_t(3)); }); });
}
// function 99398
Value w13088(const Call& c) { (void)c;   const Value P14_79250 = c.fn->held_()[0]; const Value K_79245 = c.fn->held_()[1]; const Value T4_79248 = c.fn->held_()[2];  const Value t179723 = listOf(c[0]); Value t_79256 = element(t179723, 0.0); Value p_79257 = element(t179723, 1.0); Value q2_79258 = element(t179723, 2.0); Value e_79259 = c[1]; 
double y_79260 = (4.9 - (num(e_79259) * 1.14));
(void)({ const Value t179724 = P14_79250; ({ const Value t179725[] = {Value((-1.7)), Value(y_79260), Value(3.4), Value(1.06), f13086(listed({Value(24.0), Value(26.0), Value(30.0)}), K_79245, T4_79248)}; invoke(t179724, NM(82), SITE(118427), t179725, uint32_t(5)); }); });
(void)({ const Value t179726 = P14_79250; ({ const Value t179727[] = {t_79256, Value((-1.55)), Value((y_79260 + 0.34)), Value(0.32), ({ const Value t179728 = K_79245; ({ const Value t179729[] = {q2_79258, Value(1.0)}; invoke(t179728, NM(233), SITE(118428), t179729, uint32_t(2)); }); }), TX(12)}; invoke(t179726, NM(37), SITE(118429), t179727, uint32_t(6)); }); });
(void)({ const Value t179730 = P14_79250; ({ const Value t179731[] = {f13087(p_79257), Value(1.55), Value((y_79260 + 0.18)), Value(0.78), ({ const Value t179732 = K_79245; ({ const Value t179733[] = {listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.98)}; invoke(t179732, NM(233), SITE(118430), t179733, uint32_t(2)); }); }), TX(9)}; invoke(t179730, NM(37), SITE(118431), t179731, uint32_t(6)); }); });
return undefined;
}
// function 99646
Value w13114(const Call& c) { (void)c;     Value i_79334 = c[0]; 
return get(i_79334, NM(77), SITE(118462));
}
// spot 100450
Value w13154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79472 = c[0]; Value o_79473 = c[1]; Value t180037 = c[2]; if (t180037.undef()) t180037 = Value(0.0); Value u_79474 = t180037; Value H6_79475 = c[3]; 
Value p_79476 = ({ const Value t180038 = self; ({ const Value t180039[] = {s2_79472, G.P11_3192}; invoke(t180038, NM(53), SITE(118584), t180039, uint32_t(2)); }); });
return listed({({ Value t180040 = get(p_79476, NM(7), SITE(118585)); add(t180040, Value((std::cos(num(get(p_79476, NM(95), SITE(118586)))) * num(o_79473)))); }), add(({ const Value t180041 = H6_79475; !t180041.none() ? t180041 : get(p_79476, NM(8), SITE(118587)); }), u_79474), ({ Value t180042 = get(p_79476, NM(108), SITE(118588)); add(t180042, Value((std::sin(num(get(p_79476, NM(95), SITE(118589)))) * num(o_79473)))); })});
}
// paint 100540
Value w13168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_79520 = c[0]; Value draw4_79521 = c[1]; 
(void)({ const Value t180109 = ({ const Value t180108 = get(at14_79520, NM(332), SITE(118653)); truthy(t180108) ? t180108 : Value(0.0); }); set(self, NM(847), t180109, SITE(118654)); t180109; });
{ Finally fin_180110([&] {
(void)({ const double t180111 = 0.0; set(self, NM(847), Value(t180111), SITE(118655)); t180111; });
});
{
return ({ const Value t180112 = self; ({ const Value t180113[] = {at14_79520, draw4_79521}; invoke(t180112, NM(3084), SITE(118656), t180113, uint32_t(2)); }); });
}
}
}
// place9 101578
Value f13252(double X_79939, Value h4_79930, Value l_79929, double end_79935, Value T4_79924, Value o_79934, Value E2_79925) { Globals& G = *now_; 
double k_79940 = std::floor((X_79939 / 100.0)); Value H6_79941 = ({ const Value t180778 = h4_79930; ({ const Value t180779[] = {Value(k_79940)}; invoke(t180778, NM(176), SITE(119201), t180779, uint32_t(1)); }); });
if ((!truthy(H6_79941) || (std::fabs((X_79939 - num(get(l_79929, NM(77), SITE(119202))))) > end_79935))) {
return null;
}
double u_79942 = ((X_79939 - (k_79940 * 100.0)) / G.PACE2_3242); double i_79943 = Jmin((num(lengthOf(H6_79941, SITE(119203))) - 2.0), std::floor(u_79942)); Value p_79944 = ({ const Value t180780 = T4_79924; ({ const Value t180781[] = {Value(X_79939), Value(object())}; invoke(t180780, NM(53), SITE(119204), t180781, uint32_t(2)); }); }); Value b_79945 = ({ const Value t180782[] = {({ Obj* t180783 = object(2); copyInto(t180783, p_79944); copyInto(t180783, ({ const Value t180784 = T4_79924; ({ const Value t180785[] = {Value(X_79939), Value(object())}; invoke(t180784, NM(981), SITE(119205), t180785, uint32_t(2)); }); })); Value{t180783}; }), o_79934}; call(G.bow2_3193, undefined, t180782, uint32_t(2)); });
return listed({Value(({ Value t180787 = ({ Value t180786 = get(p_79944, NM(7), SITE(119206)); add(t180786, Value((std::cos(num(get(p_79944, NM(95), SITE(119207)))) * num(b_79945)))); }); (num(t180787) - num(element(E2_79925, 0.0))); })), Value(({ Value t180789 = add(({ const Value t180788[] = {element(H6_79941, i_79943), element(H6_79941, (i_79943 + 1.0)), Value((u_79942 - i_79943))}; call(G.mix3_223, undefined, t180788, uint32_t(3)); }), Value(0.16)); (num(t180789) - num(element(E2_79925, 1.0))); })), Value(({ Value t180791 = ({ Value t180790 = get(p_79944, NM(108), SITE(119208)); add(t180790, Value((std::sin(num(get(p_79944, NM(95), SITE(119209)))) * num(b_79945)))); }); (num(t180791) - num(element(E2_79925, 2.0))); }))});
}
// bar 102830
Value w13302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80201 = c[0]; Value y02_80202 = c[1]; Value d0_80203 = c[2]; Value X12_80204 = c[3]; Value y12_80205 = c[4]; Value d1_80206 = c[5]; Value w_80207 = c[6]; Value c2_80208 = c[7]; Value k_80209 = c[8]; 
(void)({ const Value t181046 = self; ({ const Value t181047[] = {listed({listed({X02_80201, y02_80202, d0_80203}), listed({X12_80204, y12_80205, d1_80206}), listed({X12_80204, add(y12_80205, w_80207), d1_80206}), listed({X02_80201, add(y02_80202, w_80207), d0_80203})}), c2_80208, k_80209}; invoke(t181046, NM(644), SITE(119352), t181047, uint32_t(3)); }); });
return undefined;
}
// box 105183
Value w13473(const Call& c) { (void)c;   const Value L3_81291 = c.fn->held_()[0]; const Value a2_81294 = c.fn->held_()[1]; const Value sc_81290 = c.fn->held_()[2]; const Value out10_81293 = c.fn->held_()[3]; const Value at14_81292 = c.fn->held_()[4];  Value s0_81316 = c[0]; Value s1_81317 = c[1]; Value o0_81318 = c[2]; Value o1_81319 = c[3]; Value y02_81320 = c[4]; Value y12_81321 = c[5]; Value c2_81322 = c[6]; Value t183853 = c[7]; if (t183853.undef()) t183853 = Value(3.0); Value k_81323 = t183853; 
(void)({ const Value t183854 = L3_81291; ({ const Value t183855[] = {f13469(s0_81316, o0_81318, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o1_81319, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o1_81319, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o0_81318, y12_81321, sc_81290, out10_81293, at14_81292), f13471(c2_81322, 0.86, k_81323), k_81323}; invoke(t183854, NM(1626), SITE(120757), t183855, uint32_t(6)); }); });
(void)({ const Value t183856 = L3_81291; ({ const Value t183857[] = {f13469(s1_81317, o1_81319, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o0_81318, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o0_81318, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o1_81319, y12_81321, sc_81290, out10_81293, at14_81292), f13471(c2_81322, 0.7, k_81323), k_81323}; invoke(t183856, NM(1626), SITE(120758), t183857, uint32_t(6)); }); });
(void)({ const Value t183858 = L3_81291; ({ const Value t183859[] = {f13469(s1_81317, o0_81318, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o0_81318, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o0_81318, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o0_81318, y12_81321, sc_81290, out10_81293, at14_81292), f13471(c2_81322, 0.76, k_81323), k_81323}; invoke(t183858, NM(1626), SITE(120759), t183859, uint32_t(6)); }); });
if (less(y12_81321, Value(0.5), 1)) {
(void)({ const Value t183860 = L3_81291; ({ const Value t183861[] = {f13469(s0_81316, o1_81319, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o1_81319, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o1_81319, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o1_81319, y12_81321, sc_81290, out10_81293, at14_81292), f13471(c2_81322, 0.92, k_81323), k_81323}; invoke(t183860, NM(1626), SITE(120760), t183861, uint32_t(6)); }); });
}
(void)({ const Value t183862 = L3_81291; ({ const Value t183863[] = {f13469(s0_81316, o0_81318, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o1_81319, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o1_81319, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o0_81318, y12_81321, sc_81290, out10_81293, at14_81292), f13471(c2_81322, 1.05, k_81323), k_81323}; invoke(t183862, NM(1626), SITE(120761), t183863, uint32_t(6)); }); });
if (less(y02_81320, Value(1.0), 1)) {
(void)({ const Value t183864 = L3_81291; ({ const Value t183865[] = {f13469(s1_81317, o0_81318, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o1_81319, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o1_81319, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o0_81318, y02_81320, sc_81290, out10_81293, at14_81292), f13471(c2_81322, 0.55, k_81323), k_81323}; invoke(t183864, NM(1626), SITE(120762), t183865, uint32_t(6)); }); });
}
return undefined;
}
// function 106017
Value w13585(const Call& c) { (void)c;     Value f3_81800 = c[0]; 
return add(get(f3_81800, NM(1678), SITE(121396)), Value(1.36));
}
// where 109198
Value w13902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83293 = c[0]; 
Value f3_83294 = get(get(self, NM(1977), SITE(123049)), NM(100), SITE(123050)); double a2_83295 = (less(f3_83294, Value(0.0), 1) ? ({ double t187112 = G.ER_3491; (t187112 + G.OUT3_3493); }) : ({ double t187113 = G.EL_3490; (t187113 - G.OUT3_3493); }));
return Value((a2_83295 - (num(f3_83294) * num(({ const Value t187114 = self; ({ const Value t187115[] = {q2_83293}; invoke(t187114, NM(479), SITE(123051), t187115, uint32_t(1)); }); })))));
}
// function 111668
Value w14176(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0]; const bool sight_84553 = truthy(c.fn->held_()[1]); const Value q2_84548 = c.fn->held_()[2]; const Value ground5_84551 = c.fn->held_()[3]; const Value Q2_84552 = c.fn->held_()[4];  Value K_84618 = c[0]; 
if (!truthy(get(i_84525, NM(637), SITE(125859)))) {
{
if (sight_84553) { (void)({ const Value t189983 = K_84618; ({ const Value t189984[] = {q2_84548}; invoke(t189983, NM(936), SITE(125860), t189984, uint32_t(1)); }); });
 } else { if (truthy(get(i_84525, NM(3195), SITE(125861)))) { (void)({ const Value t189985 = K_84618; ({ const Value t189986[] = {q2_84548}; invoke(t189985, NM(1477), SITE(125862), t189986, uint32_t(1)); }); });
 } else { (void)({ const Value t189987 = K_84618; ({ const Value t189988[] = {q2_84548}; invoke(t189987, NM(1365), SITE(125863), t189988, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t189989 = ground5_84551; set(get(K_84618, NM(78), SITE(125864)), NM(422), t189989, SITE(125865)); t189989; });
{ Finally fin_189990([&] {
(void)({ Value t189992 = get(K_84618, NM(78), SITE(125866)); ({ const Value t189991 = ({ 0.0; undefined; }); set(t189992, NM(422), t189991, SITE(125867)); t189991; }); });
});
{
if (sight_84553) { (void)({ const Value t189993 = K_84618; ({ const Value t189994[] = {q2_84548}; invoke(t189993, NM(936), SITE(125868), t189994, uint32_t(1)); }); });
 } else { if (truthy(get(i_84525, NM(3195), SITE(125869)))) { (void)({ const Value t189995 = K_84618; ({ const Value t189996[] = {Q2_84552}; invoke(t189995, NM(1477), SITE(125870), t189996, uint32_t(1)); }); });
 } else { (void)({ const Value t189997 = K_84618; ({ const Value t189998[] = {Q2_84552}; invoke(t189997, NM(1365), SITE(125871), t189998, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// up6 112509
double f14257(Value e_85236) { 
return ({ double t191315 = ({ Value t191314 = get(e_85236, NM(612), SITE(127293)); (num(t191314) - num(get(e_85236, NM(13), SITE(127294)))); }); (t191315 / num(get(e_85236, NM(3211), SITE(127295)))); });
}
// ears2 114015
Value w14332(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85523 = c[0]; Value x_85524 = c[1]; Value y_85525 = c[2]; Value t191794 = c[3]; if (t191794.undef()) t191794 = Value(17.0); Value w_85526 = t191794; Value t191795 = c[4]; if (t191795.undef()) t191795 = Value(12.0); Value h4_85527 = t191795; Value t191796 = c[5]; if (t191796.undef()) t191796 = TX(2510); Value col_85528 = t191796; Value t191797 = c[6]; if (t191797.undef()) t191797 = Value(false); Value back5_85529 = t191797; 
(void)({ const Value t191798 = P14_85523; ({ const Value t191799[] = {glue({TX(1643), Value((num(x_85524) - 5.0)), TX(1), Value((num(y_85525) - (num(h4_85527) * 0.4))), TX(2502), add(x_85524, Value(5.0)), TX(1), Value((num(y_85525) - (num(h4_85527) * 0.1)))}), Value(3.4), TX(2510), Value(1.0)}; invoke(t191798, NM(1805), SITE(127543), t191799, uint32_t(4)); }); });
Value d_85530 = ({ const Value t191800[] = {listed({add(x_85524, Value(2.0)), Value((num(y_85525) - (num(h4_85527) / 2.0))), Value(4.0)}), listed({add(x_85524, w_85526), Value(((num(y_85525) - (num(h4_85527) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_85524, w_85526)) - 1.0)), add(y_85525, Value((num(h4_85527) / 2.0))), Value(4.0)}), listed({add(x_85524, Value(2.0)), Value((num(add(y_85525, Value((num(h4_85527) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3627, undefined, t191800, uint32_t(4)); });
(void)({ const Value t191801 = P14_85523; ({ const Value t191802[] = {d_85530, col_85528}; invoke(t191801, NM(96), SITE(127544), t191802, uint32_t(2)); }); });
(void)({ const Value t191803 = P14_85523; ({ const Value t191804[] = {d_85530, Value((num(y_85525) - (num(h4_85527) / 2.0))), add(y_85525, Value((num(h4_85527) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t191803, NM(1806), SITE(127545), t191804, uint32_t(4)); }); });
if (truthy(back5_85529)) {
(void)({ const Value t191805 = P14_85523; ({ const Value t191806[] = {({ const Value t191807[] = {listed({add(x_85524, Value(4.0)), Value(((num(y_85525) - (num(h4_85527) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_85524, w_85526)) - 2.0)), Value(((num(y_85525) - (num(h4_85527) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_85524, w_85526)) - 3.0)), Value((num(add(y_85525, Value((num(h4_85527) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_85524, Value(4.0)), Value((num(add(y_85525, Value((num(h4_85527) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3627, undefined, t191807, uint32_t(4)); }), Value((num(y_85525) - (num(h4_85527) / 2.0))), add(y_85525, Value((num(h4_85527) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t191805, NM(1806), SITE(127546), t191806, uint32_t(4)); }); });
}
return undefined;
}
// lid 115349
Value w14421(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85755 = c[0]; 
(void)({ const Value t193088 = P14_85755; ({ const Value t193089[] = {({ const Value t193090[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3628, undefined, t193090, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t193088, NM(181), SITE(127905), t193089, uint32_t(3)); }); });
(void)({ const Value t193091 = P14_85755; ({ const Value t193092[] = {({ const Value t193093[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3628, undefined, t193093, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t193091, NM(181), SITE(127906), t193092, uint32_t(3)); }); });
return undefined;
}
// function 115675
Value w14449(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85815 = c.fn->held_()[0];   
for (Walk t193503(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t193503.next();) { Value x_85817 = t193503.now();
(void)({ const Value t193504 = P14_85815; ({ const Value t193505[] = {({ const Value t193506[] = {x_85817, Value(210.0), add(x_85817, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3628, undefined, t193506, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t193504, NM(181), SITE(128024), t193505, uint32_t(3)); }); });
}
return undefined;
}
// nose 115988
Value w14479(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85860 = c[0]; 
(void)({ Value t193858 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4585(P14_85860, t193858, TX(9), made(SHAPE(2053), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t193860 = ({ const Value t193859[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3627, undefined, t193859, uint32_t(4)); }); f4565(P14_85860, t193860, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t193861 = P14_85860; ({ const Value t193862[] = {TX(1857), ({ const Value t193863[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3628, undefined, t193863, uint32_t(5)); })}; invoke(t193861, NM(257), SITE(128119), t193862, uint32_t(2)); }); });
(void)({ const Value t193864 = P14_85860; ({ const Value t193865[] = {({ const Value t193866[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3628, undefined, t193866, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193864, NM(183), SITE(128120), t193865, uint32_t(4)); }); });
(void)({ const Value t193867[] = {P14_85860, ({ const Value t193868[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3628, undefined, t193868, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3653, undefined, t193867, uint32_t(4)); });
(void)({ const Value t193869[] = {P14_85860, Value(34.0), Value(53.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6676, undefined, t193869, uint32_t(6)); });
(void)({ const Value t193870[] = {P14_85860, Value(44.0)}; call(G.keip_3699, undefined, t193870, uint32_t(2)); });
return undefined;
}
// m 118937
Value w14705(const Call& c) { Globals& G = *now_; (void)c;     Value t_86426 = c[0]; 
return ({ const Value t197024[] = {add(TX(1393), t_86426), Value(function(w14706, "", 0, {t_86426}, 2))}; call(G.memo_3754, undefined, t197024, uint32_t(2)); });
}
// bonnet 119417
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86537 = c[0]; 
Value d_86538 = ({ const Value t198038[] = {TX(9401)}; call(G.s_3757, undefined, t198038, uint32_t(1)); });
(void)({ const Value t198039 = P14_86537; ({ const Value t198040[] = {d_86538}; invoke(t198039, NM(181), SITE(129472), t198040, uint32_t(1)); }); });
(void)({ const Value t198041 = P14_86537; ({ const Value t198042[] = {d_86538, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t198041, NM(236), SITE(129473), t198042, uint32_t(4)); }); });
(void)({ const Value t198043 = P14_86537; ({ const Value t198044[] = {({ const Value t198045[] = {TX(9402)}; call(G.s_3757, undefined, t198045, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t198043, NM(183), SITE(129474), t198044, uint32_t(4)); }); });
(void)({ const Value t198046 = P14_86537; ({ const Value t198047[] = {({ const Value t198048[] = {TX(9403)}; call(G.s_3757, undefined, t198048, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t198046, NM(183), SITE(129475), t198047, uint32_t(4)); }); });
return undefined;
}
// dash 120982
Value w14773(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86940 = c[0]; 
Value HIDE2_86941 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_86943 = ({ const Value t201240[] = {TX(10023)}; call(G.s_3757, undefined, t201240, uint32_t(1)); });
(void)({ const Value t201241 = P14_86940; ({ const Value t201242[] = {T4_86943, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t201241, NM(181), SITE(130589), t201242, uint32_t(2)); }); });
(void)({ const Value t201243 = P14_86940; ({ const Value t201244[] = {T4_86943, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t201243, NM(236), SITE(130590), t201244, uint32_t(4)); }); });
Value Q2_86944 = ({ const Value t201245[] = {TX(10024)}; call(G.s_3757, undefined, t201245, uint32_t(1)); });
(void)({ const Value t201246 = P14_86940; ({ const Value t201247[] = {Q2_86944, HIDE2_86941}; invoke(t201246, NM(181), SITE(130591), t201247, uint32_t(2)); }); });
(void)({ const Value t201248 = P14_86940; ({ const Value t201249[] = {Q2_86944, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.55), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t201248, NM(236), SITE(130592), t201249, uint32_t(4)); }); });
(void)({ const Value t201250 = P14_86940; ({ const Value t201251[] = {({ const Value t201252[] = {TX(10025)}; call(G.s_3757, undefined, t201252, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t201250, NM(183), SITE(130593), t201251, uint32_t(4)); }); });
Value Z6_86945 = ({ const Value t201253[] = {TX(10026)}; call(G.s_3757, undefined, t201253, uint32_t(1)); });
(void)({ const Value t201254 = P14_86940; ({ const Value t201255[] = {Z6_86945, HIDE2_86941}; invoke(t201254, NM(181), SITE(130594), t201255, uint32_t(2)); }); });
(void)({ const Value t201256 = P14_86940; ({ const Value t201257[] = {Z6_86945, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t201256, NM(236), SITE(130595), t201257, uint32_t(4)); }); });
Value Y_86946 = ({ const Value t201258[] = {TX(10027)}; call(G.s_3757, undefined, t201258, uint32_t(1)); });
(void)({ const Value t201259 = P14_86940; ({ const Value t201260[] = {Y_86946, TX(2549)}; invoke(t201259, NM(181), SITE(130596), t201260, uint32_t(2)); }); });
(void)({ const Value t201261 = P14_86940; ({ const Value t201262[] = {Y_86946, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t201261, NM(236), SITE(130597), t201262, uint32_t(4)); }); });
(void)({ const Value t201263 = P14_86940; ({ const Value t201264[] = {({ const Value t201265[] = {TX(10028)}; call(G.s_3757, undefined, t201265, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201263, NM(181), SITE(130598), t201264, uint32_t(2)); }); });
(void)({ const Value t201266 = P14_86940; ({ const Value t201267[] = {({ const Value t201268[] = {TX(10029)}; call(G.s_3757, undefined, t201268, uint32_t(1)); }), HIDE2_86941, Value(0.85)}; invoke(t201266, NM(181), SITE(130599), t201267, uint32_t(3)); }); });
(void)({ const Value t201269 = P14_86940; ({ const Value t201270[] = {({ const Value t201271[] = {TX(10030)}; call(G.s_3757, undefined, t201271, uint32_t(1)); }), TX(1424)}; invoke(t201269, NM(181), SITE(130600), t201270, uint32_t(2)); }); });
{ double q2_86954 = 0.0;
for (; (q2_86954 < 14.0); (q2_86954 = (q2_86954 + 1.0))) {
{ double k_86955 = 0.0;
for (; (k_86955 < 4.0); (k_86955 = (k_86955 + 1.0))) {
{
double x_86956 = (57.2 + (q2_86954 * 1.9)); double y_86957 = ({ double t201275 = ({ double t201274 = ((-25.2) - (k_86955 * 1.9)); (t201274 - (Jmod(q2_86954, 2.0) * 0.95)); }); (t201275 + (q2_86954 * 0.05)); });
if (((y_86957 > (-30.8)) && (x_86956 < 69.6))) {
(void)({ const Value t201276 = P14_86940; ({ const Value t201277[] = {({ const Value t201278[] = {Value(x_86956), Value(y_86957), Value(0.85)}; call(G.ring3_3760, undefined, t201278, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t201276, NM(183), SITE(130601), t201277, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t201279 = P14_86940; ({ const Value t201280[] = {({ const Value t201281[] = {TX(10031)}; call(G.s_3757, undefined, t201281, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t201279, NM(181), SITE(130602), t201280, uint32_t(2)); }); });
(void)f14774(47.6, (-29.6), 6.6, P14_86940);
(void)f14774(75.6, (-27.6), 5.0, P14_86940);
(void)f14774((-43.0), (-31.6), 6.4, P14_86940);
for (Walk t201282(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t201282.next();) { const Value t201283 = listOf(t201282.now()); Value x_86958 = element(t201283, 0.0); Value y_86959 = element(t201283, 1.0); Value w_86960 = element(t201283, 2.0);
{
(void)({ const Value t201284 = P14_86940; ({ const Value t201285[] = {({ const Value t201286[] = {x_86958, y_86959, w_86960, Value(6.2), Value(2.4)}; call(G.box5_3761, undefined, t201286, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201284, NM(181), SITE(130603), t201285, uint32_t(2)); }); });
(void)({ const Value t201287 = P14_86940; ({ const Value t201288[] = {({ const Value t201289[] = {x_86958, y_86959, w_86960, Value(6.2), Value(2.4)}; call(G.box5_3761, undefined, t201289, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201287, NM(183), SITE(130604), t201288, uint32_t(4)); }); });
(void)({ const Value t201290 = P14_86940; ({ const Value t201291[] = {({ const Value t201292[] = {x_86958, y_86959, Value((num(w_86960) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_3761, undefined, t201292, uint32_t(5)); }), TX(1424)}; invoke(t201290, NM(181), SITE(130605), t201291, uint32_t(2)); }); });
(void)({ const Value t201293 = P14_86940; ({ const Value t201294[] = {glue({TX(1643), x_86958, TX(1), Value((num(y_86959) - 1.9)), TX(10032)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t201293, NM(183), SITE(130606), t201294, uint32_t(4)); }); });
for (Walk t201295(listed({Value((-1.0)), Value(1.0)})); t201295.next();) { Value k_86961 = t201295.now();
{
(void)({ const Value t201296 = P14_86940; ({ const Value t201297[] = {({ const Value t201298[] = {add(x_86958, Value((num(k_86961) * ((num(w_86960) / 2.0) - 3.0)))), y_86959, Value(2.6)}; call(G.ring3_3760, undefined, t201298, uint32_t(3)); }), TX(2549)}; invoke(t201296, NM(181), SITE(130607), t201297, uint32_t(2)); }); });
(void)({ const Value t201299 = P14_86940; ({ const Value t201300[] = {({ const Value t201301[] = {add(x_86958, Value((num(k_86961) * ((num(w_86960) / 2.0) - 3.0)))), y_86959, Value(1.9)}; call(G.ring3_3760, undefined, t201301, uint32_t(3)); }), TX(1424)}; invoke(t201299, NM(181), SITE(130608), t201300, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t201302 = P14_86940; ({ const Value t201303[] = {({ const Value t201304[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3761, undefined, t201304, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201302, NM(181), SITE(130609), t201303, uint32_t(2)); }); });
(void)({ const Value t201305 = P14_86940; ({ const Value t201306[] = {({ const Value t201307[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3761, undefined, t201307, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201305, NM(183), SITE(130610), t201306, uint32_t(4)); }); });
for (Walk t201308(listed({Value(58.0), Value(82.0)})); t201308.next();) { Value x_86962 = t201308.now();
{
(void)({ const Value t201309 = P14_86940; ({ const Value t201310[] = {({ const Value t201311[] = {x_86962, Value((-47.0)), Value(2.3)}; call(G.ring3_3760, undefined, t201311, uint32_t(3)); }), TX(2549)}; invoke(t201309, NM(181), SITE(130611), t201310, uint32_t(2)); }); });
(void)({ const Value t201312 = P14_86940; ({ const Value t201313[] = {({ const Value t201314[] = {x_86962, Value((-47.0)), Value(1.6)}; call(G.ring3_3760, undefined, t201314, uint32_t(3)); }), TX(1424)}; invoke(t201312, NM(181), SITE(130612), t201313, uint32_t(2)); }); });
}
}
for (Walk t201315(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t201315.next();) { Value x_86963 = t201315.now();
(void)({ const Value t201316 = P14_86940; ({ const Value t201317[] = {glue({TX(1643), Value((num(x_86963) - 1.0)), TX(10033)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t201316, NM(183), SITE(130613), t201317, uint32_t(4)); }); });
}
Value H6_86947 = ({ const Value t201318[] = {TX(10034)}; call(G.m_3758, undefined, t201318, uint32_t(1)); });
(void)({ const Value t201319 = P14_86940; ({ const Value t201320[] = {H6_86947, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201319, NM(181), SITE(130614), t201320, uint32_t(2)); }); });
(void)({ const Value t201321 = P14_86940; ({ const Value t201322[] = {H6_86947, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t201321, NM(236), SITE(130615), t201322, uint32_t(4)); }); });
(void)({ const Value t201323 = P14_86940; ({ const Value t201324[] = {({ const Value t201325[] = {TX(10035)}; call(G.s_3757, undefined, t201325, uint32_t(1)); }), Value(0.8), HIDE2_86941, Value(0.9)}; invoke(t201323, NM(1805), SITE(130616), t201324, uint32_t(4)); }); });
Value I2_86948 = ({ const Value t201326[] = {TX(10036)}; call(G.s_3757, undefined, t201326, uint32_t(1)); });
(void)({ const Value t201327 = P14_86940; ({ const Value t201328[] = {I2_86948, TX(1424)}; invoke(t201327, NM(96), SITE(130617), t201328, uint32_t(2)); }); });
(void)({ const Value t201329 = P14_86940; ({ const Value t201330[] = {({ const Value t201331[] = {TX(10037)}; call(G.s_3757, undefined, t201331, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t201329, NM(96), SITE(130618), t201330, uint32_t(2)); }); });
(void)({ const Value t201332 = P14_86940; ({ const Value t201333[] = {({ const Value t201334[] = {TX(10037)}; call(G.s_3757, undefined, t201334, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t201332, NM(1806), SITE(130619), t201333, uint32_t(4)); }); });
(void)({ const Value t201335 = P14_86940; ({ const Value t201336[] = {({ const Value t201337[] = {TX(10038)}; call(G.s_3757, undefined, t201337, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t201335, NM(96), SITE(130620), t201336, uint32_t(2)); }); });
(void)({ const Value t201338 = P14_86940; ({ const Value t201339[] = {({ const Value t201340[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3760, undefined, t201340, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t201338, NM(181), SITE(130621), t201339, uint32_t(2)); }); });
(void)({ const Value t201341 = P14_86940; ({ const Value t201342[] = {({ const Value t201343[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3760, undefined, t201343, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t201341, NM(236), SITE(130622), t201342, uint32_t(4)); }); });
(void)({ const Value t201344 = P14_86940; ({ const Value t201345[] = {({ const Value t201346[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3760, undefined, t201346, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201344, NM(183), SITE(130623), t201345, uint32_t(4)); }); });
(void)({ const Value t201347 = P14_86940; ({ const Value t201348[] = {({ const Value t201349[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3760, undefined, t201349, uint32_t(3)); }), TX(1424)}; invoke(t201347, NM(181), SITE(130624), t201348, uint32_t(2)); }); });
(void)({ const Value t201350 = P14_86940; ({ const Value t201351[] = {({ const Value t201352[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3760, undefined, t201352, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t201350, NM(183), SITE(130625), t201351, uint32_t(4)); }); });
(void)({ const Value t201353 = P14_86940; ({ const Value t201354[] = {({ const Value t201355[] = {TX(10039)}; call(G.s_3757, undefined, t201355, uint32_t(1)); }), TX(1424)}; invoke(t201353, NM(181), SITE(130626), t201354, uint32_t(2)); }); });
(void)({ const Value t201356 = P14_86940; ({ const Value t201357[] = {({ const Value t201358[] = {TX(10040)}; call(G.s_3757, undefined, t201358, uint32_t(1)); }), TX(1424)}; invoke(t201356, NM(181), SITE(130627), t201357, uint32_t(2)); }); });
(void)({ const Value t201359 = P14_86940; ({ const Value t201360[] = {({ const Value t201361[] = {TX(10041)}; call(G.s_3757, undefined, t201361, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t201359, NM(181), SITE(130628), t201360, uint32_t(2)); }); });
return undefined;
}
// function 121130
Value w14789(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87012 = c[0]; 
return ({ const Value t201531[] = {({ const Value t201532[] = {s2_87012}; call(G.list2_3779, undefined, t201532, uint32_t(1)); }), Value(true)}; call(G.curve2_3780, undefined, t201531, uint32_t(2)); });
}
// paint2 121148
Value w14797(const Call& c) { (void)c;     Value P14_87048 = c[0]; Value d_87049 = c[1]; Value w_87050 = c[2]; Value y02_87051 = c[3]; Value y12_87052 = c[4]; Value belt2_87053 = c[5]; 
(void)({ const Value t201567 = P14_87048; ({ const Value t201568[] = {d_87049}; invoke(t201567, NM(181), SITE(130684), t201568, uint32_t(1)); }); });
(void)({ const Value t201569 = P14_87048; ({ const Value t201570[] = {d_87049, y02_87051, y12_87052, listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.22), TX(1766), Value(0.25)}), listed({Value((({ double t201571 = (num(belt2_87053) - num(y02_87051)); (t201571 / (num(y12_87052) - num(y02_87051))); }) * 0.8)), TX(1446), Value(0.0)}), listed({Value(({ double t201572 = (num(belt2_87053) - num(y02_87051)); (t201572 / (num(y12_87052) - num(y02_87051))); })), TX(1355), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t201573 = (num(belt2_87053) - num(y02_87051)); (t201573 / (num(y12_87052) - num(y02_87051))); }) + 0.12))), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201569, NM(236), SITE(130685), t201570, uint32_t(4)); }); });
(void)({ const Value t201574 = P14_87048; ({ const Value t201575[] = {d_87049, Value(((-num(w_87050)) / 2.0)), Value((num(w_87050) / 2.0)), listed({listed({Value(0.0), TX(1766), Value(0.62)}), listed({Value(0.1), TX(1766), Value(0.16)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.9), TX(1766), Value(0.16)}), listed({Value(1.0), TX(1766), Value(0.62)})})}; invoke(t201574, NM(1804), SITE(130686), t201575, uint32_t(4)); }); });
return undefined;
}
// dash 122818
Value w14865(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87405 = c[0]; 
(void)({ const Value t205099 = P14_87405; ({ const Value t205100[] = {({ const Value t205101[] = {TX(10723)}; call(G.shut_3784, undefined, t205101, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205099, NM(181), SITE(131870), t205100, uint32_t(2)); }); });
(void)({ const Value t205102 = P14_87405; ({ const Value t205103[] = {TX(10724), Value(0.4), TX(2532), Value(0.5)}; invoke(t205102, NM(183), SITE(131871), t205103, uint32_t(4)); }); });
(void)({ const Value t205104 = P14_87405; ({ const Value t205105[] = {({ const Value t205106[] = {TX(10725)}; call(G.shut_3784, undefined, t205106, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t205104, NM(236), SITE(131872), t205105, uint32_t(4)); }); });

(void)f14866(({ const Value t205107[] = {TX(10726)}; call(G.shut_3784, undefined, t205107, uint32_t(1)); }), (-46.0), (-16.0), P14_87405);
(void)f14866(({ const Value t205108[] = {TX(10727)}; call(G.shut_3784, undefined, t205108, uint32_t(1)); }), (-60.0), (-23.0), P14_87405);
for (Walk t205109(listed({listed({TX(10728), Value(0.0)}), listed({TX(10729), Value(0.0)}), listed({TX(10730), Value(0.0)}), listed({TX(10731), Value(0.0)}), listed({TX(10732), Value(0.0)})})); t205109.next();) { const Value t205110 = listOf(t205109.now()); Value d_87411 = element(t205110, 0.0); Value y_87412 = element(t205110, 1.0);
(void)({ const Value t205111 = P14_87405; ({ const Value t205112[] = {d_87411, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t205111, NM(183), SITE(131873), t205112, uint32_t(4)); }); });
}

(void)f14867(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_87405);
(void)f14867(Value(12.6), (-27.2), 10.2, Value(200.0), P14_87405);
(void)f14867(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_87405);
(void)f14867(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_87405);
(void)f14867(Value(27.0), (-22.8), 3.8, Value(110.0), P14_87405);
(void)f14867(Value(27.0), (-31.6), 3.8, Value(70.0), P14_87405);
for (Walk t205113(listed({Value(42.4), Value(52.0), Value(61.6)})); t205113.next();) { Value x_87417 = t205113.now();
(void)f14867(x_87417, (-31.0), 4.4, undefined, P14_87405);
}
{ double x_87418 = 40.0;
for (; (x_87418 < 68.0); (void)(x_87418 = (x_87418 + 4.0))) {
{
(void)({ const Value t205115 = P14_87405; ({ const Value t205116[] = {glue({TX(1643), Value(x_87418), TX(10733)}), Value(1.2), TX(1423), Value(1.0)}; invoke(t205115, NM(183), SITE(131874), t205116, uint32_t(4)); }); });
(void)({ const Value t205117 = P14_87405; ({ const Value t205118[] = {({ const Value t205119[] = {Value(x_87418), Value((-46.4)), Value(1.0)}; call(G.ov2_3786, undefined, t205119, uint32_t(3)); }), TX(1423)}; invoke(t205117, NM(181), SITE(131875), t205118, uint32_t(2)); }); });
}
} }
(void)({ const Value t205120 = P14_87405; ({ const Value t205121[] = {({ const Value t205122[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3786, undefined, t205122, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t205120, NM(181), SITE(131876), t205121, uint32_t(2)); }); });
(void)({ const Value t205123 = P14_87405; ({ const Value t205124[] = {({ const Value t205125[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3786, undefined, t205125, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t205123, NM(181), SITE(131877), t205124, uint32_t(2)); }); });
(void)({ const Value t205126[] = {P14_87405, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent3_3795, undefined, t205126, uint32_t(7)); });
(void)({ const Value t205127[] = {P14_87405, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent3_3795, undefined, t205127, uint32_t(7)); });
return undefined;
}
// dash 124508
Value w14938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87792 = c[0]; 
(void)({ const Value t207974 = P14_87792; ({ const Value t207975[] = {TX(11316), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t207974, NM(181), SITE(132938), t207975, uint32_t(2)); }); });
(void)({ const Value t207976 = P14_87792; ({ const Value t207977[] = {TX(11317), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t207976, NM(236), SITE(132939), t207977, uint32_t(4)); }); });
(void)({ const Value t207978 = P14_87792; ({ const Value t207979[] = {TX(11318), TX(1424)}; invoke(t207978, NM(181), SITE(132940), t207979, uint32_t(2)); }); });
(void)({ const Value t207980 = P14_87792; ({ const Value t207981[] = {TX(11319), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t207980, NM(183), SITE(132941), t207981, uint32_t(4)); }); });
(void)({ const Value t207982[] = {P14_87792, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3862, undefined, t207982, uint32_t(6)); });
Value M7_87793 = TX(11320);
(void)({ const Value t207983 = P14_87792; ({ const Value t207984[] = {M7_87793, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t207983, NM(181), SITE(132942), t207984, uint32_t(2)); }); });
(void)({ const Value t207985 = P14_87792; ({ const Value t207986[] = {M7_87793, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t207985, NM(236), SITE(132943), t207986, uint32_t(4)); }); });
(void)({ const Value t207987 = P14_87792; ({ const Value t207988[] = {M7_87793, Value(0.4), TX(1424), Value(0.7)}; invoke(t207987, NM(183), SITE(132944), t207988, uint32_t(4)); }); });
(void)({ const Value t207989[] = {P14_87792, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3862, undefined, t207989, uint32_t(6)); });
(void)({ const Value t207990[] = {P14_87792, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3862, undefined, t207990, uint32_t(6)); });
(void)({ const Value t207991 = P14_87792; ({ const Value t207992[] = {({ const Value t207993[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_3836, undefined, t207993, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t207991, NM(181), SITE(132945), t207992, uint32_t(3)); }); });
(void)({ const Value t207994 = P14_87792; ({ const Value t207995[] = {({ const Value t207996[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_3836, undefined, t207996, uint32_t(5)); }), TX(1424)}; invoke(t207994, NM(181), SITE(132946), t207995, uint32_t(2)); }); });
(void)({ const Value t207997 = P14_87792; ({ const Value t207998[] = {({ const Value t207999[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_3836, undefined, t207999, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t207997, NM(181), SITE(132947), t207998, uint32_t(2)); }); });
(void)({ const Value t208000 = P14_87792; ({ const Value t208001[] = {({ const Value t208002[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_3836, undefined, t208002, uint32_t(5)); }), TX(1424)}; invoke(t208000, NM(181), SITE(132948), t208001, uint32_t(2)); }); });
(void)({ const Value t208003 = P14_87792; ({ const Value t208004[] = {TX(11321), Value(0.5), TX(2532), Value(0.8)}; invoke(t208003, NM(183), SITE(132949), t208004, uint32_t(4)); }); });
(void)({ const Value t208005 = P14_87792; ({ const Value t208006[] = {({ const Value t208007[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3835, undefined, t208007, uint32_t(3)); }), TX(45)}; invoke(t208005, NM(181), SITE(132950), t208006, uint32_t(2)); }); });
for (Walk t208008(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t208008.next();) { Value y_87794 = t208008.now();
{
(void)({ const Value t208009 = P14_87792; ({ const Value t208010[] = {({ const Value t208011[] = {Value((-27.6)), y_87794, Value(2.2)}; call(G.ell_3835, undefined, t208011, uint32_t(3)); }), TX(1424)}; invoke(t208009, NM(181), SITE(132951), t208010, uint32_t(2)); }); });
(void)({ const Value t208012 = P14_87792; ({ const Value t208013[] = {({ const Value t208014[] = {Value((-27.6)), y_87794, Value(2.2)}; call(G.ell_3835, undefined, t208014, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.9)}; invoke(t208012, NM(183), SITE(132952), t208013, uint32_t(4)); }); });
(void)({ const Value t208015 = P14_87792; ({ const Value t208016[] = {glue({TX(11322), y_87794, TX(11323)}), Value(0.5), TX(1575), Value(0.9)}; invoke(t208015, NM(183), SITE(132953), t208016, uint32_t(4)); }); });
}
}
(void)({ const Value t208017[] = {P14_87792, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3862, undefined, t208017, uint32_t(6)); });
(void)({ const Value t208018 = P14_87792; ({ const Value t208019[] = {TX(11324), Value(0.5), TX(1424), Value(0.6)}; invoke(t208018, NM(183), SITE(132954), t208019, uint32_t(4)); }); });
(void)({ const Value t208020 = P14_87792; ({ const Value t208021[] = {TX(11325), TX(1424), Value(0.6)}; invoke(t208020, NM(181), SITE(132955), t208021, uint32_t(3)); }); });
(void)({ const Value t208022[] = {P14_87792, Value((-51.0)), Value(20.0)}; call(G.mirror7_3841, undefined, t208022, uint32_t(3)); });
return undefined;
}
// draw 124536
Value w14939(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87795 = c[0]; 
Value o_87796 = ({ const Value t208023[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t208023, uint32_t(3)); });
(void)({ const Value t208024 = P14_87795; ({ const Value t208025[] = {o_87796, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t208024, NM(183), SITE(132956), t208025, uint32_t(4)); }); });
(void)({ const Value t208026 = P14_87795; ({ const Value t208027[] = {({ const Value t208028[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3835, undefined, t208028, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t208026, NM(183), SITE(132957), t208027, uint32_t(4)); }); });
Value H6_87797 = TX(11326);
(void)({ const Value t208029 = P14_87795; ({ const Value t208030[] = {H6_87797, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t208029, NM(181), SITE(132958), t208030, uint32_t(2)); }); });
(void)({ const Value t208031 = P14_87795; ({ const Value t208032[] = {H6_87797, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t208031, NM(236), SITE(132959), t208032, uint32_t(4)); }); });
(void)({ const Value t208033 = P14_87795; ({ const Value t208034[] = {H6_87797, Value(0.4), TX(1424), Value(0.7)}; invoke(t208033, NM(183), SITE(132960), t208034, uint32_t(4)); }); });
(void)({ const Value t208035 = P14_87795; ({ const Value t208036[] = {TX(11327), TX(1424), Value(0.8)}; invoke(t208035, NM(181), SITE(132961), t208036, uint32_t(3)); }); });
(void)({ const Value t208037 = P14_87795; ({ const Value t208038[] = {TX(11328), Value(0.4), TX(1424), Value(0.6)}; invoke(t208037, NM(1805), SITE(132962), t208038, uint32_t(4)); }); });
(void)({ const Value t208039 = P14_87795; ({ const Value t208040[] = {({ const Value t208041[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3835, undefined, t208041, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t208039, NM(181), SITE(132963), t208040, uint32_t(2)); }); });
(void)({ const Value t208042 = P14_87795; ({ const Value t208043[] = {({ const Value t208044[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3835, undefined, t208044, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t208042, NM(183), SITE(132964), t208043, uint32_t(4)); }); });
return undefined;
}
// function 125064
Value w14961(const Call& c) { (void)c;     Value n3_87947 = c[0]; 
return Value(num(({ const Value t208940 = n3_87947; ({ const Value t208941[] = {Value(2.0)}; invoke(t208940, NM(174), SITE(133323), t208941, uint32_t(1)); }); })));
}
// on2 125089
Value w14970(const Call& c) { (void)c;     Value P14_87985 = c[0]; Value kind3_87986 = c[1]; 
return Value((equal(get(get(P14_87985, NM(112), SITE(133343)), NM(204), SITE(133344)), TX(8819)) || less(({ const Value t208986 = ({ Value t208984; t208984 = ({ const Value t208985 = get(get(P14_87985, NM(112), SITE(133345)), NM(204), SITE(133346)); if (t208985.none()) goto L208983; element(t208985, kind3_87986); }); L208983: t208984; }); truthy(t208986) ? t208986 : Value(0.0); }), Value(0.3), 1)));
}
// heat 126832
Value w15042(const Call& c) { (void)c;     Value t_88390 = c[0]; 
return Value(less(({ const Value t212021 = get(t_88390, NM(2515), SITE(134522)); truthy(t212021) ? t212021 : Value(0.0); }), Value(108.0), 1));
}
// scales 126920
Value w15052(const Call& c) { (void)c;     Value P14_88447 = c[0]; Value d_88448 = c[1]; Value x02_88449 = c[2]; Value x12_88450 = c[3]; Value y02_88451 = c[4]; Value y12_88452 = c[5]; Value w_88453 = c[6]; Value h4_88454 = c[7]; Value col_88455 = c[8]; Value t212075 = c[9]; if (t212075.undef()) t212075 = Value(0.8); Value a2_88456 = t212075; 
Value c2_88457 = get(P14_88447, NM(128), SITE(134541));
(void)({ const Value t212076 = c2_88457; invoke(t212076, NM(31), SITE(134542), nullptr, uint32_t(0)); });
(void)({ const Value t212077 = c2_88457; ({ const Value t212078[] = {({ const Value t212079[] = {d_88448}; construct(global(NM(369), SITE(134543)), t212079, uint32_t(1)); })}; invoke(t212077, NM(290), SITE(134544), t212078, uint32_t(1)); }); });
{ Value y_88458 = y02_88451; double i_88459 = 0.0;
for (; less(y_88458, y12_88452, 0); (void)(y_88458 = add(y_88458, h4_88454)), (i_88459 = (i_88459 + 1.0))) {
{ Value x_88460 = Value((num(x02_88449) - ((Jmod(i_88459, 2.0) * num(w_88453)) / 2.0)));
for (; less(x_88460, x12_88450, 0); (void)(x_88460 = add(x_88460, w_88453))) {
(void)({ const Value t212082 = P14_88447; ({ const Value t212083[] = {glue({TX(1643), x_88460, TX(1), ({ Value t212084 = y_88458; add(t212084, Value((num(h4_88454) * 0.5))); }), TX(8820), ({ Value t212085 = x_88460; add(t212085, Value((num(w_88453) * 0.5))); }), TX(1), Value(({ Value t212086 = y_88458; (num(t212086) - (num(h4_88454) * 0.55)); })), TX(197), add(x_88460, w_88453), TX(1), ({ Value t212087 = y_88458; add(t212087, Value((num(h4_88454) * 0.5))); })}), Value(0.55), col_88455, a2_88456}; invoke(t212082, NM(183), SITE(134545), t212083, uint32_t(4)); }); });
} }
} }
(void)({ const Value t212088 = c2_88457; invoke(t212088, NM(38), SITE(134546), nullptr, uint32_t(0)); });
return undefined;
}
// H6 127246
Value f15065(double k_88542) { 
return glue({TX(1643), Value(((-9.6) * k_88542)), TX(1), Value((65.4 + ((k_88542 - 1.0) * 4.0))), TX(2526), Value(((-3.0) * k_88542)), TX(1), Value((66.4 + ((k_88542 - 1.0) * 4.0))), TX(197), Value((3.0 * k_88542)), TX(1), Value((66.4 + ((k_88542 - 1.0) * 4.0))), TX(197), Value((9.6 * k_88542)), TX(1), Value((65.4 + ((k_88542 - 1.0) * 4.0))), TX(2526), Value((10.6 * k_88542)), TX(1), Value(64.6), TX(197), Value((9.8 * k_88542)), TX(12266), Value((8.4 * k_88542)), TX(12267), Value((6.0 * k_88542)), TX(12268), Value((3.0 * k_88542)), TX(1), Value((52.6 - ((k_88542 - 1.0) * 6.0))), TX(2557), Value((50.4 - ((k_88542 - 1.0) * 12.0))), TX(2526), Value(((-3.0) * k_88542)), TX(1), Value((52.6 - ((k_88542 - 1.0) * 6.0))), TX(197), Value(((-6.0) * k_88542)), TX(12268), Value(((-8.4) * k_88542)), TX(12267), Value(((-9.8) * k_88542)), TX(12266), Value(((-10.6) * k_88542)), TX(1), Value(64.6), TX(197), Value(((-9.6) * k_88542)), TX(1), Value((65.4 + ((k_88542 - 1.0) * 4.0))), TX(2503)});
}
// function 131102
Value w15287(const Call& c) { (void)c;   const double a2_89869 = num(c.fn->held_()[0]);  Value v_89870 = c[0]; 
return Value((num(v_89870) * std::cos(a2_89869)));
}
// air 131373
Value w15328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90042 = c[0]; 
Value w_90043 = get(self, NM(4), SITE(137353));
if (!truthy(get(q2_90042, NM(321), SITE(137354)))) {
return undefined;
}
(void)({ const Value t219943 = ({ Obj* t219942 = object(3); copyInto(t219942, get(q2_90042, NM(321), SITE(137355))); t219942->put(NM(2898), Value(false)); t219942->put(NM(1271), null); Value{t219942}; }); set(w_90043, NM(410), t219943, SITE(137356)); t219943; });
if (truthy(get(self, NM(3251), SITE(137357)))) {
(void)({ Value t219945 = get(get(self, NM(3251), SITE(137359)), NM(4), SITE(137360)); ({ const Value t219944 = get(w_90043, NM(410), SITE(137358)); set(t219945, NM(410), t219944, SITE(137361)); t219944; }); });
}
Value F6_90044 = get(q2_90042, NM(120), SITE(137362));
if (truthy(F6_90044)) {
{
Value air_90045 = Value(function(w15329, "air", 1, {F6_90044}, 2));
(void)({ const Value t219946 = air_90045; set(w_90043, NM(490), t219946, SITE(137363)); t219946; });
if (truthy(get(self, NM(3251), SITE(137364)))) {
(void)({ const Value t219947 = air_90045; set(get(get(self, NM(3251), SITE(137365)), NM(4), SITE(137366)), NM(490), t219947, SITE(137367)); t219947; });
}
}
}
return undefined;
}
// list 132722
Value w15471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90795 = c[0]; Value K_90796 = c[1]; Value st4_90797 = c[2]; Value s2_90798 = c[3]; 
Value at14_90799 = get(self, NM(53), SITE(139046)); Value out10_90800 = Value(array()); Value time_90801 = ({ const Value t221841 = get(st4_90797, NM(123), SITE(139047)); truthy(t221841) ? t221841 : Value(0.0); }); Value dt_90802 = ({ const Value t221842[] = {Value(0.1), ({ const Value t221843[] = {Value(0.0), Value((num(time_90801) - num(get(self, NM(123), SITE(139048)))))}; call(G.max11_4041, undefined, t221843, uint32_t(2)); })}; call(G.min11_4040, undefined, t221842, uint32_t(2)); });
(void)({ const Value t221844 = time_90801; set(self, NM(123), t221844, SITE(139049)); t221844; });
if (!truthy(at14_90799)) {
{
(void)({ const Value t221845 = get(self, NM(183), SITE(139050)); invoke(t221845, NM(178), SITE(139051), nullptr, uint32_t(0)); });
return out10_90800;
}
}
if (({ Value t221846 = get(self, NM(77), SITE(139052)); !equal(t221846, get(at14_90799, NM(77), SITE(139053))); })) {
{
(void)({ const Value t221847 = get(self, NM(183), SITE(139054)); invoke(t221847, NM(178), SITE(139055), nullptr, uint32_t(0)); });
(void)({ const Value t221848 = get(at14_90799, NM(77), SITE(139056)); set(self, NM(77), t221848, SITE(139057)); t221848; });
}
}
Value life_90803 = get(get(K_90796, NM(78), SITE(139058)), NM(873), SITE(139059)); const Value t221849 = A3_90795; needObject(t221849); Value T4_90804 = get(t221849, NM(1433), SITE(139060)); Value eye4_90805 = get(t221849, NM(805), SITE(139061)); Value w_90806 = get(t221849, NM(4), SITE(139062)); Value all6_90807 = ({ Arr* t221850 = array(2); spread(t221850, get(life_90803, NM(12), SITE(139063))); spread(t221850, ({ const Value t221851 = life_90803; invoke(t221851, NM(270), SITE(139064), nullptr, uint32_t(0)); })); Value{t221850}; }); Value seen2_90808 = construct(global(NM(454), SITE(139065)), nullptr, uint32_t(0));
for (Walk t221852(all6_90807); t221852.next();) { Value a2_90809 = t221852.now();
{
Value q2_90810 = ({ const Value t221853 = get(self, NM(183), SITE(139066)); ({ const Value t221854[] = {get(a2_90809, NM(49), SITE(139067))}; invoke(t221853, NM(176), SITE(139068), t221854, uint32_t(1)); }); }); Value inside12_90811 = ({ const Value t221857 = ({ const Value t221856 = ({ const Value t221855 = get(a2_90809, NM(431), SITE(139069)); truthy(t221855) ? t221855 : get(a2_90809, NM(952), SITE(139070)); }); truthy(t221856) ? t221856 : get(a2_90809, NM(928), SITE(139071)); }); truthy(t221857) ? t221857 : get(a2_90809, NM(977), SITE(139072)); });
(void)({ const Value t221858 = seen2_90808; ({ const Value t221859[] = {get(a2_90809, NM(49), SITE(139073))}; invoke(t221858, NM(232), SITE(139074), t221859, uint32_t(1)); }); });
if (!truthy(q2_90810)) {
{
if (truthy(inside12_90811)) {
continue;
}
const Value t221862 = listOf(({ const Value t221860 = self; ({ const Value t221861[] = {a2_90809}; invoke(t221860, NM(3284), SITE(139075), t221861, uint32_t(1)); }); })); Value x_90812 = element(t221862, 0.0); Value o_90813 = element(t221862, 1.0);
(void)({ const Value t221863 = get(self, NM(183), SITE(139076)); ({ const Value t221864[] = {get(a2_90809, NM(49), SITE(139077)), (q2_90810 = made(SHAPE(2137), {a2_90809, x_90812, o_90813, x_90812, o_90813, Value(0.0), ({ const Value t221865 = get(a2_90809, NM(114), SITE(139078)); truthy(t221865) ? t221865 : Value(1.0); })}))}; invoke(t221863, NM(179), SITE(139079), t221864, uint32_t(2)); }); });
}
}
(void)({ const Value t221866 = a2_90809; set(q2_90810, NM(95), t221866, SITE(139080)); t221866; });
(void)({ const Value t221867 = inside12_90811; set(q2_90810, NM(981), t221867, SITE(139081)); t221867; });
if (!truthy(inside12_90811)) {
(void)({ const Value t221868 = ({ const Value t221872 = self; ({ const Value t221873[] = {a2_90809}; invoke(t221872, NM(3284), SITE(139084), t221873, uint32_t(1)); }); }); const Value t221869 = listOf(t221868); ({ const Value t221870 = element(t221869, 0.0); set(q2_90810, NM(2553), t221870, SITE(139082)); t221870; }); ({ const Value t221871 = element(t221869, 1.0); set(q2_90810, NM(504), t221871, SITE(139083)); t221871; }); t221868; });
}
}
}
for (Walk t221874(get(self, NM(183), SITE(139085))); t221874.next();) { const Value t221875 = listOf(t221874.now()); Value id_90814 = element(t221875, 0.0); Value q2_90815 = element(t221875, 1.0);
{
Value a2_90816 = get(q2_90815, NM(95), SITE(139086));
if (!truthy(({ const Value t221876 = seen2_90808; ({ const Value t221877[] = {id_90814}; invoke(t221876, NM(57), SITE(139087), t221877, uint32_t(1)); }); }))) {
(void)({ const bool t221878 = true; set(q2_90815, NM(981), Value(t221878), SITE(139088)); t221878; });
}
const Value t221887 = listOf((truthy(({ const Value t221886 = ({ const Value t221885 = get(a2_90816, NM(936), SITE(139092)); truthy(t221885) ? t221885 : Value(equal(get(a2_90816, NM(56), SITE(139093)), TX(633))); }); truthy(t221886) ? t221886 : Value(less(get(a2_90816, NM(635), SITE(139094)), Value(0.4), 1)); })) ? ({ const Value t221879 = self; ({ const Value t221880[] = {q2_90815}; invoke(t221879, NM(15), SITE(139089), t221880, uint32_t(1)); }); }) : ({ const Value t221881 = self; ({ const Value t221882[] = {q2_90815, ({ const Value t221883 = self; ({ const Value t221884[] = {q2_90815}; invoke(t221883, NM(15), SITE(139090), t221884, uint32_t(1)); }); }), st4_90797, s2_90798}; invoke(t221881, NM(2757), SITE(139091), t221882, uint32_t(4)); }); }))); Value gx_90817 = element(t221887, 0.0); Value go__90818 = element(t221887, 1.0); double dx_90819 = (num(gx_90817) - num(get(q2_90815, NM(7), SITE(139095)))); double dz_90820 = (num(go__90818) - num(get(q2_90815, NM(112), SITE(139096)))); Value d_90821 = ({ const Value t221888[] = {Value(dx_90819), Value(dz_90820)}; call(G.hypot6_4039, undefined, t221888, uint32_t(2)); }); double pace5_90822 = (truthy(({ const Value t221891 = get(a2_90816, NM(936), SITE(139098)); truthy(t221891) ? t221891 : ({ const Value t221890 = get(a2_90816, NM(635), SITE(139099)); !truthy(t221890) ? t221890 : get(a2_90816, NM(946), SITE(139100)); }); })) ? 1000.0 : ({ double t221889 = (truthy(get(a2_90816, NM(336), SITE(139097))) ? 3.8 : 1.5); (t221889 * (less(d_90821, Value(7.0), 1) ? 1.7 : (less(d_90821, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_90823 = (truthy(({ const Value t221895 = ({ const Value t221894 = get(a2_90816, NM(936), SITE(139102)); truthy(t221894) ? t221894 : Value(equal(get(a2_90816, NM(56), SITE(139103)), TX(633))); }); truthy(t221895) ? t221895 : Value(less(get(a2_90816, NM(635), SITE(139104)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t221892 = self; ({ const Value t221893[] = {q2_90815, st4_90797, s2_90798, Value((less(d_90821, Value(0.0001), 1) ? (dx_90819 / num(d_90821)) : 0.0)), Value((less(d_90821, Value(0.0001), 1) ? (dz_90820 / num(d_90821)) : 0.0))}; invoke(t221892, NM(105), SITE(139101), t221893, uint32_t(5)); }); })); Value go4_90824 = (less(ours3_90823, Value(0.0), 0) ? Value(0.0) : ({ const Value t221896[] = {d_90821, Value((pace5_90822 * num(dt_90802)))}; call(G.min11_4040, undefined, t221896, uint32_t(2)); }));
if (less(ours3_90823, Value(0.0), 1)) {
(void)({ const Value t221897 = q2_90815; const Value t221899 = get(t221897, NM(112), SITE(139105)); const Value t221900 = add(t221899, Value((((({ Value t221901 = get(q2_90815, NM(112), SITE(139106)); less(t221901, get(self, NM(519), SITE(139107)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_90802)))); set(t221897, NM(112), t221900, SITE(139108)); t221900; });
} else {
if (less(d_90821, Value(0.0001), 1)) {
{
(void)({ const Value t221902 = q2_90815; const Value t221904 = get(t221902, NM(7), SITE(139109)); const Value t221905 = add(t221904, Value(((dx_90819 / num(d_90821)) * num(go4_90824)))); set(t221902, NM(7), t221905, SITE(139110)); t221905; });
(void)({ const Value t221906 = q2_90815; const Value t221908 = get(t221906, NM(112), SITE(139111)); const Value t221909 = add(t221908, Value(((dz_90820 / num(d_90821)) * num(go4_90824)))); set(t221906, NM(112), t221909, SITE(139112)); t221909; });
}
}
}
(void)({ const Value t221910 = q2_90815; const Value t221912 = get(t221910, NM(80), SITE(139113)); const Value t221913 = add(t221912, (truthy(get(a2_90816, NM(936), SITE(139114))) ? Value(0.0) : go4_90824)); set(t221910, NM(80), t221913, SITE(139115)); t221913; });
Value moves_90825 = (less(dt_90802, Value(0.0), 1) ? Value(((num(go4_90824) / num(dt_90802)) > 0.25)) : get(q2_90815, NM(2047), SITE(139116)));
(void)({ const Value t221914 = moves_90825; set(q2_90815, NM(2047), t221914, SITE(139117)); t221914; });
if (truthy(({ const Value t221915 = get(q2_90815, NM(981), SITE(139118)); !truthy(t221915) ? t221915 : Value(((num(d_90821) - num(go4_90824)) < 0.05)); }))) {
{
(void)({ const Value t221916 = get(self, NM(183), SITE(139119)); ({ const Value t221917[] = {id_90814}; invoke(t221916, NM(496), SITE(139120), t221917, uint32_t(1)); }); });
continue;
}
}
Value X_90826 = ({ Value t221918 = get(at14_90799, NM(77), SITE(139121)); add(t221918, get(q2_90815, NM(7), SITE(139122))); }); Value lay3_90827 = (truthy(({ const Value t221919[] = {get(q2_90815, NM(7), SITE(139125)), Value(1.0)}; call(G.lat_1007, undefined, t221919, uint32_t(2)); })) ? get(q2_90815, NM(112), SITE(139123)) : get(q2_90815, NM(112), SITE(139124))); Value p_90828 = ({ const Value t221920 = T4_90804; ({ const Value t221921[] = {X_90826, Value(object())}; invoke(t221920, NM(53), SITE(139126), t221921, uint32_t(2)); }); }); double c2_90829 = std::cos(num(get(p_90828, NM(95), SITE(139127)))); double n3_90830 = std::sin(num(get(p_90828, NM(95), SITE(139128)))); double ex_90831 = ({ Value t221923 = ({ Value t221922 = get(p_90828, NM(7), SITE(139129)); add(t221922, Value((c2_90829 * num(lay3_90827)))); }); (num(t221923) - num(element(eye4_90805, 0.0))); }); double ez_90832 = ({ Value t221925 = ({ Value t221924 = get(p_90828, NM(108), SITE(139130)); add(t221924, Value((n3_90830 * num(lay3_90827)))); }); (num(t221925) - num(element(eye4_90805, 2.0))); }); Value r_90833 = ({ const Value t221927 = ({ const Value t221926[] = {Value(ex_90831), Value(ez_90832)}; call(G.hypot6_4039, undefined, t221926, uint32_t(2)); }); truthy(t221927) ? t221927 : Value(1.0); });
Value mx_90834 = (truthy(moves_90825) ? Value(dx_90819) : ({ const Value t221928 = get(a2_90816, NM(114), SITE(139131)); truthy(t221928) ? t221928 : Value(1.0); })); double mo_90835 = (truthy(moves_90825) ? dz_90820 : 0.0); double wx_90836 = ((n3_90830 * num(mx_90834)) + (c2_90829 * mo_90835)); double wz_90837 = (((-c2_90829) * num(mx_90834)) + (n3_90830 * mo_90835)); double see3_90838 = (((wx_90836 * (-ez_90832)) + (wz_90837 * ex_90831)) / num(r_90833));
if (({ Value t221931 = ({ const Value t221929[] = {Value(see3_90838)}; call(G.abs11_4038, undefined, t221929, uint32_t(1)); }); less(t221931, Value((0.12 * num(({ const Value t221930[] = {mx_90834, Value(mo_90835)}; call(G.hypot6_4039, undefined, t221930, uint32_t(2)); })))), 1); })) {
(void)({ const Value t221933 = ({ const Value t221932[] = {Value(see3_90838)}; call(G.sign3_4042, undefined, t221932, uint32_t(1)); }); set(q2_90815, NM(114), t221933, SITE(139132)); t221933; });
}
Value walk5_90839 = (!truthy(moves_90825) ? ({ 0.0; undefined; }) : (truthy(get(a2_90816, NM(946), SITE(139137))) ? get(q2_90815, NM(80), SITE(139133)) : Value(({ double t221937 = ({ double t221935 = ({ Value t221934 = get(q2_90815, NM(80), SITE(139134)); (num(t221934) / (truthy(get(a2_90816, NM(336), SITE(139135))) ? 1.05 : 0.72)); }); (t221935 * num(G.PI9_4043)); }); (t221937 / num(({ const Value t221936 = get(a2_90816, NM(135), SITE(139136)); truthy(t221936) ? t221936 : Value(1.0); }))); })))); Value pose3_90840 = ((less(d_90821, Value(0.6), 1) && !truthy(get(a2_90816, NM(946), SITE(139139)))) ? TX(61) : get(a2_90816, NM(113), SITE(139138)));
Value B12_90841 = ({ const Value t221939 = get(a2_90816, NM(946), SITE(139140)); !truthy(t221939) ? t221939 : ({ Value t221938 = G.BEASTS_952; element(t221938, get(a2_90816, NM(946), SITE(139141))); }); }); Value k_90842 = ({ const Value t221940 = get(a2_90816, NM(135), SITE(139142)); truthy(t221940) ? t221940 : Value(1.0); }); Value air_90843 = (truthy(({ const Value t221941 = B12_90841; !truthy(t221941) ? t221941 : get(a2_90816, NM(635), SITE(139144)); })) ? get(a2_90816, NM(635), SITE(139143)) : Value(0.0)); double span7_90844 = (less(get(a2_90816, NM(581), SITE(139147)), Value(0.02), 1) ? (num(({ const Value t221946 = ({ Value t221943; t221943 = ({ const Value t221945 = ({ Value t221944 = G.FOWL_917; element(t221944, get(a2_90816, NM(946), SITE(139145))); }); if (t221945.none()) goto L221942; get(t221945, NM(168), SITE(139146)); }); L221942: t221943; }); truthy(t221946) ? t221946 : Value(0.0); })) * num(k_90842)) : 0.0); Value up6_90845 = (truthy(span7_90844) ? Value((((num(get(B12_90841, NM(428), SITE(139148))) * num(k_90842)) + (span7_90844 * 0.55)) + 0.1)) : (truthy(get(a2_90816, NM(936), SITE(139153))) ? ({ const Value t221947[] = {Value(2.4), Value((num(({ const Value t221948 = get(a2_90816, NM(299), SITE(139149)); truthy(t221948) ? t221948 : Value(0.0); })) * 0.8))}; call(G.max11_4041, undefined, t221947, uint32_t(2)); }) : (truthy(B12_90841) ? Value(((num(({ const Value t221949[] = {({ const Value t221950 = get(B12_90841, NM(1001), SITE(139150)); truthy(t221950) ? t221950 : Value(0.0); }), Value((num(get(B12_90841, NM(428), SITE(139151))) * 1.35))}; call(G.max11_4041, undefined, t221949, uint32_t(2)); })) * num(k_90842)) + 0.3)) : ({ double t221952 = (2.55 * num(k_90842)); add(Value(t221952), ({ const Value t221951 = get(a2_90816, NM(635), SITE(139152)); truthy(t221951) ? t221951 : Value(0.0); })); })))); Value wide4_90846 = (truthy(span7_90844) ? ({ const Value t221953[] = {Value(((num(get(B12_90841, NM(428), SITE(139154))) * 2.4) * num(k_90842))), Value((span7_90844 * 1.2))}; call(G.max11_4041, undefined, t221953, uint32_t(2)); }) : (truthy(get(a2_90816, NM(936), SITE(139160))) ? ({ const Value t221954[] = {Value(3.0), Value((num(({ const Value t221955 = get(a2_90816, NM(299), SITE(139155)); truthy(t221955) ? t221955 : Value(0.0); })) * 1.2))}; call(G.max11_4041, undefined, t221954, uint32_t(2)); }) : Value((truthy(B12_90841) ? ((num(({ const Value t221956[] = {({ const Value t221957 = get(B12_90841, NM(299), SITE(139156)); truthy(t221957) ? t221957 : Value(0.0); }), get(B12_90841, NM(428), SITE(139157)), Value(0.5)}; call(G.max11_4041, undefined, t221956, uint32_t(3)); })) * 2.4) * num(k_90842)) : (truthy(({ const bool t221958 = equal(get(a2_90816, NM(57), SITE(139158)), TX(73)); t221958 ? Value(t221958) : get(a2_90816, NM(101), SITE(139159)); })) ? 3.0 : 2.3)))));
Value dir_90847 = get(q2_90815, NM(114), SITE(139161));
(void)({ const Value t221959 = out10_90800; ({ const Value t221960[] = {made(SHAPE(2138), {add(TX(2848), id_90814), X_90826, lay3_90827, ({ Value t221961 = get(at14_90799, NM(77), SITE(139162)); add(t221961, get(a2_90816, NM(7), SITE(139163))); }), get(a2_90816, NM(108), SITE(139164)), wide4_90846, up6_90845, Value((truthy(span7_90844) ? (0.25 + (span7_90844 * 0.3)) : 0.25)), ({ Value t221967 = ({ const Value t221962 = w_90806; ({ const Value t221963[] = {X_90826}; invoke(t221962, NM(40), SITE(139165), t221963, uint32_t(1)); }); }); add(t221967, ({ const Value t221966 = air_90843; truthy(t221966) ? t221966 : ({ const Value t221964 = self; ({ const Value t221965[] = {get(q2_90815, NM(7), SITE(139166)), lay3_90827}; invoke(t221964, NM(645), SITE(139167), t221965, uint32_t(2)); }); }); })); }), Value(function(w15472, "paint", 0, {life_90803, K_90796, a2_90816, dir_90847, air_90843, walk5_90839, pose3_90840}, 2))})}; invoke(t221959, NM(2), SITE(139168), t221960, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t221968 = get(st4_90797, NM(441), SITE(139169)); !truthy(t221968) ? t221968 : Value(!equal(get(at14_90799, NM(56), SITE(139170)), TX(41))); }))) {
{
Value len2_90848 = ({ const Value t221969 = get(st4_90797, NM(58), SITE(139171)); truthy(t221969) ? t221969 : Value(4.5); }); Value f3_90849 = f835(K_90796, at14_90799, get(st4_90797, NM(441), SITE(139172)), s2_90798, len2_90848, Value(true));
if (truthy(f3_90849)) {
{
Value off3_90850 = (less(get(self, NM(1735), SITE(139175)), Value(6.0), 1) ? get(self, NM(1735), SITE(139173)) : ({ const Value t221970 = get(st4_90797, NM(854), SITE(139174)); truthy(t221970) ? t221970 : Value(9.0); })); const Value t221972 = listOf(({ const Value t221971[] = {len2_90848}; call(G.capOf_1081, undefined, t221971, uint32_t(1)); })); Value cap4_90851 = element(t221972, 0.0); Value near13_90852 = element(t221972, 1.0);
(void)({ const Value t221973 = out10_90800; ({ const Value t221974[] = {made(SHAPE(2139), {TX(13406), ({ Value t221975 = add(s2_90798, cap4_90851); add(t221975, Value((0.55 * (truthy(near13_90852) ? 0.0 : 1.0)))); }), add(off3_90850, Value(({ Value t221977 = ({ const Value t221976[] = {Value((11.8 - num(off3_90850)))}; call(G.sign3_4042, undefined, t221976, uint32_t(1)); }); (num(t221977) * (1.45 - num(near13_90852))); }))), add(add(s2_90798, cap4_90851), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_90849, 1.0)})}; invoke(t221973, NM(2), SITE(139176), t221974, uint32_t(1)); }); });
}
}
}
}
return out10_90800;
}
// function 133933
Value w15552(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK10_4107, G.FAR12_4108});
}
// function 134353
Value w15602(const Call& c) { (void)c;     Value a2_91610 = c[0]; Value b_91611 = c[1]; 
return Value(({ Value t224316 = get(b_91611, NM(108), SITE(141278)); (num(t224316) - num(get(a2_91610, NM(108), SITE(141279)))); }));
}
// function 134771
Value w15645(const Call& c) { (void)c;     Value a2_91869 = c[0]; Value b_91870 = c[1]; 
return Value(({ Value t224939 = get(get(element(b_91870, 1.0), NM(112), SITE(141869)), NM(3374), SITE(141870)); (num(t224939) - num(get(get(element(a2_91869, 1.0), NM(112), SITE(141871)), NM(3374), SITE(141872)))); }));
}
// function 135004
Value w15685(const Call& c) { (void)c;   const Value w_92082 = c.fn->held_()[0];  const Value t225322 = listOf(c[0]); Value u_92089 = element(t225322, 0.0); Value v_92090 = element(t225322, 1.0); Value c2_92091 = element(t225322, 2.0); 
return listed({add(u_92089, Value((num(w_92082) * 0.85))), Value((num(v_92090) - 0.3)), c2_92091});
}
// door 135994
Value w15760(const Call& c) { (void)c;     Value D9_92381 = c[0]; 
Value I2_92382 = TX(13611);
(void)({ const Value t226655 = D9_92381; ({ const Value t226656[] = {I2_92382, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t226655, NM(181), SITE(142736), t226656, uint32_t(2)); }); });
(void)({ const Value t226657 = D9_92381; ({ const Value t226658[] = {I2_92382, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t226657, NM(47), SITE(142737), t226658, uint32_t(4)); }); });
(void)({ const Value t226659 = D9_92381; ({ const Value t226660[] = {TX(13612), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t226659, NM(236), SITE(142738), t226660, uint32_t(2)); }); });
(void)({ const Value t226661 = D9_92381; ({ const Value t226662[] = {TX(13613), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t226661, NM(183), SITE(142739), t226662, uint32_t(4)); }); });
(void)({ const Value t226663 = D9_92381; ({ const Value t226664[] = {({ const Value t226665 = D9_92381; ({ const Value t226666[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t226665, NM(15), SITE(142740), t226666, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(3.0)}; invoke(t226663, NM(181), SITE(142741), t226664, uint32_t(4)); }); });
(void)({ const Value t226667 = D9_92381; ({ const Value t226668[] = {({ const Value t226669 = D9_92381; ({ const Value t226670[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t226669, NM(15), SITE(142742), t226670, uint32_t(3)); }); }), Value(0.4), TX(2549), Value(0.7), Value(3.0)}; invoke(t226667, NM(47), SITE(142743), t226668, uint32_t(5)); }); });
(void)({ const Value t226671 = D9_92381; ({ const Value t226672[] = {({ const Value t226673 = D9_92381; ({ const Value t226674[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t226673, NM(82), SITE(142744), t226674, uint32_t(5)); }); }), TX(2531), Value(0.9), Value(1.2)}; invoke(t226671, NM(181), SITE(142745), t226672, uint32_t(4)); }); });
return undefined;
}
// door 136471
Value w15785(const Call& c) { (void)c;     Value D9_92462 = c[0]; 
(void)({ const Value t227217 = D9_92462; ({ const Value t227218[] = {TX(13543), Value(0.4), TX(1424), Value(0.8)}; invoke(t227217, NM(183), SITE(143003), t227218, uint32_t(4)); }); });
{ double b_92463 = 4.0;
for (; (b_92463 < 60.0); (void)(b_92463 = (b_92463 + 7.0))) {
(void)({ const Value t227220 = D9_92462; ({ const Value t227221[] = {({ const Value t227222 = D9_92462; ({ const Value t227223[] = {Value(b_92463), Value(1.7), Value(0.5)}; invoke(t227222, NM(15), SITE(143004), t227223, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t227220, NM(181), SITE(143005), t227221, uint32_t(2)); }); });
} }
(void)({ const Value t227224 = D9_92462; ({ const Value t227225[] = {({ const Value t227226 = D9_92462; ({ const Value t227227[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t227226, NM(82), SITE(143006), t227227, uint32_t(5)); }); }), TX(1424)}; invoke(t227224, NM(181), SITE(143007), t227225, uint32_t(2)); }); });
(void)({ const Value t227228 = D9_92462; ({ const Value t227229[] = {TX(13701), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t227228, NM(183), SITE(143008), t227229, uint32_t(5)); }); });
(void)({ const Value t227230 = D9_92462; ({ const Value t227231[] = {TX(13702), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t227230, NM(47), SITE(143009), t227231, uint32_t(4)); }); });
(void)({ const Value t227232 = D9_92462; ({ const Value t227233[] = {({ const Value t227234 = D9_92462; ({ const Value t227235[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t227234, NM(82), SITE(143010), t227235, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t227232, NM(181), SITE(143011), t227233, uint32_t(2)); }); });
(void)({ const Value t227236 = D9_92462; ({ const Value t227237[] = {({ const Value t227238 = D9_92462; ({ const Value t227239[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t227238, NM(82), SITE(143012), t227239, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t227236, NM(47), SITE(143013), t227237, uint32_t(4)); }); });
return undefined;
}
// function 137134
Value w15856(const Call& c) { (void)c;     Value v_92784 = c[0]; 
return Value((num(v_92784) * 0.4));
}
// clamp17 137379
Value w15865(const Call& c) { (void)c;     Value x_92801 = c[0]; Value t228195 = c[1]; if (t228195.undef()) t228195 = Value(0.0); Value a2_92802 = t228195; Value t228196 = c[2]; if (t228196.undef()) t228196 = Value(1.0); Value b_92803 = t228196; 
return (less(x_92801, a2_92802, 0) ? a2_92802 : (less(x_92801, b_92803, 1) ? b_92803 : x_92801));
}
// grain 137384
Value w15867(const Call& c) { (void)c;     Value n3_92807 = c[0]; 
(void)(n3_92807 = Value(Jimul(({ Value t228201 = n3_92807; double(i32(num(t228201)) ^ i32(double(u32(num(n3_92807)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_92807 = Value(Jimul(({ Value t228202 = n3_92807; double(i32(num(t228202)) ^ i32(double(u32(num(n3_92807)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t228203 = n3_92807; double(i32(num(t228203)) ^ i32(double(u32(num(n3_92807)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// next 137896
Value w15930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228700 = get(self, NM(112), SITE(144081)); ({ const Value t228701[] = {get(self, NM(77), SITE(144082))}; invoke(t228700, NM(179), SITE(144083), t228701, uint32_t(1)); }); });
(void)({ const Value t228702 = get(self, NM(7), SITE(144084)); set(self, NM(222), t228702, SITE(144085)); t228702; });
(void)({ const Value t228703 = get(self, NM(644), SITE(144086)); set(self, NM(3413), t228703, SITE(144087)); t228703; });
({ const Value t228704 = self; const Value t228706 = get(t228704, NM(135), SITE(144088)); const double t228707 = (num(t228706) + 1.0); set(t228704, NM(135), Value(t228707), SITE(144089)); t228707; });
(void)({ const double t228708 = 0.0; set(self, NM(122), Value(t228708), SITE(144090)); t228708; });
Value p_93055 = ({ const Value t228710 = ({ Value t228709 = get(self, NM(554), SITE(144091)); element(t228709, get(self, NM(135), SITE(144092))); }); set(self, NM(221), t228710, SITE(144093)); t228710; });
if (truthy(({ const Value t228711 = p_93055; !truthy(t228711) ? t228711 : Value(equal(get(p_93055, NM(918), SITE(144094)), TX(62))); }))) {
(void)({ const Value t228712 = self; ({ const Value t228713[] = {p_93055}; invoke(t228712, NM(445), SITE(144095), t228713, uint32_t(1)); }); });
}
return undefined;
}
// getUp 138668
Value w15973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93259 = c[0]; 
return listed({({ const Value t229374[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4224), Value(34.0)}), listed({Value(0.44), Value(G.AN_4224), Value(6.0)}), TX(13724), TX(13724), Value(180.0)}; call(G.key3_4250, undefined, t229374, uint32_t(10)); }), ({ const Value t229375[] = {Value((0.45 / num(w_93259))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4224), Value(0.0)}), listed({Value(0.3), Value(G.AN_4224), Value(0.0)}), TX(13720), TX(13724), Value(180.0)}; call(G.key3_4250, undefined, t229375, uint32_t(10)); }), ({ const Value t229376[] = {Value((1.0 / num(w_93259))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13720), TX(13720), Value(180.0)}; call(G.key3_4250, undefined, t229376, uint32_t(10)); }), ({ const Value t229377[] = {Value((1.6 / num(w_93259))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13720), TX(13721), Value(180.0)}; call(G.key3_4250, undefined, t229377, uint32_t(10)); }), ({ const Value t229378[] = {Value((2.1 / num(w_93259))), Value((-0.4)), Value(G.STAND2_4228), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4224), Value(0.0)}), listed({Value(0.0), Value(G.AN_4224), Value(0.0)}), TX(2111), TX(2111), Value(180.0)}; call(G.key3_4250, undefined, t229378, uint32_t(10)); })});
}
// towing 139126
Value w16006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93502 = c[0]; 
Value g_93503 = get(self, NM(3158), SITE(145521)); Value m3_93504 = get(self, NM(1659), SITE(145522));
if (!truthy(get(self, NM(2095), SITE(145523)))) {
{
if (((({ Value t230463 = get(m3_93504, NM(7), SITE(145524)); less(t230463, Value((num(({ Value t230462 = get(self, NM(222), SITE(145525)); add(t230462, get(g_93503, NM(534), SITE(145526))); })) - 6.0)), 1); }) || less(get(self, NM(1206), SITE(145527)), Value(0.02), 1)) || equal(get(self, NM(56), SITE(145528)), TX(8798)))) {
return undefined;
}
(void)({ const Value t230465 = made(SHAPE(2211), {Value(0.0), Value((num(({ Value t230464 = get(self, NM(222), SITE(145529)); add(t230464, get(g_93503, NM(534), SITE(145530))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2095), t230465, SITE(145531)); t230465; });
}
}
Value r_93505 = get(self, NM(2095), SITE(145532)); double gap3_93506 = ({ double t230467 = (num(({ Value t230466 = get(self, NM(222), SITE(145533)); add(t230466, get(g_93503, NM(534), SITE(145534))); })) - 0.55); (t230467 - num(get(r_93505, NM(7), SITE(145535)))); });
(void)({ const Value t230468 = r_93505; const Value t230470 = get(t230468, NM(122), SITE(145536)); const Value t230471 = add(t230470, dt_93502); set(t230468, NM(122), t230471, SITE(145537)); t230471; });
(void)({ const Value t230472 = r_93505; const Value t230474 = get(t230472, NM(128), SITE(145538)); const Value t230475 = add(t230474, dt_93502); set(t230472, NM(128), t230475, SITE(145539)); t230475; });
if (equal(get(r_93505, NM(77), SITE(145540)), Value(0.0))) {
{
(void)({ const Value t230476 = r_93505; const Value t230478 = get(t230476, NM(167), SITE(145541)); const Value t230479 = add(t230478, ({ const Value t230480[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_93506)))) - num(get(r_93505, NM(167), SITE(145542))))), Value(((-3.0) * num(dt_93502))), Value((1.4 * num(dt_93502)))}; call(G.clamp18_4206, undefined, t230480, uint32_t(3)); })); set(t230476, NM(167), t230479, SITE(145543)); t230479; });
if (((gap3_93506 < 0.03) || (less(get(r_93505, NM(167), SITE(145544)), Value(0.02), 0) && less(get(r_93505, NM(122), SITE(145545)), Value(3.0), 1)))) {
{
(void)({ const double t230481 = 1.0; set(r_93505, NM(77), Value(t230481), SITE(145546)); t230481; });
(void)({ const double t230483 = ({ const double t230482 = 0.0; set(r_93505, NM(167), Value(t230482), SITE(145547)); t230482; }); set(r_93505, NM(128), Value(t230483), SITE(145548)); t230483; });
}
}
}
} else {
if (equal(get(r_93505, NM(77), SITE(145549)), Value(1.0))) {
{
(void)({ const Value t230485 = ({ const Value t230484[] = {Value((num(get(r_93505, NM(128), SITE(145550))) / 1.4))}; call(G.ease9_4208, undefined, t230484, uint32_t(1)); }); set(r_93505, NM(3479), t230485, SITE(145551)); t230485; });
if (less(get(r_93505, NM(128), SITE(145552)), Value(1.8), 1)) {
{
(void)({ const double t230486 = 2.0; set(r_93505, NM(77), Value(t230486), SITE(145553)); t230486; });
(void)({ const double t230487 = 0.0; set(r_93505, NM(128), Value(t230487), SITE(145554)); t230487; });
}
}
}
} else {
if (equal(get(r_93505, NM(77), SITE(145555)), Value(2.0))) {
{
(void)({ const Value t230489 = ({ const Value t230488[] = {Value((num(get(r_93505, NM(128), SITE(145556))) / 2.2))}; call(G.ease9_4208, undefined, t230488, uint32_t(1)); }); set(r_93505, NM(635), t230489, SITE(145557)); t230489; });
if (less(get(r_93505, NM(128), SITE(145558)), Value(2.8), 1)) {
(void)({ const double t230490 = 3.0; set(r_93505, NM(77), Value(t230490), SITE(145559)); t230490; });
}
}
} else {
{
(void)({ const double t230492 = Jmax((-6.0), ({ Value t230491 = get(r_93505, NM(167), SITE(145560)); (num(t230491) - (0.7 * num(dt_93502))); })); set(r_93505, NM(167), Value(t230492), SITE(145561)); t230492; });
(void)({ const Value t230493 = r_93505; const Value t230495 = get(t230493, NM(1448), SITE(145562)); const Value t230496 = add(t230495, Value((num(get(r_93505, NM(167), SITE(145563))) * num(dt_93502)))); set(t230493, NM(1448), t230496, SITE(145564)); t230496; });
}
}
}
}
(void)({ const Value t230497 = r_93505; const Value t230499 = get(t230497, NM(7), SITE(145565)); const Value t230500 = add(t230499, Value((num(get(r_93505, NM(167), SITE(145566))) * num(dt_93502)))); set(t230497, NM(7), t230500, SITE(145567)); t230500; });
(void)({ const Value t230501 = r_93505; const Value t230503 = get(t230501, NM(4), SITE(145568)); const Value t230504 = add(t230503, Value(((num(get(r_93505, NM(167), SITE(145569))) * num(dt_93502)) / 0.42))); set(t230501, NM(4), t230504, SITE(145570)); t230504; });
return undefined;
}
// function 142223
Value w16262(const Call& c) { (void)c;   Box* id_94989 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_94990 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_94995 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_94991 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at14_94999 = c.fn->held_()[4]; Box* last4_94994 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_94992 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_94993 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W8_94996 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way3_94997 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_95002 = c.fn->held_()[10];  Value e_95025 = c[0]; 
if (({ Value t234681 = get(e_95025, NM(2358), SITE(149556)); !equal(t234681, id_94989->v); })) {
return undefined;
}
double n3_95026 = ({ Value t234682 = get(e_95025, NM(2352), SITE(149557)); (num(t234682) - num(x02_94990->v)); });
if (!truthy(on13_94995->v)) {
{
if (((std::fabs(n3_95026) < 8.0) || (std::fabs(n3_95026) < std::fabs(({ Value t234683 = get(e_95025, NM(2353), SITE(149558)); (num(t234683) - num(y02_94991->v)); }))))) {
return undefined;
}
if (!truthy(call(at14_94999, undefined, nullptr, uint32_t(0)))) {
return ({ (id_94989->v = null); undefined; });
}
(void)(on13_94995->v = Value(true));
(void)(x02_94990->v = add(x02_94990->v, Value((Jsign(n3_95026) * 8.0))));
return undefined;
}
}
double dt_95027 = Jmax(1.0, ({ Value t234684 = get(e_95025, NM(2447), SITE(149559)); (num(t234684) - num(last4_94994->v)); }));
(void)(vx_94993->v = ({ Value t234686 = vx_94993->v; add(t234686, Value((({ double t234685 = ((n3_95026 - num(dx_94992->v)) / dt_95027); (t234685 - num(vx_94993->v)); }) * Jmin(1.0, (dt_95027 / 40.0))))); }));
(void)(last4_94994->v = get(e_95025, NM(2447), SITE(149560)));
(void)(dx_94992->v = Value(({ double t234687 = (-num(W8_94996->v)); Jmax(t234687, Jmin(num(W8_94996->v), n3_95026)); })));
(void)(way3_94997->v = Value((-Jsign(num(dx_94992->v)))));
if (truthy(way3_94997->v)) {
(void)({ const Value t234688[] = {way3_94997->v}; call(show4_95002, undefined, t234688, uint32_t(1)); });
}
(void)f16256(num(dx_94992->v), MISSING, at14_94999);
return undefined;
}
// function 143370
Value w16375(const Call& c) { (void)c;   const Value many4_95352 = c.fn->held_()[0];  Value v2_95360 = c[0]; 
return Value(equal(get(v2_95360, NM(208), SITE(151015)), many4_95352));
}
// function 143435
Value w16386(const Call& c) { (void)c;     Value r_95386 = c[0]; 
return ({ const Value t236253 = r_95386; invoke(t236253, NM(1216), SITE(151088), nullptr, uint32_t(0)); });
}
// function 143775
Value w16472(const Call& c) { Globals& G = *now_; (void)c;     Value e_95554 = c[0]; 
return Value(({ double t237078 = (equal(get(e_95554, NM(78), SITE(151705)), TX(34)) ? (num(({ const Value t237073[] = {e_95554, TX(14017), TX(14018), TX(14019)}; call(G.at12_4391, undefined, t237073, uint32_t(4)); })) * 0.5) : (num(({ const Value t237074 = e_95554; ({ const Value t237075[] = {TX(182)}; invoke(t237074, NM(53), SITE(151704), t237075, uint32_t(1)); }); })) * 0.5)); (t237078 * num(({ Value t237077 = ({ Value t237076 = get(e_95554, NM(263), SITE(151706)); add(t237076, get(e_95554, NM(3664), SITE(151707))); }); add(t237077, Value((0.3 * num(get(e_95554, NM(326), SITE(151708)))))); }))); }));
}
// function 143888
Value w16576(const Call& c) { Globals& G = *now_; (void)c;     Value e_95658 = c[0]; 
return Value(({ double t237842 = ({ double t237841 = ({ double t237839 = (truthy(({ const Value t237836[] = {e_95658, TX(14011), TX(14058)}; call(G.at12_4391, undefined, t237836, uint32_t(3)); })) ? 0.0 : 1.0); (t237839 * num(({ const Value t237837 = e_95658; ({ const Value t237838[] = {Value(8.0), Value(16.0)}; invoke(t237837, NM(377), SITE(152049), t237838, uint32_t(2)); }); }))); }); (t237841 * (1.0 - num(({ const Value t237840[] = {get(e_95658, NM(273), SITE(152050)), Value(6.0), Value(9.0)}; call(G.up3_4389, undefined, t237840, uint32_t(3)); })))); }); (t237842 * ((equal(get(e_95658, NM(1901), SITE(152051)), Value(6.0)) || equal(get(e_95658, NM(1901), SITE(152052)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 143896
Value w16584(const Call& c) { Globals& G = *now_; (void)c;     Value e_95666 = c[0]; 
return Value((({ Value t237895 = ({ const Value t237894[] = {e_95666, TX(166), TX(14006), TX(6576), TX(14062), TX(1762), TX(2085), TX(14044), TX(14031)}; call(G.at12_4391, undefined, t237894, uint32_t(9)); }); (num(t237895) * (equal(get(e_95666, NM(376), SITE(152073)), TX(14031)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 144090
Value w16715(const Call& c) { (void)c;     Value e_95805 = c[0]; 
return Value((({ double t238632 = ({ double t238631 = ({ Value t238628 = ({ const bool t238626 = equal(get(e_95805, NM(376), SITE(152456)), TX(14029)); t238626 ? Value(t238626) : Value((0.8 * double(equal(get(e_95805, NM(376), SITE(152457)), TX(14047))))); }); (num(t238628) * ({ double t238627 = (num(get(e_95805, NM(3664), SITE(152458))) * 2.2); (t238627 + (0.5 * num(get(e_95805, NM(326), SITE(152459))))); })); }); (t238631 * num(({ const Value t238629 = e_95805; ({ const Value t238630[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t238629, NM(395), SITE(152460), t238630, uint32_t(3)); }); }))); }); (t238632 * double(less(get(e_95805, NM(104), SITE(152461)), Value(14.0), 1))); }) * 1.6));
}
// function 144093
Value w16718(const Call& c) { (void)c;     Value e_95808 = c[0]; 
return Value(({ Value t238651 = ({ double t238647 = (0.25 * num(({ const Value t238643 = e_95808; ({ const Value t238644[] = {TX(182), TX(1799), TX(52)}; invoke(t238643, NM(53), SITE(152466), t238644, uint32_t(3)); }); }))); add(Value(t238647), ({ const Value t238645 = e_95808; ({ const Value t238646[] = {Value(1500.0)}; invoke(t238645, NM(197), SITE(152467), t238646, uint32_t(1)); }); })); }); (num(t238651) * ({ double t238650 = ({ double t238648 = (num(get(e_95808, NM(3663), SITE(152468))) * 1.8); (t238648 + (0.35 * num(get(e_95808, NM(263), SITE(152469))))); }); (t238650 + ({ double t238649 = (equal(get(e_95808, NM(78), SITE(152470)), TX(2403)) ? 0.4 : 0.12); (t238649 * num(get(e_95808, NM(326), SITE(152471)))); })); })); }));
}
// function 144103
Value w16727(const Call& c) { (void)c;     Value e_95817 = c[0]; 
return Value((({ Value t238700 = ({ const Value t238696 = e_95817; ({ const Value t238697[] = {TX(8156)}; invoke(t238696, NM(53), SITE(152498), t238697, uint32_t(1)); }); }); (num(t238700) * ({ double t238699 = (num(get(e_95817, NM(3663), SITE(152499))) * 1.8); (t238699 + ({ double t238698 = (0.5 * num(get(e_95817, NM(3665), SITE(152500)))); (t238698 * num(get(e_95817, NM(263), SITE(152501)))); })); })); }) * 1.2));
}
// function 144131
Value w16752(const Call& c) { (void)c;     Value e_95842 = c[0]; 
return Value((({ Value t238874 = ({ const Value t238870 = e_95842; ({ const Value t238871[] = {TX(14020), TX(52), TX(199)}; invoke(t238870, NM(53), SITE(152599), t238871, uint32_t(3)); }); }); (num(t238874) * num(({ const Value t238872 = e_95842; ({ const Value t238873[] = {Value((-1.0)), Value(3.0)}; invoke(t238872, NM(377), SITE(152600), t238873, uint32_t(2)); }); }))); }) * 1.1));
}
// cools 144643
Value w16855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96130 = c[0]; Value dt_96131 = c[1]; 
Value t_96132 = get(self, NM(122), SITE(153599));
if (truthy(get(o_96130, NM(2322), SITE(153600)))) {
{
(void)({ const double t240066 = Jmin(1.0, num(({ Value t240065 = ({ const Value t240064 = get(self, NM(1275), SITE(153601)); truthy(t240064) ? t240064 : Value(0.0); }); add(t240065, Value((num(dt_96131) / 90.0))); }))); set(self, NM(1275), Value(t240066), SITE(153602)); t240066; });
(void)({ const Value t240069 = ({ Value t240068 = add(t_96132, Value(7.0)); add(t240068, Value((6.0 * num(({ const Value t240067 = self; invoke(t240067, NM(1269), SITE(153603), nullptr, uint32_t(0)); }))))); }); set(self, NM(3696), t240069, SITE(153604)); t240069; });
return undefined;
}
}
if (!less(get(self, NM(1275), SITE(153605)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t240071 = Jmax(0.0, ({ Value t240070 = get(self, NM(1275), SITE(153606)); (num(t240070) - (num(dt_96131) / 190.0)); })); set(self, NM(1275), Value(t240071), SITE(153607)); t240071; });
if (((less(get(self, NM(523), SITE(153608)), Value(2.0), 0) || less(get(self, NM(1275), SITE(153609)), Value(0.12), 0)) || less(t_96132, ({ const Value t240072 = get(self, NM(3696), SITE(153610)); !t240072.none() ? t240072 : Value(0.0); }), 0))) {
return undefined;
}
Value k_96133 = ({ Value t240075 = ({ const Value t240073 = self; ({ const Value t240074[] = {TX(14076)}; invoke(t240073, NM(3692), SITE(153611), t240074, uint32_t(1)); }); }); element(t240075, (less(get(self, NM(1275), SITE(153612)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t240079 = ({ Value t240078 = add(t_96132, Value(15.0)); add(t240078, Value(({ double t240077 = (30.0 * (1.0 - num(get(self, NM(1275), SITE(153613))))); (t240077 * num(add(Value(1.0), ({ const Value t240076 = self; invoke(t240076, NM(1269), SITE(153614), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3696), t240079, SITE(153615)); t240079; });
if (truthy(k_96133)) {
{
(void)({ Value t240081; t240081 = ({ const Value t240082 = get(self, NM(112), SITE(153616)); const Value t240083 = get(t240082, NM(3622), SITE(153617)); if (t240083.none()) goto L240080; ({ const Value t240084[] = {k_96133, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1275), SITE(153618)))))))}; call(t240083, t240082, t240084, uint32_t(2)); }); }); L240080: t240081; });
(void)({ Value t240086; t240086 = ({ const Value t240087 = self; const Value t240088 = get(t240087, NM(1913), SITE(153619)); if (t240088.none()) goto L240085; ({ const Value t240089[] = {made(SHAPE(2303), {t_96132, k_96133})}; call(t240088, t240087, t240089, uint32_t(1)); }); }); L240085: t240086; });
}
}
return undefined;
}
// function 144744
Value w16865(const Call& c) { (void)c;     const Value t240275 = listOf(c[0]); Value k_96175 = element(t240275, 0.0); Value L3_96176 = element(t240275, 1.0); Value w_96177 = element(t240275, 2.0); 
return listed({k_96175, add(L3_96176, Value((20.0 * std::log10(num(w_96177)))))});
}
// function 145248
Value w16914(const Call& c) { (void)c;   const Value H6_96362 = c.fn->held_()[0];  Value k2_96375 = c[0]; 
return element(element(H6_96362, k2_96375), 0.0);
}
// dim12 145352
Value f16931(Value v2_96423) { 
return ({ Value t241204; t241204 = ({ const Value t241205 = get(v2_96423, NM(167), SITE(154690)); if (t241205.none()) goto L241203; ({ const Value t241206[] = {TX(1395)}; invoke(t241205, NM(1059), SITE(154691), t241206, uint32_t(1)); }); }); L241203: t241204; });
}
// drop 145360
Value w16933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96425 = c[0]; Value t241209 = c[1]; if (t241209.undef()) t241209 = Value(0.3); Value s2_96426 = t241209; 
Value i_96427 = ({ const Value t241210 = get(self, NM(1358), SITE(154695)); ({ const Value t241211[] = {v_96425}; invoke(t241210, NM(357), SITE(154696), t241211, uint32_t(1)); }); });
if (less(i_96427, Value(0.0), 3)) {
(void)({ const Value t241212 = get(self, NM(1358), SITE(154697)); ({ const Value t241213[] = {i_96427, Value(1.0)}; invoke(t241212, NM(318), SITE(154698), t241213, uint32_t(2)); }); });
}
(void)({ const bool t241214 = true; set(v_96425, NM(2132), Value(t241214), SITE(154699)); t241214; });
if (truthy(get(v_96425, NM(627), SITE(154700)))) {
{ try {
Value a2_96428 = get(get(self, NM(1992), SITE(154701)), NM(3625), SITE(154702));
(void)({ const Value t241216 = get(get(v_96425, NM(627), SITE(154703)), NM(627), SITE(154704)); ({ const Value t241217[] = {a2_96428}; invoke(t241216, NM(3626), SITE(154705), t241217, uint32_t(1)); }); });
(void)({ const Value t241218 = get(get(v_96425, NM(627), SITE(154706)), NM(627), SITE(154707)); ({ const Value t241219[] = {Value(0.0), a2_96428, Value((num(s2_96426) / 4.0))}; invoke(t241218, NM(3627), SITE(154708), t241219, uint32_t(3)); }); });
(void)({ const Value t241220 = get(v_96425, NM(845), SITE(154709)); ({ const Value t241221[] = {add(a2_96428, Value((num(s2_96426) * 1.3)))}; invoke(t241220, NM(944), SITE(154710), t241221, uint32_t(1)); }); });
}
 catch (Thrown& t241215) { (void)t241215; 
} }
}
return undefined;
}
// function 146405
Value w17070(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_96943 = c[0]; 
return Value((1.0 + (({ Value t242827 = get(get(self, NM(179), SITE(156159)), NM(1041), SITE(156160)); (num(t242827) * num(get(c2_96943, NM(1041), SITE(156161)))); }) * 2.5)));
}
// function 146495
Value w17099(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_97003 = c.fn->held_()[0];   
return ({ const Value t243037 = ({ Value t243029; t243029 = ({ const Value t243030 = self; const Value t243031 = get(t243030, NM(1448), SITE(156317)); if (t243031.none()) goto L243028; call(t243031, t243030, nullptr, uint32_t(0)); }); L243028: t243029; }); truthy(t243037) ? t243037 : ({ Value t243033; t243033 = ({ const Value t243034 = self; const Value t243035 = get(t243034, NM(3762), SITE(156318)); if (t243035.none()) goto L243032; ({ Arr* t243036 = array(1); spread(t243036, w_97003); const Value t243036r = call(t243035, t243034, t243036->a, uint32_t(t243036->n)); keep(t243036); t243036r; }); }); L243032: t243033; }); });
}
// function 146887
Value w17148(const Call& c) { (void)c;   const Value l_97166 = c.fn->held_()[0];  Value n3_97172 = c[0]; 
return ({ const Value t243525 = l_97166; ({ const Value t243526[] = {Value(function(w17149, "", 3, {n3_97172}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t243525, NM(498), SITE(156860), t243526, uint32_t(2)); }); });
}
// site 147916
Value w17212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t244956 = c[0]; if (t244956.undef()) t244956 = null; Value id_97595 = t244956; 
if (equal(({ const Value t244957 = get(self, NM(3775), SITE(157942)); !t244957.none() ? t244957 : null; }), id_97595)) {
return undefined;
}
(void)({ const Value t244958 = id_97595; set(self, NM(3775), t244958, SITE(157943)); t244958; });
(void)({ const Value t244959 = null; set(self, NM(119), t244959, SITE(157944)); t244959; });
return undefined;
}
// seen 147933
Value w17215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244978 = ({ Value t244976; t244976 = ({ const Value t244977 = get(self, NM(119), SITE(157961)); if (t244977.none()) goto L244975; get(t244977, NM(981), SITE(157962)); }); L244975: t244976; }); truthy(t244978) ? t244978 : get(self, NM(119), SITE(157963)); });
}
// ink 148520
Value f17301(Value q2_98140, Value L3_98123, Value K_98118) { Globals& G = *now_; 
return ({ const Value t246136[] = {({ const Value t246137[] = {({ const Value t246138 = L3_98123; ({ const Value t246139[] = {q2_98140}; invoke(t246138, NM(267), SITE(158961), t246139, uint32_t(1)); }); }), q2_98140, Value((0.4 * num(get(K_98118, NM(204), SITE(158962)))))}; call(G.mixc2_1629, undefined, t246137, uint32_t(3)); })}; call(G.css2_1628, undefined, t246136, uint32_t(1)); });
}
Value w17301(const Call& c) { (void)c; const Value L3_98123 = c.fn->held_()[0]; const Value K_98118 = c.fn->held_()[1]; return Value(f17301(c[0], L3_98123, K_98118)); }
// pass 148722
Value w17324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246308 = false; set(self, NM(363), Value(t246308), SITE(159119)); t246308; });
(void)({ const bool t246309 = true; set(self, NM(2870), Value(t246309), SITE(159120)); t246309; });
(void)({ const Value t246314 = ({ const Value t246313 = ({ Value t246311; t246311 = ({ const Value t246312 = get(self, NM(1271), SITE(159121)); if (t246312.none()) goto L246310; get(t246312, NM(56), SITE(159122)); }); L246310: t246311; }); truthy(t246313) ? t246313 : null; }); set(self, NM(494), t246314, SITE(159123)); t246314; });
return undefined;
}
// three 149536
Value w17386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(179), SITE(160226)), NM(1701), SITE(160227))) && !truthy(get(self, NM(3520), SITE(160228)))));
}
// guests 149649
Value w17407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(119), SITE(160372))) ? ({ const Value t247442 = ({ Value t247439; t247439 = ({ const Value t247441 = get(({ const Value t247440[] = {get(self, NM(119), SITE(160369))}; call(G.liveOf_1740, undefined, t247440, uint32_t(1)); }), NM(1399), SITE(160370)); if (t247441.none()) goto L247438; get(t247441, NM(183), SITE(160371)); }); L247438: t247439; }); truthy(t247442) ? t247442 : Value(array()); }) : Value(array()));
}
// function 150189
Value w17467(const Call& c) { (void)c;   const Value x_98704 = c.fn->held_()[0];  Value s2_98870 = c[0]; Value q3_98871 = c[1]; 
return add(s2_98870, f17461(q3_98871, x_98704));
}
// layout3 150574
Value w17498(const Call& c) { Globals& G = *now_; (void)c;     Value t248929 = c[0]; if (t248929.undef()) t248929 = Value(0.0); Value steer2_98984 = t248929; Value t248930 = c[1]; if (t248930.undef()) t248930 = Value(1.0); Value feet3_98985 = t248930; 
Value m3_98986 = element(G.STEERS_4556, steer2_98984); Value x_98987 = (equal(steer2_98984, Value(2.0)) ? TX(14335) : TX(14336));
return (equal(feet3_98985, Value(2.0)) ? ({ Obj* t248931 = object(10); copyInto(t248931, m3_98986); t248931->put(NM(1919), TX(14337)); t248931->put(NM(535), TX(14338)); t248931->put(NM(552), TX(14339)); t248931->put(NM(2540), TX(6650)); t248931->put(NM(72), add(x_98987, TX(1372))); t248931->put(NM(1637), add(x_98987, TX(4795))); t248931->put(NM(218), TX(4919)); t248931->put(NM(787), TX(4915)); t248931->put(NM(1701), TX(4916)); Value{t248931}; }) : (equal(feet3_98985, Value(3.0)) ? ({ Obj* t248932 = object(9); copyInto(t248932, m3_98986); t248932->put(NM(1866), TX(4919)); t248932->put(NM(535), TX(14338)); t248932->put(NM(1919), TX(14337)); t248932->put(NM(552), TX(14340)); t248932->put(NM(218), TX(6650)); t248932->put(NM(72), TX(14341)); t248932->put(NM(787), TX(4915)); t248932->put(NM(1701), TX(4916)); Value{t248932}; }) : m3_98986));
}
// log 151712
Value w17608(const Call& c) { (void)c;     Value x_99170 = c[0]; Value k_99171 = c[1]; 
return (equal(k_99171, TX(120)) ? TX(14548) : TX(14549));
}
// lines 151721
Value w17612(const Call& c) { (void)c;     Value x_99173 = c[0]; 
return listed({listed({TX(2), TX(14552)}), listed({TX(14553), (({ Value t249397 = get(get(get(x_99173, NM(77), SITE(162490)), NM(1913), SITE(162491)), NM(962), SITE(162492)); less(t249397, get(get(get(x_99173, NM(77), SITE(162493)), NM(1913), SITE(162494)), NM(2008), SITE(162495)), 1); }) ? TX(14554) : TX(14555)), TX(14556)}), listed({TX(14557), TX(14558), TX(4760)}), listed({TX(14553), TX(14559), TX(14556)}), listed({TX(1392), TX(620)}), listed({TX(2), TX(14560)}), listed({TX(14557), TX(14561), TX(14562)}), listed({TX(1392), TX(14563)}), listed({TX(2), TX(14564)}), listed({TX(14553), TX(14565), TX(14566)})});
}
// then 151734
Value w17614(const Call& c) { (void)c;     Value x_99174 = c[0]; Value k_99175 = c[1]; 
return (equal(k_99175, TX(13453)) ? listed({listed({TX(14553), TX(14571), TX(14572)}), listed({TX(14553), TX(14573), TX(14556)})}) : listed({listed({TX(1392), TX(620)}), listed({TX(14557), TX(14574), TX(14575)}), listed({TX(1392), TX(14563)}), listed({TX(14553), TX(14576), TX(14577)}), listed({TX(2), TX(14578)})}));
}
// with 151993
Value w17700(const Call& c) { (void)c;      
return made(SHAPE(2446), {TX(14888)});
}
// ask 152008
Value w17703(const Call& c) { Globals& G = *now_; (void)c;     Value x_99251 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t249452[] = {x_99251}; call(G.know_4582, undefined, t249452, uint32_t(1)); })) ? listed({TX(3680), TX(14904), TX(14905)}) : listed({TX(14906), TX(14907), TX(14908)})), listed({TX(8783), TX(14909), TX(14910)})})});
}
// r2 152660
Value w17840(const Call& c) { (void)c;     Value x_99398 = c[0]; 
return Value((Jround((num(x_99398) * 100.0)) / 100.0));
}
// hit 152676
Value w17851(const Call& c) { (void)c;     Value s2_99414 = c[0]; Value p_99415 = c[1]; 
return Value(less(Value(f4969(s2_99414)), p_99415, 0));
}
// title 153598
Value w18022(const Call& c) { (void)c;     Value r_99730 = c[0]; 
return glue({get(r_99730, NM(115), SITE(163226)), TX(15384)});
}
// ok 153611
Value w18055(const Call& c) { (void)c;      
return Value(true);
}
// title 153612
Value w18060(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99751 = c[0]; 
return glue({TX(15413), ({ const Value t250192[] = {({ Value t250194; t250194 = ({ const Value t250197 = ({ const Value t250195 = get(s2_99751, NM(1391), SITE(163252)); ({ const Value t250196[] = {Value(function(w18061, "", 1, {s2_99751}, 2))}; invoke(t250195, NM(355), SITE(163253), t250196, uint32_t(1)); }); }); if (t250197.none()) goto L250193; get(t250197, NM(110), SITE(163254)); }); L250193: t250194; })}; call(G.ride4_4630, undefined, t250192, uint32_t(1)); })});
}
// weekly 154552
Value w18213(const Call& c) { Globals& G = *now_; (void)c;     Value l_100093 = c[0]; 
return ({ const Value t251487 = get(l_100093, NM(1901), SITE(164240)); truthy(t251487) ? t251487 : ({ const Value t251486[] = {Value(Jround((num(get(l_100093, NM(1200), SITE(164241))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp29_4600, undefined, t251486, uint32_t(3)); }); });
}
// foeOf 154634
Value w18226(const Call& c) { Globals& G = *now_; (void)c;     Value x_100117 = c[0]; 
Value l_100118 = ({ const Value t251533 = G.GROUPC_4819; ({ const Value t251534[] = {Value(function(w18227, "", 1, {}, 2))}; invoke(t251533, NM(52), SITE(164283), t251534, uint32_t(1)); }); }); Value n3_100119 = ({ const Value t251535 = l_100118; ({ const Value t251536[] = {x_100117}; invoke(t251535, NM(357), SITE(164284), t251536, uint32_t(1)); }); });
return ((less(n3_100119, Value(0.0), 3) && less(lengthOf(l_100118, SITE(164286)), Value(1.0), 1)) ? element(l_100118, ({ Value t251537 = add(n3_100119, Value(1.0)); Jmod(num(t251537), num(lengthOf(l_100118, SITE(164285)))); })) : element(G.SHOWPAIR_4818, x_100117));
}
// noRoof 154694
Value w18230(const Call& c) { Globals& G = *now_; (void)c;     Value i_100124 = c[0]; 
return ({ const Value t251556 = ({ const Value t251554 = ({ const Value t251548 = listed({TX(3025), TX(1285)}); ({ const Value t251549[] = {({ Value t251551; t251551 = ({ const Value t251552 = element(G.CARS4_4615, i_100124); if (t251552.none()) goto L251550; get(t251552, NM(56), SITE(164293)); }); L251550: t251551; })}; invoke(t251548, NM(277), SITE(164294), t251549, uint32_t(1)); }); }); truthy(t251554) ? t251554 : Value(equal(({ const Value t251553[] = {i_100124}; call(G.bodyOf_89, undefined, t251553, uint32_t(1)); }), Value(15.0))); }); truthy(t251556) ? t251556 : Value(equal(({ const Value t251555[] = {i_100124}; call(G.bodyOf_89, undefined, t251555, uint32_t(1)); }), Value(22.0))); });
}
// function 155810
Value w18364(const Call& c) { (void)c;     Value p_100408 = c[0]; 
return element(made(SHAPE(2535), {TX(13970), TX(4902), TX(16029)}), p_100408);
}
// function 155816
Value w18372(const Call& c) { (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value x_100417 = c[0]; 
return Value(!truthy(element(get(c2_100369, NM(2048), SITE(165565)), x_100417)));
}
// drive 155995
Value w18452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_100562 = c[0]; const Value t253248 = c[1]; needObject(t253248); Value done2_100563 = get(t253248, NM(860), SITE(166045)); Value home2_100564 = get(t253248, NM(447), SITE(166046)); Value t253249 = get(t253248, NM(1615), SITE(166047)); if (t253249.undef()) t253249 = Value(object()); Value more7_100565 = t253249; 
const Value t253250 = get(self, NM(3526), SITE(166048)); needObject(t253250); Value S37_100566 = get(t253250, NM(601), SITE(166049)); Value go4_100567 = get(t253250, NM(918), SITE(166050));
(void)({ const Value t253251 = self; ({ const Value t253252[] = {made(SHAPE(2556), {Value(true), car3_100562, done2_100563, home2_100564, more7_100565, construct(global(NM(454), SITE(166051)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t253251, NM(371), SITE(166052), t253252, uint32_t(1)); }); });
(void)({ const Value t253254 = ({ Obj* t253253 = object(3); copyInto(t253253, get(S37_100566, NM(2327), SITE(166053))); t253253->put(NM(2328), Value(2.0)); t253253->put(NM(441), Value(1.0)); Value{t253253}; }); set(S37_100566, NM(2327), t253254, SITE(166054)); t253254; });
(void)({ const Value t253255 = TX(2); set(S37_100566, NM(1019), t253255, SITE(166055)); t253255; });
Value t_100568 = ({ const Value t253256 = get(self, NM(3526), SITE(166056)); invoke(t253256, NM(3519), SITE(166057), nullptr, uint32_t(0)); });
Value y_100569 = ({ const Value t253257 = get(more7_100565, NM(321), SITE(166058)); truthy(t253257) ? t253257 : Value(object()); });
(void)({ const Value t253258 = t_100568; ({ const Value t253259[] = {({ Obj* t253260 = object(3); copyInto(t253260, y_100569); t253260->put(NM(4), (truthy(get(y_100569, NM(4), SITE(166061))) ? ({ const Value t253261 = G.WEATHERS_1442; ({ const Value t253262[] = {get(y_100569, NM(4), SITE(166059))}; invoke(t253261, NM(357), SITE(166060), t253262, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t253260->put(NM(78), ({ const Value t253263 = self; ({ const Value t253264[] = {get(more7_100565, NM(78), SITE(166062))}; invoke(t253263, NM(504), SITE(166063), t253264, uint32_t(1)); }); })); Value{t253260}; })}; invoke(t253258, NM(2821), SITE(166064), t253259, uint32_t(1)); }); });
(void)({ const Value t253265[] = {TX(2787)}; call(go4_100567, undefined, t253265, uint32_t(1)); });
(void)({ const Value t253266 = global(NM(50), SITE(166065)); ({ const Value t253267[] = {get(S37_100566, NM(1784), SITE(166066)), made(SHAPE(2557), {get(t_100568, NM(2573), SITE(166067)), Value(true)})}; invoke(t253266, NM(427), SITE(166068), t253267, uint32_t(2)); }); });
(void)({ const Value t253269 = (truthy(get(more7_100565, NM(1501), SITE(166071))) ? ({ Value t253268 = get(t_100568, NM(2573), SITE(166069)); add(t253268, Value((num(get(more7_100565, NM(1501), SITE(166070))) * 1000.0))); }) : Value(0.0)); set(t_100568, NM(1463), t253269, SITE(166072)); t253269; });
return undefined;
}
// face 157470
Value w18618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_101011 = c[0]; 
(void)({ const Value t254453 = d_101011; set(self, NM(114), t254453, SITE(167414)); t254453; });
return self;
}
// idle 157512
Value w18642(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6860;
}
// posts2 158136
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value p_101152 = c[0]; Value R3_101153 = c[1]; Value deck4_101154 = c[2]; Value near13_101155 = c[3]; Value t254838 = c[4]; if (t254838.undef()) t254838 = Value(0.0); Value t_101156 = t254838; 
for (Walk t254839(listed({Value((-1.0)), Value(1.0)})); t254839.next();) { Value d_101157 = t254839.now();
{
double a2_101158 = (num(d_101157) * num(add(R3_101153, Value(0.13))));
(void)({ const Value t254840 = p_101152; ({ const Value t254841[] = {Value(a2_101158), Value(0.16), Value(0.4)}; invoke(t254840, NM(315), SITE(167630), t254841, uint32_t(3)); }); });
(void)({ const Value t254842 = p_101152; ({ const Value t254843[] = {Value((a2_101158 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_101155) ? TX(16328) : TX(16329))}; invoke(t254842, NM(126), SITE(167631), t254843, uint32_t(5)); }); });
(void)({ const Value t254844 = p_101152; ({ const Value t254845[] = {Value((a2_101158 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_101155) ? ({ const Value t254846 = p_101152; ({ const Value t254847[] = {Value((a2_101158 - 0.08)), Value(0.0), Value((a2_101158 + 0.08)), Value(0.0), listed({Value(0.0), TX(16330)}), listed({Value(0.4), TX(16331)}), listed({Value(1.0), TX(16332)})}; invoke(t254846, NM(236), SITE(167632), t254847, uint32_t(7)); }); }) : TX(16333))}; invoke(t254844, NM(126), SITE(167633), t254845, uint32_t(5)); }); });
if (truthy(near13_101155)) {
{
(void)({ const Value t254848 = p_101152; ({ const Value t254849[] = {Value((a2_101158 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16334), Value(0.0)}; invoke(t254848, NM(126), SITE(167634), t254849, uint32_t(6)); }); });
{ double n3_101159 = 0.0;
for (; (n3_101159 < 26.0); (n3_101159 = (n3_101159 + 1.0))) {
{
double y_101160 = (0.12 + Jmod(({ double t254851 = (n3_101159 * 0.08); (t254851 + (num(deck4_101154) * 1.7)); }), 2.04));
(void)({ const Value t254852 = p_101152; ({ const Value t254853[] = {listed({listed({Value((a2_101158 - 0.02)), Value(y_101160)}), listed({Value((a2_101158 + 0.02)), Value((y_101160 + 0.03))})}), TX(16259), Value(0.01)}; invoke(t254852, NM(183), SITE(167635), t254853, uint32_t(3)); }); });
}
} }
(void)({ const Value t254854 = p_101152; ({ const Value t254855[] = {Value((a2_101158 - 0.1)), Value((num(deck4_101154) - 0.15)), Value(0.2), Value(0.17), TX(16319), Value(1.0), Value(0.015)}; invoke(t254854, NM(126), SITE(167636), t254855, uint32_t(7)); }); });
(void)({ const Value t254856 = p_101152; ({ const Value t254857[] = {Value(a2_101158), Value(2.24), Value(0.02), G.BRASS_4962}; invoke(t254856, NM(112), SITE(167637), t254857, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_101155)) {
{
(void)({ const Value t254858 = p_101152; ({ const Value t254859[] = {Value((num(add(R3_101153, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(7081)}; invoke(t254858, NM(126), SITE(167638), t254859, uint32_t(5)); }); });
(void)({ const Value t254860 = p_101152; ({ const Value t254861[] = {TX(16335), add(R3_101153, Value(0.13)), Value(1.555), Value(0.034), TX(3825)}; invoke(t254860, NM(122), SITE(167639), t254861, uint32_t(5)); }); });
(void)({ const Value t254862 = p_101152; ({ const Value t254863[] = {TX(8756), add(R3_101153, Value(0.13)), Value(1.515), Value(0.034), TX(4068)}; invoke(t254862, NM(122), SITE(167640), t254863, uint32_t(5)); }); });
(void)({ const Value t254864 = p_101152; ({ const Value t254865[] = {Value((((-num(R3_101153)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5431)}; invoke(t254864, NM(126), SITE(167641), t254865, uint32_t(5)); }); });
(void)({ const Value t254866 = p_101152; ({ const Value t254867[] = {Value(((-num(R3_101153)) - 0.13)), Value(1.365), Value(0.014), TX(4260), Value(0.0)}; invoke(t254866, NM(112), SITE(167642), t254867, uint32_t(5)); }); });
(void)({ const Value t254868 = p_101152; ({ const Value t254869[] = {Value(((-num(R3_101153)) - 0.13)), Value(1.315), Value(0.014), TX(3896), Value(0.0)}; invoke(t254868, NM(112), SITE(167643), t254869, uint32_t(5)); }); });
}
}
return undefined;
}
// function 158164
Value w18704(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_101164 = c.fn->held_()[0]; const Value R3_101169 = c.fn->held_()[1]; const double deck4_101167 = num(c.fn->held_()[2]);  Value p2_101171 = c[0]; 
if (!truthy(near13_101164)) {
{
(void)({ const Value t254878 = p2_101171; ({ const Value t254879[] = {Value(0.04), Value(0.14), Value(function(w18705, "", 1, {R3_101169, Value(deck4_101167)}, 2))}; invoke(t254878, NM(431), SITE(167650), t254879, uint32_t(3)); }); });
(void)({ const Value t254880 = p2_101171; ({ const Value t254881[] = {Value((-num(R3_101169))), Value(((deck4_101167 - G.DECK3_4958) + 0.03)), Value((2.0 * num(R3_101169))), Value((G.DECK3_4958 - 0.03)), TX(16336)}; invoke(t254880, NM(126), SITE(167651), t254881, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t254882[] = {p2_101171, R3_101169, Value(deck4_101167), Value(1.0)}; call(G.posts2_4986, undefined, t254882, uint32_t(4)); });
for (Walk t254883(listed({Value((-1.0)), Value(1.0)})); t254883.next();) { Value d_101173 = t254883.now();
(void)({ const Value t254884 = p2_101171; ({ const Value t254885[] = {Value(((num(d_101173) * (num(R3_101169) - 0.02)) - 0.07)), Value(((deck4_101167 - G.DECK3_4958) - 0.02)), Value(0.14), Value(0.13), TX(16328)}; invoke(t254884, NM(126), SITE(167652), t254885, uint32_t(5)); }); });
}
(void)({ const Value t254886 = p2_101171; ({ const Value t254887[] = {Value((-num(R3_101169))), Value((deck4_101167 - G.DECK3_4958)), Value((2.0 * num(R3_101169))), Value(G.DECK3_4958), ({ const Value t254888 = p2_101171; ({ const Value t254889[] = {Value(0.0), Value((deck4_101167 - G.DECK3_4958)), Value(0.0), Value(deck4_101167), listed({Value(0.0), TX(16337)}), listed({Value(0.75), TX(16338)}), listed({Value(1.0), TX(16339)})}; invoke(t254888, NM(236), SITE(167653), t254889, uint32_t(7)); }); })}; invoke(t254886, NM(126), SITE(167654), t254887, uint32_t(5)); }); });
(void)({ const Value t254890 = p2_101171; ({ const Value t254891[] = {listed({listed({Value(((-num(R3_101169)) + 0.02)), Value((deck4_101167 - 0.012))}), listed({Value((num(R3_101169) - 0.02)), Value((deck4_101167 - 0.012))})}), TX(16340), Value(0.008)}; invoke(t254890, NM(183), SITE(167655), t254891, uint32_t(3)); }); });
{ double n3_101174 = 0.0;
for (; (n3_101174 < 5.0); (n3_101174 = (n3_101174 + 1.0))) {
(void)({ const Value t254893 = p2_101171; ({ const Value t254894[] = {Value((({ double t254896 = ((-num(R3_101169)) + 0.5); (t254896 + (({ double t254895 = n3_101174; (t254895 * ((2.0 * num(R3_101169)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_101167 - 0.1)), Value(0.04), Value(0.03), TX(16341), Value(0.0)}; invoke(t254893, NM(126), SITE(167656), t254894, uint32_t(6)); }); });
} }
(void)({ const Value t254897 = p2_101171; ({ const Value t254898[] = {Value(((-num(R3_101169)) - 0.02)), Value((deck4_101167 - 0.02)), Value(0.05), Value(0.09), TX(3980)}; invoke(t254897, NM(126), SITE(167657), t254898, uint32_t(5)); }); });
(void)({ const Value t254899 = p2_101171; ({ const Value t254900[] = {Value((num(R3_101169) - 0.03)), Value((deck4_101167 - 0.02)), Value(0.05), Value(0.13), TX(3980)}; invoke(t254899, NM(126), SITE(167658), t254900, uint32_t(5)); }); });
return undefined;
}
// function 158297
Value w18728(const Call& c) { (void)c;     Value c2_101228 = c[0]; 
return ({ const Value t255037 = c2_101228; ({ const Value t255038[] = {TX(3940), Value(function(w18729, "", 1, {c2_101228}, 2))}; invoke(t255037, NM(2212), SITE(167769), t255038, uint32_t(2)); }); });
}
// function 158707
Value w18822(const Call& c) { (void)c;      
return Value(1.0);
}
// wreck2 160698
Value w19103(const Call& c) { Globals& G = *now_; (void)c;     Value p_102087 = c[0]; Value bare6_102088 = c[1]; Value t_102089 = c[2]; 

(void)({ const Value t257456 = p_102087; ({ const Value t257457[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6235), G.INK13_5087, Value(0.04)}; invoke(t257456, NM(126), SITE(169521), t257457, uint32_t(7)); }); });
{ double a2_102095 = 4.7;
for (; (a2_102095 < 11.0); (void)(a2_102095 = (a2_102095 + 0.5))) {
(void)({ const Value t257459 = p_102087; ({ const Value t257460[] = {Value(a2_102095), Value(0.0), Value(0.06), Value(2.5), TX(16634), Value(0.0)}; invoke(t257459, NM(126), SITE(169522), t257460, uint32_t(6)); }); });
} }
(void)({ const Value t257461 = p_102087; ({ const Value t257462[] = {TX(16635), TX(16636), G.INK13_5087, Value(0.02)}; invoke(t257461, NM(217), SITE(169523), t257462, uint32_t(4)); }); });
(void)({ const Value t257463 = p_102087; ({ const Value t257464[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1697), G.INK13_5087, Value(0.04)}; invoke(t257463, NM(126), SITE(169524), t257464, uint32_t(7)); }); });
for (Walk t257465(listed({Value(0.3), Value(1.95)})); t257465.next();) { Value y_102096 = t257465.now();
(void)({ const Value t257466 = p_102087; ({ const Value t257467[] = {Value(0.02), add(y_102096, Value(0.1)), Value(0.1), TX(16637), G.INK13_5087, Value(0.012)}; invoke(t257466, NM(112), SITE(169525), t257467, uint32_t(6)); }); });
}
for (Walk t257468(listed({Value(0.82), Value(1.6)})); t257468.next();) { Value y_102097 = t257468.now();
(void)({ const Value t257469 = p_102087; ({ const Value t257470[] = {Value(0.25), y_102097, Value(6.2), Value(0.11), TX(1663), G.INK13_5087, Value(0.01)}; invoke(t257469, NM(126), SITE(169526), t257470, uint32_t(7)); }); });
}
for (Walk t257471(listed({Value(2.5), Value(3.9), Value(5.6)})); t257471.next();) { Value a2_102098 = t257471.now();
(void)({ const Value t257472 = p_102087; ({ const Value t257473[] = {a2_102098, Value(0.9), Value(0.12), Value(0.74), TX(16638), G.INK13_5087, Value(0.008)}; invoke(t257472, NM(126), SITE(169527), t257473, uint32_t(7)); }); });
}
for (Walk t257474(listed({Value(0.02), Value(2.2)})); t257474.next();) { Value y_102099 = t257474.now();
(void)f19104(1.35, y_102099, MISSING, p_102087);
}
(void)({ const Value t257475 = p_102087; ({ const Value t257476[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1679), G.INK13_5087, Value(0.02)}; invoke(t257475, NM(126), SITE(169528), t257476, uint32_t(7)); }); });
for (Walk t257477(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t257477.next();) { Value y_102100 = t257477.now();
(void)f19104(5.0, y_102100, MISSING, p_102087);
}
(void)({ const Value t257478 = p_102087; ({ const Value t257479[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1679), G.INK13_5087, Value(0.02)}; invoke(t257478, NM(126), SITE(169529), t257479, uint32_t(7)); }); });
(void)({ const Value t257480 = p_102087; ({ const Value t257481[] = {Value(5.0), Value(1.26), Value(0.26), TX(1636)}; invoke(t257480, NM(112), SITE(169530), t257481, uint32_t(4)); }); });
(void)({ const Value t257482 = p_102087; ({ const Value t257483[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1625), Value(0.09)}; invoke(t257482, NM(255), SITE(169531), t257483, uint32_t(3)); }); });
(void)({ const Value t257484 = p_102087; ({ const Value t257485[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4163), G.INK13_5087, Value(0.1)}; invoke(t257484, NM(126), SITE(169532), t257485, uint32_t(7)); }); });
(void)({ const Value t257486 = p_102087; ({ const Value t257487[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3822), G.INK13_5087, Value(0.12)}; invoke(t257486, NM(126), SITE(169533), t257487, uint32_t(7)); }); });
(void)({ const Value t257488 = p_102087; ({ const Value t257489[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4139), G.INK13_5087, Value(0.08)}; invoke(t257488, NM(126), SITE(169534), t257489, uint32_t(7)); }); });
if (!truthy(bare6_102088)) {
{
(void)({ const Value t257490 = p_102087; ({ const Value t257491[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(16639), G.INK13_5087, Value(0.06)}; invoke(t257490, NM(126), SITE(169535), t257491, uint32_t(7)); }); });
(void)({ const Value t257492 = p_102087; ({ const Value t257493[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4149), G.INK13_5087, Value(0.05)}; invoke(t257492, NM(126), SITE(169536), t257493, uint32_t(7)); }); });
{ double n3_102101 = 0.0;
for (; (n3_102101 < 7.0); (n3_102101 = (n3_102101 + 1.0))) {
(void)({ const Value t257495 = p_102087; ({ const Value t257496[] = {Value((0.8 + (n3_102101 * 0.18))), Value(1.01), Value(0.014), TX(1661), Value(0.0)}; invoke(t257495, NM(112), SITE(169537), t257496, uint32_t(5)); }); });
} }
(void)({ const Value t257497 = p_102087; ({ const Value t257498[] = {Value(1.8), Value(1.26), Value(0.035), TX(1660)}; invoke(t257497, NM(112), SITE(169538), t257498, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t257499 = p_102087; ({ const Value t257500[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5262), Value(0.0)}; invoke(t257499, NM(126), SITE(169539), t257500, uint32_t(6)); }); });
for (Walk t257501(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t257501.next();) { const Value t257502 = listOf(t257501.now()); Value a2_102102 = element(t257502, 0.0); Value b_102103 = element(t257502, 1.0);
(void)({ const Value t257503 = p_102087; ({ const Value t257504[] = {glue({TX(1643), a2_102102, TX(197), b_102103, TX(16640)}), Value(0.0), TX(1676), Value(0.02)}; invoke(t257503, NM(217), SITE(169540), t257504, uint32_t(4)); }); });
}
}
}
return undefined;
}
// dead 160899
Value w19154(const Call& c) { Globals& G = *now_; (void)c;     Value d_102213 = c[0]; Value G16_102214 = c[1]; Value t257731 = c[2]; if (t257731.undef()) t257731 = Value(0.0); Value t_102215 = t257731; Value run9_102216 = c[3]; 
return made(SHAPE(2615), {({ const Value t257732[] = {d_102213, G16_102214}; call(G.wrecked_5123, undefined, t257732, uint32_t(2)); }), (equal(get(d_102213, NM(135), SITE(169667)), TX(4394)) ? listed({({ const Value t257733[] = {d_102213, G16_102214, Value(G.UP_5112), Value(0.0), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5113, undefined, t257733, uint32_t(6)); }), Value(function(w19155, "", 1, {G16_102214, t_102215, run9_102216}, 2))}) : listed({({ const Value t257734[] = {d_102213, G16_102214, (equal(get(d_102213, NM(135), SITE(169666)), TX(2585)) ? get(({ const Value t257735[] = {d_102213}; call(G.low7_5110, undefined, t257735, uint32_t(1)); }), NM(169), SITE(169665)) : Value(G.CHIN_5109)), Value(0.0), Value(0.0), made(SHAPE(910), {Value(0.25)})}; call(G.ghost_5113, undefined, t257734, uint32_t(6)); })}))});
}
// function 162247
Value w19207(const Call& c) { (void)c;     Value l_102372 = c[0]; 
return listed({element(l_102372, 0.0), l_102372});
}
// function 162326
Value w19226(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102410 = c[0]; 
const Value t258043 = c2_102410; needObject(t258043); Value P14_102411 = get(t258043, NM(633), SITE(169867)); Value w_102412 = ({ const Value t258044[] = {TX(2884), get(P14_102411, NM(447), SITE(169868))}; construct(G.Way2_4929, t258044, uint32_t(2)); });
(void)({ const Value t258049 = ({ const Value t258047 = ({ const Value t258045 = w_102412; ({ const Value t258046[] = {Value(1.0)}; invoke(t258045, NM(644), SITE(169869), t258046, uint32_t(1)); }); }); ({ const Value t258048[] = {TX(926), Value(1.4)}; invoke(t258047, NM(922), SITE(169870), t258048, uint32_t(2)); }); }); ({ const Value t258050[] = {Value((num(get(P14_102411, NM(126), SITE(169871))) - 0.28))}; invoke(t258049, NM(918), SITE(169872), t258050, uint32_t(1)); }); });
Value t1_102413 = get(w_102412, NM(122), SITE(169873));
(void)({ const Value t258055 = ({ const Value t258053 = ({ const Value t258051 = w_102412; ({ const Value t258052[] = {Value(1.0)}; invoke(t258051, NM(644), SITE(169874), t258052, uint32_t(1)); }); }); ({ const Value t258054[] = {TX(762), Value(1.2)}; invoke(t258053, NM(922), SITE(169875), t258054, uint32_t(2)); }); }); ({ const Value t258056[] = {TX(16679), Value(0.9)}; invoke(t258055, NM(922), SITE(169876), t258056, uint32_t(2)); }); });
double hit2_102414 = (num(get(w_102412, NM(122), SITE(169877))) - 0.3);
(void)({ const Value t258063 = ({ const Value t258061 = ({ const Value t258059 = ({ const Value t258057 = w_102412; ({ const Value t258058[] = {TX(762), Value(2.0)}; invoke(t258057, NM(922), SITE(169878), t258058, uint32_t(2)); }); }); ({ const Value t258060[] = {TX(790), Value(1.2), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t258059, NM(922), SITE(169879), t258060, uint32_t(3)); }); }); ({ const Value t258062[] = {get(P14_102411, NM(447), SITE(169880))}; invoke(t258061, NM(918), SITE(169881), t258062, uint32_t(1)); }); }); invoke(t258063, NM(75), SITE(169882), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102412, NM(122), SITE(169883)), listed({listed({Value((num(t1_102413) - 0.6)), TX(2884), TX(16680)}), listed({Value((hit2_102414 + 0.8)), TX(2884), TX(16681)})}), listed({listed({Value(hit2_102414), TX(3937), Value((-3.0)), Value(0.8)}), listed({Value((hit2_102414 + 0.02)), TX(16682), Value(0.0), Value(0.8)})}), Value(function(w19227, "at", 1, {w_102412, Value(hit2_102414)}, 0))});
}
// cues 163581
Value w19442(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_102993 = c.fn->held_()[0]; const Value h4_102994 = c.fn->held_()[1];  Value o_102998 = c[0]; Value now4_102999 = c[1]; Value from3_103000 = c[2]; Value to_103001 = c[3]; 
(void)({ const Value t259893 = o_102998; Value t259892 = get(t259893, NM(2084), SITE(171542)); if (!truthy(t259892)) { t259892 = construct(global(NM(454), SITE(171544)), nullptr, uint32_t(0)); set(t259893, NM(2084), t259892, SITE(171543)); } t259892; });
for (Walk t259894(get(o_102998, NM(2189), SITE(171545))); t259894.next();) { Value q2_103002 = t259894.now();
{
if (truthy(({ const Value t259899 = ({ const Value t259895 = get(o_102998, NM(2084), SITE(171546)); ({ const Value t259896[] = {q2_103002}; invoke(t259895, NM(57), SITE(171547), t259896, uint32_t(1)); }); }); truthy(t259899) ? t259899 : Value(({ double t259898 = ({ Value t259897 = element(q2_103002, 0.0); (num(t259897) - num(call(now4_102999, undefined, nullptr, uint32_t(0)))); }); less(Value(t259898), add(Value(G.AHEAD2_5201), dt_102993), 1); })); }))) {
continue;
}
(void)({ const Value t259900 = get(o_102998, NM(2084), SITE(171548)); ({ const Value t259901[] = {q2_103002}; invoke(t259900, NM(232), SITE(171549), t259901, uint32_t(1)); }); });
if ((less(element(q2_103002, 0.0), to_103001, 3) || (({ Value t259902 = element(q2_103002, 0.0); less(t259902, Value((num(from3_103000) - 0.02)), 0); }) && !({ Value t259903 = element(q2_103002, 4.0); less(t259903, add(call(now4_102999, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t259905; t259905 = ({ const Value t259906 = h4_102994; const Value t259907 = get(t259906, NM(2116), SITE(171550)); if (t259907.none()) goto L259904; ({ const Value t259908[] = {element(q2_103002, 1.0), ({ const Value t259909 = element(q2_103002, 2.0); truthy(t259909) ? t259909 : Value(0.0); }), ({ const Value t259910 = self; ({ const Value t259911[] = {element(q2_103002, 3.0)}; invoke(t259910, NM(2011), SITE(171551), t259911, uint32_t(1)); }); }), Value(function(w19443, "", 0, {q2_103002, now4_102999}, 2)), (({ Value t259912 = element(q2_103002, 4.0); equal(t259912, ({ 0.0; undefined; })); }) ? null : Value(function(w19444, "", 0, {q2_103002, now4_102999}, 2))), made(SHAPE(2663), {o_102998})}; call(t259907, t259906, t259908, uint32_t(6)); }); }); L259904: t259905; });
}
}
return undefined;
}
// function 163590
Value w19445(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_102996 = c.fn->held_()[0];   
return ({ Value t259915 = get(r_102996, NM(853), SITE(171552)); add(t259915, get(self, NM(3977), SITE(171553))); });
}
// extras 163961
Value w19511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103231 = c[0]; Value where_103232 = c[1]; 
const Value t260677 = c2_103231; needObject(t260677); Value p_103233 = get(t260677, NM(221), SITE(172342)); Value P14_103234 = get(t260677, NM(633), SITE(172343)); Value V3_103235 = get(t260677, NM(2206), SITE(172344)); Value X_103236 = get(t260677, NM(83), SITE(172345)); Value s2_103237 = get(t260677, NM(77), SITE(172346)); Value t_103238 = get(t260677, NM(122), SITE(172347)); Value B12_103239 = get(V3_103235, NM(88), SITE(172348)); Value k_103240 = get(V3_103235, NM(135), SITE(172349)); Value at14_103241 = Value(function(w19512, "at14", 3, {p_103233, X_103236, B12_103239, k_103240}, 2));
if (truthy(({ Value t260678 = G.PLACE5_5129; element(t260678, get(self, NM(419), SITE(172350))); }))) {
(void)({ Value t260680; t260680 = ({ const Value t260682 = ({ Value t260681 = G.PLACE5_5129; element(t260681, get(self, NM(419), SITE(172351))); }); const Value t260683 = get(t260682, NM(3483), SITE(172352)); if (t260683.none()) goto L260679; ({ const Value t260684[] = {c2_103231, where_103232, at14_103241}; call(t260683, t260682, t260684, uint32_t(3)); }); }); L260679: t260680; });
} else {
if (equal(get(self, NM(419), SITE(172353)), TX(2884))) {
{
if (equal(where_103232, TX(1078))) {
{
if (truthy(get(s2_103237, NM(896), SITE(172354)))) {
(void)({ Value t260685 = add(get(get(get(P14_103234, NM(53), SITE(172355)), NM(1442), SITE(172356)), NM(7), SITE(172357)), Value(0.16)); f19512(t260685, Value(0.0), Value(function(w19513, "", 1, {t_103238}, 2)), p_103233, X_103236, B12_103239, k_103240); });
} else {
(void)({ Value t260686 = add(get(get(get(P14_103234, NM(53), SITE(172358)), NM(1442), SITE(172359)), NM(7), SITE(172360)), Value(0.16)); f19512(t260686, Value(0.0), Value(function(w19515, "", 1, {}, 2)), p_103233, X_103236, B12_103239, k_103240); });
}
}
}
if (truthy(({ const bool t260687 = equal(where_103232, TX(664)); !t260687 ? Value(t260687) : get(s2_103237, NM(3983), SITE(172361)); }))) {
{
double u_103250 = Jmod((num(t_103238) * 0.05), 1.0); Value a2_103251 = ({ const Value t260688[] = {add(element(get(P14_103234, NM(374), SITE(172362)), 1.0), Value(0.5)), add(get(P14_103234, NM(300), SITE(172363)), Value(0.3)), Value(u_103250)}; call(G.mix29_5212, undefined, t260688, uint32_t(3)); }); double y_103252 = (0.62 + (0.1 * std::sin((u_103250 * 9.0))));
(void)({ const Value t260689 = p_103233; ({ const Value t260690[] = {({ const Value t260691[] = {a2_103251}; call(X_103236, undefined, t260691, uint32_t(1)); }), ({ Value t260692 = get(V3_103235, NM(8), SITE(172364)); add(t260692, Value((y_103252 * num(k_103240)))); }), Value(function(w19517, "", 1, {t_103238}, 2))}; invoke(t260689, NM(53), SITE(172365), t260690, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t260693 = equal(where_103232, TX(664)); !t260693 ? Value(t260693) : get(s2_103237, NM(326), SITE(172366)); }))) {
(void)({ const Value t260694 = p_103233; ({ const Value t260695[] = {({ const Value t260696[] = {add(get(P14_103234, NM(447), SITE(172367)), Value(0.7))}; call(X_103236, undefined, t260696, uint32_t(1)); }), get(V3_103235, NM(8), SITE(172368)), Value(function(w19518, "", 1, {t_103238}, 2))}; invoke(t260694, NM(53), SITE(172369), t260695, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_103232, TX(1078))) {
(void)({ Value t260697 = get(get(get(P14_103234, NM(53), SITE(172370)), NM(3958), SITE(172371)), NM(7), SITE(172372)); Value t260698 = get(get(get(P14_103234, NM(53), SITE(172373)), NM(3958), SITE(172374)), NM(8), SITE(172375)); f19512(t260697, t260698, Value(function(w19520, "", 1, {s2_103237}, 2)), p_103233, X_103236, B12_103239, k_103240); });
}
if (truthy(({ const bool t260699 = equal(where_103232, TX(1078)); !t260699 ? Value(t260699) : get(s2_103237, NM(3986), SITE(172376)); }))) {
(void)({ Value t260700 = add(get(P14_103234, NM(2182), SITE(172377)), Value(0.6)); f19512(t260700, Value(1.6), Value(function(w19521, "", 1, {}, 2)), p_103233, X_103236, B12_103239, k_103240); });
}
Value w_103257 = get(get(P14_103234, NM(53), SITE(172378)), NM(2183), SITE(172379));
if (truthy(({ const bool t260701 = equal(where_103232, TX(1078)); !t260701 ? Value(t260701) : get(s2_103237, NM(3987), SITE(172380)); }))) {
(void)({ Value t260703 = ({ Value t260702 = get(w_103257, NM(7), SITE(172381)); add(t260702, Value((num(get(w_103257, NM(4), SITE(172382))) * 0.62))); }); Value t260704 = add(get(w_103257, NM(8), SITE(172383)), Value(0.3)); f19512(t260703, t260704, Value(function(w19522, "", 1, {}, 2)), p_103233, X_103236, B12_103239, k_103240); });
}
if (truthy(({ const bool t260705 = equal(where_103232, TX(1078)); !t260705 ? Value(t260705) : get(s2_103237, NM(2671), SITE(172384)); }))) {
(void)({ Value t260707 = ({ Value t260706 = get(w_103257, NM(7), SITE(172385)); add(t260706, Value((num(get(w_103257, NM(4), SITE(172386))) * 0.3))); }); Value t260708 = add(get(w_103257, NM(8), SITE(172387)), Value(0.5)); f19512(t260707, t260708, Value(function(w19523, "", 1, {}, 2)), p_103233, X_103236, B12_103239, k_103240); });
}
if (truthy(({ const Value t260710 = ({ const bool t260709 = equal(where_103232, TX(664)); !t260709 ? Value(t260709) : get(s2_103237, NM(3989), SITE(172388)); }); !truthy(t260710) ? t260710 : Value(!truthy(get(self, NM(336), SITE(172389)))); }))) {
{
double L3_103263 = (({ Value t260711 = get(P14_103234, NM(300), SITE(172390)); (num(t260711) - num(get(P14_103234, NM(12), SITE(172391)))); }) + 1.0); double a2_103264 = ({ double t260712 = (num(get(P14_103234, NM(12), SITE(172392))) - 0.4); (t260712 + Jmod((num(t_103238) * 0.16), L3_103263)); });
(void)({ const Value t260713 = p_103233; ({ const Value t260714[] = {({ const Value t260715[] = {Value(a2_103264)}; call(X_103236, undefined, t260715, uint32_t(1)); }), get(V3_103235, NM(8), SITE(172393)), Value(function(w19524, "", 1, {t_103238}, 2))}; invoke(t260713, NM(53), SITE(172394), t260714, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// leave 164158
Value w19567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(360), SITE(172699)), NM(193), SITE(172700)), null)) {
(void)({ Value t261067; t261067 = ({ const Value t261068 = get(self, NM(3526), SITE(172701)); const Value t261069 = get(t261068, NM(2103), SITE(172702)); if (t261069.none()) goto L261066; call(t261069, t261068, nullptr, uint32_t(0)); }); L261066: t261067; });
}
if (truthy(get(get(self, NM(360), SITE(172703)), NM(336), SITE(172704)))) {
(void)({ const Value t261070 = get(self, NM(360), SITE(172705)); invoke(t261070, NM(1638), SITE(172706), nullptr, uint32_t(0)); });
}
(void)({ const Value t261071 = null; set(get(self, NM(360), SITE(172707)), NM(193), t261071, SITE(172708)); t261071; });
(void)({ const Value t261072 = get(self, NM(902), SITE(172709)); invoke(t261072, NM(3967), SITE(172710), nullptr, uint32_t(0)); });
return undefined;
}
// back 164338
Value w19592(const Call& c) { (void)c;     Value p_103418 = c[0]; Value P14_103419 = c[1]; 
return ({ const Value t261214 = p_103418; ({ const Value t261215[] = {add(get(P14_103419, NM(126), SITE(172839)), Value(0.15)), Value(0.02), Value(function(w19593, "", 1, {}, 2))}; invoke(t261214, NM(431), SITE(172840), t261215, uint32_t(3)); }); });
}
// function 164629
Value w19636(const Call& c) { (void)c;     Value p3_103529 = c[0]; 
(void)({ const Value t261394 = p3_103529; ({ const Value t261395[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(210), Value(0.022)}; invoke(t261394, NM(255), SITE(172974), t261395, uint32_t(3)); }); });
(void)({ const Value t261396 = p3_103529; ({ const Value t261397[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3852), Value(0.0)}; invoke(t261396, NM(221), SITE(172975), t261397, uint32_t(3)); }); });
return undefined;
}
// function 164691
Value w19641(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103543 = c[0]; 
return ({ const Value t261432 = p3_103543; ({ const Value t261433[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4142), G.INK15_5257, Value(0.06)}; invoke(t261432, NM(126), SITE(172990), t261433, uint32_t(7)); }); });
}
// function 165146
Value w19716(const Call& c) { Globals& G = *now_; (void)c;   const Value col_103779 = c.fn->held_()[0];  Value p2_103793 = c[0]; 
return ({ const Value t262023 = p2_103793; ({ const Value t262024[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5319, col_103779), 1.0), Value(0.0)}; invoke(t262023, NM(216), SITE(173391), t262024, uint32_t(6)); }); });
}
// light 165254
Value w19725(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103843 = c[0]; 
return Value(({ Value t262175 = ({ const Value t262174[] = {get(c2_103843, NM(122), SITE(173453)), Value(0.12), Value(0.3)}; call(G.st_5288, undefined, t262174, uint32_t(3)); }); (num(t262175) * (1.0 - (0.05 * (truthy(get(c2_103843, NM(3999), SITE(173454))) ? 1.0 : 0.0)))); }));
}
// out10 165314
Value f19733(Value b_103888, double n3_103889, double big3_103890, Value col_103891, double al_103892, Value life_103893, Value t_103871, Value ex_103875, Value p_103868) { Globals& G = *now_; 
double a2_103894 = (num(t_103871) - num(b_103888));
if (((a2_103894 <= 0.0) || less(Value(a2_103894), life_103893, 1))) {
return undefined;
}
double q2_103895 = (a2_103894 / num(life_103893)); double s2_103896 = (1.0 - std::exp(((-a2_103894) * 1.9))); double X_103897 = (({ double t262281 = (num(get(ex_103875, NM(7), SITE(173512))) - 0.05); (t262281 - (((big3_103890 * 1.15) * s2_103896) * (0.7 + (0.5 * num(({ const Value t262280[] = {Value(9.0), Value(n3_103889)}; call(G.hash_226, undefined, t262280, uint32_t(2)); })))))); }) - (0.1 * a2_103894)); Value Y_103898 = add(({ Value t262283 = get(ex_103875, NM(8), SITE(173513)); add(t262283, Value(((0.16 + (0.3 * num(({ const Value t262282[] = {Value(8.0), Value(n3_103889)}; call(G.hash_226, undefined, t262282, uint32_t(2)); })))) * a2_103894))); }), Value((0.05 * std::sin(((a2_103894 * 2.0) + n3_103889))))); double g_103899 = f19732(X_103897, Y_103898);
(void)({ const Value t262284[] = {p_103868, Value(X_103897), Value(Jmax(num(Y_103898), 0.05)), Value(((0.05 + ((big3_103890 * 0.5) * std::sqrt(q2_103895))) * (0.7 + (0.5 * num(({ const Value t262285[] = {Value(7.0), Value(n3_103889)}; call(G.hash_226, undefined, t262285, uint32_t(2)); })))))), ({ const Value t262286 = col_103891; ({ const Value t262287[] = {Value(function(w19734, "", 1, {Value(g_103899)}, 2))}; invoke(t262286, NM(16), SITE(173514), t262287, uint32_t(1)); }); }), Value(((al_103892 * Jmin(1.0, (a2_103894 * 9.0))) * Jpow((1.0 - q2_103895), 1.1))), Value(n3_103889)}; call(G.smoke4_5298, undefined, t262284, uint32_t(7)); });
return undefined;
}
// function 165389
Value w19746(const Call& c) { (void)c;   const Value p_103937 = c.fn->held_()[0];  Value q2_103955 = c[0]; Value n3_103956 = c[1]; 
(void)({ const Value t262413 = p_103937; ({ const Value t262414[] = {get(q2_103955, NM(235), SITE(173586)), Value((num(lengthOf(get(q2_103955, NM(1385), SITE(173587)), SITE(173588))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t262413, NM(315), SITE(173589), t262414, uint32_t(4)); }); });
(void)({ const Value t262415 = p_103937; ({ const Value t262416[] = {get(q2_103955, NM(110), SITE(173590)), get(q2_103955, NM(7), SITE(173591)), Value(0.0), Value(1.0), made(SHAPE(829), {get(q2_103955, NM(1021), SITE(173592)), Value(2.0)})}; invoke(t262415, NM(930), SITE(173593), t262416, uint32_t(5)); }); });
return undefined;
}
// function 166237
Value w19840(const Call& c) { (void)c;   const Value q2_104314 = c.fn->held_()[0]; const Value c2_104317 = c.fn->held_()[1];  Value p2_104331 = c[0]; 
return ({ const Value t263713 = q2_104314; ({ const Value t263714[] = {p2_104331, c2_104317}; invoke(t263713, NM(790), SITE(174740), t263714, uint32_t(2)); }); });
}
// held 167073
Value w19967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104832 = c[0]; Value a2_104833 = c[1]; Value t264863 = c[2]; if (t264863.undef()) t264863 = Value(0.0); Value off3_104834 = t264863; 
if (!equal(Value(kindOf(get(a2_104833, NM(499), SITE(175561)))), TX(1754))) {
return undefined;
}
{ Box* i_104835 = box(Value(0.0));
for (bool t264864 = false;; t264864 = true) { if (t264864) { i_104835 = box(i_104835->v); (i_104835->v = Value((num(i_104835->v) + 1.0)));
 } if (!({ Value t264865 = i_104835->v; less(t264865, get(a2_104833, NM(499), SITE(175562)), 0); })) break;
(void)({ const Value t264866 = p_104832; ({ const Value t264867[] = {({ Value t264869 = add(get(a2_104833, NM(7), SITE(175563)), off3_104834); add(t264869, Value((({ Value t264868 = i_104835->v; (num(t264868) - ((num(get(a2_104833, NM(499), SITE(175564))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_104833, NM(8), SITE(175565)), Value(0.006)), Value(function(w19968, "", 1, {Value(reinterpret_cast<uint64_t>(i_104835), 0), self}, 2)), Value((({ Value t264870 = i_104835->v; (num(t264870) - ((num(get(a2_104833, NM(499), SITE(175566))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t264866, NM(431), SITE(175567), t264867, uint32_t(4)); }); });
} }
return undefined;
}
// sheeted 167638
Value w20041(const Call& c) { Globals& G = *now_; (void)c;     Value me_105216 = c[0]; Value q2_105217 = c[1]; Value k_105218 = c[2]; 
Value key7_105219 = add(add(TX(17312), get(q2_105217, NM(110), SITE(176000))), k_105218);
if (truthy(element(me_105216, key7_105219))) {
return element(me_105216, key7_105219);
}
double w_105220 = std::ceil((num(add(({ const Value t265671[] = {q2_105217}; call(G.long3_5425, undefined, t265671, uint32_t(1)); }), Value(0.6))) * num(k_105218))); double h4_105221 = std::ceil((2.4 * num(k_105218))); Value c2_105222 = ({ const Value t265672 = global(NM(50), SITE(176001)); ({ const Value t265673[] = {({ const Value t265674 = global(NM(5), SITE(176002)); ({ const Value t265675[] = {TX(18)}; invoke(t265674, NM(39), SITE(176003), t265675, uint32_t(1)); }); }), made(SHAPE(620), {Value(w_105220), Value(h4_105221)})}; invoke(t265672, NM(427), SITE(176004), t265673, uint32_t(2)); }); }); Value x_105223 = ({ const Value t265676 = c2_105222; ({ const Value t265677[] = {TX(19)}; invoke(t265676, NM(41), SITE(176005), t265677, uint32_t(1)); }); }); Value p_105224 = ({ const Value t265678[] = {x_105223, k_105218}; construct(G.Pen8_5411, t265678, uint32_t(2)); });

(void)f20042(p_105224, w_105220, h4_105221, k_105218, q2_105217);
(void)({ const Value t265679 = TX(6919); set(x_105223, NM(220), t265679, SITE(176006)); t265679; });
(void)({ const Value t265680 = TX(17313); set(x_105223, NM(25), t265680, SITE(176007)); t265680; });
(void)({ const Value t265681 = x_105223; ({ const Value t265682[] = {Value(0.0), Value(0.0), Value(w_105220), Value(h4_105221)}; invoke(t265681, NM(44), SITE(176008), t265682, uint32_t(4)); }); });
(void)({ const Value t265683 = TX(6317); set(x_105223, NM(220), t265683, SITE(176009)); t265683; });
Value g_105226 = ({ const Value t265684 = x_105223; ({ const Value t265685[] = {Value(0.0), Value((h4_105221 * 0.2)), Value(0.0), Value(h4_105221)}; invoke(t265684, NM(265), SITE(176010), t265685, uint32_t(4)); }); });
(void)({ const Value t265686 = g_105226; ({ const Value t265687[] = {Value(0.0), TX(17314)}; invoke(t265686, NM(43), SITE(176011), t265687, uint32_t(2)); }); });
(void)({ const Value t265688 = g_105226; ({ const Value t265689[] = {Value(0.5), TX(17315)}; invoke(t265688, NM(43), SITE(176012), t265689, uint32_t(2)); }); });
(void)({ const Value t265690 = g_105226; ({ const Value t265691[] = {Value(1.0), TX(17316)}; invoke(t265690, NM(43), SITE(176013), t265691, uint32_t(2)); }); });
(void)({ const Value t265692 = g_105226; set(x_105223, NM(25), t265692, SITE(176014)); t265692; });
(void)({ const Value t265693 = x_105223; ({ const Value t265694[] = {Value(0.0), Value(0.0), Value(w_105220), Value(h4_105221)}; invoke(t265693, NM(44), SITE(176015), t265694, uint32_t(4)); }); });
(void)({ const Value t265695 = p_105224; ({ const Value t265696[] = {Value(0.0), Value(h4_105221), Value(function(w20044, "", 1, {Value(w_105220), k_105218}, 2))}; invoke(t265695, NM(53), SITE(176016), t265696, uint32_t(3)); }); });
(void)({ const Value t265697 = TX(97); set(x_105223, NM(220), t265697, SITE(176017)); t265697; });
Value o_105227 = ({ const Value t265698 = global(NM(50), SITE(176018)); ({ const Value t265699[] = {({ const Value t265700 = global(NM(5), SITE(176019)); ({ const Value t265701[] = {TX(18)}; invoke(t265700, NM(39), SITE(176020), t265701, uint32_t(1)); }); }), made(SHAPE(620), {Value(w_105220), Value(h4_105221)})}; invoke(t265698, NM(427), SITE(176021), t265699, uint32_t(2)); }); }); Value y_105228 = ({ const Value t265702 = o_105227; ({ const Value t265703[] = {TX(19)}; invoke(t265702, NM(41), SITE(176022), t265703, uint32_t(1)); }); });
{ double i_105235 = 0.0;
for (; (i_105235 < 12.0); (i_105235 = (i_105235 + 1.0))) {
(void)({ const Value t265705 = y_105228; ({ const Value t265706[] = {c2_105222, Value((std::cos((({ double t265707 = i_105235; (t265707 * num(G.TAU85_5412)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t265708 = i_105235; (t265708 * num(G.TAU85_5412)); }) / 12.0)) * 1.7))}; invoke(t265705, NM(46), SITE(176023), t265706, uint32_t(3)); }); });
} }
(void)({ const Value t265709 = TX(6919); set(y_105228, NM(220), t265709, SITE(176024)); t265709; });
(void)({ const Value t265710 = G.INK20_5413; set(y_105228, NM(25), t265710, SITE(176025)); t265710; });
(void)({ const Value t265711 = y_105228; ({ const Value t265712[] = {Value(0.0), Value(0.0), Value(w_105220), Value(h4_105221)}; invoke(t265711, NM(44), SITE(176026), t265712, uint32_t(4)); }); });
(void)({ const Value t265713 = TX(97); set(y_105228, NM(220), t265713, SITE(176027)); t265713; });
(void)({ const Value t265714 = y_105228; ({ const Value t265715[] = {c2_105222, Value(0.0), Value(0.0)}; invoke(t265714, NM(46), SITE(176028), t265715, uint32_t(3)); }); });
return ({ const Value t265716 = o_105227; put(me_105216, key7_105219, t265716); t265716; });
}
// function 168542
Value w20185(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105600 = c.fn->held_()[0];  Value p2_105601 = c[0]; 
return ({ const Value t266799[] = {p2_105601, made(SHAPE(570), {c2_105600})}; call(G.mug_1532, undefined, t266799, uint32_t(2)); });
}
// function 168660
Value w20204(const Call& c) { (void)c;   const Value bw_105633 = c.fn->held_()[0]; const Value bh_105634 = c.fn->held_()[1]; const Value u_105652 = c.fn->held_()[2]; const Value big3_105632 = c.fn->held_()[3]; const Value t_105646 = c.fn->held_()[4];  Value p3_105654 = c[0]; 
return ({ double t266973 = (1.05 / num(big3_105632)); f5564(p3_105654, bw_105633, bh_105634, u_105652, t266973, (0.97 / num(big3_105632)), t_105646); });
}
// over 168670
Value w20206(const Call& c) { (void)c;     Value p_105656 = c[0]; 
(void)({ const Value t266978 = p_105656; ({ const Value t266979[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1710), Value(0.015)}; invoke(t266978, NM(183), SITE(176507), t266979, uint32_t(3)); }); });
(void)({ const Value t266980 = p_105656; ({ const Value t266981[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t266980, NM(314), SITE(176508), t266981, uint32_t(5)); }); });
(void)({ const Value t266982 = p_105656; ({ const Value t266983[] = {Value(3.3), Value(1.94), Value(0.055), TX(17489), Value(0.0)}; invoke(t266982, NM(112), SITE(176509), t266983, uint32_t(5)); }); });
return undefined;
}
// function 168800
Value w20230(const Call& c) { (void)c;     Value q2_105710 = c[0]; 
return element(q2_105710, 1.0);
}
// under10 169411
Value w20300(const Call& c) { Globals& G = *now_; (void)c;     Value p_106003 = c[0]; Value q2_106004 = c[1]; Value i_106005 = c[2]; 
Value c2_106006 = ({ const Value t267721[] = {q2_106004, made(SHAPE(1062), {i_106005}), get(p_106003, NM(135), SITE(176926))}; call(G.sheeted_5448, undefined, t267721, uint32_t(3)); });
(void)({ const Value t267722 = p_106003; ({ const Value t267723[] = {Value(0.0), Value((num(({ const Value t267724[] = {made(SHAPE(1062), {i_106005})}; call(G.long3_5425, undefined, t267724, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t267722, NM(315), SITE(176927), t267723, uint32_t(4)); }); });
(void)({ const Value t267725 = get(p_106003, NM(7), SITE(176928)); invoke(t267725, NM(31), SITE(176929), nullptr, uint32_t(0)); });
(void)({ const Value t267726 = get(p_106003, NM(7), SITE(176930)); ({ const Value t267727[] = {Value((1.0 / num(get(p_106003, NM(135), SITE(176931))))), Value(((-1.0) / num(get(p_106003, NM(135), SITE(176932)))))}; invoke(t267726, NM(155), SITE(176933), t267727, uint32_t(2)); }); });
(void)({ const Value t267728 = get(p_106003, NM(7), SITE(176934)); ({ const Value t267729[] = {c2_106006, Value(((-num(get(c2_106006, NM(27), SITE(176935)))) / 2.0)), Value(({ double t267730 = (-num(get(c2_106006, NM(40), SITE(176936)))); (t267730 + (0.06 * num(get(p_106003, NM(135), SITE(176937))))); }))}; invoke(t267728, NM(46), SITE(176938), t267729, uint32_t(3)); }); });
(void)({ const Value t267731 = get(p_106003, NM(7), SITE(176939)); invoke(t267731, NM(38), SITE(176940), nullptr, uint32_t(0)); });
return undefined;
}
// kiosk 169680
Value w20348(const Call& c) { (void)c;     Value q2_106126 = c[0]; 
return made(SHAPE(2773), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4593), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4403), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4726), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w20349, "back", 3, {}, 2)), Value(function(w20351, "live", 3, {}, 2))});
}
// chalkout 169749
Value w20358(const Call& c) { (void)c;      
return made(SHAPE(2773), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(17698), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20359, "back", 3, {}, 2)), Value(function(w20360, "live", 3, {}, 2))});
}
// mick 169783
Value w20367(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268233[] = {Value(false)}; call(G.SHED_5500, undefined, t268233, uint32_t(1)); });
}
// live 170731
Value w20531(const Call& c) { (void)c;     Value p_106626 = c[0]; Value t_106627 = c[1]; Value q3_106628 = c[2]; 
double a2_106629 = (0.1 + (0.32 * Jmod((num(t_106627) * 0.03), 1.6)));
(void)({ const Value t269570 = p_106626; ({ const Value t269571[] = {listed({listed({Value(a2_106629), Value(0.0)}), listed({Value((a2_106629 + 0.05)), Value(0.0)}), listed({Value((a2_106629 + 0.16)), get(q3_106628, NM(200), SITE(177763))}), listed({Value((a2_106629 + 0.11)), get(q3_106628, NM(200), SITE(177764))})}), TX(5910), Value(0.0)}; invoke(t269570, NM(221), SITE(177765), t269571, uint32_t(3)); }); });
return undefined;
}
// function 171114
Value w20615(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_106883 = c.fn->held_()[0]; const Value a2_106884 = c.fn->held_()[1]; const Value o_106885 = c.fn->held_()[2];  Value p2_106886 = c[0]; 
return ({ const Value t270170[] = {p2_106886, Value(0.0), who4_106883, ({ Obj* t270171 = object(6); copyInto(t270171, ({ const Value t270172[] = {who4_106883}; call(G.LOOK7_5475, undefined, t270172, uint32_t(1)); })); t270171->put(NM(113), TX(60)); t270171->put(NM(122), Value((num(a2_106884) * 7.0))); t270171->put(NM(114), Value((less(a2_106884, Value(1.05), 0) ? 1.0 : (-1.0)))); t270171->put(NM(315), Value(0.0)); copyInto(t270171, o_106885); Value{t270171}; })}; call(G.man2_5423, undefined, t270170, uint32_t(4)); });
}
// function 171432
Value w20676(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_107069 = c.fn->held_()[0]; const Value t_107071 = c.fn->held_()[1];  Value p2_107076 = c[0]; 
return ({ const Value t270636 = E2_107069; ({ const Value t270637[] = {p2_107076, t_107071, self}; invoke(t270636, NM(479), SITE(178379), t270637, uint32_t(3)); }); });
}
// put 171527
Value w20684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_107101 = c[0]; Value S37_107102 = c[1]; 
Value x_107103 = ({ const Value t270761 = get(self, NM(3526), SITE(178491)); invoke(t270761, NM(1992), SITE(178492), nullptr, uint32_t(0)); });
(void)({ const Value t270762 = art2_107101; ({ const Value t270763[] = {made(SHAPE(2864), {({ const Value t270764 = listed({get(S37_107102, NM(49), SITE(178493)), get(S37_107102, NM(179), SITE(178494)), get(get(x_107103, NM(77), SITE(178495)), NM(106), SITE(178496)), get(x_107103, NM(115), SITE(178497)), get(get(get(x_107103, NM(77), SITE(178498)), NM(1984), SITE(178499)), NM(75), SITE(178500))}); invoke(t270764, NM(17), SITE(178501), nullptr, uint32_t(0)); }), get(S37_107102, NM(179), SITE(178502)), get(S37_107102, NM(49), SITE(178503)), get(x_107103, NM(115), SITE(178504)), ({ const Value t270765 = self; ({ const Value t270766[] = {S37_107102}; invoke(t270765, NM(909), SITE(178505), t270766, uint32_t(1)); }); }), x_107103, ({ const Value t270767 = get(self, NM(3526), SITE(178506)); invoke(t270767, NM(846), SITE(178507), nullptr, uint32_t(0)); }), get(S37_107102, NM(1939), SITE(178508))})}; invoke(t270762, NM(448), SITE(178509), t270763, uint32_t(1)); }); });
return undefined;
}
// heard 171545
Value w20687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107108 = c[0]; 
Value h4_107109 = get(self, NM(182), SITE(178536));
(void)({ Value t270783; t270783 = ({ const Value t270784 = get(get(self, NM(3526), SITE(178537)), NM(2158), SITE(178538)); if (t270784.none()) goto L270782; ({ const Value t270785[] = {q2_107108}; invoke(t270784, NM(479), SITE(178539), t270785, uint32_t(1)); }); }); L270782: t270783; });
return glue({TX(18079), ({ const Value t270786[] = {get(q2_107108, NM(2011), SITE(178540))}; call(h4_107109, undefined, t270786, uint32_t(1)); }), TX(18080), ({ const Value t270789 = ({ const Value t270787 = get(q2_107108, NM(246), SITE(178541)); ({ const Value t270788[] = {Value(function(w20688, "", 1, {h4_107109}, 2))}; invoke(t270787, NM(16), SITE(178542), t270788, uint32_t(1)); }); }); ({ const Value t270790[] = {TX(2)}; invoke(t270789, NM(17), SITE(178543), t270790, uint32_t(1)); }); }), TX(2694)});
}
// function 171929
Value w20754(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t271415; t271415 = ({ const Value t271416 = get(G.Runs_4881, NM(939), SITE(179215)); if (t271416.none()) goto L271414; ({ const Value t271417[] = {Value(0.0)}; invoke(t271416, NM(2683), SITE(179216), t271417, uint32_t(1)); }); }); L271414: t271415; });
}
// function 172223
Value w20820(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107348 = c[0]; 
return ({ const Value t271957 = self; ({ const Value t271958[] = {c2_107348}; invoke(t271957, NM(1380), SITE(179834), t271958, uint32_t(1)); }); });
}
// function 172387
Value w20905(const Call& c) { (void)c;     Value f3_107538 = c[0]; 
return Value(!equal(element(f3_107538, 0.0), TX(3653)));
}
// parkIt 173604
Value w21029(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_107724 = c[0]; 
if (truthy(({ const Value t273444 = ({ const bool t273442 = (!equal(get(G.S36_5584, NM(1019), SITE(181283)), TX(2787)) || G.shut2_5599); t273442 ? Value(t273442) : get(get(G.S36_5584, NM(930), SITE(181284)), NM(927), SITE(181285)); }); truthy(t273444) ? t273444 : Value(!truthy(({ const bool t273443 = equal(get(G.S36_5584, NM(322), SITE(181286)), TX(2787)); t273443 ? Value(t273443) : stop2_107724; }))); }))) {
return undefined;
}
if (truthy(({ const Value t273446 = stop2_107724; !truthy(t273446) ? t273446 : Value((less(get(get(G.host3_5565, NM(939), SITE(181287)), NM(2322), SITE(181288)), Value(0.0), 1) || (std::fabs(num(({ const Value t273445 = get(get(G.host3_5565, NM(939), SITE(181289)), NM(1830), SITE(181290)); truthy(t273445) ? t273445 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t273447 = G.host3_5565; ({ const Value t273448[] = {TX(4803)}; invoke(t273447, NM(2318), SITE(181291), t273448, uint32_t(1)); }); });
}
(void)(G.handSelf_5676 = true);
(void)(G.handOn_5673 = Value(true));
(void)(G.pulled_5678 = false);
(void)(G.heldIn_5693 = (truthy(stop2_107724) ? Value(0.0) : get(get(G.host3_5565, NM(939), SITE(181292)), NM(35), SITE(181293))));
(void)({ const Value t273449 = G.host3_5565; ({ const Value t273450[] = {TX(2732), made(SHAPE(1052), {Value(70.0), Value(1.0)})}; invoke(t273449, NM(2318), SITE(181294), t273450, uint32_t(2)); }); });
return undefined;
}
// function 173793
Value w21063(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273600 = G.host3_5565; ({ const Value t273601[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(0.0)})}; invoke(t273600, NM(2318), SITE(181415), t273601, uint32_t(2)); }); });
}
// race 174239
Value w21155(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_5584, NM(1784), SITE(181825)))) {
return glue({TX(18596), ({ const Value t273988 = G.U_21; ({ const Value t273989[] = {TX(2440), get(({ const Value t273990[] = {get(G.S36_5584, NM(110), SITE(181826))}; call(G.track2_5589, undefined, t273990, uint32_t(1)); }), NM(1863), SITE(181827))}; invoke(t273988, NM(77), SITE(181828), t273989, uint32_t(2)); }); }), TX(13866)});
}
Value tr_107841 = ({ const Value t273991[] = {get(G.S36_5584, NM(110), SITE(181829))}; call(G.track2_5589, undefined, t273991, uint32_t(1)); }); Value b_107842 = ({ const Value t273992[] = {get(G.S36_5584, NM(110), SITE(181830))}; call(G.best_5614, undefined, t273992, uint32_t(1)); }); Value bk_107843 = ({ Value t273993 = G.SKILL_5617; element(t273993, get(G.S36_5584, NM(2343), SITE(181831))); });
return glue({({ const Value t273994[] = {TX(4739), TX(18597), ({ Arr* t273995 = array(2); t273995->push(listed({TX(2), TX(18598)})); spread(t273995, ({ const Value t273996 = G.WHERES_5585; ({ const Value t273997[] = {Value(function(w21156, "", 1, {}, 2))}; invoke(t273996, NM(16), SITE(181832), t273997, uint32_t(1)); }); })); Value{t273995}; }), get(G.S36_5584, NM(1746), SITE(181833)), add(({ const Value t274000 = ({ const Value t273998 = G.WHERES_5585; ({ const Value t273999[] = {Value(function(w21157, "", 1, {}, 2))}; invoke(t273998, NM(16), SITE(181834), t273999, uint32_t(1)); }); }); ({ const Value t274001[] = {TX(2762)}; invoke(t274000, NM(17), SITE(181835), t274001, uint32_t(1)); }); }), TX(18599))}; call(G.ask_5792, undefined, t273994, uint32_t(5)); }), ({ const Value t274002[] = {TX(18600)}; call(G.distance_5793, undefined, t274002, uint32_t(1)); }), ({ const Value t274003[] = {TX(2802), TX(18601), ({ Arr* t274004 = array(3); spread(t274004, (truthy(b_107842) ? listed({listed({TX(4750), TX(4751)})}) : Value(array()))); t274004->push(listed({TX(18602), TX(4752)})); t274004->push(listed({TX(3235), TX(18603)})); Value{t274004}; }), ((equal(get(G.S36_5584, NM(1757), SITE(181837)), TX(4750)) && !truthy(b_107842)) ? TX(18602) : get(G.S36_5584, NM(1757), SITE(181836)))}; call(G.ask_5792, undefined, t274003, uint32_t(4)); }), ({ const Value t274005[] = {TX(18513), TX(18604), listed({TX(18605), TX(18557), TX(18606)}), get(G.S36_5584, NM(2343), SITE(181838))}; call(G.ask_5792, undefined, t274005, uint32_t(4)); }), ({ const Value t274006[] = {TX(3336), TX(18607), listed({TX(18608), TX(18609)}), get(G.S36_5584, NM(1738), SITE(181839)), (truthy(get(G.S36_5584, NM(1738), SITE(181840))) ? TX(18610) : TX(18611))}; call(G.ask_5792, undefined, t274006, uint32_t(5)); }), ({ const Value t274007[] = {TX(18612), TX(18613), element(({ const Value t274008 = G.RULES_4006; ({ const Value t274009[] = {Value(function(w21158, "", 1, {}, 2))}; invoke(t274008, NM(355), SITE(181841), t274009, uint32_t(1)); }); }), 2.0), get(get(G.S36_5584, NM(2327), SITE(181842)), NM(1452), SITE(181843)), TX(18614)}; call(G.ask_5792, undefined, t274007, uint32_t(5)); }), ({ const Value t274010[] = {TX(18550), TX(18551), G.HOURS2_4528, get(get(G.tour_5829, NM(179), SITE(181844)), NM(102), SITE(181845))}; call(G.ask_5792, undefined, t274010, uint32_t(4)); }), ({ const Value t274011[] = {TX(18547), TX(18548), G.SKIES2_4530, get(get(G.tour_5829, NM(179), SITE(181846)), NM(410), SITE(181847)), TX(18615)}; call(G.ask_5792, undefined, t274011, uint32_t(5)); }), TX(18616), (truthy(get(get(G.S36_5584, NM(2327), SITE(181857)), NM(441), SITE(181858))) ? ({ const Value t274012[] = {TX(40), TX(13878), get(get(get(G.S36_5584, NM(930), SITE(181848)), NM(2117), SITE(181849)), NM(441), SITE(181850)), get(get(get(G.S36_5584, NM(930), SITE(181851)), NM(518), SITE(181852)), NM(288), SITE(181853)), glue({TX(18617), ({ const Value t274013 = G.U_21; ({ const Value t274014[] = {TX(4990), get(tr_107841, NM(1318), SITE(181854)), Value((less(get(tr_107841, NM(1318), SITE(181855)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t274013, NM(77), SITE(181856), t274014, uint32_t(3)); }); }), TX(18618)})}; call(G.slide3_5796, undefined, t274012, uint32_t(5)); }) : TX(2)), TX(18619), ({ const Value t274015 = Value((num(get(tr_107841, NM(1861), SITE(181859))) / num(bk_107843))); ({ const Value t274016[] = {Value(2.0)}; invoke(t274015, NM(174), SITE(181860), t274016, uint32_t(1)); }); }), TX(13898), ({ const Value t274017 = G.U_21; ({ const Value t274018[] = {Value((num(get(tr_107841, NM(1862), SITE(181861))) * num(bk_107843)))}; invoke(t274017, NM(167), SITE(181862), t274018, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(181863)), TX(2702), (truthy(({ const Value t274022[] = {get(G.S36_5584, NM(110), SITE(181867))}; call(G.oldBest_5615, undefined, t274022, uint32_t(1)); })) ? glue({TX(18620), ({ const Value t274020 = get(({ const Value t274019[] = {get(G.S36_5584, NM(110), SITE(181864))}; call(G.oldBest_5615, undefined, t274019, uint32_t(1)); }), NM(2052), SITE(181865)); ({ const Value t274021[] = {Value(2.0)}; invoke(t274020, NM(174), SITE(181866), t274021, uint32_t(1)); }); }), TX(18621)}) : TX(2)), TX(18622), ({ const Value t274023[] = {get(G.S36_5584, NM(422), SITE(181868)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.levelName_4011, undefined, t274023, uint32_t(2)); }), TX(2701), (truthy(b_107842) ? glue({({ const Value t274024 = get(b_107842, NM(2052), SITE(181869)); ({ const Value t274025[] = {Value(2.0)}; invoke(t274024, NM(174), SITE(181870), t274025, uint32_t(1)); }); }), TX(13898), ({ const Value t274026 = G.U_21; ({ const Value t274027[] = {get(b_107842, NM(1862), SITE(181871))}; invoke(t274026, NM(167), SITE(181872), t274027, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(181873))}) : TX(13865)), TX(13900), ({ const Value t274028 = G.U_21; ({ const Value t274029[] = {TX(2440), get(tr_107841, NM(1863), SITE(181874))}; invoke(t274028, NM(77), SITE(181875), t274029, uint32_t(2)); }); }), TX(13866)});
}
// function 174253
Value w21164(const Call& c) { Globals& G = *now_; (void)c;     const Value t274082 = listOf(c[0]); Value k_107852 = element(t274082, 0.0); Value n3_107853 = element(t274082, 1.0); 
return (equal(k_107852, TX(744)) ? ({ const Value t274084 = ({ const Value t274083[] = {k_107852, n3_107853, element(get(G.S36_5584, NM(588), SITE(181925)), k_107852), Value(1.0)}; call(G.slide3_5796, undefined, t274083, uint32_t(4)); }); ({ const Value t274085[] = {regex(TX(18681), ""), glue({TX(18682), Value((truthy(get(get(G.S36_5584, NM(588), SITE(181928)), NM(2331), SITE(181929))) ? std::log2(num(get(get(G.S36_5584, NM(588), SITE(181926)), NM(2331), SITE(181927)))) : (-1.1))), TX(18099)})}; invoke(t274084, NM(1537), SITE(181930), t274085, uint32_t(2)); }); }) : ({ const Value t274086[] = {k_107852, n3_107853, element(get(G.S36_5584, NM(588), SITE(181931)), k_107852), Value(1.6)}; call(G.slide3_5796, undefined, t274086, uint32_t(4)); }));
}
// function 174291
Value w21192(const Call& c) { (void)c;     const Value t274261 = listOf(c[0]); Value a2_107899 = element(t274261, 0.0); Value b_107900 = element(t274261, 1.0); 
return glue({TX(2700), b_107900, TX(2701), a2_107899, TX(2702)});
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f430, "road.js:195 windAt"}, {(const void*)w430, "road.js:195 windAt"},
{(const void*)w591, "figure.js:211 umbrella"},
{(const void*)w640, "figure.js:215 drum"},
{(const void*)f700, "fauna.js:287 wing3"},
{(const void*)w793, "stationroom.js:99 function"},
{(const void*)f820, "roadstop.js:44 shopCard"},
{(const void*)g924, "stationlocal.js:64 function"}, {(const void*)w924, "stationlocal.js:64 function"},
{(const void*)w1012, "stationlocal.js:121 function"},
{(const void*)g1064, "stationlocal.js:149 function"}, {(const void*)w1064, "stationlocal.js:149 function"},
{(const void*)g1071, "stationlocal.js:156 function"}, {(const void*)w1071, "stationlocal.js:156 function"},
{(const void*)g1183, "stationwild.js:53 function"}, {(const void*)w1183, "stationwild.js:53 function"},
{(const void*)g1185, "stationwild.js:54 function"}, {(const void*)w1185, "stationwild.js:54 function"},
{(const void*)w1206, "stationwild.js:57 function"},
{(const void*)g1210, "stationwild.js:58 function"}, {(const void*)w1210, "stationwild.js:58 function"},
{(const void*)w1220, "stationwild.js:61 function"},
{(const void*)w1290, "stationrest.js:63 function"},
{(const void*)w1298, "stationrest.js:63 function"},
{(const void*)w1310, "stationrest.js:71 function"},
{(const void*)w1406, "stationmoon.js:17 function"},
{(const void*)w1432, "stationmoon.js:30 function"},
{(const void*)f1509, "africabeasts.js:103 limb6"},
{(const void*)w1642, "carart.js:1361 function"},
{(const void*)f1654, "carart.js:1386 crease"},
{(const void*)f1778, "shopwrecks.js:35 cyl2"},
{(const void*)f1821, "groundwork.js:11 grow3"},
{(const void*)f1840, "roadpaint.js:16 col"},
{(const void*)f1998, "roadview.js:332 tarOf"},
{(const void*)f2088, "roadview.js:489 little_"},
{(const void*)f2124, "roadview.js:586 guards"},
{(const void*)w2149, "roadview.js:612 function"},
{(const void*)f2338, "roadview.js:786 X"},
{(const void*)f2361, "alpsvillage.js:33 piste"}, {(const void*)w2361, "alpsvillage.js:33 piste"},
{(const void*)f2379, "alpsland.js:71 heartIn2"},
{(const void*)f2400, "nevadaview.js:76 r"},
{(const void*)f2421, "nevadaview.js:115 path4"},
{(const void*)w2434, "nevadaview.js:130 function"},
{(const void*)w2504, "nevadaland.js:129 function"},
{(const void*)f2541, "nevadacanyon.js:31 rocks"},
{(const void*)f2551, "nevadacanyon.js:51 r"},
{(const void*)w2591, "nevadacity.js:161 function"},
{(const void*)f2610, "africalittles.js:8 r"}, {(const void*)w2610, "africalittles.js:8 r"},
{(const void*)f2666, "stalls.js:27 r"}, {(const void*)w2666, "stalls.js:27 r"},
{(const void*)f2716, "asiaview.js:98 out10"},
{(const void*)w2733, "asiaview.js:127 function"},
{(const void*)w2756, "asiaview.js:155 function"},
{(const void*)f2766, "asiaview.js:172 ring6"},
{(const void*)w2821, "asiaplaces.js:120 function"},
{(const void*)w2923, "floridaview.js:308 function"},
{(const void*)f2924, "floridaview.js:315 fronts11"}, {(const void*)w2924, "floridaview.js:315 fronts11"},
{(const void*)w2932, "floridaview.js:323 function"},
{(const void*)f2961, "floridaplaces.js:78 boards8"},
{(const void*)f3022, "moonlock.js:82 lockWord"}, {(const void*)w3022, "moonlock.js:82 lockWord"},
{(const void*)f3024, "moonstamp.js:36 stamp"},
{(const void*)w3096, "mooncity.js:106 function"},
{(const void*)f3129, "mooncity.js:128 works"}, {(const void*)w3129, "mooncity.js:128 works"},
{(const void*)w3137, "mooncity.js:129 function"},
{(const void*)w3189, "mooncity.js:193 function"},
{(const void*)f3197, "mooncity.js:203 pave"},
{(const void*)w3309, "mooncars.js:30 function"},
{(const void*)f3329, "dreamview.js:30 hi"},
{(const void*)w3372, "dreamview.js:174 function"},
{(const void*)f3403, "japankit.js:170 high4"},
{(const void*)f3440, "japantokyo.js:73 leg3"},
{(const void*)w3451, "japantokyo.js:101 function"},
{(const void*)w3939, "form3.js:68 function"},
{(const void*)f3986, "form3.js:151 at_"},
{(const void*)f4082, "houses.js:27 at14"}, {(const void*)w4082, "houses.js:27 at14"},
{(const void*)f4103, "houses.js:46 island"},
{(const void*)w4151, "cast.js:50 function"},
{(const void*)f4156, "meet.js:8 level2"},
{(const void*)f4200, "meet.js:82 at14"},
{(const void*)w4339, "skin.js:22 function"},
{(const void*)f4518, "solid.js:130 four3"},
{(const void*)f4530, "solid.js:137 nt"},
{(const void*)w4548, "solid.js:152 function"},
{(const void*)f4810, "builder.js:27 did"}, {(const void*)w4810, "builder.js:27 did"},
{(const void*)w4881, "builder.js:38 rumour"},
{(const void*)f4915, "builder.js:95 seen2"}, {(const void*)w4915, "builder.js:95 seen2"},
{(const void*)f4931, "story.js:529 telling"},
{(const void*)w4960, "story.js:550 function"},
{(const void*)w4978, "career.js:175 newCareer"},
{(const void*)w4993, "career.js:276 theirRun"},
{(const void*)w5065, "career.js:506 function"},
{(const void*)w5090, "career.js:699 function"},
{(const void*)w5094, "career.js:716 function"},
{(const void*)f5120, "career.js:757 n3"},
{(const void*)w5138, "career.js:837 function"},
{(const void*)w5198, "career.js:927 function"},
{(const void*)w5206, "career.js:931 function"},
{(const void*)f5226, "shopcal.js:10 under12"},
{(const void*)w5383, "shopollie.js:68 function"},
{(const void*)w5469, "shopdrive.js:48 function"},
{(const void*)w5548, "shophome.js:114 function"},
{(const void*)w5566, "shopshed.js:31 function"},
{(const void*)w5569, "shopshed.js:121 at"},
{(const void*)w5717, "shopshed.js:285 view"},
{(const void*)w5756, "shoppaint.js:56 room5"},
{(const void*)w5809, "shopacts.js:76 function"},
{(const void*)w5828, "shopacts.js:105 function"},
{(const void*)f6076, "main.js:477 callCareer"}, {(const void*)w6076, "main.js:477 callCareer"},
{(const void*)w6090, "main.js:621 send"},
{(const void*)w6101, "shim.js:2 contains"},
{(const void*)w6108, "clocks.js:1 ADDED"},
{(const void*)w6134, "draw.js:6 F"},
{(const void*)w6187, "draw.js:168 block"},
{(const void*)w6251, "draw.js:274 draw"},
{(const void*)w6255, "draw.js:278 function"},
{(const void*)f6301, "dials2.js:100 Q2"},
{(const void*)w6325, "dials2.js:175 max"},
{(const void*)w6328, "dials2.js:182 function"},
{(const void*)w6354, "dials2.js:252 live"},
{(const void*)w6371, "dials2.js:294 back"},
{(const void*)w6396, "dials2.js:353 live"},
{(const void*)w6462, "dials.js:44 sign"},
{(const void*)w6598, "dials.js:307 bend"},
{(const void*)w6686, "dials.js:434 live"},
{(const void*)w6782, "clocks.js:50 on"},
{(const void*)w6827, "clocks.js:213 tank"},
{(const void*)w6832, "clocks.js:220 function"},
{(const void*)w6883, "clocks.js:333 show"},
{(const void*)w6912, "report.js:25 push"},
{(const void*)w7084, "germanykit.js:43 doyOf"},
{(const void*)w7098, "form.js:40 arc"},
{(const void*)w7153, "germanyview.js:6 lines"},
{(const void*)w7230, "germanchurches.js:62 function"},
{(const void*)f7318, "alpsview.js:60 crest2"},
{(const void*)w7492, "germanyland.js:8 mesa"},
{(const void*)w7504, "germanyland.js:26 function"},
{(const void*)w7544, "germanyland.js:77 panes"},
{(const void*)w7604, "germanylittles.js:13 heap"},
{(const void*)w7643, "germanylittles.js:91 function"},
{(const void*)w7806, "roadfast.js:69 end"},
{(const void*)w7864, "roadknown.js:12 step"},
{(const void*)w7904, "roadroom.js:57 most"},
{(const void*)w7926, "roadhand.js:21 ahead"},
{(const void*)w7951, "roadhand.js:84 function"},
{(const void*)w7969, "roadround.js:12 last"},
{(const void*)w8249, "roadside.js:48 function"},
{(const void*)w8455, "stationlocal.js:39 group"},
{(const void*)g8537, "stationplays.js:102 function"}, {(const void*)w8537, "stationplays.js:102 function"},
{(const void*)w8659, "stationlife.js:125 function"},
{(const void*)f8686, "stationlife.js:166 n3"},
{(const void*)w8891, "carlines.js:74 soft"},
{(const void*)w8902, "paint.js:69 function"},
{(const void*)w8937, "carvents.js:42 without"},
{(const void*)w8940, "carpipes.js:18 function"},
{(const void*)w8949, "carart.js:1213 make3"},
{(const void*)w8951, "carart.js:1266 function"},
{(const void*)f9016, "carart.js:1344 at14"},
{(const void*)w9038, "shopthings.js:1 TAU"},
{(const void*)w9054, "shopthings.js:1 drainer"},
{(const void*)w9213, "cloudpaint.js:86 cu"},
{(const void*)w9260, "skylight.js:6 openOf"},
{(const void*)w9305, "weather.js:78 follow"},
{(const void*)w9340, "wild.js:16 when"},
{(const void*)w9498, "shopthings.js:26 function"},
{(const void*)w9675, "roaddust.js:53 function"},
{(const void*)w9739, "roadview.js:20 hexOf2"},
{(const void*)w9783, "roadview.js:120 function"},
{(const void*)w9896, "alpsvillage.js:26 function"},
{(const void*)w9943, "alpsland.js:20 strip"},
{(const void*)w10035, "alpslittles.js:49 function"},
{(const void*)w10079, "alps.js:65 dwarf"},
{(const void*)f10118, "nevadaview.js:33 pad3"},
{(const void*)w10119, "nevadaview.js:34 yucca"},
{(const void*)w10128, "nevadaview.js:41 paloverde"},
{(const void*)w10151, "nevadaview.js:175 ghosttown"},
{(const void*)w10201, "nevadaview.js:267 bighorns"},
{(const void*)w10420, "nevadasights.js:49 function"},
{(const void*)w10453, "nevadasights.js:90 shorecamp"},
{(const void*)w10501, "nevadasights.js:146 function"},
{(const void*)w10623, "nevadalittles.js:128 snowboarders"},
{(const void*)w10652, "nevadalittles.js:161 function"},
{(const void*)w10669, "nevadalittles.js:181 r"},
{(const void*)w10739, "nevadacity.js:146 function"},
{(const void*)w10787, "africaplants.js:26 karoobush"},
{(const void*)w10995, "africaview.js:55 camping"},
{(const void*)f11350, "asiaplaces.js:172 win3"},
{(const void*)f11358, "asiaplaces.js:181 q2"},
{(const void*)w11397, "asiaplaces.js:221 cyclos"},
{(const void*)w11424, "africaplaces.js:7 shade6"},
{(const void*)w11453, "africaplaces.js:128 ringlight"},
{(const void*)f11501, "africaplaces.js:180 teeth"},
{(const void*)w11672, "asiabazaar.js:66 phsar"},
{(const void*)w11739, "floridaview.js:13 cars4"},
{(const void*)w11748, "floridaview.js:23 liveoak"},
{(const void*)w12032, "floridaplaces.js:211 function"},
{(const void*)f12039, "floridaplaces.js:222 axle"},
{(const void*)w12047, "floridaplaces.js:231 crawler"},
{(const void*)w12191, "florida.js:89 function"},
{(const void*)w12198, "florida.js:108 species"},
{(const void*)w12215, "moonlock.js:23 rest"},
{(const void*)w12232, "moonplace.js:17 function"},
{(const void*)w12367, "moontown.js:88 clock"},
{(const void*)w12441, "mooncity.js:127 still5"},
{(const void*)w12767, "japankit.js:181 seasonHue"},
{(const void*)f12785, "japantokyo.js:26 r"},
{(const void*)w12809, "japantokyo.js:156 function"},
{(const void*)w12811, "japantokyo.js:156 function"},
{(const void*)w12858, "japanplaces.js:25 localtrain"},
{(const void*)w12891, "japanplaces.js:55 flowerfield"},
{(const void*)w12901, "japanplaces.js:65 fishmarket"},
{(const void*)w12939, "japanroad.js:12 band2"},
{(const void*)w13027, "japanlittles.js:107 function"},
{(const void*)w13088, "japancars.js:40 function"},
{(const void*)w13114, "japan.js:18 function"},
{(const void*)w13154, "track.js:30 spot"},
{(const void*)w13168, "stamps.js:19 paint"},
{(const void*)f13252, "rails.js:62 place9"},
{(const void*)w13302, "sites.js:31 bar"},
{(const void*)w13473, "stop.js:14 box"},
{(const void*)w13585, "moon.js:76 function"},
{(const void*)w13902, "cast.js:31 where"},
{(const void*)w14176, "scene.js:258 function"},
{(const void*)f14257, "sky.js:70 up6"},
{(const void*)w14332, "traffic.js:40 ears2"},
{(const void*)w14421, "traffic.js:248 lid"},
{(const void*)w14449, "traffic.js:279 function"},
{(const void*)w14479, "traffic.js:317 nose"},
{(const void*)w14705, "eight.js:13 m"},
{(const void*)w14727, "eight.js:201 bonnet"},
{(const void*)w14773, "v12.js:69 dash"},
{(const void*)w14789, "young.js:13 function"},
{(const void*)w14797, "young.js:19 paint2"},
{(const void*)w14865, "young.js:586 dash"},
{(const void*)w14938, "street.js:357 dash"},
{(const void*)w14939, "street.js:367 draw"},
{(const void*)w14961, "icons.js:3 function"},
{(const void*)w14970, "icons.js:13 on2"},
{(const void*)w15042, "tells.js:5 heat"},
{(const void*)w15052, "cars3.js:37 scales"},
{(const void*)f15065, "cars3.js:135 H6"},
{(const void*)w15287, "out.js:29 function"},
{(const void*)w15328, "maker.js:18 air"},
{(const void*)w15471, "yard.js:31 list"},
{(const void*)w15552, "hall.js:9 function"},
{(const void*)w15602, "view.js:70 function"},
{(const void*)w15645, "view.js:143 function"},
{(const void*)w15685, "room.js:45 function"},
{(const void*)w15760, "icons.js:34 door"},
{(const void*)w15785, "cars2.js:47 door"},
{(const void*)w15856, "glass.js:21 function"},
{(const void*)w15865, "heat.js:3 clamp17"},
{(const void*)w15867, "heat.js:4 grain"},
{(const void*)w15930, "scene.js:162 next"},
{(const void*)w15973, "scene.js:354 getUp"},
{(const void*)w16006, "scene.js:491 towing"},
{(const void*)w16262, "garage.js:39 function"},
{(const void*)w16375, "crowd.js:241 function"},
{(const void*)w16386, "crowd.js:256 function"},
{(const void*)w16472, "surroundlife.js:61 function"},
{(const void*)w16576, "surroundlife.js:171 function"},
{(const void*)w16584, "surroundlife.js:179 function"},
{(const void*)w16715, "surround.js:106 function"},
{(const void*)w16718, "surround.js:109 function"},
{(const void*)w16727, "surround.js:119 function"},
{(const void*)w16752, "surround.js:146 function"},
{(const void*)w16855, "surround.js:271 cools"},
{(const void*)w16865, "surround.js:288 function"},
{(const void*)w16914, "station.js:126 function"},
{(const void*)f16931, "station.js:145 dim12"},
{(const void*)w16933, "station.js:147 drop"},
{(const void*)w17070, "announcer.js:82 function"},
{(const void*)w17099, "announcer.js:107 function"},
{(const void*)w17148, "stage.js:75 function"},
{(const void*)w17212, "venue.js:45 site"},
{(const void*)w17215, "venue.js:50 seen"},
{(const void*)f17301, "venue.js:164 ink"}, {(const void*)w17301, "venue.js:164 ink"},
{(const void*)w17324, "roaddock.js:21 pass"},
{(const void*)w17386, "tour.js:58 three"},
{(const void*)w17407, "tour.js:86 guests"},
{(const void*)w17467, "tour.js:222 function"},
{(const void*)w17498, "pad.js:20 layout3"},
{(const void*)w17608, "story.js:123 log"},
{(const void*)w17612, "story.js:128 lines"},
{(const void*)w17614, "story.js:133 then"},
{(const void*)w17700, "story.js:285 with"},
{(const void*)w17703, "story.js:290 ask"},
{(const void*)w17840, "career.js:14 r2"},
{(const void*)w17851, "career.js:21 hit"},
{(const void*)w18022, "career.js:485 title"},
{(const void*)w18055, "career.js:495 ok"},
{(const void*)w18060, "career.js:496 title"},
{(const void*)w18213, "career.js:648 weekly"},
{(const void*)w18226, "career.js:687 foeOf"},
{(const void*)w18230, "career.js:701 noRoof"},
{(const void*)w18364, "career.js:1020 function"},
{(const void*)w18372, "career.js:1023 function"},
{(const void*)w18452, "careerrun.js:40 drive"},
{(const void*)w18618, "shopway.js:24 face"},
{(const void*)w18642, "shopollie.js:1 idle"},
{(const void*)w18701, "shopollie.js:82 posts2"},
{(const void*)w18704, "shopollie.js:84 function"},
{(const void*)w18728, "shopollie.js:106 function"},
{(const void*)w18822, "shopollie.js:192 function"},
{(const void*)w19103, "shopshed.js:87 wreck2"},
{(const void*)w19154, "shopshed.js:161 dead"},
{(const void*)w19207, "shoplines.js:36 function"},
{(const void*)w19226, "shoplife.js:22 function"},
{(const void*)w19442, "shop.js:47 cues"},
{(const void*)w19445, "shop.js:48 function"},
{(const void*)w19511, "shop.js:110 extras"},
{(const void*)w19567, "shopview.js:51 leave"},
{(const void*)w19592, "shopdeal.js:50 back"},
{(const void*)w19636, "shopbig.js:48 function"},
{(const void*)w19641, "shopbig.js:57 function"},
{(const void*)w19716, "firstplaces.js:57 function"},
{(const void*)w19725, "firstplaces.js:76 light"},
{(const void*)f19733, "firstplaces.js:92 out10"},
{(const void*)w19746, "firstplaces.js:113 function"},
{(const void*)w19840, "firstevening.js:128 function"},
{(const void*)w19967, "tin.js:115 held"},
{(const void*)w20041, "weekcard.js:58 sheeted"},
{(const void*)w20185, "weekcard.js:173 function"},
{(const void*)w20204, "weekcard.js:182 function"},
{(const void*)w20206, "weekcard.js:184 over"},
{(const void*)w20230, "weekcard.js:200 function"},
{(const void*)w20300, "storyart.js:66 under10"},
{(const void*)w20348, "storyart.js:96 kiosk"},
{(const void*)w20358, "storyart.js:101 chalkout"},
{(const void*)w20367, "storyart.js:105 mick"},
{(const void*)w20531, "storyart.js:189 live"},
{(const void*)w20615, "storyart.js:218 function"},
{(const void*)w20676, "storyart.js:267 function"},
{(const void*)w20684, "storyview.js:33 put"},
{(const void*)w20687, "storyview.js:40 heard"},
{(const void*)w20754, "careerview.js:104 function"},
{(const void*)w20820, "careerview.js:183 function"},
{(const void*)w20905, "careerview.js:264 function"},
{(const void*)w21029, "main.js:266 parkIt"},
{(const void*)w21063, "main.js:287 function"},
{(const void*)w21155, "main.js:367 race"},
{(const void*)w21164, "main.js:374 function"},
{(const void*)w21192, "main.js:396 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
