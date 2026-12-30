#include "game.hpp"
// function 9987
Value w87(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_7597 = c.fn->held_()[0]; const Value sh3_7595 = c.fn->held_()[1]; const Value all6_7599 = c.fn->held_()[2]; const Value name_7594 = c.fn->held_()[3];  Value l_7614 = c[0]; 
return Value(((less(lengthOf(l_7614, SITE(661)), Value(4.0), 1) && !f86(l_7614, sh3_7595, all6_7599, name_7594, kind3_7597)) && ({ Value t917 = ({ const Value t916[] = {l_7614}; call(G.round_371, undefined, t916, uint32_t(1)); }); less(t917, Value((equal(kind3_7597, TX(93)) ? 0.014 : 0.034)), 1); })));
}
// man4 15060
Value f262(double x_9125, double q2_9126, double up6_9127, Value P14_9090, Value a2_9091, Value b_9092, Value seed2_9096, Value K_9089, Value L3_9098, double on13_9100) { Globals& G = *now_; if (missing(up6_9127)) up6_9127 = 0.5; 
double t_9128 = (1.6 + (0.16 * num(f257(q2_9126, 3.0, seed2_9096)))); double y_9129 = (-0.35);
(void)({ Value t3689; t3689 = ({ const Value t3690 = P14_9090; const Value t3691 = get(t3690, NM(231), SITE(2329)); if (t3691.none()) goto L3688; ({ const Value t3692[] = {add(a2_9091, Value(x_9125)), add(add(b_9092, Value(y_9129)), Value(t_9128)), Value(0.125), f258(G.SKIN2_565, up6_9127, K_9089, L3_9098, on13_9100), Value(false)}; call(t3691, t3690, t3692, uint32_t(5)); }); }); L3688: t3689; });
if (!truthy(get(P14_9090, NM(231), SITE(2330)))) {
(void)f261((x_9125 - 0.11), ((y_9129 + t_9128) - 0.12), Value(0.22), 0.24, G.SKIN2_565, up6_9127, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
}
(void)f261((x_9125 - 0.22), (y_9129 + 0.72), Value(0.44), (t_9128 - 0.88), ({ Value t3693 = G.CLOTH_561; element(t3693, double(i32((num(f257(q2_9126, 4.0, seed2_9096)) * 6.0)) | i32(0.0))); }), up6_9127, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
(void)f261((x_9125 - 0.16), Jmax(0.0, y_9129), Value(0.32), (0.72 - Jmax(0.0, (-y_9129))), G.DARK3_564, up6_9127, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
return undefined;
}
// ahead3 19602
Value f438(Value s2_10022, Value kind4_10023, Value max12_10024, Value list5_9483, Box* land_9422, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; if (missing(max12_10024)) max12_10024 = Value((200.0 * G.KM_659)); 
{ Value a2_10025 = s2_10022;
for (; ({ Value t5309 = a2_10025; less(t5309, add(s2_10022, max12_10024), 0); }); (void)(a2_10025 = ({ Value t5307 = a2_10025; add(t5307, Value((40.0 * G.KM_659))); }))) {
{
Value l_10026 = ({ const Value t5312 = ({ Value t5311 = a2_10025; f435(t5311, ({ Value t5310 = a2_10025; add(t5310, Value((40.0 * G.KM_659))); }), kind4_10023, land_9422, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); }); ({ const Value t5313[] = {Value(function(w439, "", 1, {s2_10022}, 2))}; invoke(t5312, NM(355), SITE(3410), t5313, uint32_t(1)); }); });
if (truthy(l_10026)) {
return l_10026;
}
}
} }
return null;
}
Value w438(const Call& c) { (void)c; const Value list5_9483 = c.fn->held_()[0]; Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f438(c[0], c[1], c[2], list5_9483, land_9422, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// limb6 20705
Value f495(Value l_10505, double t_10506, Value col_10507, Value c2_10491, Value line8_10495, double w_10494, Value tone3_10496) { 
(void)({ const Value t6439 = TX(82); set(c2_10491, NM(157), t6439, SITE(4302)); t6439; });
(void)({ const Value t6440 = c2_10491; invoke(t6440, NM(159), SITE(4303), nullptr, uint32_t(0)); });
(void)({ const Value t6441 = l_10505; ({ const Value t6442[] = {Value(function(w496, "", 2, {c2_10491}, 2))}; invoke(t6441, NM(21), SITE(4304), t6442, uint32_t(1)); }); });
(void)({ const Value t6443 = line8_10495; set(c2_10491, NM(158), t6443, SITE(4305)); t6443; });
(void)({ const double t6444 = (t_10506 + (1.6 * w_10494)); set(c2_10491, NM(162), Value(t6444), SITE(4306)); t6444; });
(void)({ const Value t6445 = c2_10491; invoke(t6445, NM(163), SITE(4307), nullptr, uint32_t(0)); });
(void)({ const Value t6447 = ({ const Value t6446[] = {col_10507}; call(tone3_10496, undefined, t6446, uint32_t(1)); }); set(c2_10491, NM(158), t6447, SITE(4308)); t6447; });
(void)({ const double t6448 = t_10506; set(c2_10491, NM(162), Value(t6448), SITE(4309)); t6448; });
(void)({ const Value t6449 = c2_10491; invoke(t6449, NM(163), SITE(4310), nullptr, uint32_t(0)); });
return undefined;
}
// straw 25565
Value f558(Value a2_11002, Value b_11003, Value S37_10981, Value tint4_10976, Value c2_10973, Value w_10974, Value line8_10977) { Globals& G = *now_; 
Value p_11004 = listed({add(element(S37_10981, 0.0), Value(0.13)), add(element(S37_10981, 1.0), Value(0.1))}); Value d_11005 = ({ const Value t7734[] = {Value((num(element(p_11004, 0.0)) - num(a2_11002))), Value((num(element(p_11004, 1.0)) - num(b_11003)))}; call(G.hypot2_850, undefined, t7734, uint32_t(2)); });
if (less(d_11005, Value(0.36), 1)) {
{
(void)({ Value t7736 = listed({listed({a2_11002, b_11003}), listed({add(a2_11002, Value(0.02)), add(b_11003, Value(0.1))})}); f556(t7736, 0.014, ({ const Value t7735[] = {TX(339)}; call(tint4_10976, undefined, t7735, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
}
(void)({ const Value t7738 = ({ const Value t7737[] = {TX(339)}; call(tint4_10976, undefined, t7737, uint32_t(1)); }); set(c2_10973, NM(158), t7738, SITE(5283)); t7738; });
(void)({ const Value t7740 = ({ const Value t7739[] = {Value(0.014), Value((0.9 * num(w_10974)))}; call(G.max2_847, undefined, t7739, uint32_t(2)); }); set(c2_10973, NM(162), t7740, SITE(5284)); t7740; });
(void)({ const Value t7741 = c2_10973; invoke(t7741, NM(159), SITE(5285), nullptr, uint32_t(0)); });
(void)({ const Value t7742 = c2_10973; ({ const Value t7743[] = {a2_11002, b_11003}; invoke(t7742, NM(166), SITE(5286), t7743, uint32_t(2)); }); });
(void)({ const Value t7744 = c2_10973; ({ const Value t7745[] = {add(a2_11002, Value(0.01)), add(b_11003, Value(0.09)), element(p_11004, 0.0), element(p_11004, 1.0)}; invoke(t7744, NM(212), SITE(5287), t7745, uint32_t(4)); }); });
(void)({ const Value t7746 = c2_10973; invoke(t7746, NM(163), SITE(5288), nullptr, uint32_t(0)); });
return undefined;
}
// function 26703
Value w678(const Call& c) { (void)c;   Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_11071 = c.fn->held_()[1];   
(void)({ const Value t9131 = c2_11065->v; ({ const Value t9132[] = {get(q2_11071, NM(796), SITE(5911))}; invoke(t9131, NM(163), SITE(5912), t9132, uint32_t(1)); }); });
if (truthy(get(q2_11071, NM(62), SITE(5913)))) {
{
(void)f677(q2_11071, c2_11065);
(void)({ const Value t9133 = c2_11065->v; invoke(t9133, NM(163), SITE(5914), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wing3 27483
Value f700(bool far7_11533, double L3_11490, double rise_11493, Value S110_11496, Value a2_11459, Value flare_11463, Value ph1_11494, Value ph2_11495, Value w_11443, Value b_11460, Value F6_11498, Value q2_11431, Value S210_11497, Value c2_11425, bool near13_11439, Value back5_11452, bool fine_11438, Value tipc_11453, double lw_11441, Value al_11481, Value line8_11442, Value o_11430) { Globals& G = *now_; 
double e_11534 = (far7_11533 ? (-0.46) : 0.36); double l1_11535 = (L3_11490 * 0.45); double l2_11536 = ((L3_11490 * 0.55) * rise_11493); Value W8_11537 = listed({Value(({ Value t10280 = ({ Value t10279 = element(S110_11496, 0.0); add(t10279, Value((num(({ const Value t10278[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_221, undefined, t10278, uint32_t(3)); })) * num(a2_11459)))); }); (num(t10280) - ((num(flare_11463) * 0.1) * L3_11490)); })), ({ Value t10284 = element(S110_11496, 1.0); add(t10284, Value((l1_11535 * num(({ Value t10283 = ({ const Value t10281[] = {ph1_11494}; call(G.sin3_866, undefined, t10281, uint32_t(1)); }); add(t10283, Value((num(({ const Value t10282[] = {ph1_11494}; call(G.cos3_867, undefined, t10282, uint32_t(1)); })) * e_11534))); }))))); })}); Value P1_11538 = listed({Value(({ Value t10285 = element(W8_11537, 0.0); (num(t10285) - (l2_11536 * ((0.42 + (0.3 * (1.0 - rise_11493))) - (num(flare_11463) * 0.1)))); })), ({ Value t10289 = element(W8_11537, 1.0); add(t10289, Value((l2_11536 * num(({ Value t10288 = ({ const Value t10286[] = {ph2_11495}; call(G.sin3_866, undefined, t10286, uint32_t(1)); }); add(t10288, Value((num(({ const Value t10287[] = {ph2_11495}; call(G.cos3_867, undefined, t10287, uint32_t(1)); })) * e_11534))); }))))); })});
Value G16_11539 = listed({({ const Value t10290[] = {element(S110_11496, 0.0), element(W8_11537, 0.0), w_11443}; call(G.mix3_221, undefined, t10290, uint32_t(3)); }), ({ const Value t10291[] = {Value(({ Value t10292 = element(S110_11496, 1.0); (num(t10292) - (num(b_11460) * 0.2)); })), element(W8_11537, 1.0), w_11443}; call(G.mix3_221, undefined, t10291, uint32_t(3)); })}); Value E2_11540 = listed({({ const Value t10293[] = {element(F6_11498, 0.0), element(P1_11538, 0.0), w_11443}; call(G.mix3_221, undefined, t10293, uint32_t(3)); }), ({ const Value t10294[] = {element(F6_11498, 1.0), element(P1_11538, 1.0), w_11443}; call(G.mix3_221, undefined, t10294, uint32_t(3)); })}); Value ch2_11541 = get(q2_11431, NM(825), SITE(6691)); Value t1_11542 = listed({({ const Value t10295[] = {element(S210_11497, 0.0), Value(({ Value t10296 = element(W8_11537, 0.0); (num(t10296) - (num(ch2_11541) * 0.95)); })), w_11443}; call(G.mix3_221, undefined, t10295, uint32_t(3)); }), ({ const Value t10297[] = {element(S210_11497, 1.0), Value(({ Value t10298 = element(W8_11537, 1.0); (num(t10298) - ((l1_11535 * 0.02) * num(w_11443))); })), w_11443}; call(G.mix3_221, undefined, t10297, uint32_t(3)); })}); Value t2_11543 = listed({({ const Value t10299[] = {element(F6_11498, 0.0), ({ const Value t10300[] = {Value(({ Value t10301 = element(W8_11537, 0.0); (num(t10301) - (num(ch2_11541) * 0.75)); })), Value(({ Value t10302 = element(P1_11538, 0.0); (num(t10302) - (num(ch2_11541) * 0.25)); })), Value(0.55)}; call(G.mix3_221, undefined, t10300, uint32_t(3)); }), w_11443}; call(G.mix3_221, undefined, t10299, uint32_t(3)); }), ({ const Value t10303[] = {add(element(F6_11498, 1.0), Value(0.01)), ({ const Value t10304[] = {element(W8_11537, 1.0), element(P1_11538, 1.0), Value(0.55)}; call(G.mix3_221, undefined, t10304, uint32_t(3)); }), w_11443}; call(G.mix3_221, undefined, t10303, uint32_t(3)); })}); Value root_11544 = listed({Value(({ Value t10305 = element(S210_11497, 0.0); (num(t10305) - ((num(ch2_11541) * 0.15) * num(w_11443))); })), element(S210_11497, 1.0)});
(void)({ const Value t10306 = c2_11425; invoke(t10306, NM(159), SITE(6692), nullptr, uint32_t(0)); });
(void)({ const Value t10307 = c2_11425; ({ Arr* t10308 = array(1); spread(t10308, S110_11496); const Value t10308r = invoke(t10307, NM(166), SITE(6693), t10308->a, uint32_t(t10308->n)); keep(t10308); t10308r; }); });
(void)({ const Value t10309[] = {c2_11425, ({ Value t10311 = ({ const Value t10310[] = {element(S110_11496, 0.0), element(G16_11539, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10310, uint32_t(3)); }); add(t10311, Value((0.06 * num(a2_11459)))); }), ({ const Value t10312[] = {element(S110_11496, 1.0), element(G16_11539, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10312, uint32_t(3)); }), G16_11539}; call(G.curveTo_916, undefined, t10309, uint32_t(4)); });
(void)({ const Value t10313[] = {c2_11425, ({ Value t10315 = ({ const Value t10314[] = {element(G16_11539, 0.0), element(E2_11540, 0.0), Value(0.4)}; call(G.mix3_221, undefined, t10314, uint32_t(3)); }); add(t10315, Value(((num(ch2_11541) * 0.14) * num(w_11443)))); }), ({ const Value t10316[] = {element(G16_11539, 1.0), element(E2_11540, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10316, uint32_t(3)); }), E2_11540}; call(G.curveTo_916, undefined, t10313, uint32_t(4)); });
if (truthy(({ const Value t10317 = get(q2_11431, NM(826), SITE(6694)); !truthy(t10317) ? t10317 : Value(near13_11439); }))) {
{
Value d_11546 = listed({Value(({ Value t10318 = element(E2_11540, 0.0); (num(t10318) - num(element(G16_11539, 0.0))); })), Value(({ Value t10319 = element(E2_11540, 1.0); (num(t10319) - num(element(G16_11539, 1.0))); }))});
{ double i_11547 = 1.0;
for (; (i_11547 <= 4.0); (i_11547 = (i_11547 + 1.0))) {
{
double s2_11548 = (1.0 - (i_11547 * 0.16));
(void)({ const Value t10321 = c2_11425; ({ const Value t10322[] = {Value(({ double t10326 = ({ Value t10324 = element(E2_11540, 0.0); (num(t10324) - (({ double t10323 = (num(element(d_11546, 0.0)) * 0.2); (t10323 * i_11547); }) * 0.55)); }); (t10326 - ({ double t10325 = (num(ch2_11541) * 0.1); (t10325 * i_11547); })); })), Value(({ Value t10328 = element(E2_11540, 1.0); (num(t10328) - (({ double t10327 = (num(element(d_11546, 1.0)) * 0.2); (t10327 * i_11547); }) * 0.6)); }))}; invoke(t10321, NM(165), SITE(6695), t10322, uint32_t(2)); }); });
(void)({ const Value t10329 = c2_11425; ({ const Value t10330[] = {Value(({ Value t10333 = ({ Value t10331 = element(G16_11539, 0.0); add(t10331, Value((num(element(d_11546, 0.0)) * (s2_11548 + 0.1)))); }); (num(t10333) - ({ double t10332 = (num(ch2_11541) * 0.2); (t10332 * (i_11547 + 0.3)); })); })), ({ Value t10334 = element(G16_11539, 1.0); add(t10334, Value((num(element(d_11546, 1.0)) * (s2_11548 + 0.06)))); })}; invoke(t10329, NM(165), SITE(6696), t10330, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t10335[] = {c2_11425, Value(({ Value t10337 = ({ const Value t10336[] = {element(E2_11540, 0.0), element(t2_11543, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10336, uint32_t(3)); }); (num(t10337) - (num(ch2_11541) * 0.1)); })), ({ const Value t10338[] = {element(E2_11540, 1.0), element(t2_11543, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10338, uint32_t(3)); }), t2_11543}; call(G.curveTo_916, undefined, t10335, uint32_t(4)); });
(void)({ const Value t10339[] = {c2_11425, Value(({ Value t10341 = ({ const Value t10340[] = {element(t2_11543, 0.0), element(t1_11542, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10340, uint32_t(3)); }); (num(t10341) - (num(ch2_11541) * 0.12)); })), ({ const Value t10342[] = {element(t2_11543, 1.0), element(t1_11542, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10342, uint32_t(3)); }), t1_11542}; call(G.curveTo_916, undefined, t10339, uint32_t(4)); });
(void)({ const Value t10343[] = {c2_11425, Value(({ Value t10345 = ({ const Value t10344[] = {element(t1_11542, 0.0), element(root_11544, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10344, uint32_t(3)); }); (num(t10345) - (num(ch2_11541) * 0.06)); })), ({ const Value t10346[] = {element(t1_11542, 1.0), element(root_11544, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10346, uint32_t(3)); }), root_11544}; call(G.curveTo_916, undefined, t10343, uint32_t(4)); });
(void)({ const Value t10347 = c2_11425; invoke(t10347, NM(164), SITE(6697), nullptr, uint32_t(0)); });
Value col_11545 = (far7_11533 ? ({ const Value t10348[] = {back5_11452, TX(560), Value(0.28)}; call(G.blend3_880, undefined, t10348, uint32_t(3)); }) : back5_11452);
(void)f698(2.0, fine_11438, al_11481, c2_11425, line8_11442, lw_11441);
(void)({ const Value t10349 = col_11545; set(c2_11425, NM(25), t10349, SITE(6698)); t10349; });
(void)({ const Value t10350 = c2_11425; invoke(t10350, NM(161), SITE(6699), nullptr, uint32_t(0)); });
if (fine_11438) {
{
(void)({ const Value t10351 = c2_11425; invoke(t10351, NM(31), SITE(6700), nullptr, uint32_t(0)); });
(void)({ const Value t10352 = c2_11425; invoke(t10352, NM(290), SITE(6701), nullptr, uint32_t(0)); });
Value g_11549 = ({ const Value t10353 = c2_11425; ({ const Value t10354[] = {element(G16_11539, 0.0), element(G16_11539, 1.0), element(E2_11540, 0.0), element(E2_11540, 1.0)}; invoke(t10353, NM(265), SITE(6702), t10354, uint32_t(4)); }); });
(void)({ const Value t10355 = g_11549; ({ const Value t10356[] = {Value(0.0), ({ const Value t10357[] = {tipc_11453, col_11545, Value(1.0)}; call(G.blend3_880, undefined, t10357, uint32_t(3)); })}; invoke(t10355, NM(43), SITE(6703), t10356, uint32_t(2)); }); });
(void)({ const Value t10358 = g_11549; ({ const Value t10359[] = {Value(0.35), col_11545}; invoke(t10358, NM(43), SITE(6704), t10359, uint32_t(2)); }); });
(void)({ const Value t10360 = g_11549; ({ const Value t10361[] = {Value(0.62), (far7_11533 ? ({ const Value t10362[] = {tipc_11453, TX(560), Value(0.2)}; call(G.blend3_880, undefined, t10362, uint32_t(3)); }) : tipc_11453)}; invoke(t10360, NM(43), SITE(6705), t10361, uint32_t(2)); }); });
(void)({ const Value t10363 = g_11549; ({ const Value t10364[] = {Value(1.0), (far7_11533 ? ({ const Value t10365[] = {tipc_11453, TX(560), Value(0.2)}; call(G.blend3_880, undefined, t10365, uint32_t(3)); }) : tipc_11453)}; invoke(t10363, NM(43), SITE(6706), t10364, uint32_t(2)); }); });
if (less(w_11443, Value(0.3), 1)) {
{
(void)({ const Value t10366 = c2_11425; invoke(t10366, NM(159), SITE(6707), nullptr, uint32_t(0)); });
(void)({ const Value t10367 = c2_11425; ({ Arr* t10368 = array(1); spread(t10368, G16_11539); const Value t10368r = invoke(t10367, NM(166), SITE(6708), t10368->a, uint32_t(t10368->n)); keep(t10368); t10368r; }); });
(void)({ const Value t10369 = c2_11425; ({ const Value t10370[] = {add(({ Value t10372 = element(E2_11540, 0.0); add(t10372, Value((({ Value t10371 = element(E2_11540, 0.0); (num(t10371) - num(element(G16_11539, 0.0))); }) * 0.3))); }), ch2_11541), ({ Value t10374 = element(E2_11540, 1.0); add(t10374, Value((({ Value t10373 = element(E2_11540, 1.0); (num(t10373) - num(element(G16_11539, 1.0))); }) * 0.3))); })}; invoke(t10369, NM(165), SITE(6709), t10370, uint32_t(2)); }); });
(void)({ const Value t10375 = c2_11425; ({ const Value t10376[] = {Value(({ Value t10377 = element(E2_11540, 0.0); (num(t10377) - (num(ch2_11541) * 1.5)); })), element(E2_11540, 1.0)}; invoke(t10375, NM(165), SITE(6710), t10376, uint32_t(2)); }); });
(void)({ const Value t10378 = c2_11425; ({ const Value t10379[] = {Value(({ Value t10380 = element(G16_11539, 0.0); (num(t10380) - (num(ch2_11541) * 1.6)); })), element(G16_11539, 1.0)}; invoke(t10378, NM(165), SITE(6711), t10379, uint32_t(2)); }); });
(void)({ const Value t10381 = c2_11425; invoke(t10381, NM(164), SITE(6712), nullptr, uint32_t(0)); });
(void)({ const Value t10382 = g_11549; set(c2_11425, NM(25), t10382, SITE(6713)); t10382; });
(void)({ const Value t10383 = c2_11425; invoke(t10383, NM(161), SITE(6714), nullptr, uint32_t(0)); });
}
}
if ((near13_11439 && less(w_11443, Value(0.5), 1))) {
{
(void)({ const Value t10384 = TX(561); set(c2_11425, NM(158), t10384, SITE(6715)); t10384; });
(void)({ const double t10385 = (lw_11441 * 0.9); set(c2_11425, NM(162), Value(t10385), SITE(6716)); t10385; });
(void)({ const Value t10386 = c2_11425; invoke(t10386, NM(159), SITE(6717), nullptr, uint32_t(0)); });
{ double i_11550 = 1.0;
for (; (i_11550 < 6.0); (i_11550 = (i_11550 + 1.0))) {
{
double s2_11551 = (i_11550 / 6.0);
(void)({ const Value t10388 = c2_11425; ({ const Value t10389[] = {Value(({ Value t10391 = ({ const Value t10390[] = {element(G16_11539, 0.0), element(E2_11540, 0.0), Value(s2_11551)}; call(G.mix3_221, undefined, t10390, uint32_t(3)); }); (num(t10391) - (num(ch2_11541) * 0.2)); })), ({ const Value t10392[] = {element(G16_11539, 1.0), element(E2_11540, 1.0), Value(s2_11551)}; call(G.mix3_221, undefined, t10392, uint32_t(3)); })}; invoke(t10388, NM(166), SITE(6718), t10389, uint32_t(2)); }); });
(void)({ const Value t10393 = c2_11425; ({ const Value t10394[] = {Value(({ Value t10396 = ({ const Value t10395[] = {element(t1_11542, 0.0), element(E2_11540, 0.0), Value(s2_11551)}; call(G.mix3_221, undefined, t10395, uint32_t(3)); }); (num(t10396) - (num(ch2_11541) * 0.2)); })), ({ const Value t10397[] = {element(t1_11542, 1.0), element(E2_11540, 1.0), Value(s2_11551)}; call(G.mix3_221, undefined, t10397, uint32_t(3)); })}; invoke(t10393, NM(165), SITE(6719), t10394, uint32_t(2)); }); });
Value X_11552 = ({ const Value t10398[] = {element(S110_11496, 0.0), element(G16_11539, 0.0), Value(s2_11551)}; call(G.mix3_221, undefined, t10398, uint32_t(3)); }); Value Y_11553 = ({ const Value t10399[] = {element(S110_11496, 1.0), element(G16_11539, 1.0), Value(s2_11551)}; call(G.mix3_221, undefined, t10399, uint32_t(3)); });
(void)({ const Value t10400 = c2_11425; ({ const Value t10401[] = {Value((num(X_11552) - (num(ch2_11541) * 0.4))), Y_11553}; invoke(t10400, NM(166), SITE(6720), t10401, uint32_t(2)); }); });
(void)({ const Value t10402 = c2_11425; ({ const Value t10403[] = {Value((num(X_11552) - (num(ch2_11541) * 1.1))), Y_11553}; invoke(t10402, NM(165), SITE(6721), t10403, uint32_t(2)); }); });
}
} }
(void)({ const Value t10404 = c2_11425; invoke(t10404, NM(163), SITE(6722), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10406 = ({ const Value t10405 = get(q2_11431, NM(824), SITE(6723)); !truthy(t10405) ? t10405 : Value(near13_11439); }); !truthy(t10406) ? t10406 : Value(less(w_11443, Value(0.5), 1)); }))) {
{
(void)({ const Value t10407 = c2_11425; invoke(t10407, NM(159), SITE(6724), nullptr, uint32_t(0)); });
(void)({ const Value t10408 = c2_11425; ({ const Value t10409[] = {({ const Value t10410[] = {element(G16_11539, 0.0), element(E2_11540, 0.0), Value(0.9)}; call(G.mix3_221, undefined, t10410, uint32_t(3)); }), ({ const Value t10411[] = {element(G16_11539, 1.0), element(E2_11540, 1.0), Value(0.9)}; call(G.mix3_221, undefined, t10411, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU16_865)}; invoke(t10408, NM(175), SITE(6725), t10409, uint32_t(5)); }); });
(void)({ const Value t10412 = f695(TX(562), o_11430); set(c2_11425, NM(25), t10412, SITE(6726)); t10412; });
(void)({ const Value t10413 = c2_11425; invoke(t10413, NM(161), SITE(6727), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10414 = c2_11425; invoke(t10414, NM(38), SITE(6728), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 30179
Value w810(const Call& c) { (void)c;   const Value PX_12411 = c.fn->held_()[0]; const Value i_12404 = c.fn->held_()[1]; const Value z_12418 = c.fn->held_()[2];  Value x_12420 = c[0]; 
return ({ const Value t12779[] = {add(get(i_12404, NM(77), SITE(8185)), x_12420), z_12418}; call(PX_12411, undefined, t12779, uint32_t(2)); });
}
// function 32202
static Sleeper g1033(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13131 = c[0]; 
const Value t15598 = listOf(({ const Value t15597[] = {S37_13131, listed({TX(718), TX(672), TX(679)}), Value(2.0)}; call(G.group_1107, undefined, t15597, uint32_t(3)); })); Value a2_13132 = element(t15598, 0.0); Value b_13133 = element(t15598, 1.0);
(void)(co_await Each{({ const Value t15599 = S37_13131; ({ const Value t15600[] = {({ const Value t15601 = a2_13132; ({ const Value t15602[] = {add(get(S37_13131, NM(7), SITE(9982)), Value(1.5)), get(S37_13131, NM(108), SITE(9983))}; invoke(t15601, NM(916), SITE(9984), t15602, uint32_t(2)); }); }), ({ const Value t15603 = b_13133; ({ const Value t15604[] = {Value((num(get(S37_13131, NM(7), SITE(9985))) - 1.5)), get(S37_13131, NM(108), SITE(9986))}; invoke(t15603, NM(916), SITE(9987), t15604, uint32_t(2)); }); })}; invoke(t15599, NM(270), SITE(9988), t15600, uint32_t(2)); }); })});
(void)({ const double t15605 = (-1.0); set(a2_13132, NM(114), Value(t15605), SITE(9989)); t15605; });
(void)({ const double t15606 = 1.0; set(b_13133, NM(114), Value(t15606), SITE(9990)); t15606; });
Value o_13134 = ({ const Value t15607 = S37_13131; ({ const Value t15608[] = {TX(945), get(S37_13131, NM(7), SITE(9991)), get(S37_13131, NM(108), SITE(9992)), made(SHAPE(189), {TX(1039)})}; invoke(t15607, NM(925), SITE(9993), t15608, uint32_t(4)); }); });
{ double i_13135 = 0.0;
for (; (i_13135 < 10.0); (i_13135 = (i_13135 + 1.0))) {
{
const Value t15610 = listOf((truthy(double(i32(i_13135) & i32(1.0))) ? listed({a2_13132, b_13133}) : listed({b_13133, a2_13132}))); Value p_13136 = element(t15610, 0.0); Value q2_13137 = element(t15610, 1.0);
(void)({ const Value t15611 = S37_13131; ({ const Value t15612[] = {TX(945), Value((-24.0)), p_13136}; invoke(t15611, NM(900), SITE(9994), t15612, uint32_t(3)); }); });
(void)({ const Value t15613 = S37_13131; ({ const Value t15614[] = {({ const Value t15615 = p_13136; ({ const Value t15616[] = {({ const Value t15617 = S37_13131; ({ const Value t15618[] = {TX(765), TX(950), TX(1040)}; invoke(t15617, NM(917), SITE(9995), t15618, uint32_t(3)); }); }), Value(0.8)}; invoke(t15615, NM(920), SITE(9996), t15616, uint32_t(2)); }); })}; invoke(t15613, NM(317), SITE(9997), t15614, uint32_t(1)); }); });
double t_13138 = 0.0;
while ((t_13138 < 1.0)) {
{
(void)(t_13138 = ({ double t15619 = t_13138; (t15619 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15623 = ({ Value t15622 = get(p_13136, NM(7), SITE(9998)); add(t15622, Value(({ double t15621 = ({ Value t15620 = get(q2_13137, NM(7), SITE(9999)); (num(t15620) - num(get(p_13136, NM(7), SITE(10000)))); }); (t15621 * t_13138); }))); }); set(o_13134, NM(7), t15623, SITE(10001)); t15623; });
(void)({ const double t15625 = (0.7 + ({ double t15624 = (7.0 * t_13138); (t15624 * (1.0 - t_13138)); })); set(o_13134, NM(632), Value(t15625), SITE(10002)); t15625; });
}
}
}
} }
(void)({ const double t15626 = 0.0; set(o_13134, NM(632), Value(t15626), SITE(10003)); t15626; });
(void)(co_await Each{({ const Value t15627 = S37_13131; ({ const Value t15628[] = {({ const Value t15629 = a2_13132; ({ const Value t15630[] = {TX(731), Value(2.0)}; invoke(t15629, NM(920), SITE(10004), t15630, uint32_t(2)); }); }), ({ const Value t15631 = b_13133; ({ const Value t15632[] = {TX(926), Value(2.0)}; invoke(t15631, NM(920), SITE(10005), t15632, uint32_t(2)); }); })}; invoke(t15627, NM(270), SITE(10006), t15628, uint32_t(2)); }); })});
(void)({ const bool t15633 = true; set(o_13134, NM(926), Value(t15633), SITE(10007)); t15633; });
(void)(co_await Each{({ const Value t15634 = S37_13131; ({ const Value t15635[] = {({ const Value t15636 = a2_13132; ({ const Value t15637[] = {Value(1.0)}; invoke(t15636, NM(922), SITE(10008), t15637, uint32_t(1)); }); }), ({ const Value t15638 = b_13133; ({ const Value t15639[] = {Value((-1.0))}; invoke(t15638, NM(922), SITE(10009), t15639, uint32_t(1)); }); })}; invoke(t15634, NM(270), SITE(10010), t15635, uint32_t(2)); }); })});
co_return undefined;
}
Value w1033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32283
static Sleeper g1044(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13155 = c[0]; 
Value l_13156 = ({ const Value t15776[] = {S37_13155, Value(function(w1045, "", 1, {}, 2)), Value(4.0), TX(12), Value(0.8)}; call(G.group_1107, undefined, t15776, uint32_t(5)); }); Value d_13157 = ({ const Value t15777 = S37_13155; ({ const Value t15778[] = {({ Obj* t15779 = object(2); copyInto(t15779, ({ const Value t15780 = S37_13155; ({ const Value t15781[] = {TX(672)}; invoke(t15780, NM(907), SITE(10104), t15781, uint32_t(1)); }); })); t15779->put(NM(130), TX(713)); Value{t15779}; }), TX(9)}; invoke(t15777, NM(918), SITE(10105), t15778, uint32_t(2)); }); });
(void)({ const Value t15782 = TX(809); set(d_13157, NM(57), t15782, SITE(10106)); t15782; });
(void)(co_await Each{({ const Value t15783 = S37_13155; ({ Arr* t15784 = array(2); t15784->push(({ const Value t15785 = d_13157; ({ const Value t15786[] = {add(get(S37_13155, NM(7), SITE(10107)), Value(2.6)), get(S37_13155, NM(108), SITE(10108))}; invoke(t15785, NM(916), SITE(10109), t15786, uint32_t(2)); }); })); spread(t15784, ({ const Value t15787 = l_13156; ({ const Value t15788[] = {Value(function(w1046, "", 2, {S37_13155}, 2))}; invoke(t15787, NM(16), SITE(10110), t15788, uint32_t(1)); }); })); const Value t15784r = invoke(t15783, NM(270), SITE(10111), t15784->a, uint32_t(t15784->n)); keep(t15784); t15784r; }); })});
Value t_13158 = ({ const Value t15789 = S37_13155; ({ const Value t15790[] = {TX(1044), get(d_13157, NM(7), SITE(10112)), add(get(d_13157, NM(108), SITE(10113)), Value(0.05))}; invoke(t15789, NM(925), SITE(10114), t15790, uint32_t(3)); }); });
(void)({ const double t15791 = (-1.0); set(d_13157, NM(114), Value(t15791), SITE(10115)); t15791; });
(void)({ const Value t15793 = ({ const Value t15792 = TX(809); set(d_13157, NM(113), t15792, SITE(10116)); t15792; }); set(d_13157, NM(458), t15793, SITE(10117)); t15793; });
Value o_13159 = ({ const Value t15794 = S37_13155; ({ const Value t15795[] = {TX(863), d_13157, Value((-12.0))}; invoke(t15794, NM(935), SITE(10118), t15795, uint32_t(3)); }); });
{ Box* i_13163 = box(Value(0.0));
for (bool t15796 = false;; t15796 = true) { if (t15796) { i_13163 = box(i_13163->v); (i_13163->v = Value((num(i_13163->v) + 1.0)));
 } if (!less(i_13163->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t15797 = S37_13155; ({ Arr* t15798 = array(1); spread(t15798, ({ const Value t15799 = l_13156; ({ const Value t15800[] = {Value(function(w1047, "", 1, {Value(reinterpret_cast<uint64_t>(i_13163), 0)}, 2))}; invoke(t15799, NM(16), SITE(10119), t15800, uint32_t(1)); }); })); const Value t15798r = invoke(t15797, NM(270), SITE(10120), t15798->a, uint32_t(t15798->n)); keep(t15798); t15798r; }); })});
} }
(void)call(o_13159, undefined, nullptr, uint32_t(0));
(void)({ const double t15801 = 0.0; set(d_13157, NM(458), Value(t15801), SITE(10121)); t15801; });
(void)({ const Value t15802 = TX(61); set(d_13157, NM(113), t15802, SITE(10122)); t15802; });
(void)({ const bool t15803 = true; set(t_13158, NM(926), Value(t15803), SITE(10123)); t15803; });
(void)({ const Value t15804 = S37_13155; ({ const Value t15805[] = {TX(791), Value((-16.0)), element(l_13156, 1.0)}; invoke(t15804, NM(900), SITE(10124), t15805, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15806 = S37_13155; ({ Arr* t15807 = array(1); spread(t15807, ({ const Value t15808 = l_13156; ({ const Value t15809[] = {Value(function(w1048, "", 1, {}, 2))}; invoke(t15808, NM(16), SITE(10125), t15809, uint32_t(1)); }); })); const Value t15807r = invoke(t15806, NM(270), SITE(10126), t15807->a, uint32_t(t15807->n)); keep(t15807); t15807r; }); })});
(void)(co_await Each{({ const Value t15810 = S37_13155; ({ Arr* t15811 = array(2); t15811->push(({ const Value t15812 = d_13157; ({ const Value t15813[] = {Value(1.0)}; invoke(t15812, NM(922), SITE(10127), t15813, uint32_t(1)); }); })); spread(t15811, ({ const Value t15814 = l_13156; ({ const Value t15815[] = {Value(function(w1049, "", 1, {}, 2))}; invoke(t15814, NM(16), SITE(10128), t15815, uint32_t(1)); }); })); const Value t15811r = invoke(t15810, NM(270), SITE(10129), t15811->a, uint32_t(t15811->n)); keep(t15811); t15811r; }); })});
co_return undefined;
}
Value w1044(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1044(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33127
Value w1169(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13404 = c.fn->held_()[0];  Value a2_13432 = c[0]; Value i_13433 = c[1]; 
return ({ const Value t17745 = a2_13432; ({ const Value t17746[] = {Value(({ double t17747 = (num(D9_13404) - 3.0); (t17747 - (num(i_13433) * 0.8)); })), get(G.Z_1125, NM(111), SITE(11410)), made(SHAPE(191), {Value(true)})}; invoke(t17745, NM(916), SITE(11411), t17746, uint32_t(3)); }); });
}
// function 33433
static Sleeper g1185(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13484 = c[0]; 
Value s2_13485 = ({ const Value t18303 = S37_13484; ({ const Value t18304[] = {Value((-1.0)), Value(1.0)}; invoke(t18303, NM(917), SITE(11786), t18304, uint32_t(2)); }); }); Value l_13486 = ({ const Value t18305[] = {S37_13484, listed({TX(684), TX(684)}), Value(2.0), (less(s2_13485, Value(0.0), 1) ? TX(9) : TX(12))}; call(G.group2_1110, undefined, t18305, uint32_t(4)); });
(void)(co_await Each{({ const Value t18306 = S37_13484; ({ Arr* t18307 = array(1); spread(t18307, ({ const Value t18308 = l_13486; ({ const Value t18309[] = {Value(function(w1186, "", 2, {S37_13484, s2_13485}, 2))}; invoke(t18308, NM(16), SITE(11787), t18309, uint32_t(1)); }); })); const Value t18307r = invoke(t18306, NM(270), SITE(11788), t18307->a, uint32_t(t18307->n)); keep(t18307); t18307r; }); })});
(void)({ const Value t18310 = TX(676); set(element(l_13486, 0.0), NM(57), t18310, SITE(11789)); t18310; });
Value h4_13487 = ({ const Value t18311 = S37_13484; ({ const Value t18312[] = {TX(1097), null, made(SHAPE(197), {(less(s2_13485, Value(0.0), 1) ? Value((num(element(get(S37_13484, NM(322), SITE(11790)), 0.0)) - 2.0)) : add(element(get(S37_13484, NM(322), SITE(11791)), 1.0), Value(2.0))), get(S37_13484, NM(108), SITE(11792))})}; invoke(t18311, NM(919), SITE(11793), t18312, uint32_t(3)); }); }); Value g_13488 = ({ const Value t18317 = ({ const Value t18313 = S37_13484; ({ const Value t18314[] = {Value(0.5)}; invoke(t18313, NM(221), SITE(11794), t18314, uint32_t(1)); }); }); !truthy(t18317) ? t18317 : ({ const Value t18315 = S37_13484; ({ const Value t18316[] = {TX(1097), null, made(SHAPE(197), {(less(s2_13485, Value(0.0), 1) ? Value((num(element(get(S37_13484, NM(322), SITE(11795)), 0.0)) - 5.0)) : add(element(get(S37_13484, NM(322), SITE(11796)), 1.0), Value(5.0))), Value((num(get(S37_13484, NM(108), SITE(11797))) - 0.2))})}; invoke(t18315, NM(919), SITE(11798), t18316, uint32_t(3)); }); }); });
(void)({ const Value t18318 = S37_13484; ({ const Value t18319[] = {TX(1097), Value((-8.0)), h4_13487}; invoke(t18318, NM(900), SITE(11799), t18319, uint32_t(3)); }); });
(void)({ const Value t18320 = S37_13484; ({ const Value t18321[] = {({ const Value t18322 = element(l_13486, 0.0); ({ const Value t18323[] = {TX(675), Value(3.0), made(SHAPE(104), {TX(676)})}; invoke(t18322, NM(920), SITE(11800), t18323, uint32_t(3)); }); })}; invoke(t18320, NM(317), SITE(11801), t18321, uint32_t(1)); }); });
if (truthy(g_13488)) {
(void)({ const Value t18324 = S37_13484; ({ const Value t18325[] = {({ const Value t18326 = g_13488; ({ const Value t18327[] = {Value(({ Value t18328 = get(S37_13484, NM(7), SITE(11802)); (num(t18328) - (num(s2_13485) * 3.4)); })), Value((num(get(S37_13484, NM(108), SITE(11803))) - 0.2)), made(SHAPE(181), {Value(2.4)})}; invoke(t18326, NM(916), SITE(11804), t18327, uint32_t(3)); }); })}; invoke(t18324, NM(317), SITE(11805), t18325, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18329 = h4_13487; ({ const Value t18330[] = {Value(({ Value t18331 = get(S37_13484, NM(7), SITE(11806)); (num(t18331) - (num(s2_13485) * 2.0)); })), get(S37_13484, NM(108), SITE(11807)), made(SHAPE(181), {Value(3.0)})}; invoke(t18329, NM(916), SITE(11808), t18330, uint32_t(3)); }); })});
(void)({ const Value t18332 = S37_13484; ({ const Value t18333[] = {TX(986), Value((-8.0)), element(l_13486, 0.0)}; invoke(t18332, NM(900), SITE(11809), t18333, uint32_t(3)); }); });
(void)({ Value t18335 = element(l_13486, 0.0); ({ const Value t18334 = ({ 0.0; undefined; }); set(t18335, NM(57), t18334, SITE(11810)); t18334; }); });
Value b_13489 = ({ const Value t18336 = S37_13484; ({ const Value t18337[] = {TX(321), Value(({ Value t18338 = get(S37_13484, NM(7), SITE(11811)); (num(t18338) - (num(s2_13485) * 0.4)); })), get(S37_13484, NM(108), SITE(11812))}; invoke(t18336, NM(925), SITE(11813), t18337, uint32_t(3)); }); });
(void)({ const Value t18339 = S37_13484; ({ const Value t18340[] = {({ const Value t18341 = S37_13484; ({ Arr* t18342 = array(1); spread(t18342, ({ const Value t18343 = l_13486; ({ const Value t18344[] = {Value(function(w1187, "", 1, {S37_13484, s2_13485}, 2))}; invoke(t18343, NM(16), SITE(11814), t18344, uint32_t(1)); }); })); const Value t18342r = invoke(t18341, NM(270), SITE(11815), t18342->a, uint32_t(t18342->n)); keep(t18342); t18342r; }); })}; invoke(t18339, NM(317), SITE(11816), t18340, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18345 = h4_13487; ({ const Value t18346[] = {Value(({ Value t18347 = get(S37_13484, NM(7), SITE(11817)); (num(t18347) - (num(s2_13485) * 0.8)); })), get(S37_13484, NM(108), SITE(11818)), made(SHAPE(181), {Value(1.4)})}; invoke(t18345, NM(916), SITE(11819), t18346, uint32_t(3)); }); })});
(void)({ const double t18348 = 1.0; set(h4_13487, NM(758), Value(t18348), SITE(11820)); t18348; });
(void)({ const Value t18349 = S37_13484; ({ const Value t18350[] = {TX(1145), Value((-12.0)), h4_13487}; invoke(t18349, NM(900), SITE(11821), t18350, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18351 = S37_13484; ({ const Value t18352[] = {({ const Value t18353 = S37_13484; ({ const Value t18354[] = {Value(6.0), Value(10.0)}; invoke(t18353, NM(115), SITE(11822), t18354, uint32_t(2)); }); })}; invoke(t18351, NM(854), SITE(11823), t18352, uint32_t(1)); }); })});
(void)({ const double t18355 = 0.0; set(h4_13487, NM(758), Value(t18355), SITE(11824)); t18355; });
(void)({ const bool t18356 = true; set(b_13489, NM(926), Value(t18356), SITE(11825)); t18356; });
(void)({ const Value t18357 = S37_13484; ({ const Value t18358[] = {TX(1097), Value((-8.0)), h4_13487}; invoke(t18357, NM(900), SITE(11826), t18358, uint32_t(3)); }); });
Value m3_13490 = ({ const Value t18359 = S37_13484; ({ const Value t18360[] = {TX(907), (less(s2_13485, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t18359, NM(918), SITE(11827), t18360, uint32_t(2)); }); });
(void)({ const Value t18361 = TX(626); set(m3_13490, NM(57), t18361, SITE(11828)); t18361; });
(void)(co_await Each{({ const Value t18362 = m3_13490; ({ const Value t18363[] = {({ Value t18364 = get(S37_13484, NM(7), SITE(11829)); add(t18364, Value((num(s2_13485) * 2.4))); }), get(S37_13484, NM(108), SITE(11830))}; invoke(t18362, NM(916), SITE(11831), t18363, uint32_t(2)); }); })});
(void)({ const Value t18365 = S37_13484; ({ const Value t18366[] = {TX(1053), Value((-10.0)), m3_13490}; invoke(t18365, NM(900), SITE(11832), t18366, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18367 = m3_13490; ({ const Value t18368[] = {TX(790), Value(1.6), made(SHAPE(183), {Value((-num(s2_13485)))})}; invoke(t18367, NM(920), SITE(11833), t18368, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18369 = S37_13484; ({ const Value t18370[] = {({ const Value t18371 = m3_13490; ({ const Value t18372[] = {TX(627), Value(3.0), made(SHAPE(183), {Value((-num(s2_13485)))})}; invoke(t18371, NM(920), SITE(11834), t18372, uint32_t(3)); }); }), ({ const Value t18373 = Value(function(w1188, "", 0, {h4_13487, s2_13485, S37_13484}, 0)); call(t18373, undefined, nullptr, uint32_t(0)); }), (truthy(g_13488) ? ({ const Value t18374 = Value(function(w1189, "", 0, {g_13488, s2_13485, S37_13484}, 0)); call(t18374, undefined, nullptr, uint32_t(0)); }) : ({ const Value t18375 = S37_13484; ({ const Value t18376[] = {Value(0.0)}; invoke(t18375, NM(854), SITE(11835), t18376, uint32_t(1)); }); }))}; invoke(t18369, NM(270), SITE(11836), t18370, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18377 = m3_13490; ({ const Value t18378[] = {TX(682), Value(3.0)}; invoke(t18377, NM(920), SITE(11837), t18378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18379 = m3_13490; ({ const Value t18380[] = {s2_13485}; invoke(t18379, NM(922), SITE(11838), t18380, uint32_t(1)); }); })});
co_return undefined;
}
Value w1185(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1185(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36955
Value w1480(const Call& c) { (void)c;   const Value last4_14368 = c.fn->held_()[0];  Value q2_14394 = c[0]; 
return Value(((num(q2_14394) * num(last4_14368)) > 0.0));
}
// glow3 44823
Value f1639(Value l_15636, Value low9_15637, Value ctx_15556, Value topL_15587, Value footL_15588, Value lum2_15577, Value fill_15576, Value d_15563) { Globals& G = *now_; 
Value g_15638 = ({ const Value t26177 = ctx_15556; ({ const Value t26178[] = {Value(0.0), topL_15587, Value(0.0), footL_15588}; invoke(t26177, NM(265), SITE(17253), t26178, uint32_t(4)); }); }); double n3_15639 = (truthy(element(l_15636, 5.0)) ? 0.62 : (less(lum2_15577, Value(0.7), 1) ? 0.85 : (less(lum2_15577, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_15640 = ({ const Value t26179[] = {element(l_15636, 3.0), element(l_15636, 4.0), Value(n3_15639)}; call(G.mix5_1316, undefined, t26179, uint32_t(3)); }); Value down5_15641 = ({ const Value t26180[] = {fill_15576, element(l_15636, 4.0), Value(n3_15639)}; call(G.mix5_1316, undefined, t26180, uint32_t(3)); }); double Y_15642 = (equal(element(l_15636, 3.0), fill_15576) ? 0.0 : (1.0 - ({ double t26182 = (num(({ const Value t26181 = get(d_15563, NM(1030), SITE(17254)); truthy(t26181) ? t26181 : Value((num(get(d_15563, NM(428), SITE(17255))) * 0.56)); })) - num(footL_15588)); (t26182 / (num(topL_15587) - num(footL_15588))); })));
for (Walk t26183(low9_15637); t26183.next();) { const Value t26184 = listOf(t26183.now()); Value t_15643 = element(t26184, 0.0); Value a3_15644 = element(t26184, 1.0);
(void)({ const Value t26185 = g_15638; ({ const Value t26186[] = {t_15643, glue({TX(85), ({ const Value t26189 = ({ const Value t26187 = (less(t_15643, Value(Y_15642), 0) ? up6_15640 : down5_15641); ({ const Value t26188[] = {regex(TX(1444), "gi")}; invoke(t26187, NM(1043), SITE(17256), t26188, uint32_t(1)); }); }); ({ const Value t26190[] = {Value(function(w1640, "", 1, {}, 2))}; invoke(t26189, NM(16), SITE(17257), t26190, uint32_t(1)); }); }), TX(1), a3_15644, TX(21)})}; invoke(t26185, NM(43), SITE(17258), t26186, uint32_t(2)); }); });
}
return g_15638;
}
// function 50160
Value w1763(const Call& c) { (void)c;     Value a2_16989 = c[0]; Value b_16990 = c[1]; 
return (({ Value t29172 = element(b_16990, 0.0); less(t29172, add(element(a2_16989, 0.0), Value(0.001)), 1); }) ? b_16990 : a2_16989);
}
// function 52457
Value w1811(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17146 = c.fn->held_()[0]; const double line8_17275 = num(c.fn->held_()[1]); const Value S37_17274 = c.fn->held_()[2];  Value X_17278 = c[0]; Value t_17279 = c[1]; Value i_17280 = c[2]; 
double r_17281 = (0.05 + (0.17 * Jpow(num(({ const Value t29983[] = {sd_17146, Value(1032.0), i_17280}; call(G.hash_224, undefined, t29983, uint32_t(3)); })), 2.2))); double v_17282 = ({ double t29986 = (line8_17275 + (0.5 * num(({ const Value t29984[] = {sd_17146, Value(1010.0), Value((num(X_17278) / 13.0))}; call(G.noise_225, undefined, t29984, uint32_t(3)); })))); (t29986 + ((num(({ const Value t29985[] = {sd_17146, Value(1033.0), i_17280}; call(G.hash_224, undefined, t29985, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_17282 < (num(t_17279) - 0.6))) {
(void)({ const Value t29987 = S37_17274; ({ const Value t29988[] = {listed({X_17278, Value(v_17282), Value(r_17281), i_17280})}; invoke(t29987, NM(2), SITE(19446), t29988, uint32_t(1)); }); });
}
return undefined;
}
// function 53213
Value w1886(const Call& c) { (void)c;   const Value Q2_17726 = c.fn->held_()[0];  Value i_17820 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q2_17726, i_17820), NM(1305), SITE(20021)))) * 0.9)));
}
// function 53222
Value w1898(const Call& c) { (void)c;   const Value blind_17753 = c.fn->held_()[0]; const Value K0_17833 = c.fn->held_()[1]; const Value S37_17733 = c.fn->held_()[2];  Value q2_17837 = c[0]; Value i_17838 = c[1]; 
return Value(((f1897(q2_17837, K0_17833, S37_17733) && !f1895(q2_17837)) && !truthy(element(blind_17753, i_17838))));
}
// lit6 53374
bool f1928(Value k_17972, Value now4_17969) { 
return (equal(k_17972, now4_17969) || (equal(now4_17969, TX(46)) && !equal(k_17972, TX(43))));
}
// top2 56612
Value f2062(double i_19531, Value world_18568, double gap3_19520, Box* PX_18602, double z_19515, Box* RG_18580, Value st4_18569, Box* land_18584, Box* PY_18603, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, bool pole2_19516, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
double X_19532 = ((i_19531 + (0.15 * num(({ const Value t35157[] = {get(world_18568, NM(106), SITE(22611)), Value(640.0), Value(i_19531)}; call(G.hash_224, undefined, t35157, uint32_t(3)); })))) * gap3_19520); Value x_19533 = f2216(Value(X_19532), Value(z_19515), carX_18597, s2_18589, f3_18587, dz_18579); Value G16_19534 = ({ const Value t35160 = element(RG_18580->v, get(({ const Value t35158 = world_18568; ({ const Value t35159[] = {Value(X_19532), get(st4_18569, NM(122), SITE(22612))}; invoke(t35158, NM(53), SITE(22613), t35159, uint32_t(2)); }); }), NM(376), SITE(22614))); truthy(t35160) ? t35160 : Value(object()); }); Value H6_19535 = ({ const Value t35161 = land_18584->v; ({ const Value t35162[] = {Value(X_19532), Value(z_19515)}; invoke(t35161, NM(53), SITE(22615), t35162, uint32_t(2)); }); }); Value dry7_19536 = ({ const Value t35170 = ({ const Value t35165 = f2061(X_19532, world_18568, pole2_19516, st4_18569); !truthy(t35165) ? t35165 : Value(!truthy(({ const Value t35163 = get(land_18584->v, NM(334), SITE(22616)); ({ const Value t35164[] = {Value(X_19532), Value(z_19515)}; invoke(t35163, NM(488), SITE(22617), t35164, uint32_t(2)); }); }))); }); !truthy(t35170) ? t35170 : Value(less(H6_19535, (truthy(get(G16_19534, NM(459), SITE(22623))) ? Value((Jmax(0.0, num(({ const Value t35169 = ({ Value t35167; t35167 = ({ const Value t35168 = get(G16_19534, NM(421), SITE(22618)); if (t35168.none()) goto L35166; get(t35168, NM(422), SITE(22619)); }); L35166: t35167; }); truthy(t35169) ? t35169 : Value(0.0); }))) + 0.5)) : (truthy(get(G16_19534, NM(421), SITE(22622))) ? add(get(get(G16_19534, NM(421), SITE(22620)), NM(422), SITE(22621)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_19533, Value((f2217(H6_19535, Value(z_19515), yh_18599, H0_18596, f3_18587, dz_18579) + 1.0)), Value(X_19532), dry7_19536});
}
// function 55004
Value w2222(const Call& c) { Globals& G = *now_; (void)c;     Value d_20719 = c[0]; 
return Value((num(d_20719) - ({ double t38514 = G.TAU33_1688; (t38514 * Jround((num(d_20719) / G.TAU33_1688))); })));
}
// frost 55008
Value f2232(Value q2_20733, Value a2_20734, Box* snowy7_18654, Box* white2_18617) { Globals& G = *now_; if (missing(a2_20734)) a2_20734 = Value(1.0); 
return (truthy(snowy7_18654->v) ? ({ const Value t38535[] = {q2_20733, snowy7_18654->v, Value(((num(white2_18617->v) * 0.86) * num(a2_20734)))}; call(G.mixc2_1626, undefined, t38535, uint32_t(3)); }) : q2_20733);
}
Value w2232(const Call& c) { (void)c; Box* snowy7_18654 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2232(c[0], c[1], snowy7_18654, white2_18617)); }
// r 64428
Value w2499(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_22333 = c.fn->held_()[0];  Value n3_22337 = c[0]; 
return ({ const Value t41391[] = {get(q2_22333, NM(106), SITE(26458)), n3_22337}; call(G.hash_224, undefined, t41391, uint32_t(2)); });
}
// corner 69065
Value f2556(Value K_22694, Value P14_22695, double a2_22696, double w_22697, double h4_22698, Value C5_22699, Value D9_22700, Value name_22701, Value s2_22702) { Globals& G = *now_; 
Value L3_22703 = get(K_22694, NM(171), SITE(26942));
(void)({ const Value t42215 = P14_22695; ({ const Value t42216[] = {Value(a2_22696), Value(0.0), Value(w_22697), Value(h4_22698), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t42215, NM(82), SITE(26943), t42216, uint32_t(5)); }); });
(void)({ const Value t42217 = P14_22695; ({ const Value t42218[] = {listed({listed({Value(a2_22696), Value(0.2)}), listed({Value(a2_22696), Value(3.8)}), listed({Value((a2_22696 + w_22697)), Value(3.8)}), listed({Value((a2_22696 + w_22697)), Value(0.2)})}), ({ const Value t42219 = K_22694; ({ const Value t42220[] = {({ const Value t42221 = K_22694; ({ const Value t42222[] = {({ const Value t42223 = L3_22703; ({ const Value t42224[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t42223, NM(267), SITE(26944), t42224, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t42225 = L3_22703; ({ const Value t42226[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42225, NM(101), SITE(26945), t42226, uint32_t(4)); }); }))))}; invoke(t42221, NM(234), SITE(26946), t42222, uint32_t(3)); }); })}; invoke(t42219, NM(233), SITE(26947), t42220, uint32_t(1)); }); }), Value(false)}; invoke(t42217, NM(245), SITE(26948), t42218, uint32_t(3)); }); });
if (less(get(P14_22695, NM(235), SITE(26949)), Value(4.0), 1)) {
(void)({ const Value t42227[] = {K_22694, P14_22695, Value(function(w2557, "", 2, {s2_22702, Value(w_22697), Value(a2_22696)}, 2))}; call(G.alive_1679, undefined, t42227, uint32_t(3)); });
}
{ double e_22713 = 0.0;
for (; (e_22713 < 4.0); (e_22713 = (e_22713 + 1.0))) {
{
double y_22714 = (4.4 + ((e_22713 * (h4_22698 - 5.4)) / 4.0));
(void)({ const Value t42229 = P14_22695; ({ const Value t42230[] = {Value((a2_22696 - 0.3)), Value(y_22714), Value((w_22697 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t42229, NM(82), SITE(26950), t42230, uint32_t(6)); }); });
(void)({ const Value t42231[] = {K_22694, P14_22695, Value(a2_22696), Value((y_22714 + 0.25)), Value((a2_22696 + w_22697)), Value((y_22714 + 0.25)), Value(Jround((w_22697 * 1.2))), (truthy(double(i32(e_22713) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P14_22695, NM(235), SITE(26951)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_22713 * 0.3)))}; call(G.bulbs_2087, undefined, t42231, uint32_t(10)); });
}
} }
Value l_22704 = ({ const Value t42232[] = {Value(18.0), Value(function(w2558, "", 1, {Value(a2_22696), Value(w_22697), Value(h4_22698)}, 2))}; call(G.ring_2090, undefined, t42232, uint32_t(2)); });
(void)({ const Value t42233[] = {K_22694, P14_22695, listed({l_22704}), D9_22700, Value(1.8)}; call(G.tube3_1891, undefined, t42233, uint32_t(5)); });
{
double g_22716 = Jmin(2.6, ((w_22697 / num(lengthOf(name_22701, SITE(26952)))) * 1.5)); double b_22717 = (((num(lengthOf(name_22701, SITE(26953))) * g_22716) * 0.44) + 1.6);
(void)({ const Value t42234 = P14_22695; ({ const Value t42235[] = {Value(((a2_22696 + (w_22697 / 2.0)) - (b_22717 / 2.0))), Value(((h4_22698 * 0.62) - (g_22716 * 0.3))), Value(b_22717), Value((g_22716 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t42234, NM(82), SITE(26954), t42235, uint32_t(5)); }); });
(void)({ const Value t42236[] = {K_22694, P14_22695, name_22701, Value((a2_22696 + (w_22697 / 2.0))), Value((h4_22698 * 0.62)), Value(g_22716), C5_22699, ({ const Value t42237[] = {K_22694, s2_22702}; call(G.flick_1893, undefined, t42237, uint32_t(2)); })}; call(G.word_2088, undefined, t42236, uint32_t(8)); });
}
(void)({ const Value t42238[] = {K_22694, P14_22695, Value(function(w2559, "", 2, {Value(a2_22696), Value(h4_22698), Value(w_22697), C5_22699}, 2))}; call(G.alive_1679, undefined, t42238, uint32_t(3)); });
return undefined;
}
// q2 69998
Value f2597(double n3_22941, Value s2_22930) { Globals& G = *now_; 
return ({ const Value t42844[] = {s2_22930, Value(n3_22941)}; call(G.hash_224, undefined, t42844, uint32_t(2)); });
}
// function 70016
Value w2599(const Call& c) { (void)c;   const Value x_22931 = c.fn->held_()[0]; const Value w_22932 = c.fn->held_()[1]; const Value h4_22933 = c.fn->held_()[2];  Value a2_22946 = c[0]; 
return listed({listed({add(x_22931, Value((num(a2_22946) * num(w_22932)))), Value(0.0)}), listed({add(x_22931, Value((num(a2_22946) * num(w_22932)))), Value((num(h4_22933) - 0.3))})});
}
// function 70249
Value w2614(const Call& c) { (void)c;   const Value K_23072 = c.fn->held_()[0]; const Value load_23077 = c.fn->held_()[1];  Value P15_23083 = c[0]; 
(void)({ const Value t43107 = P15_23083; ({ const Value t43108[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_23072, NM(239), SITE(27496)), Value(1.4)}; invoke(t43107, NM(246), SITE(27497), t43108, uint32_t(3)); }); });
(void)({ const Value t43109[] = {P15_23083}; call(load_23077, undefined, t43109, uint32_t(1)); });
return undefined;
}
// function 71686
Value w2641(const Call& c) { (void)c;     Value q2_23228 = c[0]; 
return Value((truthy(get(q2_23228, NM(421), SITE(27730))) ? 1.0 : 0.0));
}
// function 72156
Value w2667(const Call& c) { (void)c;   const double out10_23480 = num(c.fn->held_()[0]); const Value K_23467 = c.fn->held_()[1];  Value f3_23494 = c[0]; 
if ((out10_23480 < 0.02)) {
return undefined;
}
const Value t43981 = K_23467; needObject(t43981); Value c2_23495 = get(t43981, NM(128), SITE(28059)); Value a2_23496 = get(c2_23495, NM(45), SITE(28060));
(void)({ const double t43982 = (num(a2_23496) * out10_23480); set(c2_23495, NM(45), Value(t43982), SITE(28061)); t43982; });
(void)call(f3_23494, undefined, nullptr, uint32_t(0));
(void)({ const Value t43983 = a2_23496; set(c2_23495, NM(45), t43983, SITE(28062)); t43983; });
return undefined;
}
// function 72702
Value w2692(const Call& c) { (void)c;   const Value w_23631 = c.fn->held_()[0]; const double H6_23669 = num(c.fn->held_()[1]);  Value __23670 = c[0]; Value e_23671 = c[1]; 
return listed({listed({Value((num(w_23631) * (0.04 + (0.185 * num(e_23671))))), Value((H6_23669 + 0.3))}), listed({Value((num(w_23631) * (0.04 + (0.185 * num(e_23671))))), Value((H6_23669 + (truthy(Jmod(num(e_23671), 2.0)) ? 1.9 : 1.6)))})});
}
// tint4 73182
Value f2713(Value q2_23804, Value mixc16_23788, Value L3_23786, double air_23790) { 
return ({ const Value t44610[] = {({ const Value t44611[] = {({ const Value t44612 = L3_23786; ({ const Value t44613[] = {q2_23804}; invoke(t44612, NM(267), SITE(28450), t44613, uint32_t(1)); }); }), get(L3_23786, NM(274), SITE(28451)), Value(air_23790)}; call(mixc16_23788, undefined, t44611, uint32_t(3)); }), get(L3_23786, NM(78), SITE(28452)), Value((0.18 * (1.0 - num(get(L3_23786, NM(263), SITE(28453))))))}; call(mixc16_23788, undefined, t44610, uint32_t(3)); });
}
// ring6 73646
Value f2764(double k_24195, double dy_24196, double more7_24197, Value c2_24157, Value holes2_24179, Value f3_24167, Value dz_24168, Value PX_24162, Value PY_24163, double sm_24175, Value world_24161) { Globals& G = *now_; if (missing(more7_24197)) more7_24197 = 0.0; 
(void)({ const Value t45419 = c2_24157; invoke(t45419, NM(159), SITE(28945), nullptr, uint32_t(0)); });
for (Walk t45420(holes2_24179); t45420.next();) { const Value t45421 = listOf(t45420.now()); Value X_24198 = element(t45421, 0.0); Value z_24199 = element(t45421, 1.0); Value r_24200 = element(t45421, 2.0);
{
double m3_24201 = (num(f3_24167) / num(add(z_24199, dz_24168))); Value x_24202 = ({ const Value t45422[] = {X_24198, z_24199}; call(PX_24162, undefined, t45422, uint32_t(2)); }); Value y_24203 = add(({ const Value t45423[] = {f2763(X_24198, world_24161), z_24199}; call(PY_24163, undefined, t45423, uint32_t(2)); }), Value(dy_24196)); double R3_24204 = ((num(r_24200) * (1.0 + more7_24197)) * m3_24201);
(void)({ const Value t45424 = c2_24157; ({ const Value t45425[] = {add(add(x_24202, Value(R3_24204)), Value(((sm_24175 * m3_24201) * 0.5))), y_24203}; invoke(t45424, NM(166), SITE(28946), t45425, uint32_t(2)); }); });
(void)({ const Value t45426 = c2_24157; ({ const Value t45427[] = {x_24202, y_24203, Value(((R3_24204 * k_24195) + ((sm_24175 * m3_24201) * 0.5))), Value(Jmax(1.0, ((R3_24204 * k_24195) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t45426, NM(160), SITE(28947), t45427, uint32_t(7)); }); });
}
}
return undefined;
}
// function 76061
Value w2833(const Call& c) { Globals& G = *now_; (void)c;   const Value x_24908 = c.fn->held_()[0]; const Value y_24909 = c.fn->held_()[1]; const double m3_24896 = num(c.fn->held_()[2]); const Value ink_24901 = c.fn->held_()[3];  Value K2_24914 = c[0]; 
return ({ const Value t47012[] = {K2_24914, x_24908, y_24909, Value(m3_24896), ink_24901}; call(G.pen5_2238, undefined, t47012, uint32_t(5)); });
}
// function 77590
Value w2867(const Call& c) { (void)c;   const double w_25202 = num(c.fn->held_()[0]); const double h4_25230 = num(c.fn->held_()[1]);  Value __25232 = c[0]; Value e_25233 = c[1]; 
return listed({listed({Value((1.0 + (((w_25202 - 2.0) * num(add(e_25233, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_25202 - 2.0) * num(add(e_25233, Value(1.0)))) / 6.0))), Value(h4_25230)})});
}
// r 77630
Value f2870(Value n3_25276, Value world_25253, Box* i_25270) { Globals& G = *now_; 
return ({ const Value t47750[] = {get(world_25253, NM(106), SITE(30164)), add(Value(2550.0), n3_25276), i_25270->v}; call(G.hash_224, undefined, t47750, uint32_t(3)); });
}
Value w2870(const Call& c) { (void)c; const Value world_25253 = c.fn->held_()[0]; Box* i_25270 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2870(c[0], world_25253, i_25270)); }
// function 83375
Value w2921(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25736 = c.fn->held_()[0]; const double id_25740 = num(c.fn->held_()[1]); const Value L3_25739 = c.fn->held_()[2]; const Value z_25737 = c.fn->held_()[3]; const Value K_25735 = c.fn->held_()[4];  Value c2_25758 = c[0]; Value dim12_25759 = c[1]; Value put6_25760 = c[2]; 
if (equal(get(o_25736, NM(135), SITE(30766)), TX(2053))) {
(void)({ const Value t48698[] = {G.SWOOSH_2521, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_25740, 3.0)), Value(false)}; call(put6_25760, undefined, t48698, uint32_t(3)); });
} else {
if (equal(get(o_25736, NM(135), SITE(30767)), TX(715))) {
{
(void)({ const Value t48699[] = {G.CONE_2523, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put6_25760, undefined, t48699, uint32_t(2)); });
(void)({ const Value t48700 = c2_25758; invoke(t48700, NM(159), SITE(30768), nullptr, uint32_t(0)); });
(void)({ const Value t48701 = c2_25758; ({ const Value t48702[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU42_2464)}; invoke(t48701, NM(175), SITE(30769), t48702, uint32_t(5)); }); });
(void)({ const Value t48704 = ({ const Value t48703[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim12_25759, undefined, t48703, uint32_t(1)); }); set(c2_25758, NM(25), t48704, SITE(30770)); t48704; });
(void)({ const Value t48705 = c2_25758; invoke(t48705, NM(161), SITE(30771), nullptr, uint32_t(0)); });
(void)({ const Value t48706 = c2_25758; invoke(t48706, NM(163), SITE(30772), nullptr, uint32_t(0)); });
(void)({ const Value t48707[] = {G.AWNING_2522, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put6_25760, undefined, t48707, uint32_t(2)); });
}
}
}
if ((less(get(L3_25739, NM(203), SITE(30773)), Value(0.01), 1) && equal(get(o_25736, NM(135), SITE(30774)), TX(2054)))) {
{
double px3_25761 = ({ double t48708 = (1.6 * num(add(z_25737, get(K_25735, NM(285), SITE(30775))))); (t48708 / num(get(K_25735, NM(181), SITE(30776)))); });
(void)({ const Value t48711 = ({ const Value t48709 = K_25735; ({ const Value t48710[] = {G.WARM15_2466, Value((0.9 * num(get(L3_25739, NM(203), SITE(30777)))))}; invoke(t48709, NM(233), SITE(30778), t48710, uint32_t(2)); }); }); set(c2_25758, NM(25), t48711, SITE(30779)); t48711; });
{ double x_25762 = (-4.0);
for (; (x_25762 <= 4.0); (void)(x_25762 = (x_25762 + 0.8))) {
(void)({ const Value t48713 = c2_25758; ({ const Value t48714[] = {Value(x_25762), Value(2.62), Value(px3_25761), Value(px3_25761)}; invoke(t48713, NM(44), SITE(30780), t48714, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 84158
Value w2969(const Call& c) { (void)c;   const double x_26219 = num(c.fn->held_()[0]);  Value __26220 = c[0]; Value e_26221 = c[1]; 
return listed({listed({Value(((x_26219 - 0.7) + (num(e_26221) * 0.35))), Value(0.1)}), listed({Value(((x_26219 - 0.7) + (num(e_26221) * 0.35))), Value(2.7)})});
}
// locksFor 87144
Value f2996(Value t_26464, Value kind3_26465) { Globals& G = *now_; 
Value l_26466 = Value(array()); Value n3_26467 = ({ const Value t50391 = get(t_26464, NM(64), SITE(31604)); truthy(t50391) ? t50391 : TX(2); });
if (equal(kind3_26465, TX(1410))) {
{
(void)({ const Value t50392 = l_26466; ({ const Value t50393[] = {({ const Value t50394[] = {add(TX(1356), Value(Jround(num(get(t_26464, NM(77), SITE(31605)))))), ({ const Value t50395[] = {Value((({ Value t50396 = get(t_26464, NM(77), SITE(31606)); (num(t50396) - (3.0 * G.ROOM9_2636)); }) + 14.0)), Value(4.0)}; call(G.row3_2642, undefined, t50395, uint32_t(2)); }), Value(1.0), TX(1410), n3_26467}; call(G.lock_2643, undefined, t50394, uint32_t(5)); }), ({ const Value t50397[] = {add(TX(2099), Value(Jround(num(get(t_26464, NM(77), SITE(31607)))))), ({ const Value t50398[] = {Value((({ Value t50399 = get(t_26464, NM(75), SITE(31608)); (num(t50399) - G.ROOM9_2636); }) - 14.0)), Value(4.0)}; call(G.row3_2642, undefined, t50398, uint32_t(2)); }), Value((-1.0)), TX(1410), n3_26467}; call(G.lock_2643, undefined, t50397, uint32_t(5)); })}; invoke(t50392, NM(2), SITE(31609), t50393, uint32_t(2)); }); });
return l_26466;
}
}
Value H6_26468 = get(t_26464, NM(76), SITE(31610));
(void)({ const Value t50400 = l_26466; ({ const Value t50401[] = {({ const Value t50402[] = {add(TX(1390), Value(Jround(num(get(t_26464, NM(77), SITE(31611)))))), ({ const Value t50403[] = {add(get(t_26464, NM(77), SITE(31612)), Value(12.0)), Value(4.0)}; call(G.row3_2642, undefined, t50403, uint32_t(2)); }), Value(1.0), TX(1761), n3_26467, made(SHAPE(455), {element(H6_26468, 0.0)})}; call(G.lock_2643, undefined, t50402, uint32_t(6)); })}; invoke(t50400, NM(2), SITE(31613), t50401, uint32_t(1)); }); });
{ double i_26469 = 1.0;
for (; ({ double t50405 = i_26469; less(Value(t50405), lengthOf(H6_26468, SITE(31614)), 0); }); (i_26469 = (i_26469 + 1.0))) {
if (({ bool t50406 = equal(get(element(H6_26468, (i_26469 - 1.0)), NM(56), SITE(31615)), TX(1784)); !(t50406 == equal(get(element(H6_26468, i_26469), NM(56), SITE(31616)), TX(1784))); })) {
{
double m3_26470 = (num(({ Value t50407 = get(element(H6_26468, (i_26469 - 1.0)), NM(96), SITE(31617)); add(t50407, get(element(H6_26468, i_26469), NM(95), SITE(31618))); })) / 2.0);
(void)({ const Value t50408 = l_26466; ({ const Value t50409[] = {({ const Value t50410[] = {add(TX(2100), Value(Jround(m3_26470))), ({ const Value t50411[] = {Value((m3_26470 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2642, undefined, t50411, uint32_t(3)); }), Value(0.0), TX(1794), n3_26467, made(SHAPE(456), {element(H6_26468, i_26469), element(H6_26468, (i_26469 - 1.0))})}; call(G.lock_2643, undefined, t50410, uint32_t(6)); })}; invoke(t50408, NM(2), SITE(31619), t50409, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t50412 = l_26466; ({ const Value t50413[] = {({ const Value t50414[] = {add(TX(16), Value(Jround(num(get(t_26464, NM(77), SITE(31620)))))), ({ const Value t50415[] = {Value(({ double t50416 = (num(get(t_26464, NM(75), SITE(31621))) - 12.0); (t50416 - G.CHAMBER_2639); })), Value(4.0)}; call(G.row3_2642, undefined, t50415, uint32_t(2)); }), Value((-1.0)), TX(1761), n3_26467, made(SHAPE(455), {({ const Value t50417 = H6_26468; ({ const Value t50418[] = {Value((-1.0))}; invoke(t50417, NM(53), SITE(31622), t50418, uint32_t(1)); }); })})}; call(G.lock_2643, undefined, t50414, uint32_t(6)); })}; invoke(t50412, NM(2), SITE(31623), t50413, uint32_t(1)); }); });
return l_26466;
}
// stamp 87693
Value f3022(Value key7_26643, Value w_26644, Value lo_26645, Value hi_26646, Value m3_26647, Value paint4_26648) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_26649 = ({ const Value t50851[] = {Value((num(m3_26647) * num(call(G.dpr_2694, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2695, undefined, t50851, uint32_t(1)); }); Value id_26650 = ({ Value t50854 = add(key7_26643, TX(488)); add(t50854, ({ const Value t50852 = q2_26649; ({ const Value t50853[] = {Value(2.0)}; invoke(t50852, NM(174), SITE(31969), t50853, uint32_t(1)); }); })); });
Value S37_26651 = ({ const Value t50855 = G.kept5_2691; ({ const Value t50856[] = {id_26650}; invoke(t50855, NM(176), SITE(31970), t50856, uint32_t(1)); }); });
if (truthy(S37_26651)) {
{
(void)({ const Value t50857 = G.kept5_2691; ({ const Value t50858[] = {id_26650}; invoke(t50857, NM(496), SITE(31971), t50858, uint32_t(1)); }); });
(void)({ const Value t50859 = G.kept5_2691; ({ const Value t50860[] = {id_26650, S37_26651}; invoke(t50859, NM(179), SITE(31972), t50860, uint32_t(2)); }); });
return S37_26651;
}
}
double W8_26652 = Jmax(2.0, (std::ceil((num(w_26644) * num(q2_26649))) + 2.0)); double H6_26653 = Jmax(2.0, (std::ceil(((num(hi_26646) - num(lo_26645)) * num(q2_26649))) + 2.0));
(void)(S37_26651 = made(SHAPE(460), {f3023(0.0, W8_26652, H6_26653, q2_26649, lo_26645, paint4_26648), f3023(1.0, W8_26652, H6_26653, q2_26649, lo_26645, paint4_26648), Value((W8_26652 / num(q2_26649))), add(Value(((H6_26653 - 1.0) / num(q2_26649))), lo_26645), Value((H6_26653 / num(q2_26649))), Value(((2.0 * W8_26652) * H6_26653))}));
({ const Value t50861 = G.stats_2693; const Value t50863 = get(t50861, NM(66), SITE(31973)); const double t50864 = (num(t50863) + 1.0); set(t50861, NM(66), Value(t50864), SITE(31974)); t50864; });
(void)({ const Value t50865 = G.kept5_2691; ({ const Value t50866[] = {id_26650, S37_26651}; invoke(t50865, NM(179), SITE(31975), t50866, uint32_t(2)); }); });
(void)(G.sum_2692 = ({ Value t50867 = G.sum_2692; add(t50867, get(S37_26651, NM(177), SITE(31976))); }));
for (Walk t50868(G.kept5_2691); t50868.next();) { const Value t50869 = listOf(t50868.now()); Value k_26658 = element(t50869, 0.0); Value o_26659 = element(t50869, 1.0);
{
if (({ Value t50870 = G.sum_2692; less(t50870, Value(G.LIM_2677), 0); })) {
break;
}
if (equal(o_26659, S37_26651)) {
break;
}
(void)({ const Value t50871 = G.kept5_2691; ({ const Value t50872[] = {k_26658}; invoke(t50871, NM(496), SITE(31977), t50872, uint32_t(1)); }); });
(void)(G.sum_2692 = Value(({ Value t50873 = G.sum_2692; (num(t50873) - num(get(o_26659, NM(177), SITE(31978)))); })));
}
}
return S37_26651;
}
// lift2 88950
Value f3047(Value K_26815, double X_26816, Value z_26817, Value g_26818, double h4_26819, Value r_26820) { Globals& G = *now_; 
if (truthy(get(K_26815, NM(1592), SITE(32202)))) {
return undefined;
}
double u_26821 = ({ double t51183 = ({ Value t51182 = get(K_26815, NM(123), SITE(32203)); (num(t51182) * (0.05 + (0.04 * num(r_26820)))); }); (t51183 + (num(r_26820) * 9.0)); }); double q2_26822 = Jmod((Jmod(u_26821, 2.0) + 2.0), 2.0); double y_26823 = (h4_26819 * num(({ const Value t51184[] = {Value(((q2_26822 < 1.0) ? q2_26822 : (2.0 - q2_26822))), Value(0.12), Value(0.88)}; call(G.ease_223, undefined, t51184, uint32_t(3)); }))); double m3_26824 = ({ Value t51185 = get(K_26815, NM(181), SITE(32204)); (num(t51185) / num(add(z_26817, get(K_26815, NM(285), SITE(32205))))); }); Value x_26825 = ({ const Value t51186 = K_26815; ({ const Value t51187[] = {Value(X_26816), z_26817}; invoke(t51186, NM(296), SITE(32206), t51187, uint32_t(2)); }); }); Value Y_26826 = ({ const Value t51188 = K_26815; ({ const Value t51189[] = {add(g_26818, Value(y_26823)), z_26817}; invoke(t51188, NM(297), SITE(32207), t51189, uint32_t(2)); }); }); double e_26827 = Jmax(1.6, (2.4 * m3_26824));
(void)({ Value t51193 = get(K_26815, NM(128), SITE(32209)); ({ const Value t51192 = ({ const Value t51190 = K_26815; ({ const Value t51191[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t51190, NM(233), SITE(32208), t51191, uint32_t(2)); }); }); set(t51193, NM(25), t51192, SITE(32210)); t51192; }); });
(void)({ const Value t51194 = get(K_26815, NM(128), SITE(32211)); ({ const Value t51195[] = {Value((num(x_26825) - (e_26827 / 2.0))), Value((num(Y_26826) - e_26827)), Value(e_26827), Value(e_26827)}; invoke(t51194, NM(44), SITE(32212), t51195, uint32_t(4)); }); });
(void)({ const Value t51196[] = {K_26815, x_26825, Value((num(Y_26826) - (e_26827 / 2.0))), Value((3.2 * e_26827)), G.WARM18_2680, Value(0.45)}; call(G.glow2_2239, undefined, t51196, uint32_t(6)); });
return undefined;
}
// boardFace 91712
Value f3304(Value B12_28584, Value w_28585, Value q2_28586, Value S37_28587, Value i_28588, Value k_28589, Value time_28590) { Globals& G = *now_; 
(void)({ const Value t55249 = G.PANEL_2824; const Value t55250 = element(t55249, k_28589); ({ const Value t55251[] = {B12_28584, Value(12.0), Value(G.H3_2805), i_28588}; call(t55250, t55249, t55251, uint32_t(4)); }); });
(void)({ const Value t55252[] = {B12_28584, Value(function(w3305, "", 1, {w_28585, time_28590, q2_28586, S37_28587, i_28588, k_28589}, 2))}; call(G.onto3_2834, undefined, t55252, uint32_t(2)); });
return undefined;
}
// function 93548
Value w3364(const Call& c) { (void)c;   const double X_29040 = num(c.fn->held_()[0]); const double G16_29034 = num(c.fn->held_()[1]);  Value q2_29045 = c[0]; 
return Value(((equal(get(q2_29045, NM(56), SITE(35329)), TX(172)) && less(get(q2_29045, NM(108), SITE(35330)), Value(90.0), 0)) && (std::fabs(((X_29040 + (G16_29034 / 2.0)) - num(get(q2_29045, NM(77), SITE(35331))))) < 26.0)));
}
// function 94986
Value w3429(const Call& c) { (void)c;   const Value c2_29556 = c.fn->held_()[0]; const double top2_29570 = num(c.fn->held_()[1]); const Value K_29547 = c.fn->held_()[2]; const Value mixc16_29559 = c.fn->held_()[3]; const Value tone3_29560 = c.fn->held_()[4]; const Value z_29548 = c.fn->held_()[5]; const Value L3_29557 = c.fn->held_()[6]; const double dim12_29566 = num(c.fn->held_()[7]); const Value css12_29558 = c.fn->held_()[8];  Value q2_29576 = c[0]; 
Value g_29577 = ({ const Value t57350 = c2_29556; ({ const Value t57351[] = {Value(0.0), Value(top2_29570), Value(0.0), get(K_29547, NM(609), SITE(36026))}; invoke(t57350, NM(265), SITE(36027), t57351, uint32_t(4)); }); });
Value b_29578 = ({ const Value t57352[] = {({ const Value t57353[] = {z_29548, ({ const Value t57354 = L3_29557; ({ const Value t57355[] = {q2_29576}; invoke(t57354, NM(267), SITE(36028), t57355, uint32_t(1)); }); })}; call(tone3_29560, undefined, t57353, uint32_t(2)); }), get(L3_29557, NM(78), SITE(36029)), Value(dim12_29566)}; call(mixc16_29559, undefined, t57352, uint32_t(3)); });
(void)({ const Value t57356 = g_29577; ({ const Value t57357[] = {Value(0.0), ({ const Value t57358[] = {({ const Value t57359[] = {b_29578, get(L3_29557, NM(13), SITE(36030)), Value(((0.5 * num(get(L3_29557, NM(263), SITE(36031)))) + 0.06))}; call(mixc16_29559, undefined, t57359, uint32_t(3)); })}; call(css12_29558, undefined, t57358, uint32_t(1)); })}; invoke(t57356, NM(43), SITE(36032), t57357, uint32_t(2)); }); });
(void)({ const Value t57360 = g_29577; ({ const Value t57361[] = {Value(0.7), ({ const Value t57362[] = {({ const Value t57363[] = {b_29578, get(L3_29557, NM(274), SITE(36033)), Value(((0.34 * num(get(L3_29557, NM(263), SITE(36034)))) + 0.05))}; call(mixc16_29559, undefined, t57363, uint32_t(3)); })}; call(css12_29558, undefined, t57362, uint32_t(1)); })}; invoke(t57360, NM(43), SITE(36035), t57361, uint32_t(2)); }); });
(void)({ const Value t57364 = g_29577; ({ const Value t57365[] = {Value(1.0), ({ const Value t57366[] = {({ const Value t57367[] = {b_29578, get(L3_29557, NM(274), SITE(36036)), Value(((0.5 * num(get(L3_29557, NM(263), SITE(36037)))) + 0.08))}; call(mixc16_29559, undefined, t57367, uint32_t(3)); })}; call(css12_29558, undefined, t57366, uint32_t(1)); })}; invoke(t57364, NM(43), SITE(36038), t57365, uint32_t(2)); }); });
return g_29577;
}
// function 95344
Value w3462(const Call& c) { (void)c;     Value v_29848 = c[0]; 
return Value((num(v_29848) * 0.74));
}
// function 95347
Value w3463(const Call& c) { (void)c;     Value v_29849 = c[0]; 
return Value((num(v_29849) * 0.9));
}
// townhouse_ 95522
Value f3479(Value K_29931, Value P14_29932, Value a2_29933, Value w_29934, Value s2_29935, Value X_29936) { Globals& G = *now_; 
const Value t58296 = K_29931; needObject(t58296); Value L3_29937 = get(t58296, NM(171), SITE(36421)); Value f3_29938 = ({ const Value t58297[] = {K_29931}; call(G.near6_2235, undefined, t58297, uint32_t(1)); }); double fl_29940 = (2.0 + (less(f3480(1.0, s2_29935), Value(0.4), 0) ? 1.0 : 0.0)); double h4_29941 = 2.85; double top2_29942 = (fl_29940 * h4_29941); Value ti_29943 = ({ Value t58298 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t58298, double(i32((num(f3480(2.0, s2_29935)) * 6.0)) | i32(0.0))); }); Value tile_29944 = ({ const Value t58299[] = {({ Value t58300 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t58300, double(i32((num(f3480(3.0, s2_29935)) * 3.0)) | i32(0.0))); })}; call(f3_29938, undefined, t58299, uint32_t(1)); });
(void)({ const Value t58301[] = {K_29931, P14_29932, X_29936, add(a2_29933, Value(0.25)), Value((num(w_29934) - 0.5)), Value(top2_29942), Value(G.FZ_3015), Value(8.0), ({ const Value t58302[] = {({ const Value t58303 = ti_29943; ({ const Value t58304[] = {Value(function(w3481, "", 1, {}, 2))}; invoke(t58303, NM(16), SITE(36422), t58304, uint32_t(1)); }); })}; call(f3_29938, undefined, t58302, uint32_t(1)); })}; call(G.flank2_3023, undefined, t58301, uint32_t(9)); });
(void)({ const Value t58305 = P14_29932; ({ const Value t58306[] = {add(a2_29933, Value(0.25)), Value(0.0), Value((num(w_29934) - 0.5)), Value(top2_29942), ({ const Value t58307[] = {ti_29943}; call(f3_29938, undefined, t58307, uint32_t(1)); })}; invoke(t58305, NM(82), SITE(36423), t58306, uint32_t(5)); }); });
if (less(f3480(4.0, s2_29935), Value(0.5), 0)) {
(void)({ const Value t58308 = P14_29932; ({ const Value t58309[] = {add(a2_29933, Value(0.25)), Value(0.0), Value((num(w_29934) - 0.5)), Value(h4_29941), ({ const Value t58310[] = {({ const Value t58311 = ti_29943; ({ const Value t58312[] = {Value(function(w3482, "", 1, {}, 2))}; invoke(t58311, NM(16), SITE(36424), t58312, uint32_t(1)); }); })}; call(f3_29938, undefined, t58310, uint32_t(1)); })}; invoke(t58308, NM(82), SITE(36425), t58309, uint32_t(5)); }); });
}
(void)({ const Value t58313[] = {K_29931, P14_29932, add(a2_29933, Value(0.6)), Value(h4_29941), Value((num(w_29934) - 1.2)), Value(((fl_29940 - 1.0) * h4_29941)), Value(2.0), Value((fl_29940 - 1.0)), s2_29935, made(SHAPE(531), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_2969, undefined, t58313, uint32_t(10)); });
(void)({ const Value t58314 = P14_29932; ({ const Value t58315[] = {add(a2_29933, Value((num(w_29934) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t58316[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_29938, undefined, t58316, uint32_t(1)); })}; invoke(t58314, NM(82), SITE(36426), t58315, uint32_t(5)); }); });
(void)({ const Value t58317 = P14_29932; ({ const Value t58318[] = {add(add(a2_29933, Value((num(w_29934) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t58319[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_29938, undefined, t58319, uint32_t(1)); })}; invoke(t58317, NM(82), SITE(36427), t58318, uint32_t(5)); }); });
(void)({ const Value t58320 = P14_29932; ({ const Value t58321[] = {add(a2_29933, Value(0.5)), Value(0.0), Value((num(w_29934) * 0.42)), Value(2.2), ({ const Value t58322[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_29938, undefined, t58322, uint32_t(1)); })}; invoke(t58320, NM(82), SITE(36428), t58321, uint32_t(5)); }); });
double y_29945 = (h4_29941 + 0.2);
if (less(f3480(5.0, s2_29935), Value(0.7), 0)) {
{
(void)({ const Value t58323 = P14_29932; ({ const Value t58324[] = {add(a2_29933, Value(0.5)), Value(y_29945), Value((num(w_29934) - 1.0)), Value(0.85), ({ const Value t58325[] = {({ const Value t58326 = ti_29943; ({ const Value t58327[] = {Value(function(w3483, "", 1, {}, 2))}; invoke(t58326, NM(16), SITE(36429), t58327, uint32_t(1)); }); })}; call(f3_29938, undefined, t58325, uint32_t(1)); })}; invoke(t58323, NM(82), SITE(36430), t58324, uint32_t(5)); }); });
if (((less(get(get(K_29931, NM(120), SITE(36431)), NM(103), SITE(36432)), Value(0.05), 0) && less(get(L3_29937, NM(263), SITE(36433)), Value(0.4), 1)) && less(f3480(6.0, s2_29935), Value(0.7), 0))) {
{
{ double e_29950 = 0.0;
for (; (e_29950 < 5.0); (e_29950 = (e_29950 + 1.0))) {
if (less(({ const Value t58329[] = {s2_29935, Value(e_29950), Value(8.0)}; call(G.hash_224, undefined, t58329, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t58330 = P14_29932; ({ const Value t58331[] = {({ Value t58333 = add(a2_29933, Value(0.8)); add(t58333, Value((({ double t58332 = e_29950; (t58332 * (num(w_29934) - 1.8)); }) / 5.0))); }), Value((y_29945 + 0.55)), Value(0.5), Value(0.9), ({ const Value t58334[] = {({ Value t58336 = G.BAND_2949; element(t58336, double(i32((num(({ const Value t58335[] = {s2_29935, Value(e_29950), Value(9.0)}; call(G.hash_224, undefined, t58335, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29938, undefined, t58334, uint32_t(1)); }), Value(false)}; invoke(t58330, NM(82), SITE(36434), t58331, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3480(7.0, s2_29935), Value(0.7), 0)) {
(void)({ const Value t58337[] = {K_29931, P14_29932, add(a2_29933, Value((num(w_29934) / 2.0))), Value((num(w_29934) - 0.5)), Value(top2_29942), Value(1.7), tile_29944, made(SHAPE(539), {(less(f3480(8.0, s2_29935), Value(0.5), 0) ? TX(158) : TX(163)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_2971, undefined, t58337, uint32_t(8)); });
} else {
(void)({ const Value t58338 = P14_29932; ({ const Value t58339[] = {add(a2_29933, Value(0.15)), Value(top2_29942), Value((num(w_29934) - 0.3)), Value(0.6), ({ const Value t58340[] = {({ const Value t58341 = ti_29943; ({ const Value t58342[] = {Value(function(w3484, "", 1, {}, 2))}; invoke(t58341, NM(16), SITE(36435), t58342, uint32_t(1)); }); })}; call(f3_29938, undefined, t58340, uint32_t(1)); })}; invoke(t58338, NM(82), SITE(36436), t58339, uint32_t(5)); }); });
}
if (less(({ const Value t58343[] = {K_29931}; call(G.eve3_2962, undefined, t58343, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58344[] = {K_29931, P14_29932, listed({listed({add(add(a2_29933, Value((num(w_29934) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM22_2943, ({ const Value t58345[] = {K_29931, f3480(9.0, s2_29935), Value(0.3)}; call(G.windows2_2963, undefined, t58345, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2289, undefined, t58344, uint32_t(6)); });
}
return undefined;
}
Value w3479(const Call& c) { (void)c;  return Value(f3479(c[0], c[1], c[2], c[3], c[4], c[5])); }
// top2 95590
Value f3495(Value X_30024, Value z_30025, Value h4_30026, Value PY_29994, Value world_29992) { 
return ({ const Value t58584[] = {add(({ const Value t58585 = world_29992; ({ const Value t58586[] = {X_30024}; invoke(t58585, NM(40), SITE(36532), t58586, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_30026)))), z_30025}; call(PY_29994, undefined, t58584, uint32_t(2)); });
}
// function 96105
Value w3547(const Call& c) { (void)c;   const double x_30350 = num(c.fn->held_()[0]); const double w_30366 = num(c.fn->held_()[1]); Box* y_30360 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_30367 = num(c.fn->held_()[3]);  Value u_30369 = c[0]; 
return listed({listed({Value((x_30350 + (num(u_30369) * w_30366))), y_30360->v}), listed({Value((x_30350 + (num(u_30369) * w_30366))), add(y_30360->v, Value(h4_30367))})});
}
// r 99240
Value f3639(double n3_31147, double id_31142) { Globals& G = *now_; 
return ({ const Value t61747[] = {Value(id_31142), Value(n3_31147), Value(91.0)}; call(G.hash_224, undefined, t61747, uint32_t(3)); });
}
// bush2 104600
Value f3819(Value K_32614, Value X_32615, double d_32616) { Globals& G = *now_; 
Value c2_32617 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t63852 = K_32614; ({ const Value t63853[] = {listed({listed({X_32615, Value(1.05), Value(d_32616)}), listed({add(X_32615, Value(2.2)), Value(0.85), Value(d_32616)}), listed({add(X_32615, Value(2.2)), Value(1.75), Value(d_32616)}), listed({add(X_32615, Value(0.2)), Value(1.6), Value(d_32616)})}), c2_32617}; invoke(t63852, NM(641), SITE(39170), t63853, uint32_t(2)); }); });
(void)({ const Value t63854 = K_32614; ({ const Value t63855[] = {listed({listed({add(X_32615, Value(2.2)), Value(0.85), Value(d_32616)}), listed({add(X_32615, Value(7.6)), Value(1.45), Value(d_32616)}), listed({add(X_32615, Value(7.6)), Value(1.75), Value(d_32616)}), listed({add(X_32615, Value(2.2)), Value(1.75), Value(d_32616)})}), ({ const Value t63856[] = {c2_32617, Value(0.95)}; call(G.dim6_3304, undefined, t63856, uint32_t(2)); })}; invoke(t63854, NM(641), SITE(39171), t63855, uint32_t(2)); }); });
(void)({ const Value t63857 = K_32614; ({ const Value t63858[] = {add(X_32615, Value(0.3)), add(X_32615, Value(7.4)), Value(1.32), Value(1.42), Value((d_32616 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t63857, NM(341), SITE(39172), t63858, uint32_t(6)); }); });
(void)({ const Value t63859 = K_32614; ({ const Value t63860[] = {listed({listed({add(X_32615, Value(1.5)), Value(1.75), Value(d_32616)}), listed({add(X_32615, Value(3.7)), Value(1.7), Value(d_32616)}), listed({add(X_32615, Value(3.4)), Value(2.35), Value(d_32616)}), listed({add(X_32615, Value(1.9)), Value(2.35), Value(d_32616)})}), get(G.C2_3305, NM(266), SITE(39173))}; invoke(t63859, NM(641), SITE(39174), t63860, uint32_t(2)); }); });
(void)({ const Value t63861 = K_32614; ({ const Value t63862[] = {add(X_32615, Value(1.7)), add(X_32615, Value(3.3)), Value((d_32616 - 5.2)), Value((d_32616 + 5.2)), Value(2.5), Value(2.5), c2_32617}; invoke(t63861, NM(418), SITE(39175), t63862, uint32_t(7)); }); });
(void)({ const Value t63863 = K_32614; ({ const Value t63864[] = {add(X_32615, Value(1.7)), add(X_32615, Value(3.3)), Value(2.4), Value(2.52), Value((d_32616 - 5.2)), ({ const Value t63865[] = {c2_32617, Value(0.8)}; call(G.dim6_3304, undefined, t63865, uint32_t(2)); })}; invoke(t63863, NM(341), SITE(39176), t63864, uint32_t(6)); }); });
(void)({ const Value t63866 = K_32614; ({ const Value t63867[] = {listed({listed({add(X_32615, Value(6.7)), Value(1.6), Value(d_32616)}), listed({add(X_32615, Value(7.6)), Value(1.6), Value(d_32616)}), listed({add(X_32615, Value(7.8)), Value(2.9), Value(d_32616)}), listed({add(X_32615, Value(7.2)), Value(2.9), Value(d_32616)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t63866, NM(641), SITE(39177), t63867, uint32_t(2)); }); });
(void)({ const Value t63868 = K_32614; ({ const Value t63869[] = {add(X_32615, Value(1.5)), Value(0.35), Value(0.35), Value((d_32616 - 0.3)), get(G.C2_3305, NM(747), SITE(39178))}; invoke(t63868, NM(231), SITE(39179), t63869, uint32_t(5)); }); });
(void)({ const Value t63870 = K_32614; ({ const Value t63871[] = {add(X_32615, Value(1.5)), Value(0.5), Value((d_32616 - 0.28)), add(X_32615, Value(2.2)), Value(0.95), Value(d_32616), Value(0.08), get(G.C2_3305, NM(1696), SITE(39180))}; invoke(t63870, NM(573), SITE(39181), t63871, uint32_t(8)); }); });
(void)({ const Value t63872 = K_32614; ({ const Value t63873[] = {add(X_32615, Value(7.4)), Value(1.05), Value(0.14), Value(d_32616), get(G.C2_3305, NM(747), SITE(39182))}; invoke(t63872, NM(231), SITE(39183), t63873, uint32_t(5)); }); });
(void)({ const Value t63874 = K_32614; ({ const Value t63875[] = {Value((num(X_32615) - 0.12)), Value((num(X_32615) - 0.04)), Value(0.5), Value(2.2), Value(d_32616), get(G.C2_3305, NM(203), SITE(39184))}; invoke(t63874, NM(341), SITE(39185), t63875, uint32_t(6)); }); });
return undefined;
}
// function 107077
Value w3925(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33420 = c.fn->held_()[0];  Value s2_33427 = c[0]; 
return Value((((!truthy(get(s2_33427, NM(570), SITE(39992))) && ({ Value t65348 = ({ const Value t65347[] = {get(s2_33427, NM(222), SITE(39993)), get(s2_33427, NM(223), SITE(39994)), get(q2_33420, NM(222), SITE(39995)), get(q2_33420, NM(223), SITE(39996))}; call(G.cross3_3410, undefined, t65347, uint32_t(4)); }); less(t65348, Value((0.3 * num(get(q2_33420, NM(4), SITE(39997))))), 1); })) && ({ Value t65349 = get(s2_33427, NM(224), SITE(39998)); less(t65349, Value((num(get(q2_33420, NM(224), SITE(39999))) - 0.3)), 0); })) && ({ Value t65350 = get(s2_33427, NM(225), SITE(40000)); less(t65350, Value((num(get(q2_33420, NM(224), SITE(40001))) - 0.5)), 1); })));
}
// above2 107691
Value f4012(Value q2_33845, Value h4_33846, double up6_33847) { Globals& G = *now_; 
Value out10_33848 = Value(array());
{ double i_33849 = 0.0; double j_33850 = (num(lengthOf(q2_33845, SITE(40767))) - 1.0);
for (; ({ double t66122 = i_33849; less(Value(t66122), lengthOf(q2_33845, SITE(40768)), 0); }); (void)(j_33850 = ({ const double t66120 = i_33849; i_33849 = (t66120 + 1.0); t66120; }))) {
{
double e2_33851 = ((num(element(element(q2_33845, j_33850), 1.0)) - num(h4_33846)) * up6_33847); double g_33852 = ((num(element(element(q2_33845, i_33849), 1.0)) - num(h4_33846)) * up6_33847);
if (!((e2_33851 >= 0.0) == (g_33852 >= 0.0))) {
{
double t_33853 = (e2_33851 / (e2_33851 - g_33852));
(void)({ const Value t66123 = out10_33848; ({ const Value t66124[] = {listed({element(element(q2_33845, i_33849), 0.0), h4_33846, ({ const Value t66125[] = {element(element(q2_33845, j_33850), 2.0), element(element(q2_33845, i_33849), 2.0), Value(t_33853)}; call(G.mix3_221, undefined, t66125, uint32_t(3)); })})}; invoke(t66123, NM(2), SITE(40769), t66124, uint32_t(1)); }); });
}
}
if ((g_33852 >= 0.0)) {
(void)({ const Value t66126 = out10_33848; ({ const Value t66127[] = {element(q2_33845, i_33849)}; invoke(t66126, NM(2), SITE(40770), t66127, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_33848, SITE(40771)), Value(2.0), 1) ? out10_33848 : null);
}
// V3 109888
Value f4226(Value p_35203, double u_35204, double v_35205, Value b_35197, Value e_35195) { 
return ({ const Value t68559 = b_35197; ({ const Value t68560[] = {Value(({ Value t68561 = element(p_35203, 0.0); (num(t68561) - num(element(e_35195, 0.0))); })), Value(({ Value t68562 = element(p_35203, 1.0); (num(t68562) - num(element(e_35195, 1.0))); })), Value(({ Value t68563 = element(p_35203, 2.0); (num(t68563) - num(element(e_35195, 2.0))); })), Value(u_35204), Value(v_35205)}; invoke(t68559, NM(2), SITE(42474), t68560, uint32_t(5)); }); });
}
// w 109935
double f4238(double y_35248) { 
return (3.4 - ((2.7 * y_35248) / 30.0));
}
// arches2 110029
Value f4247(Value sc_35311, Value L3_35312, Value at14_35313, Value out10_35314, Value q2_35315, Value V3_35316) { Globals& G = *now_; 
Value w_35317 = get(sc_35311, NM(4), SITE(42580)); double G16_35318 = 9.0; Value H6_35319 = get(G.METRO_337, NM(428), SITE(42581)); Value S03_35320 = get(out10_35314, NM(77), SITE(42582)); Value S110_35321 = add(S03_35320, get(out10_35314, NM(58), SITE(42583))); Value list5_35322 = get(out10_35314, NM(74), SITE(42584)); double i0_35323 = std::ceil(((num(get(q2_35315, NM(95), SITE(42585))) / G16_35318) - 0.5)); double i1_35324 = (std::floor(((num(get(q2_35315, NM(96), SITE(42586))) / G16_35318) - 0.5)) + 1.0); Value F6_35326 = Value(function(w4249, "F6", 1, {}, 2)); Value B12_35327 = Value(function(w4250, "B12", 1, {F6_35326}, 2));

double x02_35329 = Jmax(num(S03_35320), (i0_35323 * G16_35318)); double x12_35330 = Jmin(num(S110_35321), (i1_35324 * G16_35318));
if (((x12_35330 - x02_35329) < 0.5)) {
return undefined;
}
Value P14_35331 = ({ const Value t68692[] = {sc_35311, out10_35314, Value(x02_35329), Value(x12_35330)}; call(G.cuts_3550, undefined, t68692, uint32_t(4)); });
{ double e_35349 = 0.0;
for (; ({ double t68694 = (e_35349 + 1.0); less(Value(t68694), lengthOf(P14_35331, SITE(42587)), 0); }); (e_35349 = (e_35349 + 1.0))) {
{
Value a2_35350 = element(P14_35331, e_35349); Value b_35351 = element(P14_35331, (e_35349 + 1.0));
(void)({ Value t68695 = G.LEDGE_3543; f4251(a2_35350, b_35351, t68695, F6_35326, Value((num(H6_35319) - 0.5)), 0.3, H6_35319, 0.3, L3_35312, at14_35313); });
(void)({ Value t68697 = ({ const Value t68696[] = {G.LEDGE_3543, Value(0.55)}; call(G.sh_3548, undefined, t68696, uint32_t(2)); }); double t68698 = (num(H6_35319) - 0.5); f4251(a2_35350, b_35351, t68697, F6_35326, Value(t68698), (-0.1), Value((num(H6_35319) - 0.5)), 0.3, L3_35312, at14_35313); });
(void)({ Value t68699 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t68700 = add(H6_35319, Value(0.02)); Value t68701 = add(H6_35319, Value(0.02)); f4251(a2_35350, b_35351, t68699, F6_35326, t68700, 0.3, t68701, (-G.WIDE11_3539), L3_35312, at14_35313); });
(void)({ Value t68703 = ({ const Value t68702[] = {G.LEDGE_3543, Value(0.7)}; call(G.sh_3548, undefined, t68702, uint32_t(2)); }); f4251(a2_35350, b_35351, t68703, B12_35327, H6_35319, 0.0, add(H6_35319, Value(1.1)), 0.0, L3_35312, at14_35313); });
(void)({ Value t68705 = ({ const Value t68704[] = {G.BRICK2_3542, Value(0.7)}; call(G.sh_3548, undefined, t68704, uint32_t(2)); }); f4251(a2_35350, b_35351, t68705, B12_35327, Value((num(H6_35319) - 1.4)), 0.0, H6_35319, 0.0, L3_35312, at14_35313); });
}
} }
{ double i_35352 = (std::floor((x02_35329 / G16_35318)) - 1.0);
for (; ((i_35352 * G16_35318) < x12_35330); (i_35352 = (i_35352 + 1.0))) {
{
double s2_35353 = f4248(i_35352, i0_35323, i1_35324, list5_35322, G16_35318); double was_35354 = f4248((i_35352 - 1.0), i0_35323, i1_35324, list5_35322, G16_35318); double X_35355 = (i_35352 * G16_35318);
if ((((less(Value(X_35355), S03_35320, 3) && less(Value(X_35355), S110_35321, 0)) && !(s2_35353 == was_35354)) && ((s2_35353 == 2.0) || (was_35354 == 2.0)))) {
{
Value p_35360 = ({ const Value t68707 = sc_35311; ({ const Value t68708[] = {Value(X_35355), out10_35314}; invoke(t68707, NM(173), SITE(42588), t68708, uint32_t(2)); }); });
(void)({ const Value t68709 = L3_35312; ({ const Value t68710[] = {({ const Value t68711[] = {p_35360, Value(f4249(p_35360)), Value((num(get(p_35360, NM(200), SITE(42589))) - 1.5))}; call(at14_35313, undefined, t68711, uint32_t(3)); }), ({ const Value t68712[] = {p_35360, Value(f4250(p_35360, F6_35326)), Value((num(get(p_35360, NM(200), SITE(42590))) - 1.5))}; call(at14_35313, undefined, t68712, uint32_t(3)); }), ({ const Value t68713[] = {p_35360, Value(f4250(p_35360, F6_35326)), add(get(p_35360, NM(200), SITE(42591)), H6_35319)}; call(at14_35313, undefined, t68713, uint32_t(3)); }), ({ const Value t68714[] = {p_35360, Value(f4249(p_35360)), add(get(p_35360, NM(200), SITE(42592)), H6_35319)}; call(at14_35313, undefined, t68714, uint32_t(3)); }), ({ const Value t68715[] = {G.BRICK2_3542, Value(0.78)}; call(G.sh_3548, undefined, t68715, uint32_t(2)); }), Value(3.0)}; invoke(t68709, NM(1623), SITE(42593), t68710, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t68717 = (((less(Value(X_35355), S03_35320, 3) && less(Value(X_35355), S110_35321, 0)) && (s2_35353 == 1.0)) && (was_35354 == 1.0)); !t68717 ? Value(t68717) : ({ const Value t68716[] = {list5_35322, Value(i_35352)}; call(G.pierAt_3050, undefined, t68716, uint32_t(2)); }); }))) {
{
Value p_35361 = ({ const Value t68718 = sc_35311; ({ const Value t68719[] = {Value(X_35355), out10_35314}; invoke(t68718, NM(173), SITE(42594), t68719, uint32_t(2)); }); });
for (Walk t68720(listed({Value((f4249(p_35361) - 0.5)), Value((f4250(p_35361, F6_35326) + 0.5))})); t68720.next();) { Value o_35362 = t68720.now();
(void)({ const Value t68721 = sc_35311; ({ const Value t68722[] = {L3_35312, p_35361, at14_35313, o_35362, Value(1.0), Value((num(H6_35319) - 1.4)), Value(1.0), G.CEMENT2_3545}; invoke(t68721, NM(880), SITE(42595), t68722, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_35355), S03_35320, 3) && less(Value(X_35355), S110_35321, 0)) && (!truthy(s2_35353) || !truthy(was_35354))) && !(s2_35353 == was_35354))) {
{
Value p_35363 = ({ const Value t68723 = sc_35311; ({ const Value t68724[] = {Value(X_35355), out10_35314}; invoke(t68723, NM(173), SITE(42596), t68724, uint32_t(2)); }); });
(void)({ const Value t68725 = L3_35312; ({ const Value t68726[] = {({ const Value t68727[] = {p_35363, Value((f4249(p_35363) + 0.3)), Value((num(add(get(p_35363, NM(200), SITE(42597)), H6_35319)) - 1.4))}; call(at14_35313, undefined, t68727, uint32_t(3)); }), ({ const Value t68728[] = {p_35363, Value(f4250(p_35363, F6_35326)), Value((num(add(get(p_35363, NM(200), SITE(42598)), H6_35319)) - 1.4))}; call(at14_35313, undefined, t68728, uint32_t(3)); }), ({ const Value t68729[] = {p_35363, Value(f4250(p_35363, F6_35326)), add(add(get(p_35363, NM(200), SITE(42599)), H6_35319), Value(1.1))}; call(at14_35313, undefined, t68729, uint32_t(3)); }), ({ const Value t68730[] = {p_35363, Value((f4249(p_35363) + 0.3)), add(add(get(p_35363, NM(200), SITE(42600)), H6_35319), Value(1.1))}; call(at14_35313, undefined, t68730, uint32_t(3)); }), ({ const Value t68731[] = {G.LEDGE_3543, Value(0.8)}; call(G.sh_3548, undefined, t68731, uint32_t(2)); }), Value(3.0)}; invoke(t68725, NM(1623), SITE(42601), t68726, uint32_t(6)); }); });
}
}
double u0_35356 = Jmax(x02_35329, X_35355); double u1_35357 = Jmin(x12_35330, (X_35355 + G16_35318));
if (((u1_35357 - u0_35356) < 0.05)) {
continue;
}
Value a2_35358 = ({ const Value t68732 = sc_35311; ({ const Value t68733[] = {Value(u0_35356), out10_35314}; invoke(t68732, NM(173), SITE(42602), t68733, uint32_t(2)); }); }); Value b_35359 = ({ const Value t68734 = sc_35311; ({ const Value t68735[] = {Value(u1_35357), out10_35314}; invoke(t68734, NM(173), SITE(42603), t68735, uint32_t(2)); }); });
if ((s2_35353 == 1.0)) {
{
(void)({ Value t68737 = ({ const Value t68736[] = {G.GIRDER_3544, Value(0.5)}; call(G.sh_3548, undefined, t68736, uint32_t(2)); }); double t68738 = (num(H6_35319) - 1.4); double t68739 = (num(H6_35319) - 1.4); f4251(a2_35358, b_35359, t68737, F6_35326, Value(t68738), 0.0, Value(t68739), (-G.WIDE11_3539), L3_35312, at14_35313); });
}
} else {
if ((s2_35353 == 2.0)) {
(void)({ Value t68741 = ({ const Value t68740[] = {G.BRICK2_3542, Value(0.7)}; call(G.sh_3548, undefined, t68740, uint32_t(2)); }); f4251(a2_35358, b_35359, t68741, B12_35327, Value((-1.5)), 0.0, Value((num(H6_35319) - 1.4)), 0.0, L3_35312, at14_35313); });
}
}
}
} }
double T4_35332 = 36.0;
{ double X_35365 = (std::ceil(((num(S03_35320) - 0.000001) / T4_35332)) * T4_35332);
for (; less(Value(X_35365), S110_35321, 0); (void)(X_35365 = (X_35365 + T4_35332))) {
{
if (!f4252(X_35365, i0_35323, G16_35318, i1_35324)) {
continue;
}
Value p_35366 = ({ const Value t68743 = sc_35311; ({ const Value t68744[] = {Value(X_35365), out10_35314}; invoke(t68743, NM(173), SITE(42604), t68744, uint32_t(2)); }); }); Value y_35367 = H6_35319;
(void)({ const Value t68745 = sc_35311; ({ const Value t68746[] = {L3_35312, p_35366, at14_35313, Value((f4249(p_35366) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3547, y_35367}; invoke(t68745, NM(880), SITE(42605), t68746, uint32_t(9)); }); });
(void)({ const Value t68747 = sc_35311; ({ const Value t68748[] = {L3_35312, p_35366, at14_35313, Value((f4250(p_35366, F6_35326) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3547, y_35367}; invoke(t68747, NM(880), SITE(42606), t68748, uint32_t(9)); }); });
(void)({ const Value t68749 = sc_35311; ({ const Value t68750[] = {L3_35312, p_35366, at14_35313, Value(({ double t68751 = f4249(p_35366); (t68751 - (G.WIDE11_3539 / 2.0)); })), Value((G.WIDE11_3539 - 0.6)), Value(0.22), Value(0.16), G.STEEL7_3547, add(y_35367, Value(6.7))}; invoke(t68749, NM(880), SITE(42607), t68750, uint32_t(9)); }); });
if (f4252((X_35365 + T4_35332), i0_35323, G16_35318, i1_35324)) {
{
Value n3_35368 = ({ const Value t68752 = sc_35311; ({ const Value t68753[] = {Value((X_35365 + T4_35332)), out10_35314}; invoke(t68752, NM(173), SITE(42608), t68753, uint32_t(2)); }); });
for (Walk t68754(G.TRACK3_3540); t68754.next();) { Value k_35369 = t68754.now();
for (Walk t68755(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t68755.next();) { const Value t68756 = listOf(t68755.now()); Value h5_35370 = element(t68756, 0.0); Value sag_35371 = element(t68756, 1.0);
(void)({ Value t68759 = ({ const Value t68757[] = {sc_35311, out10_35314, Value(X_35365), Value((f4249(p_35366) - num(k_35369))), add(add(get(p_35366, NM(200), SITE(42609)), y_35367), h5_35370)}; call(G.place5_3537, undefined, t68757, uint32_t(5)); }); f4240(V3_35316, t68759, ({ const Value t68758[] = {sc_35311, out10_35314, Value((X_35365 + T4_35332)), Value((f4249(n3_35368) - num(k_35369))), add(add(get(n3_35368, NM(200), SITE(42610)), y_35367), h5_35370)}; call(G.place5_3537, undefined, t68758, uint32_t(5)); }), sag_35371, 4.0); });
}
}
}
}
}
} }
{ double X_35372 = (std::ceil((num(S03_35320) / 50.0)) * 50.0);
for (; less(Value(X_35372), S110_35321, 0); (void)(X_35372 = (X_35372 + 50.0))) {
if ((({ double t68761 = (X_35372 + 50.0); less(Value(t68761), get(q2_35315, NM(95), SITE(42611)), 1); }) && ({ double t68762 = X_35372; less(Value(t68762), get(q2_35315, NM(96), SITE(42612)), 0); }))) {
(void)({ const Value t68763 = get(out10_35314, NM(440), SITE(42613)); ({ const Value t68764[] = {made(SHAPE(623), {TX(1966), Value(X_35372), Value(X_35372), Value((-1.0)), Value(1.0), made(SHAPE(360), {Value(47.0), Value(function(w4253, "draw", 1, {}, 2))})})}; invoke(t68763, NM(2), SITE(42614), t68764, uint32_t(1)); }); });
}
} }
Value h4_35334 = Value(array()); Value lat2_35335 = Value(array());
{ Value X_35374 = S03_35320;
for (; ({ Value t68767 = X_35374; less(t68767, add(S110_35321, Value(0.1)), 2); }); (void)(X_35374 = ({ Value t68765 = X_35374; add(t68765, Value(G.PACE3_3541)); }))) {
{
Value p_35375 = ({ const Value t68768 = sc_35311; ({ const Value t68769[] = {X_35374, out10_35314}; invoke(t68768, NM(173), SITE(42615), t68769, uint32_t(2)); }); });
(void)({ const Value t68770 = h4_35334; ({ const Value t68771[] = {add(add(get(p_35375, NM(200), SITE(42616)), H6_35319), Value(0.3))}; invoke(t68770, NM(2), SITE(42617), t68771, uint32_t(1)); }); });
(void)({ const Value t68772 = lat2_35335; ({ const Value t68773[] = {Value(f4249(p_35375))}; invoke(t68772, NM(2), SITE(42618), t68773, uint32_t(1)); }); });
}
} }
(void)({ const Value t68774 = get(out10_35314, NM(440), SITE(42619)); ({ const Value t68775[] = {made(SHAPE(624), {TX(2207), S03_35320, Value(true), Value(true), made(SHAPE(625), {Value(true), Value(true), add(TX(1393), get(q2_35315, NM(95), SITE(42620))), get(q2_35315, NM(95), SITE(42621)), get(q2_35315, NM(96), SITE(42622)), Value((i0_35323 * G16_35318)), Value((i1_35324 * G16_35318)), G.TRACK3_3540, h4_35334, lat2_35335})})}; invoke(t68774, NM(2), SITE(42623), t68775, uint32_t(1)); }); });
return undefined;
}
// X 110226
double f4280(double i2_35538, double s0_35488, Value l_35500, Value P14_35483) { 
return ({ Value t69003 = add(Value(s0_35488), get(element(l_35500, i2_35538), NM(77), SITE(42767))); (num(t69003) - num(get(element(P14_35483, 0.0), NM(77), SITE(42768)))); });
}
// sx 112745
Value f4328(Value z_35799, Value A3_35767) { 
return ({ Value t69433 = get(A3_35767, NM(7), SITE(42989)); add(t69433, Value((num(z_35799) * num(get(A3_35767, NM(135), SITE(42990)))))); });
}
// function 113464
Value w4466(const Call& c) { (void)c;   const Value back0_36343 = c.fn->held_()[0]; const Value len2_36101 = c.fn->held_()[1];  Value u_36530 = c[0]; 
return add(back0_36343, Value((num(u_36530) * (num(len2_36101) - num(back0_36343)))));
}
// function 113841
Value w4544(const Call& c) { (void)c;     Value a2_37051 = c[0]; Value b_37052 = c[1]; 
return (({ double t71130 = ({ double t71128 = std::fabs(num(get(b_37052, NM(7), SITE(43909)))); (t71128 * num(get(b_37052, NM(126), SITE(43910)))); }); (t71130 > ({ double t71129 = std::fabs(num(get(a2_37051, NM(7), SITE(43911)))); (t71129 * num(get(a2_37051, NM(126), SITE(43912)))); })); }) ? b_37052 : a2_37051);
}
// plate4 114008
Value w4565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37132 = c[0]; Value y_37133 = c[1]; Value t71255 = c[2]; if (t71255.undef()) t71255 = TX(1830); Value t_37134 = t71255; Value t71256 = c[3]; if (t71256.undef()) t71256 = Value(0.0); Value x_37135 = t71256; Value col_37136 = c[4]; 
const Value t71257 = listOf(element(G.plateOf_3643, t_37134)); Value w_37137 = element(t71257, 0.0); Value h4_37138 = element(t71257, 1.0);
(void)({ const Value t71258 = P14_37132; ({ const Value t71259[] = {x_37135, y_37133, w_37137, h4_37138}; invoke(t71258, NM(570), SITE(43958), t71259, uint32_t(4)); }); });
if (truthy(col_37136)) {
(void)({ const Value t71260 = P14_37132; ({ const Value t71261[] = {({ const Value t71262[] = {Value(((num(x_37135) - (num(w_37137) / 2.0)) + 0.6)), Value(((num(y_37133) - (num(h4_37138) / 2.0)) + 0.6)), Value((num(add(x_37135, Value((num(w_37137) / 2.0)))) - 0.6)), Value((num(add(y_37133, Value((num(h4_37138) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3625, undefined, t71262, uint32_t(5)); }), col_37136}; invoke(t71260, NM(181), SITE(43959), t71261, uint32_t(2)); }); });
}
(void)({ const Value t71263 = P14_37132; ({ const Value t71264[] = {({ const Value t71265[] = {Value((num(x_37135) - (num(w_37137) / 2.0))), Value((num(y_37133) - (num(h4_37138) / 2.0))), add(x_37135, Value((num(w_37137) / 2.0))), add(y_37133, Value((num(h4_37138) / 2.0)))}; call(G.bx_3625, undefined, t71265, uint32_t(4)); }), Value((num(y_37133) - (num(h4_37138) / 2.0))), add(y_37133, Value((num(h4_37138) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t71263, NM(236), SITE(43960), t71264, uint32_t(4)); }); });
return undefined;
}
// PARTS 118878
Value f4618(Value k_37387, Value rear2_37388, Value land_37389) { Globals& G = *now_; 
if (equal(k_37387, TX(2565))) {
return listed({TX(2566), (truthy(element(G.KINDS7_3651, rear2_37388)) ? rear2_37388 : TX(51))});
}
if (equal(k_37387, TX(1799))) {
return listed({TX(1798), TX(1800)});
}
if (equal(k_37387, TX(2567))) {
return listed({TX(2568), TX(2569)});
}
if (equal(k_37387, TX(313))) {
return listed({(truthy(({ const Value t72276 = Value(toStr(({ const Value t72275 = rear2_37388; truthy(t72275) ? t72275 : TX(2); }))); ({ const Value t72277[] = {TX(2056)}; invoke(t72276, NM(354), SITE(44392), t72277, uint32_t(1)); }); })) ? TX(2056) : TX(2058)), (truthy(({ const Value t72279 = Value(toStr(({ const Value t72278 = rear2_37388; truthy(t72278) ? t72278 : TX(2); }))); ({ const Value t72280[] = {TX(2571)}; invoke(t72279, NM(1057), SITE(44393), t72280, uint32_t(1)); }); })) ? TX(2570) : TX(313))});
}
if ((equal(k_37387, TX(2196)) && equal(land_37389, TX(55)))) {
return listed({TX(2572), null});
}
return listed({k_37387, ({ const Value t72281 = element(G.TOWS_3749, k_37387); truthy(t72281) ? t72281 : null; })});
}
// pane8 140790
Value w4726(const Call& c) { Globals& G = *now_; (void)c;     Value x_38146 = c[0]; Value w_38147 = c[1]; const Value t73755 = c[2]; needObject(t73755); Value k_38148 = get(t73755, NM(135), SITE(45366)); Value cx_38149 = get(t73755, NM(1056), SITE(45367)); Value cy_38150 = get(t73755, NM(1055), SITE(45368)); Value dark5_38151 = get(t73755, NM(203), SITE(45369)); Value side7_38152 = get(t73755, NM(84), SITE(45370)); 
Value u_38153 = get(w_38147, NM(122), SITE(45371)); Value h4_38154 = get(w_38147, NM(1305), SITE(45372));
if ((less(h4_38154, Value(0.28), 0) || !equal(get(w_38147, NM(56), SITE(45373)), TX(2626)))) {
return undefined;
}
Value s2_38155 = get(w_38147, NM(106), SITE(45374)); Value g_38156 = ({ const Value t73756[] = {Value(((num(u_38153) - 0.02) / 0.16))}; call(G.ease10_4281, undefined, t73756, uint32_t(1)); }); Value stars2_38157 = ({ Arr* t73757 = array(3); t73757->push(listed({Value(({ double t73758 = (num(side7_38152) * 26.0); (t73758 + (num(element(s2_38155, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_38155, 1.0)) * 5.0))), Value(1.0)})); spread(t73757, (less(h4_38154, Value(0.5), 1) ? listed({listed({Value(({ double t73759 = ((-num(side7_38152)) * 20.0); (t73759 + (num(element(s2_38155, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_38155, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t73757, (less(h4_38154, Value(0.8), 1) ? listed({listed({Value((num(element(s2_38155, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t73757}; }); Value pale2_38158 = ({ const Value t73760[] = {Value(225.0), Value(120.0), dark5_38151}; call(G.mix14_4280, undefined, t73760, uint32_t(3)); });
if (less(g_38156, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t73761 = TX(82); set(x_38146, NM(157), t73761, SITE(45375)); t73761; });
(void)({ const Value t73762 = stars2_38157; ({ const Value t73763[] = {Value(function(w4728, "", 2, {h4_38154, g_38156, s2_38155, pale2_38158, x_38146, k_38148, cx_38149, cy_38150}, 2))}; invoke(t73762, NM(21), SITE(45376), t73763, uint32_t(1)); }); });
if ((less(h4_38154, Value(0.45), 1) && less(u_38153, Value(1.6), 0))) {
{
(void)({ const Value t73764 = glue({TX(85), pale2_38158, TX(1), add(pale2_38158, Value(8.0)), TX(1), add(pale2_38158, Value(12.0)), TX(2627)}); set(x_38146, NM(25), t73764, SITE(45377)); t73764; });
{ double i_38187 = 0.0;
for (; (i_38187 < 34.0); (i_38187 = (i_38187 + 1.0))) {
{
double t_38188 = ({ double t73767 = (num(u_38153) - 0.05); (t73767 - (0.05 * num(({ const Value t73766[] = {Value((i_38187 + 60.0))}; call(G.rand_4285, undefined, t73766, uint32_t(1)); })))); }); const Value t73769 = listOf(element(stars2_38157, ({ double t73768 = i_38187; Jmod(t73768, num(lengthOf(stars2_38157, SITE(45378)))); }))); Value a2_38189 = element(t73769, 0.0); Value b_38190 = element(t73769, 1.0);
if ((t_38188 < 0.0)) {
continue;
}
Value X_38191 = ({ Value t73772 = add(a2_38189, Value(((num(({ const Value t73770[] = {Value(i_38187)}; call(G.rand_4285, undefined, t73770, uint32_t(1)); })) - 0.5) * 26.0))); add(t73772, Value((((num(({ const Value t73771[] = {Value((i_38187 + 9.0))}; call(G.rand_4285, undefined, t73771, uint32_t(1)); })) - 0.5) * 90.0) * t_38188))); }); double Y_38192 = (num(({ Value t73775 = add(b_38190, Value(((num(({ const Value t73773[] = {Value((i_38187 + 5.0))}; call(G.rand_4285, undefined, t73773, uint32_t(1)); })) - 0.3) * 14.0))); add(t73775, Value(((20.0 + (60.0 * num(({ const Value t73774[] = {Value((i_38187 + 12.0))}; call(G.rand_4285, undefined, t73774, uint32_t(1)); })))) * t_38188))); })) - ((320.0 * t_38188) * t_38188)); double r_38193 = ((0.22 + (0.5 * num(({ const Value t73776[] = {Value((i_38187 + 20.0))}; call(G.rand_4285, undefined, t73776, uint32_t(1)); })))) * (1.0 + (1.6 * t_38188))); double q2_38194 = ({ double t73778 = i_38187; (t73778 + (t_38188 * (8.0 + (20.0 * num(({ const Value t73777[] = {Value((i_38187 + 30.0))}; call(G.rand_4285, undefined, t73777, uint32_t(1)); })))))); });
if ((Y_38192 < (-60.0))) {
continue;
}
const Value t73779 = listOf(f4727(X_38191, Value(Y_38192), cx_38149, k_38148, cy_38150)); Value c2_38195 = element(t73779, 0.0); Value d_38196 = element(t73779, 1.0);
(void)({ const Value t73780 = x_38146; invoke(t73780, NM(159), SITE(45379), nullptr, uint32_t(0)); });
{ double n3_38197 = 0.0;
for (; (n3_38197 < 3.0); (n3_38197 = (n3_38197 + 1.0))) {
(void)({ const Value t73782 = x_38146; const Value t73783 = element(t73782, (truthy(n3_38197) ? TX(102) : TX(103))); ({ const Value t73784[] = {add(c2_38195, Value(((std::cos((q2_38194 + (n3_38197 * 2.1))) * r_38193) * num(k_38148)))), add(d_38196, Value(({ double t73785 = ((std::sin((q2_38194 + (n3_38197 * 2.1))) * r_38193) * num(k_38148)); (t73785 * (truthy(n3_38197) ? 1.0 : 0.6)); })))}; call(t73783, t73782, t73784, uint32_t(2)); }); });
} }
(void)({ const Value t73786 = x_38146; invoke(t73786, NM(164), SITE(45380), nullptr, uint32_t(0)); });
(void)({ const Value t73787 = x_38146; invoke(t73787, NM(161), SITE(45381), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// voice 142543
Value f4778(Value car3_38413, Value opt_38414, Value launch_38415, Value pos_38416, Value finish2_38417) { Globals& G = *now_; 
double n3_38418 = ((num(lengthOf(pos_38416, SITE(45720))) - 1.0) * 2.0); Value rpm_38419 = Value(array()); Value gas_38420 = Value(array()); double K_38421 = (30.0 / M_PI); Value start3_38422 = ({ Value t74321 = get(car3_38413, NM(1858), SITE(45721)); add(t74321, Value((num(launch_38415) * ({ Value t74320 = get(car3_38413, NM(1839), SITE(45722)); (num(t74320) - num(get(car3_38413, NM(1858), SITE(45723)))); })))); });
double g_38423 = 0.0; double swap3_38424 = 0.0; double from3_38425 = 0.0;

{ double k_38428 = 0.0;
for (; (k_38428 <= n3_38418); (k_38428 = (k_38428 + 1.0))) {
{
double v_38429 = Jmax(0.0, f4779(k_38428, pos_38416)); Value gone2_38430 = ({ const Value t74323[] = {pos_38416, Value((k_38428 / 2.0))}; call(G.at11_4360, undefined, t74323, uint32_t(2)); }); bool past_38431 = less(gone2_38430, finish2_38417, 3);
double r_38432 = ((v_38429 * num(({ Value t74324 = get(car3_38413, NM(1859), SITE(45724)); element(t74324, g_38423); }))) * K_38421);
if ((((!past_38431 && ({ double t74325 = g_38423; (t74325 < (num(lengthOf(get(car3_38413, NM(1859), SITE(45725)), SITE(45726))) - 1.0)); })) && ({ double t74327 = r_38432; less(Value(t74327), ({ const Value t74326 = element(opt_38414, g_38423); truthy(t74326) ? t74326 : Value((num(get(car3_38413, NM(1839), SITE(45727))) * 0.97)); }), 1); })) && !truthy(swap3_38424))) {
{
(void)(from3_38425 = r_38432);
(g_38423 = (g_38423 + 1.0));
(void)(swap3_38424 = Jmax(2.0, Jround((num(add(get(car3_38413, NM(242), SITE(45728)), Value(0.1))) * 20.0))));
(void)(r_38432 = ((v_38429 * num(({ Value t74328 = get(car3_38413, NM(1859), SITE(45729)); element(t74328, g_38423); }))) * K_38421));
}
}
if (((past_38431 && (g_38423 > 0.0)) && ({ double t74329 = r_38432; (t74329 < (num(get(car3_38413, NM(1839), SITE(45730))) * 0.35)); }))) {
{
(g_38423 = (g_38423 - 1.0));
(void)(r_38432 = ((v_38429 * num(({ Value t74330 = get(car3_38413, NM(1859), SITE(45731)); element(t74330, g_38423); }))) * K_38421));
}
}
if (truthy(swap3_38424)) {
{
double left_38433 = ({ double t74331 = swap3_38424; (t74331 / Jmax(2.0, Jround((num(add(get(car3_38413, NM(242), SITE(45732)), Value(0.1))) * 20.0)))); });
(void)(r_38432 = ({ double t74333 = r_38432; (t74333 + ((({ double t74332 = from3_38425; (t74332 - r_38432); }) * left_38433) * 0.8)); }));
(swap3_38424 = (swap3_38424 - 1.0));
(void)({ const Value t74334 = gas_38420; ({ const Value t74335[] = {Value(0.05)}; invoke(t74334, NM(2), SITE(45733), t74335, uint32_t(1)); }); });
}
} else {
(void)({ const Value t74336 = gas_38420; ({ const Value t74337[] = {Value((past_38431 ? 0.0 : 1.0))}; invoke(t74336, NM(2), SITE(45734), t74337, uint32_t(1)); }); });
}
if (((g_38423 == 0.0) && !past_38431)) {
(void)(r_38432 = ({ double t74338 = r_38432; Jmax(t74338, (num(start3_38422) * Jmax(0.8, (1.0 - (k_38428 * 0.01))))); }));
}
(void)({ const Value t74339 = rpm_38419; ({ const Value t74340[] = {Value(({ Value t74341 = get(car3_38413, NM(1858), SITE(45735)); Jmax(num(t74341), r_38432); }))}; invoke(t74339, NM(2), SITE(45736), t74340, uint32_t(1)); }); });
}
} }
return made(SHAPE(681), {rpm_38419, gas_38420});
}
// putBack 150976
Value f4804(Value c2_38641, Value kept16_38642, Box* FAULTS2_38556, Box* OWNED2_38613, Box* bodily_38614) { 
Value o_38643 = get(c2_38641, NM(385), SITE(45941)); Value box10_38644 = get(c2_38641, NM(1841), SITE(45942)); Value whine_38645 = ({ const Value t74574 = get(c2_38641, NM(1906), SITE(45943)); ({ const Value t74575[] = {Value(function(w4805, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0), o_38643, c2_38641}, 2))}; invoke(t74574, NM(52), SITE(45944), t74575, uint32_t(1)); }); });
for (Walk t74576(OWNED2_38613->v); t74576.next();) { Value f3_38648 = t74576.now();
if (({ Value t74577 = element(o_38643, f3_38648); !equal(t74577, ({ 0.0; undefined; })); })) {
(void)({ const Value t74578 = element(o_38643, f3_38648); put(c2_38641, f3_38648, t74578); t74578; });
} else {
(void)eraseAt(c2_38641, f3_38648);
}
}
(void)({ const Value t74585 = ({ Arr* t74579 = array(2); spread(t74579, ({ const Value t74580 = get(c2_38641, NM(1906), SITE(45945)); ({ const Value t74581[] = {bodily_38614->v}; invoke(t74580, NM(52), SITE(45946), t74581, uint32_t(1)); }); })); spread(t74579, (truthy(kept16_38642) ? ({ Arr* t74582 = array(2); spread(t74582, ({ const Value t74583 = get(o_38643, NM(1906), SITE(45947)); ({ const Value t74584[] = {Value(function(w4807, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0)}, 2))}; invoke(t74583, NM(52), SITE(45948), t74584, uint32_t(1)); }); })); spread(t74582, whine_38645); Value{t74582}; }) : get(o_38643, NM(1906), SITE(45949)))); Value{t74579}; }); set(c2_38641, NM(1906), t74585, SITE(45950)); t74585; });
if (truthy(kept16_38642)) {
(void)({ const Value t74586 = box10_38644; set(c2_38641, NM(1841), t74586, SITE(45951)); t74586; });
}
(void)({ const Value t74587 = get(o_38643, NM(1907), SITE(45952)); set(c2_38641, NM(1907), t74587, SITE(45953)); t74587; });
(void)eraseName(get(c2_38641, NM(531), SITE(45954)), NM(1908));
if (truthy(get(get(o_38643, NM(531), SITE(45955)), NM(1908), SITE(45956)))) {
(void)({ Value t74589 = get(c2_38641, NM(531), SITE(45959)); ({ const Value t74588 = get(get(o_38643, NM(531), SITE(45957)), NM(1908), SITE(45958)); set(t74589, NM(1908), t74588, SITE(45960)); t74588; }); });
}
(void)eraseName(c2_38641, NM(385));
(void)eraseName(c2_38641, NM(449));
(void)eraseName(c2_38641, NM(53));
(void)({ const Value t74590 = null; set(c2_38641, NM(1909), t74590, SITE(45961)); t74590; });
return undefined;
}
// function 150991
Value w4809(const Call& c) { (void)c;   const Value step4_38652 = c.fn->held_()[0];  Value x2_38662 = c[0]; 
return Value(equal(get(x2_38662, NM(49), SITE(46060)), step4_38652));
}
// function 151016
Value w4816(const Call& c) { (void)c;     Value f3_38673 = c[0]; 
return made(SHAPE(692), {f3_38673, Value(false)});
}
// function 151185
Value w4900(const Call& c) { (void)c;   const Value e_38912 = c.fn->held_()[0];  Value x_38915 = c[0]; 
return Value(!equal(x_38915, e_38912));
}
// function 152498
Value w4961(const Call& c) { (void)c;   const Value s2_39103 = c.fn->held_()[0];  Value t2_39105 = c[0]; 
return Value(({ Value t75786 = element(t2_39105, 0.0); equal(t75786, get(get(s2_39103, NM(1978), SITE(47196)), NM(965), SITE(47197))); }));
}
// theirRun 153005
Value w4991(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39219 = c[0]; Value id_39220 = c[1]; Value dist_39221 = c[2]; Value t76118 = c[3]; if (t76118.undef()) t76118 = Value(object()); const Value t76119 = t76118; needObject(t76119); Value t76120 = get(t76119, NM(2048), SITE(47484)); if (t76120.undef()) t76120 = Value(true); Value bracket_39222 = t76120; Value t76121 = get(t76119, NM(2052), SITE(47485)); if (t76121.undef()) t76121 = Value(false); Value vsYou_39223 = t76121; Value t76122 = get(t76119, NM(1432), SITE(47486)); if (t76122.undef()) t76122 = Value(1.0); Value field4_39224 = t76122; 
Value p_39225 = ({ const Value t76123[] = {s2_39219, id_39220}; call(G.person5_4718, undefined, t76123, uint32_t(2)); }); Value m3_39226 = (truthy(({ const Value t76125 = vsYou_39223; !truthy(t76125) ? t76125 : ({ const Value t76124[] = {id_39220}; call(G.isRival_4717, undefined, t76124, uint32_t(1)); }); })) ? element(get(s2_39219, NM(1945), SITE(47487)), id_39220) : null); Value hot3_39227 = (truthy(m3_39226) ? ({ const Value t76126[] = {get(m3_39226, NM(336), SITE(47488)), Value((-3.0)), Value(3.0)}; call(G.clamp29_4595, undefined, t76126, uint32_t(3)); }) : Value(0.0)); double base10_39228 = ({ double t76133 = ({ double t76131 = (({ Value t76128 = element(get(({ Value t76127 = G.T3_4615; element(t76127, get(p_39225, NM(110), SITE(47489))); }), NM(1855), SITE(47490)), dist_39221); (num(t76128) * num(get(p_39225, NM(852), SITE(47491)))); }) * num(field4_39224)); (t76131 * num(({ const Value t76129[] = {get(p_39225, NM(110), SITE(47492)), dist_39221, ({ const Value t76130[] = {get(s2_39219, NM(2030), SITE(47493))}; call(G.groundOf_4700, undefined, t76130, uint32_t(1)); })}; call(G.over19_4699, undefined, t76129, uint32_t(3)); }))); }); (t76133 * num(({ const Value t76132[] = {s2_39219, get(s2_39219, NM(2030), SITE(47494)), get(p_39225, NM(110), SITE(47495)), dist_39221}; call(G.flatK_4705, undefined, t76132, uint32_t(4)); }))); }); double scale_39229 = std::sqrt((num(element(get(({ Value t76134 = G.T3_4615; element(t76134, get(p_39225, NM(110), SITE(47496))); }), NM(1855), SITE(47497)), dist_39221)) / 13.5));
double rt_39230 = ({ double t76140 = ({ Value t76137 = ({ Value t76136 = get(p_39225, NM(1468), SITE(47498)); add(t76136, ({ Value t76135 = G.LEVELHAND_4651; element(t76135, get(s2_39219, NM(422), SITE(47499))); })); }); (num(t76137) - (0.006 * num(hot3_39227))); }); (t76140 + ({ double t76139 = (num(get(p_39225, NM(2041), SITE(47500))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_39227))))); (t76139 * num(({ const Value t76138[] = {s2_39219}; call(G.bell4_4603, undefined, t76138, uint32_t(1)); }))); })); });
Value et_39231 = Value(({ double t76144 = (base10_39228 + ({ double t76142 = (num(get(p_39225, NM(196), SITE(47501))) * scale_39229); (t76142 * num(({ const Value t76141[] = {s2_39219}; call(G.bell4_4603, undefined, t76141, uint32_t(1)); }))); })); (t76144 + (std::fabs(num(({ const Value t76143[] = {s2_39219}; call(G.bell4_4603, undefined, t76143, uint32_t(1)); }))) * 0.01)); })); Value dial_39232 = ({ const Value t76145[] = {({ Value t76147 = add(Value(base10_39228), get(p_39225, NM(855), SITE(47502))); add(t76147, Value((truthy(({ const Value t76146[] = {s2_39219, Value(0.5)}; call(G.hit_4606, undefined, t76146, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4596, undefined, t76145, uint32_t(1)); });
if (truthy(({ const Value t76148[] = {s2_39219, Value(0.012)}; call(G.hit_4606, undefined, t76148, uint32_t(2)); }))) {
return made(SHAPE(755), {({ const Value t76149[] = {Value(rt_39230)}; call(G.r3_4597, undefined, t76149, uint32_t(1)); }), null, dial_39232});
}
if (truthy(({ const Value t76154 = ({ const Value t76150 = bracket_39222; !truthy(t76150) ? t76150 : Value(less(et_39231, dial_39232, 0)); }); !truthy(t76154) ? t76154 : ({ const Value t76151[] = {s2_39219, ({ const Value t76153 = get(p_39225, NM(642), SITE(47503)); !t76153.none() ? t76153 : Value((truthy(({ const Value t76152[] = {id_39220}; call(G.isRival_4717, undefined, t76152, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4606, undefined, t76151, uint32_t(2)); }); }))) {
(void)(et_39231 = add(dial_39232, ({ const Value t76155[] = {s2_39219, Value(0.0), Value(0.025)}; call(G.between5_4605, undefined, t76155, uint32_t(3)); })));
}
return made(SHAPE(755), {({ const Value t76156[] = {Value(rt_39230)}; call(G.r3_4597, undefined, t76156, uint32_t(1)); }), ({ const Value t76157[] = {et_39231}; call(G.r3_4597, undefined, t76157, uint32_t(1)); }), dial_39232});
}
// function 153369
Value w5041(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39376 = c.fn->held_()[0];  Value k_39384 = c[0]; 
return Value(({ Value t76755 = get(element(G.CARS4_4610, k_39384), NM(1942), SITE(48002)); less(t76755, Value((num(t_39376) - 1.0)), 3); }));
}
// mk 153452
Value f5057(Value by3_39431, Value g_39432, double base10_39433, Value s2_39423, double k_39424) { Globals& G = *now_; 
Value o_39434 = ({ const Value t76843 = G.GOALS_4774; const Value t76844 = element(t76843, g_39432); ({ const Value t76845[] = {s2_39423}; call(t76844, t76843, t76845, uint32_t(1)); }); });
return ({ Obj* t76846 = object(6); t76846->put(NM(1503), by3_39431); copyInto(t76846, o_39434); t76846->put(NM(937), Value(0.0)); t76846->put(NM(861), ({ const Value t76847[] = {Value((base10_39433 * k_39424))}; call(G.round52_4600, undefined, t76847, uint32_t(1)); })); t76846->put(NM(632), ({ const Value t76848[] = {Value(((base10_39433 * k_39424) * 0.2))}; call(G.round52_4600, undefined, t76848, uint32_t(1)); })); t76846->put(NM(869), Value(({ double t76850 = G.LAST_RACE_4656; Jmin(t76850, num(({ Value t76849 = get(s2_39423, NM(1895), SITE(48080)); add(t76849, Value((equal(g_39432, TX(3165)) ? 9.0 : 8.0))); }))); }))); Value{t76846}; });
}
// function 155212
Value w5141(const Call& c) { (void)c;     Value x_39771 = c[0]; 
return ({ const Value t78369 = regex(TX(3495), ""); ({ const Value t78370[] = {x_39771}; invoke(t78369, NM(210), SITE(49681), t78370, uint32_t(1)); }); });
}
// function 157867
Value w5367(const Call& c) { (void)c;   const Value f3_40564 = c.fn->held_()[0]; const double rot_40565 = num(c.fn->held_()[1]); const double sc_40566 = num(c.fn->held_()[2]);  Value p2_40567 = c[0]; 
return ({ const Value t80408 = p2_40567; ({ const Value t80409[] = {Value(0.0), Value(0.0), f3_40564, Value(rot_40565), Value(sc_40566)}; invoke(t80408, NM(431), SITE(51183), t80409, uint32_t(5)); }); });
}
// function 157954
Value w5383(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_40607 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_40606 = c.fn->held_()[1];  Value r_40608 = c[0]; Value n3_40609 = c[1]; 
bool last4_40610 = equal(n3_40609, Value(6.0));
(void)(a2_40607->v = add(a2_40607->v, r_40608));
if (!last4_40610) {
{
{ double q3_40611 = 0.0;
for (; ({ double t80547 = q3_40611; (t80547 < (12.0 + (num(n3_40609) * 3.0))); }); (q3_40611 = (q3_40611 + 1.0))) {
(void)({ const Value t80548 = p2_40606; ({ const Value t80549[] = {a2_40607->v, Value(0.27), Value(function(w5384, "", 1, {r_40608}, 2)), Value(({ double t80551 = ({ double t80550 = q3_40611; (t80550 * num(G.TAU71_4940)); }); (t80551 / (12.0 + (num(n3_40609) * 3.0))); }))}; invoke(t80548, NM(431), SITE(51250), t80549, uint32_t(4)); }); });
} }
(void)({ const Value t80552 = p2_40606; ({ const Value t80553[] = {a2_40607->v, Value(0.27), r_40608, TX(1697), G.INK10_4944, Value(0.008)}; invoke(t80552, NM(112), SITE(51251), t80553, uint32_t(6)); }); });
(void)({ const Value t80554 = p2_40606; ({ const Value t80555[] = {a2_40607->v, Value(0.27), Value((num(r_40608) * 0.62)), TX(1625), Value(0.0)}; invoke(t80554, NM(112), SITE(51252), t80555, uint32_t(5)); }); });
}
}
(void)({ const Value t80556 = p2_40606; ({ const Value t80557[] = {a2_40607->v, Value(0.27), Value(0.012), TX(3993)}; invoke(t80556, NM(112), SITE(51253), t80557, uint32_t(4)); }); });
(void)({ const Value t80558 = p2_40606; ({ const Value t80559[] = {element(listed({TX(4025), TX(4026), TX(4027), TX(4028), TX(4029), TX(4030), TX(4031)}), n3_40609), a2_40607->v, Value(0.055), Value(0.042), TX(4032)}; invoke(t80558, NM(122), SITE(51254), t80559, uint32_t(5)); }); });
if (last4_40610) {
{
(void)({ const Value t80560 = p2_40606; ({ const Value t80561[] = {a2_40607->v, Value(0.27), r_40608, Value(0.0), TX(4033), Value(0.006)}; invoke(t80560, NM(112), SITE(51255), t80561, uint32_t(6)); }); });
(void)({ const Value t80562 = p2_40606; ({ const Value t80563[] = {TX(4034), a2_40607->v, Value(0.3), Value(0.036), TX(4035)}; invoke(t80562, NM(122), SITE(51256), t80563, uint32_t(5)); }); });
(void)({ const Value t80564 = p2_40606; ({ const Value t80565[] = {TX(4036), a2_40607->v, Value(0.24), Value(0.036), TX(4035)}; invoke(t80564, NM(122), SITE(51257), t80565, uint32_t(5)); }); });
}
}
(void)(a2_40607->v = ({ Value t80566 = a2_40607->v; add(t80566, add(r_40608, Value(0.012))); }));
return undefined;
}
// put6 159197
Value f5479(Value id_40943, double x_40944, double y_40945, Value on13_40946, Value more7_40947, Value W8_40939) { Globals& G = *now_; 
const Value t81557 = listOf(({ const Value t81556 = ({ const Value t81555 = ({ Value t81548; t81548 = ({ const Value t81549 = more7_40947; if (t81549.none()) goto L81547; get(t81549, NM(177), SITE(51753)); }); L81547: t81548; }); truthy(t81555) ? t81555 : ({ Value t81554 = G.SIZE6_5034; element(t81554, ({ const Value t81553 = ({ Value t81551; t81551 = ({ const Value t81552 = more7_40947; if (t81552.none()) goto L81550; get(t81552, NM(2163), SITE(51754)); }); L81550: t81551; }); truthy(t81553) ? t81553 : id_40943; })); }); }); truthy(t81556) ? t81556 : listed({Value(0.3), Value(0.3)}); })); Value w_40948 = element(t81557, 0.0); Value h5_40949 = element(t81557, 1.0);
(void)({ const Value t81558 = W8_40939; ({ const Value t81559[] = {({ Obj* t81560 = object(7); t81560->put(NM(49), id_40943); t81560->put(NM(7), Value(x_40944)); t81560->put(NM(8), Value(y_40945)); t81560->put(NM(4), w_40948); t81560->put(NM(182), h5_40949); t81560->put(NM(101), on13_40946); copyInto(t81560, more7_40947); Value{t81560}; })}; invoke(t81558, NM(2), SITE(51755), t81559, uint32_t(1)); }); });
return undefined;
}
// function 161107
Value w5685(const Call& c) { (void)c;   const bool second2_41527 = truthy(c.fn->held_()[0]); const Value lx2_41531 = c.fn->held_()[1]; const Value t_41525 = c.fn->held_()[2]; const Value up6_41529 = c.fn->held_()[3]; const bool off3_41530 = truthy(c.fn->held_()[4]); const Value P14_41516 = c.fn->held_()[5];  Value p_41536 = c[0]; 
if (second2_41527) {
{
(void)({ const Value t83006 = p_41536; ({ const Value t83007[] = {lx2_41531, Value(0.0), Value(function(w5686, "", 1, {t_41525, up6_41529, Value(off3_41530)}, 2))}; invoke(t83006, NM(431), SITE(52623), t83007, uint32_t(3)); }); });
(void)({ const Value t83008 = p_41536; ({ const Value t83009[] = {Value((num(get(P14_41516, NM(128), SITE(52624))) - 1.55)), Value(0.0), Value(function(w5689, "", 1, {}, 2))}; invoke(t83008, NM(431), SITE(52625), t83009, uint32_t(3)); }); });
(void)({ const Value t83010 = p_41536; ({ const Value t83011[] = {Value((num(get(P14_41516, NM(128), SITE(52626))) - 2.35)), Value(0.0), Value(function(w5690, "", 1, {}, 2))}; invoke(t83010, NM(431), SITE(52627), t83011, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161194
Value w5718(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41614 = truthy(c.fn->held_()[0]);  Value p2_41623 = c[0]; 
if (v_41614) {
{
(void)({ const Value t83149 = p2_41623; ({ const Value t83150[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4435), G.INK13_5082, Value(0.02)}; invoke(t83149, NM(126), SITE(52720), t83150, uint32_t(7)); }); });
(void)({ const Value t83151 = p2_41623; ({ const Value t83152[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4436)}; invoke(t83151, NM(126), SITE(52721), t83152, uint32_t(5)); }); });
(void)({ const Value t83153 = p2_41623; ({ const Value t83154[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1661)}; invoke(t83153, NM(112), SITE(52722), t83154, uint32_t(4)); }); });
(void)({ const Value t83155 = p2_41623; ({ const Value t83156[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1660), G.INK13_5082, Value(0.004)}; invoke(t83155, NM(126), SITE(52723), t83156, uint32_t(7)); }); });
(void)({ const Value t83157 = p2_41623; ({ const Value t83158[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1625), G.INK13_5082, Value(0.004)}; invoke(t83157, NM(221), SITE(52724), t83158, uint32_t(4)); }); });
(void)({ const Value t83159 = p2_41623; ({ const Value t83160[] = {TX(4437), Value(0.0), TX(1636), Value(0.009)}; invoke(t83159, NM(217), SITE(52725), t83160, uint32_t(4)); }); });
(void)({ const Value t83161 = p2_41623; ({ const Value t83162[] = {TX(4438), Value(0.0), Value(0.115), Value(0.026), TX(1710)}; invoke(t83161, NM(122), SITE(52726), t83162, uint32_t(5)); }); });
}
} else {
for (Walk t83163(listed({Value((-0.04)), Value(0.03)})); t83163.next();) { Value a2_41624 = t83163.now();
{
(void)({ const Value t83164 = p2_41623; ({ const Value t83165[] = {a2_41624, Value(0.0), Value(0.02), Value(0.09), TX(1697), G.INK13_5082, Value(0.004)}; invoke(t83164, NM(126), SITE(52727), t83165, uint32_t(7)); }); });
(void)({ const Value t83166 = p2_41623; ({ const Value t83167[] = {Value((num(a2_41624) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1661), G.INK13_5082, Value(0.004)}; invoke(t83166, NM(126), SITE(52728), t83167, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 161253
Value w5731(const Call& c) { (void)c;   const Value d1_41657 = c.fn->held_()[0]; const Value d0_41656 = c.fn->held_()[1];  Value q2_41662 = c[0]; 
return Value(({ Value t83311 = get(q2_41662, NM(49), SITE(52814)); equal(t83311, ({ Value t83308; t83308 = ({ const Value t83310 = ({ const Value t83309 = d1_41657; truthy(t83309) ? t83309 : d0_41656; }); if (t83310.none()) goto L83307; get(t83310, NM(49), SITE(52815)); }); L83307: t83308; })); }));
}
// function 161253
Value w5733(const Call& c) { (void)c;   const Value c2_41659 = c.fn->held_()[0];  Value q2_41664 = c[0]; 
return Value(({ Value t83320 = get(q2_41664, NM(49), SITE(52818)); equal(t83320, ({ Value t83318; t83318 = ({ const Value t83319 = c2_41659; if (t83319.none()) goto L83317; get(t83319, NM(49), SITE(52819)); }); L83317: t83318; })); }));
}
// room5 161402
Value w5754(const Call& c) { Globals& G = *now_; (void)c;     Value x_41786 = c[0]; Value V3_41787 = c[1]; Value X_41788 = c[2]; Value w_41789 = c[3]; Value h4_41790 = c[4]; const Value t83461 = c[5]; needObject(t83461); Value G16_41791 = get(t83461, NM(425), SITE(52942)); Value high4_41792 = get(t83461, NM(428), SITE(52943)); Value wx_41793 = get(t83461, NM(2237), SITE(52944)); Value host4_41794 = get(t83461, NM(2187), SITE(52945)); Value t_41795 = get(t83461, NM(122), SITE(52946)); Value L3_41796 = get(t83461, NM(91), SITE(52947)); 
Value k_41797 = get(V3_41787, NM(135), SITE(52948)); Value y_41798 = get(V3_41787, NM(8), SITE(52949)); Value p_41799 = ({ const Value t83462[] = {x_41786, k_41797}; construct(G.Pen2_1493, t83462, uint32_t(2)); }); double l_41800 = (((-num(get(V3_41787, NM(1056), SITE(52950)))) / num(k_41797)) - 0.1); double r_41801 = ((l_41800 + (num(w_41789) / num(k_41797))) + 0.2); double W8_41802 = (r_41801 - l_41800);
(void)({ const Value t83463 = TX(367); set(x_41786, NM(25), t83463, SITE(52951)); t83463; });
(void)({ const Value t83464 = x_41786; ({ const Value t83465[] = {Value(0.0), Value(0.0), w_41789, h4_41790}; invoke(t83464, NM(44), SITE(52952), t83465, uint32_t(4)); }); });
(void)({ const Value t83466 = p_41799; ({ const Value t83467[] = {({ const Value t83468[] = {Value(0.0)}; call(X_41788, undefined, t83468, uint32_t(1)); }), y_41798, Value(function(w5755, "", 1, {Value(l_41800), Value(W8_41802), high4_41792, Value(r_41801), V3_41787, G16_41791, k_41797, wx_41793}, 2))}; invoke(t83466, NM(53), SITE(52953), t83467, uint32_t(3)); }); });
(void)({ const Value t83469 = x_41786; invoke(t83469, NM(31), SITE(52954), nullptr, uint32_t(0)); });
(void)({ const Value t83470 = x_41786; invoke(t83470, NM(159), SITE(52955), nullptr, uint32_t(0)); });
(void)({ const Value t83471 = x_41786; ({ const Value t83472[] = {({ const Value t83473[] = {wx_41793}; call(X_41788, undefined, t83473, uint32_t(1)); }), Value((num(y_41798) - (1.94 * num(k_41797)))), Value((0.8 * num(k_41797))), Value((0.82 * num(k_41797)))}; invoke(t83471, NM(214), SITE(52956), t83472, uint32_t(4)); }); });
(void)({ const Value t83474 = x_41786; invoke(t83474, NM(290), SITE(52957), nullptr, uint32_t(0)); });
if (truthy(L3_41796)) {
(void)({ Value t83477 = ({ const Value t83475[] = {get(host4_41794, NM(7), SITE(52958))}; call(X_41788, undefined, t83475, uint32_t(1)); }); f523(x_41786, t83477, y_41798, k_41797, ({ Obj* t83476 = object(6); copyInto(t83476, L3_41796); copyInto(t83476, host4_41794); t83476->put(NM(7), ({ 0.0; undefined; })); t83476->put(NM(91), ({ 0.0; undefined; })); t83476->put(NM(123), t_41795); t83476->put(NM(122), t_41795); Value{t83476}; })); });
}
(void)({ const Value t83478 = TX(4474); set(x_41786, NM(25), t83478, SITE(52959)); t83478; });
(void)({ const Value t83479 = x_41786; invoke(t83479, NM(159), SITE(52960), nullptr, uint32_t(0)); });
(void)({ const Value t83480 = x_41786; ({ const Value t83481[] = {({ const Value t83482[] = {add(wx_41793, Value(0.1))}; call(X_41788, undefined, t83482, uint32_t(1)); }), Value((num(y_41798) - (1.12 * num(k_41797))))}; invoke(t83480, NM(166), SITE(52961), t83481, uint32_t(2)); }); });
(void)({ const Value t83483 = x_41786; ({ const Value t83484[] = {({ const Value t83485[] = {add(wx_41793, Value(0.42))}; call(X_41788, undefined, t83485, uint32_t(1)); }), Value((num(y_41798) - (1.94 * num(k_41797))))}; invoke(t83483, NM(165), SITE(52962), t83484, uint32_t(2)); }); });
(void)({ const Value t83486 = x_41786; ({ const Value t83487[] = {({ const Value t83488[] = {add(wx_41793, Value(0.6))}; call(X_41788, undefined, t83488, uint32_t(1)); }), Value((num(y_41798) - (1.94 * num(k_41797))))}; invoke(t83486, NM(165), SITE(52963), t83487, uint32_t(2)); }); });
(void)({ const Value t83489 = x_41786; ({ const Value t83490[] = {({ const Value t83491[] = {add(wx_41793, Value(0.28))}; call(X_41788, undefined, t83491, uint32_t(1)); }), Value((num(y_41798) - (1.12 * num(k_41797))))}; invoke(t83489, NM(165), SITE(52964), t83490, uint32_t(2)); }); });
(void)({ const Value t83492 = x_41786; invoke(t83492, NM(161), SITE(52965), nullptr, uint32_t(0)); });
(void)({ const Value t83493 = x_41786; invoke(t83493, NM(38), SITE(52966), nullptr, uint32_t(0)); });
(void)({ const Value t83494 = p_41799; ({ const Value t83495[] = {({ const Value t83496[] = {Value(0.0)}; call(X_41788, undefined, t83496, uint32_t(1)); }), y_41798, Value(function(w5757, "", 1, {wx_41793, h4_41790, y_41798, k_41797, Value(l_41800), Value(W8_41802), Value(r_41801), t_41795}, 2))}; invoke(t83494, NM(53), SITE(52967), t83495, uint32_t(3)); }); });
return undefined;
}
// function 161540
Value w5773(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41886 = c.fn->held_()[0]; const Value old3_41888 = c.fn->held_()[1]; const double fl_41885 = num(c.fn->held_()[2]); const double R3_41882 = num(c.fn->held_()[3]); const Value ox_41890 = c.fn->held_()[4]; const Value oy_41891 = c.fn->held_()[5]; const Value mx_41883 = c.fn->held_()[6]; const Value hx7_41880 = c.fn->held_()[7]; const Value put6_41889 = c.fn->held_()[8]; const Value hy2_41881 = c.fn->held_()[9]; const Value w_41878 = c.fn->held_()[10]; const Value G16_41876 = c.fn->held_()[11]; const Value n3_41877 = c.fn->held_()[12]; const Value c2_41875 = c.fn->held_()[13];  Value p_41893 = c[0]; 
if (less(t_41886, Value(1.4), 3)) {
{
if (less(old3_41888, Value(0.9), 1)) {
(void)({ const Value t83693 = p_41893; ({ const Value t83694[] = {Value(fl_41885), Value(0.0), Value(function(w5774, "", 1, {Value(R3_41882)}, 2))}; invoke(t83693, NM(431), SITE(53061), t83694, uint32_t(3)); }); });
}
(void)({ const Value t83695 = p_41893; ({ const Value t83696[] = {ox_41890, (less(old3_41888, Value(0.97), 1) ? Value(0.02) : oy_41891), Value(function(w5775, "", 1, {Value(R3_41882)}, 2)), Value(0.0), Value(1.0), Value((less(old3_41888, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t83695, NM(431), SITE(53062), t83696, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t83697[] = {t_41886, Value(2.05), Value(2.7)}; call(G.on8_5142, undefined, t83697, uint32_t(3)); }))) {
(void)({ const Value t83698 = p_41893; ({ const Value t83699[] = {({ const Value t83700[] = {Value((num(mx_41883) - 0.32)), hx7_41880, put6_41889}; call(G.mix27_5137, undefined, t83700, uint32_t(3)); }), ({ const Value t83701[] = {Value(0.5), hy2_41881, put6_41889}; call(G.mix27_5137, undefined, t83701, uint32_t(3)); }), Value(function(w5776, "", 1, {Value(R3_41882)}, 2))}; invoke(t83698, NM(431), SITE(53063), t83699, uint32_t(3)); }); });
}
(void)({ const Value t83702 = p_41893; ({ const Value t83703[] = {Value(((num(hx7_41880) - num(get(w_41878, NM(126), SITE(53064)))) - 1.02)), Value(0.0), Value(function(w5777, "", 1, {w_41878, G16_41876, n3_41877, c2_41875}, 2))}; invoke(t83702, NM(431), SITE(53065), t83703, uint32_t(3)); }); });
if (less(t_41886, Value(4.4), 1)) {
(void)({ const Value t83704 = p_41893; ({ const Value t83705[] = {hx7_41880, hy2_41881, Value((R3_41882 * 0.7)), Value(((-1.0) + (num(t_41886) * 9.0))), Value((1.0 + (num(t_41886) * 9.0))), TX(4496), Value(0.02)}; invoke(t83704, NM(175), SITE(53066), t83705, uint32_t(7)); }); });
}
return undefined;
}
// function 161563
Value w5783(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_41904 = truthy(c.fn->held_()[0]); const Value t_41913 = c.fn->held_()[1];  Value p2_41922 = c[0]; 
return (lift6_41904 ? ({ const Value t83744[] = {p2_41922, t_41913}; call(G.drainer_1551, undefined, t83744, uint32_t(2)); }) : ({ const Value t83745 = p2_41922; ({ const Value t83746[] = {Value((-0.23)), Value(0.0), Value(function(w5784, "", 1, {t_41913}, 2))}; invoke(t83745, NM(431), SITE(53087), t83746, uint32_t(3)); }); }));
}
// function 164410
Value w5922(const Call& c) { (void)c;   const Value c2_42493 = c.fn->held_()[0];  Value q2_42494 = c[0]; 
return Value(({ Value t84788 = get(q2_42494, NM(49), SITE(53802)); equal(t84788, get(c2_42493, NM(49), SITE(53803))); }));
}
// function 172387
Value w6007(const Call& c) { (void)c;   const Value l_42856 = c.fn->held_()[0];   
return ({ const Value t85506 = l_42856; const Value t85507 = element(t85506, get(global(NM(2299), SITE(54343)), NM(2300), SITE(54344))); call(t85507, t85506, nullptr, uint32_t(0)); });
}
// function 172469
Value w6011(const Call& c) { (void)c;   const Value l_42861 = c.fn->held_()[0];  Value q2_42863 = c[0]; 
return Value(equal(get(q2_42863, NM(49), SITE(54364)), l_42861));
}
// draw 1032
Value w6248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43655 = c[0]; Value ratios_43656 = c[1]; Value shiftAt_43657 = c[2]; Value trap_43658 = c[3]; 
Value x_43659 = ({ const Value t88554 = get(self, NM(77), SITE(57594)); invoke(t88554, NM(1186), SITE(57595), nullptr, uint32_t(0)); });
if (!truthy(x_43659)) {
return undefined;
}
const Value t88555 = get(self, NM(77), SITE(57596)); needObject(t88555); Value w_43660 = get(t88555, NM(4), SITE(57597)); Value h4_43661 = get(t88555, NM(182), SITE(57598)); double end_43662 = (num(trap_43658) * num(get(G.U_21, NM(135), SITE(57599)))); double foot8_43663 = 18.0; Value red_43664 = get(car3_43655, NM(1839), SITE(57600)); double vmax_43666 = (f6249(red_43664, element(ratios_43656, (num(lengthOf(ratios_43656, SITE(57601))) - 1.0))) * 1.04);
double step4_43669 = ((vmax_43666 > 160.0) ? 50.0 : 20.0);
{ double v_43675 = step4_43669;
for (; (v_43675 < vmax_43666); (void)(v_43675 = (v_43675 + step4_43669))) {
{
(void)({ const Value t88557 = TX(1485); set(x_43659, NM(25), t88557, SITE(57602)); t88557; });
(void)({ const Value t88558 = x_43659; ({ const Value t88559[] = {Value(f6250(v_43675, vmax_43666, w_43660)), Value(0.0), Value(1.0), Value((num(h4_43661) - foot8_43663))}; invoke(t88558, NM(44), SITE(57603), t88559, uint32_t(4)); }); });
(void)({ const Value t88560[] = {x_43659, Value(toStr(Value(v_43675))), Value(f6250(v_43675, vmax_43666, w_43660)), Value((num(h4_43661) - 4.0)), Value(11.0), get(G.C_30, NM(250), SITE(57604)), TX(11)}; call(G.label_52, undefined, t88560, uint32_t(7)); });
}
} }
(void)({ const Value t88561 = TX(5111); set(x_43659, NM(25), t88561, SITE(57605)); t88561; });
(void)({ const Value t88562 = x_43659; ({ const Value t88563[] = {Value(0.0), Value(f6251(red_43664, h4_43661, foot8_43663, red_43664)), w_43660, Value(1.0)}; invoke(t88562, NM(44), SITE(57606), t88563, uint32_t(4)); }); });
if (truthy(trap_43658)) {
{
(void)({ const Value t88564 = get(G.C_30, NM(897), SITE(57607)); set(x_43659, NM(25), t88564, SITE(57608)); t88564; });
(void)({ const Value t88565 = x_43659; ({ const Value t88566[] = {Value(f6250(Jmin(end_43662, vmax_43666), vmax_43666, w_43660)), Value(0.0), Value(1.0), Value((num(h4_43661) - foot8_43663))}; invoke(t88565, NM(44), SITE(57609), t88566, uint32_t(4)); }); });
(void)({ const Value t88567[] = {x_43659, TX(5113), Value((f6250(Jmin(end_43662, vmax_43666), vmax_43666, w_43660) - 4.0)), Value(((num(h4_43661) - foot8_43663) - 5.0)), Value(11.0), get(G.C_30, NM(855), SITE(57610)), TX(9)}; call(G.label_52, undefined, t88567, uint32_t(7)); });
}
}
Box* from3_43670 = box(Value(0.0));
(void)({ const Value t88568 = ratios_43656; ({ const Value t88569[] = {Value(function(w6252, "", 2, {shiftAt_43657, red_43664, ratios_43656, x_43659, Value(reinterpret_cast<uint64_t>(from3_43670), 0), Value(vmax_43666), w_43660, h4_43661, Value(foot8_43663)}, 2))}; invoke(t88568, NM(21), SITE(57611), t88569, uint32_t(1)); }); });
return undefined;
}
// function 1050
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_43657 = c.fn->held_()[0]; const Value red_43664 = c.fn->held_()[1]; const Value ratios_43656 = c.fn->held_()[2]; const Value x_43659 = c.fn->held_()[3]; Box* from3_43670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_43666 = num(c.fn->held_()[5]); const Value w_43660 = c.fn->held_()[6]; const Value h4_43661 = c.fn->held_()[7]; const double foot8_43663 = num(c.fn->held_()[8]);  Value k_43676 = c[0]; Value g_43677 = c[1]; 
Value r12_43678 = ({ const Value t88573 = element(shiftAt_43657, g_43677); !t88573.none() ? t88573 : red_43664; }); double r0_43679 = (truthy(g_43677) ? ({ double t88575 = (num(({ const Value t88574 = element(shiftAt_43657, (num(g_43677) - 1.0)); !t88574.none() ? t88574 : red_43664; })) * num(k_43676)); (t88575 / num(element(ratios_43656, (num(g_43677) - 1.0)))); }) : 0.0); Value a2_43680 = listed({Value(f6250(f6249(Value(r0_43679), k_43676), vmax_43666, w_43660)), Value(f6251(Value(r0_43679), h4_43661, foot8_43663, red_43664))}); Value b_43681 = listed({Value(f6250(f6249(r12_43678, k_43676), vmax_43666, w_43660)), Value(f6251(r12_43678, h4_43661, foot8_43663, red_43664))});
(void)({ const Value t88576 = get(G.C_30, NM(855), SITE(57613)); set(x_43659, NM(158), t88576, SITE(57614)); t88576; });
(void)({ const double t88577 = 1.8; set(x_43659, NM(162), Value(t88577), SITE(57615)); t88577; });
(void)({ const Value t88578 = x_43659; invoke(t88578, NM(159), SITE(57616), nullptr, uint32_t(0)); });
if (truthy(g_43677)) {
{
(void)({ const Value t88579 = x_43659; ({ const Value t88580[] = {Value(f6250(num(from3_43670->v), vmax_43666, w_43660)), Value(f6251(({ const Value t88581 = element(shiftAt_43657, (num(g_43677) - 1.0)); !t88581.none() ? t88581 : red_43664; }), h4_43661, foot8_43663, red_43664))}; invoke(t88579, NM(166), SITE(57617), t88580, uint32_t(2)); }); });
(void)({ const Value t88582 = x_43659; ({ Arr* t88583 = array(1); spread(t88583, a2_43680); const Value t88583r = invoke(t88582, NM(165), SITE(57618), t88583->a, uint32_t(t88583->n)); keep(t88583); t88583r; }); });
}
} else {
(void)({ const Value t88584 = x_43659; ({ Arr* t88585 = array(1); spread(t88585, a2_43680); const Value t88585r = invoke(t88584, NM(166), SITE(57619), t88585->a, uint32_t(t88585->n)); keep(t88585); t88585r; }); });
}
(void)({ const Value t88586 = x_43659; ({ Arr* t88587 = array(1); spread(t88587, b_43681); const Value t88587r = invoke(t88586, NM(165), SITE(57620), t88587->a, uint32_t(t88587->n)); keep(t88587); t88587r; }); });
(void)({ const Value t88588 = x_43659; invoke(t88588, NM(163), SITE(57621), nullptr, uint32_t(0)); });
(void)(from3_43670->v = Value(f6249(r12_43678, k_43676)));
(void)({ const Value t88589[] = {x_43659, Value(toStr(add(g_43677, Value(1.0)))), Value(((num(({ Value t88590 = element(a2_43680, 0.0); add(t88590, element(b_43681, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t88591 = element(a2_43680, 1.0); add(t88591, element(b_43681, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(37), SITE(57622)), TX(12), Value(600.0)}; call(G.label_52, undefined, t88589, uint32_t(8)); });
return undefined;
}
// spot6 1113
Value f6262(Value i_43765, Value clk2_43682, Value mix40_43683, Value a0_43738, Value a1_43739, double n3_43753, Value x_43734, Value r_43736, Value q2_43744, Value y_43735) { 
Value a2_43766 = ({ const Value t88655[] = {({ const Value t88656[] = {a0_43738, a1_43739, Value((num(i_43765) / n3_43753))}; call(mix40_43683, undefined, t88656, uint32_t(3)); })}; call(clk2_43682, undefined, t88655, uint32_t(1)); });
return listed({add(x_43734, Value(((std::cos(num(a2_43766)) * num(r_43736)) * num(q2_43744)))), add(y_43735, Value(((std::sin(num(a2_43766)) * num(r_43736)) * num(q2_43744))))});
}
// live 1433
Value w6292(const Call& c) { (void)c;   const Value fuel2_43688 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value volt2_43690 = c.fn->held_()[3]; const Value SOFT8_43700 = c.fn->held_()[4];  Value p_43913 = c[0]; Value S37_43914 = c[1]; Value D9_43915 = c[2]; Value v_43916 = c[3]; 
Value t_43917 = get(v_43916, NM(122), SITE(57944));
double y_43918 = (12.0 - (76.0 * num(({ const Value t89126[] = {t_43917, D9_43915}; call(fuel2_43688, undefined, t89126, uint32_t(2)); }))));
(void)({ const Value t89127 = p_43913; ({ const Value t89128[] = {Value(81.0), Value((y_43918 - 1.4)), Value(12.0), Value(2.8), TX(5307)}; invoke(t89127, NM(214), SITE(57945), t89128, uint32_t(5)); }); });
(void)({ const Value t89129 = p_43913; ({ const Value t89130[] = {Value(114.0), Value((-34.0)), ({ const Value t89131[] = {Value(((-44.0) + (88.0 * num(({ const Value t89132[] = {({ const Value t89133[] = {t_43917}; call(volt2_43690, undefined, t89133, uint32_t(1)); })}; call(clamp52_43684, undefined, t89132, uint32_t(1)); })))))}; call(clk2_43682, undefined, t89131, uint32_t(1)); }), TX(934), Value(25.0), Value(1.8), TX(5301), Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t89129, NM(549), SITE(57946), t89130, uint32_t(9)); }); });
(void)({ const Value t89134 = p_43913; ({ const Value t89135[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5308), ({ const Value t89136 = get(v_43916, NM(101), SITE(57947)); !truthy(t89136) ? t89136 : Value(!truthy(get(t_43917, NM(2317), SITE(57948)))); }), TX(5297)}; invoke(t89134, NM(257), SITE(57949), t89135, uint32_t(6)); }); });
(void)f6254(p_43913, get(v_43916, NM(897), SITE(57950)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5301), TX(5309), SOFT8_43700);
(void)({ const Value t89137 = p_43913; ({ const Value t89138[] = {get(v_43916, NM(2512), SITE(57951)), Value((-34.0)), Value(50.4), Value(7.0), TX(5304), made(SHAPE(1113), {Value(1.0), Value(40.0)})}; invoke(t89137, NM(37), SITE(57952), t89138, uint32_t(6)); }); });
(void)({ const Value t89139 = p_43913; ({ const Value t89140[] = {get(v_43916, NM(35), SITE(57953)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t89141 = v_43916; ({ const Value t89142[] = {TX(5301), TX(5310)}; invoke(t89141, NM(239), SITE(57954), t89142, uint32_t(2)); }); }), ({ Obj* t89143 = object(2); copyInto(t89143, SOFT8_43700); t89143->put(NM(2458), Value(18.0)); Value{t89143}; })}; invoke(t89139, NM(2503), SITE(57955), t89140, uint32_t(6)); }); });
(void)({ const Value t89144 = p_43913; ({ const Value t89145[] = {Value((-34.0)), Value((-14.0)), ({ const Value t89146 = p_43913; ({ const Value t89147[] = {S37_43914, get(v_43916, NM(0), SITE(57956))}; invoke(t89146, NM(1383), SITE(57957), t89147, uint32_t(2)); }); }), TX(934), Value(62.0), Value(2.8), TX(5311), Value(12.0)}; invoke(t89144, NM(549), SITE(57958), t89145, uint32_t(8)); }); });
(void)({ const Value t89148 = p_43913; ({ const Value t89149[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5305)}; invoke(t89148, NM(231), SITE(57959), t89149, uint32_t(4)); }); });
return undefined;
}
// max 2139
Value w6342(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 2751
Value w6393(const Call& c) { (void)c; Value self = c.self;  const Value clamp52_43684 = c.fn->held_()[0]; const Value volt2_43690 = c.fn->held_()[1]; const Value fuel2_43688 = c.fn->held_()[2]; const Value water5_43687 = c.fn->held_()[3]; const Value clk2_43682 = c.fn->held_()[4]; const Value SANS3_43696 = c.fn->held_()[5]; const Value U2_43693 = c.fn->held_()[6];  Value p_44688 = c[0]; Value S37_44689 = c[1]; Value D9_44690 = c[2]; Value v_44691 = c[3]; 
Value t_44692 = get(v_44691, NM(122), SITE(59077)); Value N8_44693 = TX(5670); Value H6_44694 = TX(376);
(void)({ const Value t91092 = listed({({ const Value t91083[] = {Value((num(({ const Value t91084 = get(t_44692, NM(1908), SITE(59078)); truthy(t91084) ? t91084 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp52_43684, undefined, t91083, uint32_t(3)); }), ({ const Value t91085[] = {t_44692}; call(volt2_43690, undefined, t91085, uint32_t(1)); }), ({ const Value t91086[] = {t_44692, D9_44690}; call(fuel2_43688, undefined, t91086, uint32_t(2)); }), ({ const Value t91087[] = {t_44692}; call(water5_43687, undefined, t91087, uint32_t(1)); }), ({ const Value t91088[] = {Value((num(({ const Value t91089 = get(t_44692, NM(2476), SITE(59079)); truthy(t91089) ? t91089 : Value(0.0); })) / 8.0))}; call(clamp52_43684, undefined, t91088, uint32_t(1)); }), ({ const Value t91090[] = {Value(((num(({ const Value t91091 = get(t_44692, NM(2318), SITE(59080)); !t91091.none() ? t91091 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp52_43684, undefined, t91090, uint32_t(1)); })}); ({ const Value t91093[] = {Value(function(w6394, "", 2, {p_44688, clk2_43682, clamp52_43684, N8_44693, H6_44694, self}, 2))}; invoke(t91092, NM(21), SITE(59081), t91093, uint32_t(1)); }); });
(void)({ const Value t91094 = p_44688; ({ const Value t91095[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5253), TX(5671), Value(0.6)}; invoke(t91094, NM(269), SITE(59082), t91095, uint32_t(8)); }); });
(void)({ const Value t91096 = p_44688; ({ const Value t91097[] = {get(v_44691, NM(897), SITE(59083)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t91098 = v_44691; ({ const Value t91099[] = {TX(5672), TX(5673)}; invoke(t91098, NM(239), SITE(59084), t91099, uint32_t(2)); }); }), ({ Obj* t91100 = object(2); copyInto(t91100, SANS3_43696); t91100->put(NM(2458), Value(24.0)); Value{t91100}; })}; invoke(t91096, NM(2503), SITE(59085), t91097, uint32_t(6)); }); });
(void)({ const Value t91101 = p_44688; ({ const Value t91102[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5253), TX(5671), Value(0.6)}; invoke(t91101, NM(269), SITE(59086), t91102, uint32_t(8)); }); });
(void)({ const Value t91103 = p_44688; ({ const Value t91104[] = {get(v_44691, NM(35), SITE(59087)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t91105 = v_44691; ({ const Value t91106[] = {TX(5672), TX(5673)}; invoke(t91105, NM(239), SITE(59088), t91106, uint32_t(2)); }); }), ({ Obj* t91107 = object(2); copyInto(t91107, SANS3_43696); t91107->put(NM(2458), Value(12.0)); Value{t91107}; })}; invoke(t91103, NM(2503), SITE(59089), t91104, uint32_t(6)); }); });
for (Walk t91108(listed({listed({Value((-74.0)), ({ const Value t91110[] = {Value(((-90.0) + (270.0 * num(f6259(v_44691, Value(240.0), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t91110, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t91111 = p_44688; ({ const Value t91112[] = {S37_44689, get(v_44691, NM(0), SITE(59090))}; invoke(t91111, NM(1383), SITE(59091), t91112, uint32_t(2)); }); })})})); t91108.next();) { const Value t91109 = listOf(t91108.now()); Value X_44700 = element(t91109, 0.0); Value w_44701 = element(t91109, 1.0);
{
(void)({ const Value t91113 = p_44688; ({ const Value t91114[] = {X_44700, Value(8.0), w_44701, TX(5200), Value(44.0), Value(3.0), N8_44693, Value(9.0)}; invoke(t91113, NM(549), SITE(59092), t91114, uint32_t(8)); }); });
(void)({ const Value t91115 = p_44688; ({ const Value t91116[] = {X_44700, Value(8.0), Value(6.4), H6_44694}; invoke(t91115, NM(231), SITE(59093), t91116, uint32_t(4)); }); });
(void)({ const Value t91117 = p_44688; ({ const Value t91118[] = {X_44700, Value(8.0), Value(6.4), Value(0.7), TX(5674)}; invoke(t91117, NM(47), SITE(59094), t91118, uint32_t(5)); }); });
}
}
return undefined;
}
// box 4122
Value w6476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45242 = c[0]; Value t_45243 = c[1]; Value w_45244 = c[2]; Value h4_45245 = c[3]; Value r_45246 = c[4]; Value c2_45247 = c[5]; Value e_45248 = c[6]; Value t92174 = c[7]; if (t92174.undef()) t92174 = Value(1.0); Value ew_45249 = t92174; 
Value x_45250 = get(self, NM(7), SITE(59743));
(void)({ const Value t92175 = x_45250; invoke(t92175, NM(159), SITE(59744), nullptr, uint32_t(0)); });
if (truthy(({ const Value t92179 = ({ const Value t92176 = get(self, NM(295), SITE(59745)); !truthy(t92176) ? t92176 : Value(less(w_45244, element(get(self, NM(295), SITE(59746)), 2.0), 0)); }); !truthy(t92179) ? t92179 : ({ const Value t92177 = self; ({ const Value t92178[] = {add(l_45242, Value((num(w_45244) / 2.0))), add(t_45243, Value((num(h4_45245) / 2.0))), Value(0.9)}; invoke(t92177, NM(926), SITE(59747), t92178, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_45250, NM(1505), SITE(59748)))) { (void)({ const Value t92180 = x_45250; ({ const Value t92181[] = {l_45242, t_45243, w_45244, h4_45245, r_45246}; invoke(t92180, NM(1505), SITE(59749), t92181, uint32_t(5)); }); });
 } else { (void)({ const Value t92182 = x_45250; ({ const Value t92183[] = {l_45242, t_45243, w_45244, h4_45245}; invoke(t92182, NM(214), SITE(59750), t92183, uint32_t(4)); }); });
 }
if (truthy(c2_45247)) {
{
(void)({ const Value t92184 = c2_45247; set(x_45250, NM(25), t92184, SITE(59751)); t92184; });
(void)({ const Value t92185 = x_45250; invoke(t92185, NM(161), SITE(59752), nullptr, uint32_t(0)); });
}
}
if (truthy(e_45248)) {
{
(void)({ const Value t92186 = e_45248; set(x_45250, NM(158), t92186, SITE(59753)); t92186; });
(void)({ const Value t92187 = ew_45249; set(x_45250, NM(162), t92187, SITE(59754)); t92187; });
(void)({ const Value t92188 = x_45250; invoke(t92188, NM(163), SITE(59755), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hue 4383
Value w6505(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45434 = c[0]; 
Value q2_45435 = ({ const Value t92537 = G.HUE_108; ({ const Value t92538[] = {c2_45434}; invoke(t92537, NM(176), SITE(59998), t92538, uint32_t(1)); }); });
if (!truthy(q2_45435)) {
{
Value m3_45436 = (equal(Value(kindOf(c2_45434)), TX(100)) ? ({ const Value t92539 = regex(TX(5774), ""); ({ const Value t92540[] = {c2_45434}; invoke(t92539, NM(229), SITE(59999), t92540, uint32_t(1)); }); }) : null); const Value t92543 = listOf((truthy(m3_45436) ? ({ const Value t92541 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t92542[] = {Value(function(w6506, "", 1, {m3_45436}, 2))}; invoke(t92541, NM(16), SITE(60000), t92542, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r_45437 = element(t92543, 0.0); Value g_45438 = element(t92543, 1.0); Value b_45439 = element(t92543, 2.0); double top2_45440 = Jmax(Jmax(num(r_45437), num(g_45438)), num(b_45439));
(void)({ const Value t92544 = G.HUE_108; ({ const Value t92545[] = {c2_45434, (q2_45435 = made(SHAPE(1147), {r_45437, g_45438, b_45439, Value((({ double t92547 = ({ double t92546 = (num(r_45437) * 0.3); (t92546 + (num(g_45438) * 0.59)); }); (t92547 + (num(b_45439) * 0.11)); }) / 255.0)), Value((truthy(top2_45440) ? ((top2_45440 - Jmin(Jmin(num(r_45437), num(g_45438)), num(b_45439))) / top2_45440) : 0.0))}))}; invoke(t92544, NM(179), SITE(60001), t92545, uint32_t(2)); }); });
}
}
return q2_45435;
}
// pos 5177
Value w6586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45804 = c[0]; Value r_45805 = c[1]; 
Value f3_45806 = ({ const Value t93775[] = {Value((num(r_45805) / num(get(S37_45804, NM(288), SITE(60769)))))}; call(G.clamp2_96, undefined, t93775, uint32_t(1)); });
return listed({({ const Value t93776 = self; ({ const Value t93777[] = {f3_45806}; invoke(t93776, NM(83), SITE(60770), t93777, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t93778 = self; ({ const Value t93779[] = {f3_45806}; invoke(t93778, NM(632), SITE(60771), t93779, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// cell 6007
Value w6668(const Call& c) { (void)c; Value self = c.self;    Value p_46195 = c[0]; Value f3_46196 = c[1]; Value c2_46197 = c[2]; 
(void)({ const Value t94961 = p_46195; ({ const Value t94962[] = {Value((num(({ const Value t94963 = self; ({ const Value t94964[] = {f3_46196}; invoke(t94963, NM(83), SITE(61527), t94964, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t94965 = self; ({ const Value t94966[] = {f3_46196}; invoke(t94965, NM(828), SITE(61528), t94966, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_46196)))), c2_46197}; invoke(t94961, NM(214), SITE(61529), t94962, uint32_t(5)); }); });
return undefined;
}
// function 6015
Value w6671(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46204 = c.fn->held_()[0]; const Value S37_46202 = c.fn->held_()[1]; const Value p_46201 = c.fn->held_()[2];  Value i_46205 = c[0]; Value f3_46206 = c[1]; 
if (truthy(({ const Value t94983 = v_46204; ({ const Value t94984[] = {Value((num(f3_46206) * num(get(S37_46202, NM(288), SITE(61546)))))}; invoke(t94983, NM(204), SITE(61547), t94984, uint32_t(1)); }); }))) {
(void)({ const Value t94985 = self; ({ const Value t94986[] = {p_46201, f3_46206, (({ double t94987 = (num(f3_46206) * num(get(S37_46202, NM(288), SITE(61548)))); less(Value(t94987), get(S37_46202, NM(1095), SITE(61549)), 3); }) ? TX(6223) : TX(6224))}; invoke(t94985, NM(1599), SITE(61550), t94986, uint32_t(3)); }); });
}
return undefined;
}
// dim12 6544
Value w6725(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_46449 = c.fn->held_()[0]; const Value x_46437 = c.fn->held_()[1];  Value f3_46477 = c[0]; 
if (less(f3_46477, Value(0.995), 1)) {
return undefined;
}
double m3_46478 = num(({ const Value t95837 = global(NM(14), SITE(62260)); ({ Arr* t95838 = array(2); spread(t95838, get(A3_46449, NM(490), SITE(62261))); t95838->push(Value(0.01)); const Value t95838r = invoke(t95837, NM(288), SITE(62262), t95838->a, uint32_t(t95838->n)); keep(t95838); t95838r; }); }));
(void)({ const Value t95839 = TX(6308); set(x_46437, NM(220), t95839, SITE(62263)); t95839; });
(void)({ const Value t95845 = glue({TX(85), ({ const Value t95842 = ({ const Value t95840 = get(A3_46449, NM(490), SITE(62264)); ({ const Value t95841[] = {Value(function(w6726, "", 1, {Value(m3_46478)}, 2))}; invoke(t95840, NM(16), SITE(62265), t95841, uint32_t(1)); }); }); invoke(t95842, NM(17), SITE(62266), nullptr, uint32_t(0)); }), TX(1), ({ const Value t95843 = Value((1.0 - num(f3_46477))); ({ const Value t95844[] = {Value(3.0)}; invoke(t95843, NM(174), SITE(62267), t95844, uint32_t(1)); }); }), TX(21)}); set(x_46437, NM(25), t95845, SITE(62268)); t95845; });
(void)({ const Value t95846 = x_46437; ({ const Value t95847[] = {Value(0.0), Value(0.0), get(get(self, NM(77), SITE(62269)), NM(4), SITE(62270)), get(get(self, NM(77), SITE(62271)), NM(182), SITE(62272))}; invoke(t95846, NM(44), SITE(62273), t95847, uint32_t(4)); }); });
(void)({ const Value t95848 = TX(97); set(x_46437, NM(220), t95848, SITE(62274)); t95848; });
return undefined;
}
// function 7485
Value w6836(const Call& c) { (void)c;     Value c2_46933 = c[0]; 
return ({ const bool t96684 = (equal(get(c2_46933, NM(135), SITE(63086)), TX(6381)) || equal(get(c2_46933, NM(135), SITE(63087)), TX(6382))); t96684 ? Value(t96684) : get(c2_46933, NM(2532), SITE(63088)); });
}
// angle 7529
Value w6842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_46951 = c[0]; Value v_46952 = c[1]; 
double e_46953 = (({ Value t96705 = get(c2_46951, NM(621), SITE(63115)); (num(t96705) - num(get(c2_46951, NM(1052), SITE(63116)))); }) * 0.014);
(void)(v_46952 = ({ const Value t96706[] = {v_46952, Value((num(get(c2_46951, NM(1052), SITE(63117))) - e_46953)), add(get(c2_46951, NM(621), SITE(63118)), Value(e_46953))}; call(G.clamp3_148, undefined, t96706, uint32_t(3)); }));
if (truthy(get(c2_46951, NM(335), SITE(63119)))) {
{
Value b_46954 = get(c2_46951, NM(335), SITE(63120));
{ double i_46955 = 1.0;
for (; ({ double t96708 = i_46955; less(Value(t96708), lengthOf(b_46954, SITE(63121)), 0); }); (i_46955 = (i_46955 + 1.0))) {
if ((({ Value t96709 = v_46952; less(t96709, element(element(b_46954, i_46955), 0.0), 2); }) || ({ double t96710 = i_46955; (t96710 == (num(lengthOf(b_46954, SITE(63122))) - 1.0)); }))) {
return ({ const Value t96711[] = {({ const Value t96712[] = {element(element(b_46954, (i_46955 - 1.0)), 1.0), element(element(b_46954, i_46955), 1.0), Value(({ double t96715 = ({ Value t96713 = v_46952; (num(t96713) - num(element(element(b_46954, (i_46955 - 1.0)), 0.0))); }); (t96715 / ({ Value t96714 = element(element(b_46954, i_46955), 0.0); (num(t96714) - num(element(element(b_46954, (i_46955 - 1.0)), 0.0))); })); }))}; call(G.mix2_149, undefined, t96712, uint32_t(3)); })}; call(G.rad_150, undefined, t96711, uint32_t(1)); });
}
} }
}
}
return ({ const Value t96716[] = {({ const Value t96717[] = {element(get(c2_46951, NM(95), SITE(63123)), 0.0), element(get(c2_46951, NM(95), SITE(63124)), 1.0), Value(({ double t96720 = ({ Value t96718 = v_46952; (num(t96718) - num(get(c2_46951, NM(1052), SITE(63125)))); }); (t96720 / ({ Value t96719 = get(c2_46951, NM(621), SITE(63126)); (num(t96719) - num(get(c2_46951, NM(1052), SITE(63127)))); })); }))}; call(G.mix2_149, undefined, t96717, uint32_t(3)); })}; call(G.rad_150, undefined, t96716, uint32_t(1)); });
}
// function 7666
Value w6854(const Call& c) { (void)c;     Value c2_47016 = c[0]; 
return ({ Arr* t96908 = array(4); spread(t96908, ({ const Value t96909 = get(c2_47016, NM(1181), SITE(63300)); truthy(t96909) ? t96909 : Value(array()); })); t96908->push(({ const Value t96910 = get(c2_47016, NM(173), SITE(63301)); truthy(t96910) ? t96910 : TX(2); })); t96908->push(({ const Value t96914 = ({ Value t96912; t96912 = ({ const Value t96913 = get(c2_47016, NM(269), SITE(63302)); if (t96913.none()) goto L96911; get(t96913, NM(173), SITE(63303)); }); L96911: t96912; }); truthy(t96914) ? t96914 : TX(2); })); spread(t96908, ({ const Value t96918 = ({ Value t96916; t96916 = ({ const Value t96917 = get(c2_47016, NM(2558), SITE(63304)); if (t96917.none()) goto L96915; get(t96917, NM(173), SITE(63305)); }); L96915: t96916; }); truthy(t96918) ? t96918 : Value(array()); })); Value{t96908}; });
}
// strokes 9178
Value w7019(const Call& c) { Globals& G = *now_; (void)c;     Value word3_47895 = c[0]; 
if (equal(word3_47895, TX(672))) {
return made(SHAPE(1219), {Value(1.5), G.MAN2_300});
}
Value l_47896 = Value(array());
double x_47897 = 0.0;
for (Walk t98936(word3_47895); t98936.next();) { Value ch2_47898 = t98936.now();
{
for (Walk t98937(({ const Value t98938 = element(G.LET_299, ch2_47898); truthy(t98938) ? t98938 : Value(array()); })); t98937.next();) { Value q2_47899 = t98937.now();
(void)({ const Value t98939 = l_47896; ({ const Value t98940[] = {listed({({ Value t98941 = element(q2_47899, 0.0); add(t98941, Value(x_47897)); }), element(q2_47899, 1.0), ({ Value t98942 = element(q2_47899, 2.0); add(t98942, Value(x_47897)); }), element(q2_47899, 3.0), Value(0.14)})}; invoke(t98939, NM(2), SITE(65094), t98940, uint32_t(1)); }); });
}
(void)(x_47897 = (x_47897 + 0.72));
}
}
return made(SHAPE(1219), {Value((x_47897 - 0.1)), l_47896});
}
// rings 9792
Value w7057(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_48030 = c[0]; 
return ({ Value t99131 = G.RINGS_355; element(t99131, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_48030) / 1.6))))); });
}
// stroke 10982
Value w7097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_48191 = c[0]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
if (equal(q2_48191, ({ 0.0; undefined; }))) { (void)({ const Value t99345 = get(G.P2_404, NM(163), SITE(65376)); ({ const Value t99346[] = {self}; invoke(t99345, NM(226), SITE(65377), t99346, uint32_t(1)); }); });
 } else { (void)({ const Value t99347 = get(G.P2_404, NM(163), SITE(65378)); ({ const Value t99348[] = {self, q2_48191}; invoke(t99347, NM(226), SITE(65379), t99348, uint32_t(2)); }); });
 }
return undefined;
}
// function 12502
Value w7223(const Call& c) { (void)c;   const Value l_48886 = c.fn->held_()[0]; const double at14_48887 = num(c.fn->held_()[1]);  Value __48891 = c[0]; Value e_48892 = c[1]; 
return element(l_48886, ({ Value t101039 = add(Value(at14_48887), e_48892); Jmod(num(t101039), num(lengthOf(l_48886, SITE(66523)))); }));
}
// sledge 14364
Value w7363(const Call& c) { Globals& G = *now_; (void)c;     Value K_49764 = c[0]; Value q2_49765 = c[1]; Value T4_49766 = c[2]; 
const Value t103361 = K_49764; needObject(t103361); Value c2_49767 = get(t103361, NM(128), SITE(68165)); const Value t103362 = T4_49766; needObject(t103362); Value m3_49768 = get(t103362, NM(235), SITE(68166));
{ double j_49769 = 0.0;
for (; (j_49769 < 4.0); (j_49769 = (j_49769 + 1.0))) {
{
double u_49770 = Jmod(num(({ double t103366 = (num(get(K_49764, NM(123), SITE(68167))) / 17.0); add(Value(t103366), ({ const Value t103364 = T4_49766; ({ const Value t103365[] = {Value(j_49769)}; invoke(t103364, NM(126), SITE(68168), t103365, uint32_t(1)); }); })); })), 1.0); double d_49771 = (less(({ const Value t103367 = T4_49766; ({ const Value t103368[] = {Value(9.0)}; invoke(t103367, NM(126), SITE(68169), t103368, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_49770 < 0.3)) {
{
double g_49772 = (u_49770 / 0.3); Value X_49773 = ({ Value t103370 = get(q2_49765, NM(77), SITE(68170)); add(t103370, Value((d_49771 * num(({ const Value t103369[] = {Value((-13.0)), Value(13.0), Value((g_49772 * g_49772))}; call(G.mix3_221, undefined, t103369, uint32_t(3)); }))))); }); const Value t103373 = listOf(({ const Value t103371 = T4_49766; ({ const Value t103372[] = {X_49773}; invoke(t103371, NM(53), SITE(68171), t103372, uint32_t(1)); }); })); Value x_49774 = element(t103373, 0.0); Value y_49775 = element(t103373, 1.0);
(void)({ const Value t103376 = ({ const Value t103374 = T4_49766; ({ const Value t103375[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t103374, NM(161), SITE(68172), t103375, uint32_t(1)); }); }); set(c2_49767, NM(158), t103376, SITE(68173)); t103376; });
(void)({ const double t103377 = Jmax(1.0, (0.1 * num(m3_49768))); set(c2_49767, NM(162), Value(t103377), SITE(68174)); t103377; });
(void)({ const Value t103378 = c2_49767; invoke(t103378, NM(159), SITE(68175), nullptr, uint32_t(0)); });
(void)({ const Value t103379 = c2_49767; ({ const Value t103380[] = {Value((num(x_49774) - (0.6 * num(m3_49768)))), Value((num(y_49775) - (0.3 * num(m3_49768))))}; invoke(t103379, NM(166), SITE(68176), t103380, uint32_t(2)); }); });
(void)({ const Value t103381 = c2_49767; ({ const Value t103382[] = {add(x_49774, Value((0.6 * num(m3_49768)))), Value((num(y_49775) - (0.3 * num(m3_49768))))}; invoke(t103381, NM(165), SITE(68177), t103382, uint32_t(2)); }); });
(void)({ const Value t103383 = c2_49767; ({ const Value t103384[] = {Value((num(x_49774) - (0.6 * num(m3_49768)))), y_49775}; invoke(t103383, NM(166), SITE(68178), t103384, uint32_t(2)); }); });
(void)({ const Value t103385 = c2_49767; ({ const Value t103386[] = {add(x_49774, Value(((d_49771 * 0.6) * num(m3_49768)))), y_49775}; invoke(t103385, NM(165), SITE(68179), t103386, uint32_t(2)); }); });
(void)({ const Value t103387 = c2_49767; ({ const Value t103388[] = {add(x_49774, Value(((d_49771 * 0.8) * num(m3_49768)))), Value((num(y_49775) - (0.3 * num(m3_49768))))}; invoke(t103387, NM(165), SITE(68180), t103388, uint32_t(2)); }); });
(void)({ const Value t103389 = c2_49767; invoke(t103389, NM(163), SITE(68181), nullptr, uint32_t(0)); });
(void)({ const Value t103390 = K_49764; ({ const Value t103391[] = {X_49773, get(q2_49765, NM(108), SITE(68182)), ({ const Value t103392[] = {K_49764, ({ Value t103393 = get(q2_49765, NM(110), SITE(68183)); add(t103393, Value(j_49769)); }), made(SHAPE(4), {TX(866), Value(d_49771)})}; call(G.kid_555, undefined, t103392, uint32_t(3)); })}; invoke(t103390, NM(125), SITE(68184), t103391, uint32_t(3)); }); });
}
} else {
{
double g_49776 = ((u_49770 - 0.3) / 0.7); Value X_49777 = ({ Value t103395 = get(q2_49765, NM(77), SITE(68185)); add(t103395, Value((d_49771 * num(({ const Value t103394[] = {Value(13.0), Value((-13.0)), Value(g_49776)}; call(G.mix3_221, undefined, t103394, uint32_t(3)); }))))); });
(void)({ const Value t103396 = K_49764; ({ const Value t103397[] = {X_49777, get(q2_49765, NM(108), SITE(68186)), ({ const Value t103398[] = {K_49764, ({ Value t103399 = get(q2_49765, NM(110), SITE(68187)); add(t103399, Value(j_49769)); }), made(SHAPE(1253), {Value((((g_49776 * 26.0) / 0.46) * M_PI)), Value((-d_49771))})}; call(G.kid_555, undefined, t103398, uint32_t(3)); })}; invoke(t103396, NM(125), SITE(68188), t103397, uint32_t(3)); }); });
const Value t103402 = listOf(({ const Value t103400 = T4_49766; ({ const Value t103401[] = {add(X_49777, Value((d_49771 * 1.3)))}; invoke(t103400, NM(53), SITE(68189), t103401, uint32_t(1)); }); })); Value x_49778 = element(t103402, 0.0); Value y_49779 = element(t103402, 1.0);
(void)({ const Value t103405 = ({ const Value t103403 = T4_49766; ({ const Value t103404[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t103403, NM(161), SITE(68190), t103404, uint32_t(1)); }); }); set(c2_49767, NM(158), t103405, SITE(68191)); t103405; });
(void)({ const double t103406 = 1.0; set(c2_49767, NM(162), Value(t103406), SITE(68192)); t103406; });
(void)({ const Value t103407 = c2_49767; invoke(t103407, NM(159), SITE(68193), nullptr, uint32_t(0)); });
(void)({ const Value t103408 = c2_49767; ({ const Value t103409[] = {Value((num(x_49778) - (0.6 * num(m3_49768)))), Value((num(y_49779) - (0.3 * num(m3_49768))))}; invoke(t103408, NM(166), SITE(68194), t103409, uint32_t(2)); }); });
(void)({ const Value t103410 = c2_49767; ({ const Value t103411[] = {add(x_49778, Value((0.6 * num(m3_49768)))), Value((num(y_49779) - (0.3 * num(m3_49768))))}; invoke(t103410, NM(165), SITE(68195), t103411, uint32_t(2)); }); });
(void)({ const Value t103412 = c2_49767; ({ const Value t103413[] = {Value((num(x_49778) - (0.6 * num(m3_49768)))), Value((num(y_49779) - 1.0))}; invoke(t103412, NM(166), SITE(68196), t103413, uint32_t(2)); }); });
(void)({ const Value t103414 = c2_49767; ({ const Value t103415[] = {add(x_49778, Value((0.6 * num(m3_49768)))), Value((num(y_49779) - 1.0))}; invoke(t103414, NM(165), SITE(68197), t103415, uint32_t(2)); }); });
(void)({ const Value t103416 = c2_49767; ({ const Value t103417[] = {Value((num(x_49778) - ((d_49771 * 0.6) * num(m3_49768)))), Value((num(y_49779) - (0.3 * num(m3_49768))))}; invoke(t103416, NM(166), SITE(68198), t103417, uint32_t(2)); }); });
(void)({ const Value t103418 = c2_49767; ({ const Value t103419[] = {Value((num(x_49778) - ((d_49771 * 1.2) * num(m3_49768)))), Value((num(y_49779) - (0.6 * num(m3_49768))))}; invoke(t103418, NM(165), SITE(68199), t103419, uint32_t(2)); }); });
(void)({ const Value t103420 = c2_49767; invoke(t103420, NM(163), SITE(68200), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 15302
Value w7409(const Call& c) { (void)c;     const Value t104649 = listOf(c[0]); Value x_50149 = element(t104649, 0.0); Value y_50150 = element(t104649, 1.0); 
return listed({add(x_50149, Value(0.7)), Value((num(y_50150) - 2.2))});
}
// function 15858
Value w7442(const Call& c) { (void)c;   const double W8_50463 = num(c.fn->held_()[0]);  Value __50467 = c[0]; Value q2_50468 = c[1]; 
return listed({listed({Value(((-W8_50463) + ((num(q2_50468) * W8_50463) / 16.0))), Value(0.7)}), listed({Value((((-W8_50463) + 0.8) + ((num(q2_50468) * W8_50463) / 16.0))), Value(2.7)})});
}
// function 16000
Value w7451(const Call& c) { (void)c;   const double n3_50545 = num(c.fn->held_()[0]);  Value e_50553 = c[0]; 
return listed({listed({Value(((((-n3_50545) * 3.8) - 1.0) - (num(e_50553) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_50545) * 3.8) - 1.0) - (num(e_50553) * 3.4))), Value(1.2)})});
}
// function 16497
Value w7497(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_50871 = c.fn->held_()[0];  Value _2_50872 = c[0]; Value e_50873 = c[1]; 
double a2_50874 = ({ double t106834 = (num(e_50873) / 30.0); (t106834 * G.TAU7_390); }); double r_50875 = ({ double t106839 = ({ double t106837 = (0.86 + ({ double t106836 = (0.14 * std::sin(((a2_50874 * 3.0) + (num(s2_50871) * 1.9)))); (t106836 * num(({ const Value t106835[] = {s2_50871, Value(41.0)}; call(G.hash_224, undefined, t106835, uint32_t(2)); }))); })); (t106837 + (0.1 * std::fabs(std::sin(num(add(Value((a2_50874 * 5.5)), s2_50871)))))); }); (t106839 + (0.05 * num(({ const Value t106838[] = {s2_50871, e_50873}; call(G.hash_224, undefined, t106838, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_50874) * 0.95) * r_50875)), Value((1.85 + ((std::sin(a2_50874) * ((std::sin(a2_50874) < 0.0) ? 0.95 : 1.2)) * r_50875)))});
}
// avenue 16608
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value K_50945 = c[0]; Value l_50946 = c[1]; Value T4_50947 = c[2]; 
const Value t107026 = K_50945; needObject(t107026); Value c2_50948 = get(t107026, NM(128), SITE(70502)); Value css12_50949 = get(t107026, NM(233), SITE(70503)); Value mixc16_50950 = get(t107026, NM(234), SITE(70504)); Value L3_50951 = get(t107026, NM(171), SITE(70505)); const Value t107027 = T4_50947; needObject(t107027); Value m3_50952 = get(t107027, NM(235), SITE(70506)); bool naked_50953 = less(get(K_50945, NM(276), SITE(70507)), Value(0.5), 1);
for (Walk t107028(l_50946); t107028.next();) { Value p_50954 = t107028.now();
{
double h4_50955 = ((13.0 + (4.0 * num(get(p_50954, NM(182), SITE(70508))))) * num(m3_50952)); Value sh3_50956 = ({ Value t107030 = get(get(K_50945, NM(275), SITE(70509)), NM(15), SITE(70510)); element(t107030, double(i32(({ double t107029 = (num(get(p_50954, NM(110), SITE(70511))) * 5.0); (t107029 + double(i32((num(get(p_50954, NM(182), SITE(70512))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_50953) {
{
(void)({ const Value t107037 = ({ const Value t107031[] = {({ const Value t107032[] = {({ const Value t107033 = K_50945; ({ const Value t107034[] = {get(T4_50947, NM(108), SITE(70513)), ({ const Value t107035 = L3_50951; ({ const Value t107036[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t107035, NM(267), SITE(70514), t107036, uint32_t(1)); }); })}; invoke(t107033, NM(284), SITE(70515), t107034, uint32_t(2)); }); }), get(L3_50951, NM(78), SITE(70516)), Value((0.4 * (1.0 - num(get(L3_50951, NM(263), SITE(70517))))))}; call(mixc16_50950, undefined, t107032, uint32_t(3)); })}; call(css12_50949, undefined, t107031, uint32_t(1)); }); set(c2_50948, NM(158), t107037, SITE(70518)); t107037; });
(void)({ const Value t107038 = TX(82); set(c2_50948, NM(157), t107038, SITE(70519)); t107038; });
for (Walk t107039(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t107039.next();) { const Value t107040 = listOf(t107039.now()); Value lo_50959 = element(t107040, 0.0); Value hi_50960 = element(t107040, 1.0); Value thick_50961 = element(t107040, 2.0);
{
(void)({ const Value t107041 = c2_50948; invoke(t107041, NM(159), SITE(70520), nullptr, uint32_t(0)); });
for (Walk t107042(({ Value t107044 = get(get(K_50945, NM(275), SITE(70521)), NM(276), SITE(70522)); element(t107044, Jmod((Jmod(num(get(p_50954, NM(110), SITE(70523))), 6.0) + 6.0), 6.0)); })); t107042.next();) { const Value t107043 = listOf(t107042.now()); Value a2_50962 = element(t107043, 0.0); Value b_50963 = element(t107043, 1.0); Value e_50964 = element(t107043, 2.0); Value g_50965 = element(t107043, 3.0); Value deep4_50966 = element(t107043, 4.0);
if ((less(deep4_50966, lo_50959, 3) && less(deep4_50966, hi_50960, 2))) {
{
(void)({ const Value t107045 = c2_50948; ({ const Value t107046[] = {({ Value t107047 = get(p_50954, NM(7), SITE(70524)); add(t107047, Value((num(a2_50962) * h4_50955))); }), Value(({ Value t107048 = get(p_50954, NM(8), SITE(70525)); (num(t107048) - (num(b_50963) * h4_50955)); }))}; invoke(t107045, NM(166), SITE(70526), t107046, uint32_t(2)); }); });
(void)({ const Value t107049 = c2_50948; ({ const Value t107050[] = {({ Value t107051 = get(p_50954, NM(7), SITE(70527)); add(t107051, Value((num(e_50964) * h4_50955))); }), Value(({ Value t107052 = get(p_50954, NM(8), SITE(70528)); (num(t107052) - (num(g_50965) * h4_50955)); }))}; invoke(t107049, NM(165), SITE(70529), t107050, uint32_t(2)); }); });
}
}
}
(void)({ const double t107053 = Jmax(1.0, (num(thick_50961) * num(m3_50952))); set(c2_50948, NM(162), Value(t107053), SITE(70530)); t107053; });
(void)({ const Value t107054 = c2_50948; invoke(t107054, NM(163), SITE(70531), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107055 = TX(666); set(c2_50948, NM(157), t107055, SITE(70532)); t107055; });
}
} else {
{
(void)({ const Value t107056 = c2_50948; invoke(t107056, NM(159), SITE(70533), nullptr, uint32_t(0)); });
(void)({ const Value t107057 = K_50945; ({ const Value t107058[] = {c2_50948, sh3_50956, get(p_50954, NM(7), SITE(70534)), get(p_50954, NM(8), SITE(70535)), Value(h4_50955)}; invoke(t107057, NM(278), SITE(70536), t107058, uint32_t(5)); }); });
(void)({ const Value t107067 = ({ const Value t107059[] = {({ const Value t107060[] = {({ const Value t107061 = K_50945; ({ const Value t107062[] = {get(T4_50947, NM(108), SITE(70537)), ({ const Value t107063 = L3_50951; ({ const Value t107064[] = {({ const Value t107065[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t107066 = get(K_50945, NM(280), SITE(70538)); (num(t107066) * (0.5 + (0.5 * num(get(p_50954, NM(182), SITE(70539)))))); }))}; call(mixc16_50950, undefined, t107065, uint32_t(3)); })}; invoke(t107063, NM(267), SITE(70540), t107064, uint32_t(1)); }); })}; invoke(t107061, NM(284), SITE(70541), t107062, uint32_t(2)); }); }), get(L3_50951, NM(78), SITE(70542)), Value((0.45 * (1.0 - num(get(L3_50951, NM(263), SITE(70543))))))}; call(mixc16_50950, undefined, t107060, uint32_t(3)); })}; call(css12_50949, undefined, t107059, uint32_t(1)); }); set(c2_50948, NM(25), t107067, SITE(70544)); t107067; });
(void)({ const Value t107068 = c2_50948; invoke(t107068, NM(161), SITE(70545), nullptr, uint32_t(0)); });
(void)({ const Value t107069 = get(T4_50947, NM(239), SITE(70546)); set(c2_50948, NM(158), t107069, SITE(70547)); t107069; });
(void)({ const double t107070 = 0.7; set(c2_50948, NM(162), Value(t107070), SITE(70548)); t107070; });
(void)({ const Value t107071 = c2_50948; invoke(t107071, NM(31), SITE(70549), nullptr, uint32_t(0)); });
(void)({ const Value t107072 = c2_50948; const Value t107074 = get(t107072, NM(45), SITE(70550)); const double t107075 = (num(t107074) * 0.45); set(t107072, NM(45), Value(t107075), SITE(70551)); t107075; });
(void)({ const Value t107076 = c2_50948; invoke(t107076, NM(163), SITE(70552), nullptr, uint32_t(0)); });
(void)({ const Value t107077 = c2_50948; invoke(t107077, NM(38), SITE(70553), nullptr, uint32_t(0)); });
(void)({ const Value t107078 = c2_50948; invoke(t107078, NM(159), SITE(70554), nullptr, uint32_t(0)); });
(void)({ const Value t107079 = K_50945; ({ const Value t107080[] = {c2_50948, sh3_50956, Value((num(get(p_50954, NM(7), SITE(70555))) - (0.02 * h4_50955))), Value((num(get(p_50954, NM(8), SITE(70556))) - (0.26 * h4_50955))), Value((h4_50955 * 0.66))}; invoke(t107079, NM(278), SITE(70557), t107080, uint32_t(5)); }); });
(void)({ const Value t107082 = ({ const Value t107081[] = {G.WHITE2_391, Value((0.055 * num(get(L3_50951, NM(263), SITE(70558)))))}; call(css12_50949, undefined, t107081, uint32_t(2)); }); set(c2_50948, NM(25), t107082, SITE(70559)); t107082; });
(void)({ const Value t107083 = c2_50948; invoke(t107083, NM(161), SITE(70560), nullptr, uint32_t(0)); });
}
}
double w_50957 = (0.34 * num(m3_50952));
(void)({ const Value t107086 = ({ const Value t107084 = T4_50947; ({ const Value t107085[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t107084, NM(161), SITE(70561), t107085, uint32_t(1)); }); }); set(c2_50948, NM(25), t107086, SITE(70562)); t107086; });

(void)f7504(0.0, 4.2, w_50957, c2_50948, p_50954, m3_50952);
(void)({ const Value t107089 = ({ const Value t107087 = T4_50947; ({ const Value t107088[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t107087, NM(161), SITE(70563), t107088, uint32_t(1)); }); }); set(c2_50948, NM(25), t107089, SITE(70564)); t107089; });
(void)f7504(0.4, 1.9, w_50957, c2_50948, p_50954, m3_50952);
}
}
return undefined;
}
// umbrella 17774
Value w7593(const Call& c) { (void)c;     Value P14_51299 = c[0]; Value a2_51300 = c[1]; Value h4_51301 = c[2]; Value w_51302 = c[3]; Value q2_51303 = c[4]; 
(void)({ const Value t107682 = P14_51299; ({ const Value t107683[] = {listed({listed({listed({a2_51300, Value(0.0)}), listed({a2_51300, h4_51301})})}), get(P14_51299, NM(239), SITE(70959)), Value(1.0)}; invoke(t107682, NM(246), SITE(70960), t107683, uint32_t(3)); }); });
(void)({ const Value t107684 = P14_51299; ({ const Value t107685[] = {listed({listed({Value((num(a2_51300) - num(w_51302))), Value((num(h4_51301) - 0.5))}), listed({Value((num(a2_51300) - (num(w_51302) * 0.5))), Value((num(h4_51301) - 0.05))}), listed({a2_51300, add(h4_51301, Value(0.15))}), listed({add(a2_51300, Value((num(w_51302) * 0.5))), Value((num(h4_51301) - 0.05))}), listed({add(a2_51300, w_51302), Value((num(h4_51301) - 0.5))})}), q2_51303}; invoke(t107684, NM(245), SITE(70961), t107685, uint32_t(2)); }); });
return undefined;
}
// quayanglers 17879
Value w7604(const Call& c) { Globals& G = *now_; (void)c;     Value K_51367 = c[0]; Value q2_51368 = c[1]; Value T4_51369 = c[2]; 
Value P14_51370 = f126(K_51367, T4_51369, undefined); Value R3_51371 = ({ const Value t107847 = get(({ Value t107845 = get(K_51367, NM(372), SITE(71044)); element(t107845, get(K_51367, NM(373), SITE(71045))); }), NM(421), SITE(71046)); truthy(t107847) ? t107847 : get(({ Value t107846 = get(K_51367, NM(372), SITE(71047)); element(t107846, get(K_51367, NM(375), SITE(71048))); }), NM(421), SITE(71049)); });
if (((!truthy(({ const Value t107848[] = {K_51367}; call(G.out_640, undefined, t107848, uint32_t(1)); })) || !truthy(R3_51371)) || ({ Value t107851 = ({ const Value t107849 = get(K_51367, NM(78), SITE(71050)); ({ const Value t107850[] = {get(q2_51368, NM(77), SITE(71051)), Value(100.0)}; invoke(t107849, NM(53), SITE(71052), t107850, uint32_t(2)); }); }); less(t107851, add(get(R3_51371, NM(422), SITE(71053)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_51373 = 0.0;
for (; (e_51373 < 3.0); (e_51373 = (e_51373 + 1.0))) {
{
double a2_51374 = ((e_51373 - 1.0) * 4.4);
(void)({ const Value t107853[] = {K_51367, q2_51368, Value(a2_51374), made(SHAPE(1288), {(truthy(double(i32(e_51373) & i32(1.0))) ? TX(657) : TX(866)), TX(51), Value((-1.0)), Value((1.0 + double(i32(e_51373) & i32(1.0)))), ({ Value t107854 = listed({TX(381), TX(6587), TX(1058)}); element(t107854, e_51373); })}), Value(e_51373)}; call(G.one2_642, undefined, t107853, uint32_t(5)); });
(void)({ const Value t107855 = P14_51370; ({ const Value t107856[] = {listed({listed({listed({Value((a2_51374 - 0.4)), Value(0.9)}), listed({Value((a2_51374 - 2.4)), Value(3.1)}), listed({Value((a2_51374 - 3.6)), Value(3.4)})})}), get(P14_51370, NM(239), SITE(71054)), Value(0.9)}; invoke(t107855, NM(246), SITE(71055), t107856, uint32_t(3)); }); });
(void)({ const Value t107857 = P14_51370; ({ const Value t107858[] = {Value((a2_51374 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t107857, NM(82), SITE(71056), t107858, uint32_t(5)); }); });
}
} }
const Value t107859 = K_51367; needObject(t107859); Value c2_51372 = get(t107859, NM(128), SITE(71057));
(void)({ const Value t107860 = c2_51372; invoke(t107860, NM(159), SITE(71058), nullptr, uint32_t(0)); });
{ double e_51375 = 0.0;
for (; (e_51375 < 4.0); (e_51375 = (e_51375 + 1.0))) {
(void)({ const Value t107862 = K_51367; ({ const Value t107863[] = {c2_51372, ({ const Value t107864 = P14_51370; ({ const Value t107865[] = {Value((std::sin(({ double t107866 = (num(get(K_51367, NM(123), SITE(71059))) * 0.5); (t107866 + (e_51375 * 2.0)); })) * 6.0))}; invoke(t107864, NM(83), SITE(71060), t107865, uint32_t(1)); }); }), ({ const Value t107867 = P14_51370; ({ const Value t107868[] = {Value((6.0 + (1.5 * std::sin(({ double t107869 = (num(get(K_51367, NM(123), SITE(71061))) * 0.8); (t107869 + e_51375); })))))}; invoke(t107867, NM(241), SITE(71062), t107868, uint32_t(1)); }); }), Value((0.55 * num(get(P14_51370, NM(235), SITE(71063))))), Value(({ double t107870 = (num(get(K_51367, NM(123), SITE(71064))) * 19.0); (t107870 + e_51375); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t107862, NM(1481), SITE(71065), t107863, uint32_t(8)); }); });
} }
(void)({ const Value t107871 = get(T4_51369, NM(239), SITE(71066)); set(c2_51372, NM(158), t107871, SITE(71067)); t107871; });
(void)({ const double t107872 = 1.1; set(c2_51372, NM(162), Value(t107872), SITE(71068)); t107872; });
(void)({ const Value t107873 = c2_51372; invoke(t107873, NM(163), SITE(71069), nullptr, uint32_t(0)); });
return undefined;
}
// function 21953
Value w7849(const Call& c) { (void)c;   const Value o_52472 = c.fn->held_()[0];  Value q2_52476 = c[0]; 
return ({ const Value t110795 = ({ const Value t110793 = ({ const Value t110791 = get(q2_52476, NM(20), SITE(73513)); !truthy(t110791) ? t110791 : Value(less(get(q2_52476, NM(114), SITE(73514)), Value(0.0), 1)); }); !truthy(t110793) ? t110793 : Value(({ Value t110792 = get(q2_52476, NM(77), SITE(73515)); less(t110792, get(o_52472, NM(77), SITE(73516)), 1); })); }); !truthy(t110795) ? t110795 : Value((({ Value t110794 = get(q2_52476, NM(77), SITE(73517)); (num(t110794) - num(get(o_52472, NM(77), SITE(73518)))); }) < 30.0)); });
}
// secs 22336
Value w7881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52626 = c[0]; Value dz_52627 = c[1]; 
return ({ Value t111168 = ({ const Value t111165 = self; ({ const Value t111166[] = {o_52626, dz_52627}; invoke(t111165, NM(532), SITE(73916), t111166, uint32_t(2)); }); }); add(t111168, ({ const Value t111167[] = {o_52626}; call(G.tailOf_789, undefined, t111167, uint32_t(1)); })); });
}
// tick 23937
Value w8014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_53437 = c[0]; Value s2_53438 = c[1]; Value v_53439 = c[2]; Value here3_53440 = c[3]; Value moto2_53441 = c[4]; Value flow2_53442 = c[5]; Value R3_53443 = c[6]; Value back5_53444 = c[7]; Value st4_53445 = c[8]; Value calm2_53446 = c[9]; 
(void)({ const Value t113472 = s2_53438; set(self, NM(77), t113472, SITE(76407)); t113472; });
(void)({ const Value t113473 = v_53439; set(self, NM(167), t113473, SITE(76408)); t113473; });
(void)({ const Value t113474 = dt_53437; set(self, NM(2749), t113474, SITE(76409)); t113474; });
(void)({ const Value t113475 = get(st4_53445, NM(56), SITE(76410)); set(self, NM(56), t113475, SITE(76411)); t113475; });
(void)({ const bool t113476 = equal(get(st4_53445, NM(56), SITE(76412)), Value(15.0)); set(self, NM(590), Value(t113476), SITE(76413)); t113476; });
Value w_53447 = get(self, NM(4), SITE(76414)); Value W8_53448 = get(self, NM(80), SITE(76415)); Value u0_53449 = ({ const Value t113477 = self; ({ const Value t113478[] = {here3_53440}; invoke(t113477, NM(1938), SITE(76416), t113478, uint32_t(1)); }); }); bool idler_53450 = (!truthy(get(st4_53445, NM(852), SITE(76417))) && less(v_53439, Value(3.0), 0)); Value hold4_53451 = ({ const Value t113480 = get(here3_53440, NM(453), SITE(76418)); truthy(t113480) ? t113480 : get(({ Value t113479 = get(get(w_53447, NM(78), SITE(76419)), NM(392), SITE(76420)); element(t113479, get(here3_53440, NM(376), SITE(76421))); }), NM(417), SITE(76422)); }); double me_53452 = (num(get(self, NM(58), SITE(76423))) / 2.0); Value l_53453 = get(self, NM(183), SITE(76424));
(void)({ const Value t113481 = ((!truthy(get(st4_53445, NM(852), SITE(76425))) && ((less(get(self, NM(922), SITE(76426)), Value((-0.6)), 1) || less(get(self, NM(1460), SITE(76427)), Value(0.0), 3)) || less(v_53439, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2785), t113481, SITE(76428)); t113481; });
(void)({ const bool t113484 = (less(get(self, NM(922), SITE(76429)), Value(((std::fabs(num(v_53439)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t113482 = get(self, NM(1192), SITE(76430)); ({ const Value t113483[] = {s2_53438}; invoke(t113482, NM(2794), SITE(76431), t113483, uint32_t(1)); }); }))); set(self, NM(1585), Value(t113484), SITE(76432)); t113484; });
bool inLane2_53454 = (!truthy(get(st4_53445, NM(852), SITE(76433))) && less(get(self, NM(922), SITE(76434)), Value((-0.6)), 1));
(void)({ const Value t113491 = ({ const Value t113490 = ({ Value t113486; t113486 = ({ const Value t113487 = w_53447; const Value t113488 = get(t113487, NM(2725), SITE(76435)); if (t113488.none()) goto L113485; ({ const Value t113489[] = {Value(((num(s2_53438) - num(back5_53444)) - 300.0)), add(add(s2_53438, R3_53443), Value(300.0))}; call(t113488, t113487, t113489, uint32_t(2)); }); }); L113485: t113486; }); truthy(t113490) ? t113490 : Value(array()); }); set(self, NM(2725), t113491, SITE(76436)); t113491; });
{
Value shut3_53462 = ({ Value t113493; t113493 = ({ const Value t113494 = get(w_53447, NM(78), SITE(76437)); const Value t113495 = get(t113494, NM(2728), SITE(76438)); if (t113495.none()) goto L113492; ({ const Value t113496[] = {w_53447, dt_53437, made(SHAPE(1353), {s2_53438, v_53439, get(self, NM(58), SITE(76439))}), l_53453}; call(t113495, t113494, t113496, uint32_t(4)); }); }); L113492: t113493; });
if (truthy(({ Value t113498; t113498 = ({ const Value t113499 = shut3_53462; if (t113499.none()) goto L113497; lengthOf(t113499, SITE(76440)); }); L113497: t113498; }))) {
(void)({ const Value t113501 = ({ Arr* t113500 = array(2); spread(t113500, get(self, NM(2725), SITE(76441))); spread(t113500, shut3_53462); Value{t113500}; }); set(self, NM(2725), t113501, SITE(76442)); t113501; });
}
Value red_53463 = ({ const Value t113502 = get(self, NM(72), SITE(76443)); ({ const Value t113503[] = {s2_53438, back5_53444, add(R3_53443, Value(120.0)), get(self, NM(123), SITE(76444))}; invoke(t113502, NM(2728), SITE(76445), t113503, uint32_t(4)); }); });
if (truthy(lengthOf(red_53463, SITE(76446)))) {
(void)({ const Value t113505 = ({ Arr* t113504 = array(2); spread(t113504, get(self, NM(2725), SITE(76447))); spread(t113504, red_53463); Value{t113504}; }); set(self, NM(2725), t113505, SITE(76448)); t113505; });
}
}
bool pass2_53455 = false;
for (Walk t113506(l_53453); t113506.next();) { Value o_53464 = t113506.now();
if (((((less(get(o_53464, NM(114), SITE(76449)), Value(0.0), 1) && !truthy(get(o_53464, NM(523), SITE(76450)))) && ({ Value t113507 = get(o_53464, NM(77), SITE(76451)); less(t113507, Value((num(s2_53438) - 8.0)), 1); })) && less(v_53439, add(get(o_53464, NM(167), SITE(76452)), Value(0.5)), 1)) && (({ double t113508 = (num(get(o_53464, NM(77), SITE(76453))) - num(s2_53438)); (t113508 / (num(v_53439) - num(get(o_53464, NM(167), SITE(76454))))); }) < 9.0))) {
(void)(pass2_53455 = true);
}
}
Value cross5_53456 = ({ const Value t113511 = ({ const Value t113509 = w_53447; ({ const Value t113510[] = {s2_53438}; invoke(t113509, NM(116), SITE(76455), t113510, uint32_t(1)); }); }); set(self, NM(467), t113511, SITE(76456)); t113511; }); Value N1_53457 = ({ const Value t113513 = ({ const Value t113512[] = {cross5_53456, Value(1.0)}; call(G.lanesOf_239, undefined, t113512, uint32_t(2)); }); set(self, NM(1390), t113513, SITE(76457)); t113513; }); bool multi_53458 = (Jmin(num(N1_53457), num(get(({ const Value t113514 = W8_53448; ({ const Value t113515[] = {add(add(s2_53438, Value(60.0)), Value((Jmax(0.0, num(v_53439)) * 4.0)))}; invoke(t113514, NM(53), SITE(76458), t113515, uint32_t(1)); }); }), NM(115), SITE(76459)))) > 1.0); Value near13_53459 = ({ const bool t113516 = (!truthy(get(get(self, NM(549), SITE(76460)), NM(101), SITE(76461))) && ((less(get(self, NM(922), SITE(76462)), Value(0.05), 1) && less(N1_53457, Value(2.0), 0)) || (pass2_53455 && less(N1_53457, Value(2.0), 0)))); t113516 ? Value(t113516) : get(get(self, NM(1192), SITE(76463)), NM(2712), SITE(76464)); });
(void)({ moto2_53441; undefined; });
if (less(flow2_53442, Value(0.0), 1)) {
{
double lone2_53465 = ((((less(({ const Value t113517 = get(st4_53445, NM(60), SITE(76465)); !t113517.none() ? t113517 : Value(1.0); }), Value(1.0), 1) && less(v_53439, Value(3.0), 1)) && !truthy(get(st4_53445, NM(852), SITE(76466)))) && !truthy(({ const Value t113518 = l_53453; ({ const Value t113519[] = {Value(function(w8015, "", 1, {s2_53438}, 2))}; invoke(t113518, NM(55), SITE(76467), t113519, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t113522 = ({ const Value t113520 = self; invoke(t113520, NM(1267), SITE(76468), nullptr, uint32_t(0)); }); less(t113522, Value(((({ double t113521 = (num(flow2_53442) / num(u0_53449)); (t113521 * Jmax(4.0, num(add(u0_53449, v_53439)))); }) * num(dt_53437)) * lone2_53465)), 0); }) && !truthy(near13_53459)) && !truthy(get(get(self, NM(1192), SITE(76469)), NM(2374), SITE(76470))))) {
(void)({ const Value t113523 = self; ({ const Value t113524[] = {add(s2_53438, R3_53443), Value((-1.0)), ({ const Value t113525 = w_53447; ({ const Value t113526[] = {add(s2_53438, R3_53443), Value(0.0)}; invoke(t113525, NM(53), SITE(76471), t113526, uint32_t(2)); }); }), Value(0.0), get(st4_53445, NM(1391), SITE(76472))}; invoke(t113523, NM(232), SITE(76473), t113524, uint32_t(5)); }); });
}
if (({ Value t113528 = ({ const Value t113527 = self; invoke(t113527, NM(1267), SITE(76474), nullptr, uint32_t(0)); }); less(t113528, Value((((num(flow2_53442) / num(u0_53449)) * 45.0) * num(dt_53437))), 0); })) {
{
Value who4_53467 = ({ const Value t113529 = self; ({ const Value t113530[] = {here3_53440}; invoke(t113529, NM(917), SITE(76475), t113530, uint32_t(1)); }); }); Value was_53468 = lengthOf(l_53453, SITE(76476)); bool ahead3_53469 = (less(v_53439, Value(1.0), 1) && less(({ const Value t113531 = self; invoke(t113531, NM(1267), SITE(76477), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at14_53470 = (ahead3_53469 ? add(s2_53438, R3_53443) : Value(((num(s2_53438) - num(back5_53444)) + 20.0))); Value p_53471 = (ahead3_53469 ? ({ const Value t113532 = w_53447; ({ const Value t113533[] = {at14_53470, Value(0.0)}; invoke(t113532, NM(53), SITE(76478), t113533, uint32_t(2)); }); }) : here3_53440);
if ((!ahead3_53469 || !truthy(lengthOf(({ const Value t113534 = w_53447; ({ const Value t113535[] = {Value((num(at14_53470) - 200.0)), add(at14_53470, Value(200.0)), TX(40)}; invoke(t113534, NM(74), SITE(76479), t113535, uint32_t(3)); }); }), SITE(76480))))) {
{
Value o_53472 = ({ const Value t113536 = self; ({ const Value t113537[] = {at14_53470, Value(1.0), p_53471, Value(0.0), get(st4_53445, NM(1391), SITE(76481)), who4_53467}; invoke(t113536, NM(232), SITE(76482), t113537, uint32_t(6)); }); });
if (truthy(o_53472)) {
{
double d_53473 = (num(get(o_53472, NM(167), SITE(76483))) - num(v_53439)); double soft9_53474 = ((d_53473 < 0.0) ? (truthy(get(get(self, NM(1192), SITE(76484)), NM(2711), SITE(76485))) ? 0.0 : (14.0 * (1.0 - std::exp((d_53473 / 14.0))))) : Jmin(45.0, d_53473));
if (truthy(({ const bool t113544 = (!(ahead3_53469 == (d_53473 < 0.0)) || ({ Value t113541 = ({ const Value t113538 = self; invoke(t113538, NM(1267), SITE(76486), nullptr, uint32_t(0)); }); less(t113541, Value(({ double t113540 = ({ double t113539 = ((soft9_53474 / 45.0) * num(u0_53449)); (t113539 / Jmax(3.0, num(get(o_53472, NM(167), SITE(76487))))); }); (t113540 * (less(v_53439, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t113544 ? Value(t113544) : ({ const Value t113542 = get(self, NM(1871), SITE(76488)); ({ const Value t113543[] = {Value(ahead3_53469)}; invoke(t113542, NM(861), SITE(76489), t113543, uint32_t(1)); }); }); }))) {
(void)({ const Value t113545 = was_53468; set(l_53453, NM(54), t113545, SITE(76490)); t113545; });
} else {
if ((d_53473 > 14.0)) {
{
(void)({ const Value t113546 = was_53468; set(l_53453, NM(54), t113546, SITE(76491)); t113546; });
(void)({ const double t113547 = (num(s2_53438) - (40.0 + (d_53473 * 9.0))); set(o_53472, NM(77), Value(t113547), SITE(76492)); t113547; });
(void)({ const double t113548 = (90.0 + (d_53473 * 9.0)); set(o_53472, NM(337), Value(t113548), SITE(76493)); t113548; });
if (truthy(({ const Value t113549 = self; ({ const Value t113550[] = {o_53472}; invoke(t113549, NM(2745), SITE(76494), t113550, uint32_t(1)); }); }))) {
(void)({ const Value t113551 = l_53453; ({ const Value t113552[] = {o_53472}; invoke(t113551, NM(2), SITE(76495), t113552, uint32_t(1)); }); });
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
if (!truthy(calm2_53446)) {
(void)({ const Value t113553 = get(self, NM(1192), SITE(76496)); ({ const Value t113554[] = {dt_53437, s2_53438, v_53439, here3_53440, st4_53445}; invoke(t113553, NM(397), SITE(76497), t113554, uint32_t(5)); }); });
}
{ double i_53475 = (num(lengthOf(l_53453, SITE(76498))) - 1.0);
for (; (i_53475 >= 0.0); (i_53475 = (i_53475 - 1.0))) {
{
Value o_53476 = element(l_53453, i_53475); double d_53477 = (num(get(o_53476, NM(77), SITE(76499))) - num(s2_53438));
if (truthy(get(o_53476, NM(523), SITE(76500)))) {
{
if ((std::fabs(d_53477) > 1100.0)) {
(void)({ const Value t113556 = l_53453; ({ const Value t113557[] = {Value(i_53475), Value(1.0)}; invoke(t113556, NM(318), SITE(76501), t113557, uint32_t(2)); }); });
}
continue;
}
}
if (((d_53477 > ({ Value t113559 = add(R3_53443, Value(60.0)); Jmax(num(t113559), num(({ const Value t113558 = get(o_53476, NM(337), SITE(76502)); truthy(t113558) ? t113558 : Value(0.0); }))); })) || (d_53477 < (-Jmax(num(back5_53444), num(({ const Value t113560 = get(o_53476, NM(337), SITE(76503)); truthy(t113560) ? t113560 : Value(0.0); }))))))) {
{
(void)({ const Value t113561 = l_53453; ({ const Value t113562[] = {Value(i_53475), Value(1.0)}; invoke(t113561, NM(318), SITE(76504), t113562, uint32_t(2)); }); });
(void)({ const Value t113563 = get(self, NM(926), SITE(76505)); ({ const Value t113564[] = {o_53476}; invoke(t113563, NM(2), SITE(76506), t113564, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(926), SITE(76507)), SITE(76508)), Value(12.0), 1)) {
(void)({ const Value t113565 = get(self, NM(926), SITE(76509)); invoke(t113565, NM(242), SITE(76510), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_53446)) {
(void)({ const Value t113566 = get(self, NM(1871), SITE(76511)); ({ const Value t113567[] = {o_53476}; invoke(t113566, NM(635), SITE(76512), t113567, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_53476, NM(1992), SITE(76513))) && (std::fabs(d_53477) < G.MET_783))) {
(void)({ const bool t113568 = true; set(o_53476, NM(1992), Value(t113568), SITE(76514)); t113568; });
}
Value p_53478 = ({ const Value t113569 = W8_53448; ({ const Value t113570[] = {get(o_53476, NM(77), SITE(76515))}; invoke(t113569, NM(53), SITE(76516), t113570, uint32_t(1)); }); }); Value q2_53479 = ({ const Value t113571 = w_53447; ({ const Value t113572[] = {get(o_53476, NM(77), SITE(76517))}; invoke(t113571, NM(116), SITE(76518), t113572, uint32_t(1)); }); }); double dm_53480 = ({ Value t113573 = get(get(o_53476, NM(551), SITE(76519)), NM(235), SITE(76520)); (num(t113573) - num(get(q2_53479, NM(235), SITE(76521)))); }); Value N8_53481 = ({ const Value t113574[] = {q2_53479, get(o_53476, NM(114), SITE(76522))}; call(G.lanesOf_239, undefined, t113574, uint32_t(2)); }); bool m3_53482 = less(N8_53481, Value(1.0), 1);
if (truthy(({ const double t113575 = dm_53480; !truthy(t113575) ? Value(t113575) : Value(less(get(o_53476, NM(114), SITE(76523)), Value(0.0), 0)); }))) {
{
(void)({ const Value t113576 = o_53476; const Value t113578 = get(t113576, NM(53), SITE(76524)); const Value t113579 = add(t113578, Value(dm_53480)); set(t113576, NM(53), t113579, SITE(76525)); t113579; });
if (truthy(({ const Value t113581 = ({ const Value t113580 = get(o_53476, NM(519), SITE(76526)); !truthy(t113580) ? t113580 : Value(!truthy(get(o_53476, NM(2733), SITE(76527)))); }); !truthy(t113581) ? t113581 : Value(less(get(o_53476, NM(53), SITE(76528)), Value((-1.0)), 1)); }))) {
(void)({ const double t113582 = Jmax((-1.0), (num(get(o_53476, NM(53), SITE(76529))) - dm_53480)); set(o_53476, NM(53), Value(t113582), SITE(76530)); t113582; });
}
if (({ Value t113583 = get(o_53476, NM(504), SITE(76531)); !equal(t113583, ({ 0.0; undefined; })); })) {
(void)({ const Value t113584 = o_53476; const Value t113586 = get(t113584, NM(504), SITE(76532)); const Value t113587 = add(t113586, Value(dm_53480)); set(t113584, NM(504), t113587, SITE(76533)); t113587; });
}
}
}
(void)({ const Value t113588 = q2_53479; set(o_53476, NM(551), t113588, SITE(76534)); t113588; });
(void)({ const Value t113589 = o_53476; const Value t113591 = get(t113589, NM(1134), SITE(76535)); const Value t113592 = add(t113591, dt_53437); set(t113589, NM(1134), t113592, SITE(76536)); t113592; });
(void)({ const Value t113593 = o_53476; const Value t113595 = get(t113593, NM(2298), SITE(76537)); const Value t113596 = add(t113595, dt_53437); set(t113593, NM(2298), t113596, SITE(76538)); t113596; });
if ((({ const Value t113597 = o_53476; const Value t113599 = get(t113597, NM(2407), SITE(76539)); const double t113600 = (num(t113599) - num(dt_53437)); set(t113597, NM(2407), Value(t113600), SITE(76540)); t113600; }) <= 0.0)) {
{
(void)({ const Value t113601 = o_53476; const Value t113603 = get(t113601, NM(2407), SITE(76541)); const Value t113604 = add(t113603, Value(0.3)); set(t113601, NM(2407), t113604, SITE(76542)); t113604; });
(void)({ const Value t113607 = ({ const Value t113605 = self; ({ const Value t113606[] = {o_53476, p_53478}; invoke(t113605, NM(1394), SITE(76543), t113606, uint32_t(2)); }); }); set(o_53476, NM(2309), t113607, SITE(76544)); t113607; });
if (truthy(({ const Value t113613 = ({ const Value t113612 = ({ const Value t113611 = ({ const Value t113610 = ({ const Value t113609 = ({ const bool t113608 = less(get(o_53476, NM(1134), SITE(76545)), Value(0.2), 0); !t113608 ? Value(t113608) : get(p_53478, NM(468), SITE(76546)); }); !truthy(t113609) ? t113609 : Value(less(get(o_53476, NM(114), SITE(76547)), Value(0.0), 1)); }); !truthy(t113610) ? t113610 : Value(less(get(o_53476, NM(77), SITE(76548)), s2_53438, 0)); }); !truthy(t113611) ? t113611 : Value(!truthy(get(o_53476, NM(1192), SITE(76549)))); }); !truthy(t113612) ? t113612 : Value(!truthy(get(o_53476, NM(575), SITE(76550)))); }); !truthy(t113613) ? t113613 : Value(!truthy(get(o_53476, NM(2695), SITE(76551)))); }))) {
(void)({ const double t113615 = ({ Value t113614 = get(o_53476, NM(167), SITE(76552)); Jmin(num(t113614), num(get(o_53476, NM(2309), SITE(76553)))); }); set(o_53476, NM(167), Value(t113615), SITE(76554)); t113615; });
}
(void)({ const double t113616 = G.FAR2_822; set(o_53476, NM(2721), Value(t113616), SITE(76555)); t113616; });
Value b_53513 = get(o_53476, NM(597), SITE(76556)); double far7_53514 = (({ double t113619 = ({ double t113618 = ({ Value t113617 = get(o_53476, NM(167), SITE(76557)); (num(t113617) * num(get(o_53476, NM(167), SITE(76558)))); }); (t113618 / (2.0 * num(b_53513))); }); (t113619 + (num(get(o_53476, NM(167), SITE(76559))) * 2.0)); }) + 40.0); double n3_53515 = Jmin(90.0, std::ceil((far7_53514 / G.STEP_767)));
Value best2_53516 = add(get(o_53476, NM(167), SITE(76560)), Value(9.0));
{ double k_53517 = 1.0;
for (; (k_53517 <= n3_53515); (k_53517 = (k_53517 + 1.0))) {
{
Value q3_53518 = ({ const Value t113621 = W8_53448; ({ const Value t113622[] = {Value(({ Value t113625 = add(({ Value t113624 = get(p_53478, NM(135), SITE(76561)); add(t113624, Value(({ double t113623 = k_53517; (t113623 * num(get(o_53476, NM(114), SITE(76562)))); }))); }), Value(0.5)); (num(t113625) * G.STEP_767); }))}; invoke(t113621, NM(53), SITE(76563), t113622, uint32_t(1)); }); }); Value x_53519 = ({ const Value t113626 = self; ({ const Value t113627[] = {o_53476, q3_53518}; invoke(t113626, NM(1394), SITE(76564), t113627, uint32_t(2)); }); });
if (less(x_53519, Value((num(get(o_53476, NM(2309), SITE(76565))) - 0.2)), 0)) {
{
double dist_53520 = Jmax(0.0, (({ double t113633 = ({ double t113628 = (k_53517 - 0.5); (t113628 * G.STEP_767); }); (t113633 - ({ double t113632 = ({ Value t113629 = get(o_53476, NM(77), SITE(76566)); (num(t113629) * num(get(o_53476, NM(114), SITE(76567)))); }); (t113632 - ({ double t113631 = ({ Value t113630 = add(get(p_53478, NM(135), SITE(76568)), Value(0.5)); (num(t113630) * G.STEP_767); }); (t113631 * num(get(o_53476, NM(114), SITE(76569)))); })); })); }) - 14.0)); double va_53521 = std::sqrt(({ double t113634 = (num(x_53519) * num(x_53519)); (t113634 + ((2.0 * num(b_53513)) * dist_53520)); }));
if (less(Value(va_53521), best2_53516, 0)) {
{
(void)(best2_53516 = Value(va_53521));
(void)({ const Value t113635 = x_53519; set(o_53476, NM(2721), t113635, SITE(76570)); t113635; });
(void)({ const Value t113637 = ({ Value t113636 = get(o_53476, NM(77), SITE(76571)); add(t113636, Value((num(get(o_53476, NM(114), SITE(76572))) * dist_53520))); }); set(o_53476, NM(2722), t113637, SITE(76573)); t113637; });
}
}
}
}
}
} }
{
Value E2_53522 = N8_53481;
if (m3_53482) {
for (Walk t113638(listed({Value(60.0), Value((150.0 + (num(get(o_53476, NM(167), SITE(76574))) * 2.0))), Value((170.0 + (num(get(o_53476, NM(167), SITE(76575))) * 7.0)))})); t113638.next();) { Value a3_53523 = t113638.now();
{
Value c2_53524 = ({ const Value t113639 = W8_53448; ({ const Value t113640[] = {({ Value t113641 = get(o_53476, NM(77), SITE(76576)); add(t113641, Value((num(get(o_53476, NM(114), SITE(76577))) * num(a3_53523)))); })}; invoke(t113639, NM(53), SITE(76578), t113640, uint32_t(1)); }); });
(void)(E2_53522 = Value(({ Value t113642 = E2_53522; Jmin(num(t113642), num((less(get(o_53476, NM(114), SITE(76581)), Value(0.0), 1) ? get(c2_53524, NM(115), SITE(76579)) : get(c2_53524, NM(1851), SITE(76580))))); })));
}
}
}
(void)({ const double t113643 = (num(E2_53522) - 1.0); set(o_53476, NM(1269), Value(t113643), SITE(76582)); t113643; });
(void)({ const bool t113644 = less(E2_53522, N8_53481, 0); set(o_53476, NM(503), Value(t113644), SITE(76583)); t113644; });
}
}
}
if (equal(get(o_53476, NM(135), SITE(76584)), TX(1969))) {
(void)({ const double t113648 = ({ Value t113647 = get(o_53476, NM(167), SITE(76585)); Jmin(num(t113647), num(({ const Value t113645[] = {Value((8.5 - ({ double t113646 = (45.0 * num(get(p_53478, NM(391), SITE(76586)))); (t113646 * num(get(o_53476, NM(114), SITE(76587)))); }))), Value(2.6), get(o_53476, NM(13), SITE(76588))}; call(G.clamp4_220, undefined, t113645, uint32_t(3)); }))); }); set(o_53476, NM(167), Value(t113648), SITE(76589)); t113648; });
}
Value want2_53483 = get(o_53476, NM(2309), SITE(76590));
Value A3_53484 = ({ const Value t113649 = self; ({ const Value t113650[] = {o_53476, get(o_53476, NM(53), SITE(76591)), G.F1_826}; invoke(t113649, NM(91), SITE(76592), t113650, uint32_t(3)); }); });
Value lead_53485 = get(A3_53484, NM(359), SITE(76593)); Value lv_53486 = get(A3_53484, NM(2791), SITE(76594)); Value whoLead_53487 = get(A3_53484, NM(907), SITE(76595));
if ((std::fabs(({ Value t113651 = get(o_53476, NM(504), SITE(76596)); (num(t113651) - num(get(o_53476, NM(53), SITE(76597)))); })) > 0.3)) {
{
Value B12_53525 = ({ const Value t113652 = self; ({ const Value t113653[] = {o_53476, get(o_53476, NM(504), SITE(76598)), G.F2_827}; invoke(t113652, NM(91), SITE(76599), t113653, uint32_t(3)); }); });
if ((({ Value t113654 = get(B12_53525, NM(359), SITE(76600)); less(t113654, lead_53485, 0); }) && !((((m3_53482 && ({ Value t113655 = get(o_53476, NM(504), SITE(76601)); less(t113655, Value((num(get(o_53476, NM(53), SITE(76602))) - 0.45)), 0); })) && less(get(A3_53484, NM(533), SITE(76603)), Value(70.0), 0)) && ({ Value t113656 = get(A3_53484, NM(2790), SITE(76604)); less(t113656, add(get(o_53476, NM(167), SITE(76605)), Value(1.0)), 1); })) && ({ Value t113658 = get(B12_53525, NM(359), SITE(76606)); less(t113658, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t113657 = get(o_53476, NM(167), SITE(76607)); (num(t113657) - num(get(B12_53525, NM(2791), SITE(76608)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_53485 = get(B12_53525, NM(359), SITE(76609)));
(void)(lv_53486 = get(B12_53525, NM(2791), SITE(76610)));
(void)(whoLead_53487 = get(B12_53525, NM(907), SITE(76611)));
}
}
}
}
if (truthy(get(o_53476, NM(503), SITE(76612)))) {
{
Value B12_53526 = ({ const Value t113659 = self; ({ const Value t113660[] = {o_53476, ({ const Value t113661 = self; ({ const Value t113662[] = {o_53476, Value((({ Value t113664 = get(o_53476, NM(519), SITE(76615)); less(t113664, get(o_53476, NM(1269), SITE(76616)), 1); }) ? (num(get(o_53476, NM(519), SITE(76613))) - 1.0) : ({ double t113663 = (num(N8_53481) - 1.0); Jmin(t113663, num(add(get(o_53476, NM(519), SITE(76614)), Value(1.0)))); }))), q2_53479}; invoke(t113661, NM(447), SITE(76617), t113662, uint32_t(3)); }); }), G.F2_827}; invoke(t113659, NM(91), SITE(76618), t113660, uint32_t(3)); }); });
if (({ Value t113665 = get(B12_53526, NM(359), SITE(76619)); less(t113665, lead_53485, 0); })) {
{
(void)(lead_53485 = Value(Jmax(1.0, num(get(B12_53526, NM(359), SITE(76620))))));
(void)(lv_53486 = get(B12_53526, NM(2791), SITE(76621)));
}
}
}
}
bool odd3_53488 = (!truthy(get(st4_53445, NM(852), SITE(76622))) && (less(v_53439, Value((-0.3)), 0) || (less(v_53439, Value(0.4), 0) && inLane2_53454))); double gap3_53489 = (({ double t113666 = (num(s2_53438) - num(get(o_53476, NM(77), SITE(76623)))); (t113666 - (num(get(o_53476, NM(58), SITE(76624))) / 2.0)); }) - me_53452);
if ((((odd3_53488 && less(get(o_53476, NM(114), SITE(76625)), Value(0.0), 1)) && (gap3_53489 > ((-num(get(o_53476, NM(58), SITE(76626)))) - 6.0))) && (gap3_53489 < (95.0 - (Jmin(0.0, num(v_53439)) * 4.0))))) {
(void)(want2_53483 = Value(Jmin(num(want2_53483), (7.0 + (Jmax(0.0, (gap3_53489 + (Jmin(0.0, num(v_53439)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_53450 && !truthy(get(here3_53440, NM(99), SITE(76627)))) && less(get(o_53476, NM(114), SITE(76628)), Value(0.0), 1)) && (gap3_53489 > (-num(get(o_53476, NM(58), SITE(76629)))))) && (gap3_53489 < (m3_53482 ? 80.0 : 130.0))) && !truthy(get(o_53476, NM(575), SITE(76630)))) && !truthy(({ const bool t113668 = m3_53482; !t113668 ? Value(t113668) : ({ const Value t113667 = get(o_53476, NM(519), SITE(76631)); truthy(t113667) ? t113667 : Value(less(get(o_53476, NM(53), SITE(76632)), Value(0.3), 1)); }); })))) {
(void)(want2_53483 = Value((num(want2_53483) * 0.8)));
}
}
if ((((((idler_53450 && !truthy(calm2_53446)) && ((gap3_53489 * num(get(o_53476, NM(114), SITE(76633)))) > 0.0)) && ({ Value t113669 = get(o_53476, NM(2691), SITE(76634)); equal(t113669, ({ 0.0; undefined; })); })) && !truthy(get(o_53476, NM(575), SITE(76635)))) && less(Value(std::fabs(d_53477)), ({ const Value t113671 = o_53476; Value t113670 = get(t113671, NM(2798), SITE(76636)); if (!truthy(t113670)) { t113670 = Value(({ double t113674 = Jmax(9.0, ({ Value t113673 = get(o_53476, NM(167), SITE(76638)); (num(t113673) * (0.45 + (1.5 * num(({ const Value t113672 = self; invoke(t113672, NM(1267), SITE(76639), nullptr, uint32_t(0)); }))))); })); (t113674 + (num(get(o_53476, NM(58), SITE(76640))) / 2.0)); })); set(t113671, NM(2798), t113670, SITE(76637)); } t113670; }), 0))) {
(void)({ const Value t113675 = get(self, NM(1331), SITE(76641)); ({ const Value t113676[] = {o_53476, Value(odd3_53488), Value(less(v_53439, Value((-0.3)), 0)), get(here3_53440, NM(99), SITE(76642))}; invoke(t113675, NM(2691), SITE(76643), t113676, uint32_t(4)); }); });
}
if (((((((odd3_53488 && less(get(o_53476, NM(114), SITE(76644)), Value(0.0), 1)) && less(get(o_53476, NM(167), SITE(76645)), Value(0.6), 0)) && (gap3_53489 > (-1.0))) && (gap3_53489 < 12.0)) && ({ Value t113677 = get(o_53476, NM(2691), SITE(76646)); !equal(t113677, ({ 0.0; undefined; })); })) && (({ const double t113682 = (num(({ const Value t113681 = get(o_53476, NM(854), SITE(76647)); !t113681.none() ? t113681 : Value((truthy(({ const Value t113680 = get(self, NM(2689), SITE(76650)); truthy(t113680) ? t113680 : get(self, NM(2127), SITE(76651)); })) ? (3.0 + (8.0 * num(({ const Value t113678 = self; invoke(t113678, NM(1267), SITE(76648), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t113679 = self; invoke(t113679, NM(1267), SITE(76649), nullptr, uint32_t(0)); })))))); })) - num(dt_53437)); set(o_53476, NM(854), Value(t113682), SITE(76652)); t113682; }) < 0.0))) {
{
(void)({ const Value t113683 = ({ 0.0; undefined; }); set(o_53476, NM(854), t113683, SITE(76653)); t113683; });
(void)({ const Value t113684 = ({ 0.0; undefined; }); set(o_53476, NM(2691), t113684, SITE(76654)); t113684; });
}
}
if ((((((((equal(whoLead_53487, self) && inLane2_53454) && less(get(self, NM(922), SITE(76655)), Value(0.7), 1)) && less(v_53439, Value(20.0), 1)) && ({ Value t113685 = want2_53483; less(t113685, add(v_53439, Value(3.0)), 1); })) && less(lead_53485, Value(45.0), 0)) && !truthy(get(o_53476, NM(575), SITE(76656)))) && !truthy(get(o_53476, NM(590), SITE(76657))))) {
{
(void)({ const Value t113687 = add(({ const Value t113686 = get(o_53476, NM(1441), SITE(76658)); truthy(t113686) ? t113686 : Value(0.0); }), dt_53437); set(o_53476, NM(1441), t113687, SITE(76659)); t113687; });
if ((less(get(o_53476, NM(1441), SITE(76660)), Value(5.0), 1) && !less(get(o_53476, NM(1958), SITE(76661)), Value(1.0), 1))) {
{
(void)({ const Value t113689 = add(({ const Value t113688 = get(o_53476, NM(1958), SITE(76662)); truthy(t113688) ? t113688 : Value(0.0); }), Value(1.0)); set(o_53476, NM(1958), t113689, SITE(76663)); t113689; });
(void)({ const double t113690 = (-22.0); set(o_53476, NM(1441), Value(t113690), SITE(76664)); t113690; });
(void)({ const double t113691 = 0.42; set(o_53476, NM(204), Value(t113691), SITE(76665)); t113691; });
}
}
}
} else {
if (less(get(o_53476, NM(1441), SITE(76666)), Value(0.0), 1)) {
(void)({ const double t113692 = 0.0; set(o_53476, NM(1441), Value(t113692), SITE(76667)); t113692; });
}
}
if (truthy(get(o_53476, NM(770), SITE(76668)))) {
{
if (((less(get(o_53476, NM(2799), SITE(76669)), Value(0.1), 1) && ({ Value t113694 = get(o_53476, NM(77), SITE(76670)); less(t113694, add(({ Value t113693 = add(s2_53438, Value(me_53452)); add(t113693, Value((num(get(o_53476, NM(58), SITE(76671))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(549), SITE(76672)), NM(2756), SITE(76673))))) {
{
(void)({ const double t113695 = 0.56; set(o_53476, NM(1988), Value(t113695), SITE(76674)); t113695; });
(void)({ const double t113696 = 0.2; set(o_53476, NM(2724), Value(t113696), SITE(76675)); t113696; });
(void)({ const bool t113697 = false; set(o_53476, NM(1020), Value(t113697), SITE(76676)); t113697; });
}
} else {
(void)({ const bool t113698 = false; set(o_53476, NM(770), Value(t113698), SITE(76677)); t113698; });
}
}
}
if (less(get(o_53476, NM(2799), SITE(76678)), Value(0.0), 1)) {
{
(void)({ const Value t113699 = o_53476; const Value t113701 = get(t113699, NM(2799), SITE(76679)); const double t113702 = (num(t113701) - num(dt_53437)); set(t113699, NM(2799), Value(t113702), SITE(76680)); t113702; });
if (({ Value t113703 = get(o_53476, NM(77), SITE(76681)); less(t113703, add(s2_53438, Value(14.0)), 0); })) {
{
Value L3_53527 = get(({ const Value t113704 = get(self, NM(80), SITE(76682)); ({ const Value t113705[] = {get(o_53476, NM(77), SITE(76683))}; invoke(t113704, NM(53), SITE(76684), t113705, uint32_t(1)); }); }), NM(468), SITE(76685));
(void)(want2_53483 = Value(({ Value t113709 = want2_53483; Jmax(num(t113709), ({ Value t113707 = get(o_53476, NM(593), SITE(76686)); Value t113708 = add(v_53439, Value(4.5)); Jmin(Jmin(num(t113707), num(t113708)), (truthy(L3_53527) ? ({ double t113706 = (num(L3_53527) / 3.6); (t113706 * num(element(get(get(self, NM(828), SITE(76687)), NM(479), SITE(76688)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if (less(get(o_53476, NM(548), SITE(76689)), Value(0.0), 1)) {
(void)({ const Value t113710 = o_53476; const Value t113712 = get(t113710, NM(548), SITE(76690)); const double t113713 = (num(t113712) - num(dt_53437)); set(t113710, NM(548), Value(t113713), SITE(76691)); t113713; });
}
if (less(get(o_53476, NM(2696), SITE(76692)), Value(0.0), 1)) {
{
(void)({ const Value t113714 = o_53476; const Value t113716 = get(t113714, NM(2696), SITE(76693)); const double t113717 = (num(t113716) - num(dt_53437)); set(t113714, NM(2696), Value(t113717), SITE(76694)); t113717; });
if ((!m3_53482 || equal(get(o_53476, NM(519), SITE(76695)), Value(0.0)))) {
(void)(want2_53483 = Value((num(want2_53483) * 0.88)));
}
}
}
if (less(get(o_53476, NM(2228), SITE(76696)), Value(0.0), 1)) {
(void)({ const Value t113718 = o_53476; const Value t113720 = get(t113718, NM(2228), SITE(76697)); const double t113721 = (num(t113720) - num(dt_53437)); set(t113718, NM(2228), Value(t113721), SITE(76698)); t113721; });
}
if (({ Value t113722 = get(o_53476, NM(2732), SITE(76699)); !equal(t113722, ({ 0.0; undefined; })); })) {
(void)(want2_53483 = get(o_53476, NM(2732), SITE(76700)));
} else {
if (truthy(get(o_53476, NM(2), SITE(76701)))) {
(void)(want2_53483 = Value(Jmax(1.0, ({ Value t113725 = (truthy(get(p_53478, NM(468), SITE(76708))) ? Value(({ Value t113724 = want2_53483; Jmax(num(t113724), ({ double t113723 = (num(get(p_53478, NM(468), SITE(76702))) / 3.6); (t113723 * num(element((truthy(get(o_53476, NM(590), SITE(76707))) ? get(get(self, NM(828), SITE(76703)), NM(590), SITE(76704)) : get(get(self, NM(828), SITE(76705)), NM(479), SITE(76706))), 2.0))); })); })) : add(want2_53483, Value(6.0))); Value t113726 = get(o_53476, NM(593), SITE(76709)); Jmin(Jmin(num(t113725), num(t113726)), num(add(v_53439, get(o_53476, NM(2), SITE(76710))))); }))));
}
}
{
Value c2_53528 = get(get(self, NM(1192), SITE(76711)), NM(2710), SITE(76712)); Value i2_53529 = (truthy(c2_53528) ? ({ const Value t113727 = get(c2_53528, NM(183), SITE(76713)); ({ const Value t113728[] = {o_53476}; invoke(t113727, NM(357), SITE(76714), t113728, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_53529, Value(0.0), 1)) {
{
Value q3_53530 = ({ Value t113729 = get(c2_53528, NM(183), SITE(76715)); element(t113729, (num(i2_53529) - 1.0)); }); double g_53531 = ({ double t113733 = ({ double t113731 = ({ Value t113730 = get(q3_53530, NM(77), SITE(76716)); (num(t113730) - num(get(o_53476, NM(77), SITE(76717)))); }); (t113731 * num(get(o_53476, NM(114), SITE(76718)))); }); (t113733 - (num(({ Value t113732 = get(q3_53530, NM(58), SITE(76719)); add(t113732, get(o_53476, NM(58), SITE(76720))); })) / 2.0)); });
(void)(want2_53483 = Value(({ Value t113734 = want2_53483; Jmin(num(t113734), Jmax(0.0, num(add(get(q3_53530, NM(167), SITE(76721)), Value(((g_53531 - 9.0) * 0.5)))))); })));
}
}
}
double full_53490 = ({ Value t113738 = ({ const Value t113735[] = {o_53476}; call(G.drive_766, undefined, t113735, uint32_t(1)); }); (num(t113738) - ({ double t113737 = ({ double t113736 = G.G4_821; (t113736 * num(get(p_53478, NM(391), SITE(76722)))); }); (t113737 * num(get(o_53476, NM(114), SITE(76723)))); })); }); Value soft9_53491 = (truthy(get(o_53476, NM(2717), SITE(76725))) ? Value(0.95) : get(o_53476, NM(596), SITE(76724)));
Value a2_53492 = Value((({ Value t113745 = get(o_53476, NM(167), SITE(76731)); less(t113745, want2_53483, 0); }) ? ({ double t113742 = ({ Value t113741 = ({ const Value t113739 = get(o_53476, NM(2717), SITE(76726)); truthy(t113739) ? t113739 : get(o_53476, NM(595), SITE(76727)); }); (num(t113741) * (1.0 - Jpow(({ Value t113740 = get(o_53476, NM(167), SITE(76728)); (num(t113740) / Jmax(2.0, num(want2_53483))); }), 4.0))); }); Jmin(t113742, ((full_53490 > 0.0) ? (num(soft9_53491) * full_53490) : full_53490)); }) : (-({ double t113744 = (num(get(o_53476, NM(597), SITE(76729))) * 1.6); Jmin(t113744, (({ Value t113743 = get(o_53476, NM(167), SITE(76730)); (num(t113743) - num(want2_53483)); }) * 0.9)); }))));
if ((({ Value t113746 = get(o_53476, NM(167), SITE(76732)); less(t113746, want2_53483, 3); }) && less(Value(full_53490), a2_53492, 0))) {
(void)(a2_53492 = Value(full_53490));
}
if (({ Value t113747 = get(o_53476, NM(2721), SITE(76733)); less(t113747, Value(G.FAR2_822), 0); })) {
{
double x_53532 = ({ double t113749 = ({ Value t113748 = get(o_53476, NM(2722), SITE(76734)); (num(t113748) - num(get(o_53476, NM(77), SITE(76735)))); }); (t113749 * num(get(o_53476, NM(114), SITE(76736)))); }); double va_53533 = std::sqrt(({ double t113751 = ({ Value t113750 = get(o_53476, NM(2721), SITE(76737)); (num(t113750) * num(get(o_53476, NM(2721), SITE(76738)))); }); (t113751 + ((2.0 * num(get(o_53476, NM(597), SITE(76739)))) * Jmax(0.0, x_53532))); }));
if (less(Value(va_53533), add(want2_53483, Value(4.0)), 0)) {
(void)(a2_53492 = Value(({ Value t113754 = a2_53492; Jmin(num(t113754), num(({ const Value t113752[] = {Value(({ double t113753 = ((x_53532 > 0.0) ? (-num(get(o_53476, NM(597), SITE(76740)))) : 0.0); (t113753 + ((va_53533 - num(get(o_53476, NM(167), SITE(76741)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_220, undefined, t113752, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t113755 = false; set(o_53476, NM(1444), Value(t113755), SITE(76742)); t113755; });
double bar3_53493 = 99.0;
for (Walk t113756(get(self, NM(2725), SITE(76743))); t113756.next();) { Value h4_53534 = t113756.now();
if (truthy(({ const Value t113761 = (less(get(o_53476, NM(114), SITE(76746)), Value(0.0), 1) ? get(h4_53534, NM(105), SITE(76744)) : get(h4_53534, NM(1591), SITE(76745))); !truthy(t113761) ? t113761 : Value(!truthy(({ Value t113758; t113758 = ({ const Value t113759 = get(h4_53534, NM(470), SITE(76747)); if (t113759.none()) goto L113757; ({ const Value t113760[] = {o_53476}; invoke(t113759, NM(57), SITE(76748), t113760, uint32_t(1)); }); }); L113757: t113758; }))); }))) {
{
double x_53535 = ({ double t113765 = ({ double t113764 = ({ double t113763 = ({ Value t113762 = get(h4_53534, NM(77), SITE(76749)); (num(t113762) - num(get(o_53476, NM(77), SITE(76750)))); }); (t113763 * num(get(o_53476, NM(114), SITE(76751)))); }); (t113764 - num(get(h4_53534, NM(345), SITE(76752)))); }); (t113765 - (num(get(o_53476, NM(58), SITE(76753))) / 2.0)); });
if (((x_53535 > 1.0) && (x_53535 < 250.0))) {
{
(void)(bar3_53493 = Jmin(bar3_53493, x_53535));
double b_53536 = 1.5; double va_53537 = std::sqrt(((2.0 * b_53536) * Jmax(0.0, (x_53535 - 8.0))));
(void)({ const bool t113766 = true; set(o_53476, NM(1444), Value(t113766), SITE(76754)); t113766; });
if (less(Value(va_53537), add(get(o_53476, NM(167), SITE(76755)), Value(5.0)), 0)) {
(void)(a2_53492 = Value(({ Value t113769 = a2_53492; Jmin(num(t113769), num(({ const Value t113767[] = {Value(({ double t113768 = ((x_53535 > 8.0) ? ((-b_53536) * (less(get(o_53476, NM(167), SITE(76756)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t113768 + ((va_53537 - num(get(o_53476, NM(167), SITE(76757)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_220, undefined, t113767, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t113770 = get(o_53476, NM(341), SITE(76758)); less(t113770, get(self, NM(123), SITE(76759)), 1); })) {
(void)(a2_53492 = Value(({ Value t113773 = a2_53492; Jmin(num(t113773), (less(get(o_53476, NM(167), SITE(76763)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t113772 = ({ Value t113771 = get(o_53476, NM(167), SITE(76760)); (num(t113771) * num(get(o_53476, NM(167), SITE(76761)))); }); (t113772 / (2.0 * Jmax(0.4, (((std::fabs(d_53477) - me_53452) - (num(get(o_53476, NM(58), SITE(76762))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_53476, NM(1914), SITE(76764)), Value(0.0), 1)) {
{
(void)({ const Value t113774 = o_53476; const Value t113776 = get(t113774, NM(1914), SITE(76765)); const double t113777 = (num(t113776) - num(dt_53437)); set(t113774, NM(1914), Value(t113777), SITE(76766)); t113777; });
(void)(a2_53492 = Value(({ Value t113779 = a2_53492; Jmin(num(t113779), (truthy(({ const Value t113778 = get(o_53476, NM(519), SITE(76767)); !truthy(t113778) ? t113778 : get(o_53476, NM(2733), SITE(76768)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t113780 = get(o_53476, NM(2464), SITE(76769)); !equal(t113780, ({ 0.0; undefined; })); })) {
(void)(a2_53492 = ({ const Value t113781[] = {get(o_53476, NM(2464), SITE(76770)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_53490)))}; call(G.clamp4_220, undefined, t113781, uint32_t(3)); }));
}
double safe2_53494 = ({ double t113789 = (3.0 + (({ Value t113782 = get(o_53476, NM(167), SITE(76771)); (num(t113782) * num(get(o_53476, NM(303), SITE(76772)))); }) * 0.75)); (t113789 + (({ Value t113788 = get(o_53476, NM(167), SITE(76778)); less(t113788, lv_53486, 1); }) ? ({ double t113785 = ({ Value t113784 = get(o_53476, NM(167), SITE(76773)); (num(t113784) * ({ Value t113783 = get(o_53476, NM(167), SITE(76774)); (num(t113783) - num(lv_53486)); })); }); (t113785 / (truthy(get(o_53476, NM(2717), SITE(76775))) ? 9.0 : 6.0)); }) : (({ Value t113787 = get(o_53476, NM(167), SITE(76776)); (num(t113787) * ({ Value t113786 = get(o_53476, NM(167), SITE(76777)); (num(t113786) - num(lv_53486)); })); }) / 7.0))); });
if ((less(lead_53485, Value((safe2_53494 * 2.2)), 0) && (safe2_53494 > 0.0))) {
(void)(a2_53492 = Value(({ Value t113790 = a2_53492; (num(t113790) - (2.2 * Jpow((safe2_53494 / Jmax(1.5, num(lead_53485))), 2.0))); })));
}
if (((((((((((((less(get(o_53476, NM(114), SITE(76779)), Value(0.0), 1) && !truthy(get(o_53476, NM(1444), SITE(76780)))) && inLane2_53454) && less(s2_53438, get(o_53476, NM(77), SITE(76781)), 0)) && !odd3_53488) && (std::fabs(({ Value t113791 = get(self, NM(922), SITE(76782)); (num(t113791) - num(get(o_53476, NM(53), SITE(76783)))); })) < 0.5)) && less(v_53439, add(get(o_53476, NM(167), SITE(76784)), Value(0.2)), 1)) && ((num(v_53439) - num(get(o_53476, NM(167), SITE(76785)))) < 12.0)) && !truthy(get(o_53476, NM(2716), SITE(76786)))) && less(lead_53485, Value((safe2_53494 * 0.9)), 1)) && ({ Value t113792 = get(o_53476, NM(2721), SITE(76787)); less(t113792, Value(G.FAR2_822), 3); })) && ({ Value t113793 = get(o_53476, NM(167), SITE(76788)); less(t113793, add(get(o_53476, NM(2309), SITE(76789)), Value(3.0)), 0); })) && (!truthy(get(p_53478, NM(468), SITE(76790))) || ({ Value t113796 = get(o_53476, NM(167), SITE(76791)); less(t113796, Value(({ double t113795 = (num(get(p_53478, NM(468), SITE(76792))) / 3.6); (t113795 * num(({ Value t113794 = get(get(self, NM(828), SITE(76793)), NM(479), SITE(76794)); element(t113794, (truthy(get(o_53476, NM(590), SITE(76795))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_53538 = ({ double t113798 = Jpow((num(v_53439) - num(get(o_53476, NM(167), SITE(76796)))), 2.0); (t113798 / (2.0 * Jmax(0.6, (({ double t113797 = ((-gap3_53489) - num(get(o_53476, NM(58), SITE(76797)))); (t113797 - num(get(self, NM(58), SITE(76798)))); }) - 1.0)))); });
if ((b_53538 > 0.8)) {
(void)(a2_53492 = Value(Jmax(num(a2_53492), Jmin(5.0, (b_53538 * 1.3)))));
}
}
}
if (truthy(get(o_53476, NM(926), SITE(76799)))) {
(void)(a2_53492 = Value(Jmin(num(a2_53492), (-3.0))));
}
(void)(a2_53492 = ({ const Value t113799[] = {a2_53492, Value((truthy(({ const Value t113803 = get(o_53476, NM(503), SITE(76803)); !truthy(t113803) ? t113803 : Value(less(lead_53485, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_53476, NM(590), SITE(76800))) && ({ Value t113800 = get(o_53476, NM(167), SITE(76801)); less(t113800, lv_53486, 1); })) && ({ Value t113802 = lead_53485; less(t113802, Value((4.0 + (Jpow(({ Value t113801 = get(o_53476, NM(167), SITE(76802)); (num(t113801) - num(lv_53486)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_220, undefined, t113799, uint32_t(3)); }));
{
bool free4_53539 = (((((((less(get(o_53476, NM(167), SITE(76804)), Value(1.6), 0) && less(want2_53483, Value(1.0), 1)) && !truthy(get(o_53476, NM(1444), SITE(76805)))) && !({ Value t113804 = get(o_53476, NM(341), SITE(76806)); less(t113804, get(self, NM(123), SITE(76807)), 1); })) && less(get(A3_53484, NM(359), SITE(76808)), Value(3.5), 1)) && !truthy(get(o_53476, NM(926), SITE(76809)))) && ({ Value t113805 = get(o_53476, NM(2464), SITE(76810)); equal(t113805, ({ 0.0; undefined; })); })) && !(less(get(o_53476, NM(2721), SITE(76811)), Value(1.0), 0) && (({ double t113807 = ({ Value t113806 = get(o_53476, NM(2722), SITE(76812)); (num(t113806) - num(get(o_53476, NM(77), SITE(76813)))); }); (t113807 * num(get(o_53476, NM(114), SITE(76814)))); }) < 12.0)));
if ((free4_53539 && less(get(o_53476, NM(167), SITE(76815)), Value(0.3), 0))) {
(void)({ const Value t113809 = add(({ const Value t113808 = get(o_53476, NM(2800), SITE(76816)); truthy(t113808) ? t113808 : Value(0.0); }), dt_53437); set(o_53476, NM(2800), t113809, SITE(76817)); t113809; });
} else {
if (!free4_53539) {
(void)({ const double t113810 = 0.0; set(o_53476, NM(2800), Value(t113810), SITE(76818)); t113810; });
}
}
if (({ Value t113811 = get(o_53476, NM(2800), SITE(76819)); less(t113811, Value(G.PATIENCE_824), 1); })) {
{
if (less(get(o_53476, NM(167), SITE(76820)), Value(1.5), 1)) {
(void)({ const double t113812 = (G.PATIENCE_824 - 0.5); set(o_53476, NM(2800), Value(t113812), SITE(76821)); t113812; });
} else {
(void)(a2_53492 = Value(Jmax(num(a2_53492), 0.7)));
}
}
}
}
(void)({ const Value t113813 = a2_53492; set(o_53476, NM(95), t113813, SITE(76822)); t113813; });
Value v0_53495 = get(o_53476, NM(167), SITE(76823));
(void)({ const double t113815 = Jmax(0.0, num(({ Value t113814 = get(o_53476, NM(167), SITE(76824)); add(t113814, Value((num(a2_53492) * num(dt_53437)))); }))); set(o_53476, NM(167), Value(t113815), SITE(76825)); t113815; });
if (truthy(({ const Value t113823 = ({ const Value t113822 = ({ const Value t113821 = ({ const Value t113818 = ({ const bool t113817 = ({ Value t113816 = get(o_53476, NM(1988), SITE(76826)); !equal(t113816, ({ 0.0; undefined; })); }); !t113817 ? Value(t113817) : get(o_53476, NM(20), SITE(76827)); }); !truthy(t113818) ? t113818 : Value(less(get(o_53476, NM(167), SITE(76828)), Value(0.7), 0)); }); !truthy(t113821) ? t113821 : Value((std::fabs(({ Value t113820 = get(o_53476, NM(1988), SITE(76829)); (num(t113820) - num((less(get(o_53476, NM(114), SITE(76833)), Value(0.0), 1) ? get(o_53476, NM(53), SITE(76830)) : ({ Value t113819 = get(o_53476, NM(53), SITE(76831)); add(t113819, get(q2_53479, NM(235), SITE(76832))); })))); })) > 0.06)); }); !truthy(t113822) ? t113822 : Value(less(lead_53485, Value(2.2), 1)); }); !truthy(t113823) ? t113823 : Value((bar3_53493 > 6.0)); }))) {
(void)({ const double t113825 = ({ Value t113824 = get(o_53476, NM(167), SITE(76834)); Jmax(num(t113824), Jmin(0.7, num(add(v0_53495, Value((1.5 * num(dt_53437))))))); }); set(o_53476, NM(167), Value(t113825), SITE(76835)); t113825; });
}
if (truthy(({ const bool t113829 = ({ Value t113826 = a2_53492; less(t113826, Value((truthy(get(o_53476, NM(590), SITE(76836))) ? (-0.6) : (-0.8))), 0); }); t113829 ? Value(t113829) : ({ const bool t113828 = less(get(o_53476, NM(167), SITE(76837)), Value(0.4), 0); !t113828 ? Value(t113828) : ({ const bool t113827 = less(lead_53485, Value(9.0), 0); t113827 ? Value(t113827) : get(o_53476, NM(1444), SITE(76838)); }); }); }))) {
{
(void)({ const Value t113831 = (less(get(o_53476, NM(167), SITE(76839)), Value(0.4), 0) ? Value(0.5) : ({ const Value t113830[] = {Value((0.35 + (((-num(a2_53492)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_220, undefined, t113830, uint32_t(3)); })); set(o_53476, NM(535), t113831, SITE(76840)); t113831; });
(void)({ const double t113832 = 0.35; set(o_53476, NM(499), Value(t113832), SITE(76841)); t113832; });
}
} else {
if ((({ const Value t113833 = o_53476; const Value t113835 = get(t113833, NM(499), SITE(76842)); const double t113836 = (num(t113835) - num(dt_53437)); set(t113833, NM(499), Value(t113836), SITE(76843)); t113836; }) <= 0.0)) {
(void)({ const double t113837 = 0.0; set(o_53476, NM(535), Value(t113837), SITE(76844)); t113837; });
}
}
double ds_53496 = (({ Value t113838 = get(o_53476, NM(167), SITE(76845)); (num(t113838) * num(get(o_53476, NM(114), SITE(76846)))); }) * num(dt_53437));
if (equal(whoLead_53487, self)) {
{
if ((((gap3_53489 < 0.6) && (gap3_53489 > (-3.0))) && ({ double t113842 = std::fabs(({ double t113839 = Jmax(0.0, num(get(self, NM(922), SITE(76847)))); (t113839 - num(get(o_53476, NM(53), SITE(76848)))); })); (t113842 < Jmin(0.47, num(({ const Value t113840 = self; ({ const Value t113841[] = {o_53476}; invoke(t113840, NM(1324), SITE(76849), t113841, uint32_t(1)); }); })))); }))) {
(void)(ds_53496 = ({ double t113843 = ds_53496; Jmin(t113843, Jmax((gap3_53489 - 0.6), ((num(v_53439) - 2.5) * num(dt_53437)))); }));
}
}
} else {
if ((((less(lead_53485, Value(0.8), 0) && less(lead_53485, Value((-2.5)), 1)) && !truthy(get(o_53476, NM(503), SITE(76850)))) && (std::fabs(({ Value t113844 = get(whoLead_53487, NM(53), SITE(76851)); (num(t113844) - num(get(o_53476, NM(53), SITE(76852)))); })) < 0.5))) {
{
double m__53540 = Jmax(0.0, ({ double t113845 = (num(lv_53486) * num(dt_53437)); (t113845 + ((num(lead_53485) - 0.8) * 0.2)); }));
if ((std::fabs(ds_53496) > m__53540)) {
{
(void)(ds_53496 = (m__53540 * num(get(o_53476, NM(114), SITE(76853)))));
(void)({ const double t113849 = ({ Value t113848 = get(o_53476, NM(167), SITE(76854)); Jmin(num(t113848), ({ Value t113847 = lv_53486; Jmax(num(t113847), ({ Value t113846 = get(o_53476, NM(167), SITE(76855)); (num(t113846) - (9.0 * num(dt_53437))); })); })); }); set(o_53476, NM(167), Value(t113849), SITE(76856)); t113849; });
}
}
}
}
}
if (((less(v_53439, Value((-0.3)), 0) && less(get(o_53476, NM(114), SITE(76857)), Value(0.0), 1)) && less(s2_53438, get(o_53476, NM(77), SITE(76858)), 1))) {
{
double g_53541 = ({ double t113851 = (num(s2_53438) - num(get(o_53476, NM(77), SITE(76859)))); (t113851 - (num(({ Value t113850 = get(o_53476, NM(58), SITE(76860)); add(t113850, get(self, NM(58), SITE(76861))); })) / 2.0)); });
double to2_53542 = ((((g_53541 < 1.2) && (g_53541 > (-3.5))) && ({ double t113857 = std::fabs(({ Value t113855 = get(self, NM(922), SITE(76862)); (num(t113855) - num(get(o_53476, NM(53), SITE(76863)))); })); (t113857 < ((({ Value t113856 = get(o_53476, NM(2726), SITE(76864)); equal(t113856, ({ 0.0; undefined; })); }) || less(get(o_53476, NM(167), SITE(76865)), Value(0.3), 0)) ? 0.55 : 0.3)); })) ? ({ double t113854 = ({ Value t113853 = ({ const Value t113852[] = {Value(((g_53541 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp4_220, undefined, t113852, uint32_t(3)); }); (num(t113853) * Jmax((-num(v_53439)), 1.0)); }); (t113854 + ((g_53541 < 0.3) ? (num(v_53439) * 0.25) : 0.0)); }) : 0.0);
for (Walk t113858(l_53453); t113858.next();) { Value e_53543 = t113858.now();
if ((((((!equal(e_53543, o_53476) && less(get(e_53543, NM(114), SITE(76866)), Value(0.0), 1)) && !truthy(get(e_53543, NM(523), SITE(76867)))) && less(get(e_53543, NM(2777), SITE(76868)), Value(0.0), 0)) && (({ Value t113859 = get(e_53543, NM(77), SITE(76869)); less(t113859, get(o_53476, NM(77), SITE(76870)), 1); }) || (({ Value t113860 = get(e_53543, NM(77), SITE(76871)); equal(t113860, get(o_53476, NM(77), SITE(76872))); }) && ({ Value t113861 = get(e_53543, NM(49), SITE(76873)); less(t113861, get(o_53476, NM(49), SITE(76874)), 0); })))) && ({ double t113868 = std::fabs(({ Value t113862 = get(e_53543, NM(53), SITE(76875)); (num(t113862) - num(get(o_53476, NM(53), SITE(76876)))); })); (t113868 < Jmax(0.55, num(({ Value t113867 = ({ const Value t113863 = self; ({ const Value t113864[] = {e_53543}; invoke(t113863, NM(2801), SITE(76877), t113864, uint32_t(1)); }); }); add(t113867, ({ const Value t113865 = self; ({ const Value t113866[] = {o_53476}; invoke(t113865, NM(2801), SITE(76878), t113866, uint32_t(1)); }); })); })))); }))) {
{
double h4_53544 = ({ double t113871 = ({ Value t113869 = get(e_53543, NM(77), SITE(76879)); (num(t113869) - num(get(o_53476, NM(77), SITE(76880)))); }); (t113871 - (num(({ Value t113870 = get(e_53543, NM(58), SITE(76881)); add(t113870, get(o_53476, NM(58), SITE(76882))); })) / 2.0)); });
if (((h4_53544 < 1.2) && (h4_53544 > (-5.0)))) {
(void)(to2_53542 = ({ double t113872 = to2_53542; Jmin(t113872, num(add(get(e_53543, NM(2777), SITE(76883)), Value((Jmin(0.0, (h4_53544 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t113874 = (to2_53542 = ({ double t113873 = to2_53542; Jmax(t113873, ((num(v_53439) * 1.2) - 0.7)); })); set(o_53476, NM(2777), Value(t113874), SITE(76884)); t113874; });
if ((to2_53542 < 0.0)) {
{
(void)(ds_53496 = ({ double t113875 = ds_53496; Jmin(t113875, (to2_53542 * num(dt_53437))); }));
(void)({ const double t113877 = Jmax(0.0, ({ Value t113876 = get(o_53476, NM(167), SITE(76885)); (num(t113876) - (9.0 * num(dt_53437))); })); set(o_53476, NM(167), Value(t113877), SITE(76886)); t113877; });
}
}
}
} else {
(void)({ const double t113878 = 0.0; set(o_53476, NM(2777), Value(t113878), SITE(76887)); t113878; });
}
if (({ Value t113879 = get(o_53476, NM(167), SITE(76888)); less(t113879, Value((num(v0_53495) - (9.4 * num(dt_53437)))), 0); })) {
(void)({ const double t113880 = (num(v0_53495) - (9.4 * num(dt_53437))); set(o_53476, NM(167), Value(t113880), SITE(76889)); t113880; });
}
(void)({ const Value t113881 = o_53476; const Value t113883 = get(t113881, NM(77), SITE(76890)); const Value t113884 = add(t113883, Value(ds_53496)); set(t113881, NM(77), t113884, SITE(76891)); t113884; });
(void)({ const Value t113885 = o_53476; const Value t113887 = get(t113885, NM(543), SITE(76892)); const Value t113888 = add(t113887, Value(({ double t113889 = ds_53496; (t113889 * num(get(o_53476, NM(114), SITE(76893)))); }))); set(t113885, NM(543), t113888, SITE(76894)); t113888; });
(void)({ const Value t113890 = self; ({ const Value t113891[] = {o_53476, dt_53437, s2_53438, v_53439, made(SHAPE(1354), {want2_53483, lead_53485, lv_53486, Value(odd3_53488), Value(gap3_53489), Value(idler_53450), Value(inLane2_53454), hold4_53451, Value(me_53452), Value(m3_53482), q2_53479, N8_53481})}; invoke(t113890, NM(401), SITE(76895), t113891, uint32_t(5)); }); });
bool dodge_53497 = ((less(get(o_53476, NM(114), SITE(76896)), Value(0.0), 0) && less(get(q2_53479, NM(115), SITE(76897)), Value(1.5), 0)) && ((((less(get(self, NM(922), SITE(76898)), Value(0.3), 1) && less(N1_53457, Value(2.0), 0)) || (equal(get(self, NM(1460), SITE(76899)), Value(1.0)) && less(N1_53457, Value(2.0), 0))) && ({ Value t113893 = get(o_53476, NM(77), SITE(76900)); less(t113893, Value((({ double t113892 = (num(s2_53438) - me_53452); (t113892 - (num(get(o_53476, NM(58), SITE(76901))) / 2.0)); }) - 4.0)), 1); })) && ({ double t113894 = (num(get(o_53476, NM(77), SITE(76902))) - num(s2_53438)); (t113894 < (90.0 + (num(add(Value(Jmax(0.0, num(v_53439))), get(o_53476, NM(167), SITE(76903)))) * 3.0))); })));
(void)({ const double t113895 = Jmax(0.0, (num(get(o_53476, NM(204), SITE(76904))) - num(dt_53437))); set(o_53476, NM(204), Value(t113895), SITE(76905)); t113895; });
(void)({ const double t113902 = ({ Value t113901 = get(o_53476, NM(204), SITE(76906)); Jmax(num(t113901), (truthy(({ const bool t113900 = (dodge_53497 && less(get(o_53476, NM(77), SITE(76907)), s2_53438, 1)); !t113900 ? Value(t113900) : ({ const Value t113896 = self; ({ const Value t113897[] = {o_53476, Value(({ double t113899 = ({ double t113898 = ((num(get(o_53476, NM(77), SITE(76908))) - num(s2_53438)) - me_53452); (t113898 - (num(get(o_53476, NM(58), SITE(76909))) / 2.0)); }); (t113899 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_53439))), get(o_53476, NM(167), SITE(76910)))))); }))}; invoke(t113896, NM(2737), SITE(76911), t113897, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_53476, NM(571), Value(t113902), SITE(76912)); t113902; });
bool wide4_53498 = (((((idler_53450 && !odd3_53488) && less(get(o_53476, NM(114), SITE(76913)), Value(0.0), 1)) && equal(get(o_53476, NM(519), SITE(76914)), Value(0.0))) && (gap3_53489 > ((-num(get(o_53476, NM(58), SITE(76915)))) - 8.0))) && (gap3_53489 < (m3_53482 ? (90.0 + (num(get(o_53476, NM(167), SITE(76916))) * 5.0)) : 90.0)));
if (((less(get(o_53476, NM(2228), SITE(76917)), Value(0.0), 1) && equal(get(o_53476, NM(519), SITE(76918)), Value(1.0))) && less(get(o_53476, NM(53), SITE(76919)), Value(0.3), 0))) {
{
(void)({ const double t113903 = 0.0; set(o_53476, NM(519), Value(t113903), SITE(76920)); t113903; });
(void)({ const double t113904 = 0.0; set(o_53476, NM(2298), Value(t113904), SITE(76921)); t113904; });
}
}
if ((((((wide4_53498 && m3_53482) && !truthy(get(o_53476, NM(503), SITE(76922)))) && less(lead_53485, Value(20.0), 1)) && less(get(({ const Value t113905 = self; ({ const Value t113906[] = {o_53476, Value(1.0), G.F2_827}; invoke(t113905, NM(91), SITE(76923), t113906, uint32_t(3)); }); }), NM(359), SITE(76924)), Value(15.0), 1)) && ({ Value t113911 = get(G.F2_827, NM(533), SITE(76925)); less(t113911, Value((20.0 + (({ Value t113910 = get(G.F2_827, NM(2790), SITE(76930)); less(t113910, get(o_53476, NM(167), SITE(76931)), 1); }) ? ({ double t113909 = (({ Value t113907 = get(G.F2_827, NM(2790), SITE(76926)); (num(t113907) - num(get(o_53476, NM(167), SITE(76927)))); }) * 1.4); (t113909 + (Jpow(({ Value t113908 = get(G.F2_827, NM(2790), SITE(76928)); (num(t113908) - num(get(o_53476, NM(167), SITE(76929)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t113912 = 1.0; set(o_53476, NM(519), Value(t113912), SITE(76932)); t113912; });
(void)({ const double t113913 = 0.0; set(o_53476, NM(2298), Value(t113913), SITE(76933)); t113913; });
}
}
if ((((((m3_53482 && less(get(o_53476, NM(114), SITE(76934)), Value(0.0), 1)) && ({ Value t113914 = get(o_53476, NM(519), SITE(76935)); less(t113914, Value((num(get(o_53476, NM(53), SITE(76936))) - 0.35)), 0); })) && inLane2_53454) && less(s2_53438, get(o_53476, NM(77), SITE(76937)), 0)) && (std::fabs(({ Value t113915 = get(self, NM(922), SITE(76938)); (num(t113915) - num(get(o_53476, NM(519), SITE(76939)))); })) < 0.7))) {
{
double g_53545 = ({ double t113917 = (num(get(o_53476, NM(77), SITE(76940))) - num(s2_53438)); (t113917 - (num(({ Value t113916 = get(o_53476, NM(58), SITE(76941)); add(t113916, get(self, NM(58), SITE(76942))); })) / 2.0)); }); double dv2_53546 = (num(v_53439) - num(get(o_53476, NM(167), SITE(76943))));
if ((g_53545 < (3.0 + (Jmax(0.0, dv2_53546) * 1.9)))) {
{
(void)({ const double t113919 = ({ double t113918 = (num(N8_53481) - 1.0); Jmin(t113918, std::ceil((num(get(o_53476, NM(53), SITE(76944))) - 0.3))); }); set(o_53476, NM(519), Value(t113919), SITE(76945)); t113919; });
(void)({ const double t113920 = 0.0; set(o_53476, NM(2298), Value(t113920), SITE(76946)); t113920; });
(void)({ const double t113921 = 1.2; set(o_53476, NM(817), Value(t113921), SITE(76947)); t113921; });
}
}
}
}
if (!odd3_53488) {
{
Value r_53547 = ({ const Value t113922 = get(self, NM(15), SITE(76948)); ({ const Value t113923[] = {o_53476, dt_53437, lead_53485, whoLead_53487, want2_53483}; invoke(t113922, NM(397), SITE(76949), t113923, uint32_t(5)); }); });
if (!equal(r_53547, null)) {
{
(void)({ const Value t113924 = r_53547; set(o_53476, NM(1988), t113924, SITE(76950)); t113924; });
(void)({ const double t113925 = 0.2; set(o_53476, NM(2724), Value(t113925), SITE(76951)); t113925; });
(void)({ const bool t113926 = false; set(o_53476, NM(1020), Value(t113926), SITE(76952)); t113926; });
}
}
}
}
bool slip3_53499 = ({ Value t113927 = get(o_53476, NM(1988), SITE(76953)); !equal(t113927, ({ 0.0; undefined; })); }); Value base10_53500 = ({ const Value t113928 = self; ({ const Value t113929[] = {o_53476, get(o_53476, NM(519), SITE(76954)), q2_53479}; invoke(t113928, NM(447), SITE(76955), t113929, uint32_t(3)); }); }); Value stays2_53501 = ({ const bool t113933 = ((!slip3_53499 && !odd3_53488) && less((less(get(o_53476, NM(114), SITE(76959)), Value(0.0), 1) ? get(o_53476, NM(53), SITE(76956)) : ({ Value t113930 = get(o_53476, NM(53), SITE(76957)); add(t113930, get(q2_53479, NM(235), SITE(76958))); })), Value((-0.25)), 0)); !t113933 ? Value(t113933) : ({ const Value t113931 = l_53453; ({ const Value t113932[] = {Value(function(w8016, "", 1, {o_53476, q2_53479}, 2))}; invoke(t113931, NM(55), SITE(76960), t113932, uint32_t(1)); }); }); }); Value side7_53502 = (truthy(stays2_53501) ? get(o_53476, NM(53), SITE(76961)) : (slip3_53499 ? (less(get(o_53476, NM(114), SITE(76965)), Value(0.0), 1) ? get(o_53476, NM(1988), SITE(76962)) : Value(({ Value t113934 = get(o_53476, NM(1988), SITE(76963)); (num(t113934) - num(get(q2_53479, NM(235), SITE(76964)))); }))) : (less(get(o_53476, NM(114), SITE(76981)), Value(0.0), 0) ? ((dodge_53497 && !equal(get(o_53476, NM(135), SITE(76967)), TX(1969))) ? Value((num(base10_53500) - Jmin(0.24, (Jmax(0.0, ({ Value t113936 = add(Value(1.9), get(q2_53479, NM(337), SITE(76966))); (num(t113936) - num(({ const Value t113935[] = {o_53476}; call(G.halfOf_798, undefined, t113935, uint32_t(1)); }))); })) / 3.7)))) : base10_53500) : ((less(get(o_53476, NM(2228), SITE(76979)), Value(0.0), 1) && equal(get(o_53476, NM(519), SITE(76980)), Value(0.0))) ? Value((less(get(q2_53479, NM(1305), SITE(76968)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_53498 && !m3_53482) || (((less(base10_53500, Value(0.0), 0) && less(get(self, NM(922), SITE(76977)), Value((-0.2)), 0)) && (gap3_53489 > ((-num(get(o_53476, NM(58), SITE(76978)))) - 12.0))) && (gap3_53489 < 70.0))) ? ((m3_53482 || less(get(o_53476, NM(114), SITE(76974)), Value(0.0), 0)) ? Value((truthy(({ const Value t113937 = self; ({ const Value t113938[] = {o_53476}; invoke(t113937, NM(470), SITE(76970), t113938, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_53479, NM(1306), SITE(76969)))))) : 0.1)) : ({ const Value t113939 = self; ({ const Value t113940[] = {o_53476, Value((truthy(({ const Value t113941 = self; ({ const Value t113942[] = {o_53476}; invoke(t113941, NM(470), SITE(76972), t113942, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_53479, NM(1306), SITE(76971)))))) : 0.1))}; invoke(t113939, NM(636), SITE(76973), t113940, uint32_t(2)); }); })) : ((less(get(o_53476, NM(2696), SITE(76975)), Value(0.0), 1) && equal(get(o_53476, NM(519), SITE(76976)), Value(0.0))) ? Value((-0.3)) : base10_53500)))))); Value to_53503 = ({ const Value t113946 = (less(side7_53502, Value((num(base10_53500) - (equal(get(o_53476, NM(135), SITE(76985)), TX(1969)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_53502), Jmin(num(base10_53500), ({ Value t113945 = ({ const Value t113943 = self; ({ const Value t113944[] = {o_53476}; invoke(t113943, NM(419), SITE(76982), t113944, uint32_t(1)); }); }); (num(t113945) - num((less(get(o_53476, NM(114), SITE(76984)), Value(0.0), 1) ? Value(0.0) : get(q2_53479, NM(235), SITE(76983))))); })))) : side7_53502); set(o_53476, NM(504), t113946, SITE(76986)); t113946; }); Value rate_53504 = ((({ Value t113951 = get(o_53476, NM(2726), SITE(76999)); !equal(t113951, ({ 0.0; undefined; })); }) && slip3_53499) ? ({ const Value t113947 = get(get(self, NM(549), SITE(76987)), NM(598), SITE(76988)); ({ const Value t113948[] = {o_53476}; invoke(t113947, NM(1587), SITE(76989), t113948, uint32_t(1)); }); }) : Value((slip3_53499 ? ({ double t113949 = (truthy(get(o_53476, NM(1020), SITE(76990))) ? 1.25 : 0.8); Jmin(t113949, (truthy(get(o_53476, NM(1020), SITE(76993))) ? (0.1 + (num(get(o_53476, NM(167), SITE(76991))) * 0.14)) : (0.32 + (num(get(o_53476, NM(167), SITE(76992))) * 0.1)))); }) : ({ double t113950 = (odd3_53488 ? 1.3 : (less(get(o_53476, NM(2228), SITE(76995)), Value(0.0), 1) ? 1.1 : (truthy(get(o_53476, NM(2717), SITE(76994))) ? 0.85 : 0.7))); Jmin(t113950, ((dodge_53497 && less(get(o_53476, NM(167), SITE(76998)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_53476, NM(167), SITE(76996))) * 0.14))) : (0.05 + (num(get(o_53476, NM(167), SITE(76997))) * 0.14)))); })))); double turn5_53505 = (((((!slip3_53499 && !dodge_53497) && (less(get(o_53476, NM(114), SITE(77001)), Value(0.0), 1) || m3_53482)) && !((less(get(o_53476, NM(53), SITE(77002)), Value((-0.12)), 0) && less(get(o_53476, NM(114), SITE(77003)), Value(0.0), 1)) && less(to_53503, get(o_53476, NM(53), SITE(77004)), 1))) && (std::fabs((num(to_53503) - num(get(o_53476, NM(53), SITE(77005))))) > 0.1)) ? (less(to_53503, get(o_53476, NM(53), SITE(77000)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_53499) {
(void)({ const bool t113952 = false; set(o_53476, NM(20), Value(t113952), SITE(77006)); t113952; });
}
(void)({ const Value t113954 = (truthy(({ const double t113953 = turn5_53505; !truthy(t113953) ? Value(t113953) : Value(equal(Value(turn5_53505), get(o_53476, NM(379), SITE(77008)))); })) ? add(get(o_53476, NM(1819), SITE(77007)), dt_53437) : Value(0.0)); set(o_53476, NM(1819), t113954, SITE(77009)); t113954; });
(void)({ const double t113959 = (truthy(({ const Value t113958 = ({ const Value t113957 = ({ const double t113955 = turn5_53505; !truthy(t113955) ? Value(t113955) : Value(!equal(Value(turn5_53505), get(o_53476, NM(379), SITE(77010)))); }); !truthy(t113957) ? t113957 : Value((std::fabs(num(({ const Value t113956 = get(o_53476, NM(2747), SITE(77011)); truthy(t113956) ? t113956 : Value(0.0); }))) > 0.03)); }); !truthy(t113958) ? t113958 : Value(!less(get(o_53476, NM(2228), SITE(77012)), Value(0.0), 1)); })) ? 0.0 : turn5_53505); set(o_53476, NM(379), Value(t113959), SITE(77013)); t113959; });
if (truthy(({ const Value t113966 = ({ const Value t113965 = ({ const Value t113964 = ({ const Value t113963 = ({ const Value t113962 = ({ const Value t113961 = ({ const double t113960 = turn5_53505; !truthy(t113960) ? Value(t113960) : Value(less(get(o_53476, NM(1819), SITE(77014)), Value(1.0), 0)); }); !truthy(t113961) ? t113961 : Value(less(get(o_53476, NM(114), SITE(77015)), Value(0.0), 1)); }); !truthy(t113962) ? t113962 : Value((m3_53482 || (turn5_53505 > 0.0))); }); !truthy(t113963) ? t113963 : Value(!odd3_53488); }); !truthy(t113964) ? t113964 : Value(!truthy(get(o_53476, NM(503), SITE(77016)))); }); !truthy(t113965) ? t113965 : Value((std::fabs((num(to_53503) - num(get(o_53476, NM(53), SITE(77017))))) > 0.6)); }); !truthy(t113966) ? t113966 : Value((std::fabs((num(to_53503) - num(get(o_53476, NM(519), SITE(77018))))) < 0.1)); }))) {
{
Value B12_53550 = ({ const Value t113967 = self; ({ const Value t113968[] = {o_53476, to_53503, G.F2_827}; invoke(t113967, NM(91), SITE(77019), t113968, uint32_t(3)); }); });
if ((({ Value t113970 = get(B12_53550, NM(533), SITE(77020)); less(t113970, Value((2.0 + (Jmax(0.0, ({ Value t113969 = get(B12_53550, NM(2790), SITE(77021)); (num(t113969) - num(get(o_53476, NM(167), SITE(77022)))); })) * 2.4))), 0); }) || less(get(B12_53550, NM(359), SITE(77023)), Value(1.0), 0))) {
{
(void)({ const double t113972 = Jmax(0.0, ({ double t113971 = (num(N8_53481) - 1.0); Jmin(t113971, Jround(num(get(o_53476, NM(53), SITE(77024))))); })); set(o_53476, NM(519), Value(t113972), SITE(77025)); t113972; });
(void)({ const double t113973 = 0.0; set(o_53476, NM(2298), Value(t113973), SITE(77026)); t113973; });
(void)({ const double t113974 = 0.0; set(o_53476, NM(1819), Value(t113974), SITE(77027)); t113974; });
}
}
}
}
Value at0_53506 = get(o_53476, NM(53), SITE(77028)); Value V0_53507 = ({ const Value t113975 = get(o_53476, NM(2747), SITE(77029)); truthy(t113975) ? t113975 : Value(0.0); }); bool wall4_53508 = ((less(add(at0_53506, (less(get(o_53476, NM(114), SITE(77031)), Value(0.0), 0) ? get(q2_53479, NM(235), SITE(77030)) : Value(0.0))), Value((-0.12)), 0) && less(to_53503, add(at0_53506, Value(0.03)), 1)) && ({ Value t113978 = add(at0_53506, (less(get(o_53476, NM(114), SITE(77033)), Value(0.0), 0) ? get(q2_53479, NM(235), SITE(77032)) : Value(0.0))); less(t113978, ({ const Value t113976 = self; ({ const Value t113977[] = {o_53476}; invoke(t113976, NM(419), SITE(77034), t113977, uint32_t(1)); }); }), 0); }));
if (less(get(o_53476, NM(817), SITE(77035)), Value(0.0), 1)) {
(void)({ const Value t113979 = o_53476; const Value t113981 = get(t113979, NM(817), SITE(77036)); const double t113982 = (num(t113981) - num(dt_53437)); set(t113979, NM(817), Value(t113982), SITE(77037)); t113982; });
}
Value go4_53509 = ({ const Value t113985 = ({ const Value t113984 = ({ const bool t113983 = (((((!truthy(turn5_53505) || less(get(o_53476, NM(817), SITE(77038)), Value(0.0), 1)) || (less(to_53503, Value(0.2), 1) && less(to_53503, Value(0.4), 0))) || less(get(o_53476, NM(1819), SITE(77039)), Value(1.0), 3)) || less(get(o_53476, NM(2228), SITE(77040)), Value(0.0), 1)) || odd3_53488); t113983 ? Value(t113983) : get(o_53476, NM(575), SITE(77041)); }); truthy(t113984) ? t113984 : get(o_53476, NM(2695), SITE(77042)); }); truthy(t113985) ? t113985 : Value(equal(get(o_53476, NM(135), SITE(77043)), TX(1969))); }); double lo_53510 = (less(get(o_53476, NM(114), SITE(77045)), Value(0.0), 0) ? (-num(get(q2_53479, NM(235), SITE(77044)))) : 0.0); Value mid5_53511 = (truthy(go4_53509) ? to_53503 : ({ const Value t113986[] = {Value(Jround(num(get(o_53476, NM(53), SITE(77046))))), Value(lo_53510), Value(((lo_53510 + Jmax(1.0, num(N8_53481))) - 1.0))}; call(G.clamp4_220, undefined, t113986, uint32_t(3)); })); bool sets2_53512 = ((!truthy(go4_53509) && (std::fabs((num(to_53503) - num(mid5_53511))) > 0.5)) && (({ double t113987 = (num(mid5_53511) - num(get(o_53476, NM(53), SITE(77047)))); (t113987 * (num(to_53503) - num(get(o_53476, NM(53), SITE(77048))))); }) > 0.02));
(void)({ const Value t113988 = self; ({ const Value t113989[] = {o_53476, (sets2_53512 ? mid5_53511 : to_53503), Value((truthy(({ const Value t113990 = go4_53509; truthy(t113990) ? t113990 : Value(sets2_53512); })) ? 1.0 : 0.0)), dt_53437, (wall4_53508 ? Value(1.25) : rate_53504), (truthy(({ const bool t113994 = wall4_53508; t113994 ? Value(t113994) : ({ const bool t113993 = slip3_53499; !t113993 ? Value(t113993) : ({ const bool t113992 = ({ Value t113991 = get(o_53476, NM(2726), SITE(77051)); !equal(t113991, ({ 0.0; undefined; })); }); t113992 ? Value(t113992) : get(o_53476, NM(1020), SITE(77052)); }); }); })) ? Value(2.0) : Value(((((slip3_53499 || dodge_53497) || odd3_53488) || less(get(o_53476, NM(2228), SITE(77049)), Value(0.0), 1)) || less(get(o_53476, NM(817), SITE(77050)), Value(0.0), 1))))}; invoke(t113988, NM(2381), SITE(77053), t113989, uint32_t(6)); }); });
if (!equal(get(o_53476, NM(53), SITE(77054)), at0_53506)) {
{
for (Walk t113995(l_53453); t113995.next();) { Value q3_53551 = t113995.now();
if ((((!equal(q3_53551, o_53476) && ({ Value t113996 = get(q3_53551, NM(114), SITE(77055)); equal(t113996, get(o_53476, NM(114), SITE(77056))); })) && !truthy(get(q3_53551, NM(523), SITE(77057)))) && ({ double t113999 = std::fabs(({ Value t113997 = get(q3_53551, NM(77), SITE(77058)); (num(t113997) - num(get(o_53476, NM(77), SITE(77059)))); })); (t113999 < ((num(({ Value t113998 = get(q3_53551, NM(58), SITE(77060)); add(t113998, get(o_53476, NM(58), SITE(77061))); })) / 2.0) + 0.4)); }))) {
{
double n3_53552 = std::fabs(({ Value t114000 = get(o_53476, NM(53), SITE(77062)); (num(t114000) - num(get(q3_53551, NM(53), SITE(77063)))); })); double W_2_53553 = Jmax(0.5, num(({ Value t114009 = ({ double t114006 = (num(add(({ Value t114003 = ({ const Value t114001[] = {o_53476}; call(G.halfOf_798, undefined, t114001, uint32_t(1)); }); add(t114003, ({ const Value t114002[] = {q3_53551}; call(G.halfOf_798, undefined, t114002, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t114006), ({ const Value t114004 = self; ({ const Value t114005[] = {o_53476}; invoke(t114004, NM(2211), SITE(77064), t114005, uint32_t(1)); }); })); }); add(t114009, ({ const Value t114007 = self; ({ const Value t114008[] = {q3_53551}; invoke(t114007, NM(2211), SITE(77065), t114008, uint32_t(1)); }); })); }))); double F_2_53554 = ({ double t114011 = (G.FIRMER_802 * 1.15); (t114011 * num(({ const Value t114010[] = {o_53476, Value(2.0)}; call(G.sway_803, undefined, t114010, uint32_t(2)); }))); });
if ((n3_53552 >= std::fabs((num(at0_53506) - num(get(q3_53551, NM(53), SITE(77066))))))) {
continue;
}
if ((n3_53552 < W_2_53553)) {
{
(void)({ const Value t114012 = at0_53506; set(o_53476, NM(53), t114012, SITE(77067)); t114012; });
(void)({ const double t114013 = 0.0; set(o_53476, NM(2747), Value(t114013), SITE(77068)); t114013; });
break;
}
}
if (((({ Value t114016 = ({ const Value t114014 = get(o_53476, NM(2747), SITE(77069)); truthy(t114014) ? t114014 : Value(0.0); }); (num(t114016) * ({ Value t114015 = get(q3_53551, NM(53), SITE(77070)); (num(t114015) - num(get(o_53476, NM(53), SITE(77071)))); })); }) > 0.0) && ((n3_53552 - (({ Value t114017 = get(o_53476, NM(2747), SITE(77072)); (num(t114017) * num(get(o_53476, NM(2747), SITE(77073)))); }) / (2.0 * F_2_53554))) < W_2_53553))) {
{
double w2_53555 = Jsign(num(get(o_53476, NM(2747), SITE(77074)))); double k_53556 = Jmax(0.0, ({ double t114018 = Jmax((num(V0_53507) * w2_53555), 0.0); (t114018 - (F_2_53554 * num(dt_53437))); }));
if (((num(get(o_53476, NM(2747), SITE(77075))) * w2_53555) > k_53556)) {
(void)({ const double t114019 = (w2_53555 * k_53556); set(o_53476, NM(2747), Value(t114019), SITE(77076)); t114019; });
}
}
}
}
}
}
}
}
if (less(dt_53437, Value(0.0), 1)) {
(void)({ const Value t114025 = ({ Value t114024 = ({ const Value t114020 = get(o_53476, NM(1190), SITE(77077)); truthy(t114020) ? t114020 : Value(0.0); }); add(t114024, Value(({ double t114023 = ({ double t114022 = (((num(get(o_53476, NM(53), SITE(77078))) - num(at0_53506)) / num(dt_53437)) * 3.7); (t114022 - num(({ const Value t114021 = get(o_53476, NM(1190), SITE(77079)); truthy(t114021) ? t114021 : Value(0.0); }))); }); (t114023 * Jmin(1.0, (num(dt_53437) * 8.0))); }))); }); set(o_53476, NM(1190), t114025, SITE(77080)); t114025; });
}
(void)({ const Value t114026 = (((slip3_53499 && less(get(o_53476, NM(1988), SITE(77084)), Value((-0.4)), 0)) && !truthy(get(o_53476, NM(20), SITE(77085)))) ? TX(6676) : (less(get(o_53476, NM(2228), SITE(77083)), Value(0.0), 1) ? TX(6677) : (((((dodge_53497 || slip3_53499) || less(get(o_53476, NM(2696), SITE(77082)), Value(0.0), 1)) || (less(to_53503, Value(0.2), 1) && less(to_53503, Value(0.4), 0))) || (less(base10_53500, Value(0.0), 0) && less(to_53503, base10_53500, 1))) ? TX(6678) : (truthy(get(o_53476, NM(519), SITE(77081))) ? TX(6679) : TX(2))))); set(o_53476, NM(2050), t114026, SITE(77086)); t114026; });
}
} }
(void)({ const double t114028 = Jmax(0.0, (num(({ const Value t114027 = get(self, NM(916), SITE(77087)); truthy(t114027) ? t114027 : Value(0.0); })) - num(dt_53437))); set(self, NM(916), Value(t114028), SITE(77088)); t114028; });
(void)({ const double t114030 = Jmax(0.0, (num(({ const Value t114029 = get(self, NM(912), SITE(77089)); truthy(t114029) ? t114029 : Value(0.0); })) - num(dt_53437))); set(self, NM(912), Value(t114030), SITE(77090)); t114030; });
if (!truthy(calm2_53446)) {
(void)({ const Value t114031 = get(self, NM(1331), SITE(77091)); ({ const Value t114032[] = {dt_53437, s2_53438, v_53439, here3_53440, made(SHAPE(1355), {get(st4_53445, NM(852), SITE(77092)), get(st4_53445, NM(1393), SITE(77093)), Value(idler_53450)})}; invoke(t114031, NM(397), SITE(77094), t114032, uint32_t(5)); }); });
}
(void)({ const Value t114035 = ({ const Value t114033 = self; ({ const Value t114034[] = {s2_53438, v_53439, st4_53445, (multi_53458 ? N1_53457 : Value(1.0))}; invoke(t114033, NM(2309), SITE(77095), t114034, uint32_t(4)); }); }); set(self, NM(1460), t114035, SITE(77096)); t114035; });
if (truthy(({ const Value t114037 = ({ const Value t114036 = get(self, NM(84), SITE(77097)); !truthy(t114036) ? t114036 : Value(less(get(self, NM(1460), SITE(77098)), Value(0.0), 0)); }); !truthy(t114037) ? t114037 : Value(!truthy(get(st4_53445, NM(852), SITE(77099)))); }))) {
(void)({ const double t114041 = ({ Value t114040 = get(self, NM(1460), SITE(77100)); Jmax(num(t114040), num(({ const Value t114038 = self; ({ const Value t114039[] = {self}; invoke(t114038, NM(419), SITE(77101), t114039, uint32_t(1)); }); }))); }); set(self, NM(1460), Value(t114041), SITE(77102)); t114041; });
}
if (((less(get(self, NM(922), SITE(77103)), Value(1.2), 1) && less(get(self, NM(1460), SITE(77104)), Value(1.5), 0)) && !truthy(get(get(self, NM(549), SITE(77105)), NM(101), SITE(77106))))) {
{
for (Walk t114042(l_53453); t114042.next();) { Value q2_53557 = t114042.now();
if ((((less(get(q2_53557, NM(114), SITE(77107)), Value(0.0), 1) && !truthy(get(q2_53557, NM(523), SITE(77108)))) && less(get(q2_53557, NM(53), SITE(77109)), Value(0.45), 1)) && less(get(q2_53557, NM(53), SITE(77110)), Value(1.55), 0))) {
{
double d_53558 = (num(get(q2_53557, NM(77), SITE(77111))) - num(s2_53438)); double g_53559 = (std::fabs(d_53558) - (num(({ Value t114043 = get(q2_53557, NM(58), SITE(77112)); add(t114043, get(self, NM(58), SITE(77113))); })) / 2.0)); double dv2_53560 = ((d_53558 > 0.0) ? (num(v_53439) - num(get(q2_53557, NM(167), SITE(77114)))) : (num(get(q2_53557, NM(167), SITE(77115))) - num(v_53439)));
if ((g_53559 < (3.0 + (Jmax(0.0, dv2_53560) * 1.6)))) {
{
(void)({ const double t114044 = 2.0; set(self, NM(1460), Value(t114044), SITE(77116)); t114044; });
break;
}
}
}
}
}
}
}
(void)({ const Value t114045 = get(self, NM(831), SITE(77117)); ({ const Value t114046[] = {dt_53437, s2_53438, v_53439, cross5_53456, (multi_53458 ? N1_53457 : Value(1.0)), st4_53445, here3_53440}; invoke(t114045, NM(397), SITE(77118), t114046, uint32_t(7)); }); });
Value F6_53460 = (truthy(({ const Value t114050 = get(get(self, NM(549), SITE(77121)), NM(101), SITE(77122)); !truthy(t114050) ? t114050 : Value(less(({ Value t114048; t114048 = ({ const Value t114049 = get(get(self, NM(831), SITE(77123)), NM(2723), SITE(77124)); if (t114049.none()) goto L114047; get(t114049, NM(53), SITE(77125)); }); L114047: t114048; }), Value(0.0), 0)); })) ? null : get(get(self, NM(831), SITE(77119)), NM(2723), SITE(77120)));
Value want_53461 = get(self, NM(1460), SITE(77126));
if (truthy(F6_53460)) {
(void)(want_53461 = ((less(get(F6_53460, NM(53), SITE(77132)), Value(0.0), 0) || equal(get(F6_53460, NM(53), SITE(77133)), Value(0.0))) ? get(F6_53460, NM(53), SITE(77127)) : ((less(get(self, NM(1460), SITE(77130)), Value(0.3), 1) || less(get(self, NM(922), SITE(77131)), Value(0.3), 1)) ? get(F6_53460, NM(53), SITE(77128)) : get(self, NM(1460), SITE(77129)))));
}
if (truthy(({ const Value t114051 = F6_53460; !truthy(t114051) ? t114051 : Value(less(get(F6_53460, NM(53), SITE(77134)), Value(0.0), 3)); }))) {
(void)({ const Value t114052 = want_53461; set(self, NM(1460), t114052, SITE(77135)); t114052; });
}
if (!truthy(calm2_53446)) {
{
(void)({ const Value t114053 = get(self, NM(976), SITE(77136)); ({ const Value t114054[] = {dt_53437}; invoke(t114053, NM(363), SITE(77137), t114054, uint32_t(1)); }); });
if (!truthy(get(st4_53445, NM(852), SITE(77138)))) {
(void)(want_53461 = ({ const Value t114055 = get(self, NM(976), SITE(77139)); ({ const Value t114056[] = {want_53461}; invoke(t114055, NM(636), SITE(77140), t114056, uint32_t(1)); }); }));
}
}
}
{
Value I2_53561 = ({ const Value t114059 = (truthy(get(st4_53445, NM(852), SITE(77142))) ? null : ({ const Value t114057 = self; ({ const Value t114058[] = {s2_53438, v_53439, cross5_53456}; invoke(t114057, NM(1818), SITE(77141), t114058, uint32_t(3)); }); })); set(self, NM(2748), t114059, SITE(77143)); t114059; });
if (truthy(I2_53561)) {
(void)(want_53461 = ({ const Value t114060[] = {want_53461, element(I2_53561, 0.0), element(I2_53561, 1.0)}; call(G.clamp4_220, undefined, t114060, uint32_t(3)); }));
}
}
{
Value fast_53562 = ({ const Value t114064 = ({ Value t114062; t114062 = ({ const Value t114063 = F6_53460; if (t114063.none()) goto L114061; get(t114063, NM(1020), SITE(77144)); }); L114061: t114062; }); truthy(t114064) ? t114064 : get(self, NM(947), SITE(77145)); }); double top2_53563 = Jmin((truthy(fast_53562) ? 1.55 : 0.95), (std::fabs(num(v_53439)) * 0.11)); double acc_53564 = ((less(want_53461, Value((-0.9)), 0) && (std::fabs(num(v_53439)) < 9.0)) ? 5.0 : (truthy(fast_53562) ? 2.6 : 1.05)); double d_53565 = ({ Value t114065 = want_53461; (num(t114065) - num(get(self, NM(922), SITE(77146)))); }); Value u_53566 = ({ const Value t114066[] = {Value((Jsign(d_53565) * Jmin((4.5 * std::fabs(d_53565)), std::sqrt(((1.7 * acc_53564) * std::fabs(d_53565)))))), Value((-top2_53563)), Value(top2_53563)}; call(G.clamp4_220, undefined, t114066, uint32_t(3)); }); Value was_53567 = get(self, NM(1459), SITE(77147));
{
double a2_53568 = (((std::fabs(num(u_53566)) < std::fabs(num(get(self, NM(1459), SITE(77148))))) || ((num(u_53566) * num(get(self, NM(1459), SITE(77149)))) < 0.0)) ? Jmax(acc_53564, 2.2) : acc_53564);
(void)({ const Value t114067 = self; const Value t114069 = get(t114067, NM(1459), SITE(77150)); const Value t114070 = add(t114069, ({ const Value t114071[] = {Value((num(u_53566) - num(get(self, NM(1459), SITE(77151))))), Value(((-a2_53568) * num(dt_53437))), Value((a2_53568 * num(dt_53437)))}; call(G.clamp4_220, undefined, t114071, uint32_t(3)); })); set(t114067, NM(1459), t114070, SITE(77152)); t114070; });
}
if ((std::fabs(num(get(self, NM(1459), SITE(77153)))) > top2_53563)) {
(void)({ const double t114072 = (Jsign(num(get(self, NM(1459), SITE(77154)))) * top2_53563); set(self, NM(1459), Value(t114072), SITE(77155)); t114072; });
}
(void)({ const Value t114073 = self; const Value t114075 = get(t114073, NM(922), SITE(77156)); const Value t114076 = add(t114075, Value((num(get(self, NM(1459), SITE(77157))) * num(dt_53437)))); set(t114073, NM(922), t114076, SITE(77158)); t114076; });
if (((std::fabs(({ Value t114077 = want_53461; (num(t114077) - num(get(self, NM(922), SITE(77159)))); })) < 0.004) && (std::fabs(num(get(self, NM(1459), SITE(77160)))) < 0.03))) {
{
(void)({ const Value t114078 = want_53461; set(self, NM(922), t114078, SITE(77161)); t114078; });
(void)({ const double t114079 = 0.0; set(self, NM(1459), Value(t114079), SITE(77162)); t114079; });
}
}
(void)({ const Value t114080 = self; const Value t114082 = get(t114080, NM(2751), SITE(77163)); const Value t114083 = add(t114082, Value(({ double t114085 = ({ double t114084 = (less(dt_53437, Value(0.0), 1) ? (((num(get(self, NM(1459), SITE(77164))) - num(was_53567)) / num(dt_53437)) * 3.7) : 0.0); (t114084 - num(get(self, NM(2751), SITE(77165)))); }); (t114085 * Jmin(1.0, (num(dt_53437) * 9.0))); }))); set(t114080, NM(2751), t114083, SITE(77166)); t114083; });
}
(void)({ const Value t114086 = self; ({ const Value t114087[] = {s2_53438, v_53439}; invoke(t114086, NM(178), SITE(77167), t114087, uint32_t(2)); }); });
if (!truthy(calm2_53446)) {
(void)({ const Value t114088 = get(self, NM(976), SITE(77168)); ({ const Value t114089[] = {dt_53437, get(st4_53445, NM(852), SITE(77169))}; invoke(t114088, NM(397), SITE(77170), t114089, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2748), SITE(77171)))) {
{
Value I2_53569 = get(self, NM(2748), SITE(77172)); double r_53570 = (1.5 * Jmin(num(dt_53437), 0.1));
if (({ Value t114090 = get(self, NM(922), SITE(77173)); less(t114090, element(I2_53569, 0.0), 0); })) {
(void)({ const double t114092 = ({ Value t114091 = element(I2_53569, 0.0); Jmin(num(t114091), num(add(get(self, NM(922), SITE(77174)), Value((r_53570 / 2.4))))); }); set(self, NM(922), Value(t114092), SITE(77175)); t114092; });
} else {
if (({ Value t114093 = get(self, NM(922), SITE(77176)); less(t114093, element(I2_53569, 1.0), 1); })) {
(void)({ const double t114095 = ({ Value t114094 = element(I2_53569, 1.0); Jmax(num(t114094), (num(get(self, NM(922), SITE(77177))) - (r_53570 / 3.7))); }); set(self, NM(922), Value(t114095), SITE(77178)); t114095; });
}
}
}
}
return undefined;
}
// cough 24850
Value w8053(const Call& c) { Globals& G = *now_; (void)c;     Value t_53717 = c[0]; 
double j_53718 = ({ Value t114523 = ({ const Value t114521[] = {Value(0.0), ({ const Value t114522[] = {Value((num(t_53717) * 11.0))}; call(G.sin2_844, undefined, t114522, uint32_t(1)); })}; call(G.max2_847, undefined, t114521, uint32_t(2)); }); (num(t114523) * ((Jmod(num(t_53717), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1360), {Value((0.12 + (0.16 * j_53718))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_53718))});
}
// jack 24997
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value t_53815 = c[0]; 
Value u_53816 = ({ const Value t114684[] = {({ const Value t114685[] = {Value((num(t_53815) * 4.0))}; call(G.sin2_844, undefined, t114685, uint32_t(1)); })}; call(G.abs_846, undefined, t114684, uint32_t(1)); });
return made(SHAPE(1393), {({ const Value t114686[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_53816}; call(G.mid2_856, undefined, t114686, uint32_t(3)); }), ({ const Value t114687[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_53816}; call(G.mid2_856, undefined, t114687, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_53816)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_53816)))), Value(0.0)})}), Value((0.1 * num(({ const Value t114688[] = {({ const Value t114689[] = {Value((num(t_53815) * 8.0))}; call(G.sin2_844, undefined, t114689, uint32_t(1)); })}; call(G.abs_846, undefined, t114688, uint32_t(1)); }))))});
}
// listen 25044
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value t_53849 = c[0]; 
return made(SHAPE(1368), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t114736[] = {Value((num(t_53849) * 2.0))}; call(G.sin2_844, undefined, t114736, uint32_t(1)); })))))});
}
// still4 26000
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53890 = c[0]; Value key7_53891 = c[1]; Value box10_53892 = c[2]; Value paint4_53893 = c[3]; 
if ((!G.DOM3_876 || !truthy(get(c2_53890, NM(215), SITE(77669))))) {
return ({ const Value t114811[] = {c2_53890}; call(paint4_53893, undefined, t114811, uint32_t(1)); });
}
Value q2_53894 = ({ const Value t114812 = c2_53890; invoke(t114812, NM(215), SITE(77670), nullptr, uint32_t(0)); });
if (!truthy(q2_53894)) {
return ({ const Value t114813[] = {c2_53890}; call(paint4_53893, undefined, t114813, uint32_t(1)); });
}
Value s2_53895 = ({ const Value t114814[] = {get(q2_53894, NM(128), SITE(77671)), get(q2_53894, NM(217), SITE(77672))}; call(G.hypot3_873, undefined, t114814, uint32_t(2)); });
if (!less(s2_53895, Value(0.0), 1)) {
return ({ const Value t114815[] = {c2_53890}; call(paint4_53893, undefined, t114815, uint32_t(1)); });
}
double z_53896 = Jpow(1.09, std::ceil((std::log((num(s2_53895) * 1.08)) / std::log(1.09)))); double w_53897 = std::ceil((({ Value t114816 = element(box10_53892, 2.0); (num(t114816) - num(element(box10_53892, 0.0))); }) * z_53896)); double h4_53898 = std::ceil((({ Value t114817 = element(box10_53892, 3.0); (num(t114817) - num(element(box10_53892, 1.0))); }) * z_53896));
if (((((w_53897 * h4_53898) > 900000.0) || (w_53897 < 8.0)) || (h4_53898 < 8.0))) {
return ({ const Value t114818[] = {c2_53890}; call(paint4_53893, undefined, t114818, uint32_t(1)); });
}
(void)(key7_53891 = ({ Value t114819 = key7_53891; add(t114819, add(TX(488), Value(w_53897))); }));
Value p_53899 = ({ const Value t114820 = G.KEPT3_883; ({ const Value t114821[] = {key7_53891}; invoke(t114820, NM(176), SITE(77673), t114821, uint32_t(1)); }); });
if (!truthy(p_53899)) {
{
Value n3_53900 = add(({ const Value t114824 = ({ const Value t114822 = G.ASKED_884; ({ const Value t114823[] = {key7_53891}; invoke(t114822, NM(176), SITE(77674), t114823, uint32_t(1)); }); }); truthy(t114824) ? t114824 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_884, NM(177), SITE(77675)), Value(400.0), 1)) {
(void)({ const Value t114825 = G.ASKED_884; invoke(t114825, NM(178), SITE(77676), nullptr, uint32_t(0)); });
}
(void)({ const Value t114826 = G.ASKED_884; ({ const Value t114827[] = {key7_53891, n3_53900}; invoke(t114826, NM(179), SITE(77677), t114827, uint32_t(2)); }); });
if (less(n3_53900, Value(4.0), 0)) {
return ({ const Value t114828[] = {c2_53890}; call(paint4_53893, undefined, t114828, uint32_t(1)); });
}
(void)({ const Value t114829 = G.ASKED_884; ({ const Value t114830[] = {key7_53891}; invoke(t114829, NM(496), SITE(77678), t114830, uint32_t(1)); }); });
(void)(p_53899 = ({ const Value t114831 = global(NM(5), SITE(77679)); ({ const Value t114832[] = {TX(18)}; invoke(t114831, NM(39), SITE(77680), t114832, uint32_t(1)); }); }));
(void)({ const double t114833 = w_53897; set(p_53899, NM(27), Value(t114833), SITE(77681)); t114833; });
(void)({ const double t114834 = h4_53898; set(p_53899, NM(40), Value(t114834), SITE(77682)); t114834; });
Value g_53901 = ({ const Value t114835 = p_53899; ({ const Value t114836[] = {TX(19)}; invoke(t114835, NM(41), SITE(77683), t114836, uint32_t(1)); }); });
(void)({ const Value t114837 = g_53901; ({ const Value t114838[] = {Value(z_53896), Value(0.0), Value(0.0), Value((-z_53896)), Value(((-num(element(box10_53892, 0.0))) * z_53896)), Value((num(element(box10_53892, 3.0)) * z_53896))}; invoke(t114837, NM(1037), SITE(77684), t114838, uint32_t(6)); }); });
(void)({ const Value t114840 = ({ const Value t114839 = TX(82); set(g_53901, NM(157), t114839, SITE(77685)); t114839; }); set(g_53901, NM(156), t114840, SITE(77686)); t114840; });
(void)({ const Value t114841[] = {g_53901}; call(paint4_53893, undefined, t114841, uint32_t(1)); });
(void)(G.area3_885 = (G.area3_885 + (w_53897 * h4_53898)));
for (Walk t114842(G.KEPT3_883); t114842.next();) { const Value t114843 = listOf(t114842.now()); Value k_53902 = element(t114843, 0.0); Value v_53903 = element(t114843, 1.0);
{
if (((G.area3_885 < 5000000.0) && less(get(G.KEPT3_883, NM(177), SITE(77687)), Value(90.0), 0))) {
break;
}
(void)({ const Value t114844 = G.KEPT3_883; ({ const Value t114845[] = {k_53902}; invoke(t114844, NM(496), SITE(77688), t114845, uint32_t(1)); }); });
(void)(G.area3_885 = ({ double t114847 = G.area3_885; (t114847 - ({ Value t114846 = get(v_53903, NM(27), SITE(77689)); (num(t114846) * num(get(v_53903, NM(40), SITE(77690)))); })); }));
}
}
}
} else {
(void)({ const Value t114848 = G.KEPT3_883; ({ const Value t114849[] = {key7_53891}; invoke(t114848, NM(496), SITE(77691), t114849, uint32_t(1)); }); });
}
(void)({ const Value t114850 = G.KEPT3_883; ({ const Value t114851[] = {key7_53891, p_53899}; invoke(t114850, NM(179), SITE(77692), t114851, uint32_t(2)); }); });
(void)({ const Value t114852 = c2_53890; invoke(t114852, NM(31), SITE(77693), nullptr, uint32_t(0)); });
(void)({ const Value t114853 = c2_53890; ({ const Value t114854[] = {Value(1.0), Value((-1.0))}; invoke(t114853, NM(155), SITE(77694), t114854, uint32_t(2)); }); });
(void)({ const Value t114855 = c2_53890; ({ const Value t114856[] = {p_53899, element(box10_53892, 0.0), Value((-num(element(box10_53892, 3.0)))), Value((w_53897 / z_53896)), Value((h4_53898 / z_53896))}; invoke(t114855, NM(46), SITE(77695), t114856, uint32_t(5)); }); });
(void)({ const Value t114857 = c2_53890; invoke(t114857, NM(38), SITE(77696), nullptr, uint32_t(0)); });
return undefined;
}
// bodyOf2 29454
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value o_54386 = c[0]; Value mid5_54387 = c[1]; 
return ({ const Value t115713[] = {get(o_54386, NM(77), SITE(78222)), ({ const Value t115714[] = {Value((num(get(o_54386, NM(77), SITE(78223))) - num(mid5_54387))), ({ const Value t115715 = get(o_54386, NM(852), SITE(78224)); !t115715.none() ? t115715 : get(o_54386, NM(851), SITE(78225)); })}; call(G.lat_1005, undefined, t115714, uint32_t(2)); }), get(o_54386, NM(58), SITE(78226)), ({ const Value t115716[] = {o_54386}; call(G.width_1011, undefined, t115716, uint32_t(1)); }), ({ Value t115720 = ({ const Value t115717 = get(o_54386, NM(599), SITE(78227)); truthy(t115717) ? t115717 : Value(0.0); }); add(t115720, ({ const Value t115718[] = {Value((num(get(o_54386, NM(77), SITE(78228))) - num(mid5_54387))), ({ const Value t115719 = get(o_54386, NM(852), SITE(78229)); !t115719.none() ? t115719 : get(o_54386, NM(851), SITE(78230)); })}; call(G.slope_1009, undefined, t115718, uint32_t(2)); })); })}; call(G.box3_1012, undefined, t115713, uint32_t(5)); });
}
// function 29485
Value w8293(const Call& c) { (void)c;   const Value q3_54403 = c.fn->held_()[0]; const double mid5_54396 = num(c.fn->held_()[1]); const Value T4_54402 = c.fn->held_()[2]; const double far7_54404 = num(c.fn->held_()[3]);  Value q5_54417 = c[0]; 
return listed({q5_54417, get(f8291(q5_54417, q3_54403, mid5_54396, T4_54402, far7_54404), NM(470), SITE(78302))});
}
// outfit 29537
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value K_54427 = c[0]; Value a2_54428 = c[1]; Value t115804 = c[2]; if (t115804.undef()) t115804 = (equal(get(a2_54428, NM(56), SITE(78312)), TX(633)) ? Value(7.0) : get(a2_54428, NM(49), SITE(78311))); Value id_54429 = t115804; 
return ({ Obj* t115805 = object(5); copyInto(t115805, f760(id_54429, a2_54428)); t115805->put(NM(314), get(get(K_54427, NM(171), SITE(78313)), NM(203), SITE(78314))); t115805->put(NM(641), Value(function(w8302, "face", 1, {K_54427}, 2))); copyInto(t115805, (truthy(get(a2_54428, NM(968), SITE(78315))) ? made(SHAPE(1413), {made(SHAPE(1414), {TX(6702), Value(1.0)}), TX(6703), TX(6703), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t115805, (truthy(get(a2_54428, NM(57), SITE(78320))) ? made(SHAPE(104), {(truthy(({ const Value t115808 = G.NOTOUT_1039; ({ const Value t115809[] = {get(a2_54428, NM(57), SITE(78318))}; invoke(t115808, NM(57), SITE(78319), t115809, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t115807 = ({ Value t115806 = G.PACKET_1034; element(t115806, get(a2_54428, NM(57), SITE(78316))); }); truthy(t115807) ? t115807 : get(a2_54428, NM(57), SITE(78317)); }))}) : Value(0.0))); Value{t115805}; });
}
// function 29619
Value w8320(const Call& c) { Globals& G = *now_; (void)c;     Value u_54469 = c[0]; 
return made(SHAPE(185), {({ Value t115898 = get(u_54469, NM(7), SITE(78412)); add(t115898, Value((num(get(u_54469, NM(4), SITE(78413))) / 2.0))); }), get(G.IN_1049, NM(533), SITE(78414)), get(u_54469, NM(135), SITE(78415))});
}
// visit 29625
static Sleeper g8323(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54473 = c[0]; Value t115909 = c[1]; if (t115909.undef()) t115909 = Value(12.0); Value secs_54474 = t115909; Value t115910 = c[2]; if (t115910.undef()) t115910 = Value(object()); Value o_54475 = t115910; 
Value S37_54476 = get(a2_54473, NM(598), SITE(78425)); Value p_54477 = get(self, NM(221), SITE(78426)); Value t0_54478 = get(S37_54476, NM(122), SITE(78427)); Value had_54479 = get(a2_54473, NM(57), SITE(78428));
(void)(co_await Each{({ const Value t115911 = a2_54473; ({ const Value t115912[] = {get(p_54477, NM(860), SITE(78429)), get(G.IN_1049, NM(359), SITE(78430)), made(SHAPE(239), {Value(true), get(o_54475, NM(336), SITE(78431))})}; invoke(t115911, NM(916), SITE(78432), t115912, uint32_t(3)); }); })});
if (truthy(get(o_54475, NM(970), SITE(78433)))) {
{
(void)(co_await Each{({ const Value t115913 = a2_54473; ({ const Value t115914[] = {get(p_54477, NM(79), SITE(78434)), add(get(G.IN_1049, NM(533), SITE(78435)), Value(0.1)), made(SHAPE(239), {Value(true), get(o_54475, NM(336), SITE(78436))})}; invoke(t115913, NM(916), SITE(78437), t115914, uint32_t(3)); }); })});
(void)({ const bool t115915 = true; set(a2_54473, NM(950), Value(t115915), SITE(78438)); t115915; });
(void)(co_await Each{({ const Value t115916 = S37_54476; ({ const Value t115917[] = {secs_54474}; invoke(t115916, NM(854), SITE(78439), t115917, uint32_t(1)); }); })});
(void)({ const bool t115918 = false; set(a2_54473, NM(950), Value(t115918), SITE(78440)); t115918; });
if (truthy(({ const Value t115919 = S37_54476; ({ const Value t115920[] = {Value(0.4)}; invoke(t115919, NM(221), SITE(78441), t115920, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_54474 = Value(10.0));
}
}
Value took_54480 = Value(false);
while ((({ double t115921 = (num(get(S37_54476, NM(122), SITE(78442))) - num(t0_54478)); (t115921 < (num(secs_54474) - 7.0)); }) && !truthy(get(self, NM(2814), SITE(78443))))) {
{
Value q2_54481 = ({ const Value t115922 = self; ({ const Value t115923[] = {S37_54476}; invoke(t115922, NM(824), SITE(78444), t115923, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t115924 = a2_54473; ({ const Value t115925[] = {({ Value t115928 = get(q2_54481, NM(7), SITE(78445)); add(t115928, ({ const Value t115926 = S37_54476; ({ const Value t115927[] = {Value((-0.2)), Value(0.2)}; invoke(t115926, NM(115), SITE(78446), t115927, uint32_t(2)); }); })); }), get(q2_54481, NM(108), SITE(78447)), made(SHAPE(1416), {Value(true)})}; invoke(t115924, NM(916), SITE(78448), t115925, uint32_t(3)); }); })});
if (truthy(({ const Value t115929 = S37_54476; ({ const Value t115930[] = {Value(0.5)}; invoke(t115929, NM(221), SITE(78449), t115930, uint32_t(1)); }); }))) {
(void)({ const double t115931 = (-num(get(a2_54473, NM(114), SITE(78450)))); set(a2_54473, NM(114), Value(t115931), SITE(78451)); t115931; });
}
if (equal(get(q2_54481, NM(135), SITE(78452)), TX(640))) {
{
(void)(co_await Each{({ const Value t115932 = a2_54473; ({ const Value t115933[] = {TX(346), ({ const Value t115934 = S37_54476; ({ const Value t115935[] = {Value(3.0), Value(6.0)}; invoke(t115934, NM(115), SITE(78453), t115935, uint32_t(2)); }); })}; invoke(t115932, NM(920), SITE(78454), t115933, uint32_t(2)); }); })});
(void)(took_54480 = TX(623));
}
} else {
if (equal(get(q2_54481, NM(135), SITE(78455)), TX(641))) {
(void)(co_await Each{({ const Value t115936 = a2_54473; ({ const Value t115937[] = {TX(925), ({ const Value t115938 = S37_54476; ({ const Value t115939[] = {Value(3.0), Value(9.0)}; invoke(t115938, NM(115), SITE(78456), t115939, uint32_t(2)); }); }), made(SHAPE(104), {TX(693)})}; invoke(t115936, NM(920), SITE(78457), t115937, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t115940 = a2_54473; ({ const Value t115941[] = {({ const Value t115942 = S37_54476; ({ const Value t115943[] = {TX(762), TX(988), TX(180), TX(788), TX(60)}; invoke(t115942, NM(917), SITE(78458), t115943, uint32_t(5)); }); }), ({ const Value t115944 = S37_54476; ({ const Value t115945[] = {Value(1.2), Value(3.6)}; invoke(t115944, NM(115), SITE(78459), t115945, uint32_t(2)); }); })}; invoke(t115940, NM(920), SITE(78460), t115941, uint32_t(2)); }); })});
if (truthy(({ const Value t115946 = S37_54476; ({ const Value t115947[] = {Value(0.7)}; invoke(t115946, NM(221), SITE(78461), t115947, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t115948 = a2_54473; ({ const Value t115949[] = {TX(470), ({ const Value t115950 = S37_54476; ({ const Value t115951[] = {Value(0.7), Value(1.3)}; invoke(t115950, NM(115), SITE(78462), t115951, uint32_t(2)); }); })}; invoke(t115948, NM(920), SITE(78463), t115949, uint32_t(2)); }); })});
(void)(took_54480 = (equal(get(q2_54481, NM(135), SITE(78466)), TX(639)) ? ({ const Value t115952 = S37_54476; ({ const Value t115953[] = {TX(694), TX(814)}; invoke(t115952, NM(917), SITE(78464), t115953, uint32_t(2)); }); }) : ({ const Value t115954 = S37_54476; ({ const Value t115955[] = {TX(51), TX(676), TX(694), TX(321)}; invoke(t115954, NM(917), SITE(78465), t115955, uint32_t(4)); }); })));
if (equal(took_54480, TX(321))) {
{
(void)({ const double t115956 = 1.0; set(a2_54473, NM(145), Value(t115956), SITE(78467)); t115956; });
}
}
}
}
}
}
}
if (truthy(({ const Value t115957 = took_54480; !truthy(t115957) ? t115957 : Value(!equal(took_54480, TX(321))); }))) {
(void)({ const Value t115958 = took_54480; set(a2_54473, NM(57), t115958, SITE(78468)); t115958; });
}
}
}
if ((!equal(get(o_54475, NM(861), SITE(78469)), Value(false)) && !truthy(get(self, NM(2814), SITE(78470))))) {
(void)(co_await Each{({ const Value t115959 = self; ({ const Value t115960[] = {a2_54473}; invoke(t115959, NM(861), SITE(78471), t115960, uint32_t(1)); }); })});
}
(void)({ const double t115961 = 0.0; set(a2_54473, NM(145), Value(t115961), SITE(78472)); t115961; });
(void)({ const Value t115962 = had_54479; set(a2_54473, NM(57), t115962, SITE(78473)); t115962; });
co_return undefined;
}
Value w8323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31385
Value w8445(const Call& c) { (void)c;     Value a2_54935 = c[0]; 
(void)({ const double t117854 = 0.0; set(a2_54935, NM(458), Value(t117854), SITE(80087)); t117854; });
(void)({ const Value t117855 = TX(61); set(a2_54935, NM(113), t117855, SITE(80088)); t117855; });
return undefined;
}
// function 37506
Value w8644(const Call& c) { (void)c;     Value q2_55518 = c[0]; 
return Value(!truthy(get(q2_55518, NM(858), SITE(82354))));
}
// function 37988
Value w8722(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55778 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_55810 = c[0]; Value q2_55811 = c[1]; 
return Value(({ Value t121729 = ({ const Value t121725[] = {Value(({ Value t121726 = element(p_55810, 0.0); (num(t121726) - num(z0_55778->v)); }))}; call(G.abs7_1162, undefined, t121725, uint32_t(1)); }); (num(t121729) - num(({ const Value t121727[] = {Value(({ Value t121728 = element(q2_55811, 0.0); (num(t121728) - num(z0_55778->v)); }))}; call(G.abs7_1162, undefined, t121727, uint32_t(1)); }))); }));
}
// packet 38170
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value K_55914 = c[0]; Value a2_55915 = c[1]; Value x_55916 = c[2]; Value y_55917 = c[3]; Value m3_55918 = c[4]; Value t_55919 = c[5]; Value line8_55920 = c[6]; 
Value P14_55921 = ({ const Value t121929[] = {K_55914, a2_55915, x_55916, y_55917, m3_55918, line8_55920}; call(G.pen2_1184, undefined, t121929, uint32_t(6)); });
(void)({ const Value t121930 = P14_55921; ({ const Value t121931[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t121932[] = {({ const Value t121933 = get(a2_55915, NM(149), SITE(83326)); truthy(t121933) ? t121933 : TX(1272); })}; call(t_55919, undefined, t121932, uint32_t(1)); })}; invoke(t121930, NM(82), SITE(83327), t121931, uint32_t(5)); }); });
(void)({ const Value t121934 = P14_55921; ({ const Value t121935[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t121936[] = {TX(339)}; call(t_55919, undefined, t121936, uint32_t(1)); }), Value(false)}; invoke(t121934, NM(82), SITE(83328), t121935, uint32_t(6)); }); });
(void)({ const Value t121937 = P14_55921; ({ const Value t121938[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t121939[] = {TX(339)}; call(t_55919, undefined, t121939, uint32_t(1)); }), Value(0.014)}; invoke(t121937, NM(48), SITE(83329), t121938, uint32_t(3)); }); });
return undefined;
}
// P9 38984
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value t_56517 = c[0]; 
return (truthy(({ const Value t123204 = t_56517; !truthy(t123204) ? t123204 : Value(G.DOM6_1195); })) ? ({ const Value t123203[] = {t_56517}; construct(global(NM(369), SITE(84131)), t123203, uint32_t(1)); }) : t_56517);
}
// function 39872
Value w8867(const Call& c) { (void)c;     Value q2_56695 = c[0]; 
return get(q2_56695, NM(108), SITE(84444));
}
// nums 41685
Value w8936(const Call& c) { (void)c;     Value t_56995 = c[0]; 
return ({ const Value t124101 = ({ const Value t124100 = ({ const Value t124098 = t_56995; ({ const Value t124099[] = {regex(TX(1398), "g")}; invoke(t124098, NM(1043), SITE(84753), t124099, uint32_t(1)); }); }); truthy(t124100) ? t124100 : Value(array()); }); ({ const Value t124102[] = {Value(function(w8937, "", 1, {}, 2))}; invoke(t124101, NM(16), SITE(84754), t124102, uint32_t(1)); }); });
}
// function 44750
Value w8988(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57149 = c.fn->held_()[0];   
double x_57150 = (num(element(element(G.SEAT2_1292, i_57149), 0.0)) - 8.0); Value all6_57151 = ({ const Value t124448 = ({ const Value t124446 = ({ const Value t124444 = ({ const Value t124442 = ({ const Value t124439 = Value(array()); ({ const Value t124440[] = {({ const Value t124441 = get(element(G.D3_1291, i_57149), NM(266), SITE(84957)); truthy(t124441) ? t124441 : Value(array()); })}; invoke(t124439, NM(386), SITE(84958), t124440, uint32_t(1)); }); }); ({ const Value t124443[] = {TX(197)}; invoke(t124442, NM(17), SITE(84959), t124443, uint32_t(1)); }); }); ({ const Value t124445[] = {regex(TX(1475), "")}; invoke(t124444, NM(20), SITE(84960), t124445, uint32_t(1)); }); }); ({ const Value t124447[] = {Value(function(w8989, "", 1, {}, 2))}; invoke(t124446, NM(52), SITE(84961), t124447, uint32_t(1)); }); }); ({ const Value t124449[] = {Value(function(w8990, "", 1, {}, 2))}; invoke(t124448, NM(16), SITE(84962), t124449, uint32_t(1)); }); }); Value l_57152 = ({ const Value t124450 = all6_57151; ({ const Value t124451[] = {Value(function(w8991, "", 1, {Value(x_57150)}, 2))}; invoke(t124450, NM(52), SITE(84963), t124451, uint32_t(1)); }); });
return Value(({ double t124456 = (num(get(element(G.D3_1291, i_57149), NM(428), SITE(84964))) - 9.0); Jmin(t124456, num(({ const Value t124452 = global(NM(14), SITE(84965)); ({ Arr* t124453 = array(1); spread(t124453, ({ const Value t124454 = (truthy(lengthOf(l_57152, SITE(84967))) ? l_57152 : listed({listed({Value(0.0), Value((num(get(element(G.D3_1291, i_57149), NM(428), SITE(84966))) - 9.0))})})); ({ const Value t124455[] = {Value(function(w8992, "", 1, {}, 2))}; invoke(t124454, NM(16), SITE(84968), t124455, uint32_t(1)); }); })); const Value t124453r = invoke(t124452, NM(288), SITE(84969), t124453->a, uint32_t(t124453->n)); keep(t124453); t124453r; }); }))); }));
}
// hoistHook 46153
Value w9058(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1518;
}
// lying 46160
Value w9065(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1502;
}
// function 46269
Value w9099(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_57253 = c.fn->held_()[0];   
Value l_57254 = ({ const Value t124636 = get(self, NM(4), SITE(85068)); ({ const Value t124637[] = {Value(((num(k_57253) * 1000.0) - 260.0)), Value(((num(k_57253) * 1000.0) + 1260.0))}; invoke(t124636, NM(74), SITE(85069), t124637, uint32_t(2)); }); });
return made(SHAPE(1501), {f9100(Value(function(w9101, "", 1, {}, 2)), l_57254), f9100(Value(function(w9102, "", 1, {}, 2)), l_57254), f9100(Value(function(w9103, "", 1, {}, 2)), l_57254), f9100(Value(function(w9104, "", 1, {}, 2)), l_57254), f9100(Value(function(w9105, "", 1, {}, 2)), l_57254)});
}
// area5 46366
Value f9132(Value p_57383, Value f3_57384, Value o_57385, Value out10_57356) { Globals& G = *now_; if (missing(o_57385)) o_57385 = Value(object()); 
Value a2_57386 = Value(1000000000000.0); Value b_57387 = Value((-1000000000000.0));
for (Walk t124937(p_57383); t124937.next();) { Value q2_57388 = t124937.now();
{
(void)(a2_57386 = ({ const Value t124938[] = {a2_57386, element(q2_57388, 0.0)}; call(G.min9_1344, undefined, t124938, uint32_t(2)); }));
(void)(b_57387 = ({ const Value t124939[] = {b_57387, element(q2_57388, 0.0)}; call(G.max9_1345, undefined, t124939, uint32_t(2)); }));
}
}
(void)({ const Value t124940 = out10_57356; ({ const Value t124941[] = {({ Obj* t124942 = object(8); t124942->put(NM(122), TX(1750)); t124942->put(NM(221), p_57383); t124942->put(NM(181), (equal(Value(kindOf(f3_57384)), TX(1754)) ? listed({f3_57384, f3_57384, f3_57384}) : f3_57384)); t124942->put(NM(95), a2_57386); t124942->put(NM(96), b_57387); t124942->put(NM(206), Value(0.0)); t124942->put(NM(450), Value(0.0)); copyInto(t124942, o_57385); Value{t124942}; })}; invoke(t124940, NM(2), SITE(85262), t124941, uint32_t(1)); }); });
return undefined;
}
Value w9132(const Call& c) { (void)c; const Value out10_57356 = c.fn->held_()[0]; return Value(f9132(c[0], c[1], c[2], out10_57356)); }
// mmh 48518
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value r_58461 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t126739[] = {r_58461}; call(G.clamp4_220, undefined, t126739, uint32_t(1)); })), 2.6)));
}
// r 49793
Value w9386(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_58920 = c.fn->held_()[0];  Value n4_58925 = c[0]; 
return ({ const Value t128631[] = {get(get(self, NM(4), SITE(87571)), NM(106), SITE(87572)), add(Value(1330.0), n4_58925), id_58920}; call(G.hash_224, undefined, t128631, uint32_t(3)); });
}
// lamps 49874
Value w9393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58960 = c[0]; Value o_58961 = c[1]; Value z_58962 = c[2]; 
const Value t128722 = K_58960; needObject(t128722); Value c2_58963 = get(t128722, NM(128), SITE(87653)); Value here3_58964 = get(t128722, NM(120), SITE(87654)); Value time_58965 = get(t128722, NM(123), SITE(87655)); Value css12_58966 = get(t128722, NM(233), SITE(87656)); double m3_58967 = ({ Value t128723 = get(K_58960, NM(181), SITE(87657)); (num(t128723) / num(add(z_58962, get(K_58960, NM(285), SITE(87658))))); }); Value x_58968 = ({ const Value t128724 = K_58960; ({ const Value t128725[] = {get(o_58961, NM(77), SITE(87659)), z_58962}; invoke(t128724, NM(296), SITE(87660), t128725, uint32_t(2)); }); }); double W8_58969 = (num(({ const Value t128726 = get(o_58961, NM(58), SITE(87661)); truthy(t128726) ? t128726 : Value(4.0); })) * m3_58967);
if ((less(x_58968, Value((num(get(get(K_58960, NM(82), SITE(87662)), NM(7), SITE(87663))) - W8_58969)), 0) || less(x_58968, add(get(K_58960, NM(300), SITE(87664)), Value(W8_58969)), 1))) {
return undefined;
}
Value H6_58970 = get(get(self, NM(4), SITE(87665)), NM(40), SITE(87666)); Value y_58971 = ({ const Value t128727 = K_58960; ({ const Value t128728[] = {({ const Value t128729[] = {get(o_58961, NM(77), SITE(87667))}; call(H6_58970, undefined, t128729, uint32_t(1)); }), z_58962}; invoke(t128727, NM(297), SITE(87668), t128728, uint32_t(2)); }); }); Value g_58972 = ({ const Value t128730 = get(self, NM(167), SITE(87669)); ({ const Value t128731[] = {o_58961}; invoke(t128730, NM(266), SITE(87670), t128731, uint32_t(1)); }); });
if (!truthy(g_58972)) {
return undefined;
}
(void)({ const Value t128732 = c2_58963; invoke(t128732, NM(31), SITE(87671), nullptr, uint32_t(0)); });
(void)({ const Value t128733 = c2_58963; ({ const Value t128734[] = {x_58968, y_58971}; invoke(t128733, NM(180), SITE(87672), t128734, uint32_t(2)); }); });
(void)({ const Value t128735 = c2_58963; ({ const Value t128736[] = {Value((-std::atan((({ Value t128739 = ({ const Value t128737[] = {add(get(o_58961, NM(77), SITE(87673)), Value(1.0))}; call(H6_58970, undefined, t128737, uint32_t(1)); }); (num(t128739) - num(({ const Value t128738[] = {Value((num(get(o_58961, NM(77), SITE(87674))) - 1.0))}; call(H6_58970, undefined, t128738, uint32_t(1)); }))); }) / 2.0))))}; invoke(t128735, NM(553), SITE(87675), t128736, uint32_t(1)); }); });
(void)({ const Value t128740 = c2_58963; ({ const Value t128741[] = {get(o_58961, NM(114), SITE(87676)), Value(1.0)}; invoke(t128740, NM(155), SITE(87677), t128741, uint32_t(2)); }); });
Value id_58973 = ({ const Value t128742 = get(o_58961, NM(49), SITE(87678)); !t128742.none() ? t128742 : Value(double(i32((num(get(o_58961, NM(58), SITE(87679))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_58972, NM(4), SITE(87680)))) {
(void)({ const Value t128743 = self; ({ const Value t128744[] = {K_58960, get(g_58972, NM(4), SITE(87681)), Value(m3_58967), Value((0.5 + (0.5 * std::sin(({ Value t128747 = ({ const Value t128745 = self; ({ const Value t128746[] = {here3_58964, id_58973}; invoke(t128745, NM(818), SITE(87682), t128746, uint32_t(2)); }); }); (num(t128747) * G.TAU26_1468); }))))), Value(({ Value t128752 = ({ const Value t128748[] = {get(here3_58964, NM(103), SITE(87683)), Value(0.03), Value(0.1)}; call(G.ease_223, undefined, t128748, uint32_t(3)); }); Jmax(num(t128752), ({ Value t128751 = ({ const Value t128749[] = {get(here3_58964, NM(488), SITE(87684)), Value(0.4), Value(0.7)}; call(G.ease_223, undefined, t128749, uint32_t(3)); }); (num(t128751) * num(({ const Value t128750[] = {get(o_58961, NM(167), SITE(87685)), Value(8.0), Value(16.0)}; call(G.ease_223, undefined, t128750, uint32_t(3)); }))); })); }))}; invoke(t128743, NM(2925), SITE(87686), t128744, uint32_t(5)); }); });
}
if ((less(get(here3_58964, NM(184), SITE(87687)), Value(420.0), 0) && less(({ const Value t128753[] = {id_58973, Value(71.0)}; call(G.hash_224, undefined, t128753, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_58974 = (1.0 - num(({ const Value t128754[] = {get(here3_58964, NM(184), SITE(87688)), Value(160.0), Value(420.0)}; call(G.ease_223, undefined, t128754, uint32_t(3)); }))); double r_58975 = Jmax(2.2, (0.16 * m3_58967));
if (truthy(get(g_58972, NM(126), SITE(87689)))) {
{
(void)({ const Value t128755 = get(self, NM(167), SITE(87690)); ({ const Value t128756[] = {c2_58963, Value((num(element(get(g_58972, NM(126), SITE(87691)), 0.0)) * m3_58967)), Value(((-num(element(get(g_58972, NM(126), SITE(87692)), 1.0))) * m3_58967)), Value(((1.5 * m3_58967) * (0.5 + (0.5 * near13_58974)))), Value(((1.1 * m3_58967) * (0.5 + (0.5 * near13_58974)))), get(K_58960, NM(1330), SITE(87693)), Value((0.8 * near13_58974))}; invoke(t128755, NM(855), SITE(87694), t128756, uint32_t(7)); }); });
(void)({ const Value t128759 = ({ const Value t128757[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t128758[] = {Value(near13_58974), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t128758, uint32_t(3)); })}; call(css12_58966, undefined, t128757, uint32_t(2)); }); set(c2_58963, NM(25), t128759, SITE(87695)); t128759; });
(void)({ const Value t128760 = c2_58963; ({ const Value t128761[] = {Value(((num(element(get(g_58972, NM(126), SITE(87696)), 0.0)) * m3_58967) - (r_58975 * 0.3))), Value((((-num(element(get(g_58972, NM(126), SITE(87697)), 1.0))) * m3_58967) - (r_58975 * 0.4))), Value((r_58975 * 0.8)), Value((r_58975 * 0.8))}; invoke(t128760, NM(44), SITE(87698), t128761, uint32_t(4)); }); });
}
}
if (truthy(get(g_58972, NM(181), SITE(87699)))) {
{
(void)({ const Value t128762 = get(self, NM(167), SITE(87700)); ({ const Value t128763[] = {c2_58963, Value((num(add(element(get(g_58972, NM(181), SITE(87701)), 0.0), Value(0.9))) * m3_58967)), Value(((-0.32) * m3_58967)), Value((2.2 * m3_58967)), Value((0.5 * m3_58967)), get(K_58960, NM(1328), SITE(87702)), Value((0.34 * near13_58974))}; invoke(t128762, NM(855), SITE(87703), t128763, uint32_t(7)); }); });
(void)({ const Value t128766 = ({ const Value t128764[] = {get(K_58960, NM(1328), SITE(87704)), Value((0.95 * num(({ const Value t128765[] = {Value(near13_58974), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t128765, uint32_t(3)); }))))}; call(css12_58966, undefined, t128764, uint32_t(2)); }); set(c2_58963, NM(25), t128766, SITE(87705)); t128766; });
(void)({ const Value t128767 = c2_58963; ({ const Value t128768[] = {Value(((num(element(get(g_58972, NM(181), SITE(87706)), 0.0)) * m3_58967) - 1.6)), Value(((-0.38) * m3_58967)), Value(2.2), Value(1.8)}; invoke(t128767, NM(44), SITE(87707), t128768, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t128769 = c2_58963; invoke(t128769, NM(38), SITE(87708), nullptr, uint32_t(0)); });
return undefined;
}
// function 50451
Value w9445(const Call& c) { (void)c;   const Value R3_59299 = c.fn->held_()[0];  Value i_59352 = c[0]; 
return Value((num(element(get(R3_59299, NM(1383), SITE(88445)), i_59352)) - 0.1));
}
// function 51247
Value w9511(const Call& c) { (void)c;   const Value col_60132 = c.fn->held_()[0];  Value p2_60133 = c[0]; 
(void)({ const Value t130797 = p2_60133; ({ const Value t130798[] = {TX(6966), col_60132}; invoke(t130797, NM(217), SITE(89411), t130798, uint32_t(2)); }); });
(void)({ const Value t130799 = p2_60133; ({ const Value t130800[] = {Value(0.0), Value(0.022), Value(0.009), TX(6967), Value(0.4)}; invoke(t130799, NM(112), SITE(89412), t130800, uint32_t(5)); }); });
(void)({ const Value t130801 = p2_60133; ({ const Value t130802[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(6967), Value(0.4)}; invoke(t130801, NM(112), SITE(89413), t130802, uint32_t(5)); }); });
return undefined;
}
// jacket 51700
Value w9553(const Call& c) { Globals& G = *now_; (void)c;     Value p_60277 = c[0]; 
(void)({ const Value t131372 = p_60277; ({ const Value t131373[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1494}; invoke(t131372, NM(112), SITE(89720), t131373, uint32_t(4)); }); });
(void)({ const Value t131374 = p_60277; ({ const Value t131375[] = {TX(7061), ({ const Value t131376 = p_60277; ({ const Value t131377[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(7062)}), listed({Value(0.5), TX(7063)}), listed({Value(1.0), TX(7064)})}; invoke(t131376, NM(236), SITE(89721), t131377, uint32_t(7)); }); })}; invoke(t131374, NM(217), SITE(89722), t131375, uint32_t(2)); }); });
(void)({ const Value t131378 = p_60277; ({ const Value t131379[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(7065), Value(0.012)}; invoke(t131378, NM(183), SITE(89723), t131379, uint32_t(3)); }); });
(void)({ const Value t131380 = p_60277; ({ const Value t131381[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2445)}; invoke(t131380, NM(126), SITE(89724), t131381, uint32_t(5)); }); });
(void)({ const Value t131382 = p_60277; ({ const Value t131383[] = {TX(7066), Value((-0.1)), Value(0.508), Value(0.034), TX(3818)}; invoke(t131382, NM(122), SITE(89725), t131383, uint32_t(5)); }); });
(void)({ const Value t131384 = p_60277; ({ const Value t131385[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(7067), Value(0.01)}; invoke(t131384, NM(183), SITE(89726), t131385, uint32_t(3)); }); });
(void)({ const Value t131386 = p_60277; ({ const Value t131387[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(7067), Value(0.01)}; invoke(t131386, NM(183), SITE(89727), t131387, uint32_t(3)); }); });
return undefined;
}
// step 53943
Value w9713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_60895 = c[0]; Value s2_60896 = c[1]; Value time_60897 = c[2]; 
double dt_60898 = (num(time_60897) - num(get(self, NM(122), SITE(90432))));
if ((((dt_60898 < 0.0) || (dt_60898 > 2.0)) || (std::fabs((num(s2_60896) - num(get(self, NM(77), SITE(90433))))) > 200.0))) {
(void)({ const Value t132601 = bore2_60895; set(self, NM(95), t132601, SITE(90434)); t132601; });
}
(void)({ const Value t132602 = time_60897; set(self, NM(122), t132602, SITE(90435)); t132602; });
(void)({ const Value t132603 = s2_60896; set(self, NM(77), t132603, SITE(90436)); t132603; });
(void)({ const Value t132604 = self; const Value t132606 = get(t132604, NM(95), SITE(90437)); const Value t132607 = add(t132606, Value(({ double t132608 = (num(bore2_60895) - num(get(self, NM(95), SITE(90438)))); (t132608 * (1.0 - std::exp(((-dt_60898) / (less(bore2_60895, get(self, NM(95), SITE(90439)), 0) ? 0.26 : 0.3))))); }))); set(t132604, NM(95), t132607, SITE(90440)); t132607; });
return Value((num(get(self, NM(95), SITE(90441))) - num(bore2_60895)));
}
// at 54627
Value w9753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61112 = c[0]; Value z_61113 = c[1]; 
if (({ Value t133144 = get(self, NM(422), SITE(90879)); !equal(t133144, ({ 0.0; undefined; })); })) {
return get(self, NM(422), SITE(90880));
}
double n3_61114 = 0.0;
while ((({ double t133145 = n3_61114; (t133145 < (num(lengthOf(G.Z3_1693, SITE(90881))) - 1.0)); }) && less(({ Value t133146 = G.Z3_1693; element(t133146, (n3_61114 + 1.0)); }), z_61113, 3))) {
(n3_61114 = (n3_61114 + 1.0));
}
double u_61115 = (({ double t133152 = (n3_61114 + 1.0); less(Value(t133152), lengthOf(G.Z3_1693, SITE(90882)), 0); }) ? ({ double t133151 = (num(z_61113) - num(({ Value t133147 = G.Z3_1693; element(t133147, n3_61114); }))); (t133151 / ({ Value t133150 = ({ Value t133148 = G.Z3_1693; element(t133148, (n3_61114 + 1.0)); }); (num(t133150) - num(({ Value t133149 = G.Z3_1693; element(t133149, n3_61114); }))); })); }) : 0.0); Value a2_61116 = element(({ const Value t133153 = self; ({ const Value t133154[] = {X_61112, ({ Value t133155 = G.Z3_1693; element(t133155, n3_61114); }), Value((700.0 + n3_61114))}; invoke(t133153, NM(40), SITE(90883), t133154, uint32_t(3)); }); }), 0.0);
return ((u_61115 > 0.01) ? ({ const Value t133156[] = {a2_61116, element(({ const Value t133157 = self; ({ const Value t133158[] = {X_61112, ({ Value t133159 = G.Z3_1693; element(t133159, (n3_61114 + 1.0)); }), Value((701.0 + n3_61114))}; invoke(t133157, NM(40), SITE(90884), t133158, uint32_t(3)); }); }), 0.0), Value(u_61115)}; call(G.mix3_221, undefined, t133156, uint32_t(3)); }) : a2_61116);
}
// function 60134
Value w9877(const Call& c) { Globals& G = *now_; (void)c;   const Value X_61963 = c.fn->held_()[0]; const Value wide4_61964 = c.fn->held_()[1];  Value q2_61965 = c[0]; 
return ({ const Value t135228 = ({ const bool t135225 = equal(get(q2_61965, NM(56), SITE(92107)), TX(172)); !t135225 ? Value(t135225) : ({ Value t135224 = G.AIR5_1791; element(t135224, get(q2_61965, NM(85), SITE(92108))); }); }); !truthy(t135228) ? t135228 : Value(({ double t135227 = std::fabs((num(X_61963) - num(get(q2_61965, NM(77), SITE(92109))))); less(Value(t135227), add(({ Value t135226 = G.AIR5_1791; element(t135226, get(q2_61965, NM(85), SITE(92110))); }), wide4_61964), 0); })); });
}
// has 60628
Value w9948(const Call& c) { (void)c;     Value R3_62306 = c[0]; 
return get(R3_62306, NM(1818), SITE(92602));
}
// species 60908
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value r_62425 = c[0]; Value d_62426 = c[1]; Value H6_62427 = c[2]; 
return (less(r_62425, Value(0.5), 0) ? listed({TX(82), Value(8.0), Value(16.0)}) : (less(r_62425, Value(0.74), 0) ? (less(H6_62427, add(get(G.LEVEL3_1813, NM(1510), SITE(92750)), Value(110.0)), 1) ? listed({TX(105), Value(12.0), Value(22.0)}) : listed({TX(7347), Value(11.0), Value(19.0)})) : (less(r_62425, Value(0.84), 0) ? (less(H6_62427, add(get(G.LEVEL3_1813, NM(1510), SITE(92751)), Value(110.0)), 1) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(106), Value(10.0), Value(16.0)})) : listed({TX(88), Value(1.2), Value(3.0)}))));
}
// sage 62250
Value w10118(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137401[] = {Value(6.0), G.sagebush_1905}; call(G.set3_1894, undefined, t137401, uint32_t(2)); });
}
// function 63076
Value w10161(const Call& c) { (void)c;   const Value K_63267 = c.fn->held_()[0]; const Value i_63268 = c.fn->held_()[1];  Value X_63289 = c[0]; 
return ({ const Value t138392 = get(K_63267, NM(78), SITE(93995)); ({ const Value t138393[] = {X_63289, Value((num(get(i_63268, NM(108), SITE(93996))) - 9.0))}; invoke(t138392, NM(53), SITE(93997), t138393, uint32_t(2)); }); });
}
// function 63137
Value w10169(const Call& c) { (void)c;   const Value a2_63325 = c.fn->held_()[0]; const Value k_63326 = c.fn->held_()[1];  Value b_63327 = c[0]; 
return listed({listed({Value((num(a2_63325) - (3.3 * num(k_63326)))), Value((num(b_63327) * num(k_63326)))}), listed({add(a2_63325, Value((3.3 * num(k_63326)))), Value((num(b_63327) * num(k_63326)))})});
}
// ponderosa 63944
Value w10276(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139910[] = {Value(6.0), G.jeffrey_1959}; call(G.set4_1954, undefined, t139910, uint32_t(2)); });
}
// function 65038
Value w10339(const Call& c) { Globals& G = *now_; (void)c;     Value e_64072 = c[0]; 
return ({ const Value t140215 = ({ const Value t140214[] = {e_64072}; call(G.warm8_2001, undefined, t140214, uint32_t(1)); }); !truthy(t140215) ? t140215 : Value(less(get(get(e_64072, NM(120), SITE(95203)), NM(104), SITE(95204)), Value(19.0), 1)); });
}
// function 65885
Value w10401(const Call& c) { (void)c;     Value q2_64351 = c[0]; 
return ({ Value t140716 = element(q2_64351, 1.0); add(t140716, element(q2_64351, 3.0)); });
}
// function 66297
Value w10437(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64604 = c.fn->held_()[0]; const Value T4_64606 = c.fn->held_()[1]; const Value i_64605 = c.fn->held_()[2];   
Value P14_64607 = ({ const Value t141451[] = {K_64604, T4_64606}; call(G.kit3_2039, undefined, t141451, uint32_t(2)); }); Value Q2_64608 = ({ const Value t141452[] = {K_64604, get(T4_64606, NM(83), SITE(95902)), get(T4_64606, NM(8), SITE(95903)), get(T4_64606, NM(235), SITE(95904)), get(T4_64606, NM(48), SITE(95905))}; call(G.pen4_1889, undefined, t141452, uint32_t(5)); }); Value C5_64609 = ({ Value t141454 = G.NEON2_1886; element(t141454, ({ Value t141453 = listed({TX(2067), TX(1983), TX(2065)}); element(t141453, Jmod(num(get(i_64605, NM(106), SITE(95906))), 3.0)); })); }); Value q2_64610 = ({ Value t141455 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t141455, Jmod(num(get(i_64605, NM(106), SITE(95907))), 3.0)); });
(void)({ const Value t141456 = P14_64607; ({ const Value t141457[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_64610}; invoke(t141456, NM(82), SITE(95908), t141457, uint32_t(5)); }); });
(void)({ const Value t141458 = P14_64607; ({ const Value t141459[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t141458, NM(82), SITE(95909), t141459, uint32_t(5)); }); });
(void)({ const Value t141460 = P14_64607; ({ const Value t141461[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_64610}; invoke(t141460, NM(82), SITE(95910), t141461, uint32_t(5)); }); });
(void)({ const Value t141462 = P14_64607; ({ const Value t141463[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t141462, NM(251), SITE(95911), t141463, uint32_t(5)); }); });
(void)({ const Value t141464 = P14_64607; ({ const Value t141465[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_64605, NM(106), SITE(95912))}; invoke(t141464, NM(254), SITE(95913), t141465, uint32_t(9)); }); });
(void)({ const Value t141466 = P14_64607; ({ const Value t141467[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t141466, NM(82), SITE(95914), t141467, uint32_t(5)); }); });
(void)({ const Value t141468 = P14_64607; ({ const Value t141469[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t141468, NM(82), SITE(95915), t141469, uint32_t(5)); }); });
(void)({ const Value t141470[] = {K_64604, Q2_64608, ({ Value t141471 = listed({TX(7764), TX(7765), TX(7766)}); element(t141471, Jmod(num(get(i_64605, NM(106), SITE(95916))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C5_64609, Value(1.0)}; call(G.neonText_1892, undefined, t141470, uint32_t(8)); });
(void)({ const Value t141472 = P14_64607; ({ const Value t141473[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t141474 = K_64604; ({ const Value t141475[] = {({ const Value t141476 = K_64604; ({ const Value t141477[] = {({ const Value t141478 = get(K_64604, NM(171), SITE(95917)); ({ const Value t141479[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t141478, NM(267), SITE(95918), t141479, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t141480 = get(K_64604, NM(171), SITE(95919)); ({ const Value t141481[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141480, NM(101), SITE(95920), t141481, uint32_t(4)); }); }))))}; invoke(t141476, NM(234), SITE(95921), t141477, uint32_t(3)); }); })}; invoke(t141474, NM(233), SITE(95922), t141475, uint32_t(1)); }); })}; invoke(t141472, NM(82), SITE(95923), t141473, uint32_t(5)); }); });
{ double e_64611 = 0.0;
for (; (e_64611 < 12.0); (e_64611 = (e_64611 + 1.0))) {
(void)({ const Value t141483 = P14_64607; ({ const Value t141484[] = {Value(((-9.4) + (e_64611 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t141485 = (num(get(K_64604, NM(123), SITE(95924))) * 2.0); (t141485 - e_64611); })))))}; invoke(t141483, NM(257), SITE(95925), t141484, uint32_t(5)); }); });
} }
for (Walk t141486(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t141486.next();) { Value a2_64612 = t141486.now();
(void)({ const Value t141487[] = {P14_64607, a2_64612, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_64612)) & i32(15.0)))}; call(G.palm_1770, undefined, t141487, uint32_t(5)); });
}
(void)({ const Value t141488 = P14_64607; ({ const Value t141489[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P14_64607, NM(239), SITE(95926))}; invoke(t141488, NM(82), SITE(95927), t141489, uint32_t(5)); }); });
(void)({ const Value t141490 = P14_64607; ({ const Value t141491[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P14_64607, NM(239), SITE(95928))}; invoke(t141490, NM(82), SITE(95929), t141491, uint32_t(5)); }); });
(void)({ const Value t141492 = P14_64607; ({ const Value t141493[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t141492, NM(82), SITE(95930), t141493, uint32_t(5)); }); });
(void)({ const Value t141494[] = {K_64604, Q2_64608, TX(7767), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_1886, NM(894), SITE(95931))}; call(G.neonText_1892, undefined, t141494, uint32_t(7)); });
(void)({ const Value t141495[] = {K_64604, Q2_64608, TX(7768), Value(47.2), Value(14.6), Value(2.4), C5_64609, ({ const Value t141496[] = {K_64604, get(i_64605, NM(106), SITE(95932))}; call(G.flick_1893, undefined, t141496, uint32_t(2)); })}; call(G.neonText_1892, undefined, t141495, uint32_t(8)); });
return undefined;
}
// shorecamp 66415
Value w10447(const Call& c) { Globals& G = *now_; (void)c;     Value K_64661 = c[0]; Value i_64662 = c[1]; Value T4_64663 = c[2]; 
Value P14_64664 = ({ const Value t141649[] = {K_64661, T4_64663}; call(G.kit3_2039, undefined, t141649, uint32_t(2)); });
{ double e_64665 = 0.0;
for (; (e_64665 < 3.0); (e_64665 = (e_64665 + 1.0))) {
{
Value a2_64666 = ({ Value t141651 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t141651, e_64665); }); Value q2_64667 = ({ Value t141653 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t141653, Jmod(num(({ double t141652 = e_64665; add(Value(t141652), get(i_64662, NM(106), SITE(96030))); })), 3.0)); });
(void)({ const Value t141654 = P14_64664; ({ const Value t141655[] = {listed({listed({Value((num(a2_64666) - 2.2)), Value(0.0)}), listed({Value((num(a2_64666) - 0.6)), Value(1.7)}), listed({add(a2_64666, Value(0.8)), Value(1.8)}), listed({add(a2_64666, Value(2.4)), Value(0.0)})}), q2_64667}; invoke(t141654, NM(245), SITE(96031), t141655, uint32_t(2)); }); });
(void)({ const Value t141656 = P14_64664; ({ const Value t141657[] = {listed({listed({Value((num(a2_64666) - 0.5)), Value(0.0)}), listed({a2_64666, Value(1.4)}), listed({add(a2_64666, Value(0.7)), Value(0.0)})}), ({ const Value t141658 = q2_64667; ({ const Value t141659[] = {Value(function(w10448, "", 1, {}, 2))}; invoke(t141658, NM(16), SITE(96032), t141659, uint32_t(1)); }); }), Value(false)}; invoke(t141656, NM(245), SITE(96033), t141657, uint32_t(3)); }); });
(void)({ const Value t141660 = P14_64664; ({ const Value t141661[] = {a2_64666, Value(0.8), Value(2.0), G.WARM4_392, Value(0.4)}; invoke(t141660, NM(259), SITE(96034), t141661, uint32_t(5)); }); });
}
} }
(void)({ const Value t141662 = P14_64664; ({ const Value t141663[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_64664, NM(239), SITE(96035)), Value(1.0)}; invoke(t141662, NM(246), SITE(96036), t141663, uint32_t(3)); }); });
(void)({ const Value t141664 = P14_64664; ({ const Value t141665[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t141664, NM(245), SITE(96037), t141665, uint32_t(2)); }); });
(void)({ const Value t141666[] = {K_64661, i_64662, Value((num(get(i_64662, NM(108), SITE(96038))) - 1.0)), listed({listed({Value((-22.0)), TX(312), TX(7770), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1284), ({ Value t141667 = G.PAINT_2049; element(t141667, Jmod(num(get(i_64662, NM(106), SITE(96039))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2046, undefined, t141666, uint32_t(4)); });
(void)({ const Value t141668[] = {K_64661, i_64662, Value((num(get(i_64662, NM(108), SITE(96040))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(7.2), made(SHAPE(4), {TX(866), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1644), {TX(959), Value(1.0), Value(0.7)})})})}; call(G.people3_2045, undefined, t141668, uint32_t(4)); });
return undefined;
}
// snowboarders 67960
Value w10617(const Call& c) { Globals& G = *now_; (void)c;     Value K_65642 = c[0]; Value q2_65643 = c[1]; Value T4_65644 = c[2]; 
Value P14_65645 = f126(K_65642, T4_65644, undefined);
(void)({ const Value t144209[] = {K_65642, q2_65643, Value((-5.0)), TX(2056), Value(4.8), ({ Value t144210 = G.PAINT2_2069; element(t144210, Jmod((std::fabs(num(get(q2_65643, NM(110), SITE(97620)))) + 3.0), 7.0)); })}; call(G.lying2_2070, undefined, t144209, uint32_t(6)); });
{ double e_65646 = 0.0;
for (; (e_65646 < 3.0); (e_65646 = (e_65646 + 1.0))) {
{
(void)({ const Value t144212[] = {K_65642, q2_65643, Value((e_65646 * 1.6)), made(SHAPE(1592), {Value((truthy(double(i32(e_65646) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t144213 = listed({TX(7837), TX(6780), TX(7838)}); element(t144213, e_65646); })}), Value(e_65646)}; call(G.one4_2065, undefined, t144212, uint32_t(5)); });
(void)({ const Value t144214 = P14_65645; ({ const Value t144215[] = {Value(((e_65646 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t144216 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t144216, e_65646); })}; invoke(t144214, NM(82), SITE(97621), t144215, uint32_t(5)); }); });
}
} }
return undefined;
}
// r 68340
Value w10663(const Call& c) { (void)c;   const Value d_65898 = c.fn->held_()[0];   
return Value((less(d_65898, Value(0.0), 1) ? 0.0 : 0.9));
}
// P25 70120
Value w10822(const Call& c) { (void)c;     Value t_66701 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_66701 : ({ const Value t146555[] = {t_66701}; construct(global(NM(369), SITE(98945)), t146555, uint32_t(1)); }));
}
// desertlions 70375
Value w10871(const Call& c) { (void)c;     Value K_66909 = c[0]; Value q2_66910 = c[1]; Value T4_66911 = c[2]; 
(void)f2609(K_66909, q2_66910, T4_66911, TX(7943), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1709), {Value(function(w10872, "each", 1, {}, 2))}));
return undefined;
}
// barber 70676
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value K_67152 = c[0]; Value q2_67153 = c[1]; Value T4_67154 = c[2]; 
Value P14_67155 = ({ const Value t147618[] = {K_67152, q2_67153, T4_67154}; call(G.straight2_2158, undefined, t147618, uint32_t(3)); });
(void)({ const Value t147619 = P14_67155; ({ const Value t147620[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t147621 = T4_67154; ({ const Value t147622[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t147621, NM(161), SITE(99593), t147622, uint32_t(1)); }); })}; invoke(t147619, NM(82), SITE(99594), t147620, uint32_t(5)); }); });
(void)({ const Value t147623 = P14_67155; ({ const Value t147624[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t147625 = T4_67154; ({ const Value t147626[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t147625, NM(161), SITE(99595), t147626, uint32_t(1)); }); })}; invoke(t147623, NM(245), SITE(99596), t147624, uint32_t(2)); }); });
(void)({ const Value t147627 = P14_67155; ({ const Value t147628[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t147629 = T4_67154; ({ const Value t147630[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t147629, NM(161), SITE(99597), t147630, uint32_t(1)); }); })}; invoke(t147627, NM(82), SITE(99598), t147628, uint32_t(5)); }); });
(void)({ const Value t147631 = P14_67155; ({ const Value t147632[] = {TX(7973), Value(0.0), Value(2.08), Value(0.34), ({ const Value t147633 = K_67152; ({ const Value t147634[] = {G.WHITE10_2146, Value(0.9)}; invoke(t147633, NM(233), SITE(99599), t147634, uint32_t(2)); }); })}; invoke(t147631, NM(37), SITE(99600), t147632, uint32_t(5)); }); });
(void)({ const Value t147635 = K_67152; ({ const Value t147636[] = {Value((num(get(q2_67153, NM(77), SITE(99601))) - 0.2)), get(q2_67153, NM(108), SITE(99602)), ({ Obj* t147637 = object(4); copyInto(t147637, ({ const Value t147638 = K_67152; ({ const Value t147639[] = {get(q2_67153, NM(110), SITE(99603))}; invoke(t147638, NM(353), SITE(99604), t147639, uint32_t(1)); }); })); t147637->put(NM(113), TX(866)); t147637->put(NM(538), TX(1044)); t147637->put(NM(130), TX(7974)); Value{t147637}; })}; invoke(t147635, NM(125), SITE(99605), t147636, uint32_t(3)); }); });
(void)({ const Value t147640 = K_67152; ({ const Value t147641[] = {add(get(q2_67153, NM(77), SITE(99606)), Value(0.5)), Value((num(get(q2_67153, NM(108), SITE(99607))) - 0.1)), ({ Obj* t147642 = object(3); copyInto(t147642, ({ const Value t147643 = K_67152; ({ const Value t147644[] = {add(get(q2_67153, NM(110), SITE(99608)), Value(1.0))}; invoke(t147643, NM(353), SITE(99609), t147644, uint32_t(1)); }); })); t147642->put(NM(113), TX(625)); t147642->put(NM(114), Value((-1.0))); Value{t147642}; })}; invoke(t147640, NM(125), SITE(99610), t147641, uint32_t(3)); }); });
(void)({ const Value t147645 = P14_67155; ({ const Value t147646[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t147647 = T4_67154; ({ const Value t147648[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t147647, NM(161), SITE(99611), t147648, uint32_t(1)); }); }), Value(true)}; invoke(t147645, NM(231), SITE(99612), t147646, uint32_t(5)); }); });
(void)({ const Value t147649 = P14_67155; ({ const Value t147650[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t147651 = T4_67154; ({ const Value t147652[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t147651, NM(161), SITE(99613), t147652, uint32_t(1)); }); })}; invoke(t147649, NM(245), SITE(99614), t147650, uint32_t(2)); }); });
return undefined;
}
// function 71102
Value w10972(const Call& c) { (void)c;   const Value K_67429 = c.fn->held_()[0]; const Value k_67433 = c.fn->held_()[1]; const Value i_67430 = c.fn->held_()[2];   
{ double j_67434 = 0.0;
for (; (j_67434 < 5.0); (j_67434 = (j_67434 + 1.0))) {
(void)({ const Value t148432 = K_67429; ({ const Value t148433[] = {k_67433, Value(({ double t148435 = (num(get(i_67430, NM(77), SITE(100144))) - 9.5); (t148435 + ({ double t148434 = j_67434; (t148434 * (equal(k_67433, TX(1235)) ? 1.5 : 2.6)); })); })), Value((num(get(i_67430, NM(108), SITE(100145))) - 1.0)), made(SHAPE(1747), {Value((truthy(double(i32(j_67434) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t148436 = (num(get(K_67429, NM(123), SITE(100146))) * 0.3); (t148436 + (j_67434 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7986), TX(7986), ({ Value t148437 = get(K_67429, NM(123), SITE(100147)); add(t148437, Value(j_67434)); }), Value(double(i32(j_67434) & i32(3.0)))})}; invoke(t148432, NM(944), SITE(100148), t148433, uint32_t(4)); }); });
} }
return undefined;
}
// function 71522
Value w11010(const Call& c) { (void)c;   const Value K_67686 = c.fn->held_()[0]; const Value i_67687 = c.fn->held_()[1];   
(void)({ const Value t149337 = K_67686; ({ const Value t149338[] = {TX(7947), add(get(i_67687, NM(77), SITE(100775)), Value(4.0)), Value((num(get(i_67687, NM(108), SITE(100776))) - 2.0)), made(SHAPE(1726), {Value((-1.0)), get(K_67686, NM(123), SITE(100777))})}; invoke(t149337, NM(944), SITE(100778), t149338, uint32_t(4)); }); });
return undefined;
}
// function 72539
Value w11107(const Call& c) { (void)c;   const Value S37_68047 = c.fn->held_()[0];   
(void)f2672(S37_68047, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2672(S37_68047, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t150372 = S37_68047; ({ const Value t150373[] = {Value(2.4), made(SHAPE(1761), {Value(0.1), TX(625), Value((-1.0))})}; invoke(t150372, NM(125), SITE(101413), t150373, uint32_t(2)); }); });
return undefined;
}
// areca 73074
Value w11174(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151030[] = {Value(4.0), ({ const Value t151031[] = {G.areca_2255}; call(G.mid3_2263, undefined, t151031, uint32_t(1)); })}; call(G.set6_2246, undefined, t151030, uint32_t(2)); });
}
// whales 77768
Value w11449(const Call& c) { Globals& G = *now_; (void)c;     Value K_70518 = c[0]; Value i_70519 = c[1]; Value T4_70520 = c[2]; 
const Value t157201 = K_70518; needObject(t157201); Value c2_70521 = get(t157201, NM(128), SITE(105668)); Value L3_70522 = get(t157201, NM(171), SITE(105669)); const Value t157202 = T4_70520; needObject(t157202); Value r_70523 = get(t157202, NM(126), SITE(105670));
{ double j_70524 = 0.0;
for (; (j_70524 < 2.0); (j_70524 = (j_70524 + 1.0))) {
{
double u_70525 = Jmod(num(({ Value t157206 = ({ double t157205 = (num(get(K_70518, NM(123), SITE(105671))) / 17.0); add(Value(t157205), ({ const Value t157204[] = {Value(j_70524)}; call(r_70523, undefined, t157204, uint32_t(1)); })); }); add(t157206, Value((j_70524 * 0.4))); })), 1.0); Value x_70526 = ({ const Value t157207 = K_70518; ({ const Value t157208[] = {Value((num(({ Value t157209 = get(i_70519, NM(77), SITE(105672)); add(t157209, Value((j_70524 * 60.0))); })) - 30.0)), get(i_70519, NM(108), SITE(105673))}; invoke(t157207, NM(296), SITE(105674), t157208, uint32_t(2)); }); }); Value y_70527 = ({ const Value t157210 = K_70518; ({ const Value t157211[] = {Value(0.0), get(i_70519, NM(108), SITE(105675))}; invoke(t157210, NM(297), SITE(105676), t157211, uint32_t(2)); }); }); Value m3_70528 = get(T4_70520, NM(235), SITE(105677)); double a2_70529 = std::sin((Jmin(1.0, (u_70525 * 1.6)) * M_PI));
if ((a2_70529 <= 0.02)) {
continue;
}
Value P14_70530 = ({ const Value t157212[] = {K_70518, x_70526, y_70527, m3_70528, get(T4_70520, NM(48), SITE(105678)), Value((truthy(j_70524) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t157212, uint32_t(6)); }); Value q2_70531 = ({ const Value t157213 = T4_70520; ({ const Value t157214[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t157213, NM(240), SITE(105679), t157214, uint32_t(1)); }); });
(void)({ const Value t157215 = c2_70521; invoke(t157215, NM(31), SITE(105680), nullptr, uint32_t(0)); });
(void)({ const Value t157216 = c2_70521; invoke(t157216, NM(159), SITE(105681), nullptr, uint32_t(0)); });
(void)({ const Value t157217 = c2_70521; ({ const Value t157218[] = {Value((num(x_70526) - (14.0 * num(m3_70528)))), Value((num(y_70527) - (20.0 * num(m3_70528)))), Value((28.0 * num(m3_70528))), Value((20.0 * num(m3_70528)))}; invoke(t157217, NM(214), SITE(105682), t157218, uint32_t(4)); }); });
(void)({ const Value t157219 = c2_70521; invoke(t157219, NM(290), SITE(105683), nullptr, uint32_t(0)); });
if ((u_70525 < 0.36)) {
(void)({ const Value t157220 = P14_70530; ({ const Value t157221[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_70529)), Value(0.0), Value((2.4 * a2_70529))}), listed({Value(5.0), Value((2.2 * a2_70529)), Value(7.0), Value((-0.4))})}), q2_70531}; invoke(t157220, NM(481), SITE(105684), t157221, uint32_t(2)); }); });
} else {
{
(void)({ const Value t157222 = P14_70530; ({ const Value t157223[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_70529)), Value((-0.3)), Value((3.2 * a2_70529))}), listed({Value((-2.0)), Value((4.0 * a2_70529)), Value((-3.2)), Value((4.6 * a2_70529))}), listed({Value((-1.4)), Value((5.0 * a2_70529)), Value(0.0), Value((3.9 * a2_70529))}), listed({Value(1.4), Value((5.0 * a2_70529)), Value(3.2), Value((4.6 * a2_70529))}), listed({Value(2.0), Value((4.0 * a2_70529)), Value(0.3), Value((3.2 * a2_70529))}), listed({Value(0.5), Value((2.0 * a2_70529)), Value(0.7), Value((-0.4))})}), q2_70531}; invoke(t157222, NM(481), SITE(105685), t157223, uint32_t(2)); }); });
}
}
(void)({ const Value t157224 = c2_70521; invoke(t157224, NM(38), SITE(105686), nullptr, uint32_t(0)); });
if ((u_70525 < 0.3)) {
{ double e_70532 = 0.0;
for (; (e_70532 < 5.0); (e_70532 = (e_70532 + 1.0))) {
(void)({ Value t157228 = add(x_70526, Value((((e_70532 - 2.0) * 0.5) * num(m3_70528)))); double t157229 = (num(y_70527) - ((2.4 + (((5.4 * u_70525) / 0.3) * (0.6 + (0.1 * e_70532)))) * num(m3_70528))); double t157230 = ((0.7 + (3.0 * u_70525)) * num(m3_70528)); Value t157231 = ({ const Value t157226 = K_70518; ({ const Value t157227[] = {get(L3_70522, NM(274), SITE(105687)), G.WHITE14_2342, Value(0.6)}; invoke(t157226, NM(234), SITE(105688), t157227, uint32_t(3)); }); }); f66(c2_70521, t157228, Value(t157229), t157230, t157231, Value((0.6 * (1.0 - (u_70525 / 0.3)))), Value(e_70532)); });
} }
}
(void)({ const Value t157232 = P14_70530; ({ const Value t157233[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t157234 = K_70518; ({ const Value t157235[] = {G.WHITE14_2342, Value(((0.5 * num(get(L3_70522, NM(263), SITE(105689)))) + 0.1))}; invoke(t157234, NM(233), SITE(105690), t157235, uint32_t(2)); }); }), Value(1.0)}; invoke(t157232, NM(246), SITE(105691), t157233, uint32_t(3)); }); });
}
} }
return undefined;
}
// dry 78994
Value w11577(const Call& c) { Globals& G = *now_; (void)c;     Value d_71295 = c[0]; 
return Value(((0.3 * num(({ const Value t159320[] = {d_71295}; call(G.green2_2381, undefined, t159320, uint32_t(1)); }))) - 0.12));
}
// species 79343
Value w11588(const Call& c) { (void)c;     Value r_71306 = c[0]; 
return (less(r_71306, Value(0.36), 0) ? listed({TX(7979), Value(7.0), Value(13.0)}) : (less(r_71306, Value(0.6), 0) ? listed({TX(7990), Value(12.0), Value(22.0)}) : (less(r_71306, Value(0.72), 0) ? listed({TX(8121), Value(1.0), Value(2.2)}) : (less(r_71306, Value(0.9), 0) ? listed({TX(88), Value(1.0), Value(2.4)}) : listed({TX(7980), Value(1.2), Value(2.4)})))));
}
// function 80488
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value e_71672 = c[0]; 
return ({ const Value t160211 = ({ const Value t160210[] = {e_71672}; call(G.day12_2440, undefined, t160210, uint32_t(1)); }); !truthy(t160211) ? t160211 : Value(less(get(get(e_71672, NM(120), SITE(107377)), NM(488), SITE(107378)), Value(0.1), 0)); });
}
// species 80932
Value w11713(const Call& c) { (void)c;     Value r_71687 = c[0]; 
return (less(r_71687, Value(0.34), 0) ? listed({TX(7509), Value(7.0), Value(13.0)}) : (less(r_71687, Value(0.62), 0) ? listed({TX(8146), Value(6.0), Value(12.0)}) : (less(r_71687, Value(0.8), 0) ? listed({TX(1036), Value(2.4), Value(4.4)}) : listed({TX(8148), Value(1.0), Value(2.4)}))));
}
// function 81266
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value K_71695 = c[0]; Value n3_71696 = c[1]; Value z_71697 = c[2]; Value l_71698 = restArgs(c, 3); 
(void)({ const Value t160216 = G.more4_2337; ({ Arr* t160217 = array(4); t160217->push(K_71695); t160217->push(n3_71696); t160217->push(z_71697); spread(t160217, l_71698); const Value t160217r = invoke(t160216, NM(479), SITE(107379), t160217->a, uint32_t(t160217->n)); keep(t160217); t160217r; }); });
if ((equal(get(({ Value t160218 = get(K_71695, NM(372), SITE(107380)); element(t160218, get(K_71695, NM(373), SITE(107381))); }), NM(91), SITE(107382)), TX(1981)) || equal(get(({ Value t160219 = get(K_71695, NM(372), SITE(107383)); element(t160219, get(K_71695, NM(375), SITE(107384))); }), NM(91), SITE(107385)), TX(1981)))) {
(void)({ const Value t160220[] = {K_71695, z_71697}; call(G.back_2427, undefined, t160220, uint32_t(2)); });
}
return undefined;
}
// function 81518
Value w11763(const Call& c) { (void)c;     Value x_71865 = c[0]; 
return glue({TX(1643), Value((num(x_71865) - 0.18)), TX(8208), x_71865, TX(8209), add(x_71865, Value(0.18)), TX(8210), add(x_71865, Value(0.13)), TX(8211), add(x_71865, Value(0.13)), TX(8212)});
}
// planted2 81791
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value K_71872 = c[0]; Value X_71873 = c[1]; Value z_71874 = c[2]; 
return Value(less(({ const Value t160514[] = {get(get(K_71872, NM(119), SITE(107555)), NM(106), SITE(107556)), Value((1740.0 + (less(z_71874, Value(400.0), 1) ? 3.0 : (less(z_71874, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_71873) / ((num(z_71874) * 0.8) + 150.0)))}; call(G.noise_225, undefined, t160514, uint32_t(3)); }), Value((-0.12)), 1));
}
// feedstore 84907
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value K_73552 = c[0]; Value i_73553 = c[1]; Value T4_73554 = c[2]; 
Value P14_73555 = ({ const Value t165655[] = {K_73552, T4_73554}; call(G.P04_2540, undefined, t165655, uint32_t(2)); }); const Value t165656 = T4_73554; needObject(t165656); Value mat5_73556 = get(t165656, NM(240), SITE(110629)); Value r_73557 = get(t165656, NM(126), SITE(110630)); double k_73558 = Jmod(num(get(i_73553, NM(106), SITE(110631))), 3.0); Value wall4_73559 = ({ const Value t165657[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_73558)}; call(mat5_73556, undefined, t165657, uint32_t(1)); }); Value w_73560 = ({ const Value t165658[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_73556, undefined, t165658, uint32_t(1)); });
(void)({ const Value t165659 = P14_73555; ({ const Value t165660[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall4_73559}; invoke(t165659, NM(82), SITE(110632), t165660, uint32_t(5)); }); });
(void)({ const Value t165661 = P14_73555; ({ const Value t165662[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall4_73559}; invoke(t165661, NM(82), SITE(110633), t165662, uint32_t(5)); }); });
(void)({ const Value t165663 = P14_73555; ({ const Value t165664[] = {TX(8350), Value(0.0), Value(5.8), Value(1.5), w_73560}; invoke(t165663, NM(37), SITE(110634), t165664, uint32_t(5)); }); });
(void)({ const Value t165665 = P14_73555; ({ const Value t165666[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t165667[] = {G.TIN4_2538}; call(mat5_73556, undefined, t165667, uint32_t(1)); })}; invoke(t165665, NM(245), SITE(110635), t165666, uint32_t(2)); }); });
(void)({ const Value t165668 = P14_73555; ({ const Value t165669[] = {({ const Value t165670 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t165671[] = {Value(function(w12000, "", 1, {}, 2))}; invoke(t165670, NM(16), SITE(110636), t165671, uint32_t(1)); }); }), w_73560, Value(1.6)}; invoke(t165668, NM(246), SITE(110637), t165669, uint32_t(3)); }); });
for (Walk t165672(listed({Value((-11.0)), Value(4.4)})); t165672.next();) { Value x_73562 = t165672.now();
(void)({ const Value t165673 = P14_73555; ({ const Value t165674[] = {x_73562, Value(0.9), Value(5.0), Value(1.8), ({ const Value t165675[] = {K_73552, ({ const Value t165676[] = {add(x_73562, Value(20.0))}; call(r_73557, undefined, t165676, uint32_t(1)); })}; call(G.pane3_2237, undefined, t165675, uint32_t(2)); })}; invoke(t165673, NM(82), SITE(110638), t165674, uint32_t(5)); }); });
}
(void)({ const Value t165677 = P14_73555; ({ const Value t165678[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t165679[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_73556, undefined, t165679, uint32_t(1)); })}; invoke(t165677, NM(82), SITE(110639), t165678, uint32_t(5)); }); });
{ double e_73563 = 0.0;
for (; (e_73563 < 6.0); (e_73563 = (e_73563 + 1.0))) {
(void)({ const Value t165681 = P14_73555; ({ const Value t165682[] = {Value((14.6 + (Jmod(e_73563, 3.0) * 1.5))), Value((double(i32((e_73563 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t165683[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_73556, undefined, t165683, uint32_t(1)); })}; invoke(t165681, NM(82), SITE(110640), t165682, uint32_t(5)); }); });
} }
{ double e_73564 = 0.0;
for (; (e_73564 < 4.0); (e_73564 = (e_73564 + 1.0))) {
(void)({ const Value t165685 = P14_73555; ({ const Value t165686[] = {Value(((-6.0) + (e_73564 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_73564) & i32(1.0))))), ({ const Value t165687[] = {(truthy(double(i32(e_73564) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_73556, undefined, t165687, uint32_t(1)); })}; invoke(t165685, NM(82), SITE(110641), t165686, uint32_t(5)); }); });
} }
(void)({ const Value t165688 = K_73552; ({ const Value t165689[] = {TX(977), get(i_73553, NM(77), SITE(110642)), get(i_73553, NM(108), SITE(110643)), made(SHAPE(1820), {({ const Value t165690 = P14_73555; ({ const Value t165691[] = {Value(7.8)}; invoke(t165690, NM(241), SITE(110644), t165691, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6797), TX(8351), Value(0.8)})}; invoke(t165688, NM(944), SITE(110645), t165689, uint32_t(4)); }); });
(void)({ const Value t165692[] = {K_73552, made(SHAPE(434), {TX(1284), Value((num(get(i_73553, NM(77), SITE(110646))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t165693 = G.COATS4_2481; element(t165693, Jmod(num(get(i_73553, NM(106), SITE(110647))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_73553, NM(108), SITE(110648))) - 2.0)), Value(function(w12001, "", 1, {K_73552, i_73553}, 2))}; call(G.park_2480, undefined, t165692, uint32_t(4)); });
if (truthy(({ const Value t165694[] = {K_73552}; call(G.day13_2545, undefined, t165694, uint32_t(1)); }))) {
(void)({ const Value t165695 = K_73552; ({ const Value t165696[] = {add(get(i_73553, NM(77), SITE(110649)), Value(13.6)), Value((num(get(i_73553, NM(108), SITE(110650))) - 1.6)), ({ Obj* t165697 = object(3); copyInto(t165697, ({ const Value t165698 = K_73552; ({ const Value t165699[] = {get(i_73553, NM(106), SITE(110651))}; invoke(t165698, NM(353), SITE(110652), t165699, uint32_t(1)); }); })); t165697->put(NM(113), TX(625)); t165697->put(NM(114), Value(1.0)); Value{t165697}; })}; invoke(t165695, NM(125), SITE(110653), t165696, uint32_t(3)); }); });
}
(void)({ const Value t165700[] = {K_73552, P14_73555, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165700, uint32_t(6)); });
return undefined;
}
// crawler 85314
Value w12041(const Call& c) { Globals& G = *now_; (void)c;     Value K_73861 = c[0]; Value i_73862 = c[1]; Value T4_73863 = c[2]; 
const Value t166686 = T4_73863; needObject(t166686); Value mat5_73864 = get(t166686, NM(240), SITE(111147)); Value r_73865 = get(t166686, NM(126), SITE(111148)); Value m3_73866 = get(t166686, NM(235), SITE(111149)); Value u_73867 = element(({ const Value t166687[] = {({ Value t166689 = get(K_73861, NM(123), SITE(111150)); add(t166689, Value((num(({ const Value t166688[] = {Value(1.0)}; call(r_73865, undefined, t166688, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2509, undefined, t166687, uint32_t(3)); }), 0.0); Value P14_73868 = ({ const Value t166690[] = {K_73861, ({ Value t166691 = get(T4_73863, NM(83), SITE(111151)); add(t166691, Value((num(u_73867) * num(m3_73866)))); }), add(get(T4_73863, NM(8), SITE(111152)), Value(1.0)), m3_73866, get(T4_73863, NM(48), SITE(111153))}; call(G.pen5_2238, undefined, t166690, uint32_t(5)); }); Value st4_73869 = ({ const Value t166692[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_73864, undefined, t166692, uint32_t(1)); }); Value or_73870 = ({ const Value t166693[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_73864, undefined, t166693, uint32_t(1)); }); Value w_73871 = ({ const Value t166694[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73864, undefined, t166694, uint32_t(1)); });
for (Walk t166695(listed({Value((-17.0)), Value(9.0)})); t166695.next();) { Value x_73872 = t166695.now();
{
(void)({ const Value t166696 = P14_73868; ({ const Value t166697[] = {x_73872, Value(0.4), Value(9.0), Value(3.0), ({ const Value t166698[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_73864, undefined, t166698, uint32_t(1)); })}; invoke(t166696, NM(82), SITE(111154), t166697, uint32_t(5)); }); });
(void)({ const Value t166699 = P14_73868; ({ const Value t166700[] = {listed({listed({listed({add(x_73872, Value(0.6)), Value(1.9)}), listed({add(x_73872, Value(8.4)), Value(1.9)})})}), ({ const Value t166701[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73864, undefined, t166701, uint32_t(1)); }), Value(1.4)}; invoke(t166699, NM(246), SITE(111155), t166700, uint32_t(3)); }); });
}
}
(void)({ const Value t166702 = P14_73868; ({ const Value t166703[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_73869}; invoke(t166702, NM(82), SITE(111156), t166703, uint32_t(5)); }); });
(void)({ const Value t166704 = P14_73868; ({ const Value t166705[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_73869}; invoke(t166704, NM(82), SITE(111157), t166705, uint32_t(5)); }); });
if (less(m3_73866, Value(0.7), 1)) {
(void)({ const Value t166706 = P14_73868; ({ const Value t166707[] = {({ const Value t166708[] = {P14_73868, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2580, undefined, t166708, uint32_t(6)); }), ({ const Value t166709[] = {K_73861, Value(0.2)}; call(G.dark2_2542, undefined, t166709, uint32_t(2)); }), Value(0.8)}; invoke(t166706, NM(246), SITE(111158), t166707, uint32_t(3)); }); });
}
(void)({ const Value t166710 = P14_73868; ({ const Value t166711[] = {({ Arr* t166712 = array(4); t166712->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t166712->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t166712, ({ const Value t166713 = global(NM(154), SITE(111159)); ({ const Value t166714[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12042, "", 2, {}, 2))}; invoke(t166713, NM(100), SITE(111160), t166714, uint32_t(2)); }); })); spread(t166712, ({ const Value t166715 = global(NM(154), SITE(111161)); ({ const Value t166716[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w12043, "", 2, {}, 2))}; invoke(t166715, NM(100), SITE(111162), t166716, uint32_t(2)); }); })); Value{t166712}; }), st4_73869, Value(Jmax(1.1, (0.9 * num(m3_73866))))}; invoke(t166710, NM(246), SITE(111163), t166711, uint32_t(3)); }); });
(void)({ const Value t166717 = P14_73868; ({ const Value t166718[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_73869, Value(Jmax(1.1, (1.2 * num(m3_73866))))}; invoke(t166717, NM(246), SITE(111164), t166718, uint32_t(3)); }); });
(void)({ const Value t166719 = P14_73868; ({ const Value t166720[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_73870}; invoke(t166719, NM(245), SITE(111165), t166720, uint32_t(2)); }); });
(void)({ const Value t166721 = P14_73868; ({ const Value t166722[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_73871}; invoke(t166721, NM(245), SITE(111166), t166722, uint32_t(2)); }); });
(void)({ const Value t166723 = P14_73868; ({ const Value t166724[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_73871}; invoke(t166723, NM(245), SITE(111167), t166724, uint32_t(2)); }); });
for (Walk t166725(listed({Value((-2.6)), Value(11.9)})); t166725.next();) { Value x_73877 = t166725.now();
{
(void)({ const Value t166726 = P14_73868; ({ const Value t166727[] = {x_73877, Value(15.0), Value(3.9), Value(50.0), w_73871}; invoke(t166726, NM(82), SITE(111168), t166727, uint32_t(5)); }); });
(void)({ const Value t166728 = P14_73868; ({ const Value t166729[] = {listed({listed({x_73877, Value(65.0)}), listed({add(x_73877, Value(1.95)), Value(71.0)}), listed({add(x_73877, Value(3.9)), Value(65.0)})}), w_73871}; invoke(t166728, NM(245), SITE(111169), t166729, uint32_t(2)); }); });
(void)({ const Value t166730 = P14_73868; ({ const Value t166731[] = {x_73877, Value(40.0), Value(3.9), Value(1.4), ({ const Value t166732[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_73864, undefined, t166732, uint32_t(1)); }), Value(false)}; invoke(t166730, NM(82), SITE(111170), t166731, uint32_t(6)); }); });
}
}
(void)({ const Value t166733 = P14_73868; ({ const Value t166734[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t166735[] = {K_73861, Value(0.1)}; call(G.dark2_2542, undefined, t166735, uint32_t(2)); }), Value(false)}; invoke(t166733, NM(245), SITE(111171), t166734, uint32_t(3)); }); });
(void)({ const Value t166736 = P14_73868; ({ const Value t166737[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t166738[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_73864, undefined, t166738, uint32_t(1)); }), Value(false)}; invoke(t166736, NM(245), SITE(111172), t166737, uint32_t(3)); }); });
if (less(get(get(K_73861, NM(171), SITE(111173)), NM(203), SITE(111174)), Value(0.01), 1)) {
{
(void)({ const Value t166739[] = {K_73861, ({ const Value t166740 = P14_73868; ({ const Value t166741[] = {Value(5.0)}; invoke(t166740, NM(83), SITE(111175), t166741, uint32_t(1)); }); }), ({ const Value t166742 = P14_73868; ({ const Value t166743[] = {Value(50.0)}; invoke(t166742, NM(241), SITE(111176), t166743, uint32_t(1)); }); }), Value((56.0 * num(m3_73866))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_73861, NM(171), SITE(111177)), NM(203), SITE(111178)))))}; call(G.glow2_2239, undefined, t166739, uint32_t(6)); });
(void)({ const Value t166744[] = {K_73861, P14_73868, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t166744, uint32_t(4)); });
}
}
return undefined;
}
// soundAt 87488
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value w_74609 = c[0]; Value s2_74610 = c[1]; 
Value r_74611 = ({ const Value t168452[] = {w_74609, s2_74610}; call(G.roofOver_2665, undefined, t168452, uint32_t(2)); });
return (!truthy(r_74611) ? TX(2) : (truthy(({ const Value t168458[] = {w_74609, s2_74610}; call(G.lockAt_2645, undefined, t168458, uint32_t(2)); })) ? TX(655) : (equal(r_74611, TX(1410)) ? TX(1410) : ({ const Value t168457 = ({ Value t168454; t168454 = ({ const Value t168456 = ({ const Value t168455[] = {w_74609, s2_74610}; call(G.hallAt_2664, undefined, t168455, uint32_t(2)); }); if (t168456.none()) goto L168453; get(t168456, NM(56), SITE(112258)); }); L168453: t168454; }); truthy(t168457) ? t168457 : TX(655); }))));
}
// domesNear 87509
Value w12241(const Call& c) { Globals& G = *now_; (void)c;     Value w_74636 = c[0]; Value a2_74637 = c[1]; Value b_74638 = c[2]; 
Value l_74639 = construct(global(NM(454), SITE(112278)), nullptr, uint32_t(0));
for (Walk t168496(listed({a2_74637, Value((num(add(a2_74637, b_74638)) / 2.0)), b_74638})); t168496.next();) { Value s2_74640 = t168496.now();
{
Value c2_74641 = ({ const Value t168497[] = {w_74636, s2_74640}; call(G.chapter_2661, undefined, t168497, uint32_t(2)); });
if (truthy(({ const Value t168501 = ({ const Value t168499 = get(c2_74641, NM(842), SITE(112279)); !truthy(t168499) ? t168499 : Value(less(({ Value t168498 = get(get(c2_74641, NM(842), SITE(112280)), NM(1056), SITE(112281)); add(t168498, get(get(c2_74641, NM(842), SITE(112282)), NM(90), SITE(112283))); }), a2_74637, 1)); }); !truthy(t168501) ? t168501 : Value(less(Value(({ Value t168500 = get(get(c2_74641, NM(842), SITE(112284)), NM(1056), SITE(112285)); (num(t168500) - num(get(get(c2_74641, NM(842), SITE(112286)), NM(90), SITE(112287)))); })), b_74638, 0)); }))) {
(void)({ const Value t168502 = l_74639; ({ const Value t168503[] = {get(c2_74641, NM(842), SITE(112288))}; invoke(t168502, NM(232), SITE(112289), t168503, uint32_t(1)); }); });
}
}
}
return ({ Arr* t168504 = array(1); spread(t168504, l_74639); Value{t168504}; });
}
// terrace 87784
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74774 = c[0]; Value w_74775 = c[1]; Value h4_74776 = c[2]; Value sd_74777 = c[3]; 
Value st4_74779 = ({ Value t168745 = G.STONE3_2687; element(t168745, Jmod(num(add(sd_74777, Value(2.0))), 5.0)); }); double n3_74780 = Jmax(3.0, Jround((num(h4_74776) / 9.0))); double side7_74781 = (less(f12270(1.0, sd_74777), Value(0.33), 0) ? 0.0 : (less(f12270(1.0, sd_74777), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_74783 = 0.0;
for (; (i_74783 < n3_74780); (i_74783 = (i_74783 + 1.0))) {
{
double u_74784 = (i_74783 / n3_74780); double W8_74785 = (num(w_74775) * (1.0 - (0.74 * Jpow(u_74784, 1.1)))); double x_74786 = ((side7_74781 * (num(w_74775) - W8_74785)) * 0.42); double y_74787 = (num(h4_74776) * u_74784); double hh_74788 = (num(h4_74776) / n3_74780);
(void)({ const Value t168747 = B12_74774; ({ const Value t168748[] = {Value((x_74786 - (W8_74785 / 2.0))), Value(y_74787), Value(W8_74785), Value(hh_74788), (truthy(double(i32(i_74783) & i32(1.0))) ? ({ const Value t168749[] = {st4_74779, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_2679, undefined, t168749, uint32_t(3)); }) : st4_74779), Value(0.26)}; invoke(t168747, NM(82), SITE(112430), t168748, uint32_t(6)); }); });
(void)({ const Value t168750 = B12_74774; ({ const Value t168751[] = {Value(((x_74786 - (W8_74785 / 2.0)) + 1.0)), Value(((x_74786 + (W8_74785 / 2.0)) - 1.0)), Value((y_74787 + 0.6)), Value(((y_74787 + hh_74788) - 0.4)), Value(3.0), Value((hh_74788 / Jmax(1.0, Jround((hh_74788 / 3.6))))), Value(0.74), Value(0.56), add(sd_74777, Value((i_74783 * 7.0))), Value(0.6)}; invoke(t168750, NM(1603), SITE(112431), t168751, uint32_t(10)); }); });
(void)({ const Value t168752 = B12_74774; ({ const Value t168753[] = {Value((x_74786 - (W8_74785 / 2.0))), Value(((y_74787 + hh_74788) - 0.2)), Value(W8_74785), Value(1.5), add(sd_74777, Value(i_74783)), Value(0.8)}; invoke(t168752, NM(71), SITE(112432), t168753, uint32_t(6)); }); });
}
} }
return undefined;
}
// clock 88514
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75277 = c[0]; 
(void)({ const Value t169830 = E2_75277; ({ const Value t169831[] = {TX(8476), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t169830, NM(448), SITE(112899), t169831, uint32_t(5)); }); });
Value h4_75278 = get(get(E2_75277, NM(986), SITE(112900)), NM(102), SITE(112901)); double y_75279 = 13.2; double a2_75280 = ((M_PI / 2.0) - ({ double t169832 = (num(h4_75278) / 12.0); (t169832 * G.TAU46_2698); })); double b_75281 = ((M_PI / 2.0) - ({ double t169833 = Jmod(num(h4_75278), 1.0); (t169833 * G.TAU46_2698); })); double m3_75282 = ({ Value t169835 = get(get(E2_75277, NM(986), SITE(112902)), NM(181), SITE(112903)); (num(t169835) / num(({ Value t169834 = add(get(E2_75277, NM(108), SITE(112904)), Value(1.6)); add(t169834, get(get(E2_75277, NM(986), SITE(112905)), NM(285), SITE(112906))); }))); }); Value P14_75283 = ({ const Value t169836[] = {get(E2_75277, NM(986), SITE(112907)), ({ const Value t169837 = get(E2_75277, NM(986), SITE(112908)); ({ const Value t169838[] = {get(E2_75277, NM(83), SITE(112909)), add(get(E2_75277, NM(108), SITE(112910)), Value(1.6))}; invoke(t169837, NM(296), SITE(112911), t169838, uint32_t(2)); }); }), ({ const Value t169839 = get(E2_75277, NM(986), SITE(112912)); ({ const Value t169840[] = {add(({ const Value t169841 = get(E2_75277, NM(1152), SITE(112913)); ({ const Value t169842[] = {get(E2_75277, NM(83), SITE(112914))}; invoke(t169841, NM(364), SITE(112915), t169842, uint32_t(1)); }); }), Value(0.3)), add(get(E2_75277, NM(108), SITE(112916)), Value(1.6))}; invoke(t169839, NM(297), SITE(112917), t169840, uint32_t(2)); }); }), Value(m3_75282), TX(271)}; call(G.pen5_2238, undefined, t169836, uint32_t(5)); });
(void)({ const Value t169843 = P14_75283; ({ const Value t169844[] = {listed({listed({listed({Value(0.0), Value(y_75279)}), listed({Value((std::cos(a2_75280) * 0.55)), Value((y_75279 + (std::sin(a2_75280) * 0.55)))})})}), TX(8477), Value(Jmax(1.3, (0.1 * m3_75282)))}; invoke(t169843, NM(246), SITE(112918), t169844, uint32_t(3)); }); });
(void)({ const Value t169845 = P14_75283; ({ const Value t169846[] = {listed({listed({listed({Value(0.0), Value(y_75279)}), listed({Value((std::cos(b_75281) * 0.84)), Value((y_75279 + (std::sin(b_75281) * 0.84)))})})}), TX(8477), Value(Jmax(1.0, (0.06 * m3_75282)))}; invoke(t169845, NM(246), SITE(112919), t169846, uint32_t(3)); }); });
if (less(get(E2_75277, NM(921), SITE(112920)), Value(0.5), 1)) {
{
(void)({ const Value t169847 = E2_75277; ({ const Value t169848[] = {Value(1.0), Value(2.6), made(SHAPE(4), {TX(620), Value((-1.0))})}; invoke(t169847, NM(907), SITE(112921), t169848, uint32_t(3)); }); });
(void)({ const Value t169849 = E2_75277; ({ const Value t169850[] = {Value(2.0), Value(3.3), made(SHAPE(4), {TX(470), Value((-1.0))})}; invoke(t169849, NM(907), SITE(112922), t169850, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88902
Value w12410(const Call& c) { (void)c;   const Value d_75446 = c.fn->held_()[0]; const Value w_75445 = c.fn->held_()[1];   

return made(SHAPE(1863), {d_75446, add(TX(5758), get(d_75446, NM(106), SITE(113185))), get(d_75446, NM(106), SITE(113186)), TX(1410), Value(function(w12412, "a", 1, {d_75446}, 2)), Value(function(w12413, "b", 1, {d_75446}, 2)), Value(function(w12414, "ground", 1, {w_75445, d_75446}, 2)), Value(function(w12415, "may", 2, {d_75446}, 2))});
}
// ground 88904
Value w12414(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75445 = c.fn->held_()[0]; const Value d_75446 = c.fn->held_()[1];  Value X_75451 = c[0]; 
return Value((num(({ const Value t170213 = w_75445; ({ const Value t170214[] = {({ const Value t170215[] = {X_75451, get(d_75446, NM(77), SITE(113192)), get(d_75446, NM(75), SITE(113193))}; call(G.clamp4_220, undefined, t170215, uint32_t(3)); })}; invoke(t170213, NM(40), SITE(113194), t170214, uint32_t(1)); }); })) - 0.35));
}
// greenhouse 93284
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value K_76488 = c[0]; Value i_76489 = c[1]; Value T4_76490 = c[2]; 
Value P14_76491 = ({ const Value t172924[] = {K_76488, i_76489, T4_76490}; call(G.begin2_2897, undefined, t172924, uint32_t(3)); }); Value mat5_76492 = ({ const Value t172925[] = {K_76488, T4_76490}; call(G.matOf_2914, undefined, t172925, uint32_t(2)); }); Value k_76493 = get(get(K_76488, NM(171), SITE(114773)), NM(203), SITE(114774));
for (Walk t172926(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t172926.next();) { const Value t172927 = listOf(t172926.now()); Value x_76494 = element(t172927, 0.0); Value R3_76495 = element(t172927, 1.0);
(void)f3347(K_76488, P14_76491, x_76494, R3_76495, made(SHAPE(1886), {mat5_76492, add(get(i_76489, NM(106), SITE(114775)), x_76494), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t172928 = P14_76491; ({ const Value t172929[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t172930[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_76492, undefined, t172930, uint32_t(1)); })}; invoke(t172928, NM(82), SITE(114776), t172929, uint32_t(5)); }); });
(void)({ const Value t172931 = P14_76491; ({ const Value t172932[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t172933[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76492, undefined, t172933, uint32_t(1)); }), Value(true)}; invoke(t172931, NM(231), SITE(114777), t172932, uint32_t(5)); }); });
(void)({ const Value t172934 = P14_76491; ({ const Value t172935[] = {TX(8531), Value(30.0), Value(1.6), Value(1.3), ({ const Value t172936 = K_76488; ({ const Value t172937[] = {({ const Value t172938 = K_76488; ({ const Value t172939[] = {({ const Value t172940 = mat5_76492; ({ const Value t172941[] = {G.WHITE22_2887}; invoke(t172940, NM(1628), SITE(114778), t172941, uint32_t(1)); }); }), G.MINT2_2893, Value((0.7 * num(k_76493)))}; invoke(t172938, NM(234), SITE(114779), t172939, uint32_t(3)); }); }), Value(0.95)}; invoke(t172936, NM(233), SITE(114780), t172937, uint32_t(2)); }); })}; invoke(t172934, NM(37), SITE(114781), t172935, uint32_t(5)); }); });
(void)({ const Value t172942[] = {K_76488, add(get(i_76489, NM(77), SITE(114782)), Value(24.0)), Value((num(get(i_76489, NM(108), SITE(114783))) - 2.0)), made(SHAPE(1873), {Value((-1.0)), TX(625), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2907, undefined, t172942, uint32_t(4)); });
return undefined;
}
// pen6 93926
Value w12678(const Call& c) { Globals& G = *now_; (void)c;     Value K_76735 = c[0]; Value x_76736 = c[1]; Value y_76737 = c[2]; Value m3_76738 = c[3]; Value ink_76739 = c[4]; Value dir_76740 = c[5]; 
Value P14_76741 = ({ const Value t173501[] = {K_76735, x_76736, y_76737, m3_76738, ({ const Value t173504 = ink_76739; !t173504.none() ? t173504 : ({ const Value t173502 = K_76735; ({ const Value t173503[] = {get(K_76735, NM(48), SITE(115141)), Value(0.6)}; invoke(t173502, NM(233), SITE(115142), t173503, uint32_t(2)); }); }); }), dir_76740}; call(G.pen5_2238, undefined, t173501, uint32_t(6)); });
(void)({ const Value t173505 = Value(function(w12679, "", 5, {m3_76738, K_76735, P14_76741}, 2)); set(P14_76741, NM(37), t173505, SITE(115143)); t173505; });
return P14_76741;
}
// susuki 94258
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77070 = c[0]; 
Value m3_77071 = Value(array());
{ double i_77072 = 0.0;
for (; (i_77072 < 9.0); (i_77072 = (i_77072 + 1.0))) {
{
double a2_77073 = ({ double t174066 = ((-0.5) + (i_77072 / 8.0)); (t174066 + (0.1 * (num(({ const Value t174065[] = {s2_77070, Value(i_77072)}; call(G.hash_224, undefined, t174065, uint32_t(2)); })) - 0.5))); }); double L3_77074 = (0.7 + (0.3 * num(({ const Value t174067[] = {s2_77070, Value(i_77072), Value(2.0)}; call(G.hash_224, undefined, t174067, uint32_t(3)); })))); double x_77075 = ((std::sin(a2_77073) * L3_77074) * 0.8); double y_77076 = (std::cos(a2_77073) * L3_77074);
(void)({ const Value t174068 = m3_77071; ({ const Value t174069[] = {listed({listed({Value(((a2_77073 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_77075 * 0.5)), Value((y_77076 * 0.7))}), listed({Value(x_77075), Value(y_77076)}), listed({Value(((x_77075 * 0.5) + 0.02)), Value((y_77076 * 0.68))}), listed({Value(((a2_77073 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t174068, NM(2), SITE(115393), t174069, uint32_t(1)); }); });
if (truthy(double(i32(i_77072) & i32(1.0)))) {
(void)({ const Value t174070 = m3_77071; ({ const Value t174071[] = {({ const Value t174072[] = {add(s2_77070, Value(i_77072)), Value((x_77075 * 1.06)), Value((y_77076 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2252, undefined, t174072, uint32_t(7)); })}; invoke(t174070, NM(2), SITE(115394), t174071, uint32_t(1)); }); });
}
}
} }
return ({ const Value t174073[] = {m3_77071}; call(G.many3_2248, undefined, t174073, uint32_t(1)); });
}
// lattice2 96024
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K_77429 = c[0]; Value P14_77430 = c[1]; Value a2_77431 = c[2]; Value b_77432 = c[3]; Value w_77433 = c[4]; Value h4_77434 = c[5]; Value wood4_77435 = c[6]; Value s2_77436 = c[7]; Value t174615 = c[8]; if (t174615.undef()) t174615 = Value(0.16); Value step4_77437 = t174615; 
Value on13_77438 = ({ const Value t174616[] = {K_77429, ({ const Value t174617[] = {s2_77436, Value(5.0)}; call(G.hash_224, undefined, t174617, uint32_t(2)); }), Value(0.4)}; call(G.windows2_2963, undefined, t174616, uint32_t(3)); });
(void)({ const Value t174618 = P14_77430; ({ const Value t174619[] = {a2_77431, b_77432, w_77433, h4_77434, ({ const Value t174620 = K_77429; ({ const Value t174621[] = {({ const Value t174622 = K_77429; ({ const Value t174623[] = {({ const Value t174624 = get(K_77429, NM(171), SITE(115647)); ({ const Value t174625[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t174624, NM(267), SITE(115648), t174625, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_77438)))}; invoke(t174622, NM(234), SITE(115649), t174623, uint32_t(3)); }); })}; invoke(t174620, NM(233), SITE(115650), t174621, uint32_t(1)); }); })}; invoke(t174618, NM(82), SITE(115651), t174619, uint32_t(5)); }); });
Value l_77439 = Value(array()); double n3_77440 = Jmax(4.0, ({ double t174626 = Jround((num(w_77433) / num(step4_77437))); Jmin(t174626, Jround(((num(w_77433) * num(get(P14_77430, NM(235), SITE(115652)))) / 2.6))); }));
{ double e_77441 = 0.0;
for (; (e_77441 <= n3_77440); (e_77441 = (e_77441 + 1.0))) {
(void)({ const Value t174628 = l_77439; ({ const Value t174629[] = {listed({listed({add(a2_77431, Value(((num(w_77433) * e_77441) / n3_77440))), b_77432}), listed({add(a2_77431, Value(((num(w_77433) * e_77441) / n3_77440))), add(b_77432, h4_77434)})})}; invoke(t174628, NM(2), SITE(115653), t174629, uint32_t(1)); }); });
} }
(void)({ const Value t174630 = l_77439; ({ const Value t174631[] = {listed({listed({a2_77431, add(b_77432, Value((num(h4_77434) * 0.6)))}), listed({add(a2_77431, w_77433), add(b_77432, Value((num(h4_77434) * 0.6)))})})}; invoke(t174630, NM(2), SITE(115654), t174631, uint32_t(1)); }); });
(void)({ const Value t174632 = P14_77430; ({ const Value t174633[] = {l_77439, wood4_77435, Value(Jmax(0.7, (0.06 * num(get(P14_77430, NM(235), SITE(115655))))))}; invoke(t174632, NM(246), SITE(115656), t174633, uint32_t(3)); }); });
return undefined;
}
// bath2 96672
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value K_77604 = c[0]; Value i_77605 = c[1]; Value T4_77606 = c[2]; 
return ({ Value t174953 = ({ const Value t174952[] = {K_77604, T4_77606}; call(G.at6_3069, undefined, t174952, uint32_t(2)); }); f3566(K_77604, t174953, 0.0, 12.0, get(i_77605, NM(106), SITE(115802))); });
}
// function 97237
Value w12865(const Call& c) { (void)c;     Value __77773 = c[0]; Value e_77774 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_77774) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_77774) * 14.6))), Value(0.0)})});
}
// stagehall 97699
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value K_78106 = c[0]; Value i_78107 = c[1]; Value T4_78108 = c[2]; 
Value P14_78109 = ({ const Value t176518[] = {K_78106, T4_78108}; call(G.at6_3069, undefined, t176518, uint32_t(2)); }); Value q2_78110 = ({ const Value t176519[] = {K_78106}; call(G.near6_2235, undefined, t176519, uint32_t(1)); }); Value wood4_78111 = ({ const Value t176520[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_78110, undefined, t176520, uint32_t(1)); }); Value l_78112 = Value(array());
(void)({ const Value t176521[] = {K_78106, P14_78109, ({ const Value t176522 = global(NM(154), SITE(116632)); ({ const Value t176523[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12907, "", 2, {T4_78108}, 2))}; invoke(t176522, NM(100), SITE(116633), t176523, uint32_t(2)); }); }), get(i_78107, NM(106), SITE(116634))}; call(G.trees_3074, undefined, t176521, uint32_t(4)); });
(void)({ const Value t176524 = P14_78109; ({ const Value t176525[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t176526[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_78110, undefined, t176526, uint32_t(1)); })}; invoke(t176524, NM(82), SITE(116635), t176525, uint32_t(5)); }); });
{ double e_78115 = 0.0;
for (; (e_78115 <= 9.0); (e_78115 = (e_78115 + 1.0))) {
(void)({ const Value t176528 = l_78112; ({ const Value t176529[] = {listed({listed({Value(((-18.0) + (e_78115 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_78115 * 4.0))), Value(13.0)})})}; invoke(t176528, NM(2), SITE(116636), t176529, uint32_t(1)); }); });
} }
for (Walk t176530(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t176530.next();) { Value y_78116 = t176530.now();
(void)({ const Value t176531 = l_78112; ({ const Value t176532[] = {listed({listed({Value((-18.0)), y_78116}), listed({Value(18.0), y_78116})})}; invoke(t176531, NM(2), SITE(116637), t176532, uint32_t(1)); }); });
}
(void)({ const Value t176533 = P14_78109; ({ const Value t176534[] = {l_78112, wood4_78111, Value(Jmax(1.3, (0.6 * num(get(P14_78109, NM(235), SITE(116638))))))}; invoke(t176533, NM(246), SITE(116639), t176534, uint32_t(3)); }); });
(void)({ const Value t176535 = P14_78109; ({ const Value t176536[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_78111}; invoke(t176535, NM(82), SITE(116640), t176536, uint32_t(5)); }); });
(void)({ const Value t176537 = P14_78109; ({ const Value t176538[] = {({ Arr* t176539 = array(2); t176539->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t176539, ({ const Value t176540 = global(NM(154), SITE(116641)); ({ const Value t176541[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w12908, "", 2, {}, 2))}; invoke(t176540, NM(100), SITE(116642), t176541, uint32_t(2)); }); })); Value{t176539}; }), wood4_78111, Value(1.2)}; invoke(t176537, NM(246), SITE(116643), t176538, uint32_t(3)); }); });
(void)({ const Value t176542 = get(K_78106, NM(128), SITE(116644)); invoke(t176542, NM(31), SITE(116645), nullptr, uint32_t(0)); });
(void)({ const Value t176543 = get(K_78106, NM(128), SITE(116646)); ({ const Value t176544[] = {Value(0.0), Value(((-13.4) * num(get(P14_78109, NM(235), SITE(116647)))))}; invoke(t176543, NM(180), SITE(116648), t176544, uint32_t(2)); }); });
(void)f3543(K_78106, P14_78109, 0.0, 27.0, made(SHAPE(1911), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t176545 = get(K_78106, NM(128), SITE(116649)); invoke(t176545, NM(38), SITE(116650), nullptr, uint32_t(0)); });
if (less(({ const Value t176546[] = {K_78106}; call(G.eve3_2962, undefined, t176546, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176547[] = {K_78106, P14_78109, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_2967, undefined, t176547, uint32_t(8)); });
}
if (less(get(get(K_78106, NM(171), SITE(116651)), NM(263), SITE(116652)), Value(0.3), 1)) {
{ double e_78119 = 0.0;
for (; (e_78119 < 8.0); (e_78119 = (e_78119 + 1.0))) {
(void)({ const Value t176549 = P14_78109; ({ const Value t176550[] = {listed({listed({listed({({ double t176553 = ((-16.0) + (e_78119 * 4.4)); add(Value(t176553), ({ const Value t176551 = T4_78108; ({ const Value t176552[] = {Value(e_78119)}; invoke(t176551, NM(126), SITE(116653), t176552, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t176556 = ((-16.0) + (e_78119 * 4.4)); add(Value(t176556), ({ const Value t176554 = T4_78108; ({ const Value t176555[] = {Value(e_78119)}; invoke(t176554, NM(126), SITE(116654), t176555, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t176557[] = {({ Value t176558 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t176558, Jmod(e_78119, 3.0)); })}; call(q2_78110, undefined, t176557, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_78109, NM(235), SITE(116655))))))}; invoke(t176549, NM(246), SITE(116656), t176550, uint32_t(3)); }); });
} }
}
return undefined;
}
// veil3 98099
Value w12935(const Call& c) { (void)c;     Value K_78334 = c[0]; 
(void)f3627(K_78334);
(void)f3629(K_78334);
return undefined;
}
// function 98127
Value w12940(const Call& c) { (void)c;   const Value q2_78349 = c.fn->held_()[0];  Value e_78350 = c[0]; 
return ({ const Value t177115[] = {({ const Value t177116 = q2_78349; ({ const Value t177117[] = {e_78350, add(e_78350, Value(2.0))}; invoke(t177116, NM(211), SITE(116942), t177117, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(116941)), undefined, t177115, uint32_t(2)); });
}
// hex5 98138
Value w12943(const Call& c) { (void)c;     Value q2_78354 = c[0]; 
return add(TX(1341), ({ const Value t177123 = ({ const Value t177121 = q2_78354; ({ const Value t177122[] = {Value(function(w12944, "", 1, {}, 2))}; invoke(t177121, NM(16), SITE(116950), t177122, uint32_t(1)); }); }); ({ const Value t177124[] = {TX(2)}; invoke(t177123, NM(17), SITE(116951), t177124, uint32_t(1)); }); }));
}
// schoolkids 98354
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value K_78504 = c[0]; Value q2_78505 = c[1]; Value T4_78506 = c[2]; 
bool small11_78507 = less(({ const Value t177537 = T4_78506; ({ const Value t177538[] = {Value(5.0)}; invoke(t177537, NM(126), SITE(117167), t177538, uint32_t(1)); }); }), Value(0.45), 0); double n3_78508 = (2.0 + double(i32((num(({ const Value t177539 = T4_78506; ({ const Value t177540[] = {Value(3.0)}; invoke(t177539, NM(126), SITE(117168), t177540, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t177541[] = {K_78504, q2_78505, T4_78506, Value(n3_78508), Value(60.0), Value((small11_78507 ? 0.95 : 1.25)), Value(function(w12973, "", 4, {K_78504, q2_78505, Value(small11_78507)}, 2))}; call(G.walkers3_3112, undefined, t177541, uint32_t(7)); });
return undefined;
}
// yatai 98746
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value K_78805 = c[0]; Value q2_78806 = c[1]; Value T4_78807 = c[2]; 
Value P14_78808 = ({ const Value t178464[] = {K_78805, T4_78807}; call(G.at7_3108, undefined, t178464, uint32_t(2)); }); Value f3_78809 = ({ const Value t178465[] = {K_78805}; call(G.near6_2235, undefined, t178465, uint32_t(1)); }); Value red_78810 = ({ Value t178467 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t178467, ({ const Value t178466[] = {get(q2_78806, NM(110), SITE(117700)), Value(3.0)}; call(G.mod2_3016, undefined, t178466, uint32_t(2)); })); }); const Value t178470 = listOf(({ Value t178469 = listed({listed({TX(2217), Value(1.0)}), listed({TX(8659), Value(0.0)}), listed({TX(2219), Value(1.0)}), listed({TX(8660), Value(0.0)})}); element(t178469, ({ const Value t178468[] = {get(q2_78806, NM(110), SITE(117701)), Value(4.0)}; call(G.mod2_3016, undefined, t178468, uint32_t(2)); })); })); Value name_78811 = element(t178470, 0.0); Value big3_78812 = element(t178470, 1.0);
(void)({ const Value t178471 = T4_78807; ({ const Value t178472[] = {get(T4_78807, NM(7), SITE(117702)), get(T4_78807, NM(8), SITE(117703)), Value(2.4)}; invoke(t178471, NM(315), SITE(117704), t178472, uint32_t(3)); }); });
(void)({ const Value t178473 = P14_78808; ({ const Value t178474[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t178475[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_78809, undefined, t178475, uint32_t(1)); }), Value(1.6)}; invoke(t178473, NM(246), SITE(117705), t178474, uint32_t(3)); }); });
(void)({ const Value t178476 = P14_78808; ({ const Value t178477[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t178478[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_78809, undefined, t178478, uint32_t(1)); })}; invoke(t178476, NM(82), SITE(117706), t178477, uint32_t(5)); }); });
(void)({ const Value t178479 = P14_78808; ({ const Value t178480[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t178481[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_78809, undefined, t178481, uint32_t(1)); })}; invoke(t178479, NM(245), SITE(117707), t178480, uint32_t(2)); }); });
(void)({ const Value t178482[] = {K_78805, P14_78808, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_78810, name_78811}; call(G.noren_2976, undefined, t178482, uint32_t(8)); });
for (Walk t178483(listed({Value((-2.5)), Value(2.5)})); t178483.next();) { Value a2_78813 = t178483.now();
(void)({ const Value t178484[] = {K_78805, P14_78808, a2_78813, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_2975, undefined, t178484, uint32_t(7)); });
}
if (less(({ const Value t178485[] = {K_78805}; call(G.eve3_2962, undefined, t178485, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t178486[] = {K_78805, ({ const Value t178487 = P14_78808; ({ const Value t178488[] = {Value(0.0)}; invoke(t178487, NM(83), SITE(117708), t178488, uint32_t(1)); }); }), ({ const Value t178489 = P14_78808; ({ const Value t178490[] = {Value(1.5)}; invoke(t178489, NM(241), SITE(117709), t178490, uint32_t(1)); }); }), Value((3.6 * num(get(P14_78808, NM(235), SITE(117710))))), G.WARM22_2943, Value((0.75 * num(({ const Value t178491[] = {K_78805}; call(G.eve3_2962, undefined, t178491, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t178486, uint32_t(6)); });
}
(void)({ const Value t178492[] = {K_78805, P14_78808, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_78806, NM(110), SITE(117711))}; call(G.steam_3011, undefined, t178492, uint32_t(8)); });
(void)({ const Value t178493 = K_78805; ({ const Value t178494[] = {add(get(q2_78806, NM(77), SITE(117712)), Value(0.4)), add(get(q2_78806, NM(108), SITE(117713)), Value(0.5)), ({ Obj* t178495 = object(6); copyInto(t178495, ({ const Value t178496 = K_78805; ({ const Value t178497[] = {get(q2_78806, NM(110), SITE(117714))}; invoke(t178496, NM(353), SITE(117715), t178497, uint32_t(1)); }); })); t178495->put(NM(130), TX(7364)); t178495->put(NM(143), Value(1.0)); t178495->put(NM(144), TX(2097)); t178495->put(NM(113), TX(625)); t178495->put(NM(123), get(K_78805, NM(123), SITE(117716))); Value{t178495}; })}; invoke(t178493, NM(125), SITE(117717), t178494, uint32_t(3)); }); });
{ double e_78814 = 0.0;
for (; (e_78814 < 3.0); (e_78814 = (e_78814 + 1.0))) {
(void)({ const Value t178499 = K_78805; ({ const Value t178500[] = {Value(({ double t178501 = (num(get(q2_78806, NM(77), SITE(117718))) - 1.4); (t178501 + (e_78814 * 1.2)); })), Value((num(get(q2_78806, NM(108), SITE(117719))) - 0.35)), ({ Obj* t178502 = object(4); copyInto(t178502, ({ const Value t178503 = K_78805; ({ const Value t178504[] = {({ Value t178505 = add(get(q2_78806, NM(110), SITE(117720)), Value(3.0)); add(t178505, Value(e_78814)); })}; invoke(t178503, NM(353), SITE(117721), t178504, uint32_t(1)); }); })); t178502->put(NM(113), (truthy(big3_78812) ? TX(866) : TX(61))); t178502->put(NM(538), (truthy(big3_78812) ? TX(1044) : ({ 0.0; undefined; }))); t178502->put(NM(114), Value((truthy(double(i32(e_78814) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t178502}; })}; invoke(t178499, NM(125), SITE(117722), t178500, uint32_t(3)); }); });
} }
return undefined;
}
// lanternrow 99110
Value w13056(const Call& c) { Globals& G = *now_; (void)c;     Value K_79079 = c[0]; Value q2_79080 = c[1]; Value T4_79081 = c[2]; 
Value P14_79082 = ({ const Value t179243[] = {K_79079, T4_79081}; call(G.at7_3108, undefined, t179243, uint32_t(2)); }); double n3_79083 = 7.0; Value w_79084 = ({ const Value t179244[] = {listed({TX(2283), TX(2248), TX(2275), TX(2)}), ({ const Value t179245 = T4_79081; ({ const Value t179246[] = {Value(1.0)}; invoke(t179245, NM(126), SITE(118145), t179246, uint32_t(1)); }); })}; call(G.pickOf2_3017, undefined, t179244, uint32_t(2)); });
(void)({ const Value t179247 = P14_79082; ({ const Value t179248[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t179249 = global(NM(154), SITE(118146)); ({ const Value t179250[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w13057, "", 2, {}, 2))}; invoke(t179249, NM(100), SITE(118147), t179250, uint32_t(2)); }); })}), ({ const Value t179252 = ({ const Value t179251[] = {K_79079}; call(G.near6_2235, undefined, t179251, uint32_t(1)); }); ({ const Value t179253[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t179252, undefined, t179253, uint32_t(1)); }); }), Value(1.1)}; invoke(t179247, NM(246), SITE(118148), t179248, uint32_t(3)); }); });
{ double e_79087 = 0.0;
for (; (e_79087 < n3_79083); (e_79087 = (e_79087 + 1.0))) {
{
double a2_79088 = ((-5.2) + ((e_79087 * 10.4) / (n3_79083 - 1.0))); double y_79089 = (3.3 - (0.5 * std::sin((((a2_79088 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t179255[] = {K_79079, P14_79082, Value(a2_79088), Value((y_79089 - 0.5)), Value(0.55), Value(0.8), w_79084, (less(({ const Value t179256 = T4_79081; ({ const Value t179257[] = {Value(2.0)}; invoke(t179256, NM(126), SITE(118149), t179257, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t179258 = T4_79081; ({ const Value t179259[] = {Value(2.0)}; invoke(t179258, NM(126), SITE(118150), t179259, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_2975, undefined, t179255, uint32_t(9)); });
}
} }
return undefined;
}
// r 99333
Value f13074(Value n3_79189, Value i_79180) { Globals& G = *now_; 
return ({ const Value t179565[] = {get(i_79180, NM(106), SITE(118324)), n3_79189}; call(G.hash_224, undefined, t179565, uint32_t(2)); });
}
// function 99385
Value w13082(const Call& c) { (void)c;   const Value P14_79220 = c.fn->held_()[0]; const Value K_79215 = c.fn->held_()[1]; const Value T4_79218 = c.fn->held_()[2];  const Value t179659 = listOf(c[0]); Value t_79226 = element(t179659, 0.0); Value p_79227 = element(t179659, 1.0); Value q2_79228 = element(t179659, 2.0); Value e_79229 = c[1]; 
double y_79230 = (4.9 - (num(e_79229) * 1.14));
(void)({ const Value t179660 = P14_79220; ({ const Value t179661[] = {Value((-1.7)), Value(y_79230), Value(3.4), Value(1.06), f13080(listed({Value(24.0), Value(26.0), Value(30.0)}), K_79215, T4_79218)}; invoke(t179660, NM(82), SITE(118379), t179661, uint32_t(5)); }); });
(void)({ const Value t179662 = P14_79220; ({ const Value t179663[] = {t_79226, Value((-1.55)), Value((y_79230 + 0.34)), Value(0.32), ({ const Value t179664 = K_79215; ({ const Value t179665[] = {q2_79228, Value(1.0)}; invoke(t179664, NM(233), SITE(118380), t179665, uint32_t(2)); }); }), TX(12)}; invoke(t179662, NM(37), SITE(118381), t179663, uint32_t(6)); }); });
(void)({ const Value t179666 = P14_79220; ({ const Value t179667[] = {f13081(p_79227), Value(1.55), Value((y_79230 + 0.18)), Value(0.78), ({ const Value t179668 = K_79215; ({ const Value t179669[] = {listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.98)}; invoke(t179668, NM(233), SITE(118382), t179669, uint32_t(2)); }); }), TX(9)}; invoke(t179666, NM(37), SITE(118383), t179667, uint32_t(6)); }); });
return undefined;
}
// function 100865
Value w13195(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_79664 = c.fn->held_()[0];  Value K_79666 = c[0]; 
(void)({ const Value t180335 = get(K_79666, NM(78), SITE(118866)); set(self, NM(78), t180335, SITE(118867)); t180335; });
{ double i_79667 = 6.0;
for (; (i_79667 < 12.0); (i_79667 = (i_79667 + 1.0))) {
(void)({ Value t180340 = get(self, NM(3090), SITE(118869)); double t180341 = i_79667; ({ const Value t180339 = ({ const Value t180337 = K_79666; ({ const Value t180338[] = {Value(i_79667), element(Z6_79664, i_79667)}; invoke(t180337, NM(219), SITE(118868), t180338, uint32_t(2)); }); }); put(t180340, Value(t180341), t180339); t180339; }); });
} }
return Value(1.0);
}
// truck 102983
Value w13312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80307 = c[0]; Value d_80308 = c[1]; Value c2_80309 = c[2]; 
(void)({ const Value t181266 = self; ({ const Value t181267[] = {X_80307, d_80308}; invoke(t181266, NM(53), SITE(119454), t181267, uint32_t(2)); }); });
(void)({ const Value t181268 = self; ({ const Value t181269[] = {X_80307, d_80308, c2_80309, Value(6.2), Value(2.75)}; invoke(t181268, NM(1691), SITE(119455), t181269, uint32_t(5)); }); });
(void)({ const Value t181270 = self; ({ const Value t181271[] = {add(X_80307, Value(0.9)), add(X_80307, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_80308) - 0.025)), ({ const Value t181272[] = {get(G.C2_3305, NM(203), SITE(119456)), Value(1.1)}; call(G.dim6_3304, undefined, t181272, uint32_t(2)); })}; invoke(t181270, NM(341), SITE(119457), t181271, uint32_t(6)); }); });
(void)({ const Value t181273 = self; ({ const Value t181274[] = {add(X_80307, Value(0.9)), add(X_80307, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_80308) - 0.035)), get(G.C2_3305, NM(257), SITE(119458)), Value(2.0)}; invoke(t181273, NM(341), SITE(119459), t181274, uint32_t(7)); }); });
(void)({ const Value t181275 = self; ({ const Value t181276[] = {add(X_80307, Value(0.8)), add(X_80307, Value(3.8)), Value((num(d_80308) - 1.0)), Value((num(d_80308) - 0.02)), Value(2.3), Value(2.45), ({ const Value t181277[] = {({ const Value t181278 = self; ({ const Value t181279[] = {G.TENTS_3306}; invoke(t181278, NM(917), SITE(119460), t181279, uint32_t(1)); }); }), Value(1.0)}; call(G.dim6_3304, undefined, t181277, uint32_t(2)); })}; invoke(t181275, NM(418), SITE(119461), t181276, uint32_t(7)); }); });
(void)({ const Value t181280 = self; ({ const Value t181281[] = {add(X_80307, Value(0.8)), add(X_80307, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_80308) - 0.22)), get(G.C2_3305, NM(1696), SITE(119462))}; invoke(t181280, NM(341), SITE(119463), t181281, uint32_t(6)); }); });
(void)({ const Value t181282 = self; ({ const Value t181283[] = {add(X_80307, Value(1.7)), add(d_80308, Value(0.1)), Value(0.92)}; invoke(t181282, NM(1656), SITE(119464), t181283, uint32_t(3)); }); });
(void)({ const Value t181284 = get(self, NM(258), SITE(119465)); ({ const Value t181285[] = {made(SHAPE(1938), {add(X_80307, Value(2.3)), Value((num(d_80308) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t181284, NM(2), SITE(119466), t181285, uint32_t(1)); }); });
return undefined;
}
// function 105582
Value w13492(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G16_81357 = c.fn->held_()[0]; const Value pick7_81356 = c.fn->held_()[1]; const Value K_81354 = c.fn->held_()[2]; const Value name_81355 = c.fn->held_()[3];  Value c2_81358 = c[0]; 
Box* see3_81362 = box();
Value l_81359 = element(G16_81357, Jmod(num(pick7_81356), num(lengthOf(G16_81357, SITE(120827))))); Value sh3_81360 = ({ const Value t183964 = get(l_81359, NM(550), SITE(120828)); truthy(t183964) ? t183964 : l_81359; });
Box* W8_81361 = box(Value(1.0));
see3_81362->v = Value(function(w13493, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_81362), 0), Value(reinterpret_cast<uint64_t>(W8_81361), 0)}, 2));
(void)f13493(sh3_81360, see3_81362, W8_81361);
(void)({ const Value t183965 = W8_81361->v; set(self, NM(299), t183965, SITE(120829)); t183965; });
double k_81363 = (({ double t183966 = G.CELL13_3371; (t183966 / num(W8_81361->v)); }) * 0.97);
(void)({ const Value t183967 = c2_81358; ({ const Value t183968[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t183967, NM(1037), SITE(120830), t183968, uint32_t(6)); }); });
(void)({ const Value t183969 = c2_81358; invoke(t183969, NM(159), SITE(120831), nullptr, uint32_t(0)); });
(void)({ const Value t183970 = K_81354; ({ const Value t183971[] = {c2_81358, l_81359, Value((G.CELL13_3371 / 2.0)), Value((G.CELL13_3371 - 1.0)), Value(k_81363)}; invoke(t183970, NM(278), SITE(120832), t183971, uint32_t(5)); }); });
Value g_81364 = ({ const Value t183972 = c2_81358; ({ const Value t183973[] = {Value(0.0), Value(G.CELL13_3371), Value(0.0), Value((G.CELL13_3371 - k_81363))}; invoke(t183972, NM(265), SITE(120833), t183973, uint32_t(4)); }); });
(void)({ const Value t183974 = g_81364; ({ const Value t183975[] = {Value(0.0), TX(8759)}; invoke(t183974, NM(43), SITE(120834), t183975, uint32_t(2)); }); });
(void)({ const Value t183976 = g_81364; ({ const Value t183977[] = {Value(0.5), TX(8760)}; invoke(t183976, NM(43), SITE(120835), t183977, uint32_t(2)); }); });
(void)({ const Value t183978 = g_81364; ({ const Value t183979[] = {Value(1.0), TX(1357)}; invoke(t183978, NM(43), SITE(120836), t183979, uint32_t(2)); }); });
(void)({ const Value t183980 = g_81364; set(c2_81358, NM(25), t183980, SITE(120837)); t183980; });
(void)({ const Value t183981 = c2_81358; invoke(t183981, NM(161), SITE(120838), nullptr, uint32_t(0)); });
Value w_81365 = ({ const Value t183982[] = {name_81355, l_81359}; call(G.workOf_376, undefined, t183982, uint32_t(2)); });
if (truthy(w_81365)) {
{
(void)f13494(get(w_81365, NM(206), SITE(120839)), TX(8761), 1.0, c2_81358, k_81363);
(void)f13494(get(w_81365, NM(203), SITE(120840)), TX(8762), 0.5, c2_81358, k_81363);
(void)f13494(element(get(w_81365, NM(204), SITE(120841)), 1.0), TX(1357), 0.55, c2_81358, k_81363);
(void)f13494(element(get(w_81365, NM(205), SITE(120842)), 1.0), TX(1357), 0.5, c2_81358, k_81363);
}
}
if (!truthy(get(G16_81357, NM(276), SITE(120843)))) {
{
(void)({ const Value t183983 = TX(8763); set(c2_81358, NM(158), t183983, SITE(120844)); t183983; });
(void)({ const double t183984 = 1.0; set(c2_81358, NM(162), Value(t183984), SITE(120845)); t183984; });
(void)({ const Value t183985 = c2_81358; invoke(t183985, NM(163), SITE(120846), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// free4 105654
bool f13500(Value s2_81421, Value tun_81405, Value bri_81406) { 
return (!truthy(({ const Value t184178 = tun_81405; ({ const Value t184179[] = {Value(function(w13501, "", 1, {s2_81421}, 2))}; invoke(t184178, NM(55), SITE(120975), t184179, uint32_t(1)); }); })) && !truthy(({ const Value t184180 = bri_81406; ({ const Value t184181[] = {Value(function(w13502, "", 1, {s2_81421}, 2))}; invoke(t184180, NM(55), SITE(120976), t184181, uint32_t(1)); }); })));
}
// function 106072
Value w13587(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_81848 = c.fn->held_()[0];  Value i_81849 = c[0]; 
return Value(({ double t184912 = std::fabs((num(get(i_81849, NM(77), SITE(121436))) - num(s2_81848))); less(Value(t184912), add(get(G.STOP_672, NM(100), SITE(121437)), Value(30.0)), 0); }));
}
// function 106173
Value w13610(const Call& c) { (void)c;     Value f3_82008 = c[0]; 
return add(get(f3_82008, NM(1675), SITE(121501)), Value(0.5));
}
// function 106442
Value w13683(const Call& c) { (void)c;   const Value o_82390 = c.fn->held_()[0]; const Value e_82394 = c.fn->held_()[1];  Value f3_82395 = c[0]; 
return add(({ const Value t185526[] = {f3_82395}; call(o_82390, undefined, t185526, uint32_t(1)); }), e_82394);
}
// inside8 106995
Value w13793(const Call& c) { (void)c;     Value p_82935 = c[0]; Value x_82936 = c[1]; Value y_82937 = c[2]; 
bool q2_82938 = false;
{ double i_82939 = 0.0; double j_82940 = (num(lengthOf(p_82935, SITE(122478))) - 1.0);
for (; ({ double t186256 = i_82939; less(Value(t186256), lengthOf(p_82935, SITE(122479)), 0); }); (void)(j_82940 = ({ const double t186254 = i_82939; i_82939 = (t186254 + 1.0); t186254; }))) {
if ((({ bool t186257 = less(element(element(p_82935, i_82939), 1.0), y_82937, 1); !(t186257 == less(element(element(p_82935, j_82940), 1.0), y_82937, 1)); }) && less(x_82936, ({ double t186262 = ({ double t186261 = ({ double t186259 = ({ Value t186258 = element(element(p_82935, j_82940), 0.0); (num(t186258) - num(element(element(p_82935, i_82939), 0.0))); }); (t186259 * (num(y_82937) - num(element(element(p_82935, i_82939), 1.0)))); }); (t186261 / ({ Value t186260 = element(element(p_82935, j_82940), 1.0); (num(t186260) - num(element(element(p_82935, i_82939), 1.0))); })); }); add(Value(t186262), element(element(p_82935, i_82939), 0.0)); }), 0))) {
(void)(q2_82938 = !q2_82938);
}
} }
return Value(q2_82938);
}
// fly 108897
Value w13888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83215 = c[0]; 
Value g_83216 = get(self, NM(3154), SITE(122835)); double X_83217 = ({ Value t186863 = ({ Value t186861 = get(self, NM(532), SITE(122836)); add(t186861, get(self, NM(237), SITE(122837))); }); (num(t186863) - (num(({ const Value t186862 = get(c2_83215, NM(181), SITE(122838)); truthy(t186862) ? t186862 : Value(0.0); })) * 0.3)); }); Value h4_83218 = get(c2_83215, NM(1305), SITE(122839)); Value k_83219 = get(self, NM(56), SITE(122840)); Value v_83220 = get(c2_83215, NM(167), SITE(122841)); double many4_83221 = Jmin(1.0, num(h4_83218)); bool boxy_83222 = (equal(k_83219, TX(2970)) || equal(k_83219, TX(1285)));
if ((less(get(c2_83215, NM(1824), SITE(122842)), Value(35.0), 1) && (((equal(k_83219, TX(2518)) || boxy_83222) || equal(k_83219, TX(8789))) || equal(k_83219, TX(8790))))) {
{ double n3_83223 = 0.0;
for (; (n3_83223 < ((16.0 * many4_83221) + 4.0)); (n3_83223 = (n3_83223 + 1.0))) {
(void)({ const Value t186865 = self; ({ const Value t186866[] = {get(G.BIT_3472, NM(266), SITE(122843)), Value(((X_83217 - 1.2) + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t186868 = get(g_83216, NM(428), SITE(122844)); (num(t186868) * num(({ const Value t186867[] = {Value(0.65), Value(0.95)}; call(G.between3_3466, undefined, t186867, uint32_t(2)); }))); })), Value((num(({ const Value t186869[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3466, undefined, t186869, uint32_t(2)); })) * num(v_83220))), ({ const Value t186870[] = {Value(0.5), Value(4.5)}; call(G.between3_3466, undefined, t186870, uint32_t(2)); }), ({ const Value t186871[] = {Value(0.025), Value(0.06)}; call(G.between3_3466, undefined, t186871, uint32_t(2)); }), Value(0.02)}; invoke(t186865, NM(3155), SITE(122845), t186866, uint32_t(7)); }); });
} }
}
if (less(get(c2_83215, NM(1824), SITE(122846)), Value(12.0), 1)) {
{ double n3_83224 = 0.0;
for (; (n3_83224 < ((9.0 * many4_83221) + 1.0)); (n3_83224 = (n3_83224 + 1.0))) {
(void)({ const Value t186873 = self; ({ const Value t186874[] = {get(G.BIT_3472, NM(3152), SITE(122847)), Value(((X_83217 - 0.1) - (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t186875[] = {Value(0.2), Value(0.8)}; call(G.between3_3466, undefined, t186875, uint32_t(2)); }), Value((num(({ const Value t186876[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3466, undefined, t186876, uint32_t(2)); })) * num(v_83220))), ({ const Value t186877[] = {Value(1.0), Value((3.0 + (4.0 * many4_83221)))}; call(G.between3_3466, undefined, t186877, uint32_t(2)); }), ({ const Value t186878[] = {Value(0.06), Value(0.26)}; call(G.between3_3466, undefined, t186878, uint32_t(2)); }), ({ const Value t186879[] = {Value(0.03), Value(0.1)}; call(G.between3_3466, undefined, t186879, uint32_t(2)); })}; invoke(t186873, NM(3155), SITE(122848), t186874, uint32_t(7)); }); });
} }
}
{ double n3_83225 = 0.0;
for (; (n3_83225 < (5.0 * many4_83221)); (n3_83225 = (n3_83225 + 1.0))) {
(void)({ const Value t186881 = self; ({ const Value t186882[] = {get(G.BIT_3472, NM(3156), SITE(122849)), Value((X_83217 - 0.2)), ({ const Value t186883[] = {Value(0.2), Value(0.6)}; call(G.between3_3466, undefined, t186883, uint32_t(2)); }), Value((num(({ const Value t186884[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3466, undefined, t186884, uint32_t(2)); })) * num(v_83220))), ({ const Value t186885[] = {Value(0.5), Value(5.0)}; call(G.between3_3466, undefined, t186885, uint32_t(2)); }), ({ const Value t186886[] = {Value(0.02), Value(0.05)}; call(G.between3_3466, undefined, t186886, uint32_t(2)); }), Value(0.03)}; invoke(t186881, NM(3155), SITE(122850), t186882, uint32_t(7)); }); });
} }
if ((less(h4_83218, Value(0.3), 1) && (equal(k_83219, TX(2518)) || boxy_83222))) {
(void)({ const Value t186887 = self; ({ const Value t186888[] = {get(G.BIT_3472, NM(3157), SITE(122851)), Value((X_83217 - 0.1)), Value(0.45), Value((((-0.07) * num(v_83220)) - 0.5)), Value((2.2 + (2.0 * many4_83221))), Value((equal(k_83219, TX(1285)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t186887, NM(3155), SITE(122852), t186888, uint32_t(8)); }); });
}
if ((equal(k_83219, TX(8791)) && less(get(c2_83215, NM(1824), SITE(122853)), Value(20.0), 1))) {
{
(void)({ const Value t186889 = self; ({ const Value t186890[] = {get(G.BIT_3472, NM(675), SITE(122854)), Value((X_83217 - 0.1)), Value(0.3), Value(((-0.1) * num(v_83220))), Value((3.0 + (2.0 * many4_83221))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t186889, NM(3155), SITE(122855), t186890, uint32_t(8)); }); });
(void)({ const Value t186891 = self; ({ const Value t186892[] = {get(G.BIT_3472, NM(578), SITE(122856)), Value((X_83217 - 0.1)), Value(0.2), Value(((-0.16) * num(v_83220))), Value((4.0 + (2.0 * many4_83221))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t186891, NM(3155), SITE(122857), t186892, uint32_t(8)); }); });
}
}
if (equal(k_83219, TX(8788))) {
{ double n3_83226 = 0.0;
for (; (n3_83226 < 3.0); (n3_83226 = (n3_83226 + 1.0))) {
(void)({ const Value t186894 = self; ({ const Value t186895[] = {get(G.BIT_3472, NM(1404), SITE(122858)), Value((X_83217 - 0.1)), Value((1.9 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t186896[] = {Value(3.0), Value(9.0)}; call(G.between3_3466, undefined, t186896, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t186894, NM(3155), SITE(122859), t186895, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_83215, NM(1942), SITE(122860)), Value(2.0)) && equal(k_83219, TX(2518))) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t186897 = 1.0; set(self, NM(1120), Value(t186897), SITE(122861)); t186897; });
(void)({ const Value t186898 = self; ({ const Value t186899[] = {get(G.BIT_3472, NM(539), SITE(122862)), ({ Value t186900 = get(self, NM(222), SITE(122863)); add(t186900, get(g_83216, NM(359), SITE(122864))); }), add(get(g_83216, NM(3158), SITE(122865)), Value(0.1)), Value((-num(({ const Value t186901[] = {Value(3.0), Value(6.5)}; call(G.between3_3466, undefined, t186901, uint32_t(2)); })))), ({ const Value t186902[] = {Value(1.5), Value(3.2)}; call(G.between3_3466, undefined, t186902, uint32_t(2)); }), get(g_83216, NM(3158), SITE(122866)), get(g_83216, NM(3158), SITE(122867)), Value(1.0)}; invoke(t186898, NM(3155), SITE(122868), t186899, uint32_t(8)); }); });
}
}
if ((less(h4_83218, Value(0.75), 1) && !truthy(get(c2_83215, NM(855), SITE(122869))))) {
{ double n3_83227 = 0.0;
for (; (n3_83227 < 3.0); (n3_83227 = (n3_83227 + 1.0))) {
(void)({ const Value t186904 = self; ({ const Value t186905[] = {get(G.BIT_3472, NM(747), SITE(122870)), Value(((X_83217 + 0.6) + (n3_83227 * 0.5))), Value(1.1), Value((num(({ const Value t186906[] = {Value(0.05), Value(0.22)}; call(G.between3_3466, undefined, t186906, uint32_t(2)); })) * num(v_83220))), ({ const Value t186907[] = {Value(2.5), Value(6.0)}; call(G.between3_3466, undefined, t186907, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t186904, NM(3155), SITE(122871), t186905, uint32_t(8)); }); });
} }
}
{ double n3_83228 = 0.0;
for (; (n3_83228 < ((12.0 * many4_83221) + 3.0)); (n3_83228 = (n3_83228 + 1.0))) {
(void)({ const Value t186909 = self; ({ const Value t186910[] = {Value(5.0), Value((X_83217 - num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t186911[] = {Value(1.2), Value(2.6)}; call(G.between3_3466, undefined, t186911, uint32_t(2)); }), Value(1.1)}; invoke(t186909, NM(792), SITE(122872), t186910, uint32_t(7)); }); });
} }
{ double n3_83229 = 0.0;
for (; (n3_83229 < (16.0 * many4_83221)); (n3_83229 = (n3_83229 + 1.0))) {
(void)({ const Value t186913 = self; ({ const Value t186914[] = {Value((X_83217 - 0.1)), ({ const Value t186915[] = {Value(0.15), Value(0.7)}; call(G.between3_3466, undefined, t186915, uint32_t(2)); }), Value(((-num(({ const Value t186916[] = {Value(0.05), Value(0.35)}; call(G.between3_3466, undefined, t186916, uint32_t(2)); }))) * num(v_83220))), ({ const Value t186917[] = {Value(0.0), Value(5.0)}; call(G.between3_3466, undefined, t186917, uint32_t(2)); }), ({ const Value t186918[] = {Value(0.2), Value(0.6)}; call(G.between3_3466, undefined, t186918, uint32_t(2)); })}; invoke(t186913, NM(3159), SITE(122873), t186914, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1120), SITE(122874)), Value(0.0), 1));
}
// canopy2 109851
Value w13906(const Call& c) { (void)c;      
Value c2_83289 = ({ const Value t187125 = global(NM(5), SITE(123064)); ({ const Value t187126[] = {TX(18)}; invoke(t187125, NM(39), SITE(123065), t187126, uint32_t(1)); }); });
(void)({ const double t187128 = ({ const double t187127 = 256.0; set(c2_83289, NM(40), Value(t187127), SITE(123066)); t187127; }); set(c2_83289, NM(27), Value(t187128), SITE(123067)); t187128; });
Value x_83290 = ({ const Value t187129 = c2_83289; ({ const Value t187130[] = {TX(19)}; invoke(t187129, NM(41), SITE(123068), t187130, uint32_t(1)); }); }); double n3_83291 = 12.0;
{ double i_83293 = 0.0;
for (; (i_83293 < n3_83291); (i_83293 = (i_83293 + 1.0))) {
{
double a2_83294 = (((i_83293 / n3_83291) * M_PI) * 2.0); double b_83295 = ((((i_83293 + 1.0) / n3_83291) * M_PI) * 2.0);
(void)({ const Value t187132 = x_83290; invoke(t187132, NM(159), SITE(123069), nullptr, uint32_t(0)); });
(void)({ const Value t187133 = x_83290; ({ const Value t187134[] = {Value((128.0 + (std::cos(a2_83294) * 14.0))), Value((128.0 + (std::sin(a2_83294) * 14.0)))}; invoke(t187133, NM(166), SITE(123070), t187134, uint32_t(2)); }); });
(void)({ const Value t187135 = x_83290; ({ const Value t187136[] = {Value((128.0 + (std::cos(a2_83294) * 118.0))), Value((128.0 + (std::sin(a2_83294) * 118.0)))}; invoke(t187135, NM(165), SITE(123071), t187136, uint32_t(2)); }); });
double e_83296 = ((a2_83294 + b_83295) / 2.0);
(void)({ const Value t187137 = x_83290; ({ const Value t187138[] = {Value((128.0 + (std::cos(e_83296) * 110.0))), Value((128.0 + (std::sin(e_83296) * 110.0))), Value((128.0 + (std::cos(b_83295) * 118.0))), Value((128.0 + (std::sin(b_83295) * 118.0)))}; invoke(t187137, NM(212), SITE(123072), t187138, uint32_t(4)); }); });
(void)({ const Value t187139 = x_83290; ({ const Value t187140[] = {Value((128.0 + (std::cos(b_83295) * 14.0))), Value((128.0 + (std::sin(b_83295) * 14.0)))}; invoke(t187139, NM(165), SITE(123073), t187140, uint32_t(2)); }); });
(void)({ const Value t187141 = x_83290; invoke(t187141, NM(164), SITE(123074), nullptr, uint32_t(0)); });
(void)({ const Value t187142 = (truthy(double(i32(i_83293) & i32(1.0))) ? TX(8792) : TX(8793)); set(x_83290, NM(25), t187142, SITE(123075)); t187142; });
(void)({ const Value t187143 = x_83290; invoke(t187143, NM(161), SITE(123076), nullptr, uint32_t(0)); });
(void)({ const Value t187144 = TX(8794); set(x_83290, NM(158), t187144, SITE(123077)); t187144; });
(void)({ const double t187145 = 2.0; set(x_83290, NM(162), Value(t187145), SITE(123078)); t187145; });
(void)({ const Value t187146 = x_83290; invoke(t187146, NM(163), SITE(123079), nullptr, uint32_t(0)); });
}
} }
Value g_83292 = ({ const Value t187147 = x_83290; ({ const Value t187148[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t187147, NM(42), SITE(123080), t187148, uint32_t(6)); }); });
(void)({ const Value t187149 = g_83292; ({ const Value t187150[] = {Value(0.0), TX(1443)}; invoke(t187149, NM(43), SITE(123081), t187150, uint32_t(2)); }); });
(void)({ const Value t187151 = g_83292; ({ const Value t187152[] = {Value(1.0), TX(8795)}; invoke(t187151, NM(43), SITE(123082), t187152, uint32_t(2)); }); });
(void)({ const Value t187153 = TX(6308); set(x_83290, NM(220), t187153, SITE(123083)); t187153; });
(void)({ const Value t187154 = g_83292; set(x_83290, NM(25), t187154, SITE(123084)); t187154; });
(void)({ const Value t187155 = x_83290; ({ const Value t187156[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t187155, NM(44), SITE(123085), t187156, uint32_t(4)); }); });
(void)({ const Value t187157 = TX(97); set(x_83290, NM(220), t187157, SITE(123086)); t187157; });
(void)({ const Value t187158 = TX(8796); set(x_83290, NM(25), t187158, SITE(123087)); t187158; });
(void)({ const Value t187159 = x_83290; ({ const Value t187160[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t187159, NM(44), SITE(123088), t187160, uint32_t(4)); }); });
return c2_83289;
}
// W8 110897
Value f14022(Value e_83816, Value a2_83809, Value b_83810) { 
return listed({Value(({ double t188309 = Jmod(num(get(a2_83809, NM(77), SITE(124181))), 4000.0); (t188309 + (equal(e_83816, b_83810) ? ({ Value t188308 = get(b_83810, NM(77), SITE(124182)); (num(t188308) - num(get(a2_83809, NM(77), SITE(124183)))); }) : 0.0)); })), Value((equal(e_83816, b_83810) ? (0.5 * num(get(b_83810, NM(765), SITE(124184)))) : (0.5 * num(get(a2_83809, NM(765), SITE(124185))))))});
}
// function 111232
Value w14105(const Call& c) { (void)c;   Box* X_84159 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84161 = c[0]; 
return ({ const Value t188971 = ({ const Value t188969 = get(q2_84161, NM(924), SITE(124723)); !truthy(t188969) ? t188969 : Value(({ Value t188968 = add(X_84159->v, Value(2.6)); less(t188968, get(q2_84161, NM(95), SITE(124724)), 1); })); }); !truthy(t188971) ? t188971 : Value(({ double t188970 = (num(X_84159->v) - 0.9); less(Value(t188970), get(q2_84161, NM(96), SITE(124725)), 0); })); });
}
// u 111942
Value f14201(double m3_84896, Value c2_84884) { Globals& G = *now_; 
return ({ const Value t190371[] = {Value(({ double t190373 = (m3_84896 - num(get(c2_84884, NM(222), SITE(126295)))); (t190373 / ({ Value t190372 = get(c2_84884, NM(223), SITE(126296)); (num(t190372) - num(get(c2_84884, NM(222), SITE(126297)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t190371, uint32_t(3)); });
}
// up6 112491
double f14251(Value e_85200) { 
return ({ double t191246 = ({ Value t191245 = get(e_85200, NM(609), SITE(127240)); (num(t191245) - num(get(e_85200, NM(13), SITE(127241)))); }); (t191246 / num(get(e_85200, NM(3207), SITE(127242)))); });
}
// span6 112536
Value w14259(const Call& c) { (void)c;     Value d_85225 = c[0]; 
Value n3_85226 = ({ const Value t191271 = ({ const Value t191269 = d_85225; ({ const Value t191270[] = {regex(TX(6818), "g")}; invoke(t191269, NM(1043), SITE(127257), t191270, uint32_t(1)); }); }); ({ const Value t191272[] = {global(NM(1041), SITE(127258))}; invoke(t191271, NM(16), SITE(127259), t191272, uint32_t(1)); }); });
if (truthy(({ const Value t191273 = regex(TX(1433), ""); ({ const Value t191274[] = {d_85225}; invoke(t191273, NM(210), SITE(127260), t191274, uint32_t(1)); }); }))) {
return listed({element(n3_85226, 0.0), ({ Value t191275 = element(n3_85226, 0.0); add(t191275, Value((2.0 * num(element(n3_85226, 2.0))))); })});
}
Value l_85227 = Value(array());
{ double i_85228 = 0.0;
for (; ({ double t191277 = (i_85228 + 1.0); less(Value(t191277), lengthOf(n3_85226, SITE(127261)), 0); }); (void)(i_85228 = (i_85228 + 2.0))) {
(void)({ const Value t191278 = l_85227; ({ const Value t191279[] = {element(n3_85226, i_85228)}; invoke(t191278, NM(2), SITE(127262), t191279, uint32_t(1)); }); });
} }
return listed({({ const Value t191280 = global(NM(14), SITE(127263)); ({ Arr* t191281 = array(1); spread(t191281, l_85227); const Value t191281r = invoke(t191280, NM(287), SITE(127264), t191281->a, uint32_t(t191281->n)); keep(t191281); t191281r; }); }), ({ const Value t191282 = global(NM(14), SITE(127265)); ({ Arr* t191283 = array(1); spread(t191283, l_85227); const Value t191283r = invoke(t191282, NM(288), SITE(127266), t191283->a, uint32_t(t191283->n)); keep(t191283); t191283r; }); })});
}
// function 113877
Value w14308(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85407 = c.fn->held_()[0]; const Value n3_85409 = c.fn->held_()[1]; Box* t_85408 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_85410 = c[0]; Value i_85411 = c[1]; 
Value a2_85412 = element(p_85407, Jmod((num(add(i_85411, n3_85409)) - 1.0), num(n3_85409))); Value b_85413 = element(p_85407, Jmod(num(add(i_85411, Value(1.0))), num(n3_85409)));
(void)(t_85408->v = ({ Value t191589 = t_85408->v; add(t191589, ({ Value t191588 = (truthy(i_85411) ? TX(1894) : TX(1643)); add(t191588, (truthy(element(q2_85410, 2.0)) ? glue({f14309(a2_85412, q2_85410), TX(8810), ({ const Value t191584[] = {element(q2_85410, 0.0)}; call(G.N4_3622, undefined, t191584, uint32_t(1)); }), TX(1), ({ const Value t191585[] = {element(q2_85410, 1.0)}; call(G.N4_3622, undefined, t191585, uint32_t(1)); }), TX(197), f14309(b_85413, q2_85410), TX(197)}) : glue({({ const Value t191586[] = {element(q2_85410, 0.0)}; call(G.N4_3622, undefined, t191586, uint32_t(1)); }), TX(1), ({ const Value t191587[] = {element(q2_85410, 1.0)}; call(G.N4_3622, undefined, t191587, uint32_t(1)); }), TX(197)}))); })); }));
return undefined;
}
// ears2 113996
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85487 = c[0]; Value x_85488 = c[1]; Value y_85489 = c[2]; Value t191725 = c[3]; if (t191725.undef()) t191725 = Value(17.0); Value w_85490 = t191725; Value t191726 = c[4]; if (t191726.undef()) t191726 = Value(12.0); Value h4_85491 = t191726; Value t191727 = c[5]; if (t191727.undef()) t191727 = TX(2503); Value col_85492 = t191727; Value t191728 = c[6]; if (t191728.undef()) t191728 = Value(false); Value back5_85493 = t191728; 
(void)({ const Value t191729 = P14_85487; ({ const Value t191730[] = {glue({TX(1643), Value((num(x_85488) - 5.0)), TX(1), Value((num(y_85489) - (num(h4_85491) * 0.4))), TX(2495), add(x_85488, Value(5.0)), TX(1), Value((num(y_85489) - (num(h4_85491) * 0.1)))}), Value(3.4), TX(2503), Value(1.0)}; invoke(t191729, NM(1799), SITE(127490), t191730, uint32_t(4)); }); });
Value d_85494 = ({ const Value t191731[] = {listed({add(x_85488, Value(2.0)), Value((num(y_85489) - (num(h4_85491) / 2.0))), Value(4.0)}), listed({add(x_85488, w_85490), Value(((num(y_85489) - (num(h4_85491) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_85488, w_85490)) - 1.0)), add(y_85489, Value((num(h4_85491) / 2.0))), Value(4.0)}), listed({add(x_85488, Value(2.0)), Value((num(add(y_85489, Value((num(h4_85491) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3624, undefined, t191731, uint32_t(4)); });
(void)({ const Value t191732 = P14_85487; ({ const Value t191733[] = {d_85494, col_85492}; invoke(t191732, NM(96), SITE(127491), t191733, uint32_t(2)); }); });
(void)({ const Value t191734 = P14_85487; ({ const Value t191735[] = {d_85494, Value((num(y_85489) - (num(h4_85491) / 2.0))), add(y_85489, Value((num(h4_85491) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t191734, NM(1800), SITE(127492), t191735, uint32_t(4)); }); });
if (truthy(back5_85493)) {
(void)({ const Value t191736 = P14_85487; ({ const Value t191737[] = {({ const Value t191738[] = {listed({add(x_85488, Value(4.0)), Value(((num(y_85489) - (num(h4_85491) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_85488, w_85490)) - 2.0)), Value(((num(y_85489) - (num(h4_85491) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_85488, w_85490)) - 3.0)), Value((num(add(y_85489, Value((num(h4_85491) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_85488, Value(4.0)), Value((num(add(y_85489, Value((num(h4_85491) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3624, undefined, t191738, uint32_t(4)); }), Value((num(y_85489) - (num(h4_85491) / 2.0))), add(y_85489, Value((num(h4_85491) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t191736, NM(1800), SITE(127493), t191737, uint32_t(4)); }); });
}
return undefined;
}
// back 114176
Value w14334(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85522 = c[0]; 
(void)({ const Value t191786[] = {P14_85522, TX(8821)}; call(G.line5_3648, undefined, t191786, uint32_t(2)); });
(void)({ const Value t191787 = P14_85522; ({ const Value t191788[] = {({ const Value t191789[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3625, undefined, t191789, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191787, NM(181), SITE(127507), t191788, uint32_t(3)); }); });
(void)({ const Value t191790[] = {P14_85522, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8822), Value(true), Value(3.0)}; call(G.lam_6667, undefined, t191790, uint32_t(5)); });
(void)({ const Value t191791 = P14_85522; ({ const Value t191792[] = {TX(1421), ({ const Value t191793[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3625, undefined, t191793, uint32_t(5)); })}; invoke(t191791, NM(257), SITE(127508), t191792, uint32_t(2)); }); });
(void)({ const Value t191794 = P14_85522; ({ const Value t191795[] = {({ const Value t191796[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3625, undefined, t191796, uint32_t(5)); }), TX(2503)}; invoke(t191794, NM(181), SITE(127509), t191795, uint32_t(2)); }); });
return undefined;
}
// nose 114629
Value w14370(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85588 = c[0]; 
(void)({ Value t192208 = ({ const Value t192207[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3624, undefined, t192207, uint32_t(4)); }); f4563(P14_85588, t192208, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t192209 = P14_85588; ({ const Value t192210[] = {({ const Value t192211[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3626, undefined, t192211, uint32_t(3)); }), Value(0.5), TX(2525), Value(0.8)}; invoke(t192209, NM(1799), SITE(127634), t192210, uint32_t(4)); }); });
(void)({ const Value t192212 = P14_85588; ({ const Value t192213[] = {TX(1857), ({ const Value t192214[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3624, undefined, t192214, uint32_t(4)); })}; invoke(t192212, NM(257), SITE(127635), t192213, uint32_t(2)); }); });
Value d_85589 = ({ const Value t192215[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192215, uint32_t(7)); });
(void)({ const Value t192216[] = {P14_85588, d_85589, Value(58.0), Value(72.0)}; call(G.hole2_3650, undefined, t192216, uint32_t(4)); });
(void)({ const Value t192217[] = {P14_85588, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2542), Value(0.6)}; call(G.slats_3649, undefined, t192217, uint32_t(8)); });
(void)({ const Value t192218 = P14_85588; ({ const Value t192219[] = {d_85589, Value(1.2), TX(1423), Value(0.8)}; invoke(t192218, NM(183), SITE(127636), t192219, uint32_t(4)); }); });
(void)({ const Value t192220[] = {P14_85588, ({ const Value t192221[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t192221, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3650, undefined, t192220, uint32_t(4)); });
(void)({ const Value t192222 = P14_85588; ({ const Value t192223[] = {({ const Value t192224[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3626, undefined, t192224, uint32_t(3)); }), G.RDD_3661}; invoke(t192222, NM(96), SITE(127637), t192223, uint32_t(2)); }); });
(void)({ const Value t192225 = P14_85588; ({ const Value t192226[] = {({ const Value t192227[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3626, undefined, t192227, uint32_t(3)); }), Value(0.5), TX(2542), Value(0.9)}; invoke(t192225, NM(1799), SITE(127638), t192226, uint32_t(4)); }); });
return undefined;
}
// function 114759
Value w14379(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85628 = c.fn->held_()[0];   
return ({ const Value t192301 = P14_85628; ({ const Value t192302[] = {({ const Value t192303[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3625, undefined, t192303, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t192301, NM(181), SITE(127661), t192302, uint32_t(3)); }); });
}
// lid 115042
Value w14398(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85684 = c[0]; 
(void)({ const Value t192634 = P14_85684; ({ const Value t192635[] = {({ const Value t192636[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3624, undefined, t192636, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t192634, NM(181), SITE(127746), t192635, uint32_t(3)); }); });
(void)({ const Value t192637 = P14_85684; ({ const Value t192638[] = {({ const Value t192639[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3624, undefined, t192639, uint32_t(4)); }), TX(2555), Value(0.5)}; invoke(t192637, NM(181), SITE(127747), t192638, uint32_t(3)); }); });
(void)({ const Value t192640 = P14_85684; ({ const Value t192641[] = {({ const Value t192642[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3625, undefined, t192642, uint32_t(4)); }), TX(2503), Value(0.75)}; invoke(t192640, NM(181), SITE(127748), t192641, uint32_t(3)); }); });
return undefined;
}
// function 115656
Value w14443(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85779 = c.fn->held_()[0];   
for (Walk t193434(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t193434.next();) { Value x_85781 = t193434.now();
(void)({ const Value t193435 = P14_85779; ({ const Value t193436[] = {({ const Value t193437[] = {x_85781, Value(210.0), add(x_85781, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3625, undefined, t193437, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t193435, NM(181), SITE(127971), t193436, uint32_t(3)); }); });
}
return undefined;
}
// back 118697
Value w14672(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86351 = c[0]; 
(void)({ const Value t196770[] = {P14_86351, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3747, undefined, t196770, uint32_t(5)); });
(void)({ const Value t196771[] = {P14_86351, ({ const Value t196772[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3625, undefined, t196772, uint32_t(4)); }), Value(function(w14673, "", 0, {P14_86351}, 2))}; call(G.inside9_3632, undefined, t196771, uint32_t(3)); });
(void)({ const Value t196773[] = {P14_86351, TX(46), ({ const Value t196774[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3625, undefined, t196774, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196773, uint32_t(3)); });
(void)({ const Value t196775[] = {P14_86351, TX(1857), ({ const Value t196776[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3625, undefined, t196776, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196775, uint32_t(3)); });
return undefined;
}
// curve2 121085
Value w14775(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86943 = c[0]; Value shut3_86944 = c[1]; 
Value n3_86945 = lengthOf(a2_86943, SITE(130621));

Value d_86949 = glue({TX(1643), ({ const Value t201411[] = {element(element(a2_86943, 0.0), 0.0)}; call(G.R_3775, undefined, t201411, uint32_t(1)); }), TX(1), ({ const Value t201412[] = {element(element(a2_86943, 0.0), 1.0)}; call(G.R_3775, undefined, t201412, uint32_t(1)); })});
{ double i_86958 = 0.0;
for (; ({ double t201414 = i_86958; less(Value(t201414), (truthy(shut3_86944) ? n3_86945 : Value((num(n3_86945) - 1.0))), 0); }); (i_86958 = (i_86958 + 1.0))) {
{
Value p_86959 = f14776(Value(i_86958), shut3_86944, a2_86943, n3_86945); Value q2_86960 = f14776(Value((i_86958 + 1.0)), shut3_86944, a2_86943, n3_86945); double l_86961 = (f14777(p_86959, q2_86960) / 3.0); Value s2_86962 = f14778(Value(i_86958), shut3_86944, n3_86945, a2_86943); Value t_86963 = f14778(({ const double t201415 = Jmod((i_86958 + 1.0), num(n3_86945)); truthy(t201415) ? Value(t201415) : (truthy(shut3_86944) ? Value(0.0) : n3_86945); }), shut3_86944, n3_86945, a2_86943);
Value c2_86964 = (truthy(s2_86962) ? listed({({ Value t201416 = element(p_86959, 0.0); add(t201416, Value((num(element(s2_86962, 0.0)) * l_86961))); }), ({ Value t201417 = element(p_86959, 1.0); add(t201417, Value((num(element(s2_86962, 1.0)) * l_86961))); })}) : listed({({ Value t201419 = element(p_86959, 0.0); add(t201419, Value((({ Value t201418 = element(q2_86960, 0.0); (num(t201418) - num(element(p_86959, 0.0))); }) / 3.0))); }), ({ Value t201421 = element(p_86959, 1.0); add(t201421, Value((({ Value t201420 = element(q2_86960, 1.0); (num(t201420) - num(element(p_86959, 1.0))); }) / 3.0))); })})); Value e_86965 = (truthy(t_86963) ? listed({Value(({ Value t201422 = element(q2_86960, 0.0); (num(t201422) - (num(element(t_86963, 0.0)) * l_86961)); })), Value(({ Value t201423 = element(q2_86960, 1.0); (num(t201423) - (num(element(t_86963, 1.0)) * l_86961)); }))}) : listed({Value(({ Value t201425 = element(q2_86960, 0.0); (num(t201425) - (({ Value t201424 = element(q2_86960, 0.0); (num(t201424) - num(element(p_86959, 0.0))); }) / 3.0)); })), Value(({ Value t201427 = element(q2_86960, 1.0); (num(t201427) - (({ Value t201426 = element(q2_86960, 1.0); (num(t201426) - num(element(p_86959, 1.0))); }) / 3.0)); }))}));
(void)(d_86949 = ({ Value t201437 = d_86949; add(t201437, (truthy(({ const Value t201436 = element(p_86959, 2.0); !truthy(t201436) ? t201436 : element(q2_86960, 2.0); })) ? glue({TX(2495), ({ const Value t201428[] = {element(q2_86960, 0.0)}; call(G.R_3775, undefined, t201428, uint32_t(1)); }), TX(1), ({ const Value t201429[] = {element(q2_86960, 1.0)}; call(G.R_3775, undefined, t201429, uint32_t(1)); })}) : glue({TX(2519), ({ const Value t201430[] = {element(c2_86964, 0.0)}; call(G.R_3775, undefined, t201430, uint32_t(1)); }), TX(1), ({ const Value t201431[] = {element(c2_86964, 1.0)}; call(G.R_3775, undefined, t201431, uint32_t(1)); }), TX(197), ({ const Value t201432[] = {element(e_86965, 0.0)}; call(G.R_3775, undefined, t201432, uint32_t(1)); }), TX(1), ({ const Value t201433[] = {element(e_86965, 1.0)}; call(G.R_3775, undefined, t201433, uint32_t(1)); }), TX(197), ({ const Value t201434[] = {element(q2_86960, 0.0)}; call(G.R_3775, undefined, t201434, uint32_t(1)); }), TX(1), ({ const Value t201435[] = {element(q2_86960, 1.0)}; call(G.R_3775, undefined, t201435, uint32_t(1)); })}))); }));
}
} }
return ({ Value t201438 = d_86949; add(t201438, (truthy(shut3_86944) ? TX(2496) : TX(2))); });
}
// dash 121845
Value w14826(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87232 = c[0]; 
Value d_87233 = ({ const Value t202973[] = {TX(10311)}; call(G.shut_3781, undefined, t202973, uint32_t(1)); });
(void)({ const Value t202974 = P14_87232; ({ const Value t202975[] = {d_87233, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202974, NM(181), SITE(131139), t202975, uint32_t(2)); }); });
(void)({ const Value t202976 = P14_87232; ({ const Value t202977[] = {d_87233, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t202976, NM(236), SITE(131140), t202977, uint32_t(4)); }); });
(void)({ const Value t202978 = P14_87232; ({ const Value t202979[] = {({ const Value t202980[] = {TX(10312)}; call(G.run4_3782, undefined, t202980, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202978, NM(183), SITE(131141), t202979, uint32_t(4)); }); });
(void)({ const Value t202981 = P14_87232; ({ const Value t202982[] = {({ const Value t202983[] = {TX(10313)}; call(G.shut_3781, undefined, t202983, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t202981, NM(236), SITE(131142), t202982, uint32_t(4)); }); });
(void)({ const Value t202984 = P14_87232; ({ const Value t202985[] = {({ const Value t202986[] = {TX(10314)}; call(G.shut_3781, undefined, t202986, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202984, NM(181), SITE(131143), t202985, uint32_t(2)); }); });
(void)({ const Value t202987 = P14_87232; ({ const Value t202988[] = {({ const Value t202989[] = {TX(10315)}; call(G.run4_3782, undefined, t202989, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t202987, NM(183), SITE(131144), t202988, uint32_t(4)); }); });
(void)({ const Value t202990 = P14_87232; ({ const Value t202991[] = {({ const Value t202992[] = {TX(10316)}; call(G.shut_3781, undefined, t202992, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t202990, NM(236), SITE(131145), t202991, uint32_t(4)); }); });
(void)({ const Value t202993 = P14_87232; ({ const Value t202994[] = {({ const Value t202995[] = {TX(10317)}; call(G.run4_3782, undefined, t202995, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t202993, NM(183), SITE(131146), t202994, uint32_t(4)); }); });
for (Walk t202996(listed({Value((-45.6)), Value((-32.6))})); t202996.next();) { Value x_87234 = t202996.now();
{
(void)({ const Value t202997 = P14_87232; ({ const Value t202998[] = {({ const Value t202999[] = {x_87234, Value((-29.4)), Value(5.2)}; call(G.ov2_3783, undefined, t202999, uint32_t(3)); }), TX(1424)}; invoke(t202997, NM(181), SITE(131147), t202998, uint32_t(2)); }); });
(void)({ const Value t203000 = P14_87232; ({ const Value t203001[] = {({ const Value t203002[] = {x_87234, Value((-29.4)), Value(5.2)}; call(G.ov2_3783, undefined, t203002, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203000, NM(183), SITE(131148), t203001, uint32_t(4)); }); });
for (Walk t203003(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t203003.next();) { Value y_87235 = t203003.now();
(void)({ const Value t203004 = P14_87232; ({ const Value t203005[] = {glue({TX(1643), Value((num(x_87234) - 4.0)), TX(1), y_87235, TX(10318)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203004, NM(183), SITE(131149), t203005, uint32_t(4)); }); });
}
(void)({ const Value t203006 = P14_87232; ({ const Value t203007[] = {glue({TX(1643), x_87234, TX(10319)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203006, NM(183), SITE(131150), t203007, uint32_t(4)); }); });
}
}
(void)({ const Value t203008 = P14_87232; ({ const Value t203009[] = {({ const Value t203010[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_3783, undefined, t203010, uint32_t(3)); }), TX(45)}; invoke(t203008, NM(181), SITE(131151), t203009, uint32_t(2)); }); });
(void)({ const Value t203011 = P14_87232; ({ const Value t203012[] = {({ const Value t203013[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_3784, undefined, t203013, uint32_t(5)); }), TX(1424)}; invoke(t203011, NM(181), SITE(131152), t203012, uint32_t(2)); }); });
for (Walk t203014(listed({Value((-38.4)), Value((-41.0))})); t203014.next();) { Value y_87236 = t203014.now();
(void)({ const Value t203015 = P14_87232; ({ const Value t203016[] = {glue({TX(10320), y_87236, TX(10321)}), Value(0.4), TX(2525), Value(0.8)}; invoke(t203015, NM(183), SITE(131153), t203016, uint32_t(4)); }); });
}
(void)({ const Value t203017 = P14_87232; ({ const Value t203018[] = {({ const Value t203019[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_3783, undefined, t203019, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t203017, NM(181), SITE(131154), t203018, uint32_t(2)); }); });
(void)({ const Value t203020 = P14_87232; ({ const Value t203021[] = {({ const Value t203022[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_3784, undefined, t203022, uint32_t(4)); }), TX(2542), Value(0.8)}; invoke(t203020, NM(181), SITE(131155), t203021, uint32_t(3)); }); });
(void)({ const Value t203023 = P14_87232; ({ const Value t203024[] = {({ const Value t203025[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_3784, undefined, t203025, uint32_t(4)); }), TX(2542), Value(0.8)}; invoke(t203023, NM(181), SITE(131156), t203024, uint32_t(3)); }); });
(void)({ const Value t203026 = P14_87232; ({ const Value t203027[] = {({ const Value t203028[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_3784, undefined, t203028, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203026, NM(181), SITE(131157), t203027, uint32_t(2)); }); });
(void)({ const Value t203029 = P14_87232; ({ const Value t203030[] = {({ const Value t203031[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_3784, undefined, t203031, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t203029, NM(181), SITE(131158), t203030, uint32_t(3)); }); });
(void)({ const Value t203032 = P14_87232; ({ const Value t203033[] = {({ const Value t203034[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_3783, undefined, t203034, uint32_t(3)); }), TX(2525), Value(0.7)}; invoke(t203032, NM(181), SITE(131159), t203033, uint32_t(3)); }); });
(void)({ const Value t203035 = P14_87232; ({ const Value t203036[] = {({ const Value t203037[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_3783, undefined, t203037, uint32_t(3)); }), TX(2525), Value(0.7)}; invoke(t203035, NM(181), SITE(131160), t203036, uint32_t(3)); }); });
(void)({ const Value t203038 = P14_87232; ({ const Value t203039[] = {({ const Value t203040[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3783, undefined, t203040, uint32_t(3)); }), TX(1424)}; invoke(t203038, NM(181), SITE(131161), t203039, uint32_t(2)); }); });
(void)({ const Value t203041 = P14_87232; ({ const Value t203042[] = {({ const Value t203043[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3783, undefined, t203043, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203041, NM(183), SITE(131162), t203042, uint32_t(4)); }); });
for (Walk t203044(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t203044.next();) { Value y_87237 = t203044.now();
(void)({ const Value t203045 = P14_87232; ({ const Value t203046[] = {glue({TX(10322), y_87237, TX(10323)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203045, NM(183), SITE(131163), t203046, uint32_t(4)); }); });
}
(void)({ const Value t203047 = P14_87232; ({ const Value t203048[] = {({ const Value t203049[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3783, undefined, t203049, uint32_t(3)); }), TX(1424)}; invoke(t203047, NM(181), SITE(131164), t203048, uint32_t(2)); }); });
(void)({ const Value t203050 = P14_87232; ({ const Value t203051[] = {({ const Value t203052[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3783, undefined, t203052, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203050, NM(183), SITE(131165), t203051, uint32_t(4)); }); });
for (Walk t203053(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t203053.next();) { Value y_87238 = t203053.now();
(void)({ const Value t203054 = P14_87232; ({ const Value t203055[] = {glue({TX(10324), y_87238, TX(10318)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203054, NM(183), SITE(131166), t203055, uint32_t(4)); }); });
}
return undefined;
}
// rear 122050
Value w14833(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87260 = c[0]; 
(void)({ const Value t203403 = P14_87260; ({ const Value t203404[] = {({ const Value t203405[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_3784, undefined, t203405, uint32_t(4)); }), TX(1424)}; invoke(t203403, NM(181), SITE(131280), t203404, uint32_t(2)); }); });
(void)({ const Value t203406 = P14_87260; ({ const Value t203407[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t203406, NM(539), SITE(131281), t203407, uint32_t(3)); }); });
(void)({ const Value t203408 = P14_87260; ({ const Value t203409[] = {({ const Value t203410[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_3784, undefined, t203410, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t203408, NM(236), SITE(131282), t203409, uint32_t(4)); }); });
(void)({ const Value t203411[] = {P14_87260, ({ const Value t203412[] = {G.E58r_3816}; call(G.half2_3779, undefined, t203412, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_3786, undefined, t203411, uint32_t(6)); });
(void)({ const Value t203413 = P14_87260; ({ const Value t203414[] = {({ const Value t203415[] = {TX(10401)}; call(G.run4_3782, undefined, t203415, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.65)}; invoke(t203413, NM(1799), SITE(131283), t203414, uint32_t(4)); }); });
(void)({ const Value t203416 = P14_87260; ({ const Value t203417[] = {({ const Value t203418[] = {TX(10402)}; call(G.shut_3781, undefined, t203418, uint32_t(1)); }), TX(1424), Value(0.5)}; invoke(t203416, NM(96), SITE(131284), t203417, uint32_t(3)); }); });
(void)({ const Value t203419[] = {P14_87260, ({ const Value t203420[] = {TX(10403)}; call(G.half2_3779, undefined, t203420, uint32_t(1)); }), ({ const Value t203421[] = {TX(10404)}; call(G.half2_3779, undefined, t203421, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_3788, undefined, t203419, uint32_t(5)); });
(void)({ const Value t203422 = P14_87260; ({ const Value t203423[] = {({ const Value t203424[] = {TX(10405)}; call(G.half2_3779, undefined, t203424, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t203422, NM(181), SITE(131285), t203423, uint32_t(2)); }); });
(void)({ const Value t203425 = P14_87260; ({ const Value t203426[] = {({ const Value t203427[] = {TX(10406)}; call(G.arch2_3780, undefined, t203427, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t203425, NM(183), SITE(131286), t203426, uint32_t(4)); }); });
(void)({ const Value t203428 = P14_87260; ({ const Value t203429[] = {({ const Value t203430[] = {TX(10407)}; call(G.shut_3781, undefined, t203430, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t203428, NM(96), SITE(131287), t203429, uint32_t(3)); }); });
(void)({ const Value t203431 = P14_87260; ({ const Value t203432[] = {({ const Value t203433[] = {TX(10408)}; call(G.shut_3781, undefined, t203433, uint32_t(1)); }), TX(1424)}; invoke(t203431, NM(181), SITE(131288), t203432, uint32_t(2)); }); });
(void)({ const Value t203434 = P14_87260; ({ const Value t203435[] = {({ const Value t203436[] = {TX(10409)}; call(G.shut_3781, undefined, t203436, uint32_t(1)); }), TX(1424)}; invoke(t203434, NM(96), SITE(131289), t203435, uint32_t(2)); }); });
(void)({ const Value t203437 = P14_87260; ({ const Value t203438[] = {({ const Value t203439[] = {TX(10410)}; call(G.half2_3779, undefined, t203439, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t203437, NM(236), SITE(131290), t203438, uint32_t(4)); }); });
for (Walk t203440(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t203440.next();) { Value y_87261 = t203440.now();
(void)({ const Value t203441 = P14_87260; ({ const Value t203442[] = {glue({TX(10411), y_87261, TX(10412)}), Value(0.4), TX(1424), Value(0.75)}; invoke(t203441, NM(183), SITE(131291), t203442, uint32_t(4)); }); });
}
(void)({ const Value t203443 = P14_87260; ({ const Value t203444[] = {({ const Value t203445[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3783, undefined, t203445, uint32_t(3)); }), TX(1424)}; invoke(t203443, NM(181), SITE(131292), t203444, uint32_t(2)); }); });
(void)({ const Value t203446 = P14_87260; ({ const Value t203447[] = {({ const Value t203448[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3783, undefined, t203448, uint32_t(3)); }), Value(0.35), TX(2525), Value(0.6)}; invoke(t203446, NM(183), SITE(131293), t203447, uint32_t(4)); }); });
(void)({ const Value t203449 = P14_87260; ({ const Value t203450[] = {TX(1857), ({ const Value t203451[] = {TX(10413)}; call(G.shut_3781, undefined, t203451, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t203449, NM(257), SITE(131294), t203450, uint32_t(3)); }); });
(void)({ const Value t203452 = P14_87260; ({ const Value t203453[] = {TX(46), ({ const Value t203454[] = {TX(10414)}; call(G.shut_3781, undefined, t203454, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t203452, NM(257), SITE(131295), t203453, uint32_t(3)); }); });
(void)({ const Value t203455 = P14_87260; ({ const Value t203456[] = {TX(2517), ({ const Value t203457[] = {TX(10415)}; call(G.shut_3781, undefined, t203457, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t203455, NM(257), SITE(131296), t203456, uint32_t(3)); }); });
(void)({ const Value t203458 = P14_87260; ({ const Value t203459[] = {({ const Value t203460[] = {TX(10416)}; call(G.shut_3781, undefined, t203460, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t203458, NM(96), SITE(131297), t203459, uint32_t(2)); }); });
for (Walk t203461(listed({Value(57.2), Value(62.6), Value(65.0)})); t203461.next();) { Value y_87262 = t203461.now();
(void)({ const Value t203462 = P14_87260; ({ const Value t203463[] = {glue({TX(10417), y_87262, TX(10418)}), Value(0.25), TX(1424), Value(0.4)}; invoke(t203462, NM(1799), SITE(131298), t203463, uint32_t(4)); }); });
}
(void)({ const Value t203464 = P14_87260; ({ const Value t203465[] = {({ const Value t203466[] = {TX(10419)}; call(G.shut_3781, undefined, t203466, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t203464, NM(1800), SITE(131299), t203465, uint32_t(4)); }); });
(void)({ const Value t203467 = P14_87260; ({ const Value t203468[] = {({ const Value t203469[] = {TX(10420)}; call(G.shut_3781, undefined, t203469, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t203467, NM(96), SITE(131300), t203468, uint32_t(2)); }); });
(void)({ const Value t203470 = P14_87260; ({ const Value t203471[] = {({ const Value t203472[] = {TX(10421)}; call(G.half2_3779, undefined, t203472, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t203470, NM(236), SITE(131301), t203471, uint32_t(4)); }); });
(void)({ const Value t203473 = P14_87260; ({ const Value t203474[] = {({ const Value t203475[] = {TX(10422)}; call(G.arch2_3780, undefined, t203475, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203473, NM(183), SITE(131302), t203474, uint32_t(4)); }); });
(void)({ const Value t203476 = P14_87260; ({ const Value t203477[] = {({ const Value t203478[] = {TX(10423)}; call(G.arch2_3780, undefined, t203478, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t203476, NM(183), SITE(131303), t203477, uint32_t(4)); }); });
(void)({ const Value t203479 = P14_87260; ({ const Value t203480[] = {({ const Value t203481[] = {TX(10424)}; call(G.arch2_3780, undefined, t203481, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203479, NM(183), SITE(131304), t203480, uint32_t(4)); }); });
(void)({ const Value t203482 = P14_87260; ({ const Value t203483[] = {({ const Value t203484[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_3784, undefined, t203484, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t203482, NM(96), SITE(131305), t203483, uint32_t(3)); }); });
(void)({ const Value t203485 = P14_87260; ({ const Value t203486[] = {({ const Value t203487[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_3784, undefined, t203487, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t203485, NM(96), SITE(131306), t203486, uint32_t(2)); }); });
(void)({ const Value t203488 = P14_87260; ({ const Value t203489[] = {({ const Value t203490[] = {TX(10425)}; call(G.half2_3779, undefined, t203490, uint32_t(1)); }), TX(1424), Value(0.45)}; invoke(t203488, NM(181), SITE(131307), t203489, uint32_t(3)); }); });
(void)({ const Value t203491 = P14_87260; ({ const Value t203492[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t203491, NM(570), SITE(131308), t203492, uint32_t(4)); }); });
(void)({ const Value t203493 = P14_87260; ({ const Value t203494[] = {({ const Value t203495[] = {TX(10426)}; call(G.arch2_3780, undefined, t203495, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.35)}; invoke(t203493, NM(183), SITE(131309), t203494, uint32_t(4)); }); });
(void)({ const Value t203496 = P14_87260; ({ const Value t203497[] = {({ const Value t203498[] = {TX(10427)}; call(G.shut_3781, undefined, t203498, uint32_t(1)); }), TX(1424)}; invoke(t203496, NM(181), SITE(131310), t203497, uint32_t(2)); }); });
(void)({ const Value t203499 = P14_87260; ({ const Value t203500[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t203499, NM(740), SITE(131311), t203500, uint32_t(5)); }); });
(void)({ const Value t203501 = P14_87260; ({ const Value t203502[] = {({ const Value t203503[] = {TX(10428)}; call(G.run4_3782, undefined, t203503, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t203501, NM(1799), SITE(131312), t203502, uint32_t(4)); }); });
return undefined;
}
// dash 122799
Value w14859(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87369 = c[0]; 
(void)({ const Value t205030 = P14_87369; ({ const Value t205031[] = {({ const Value t205032[] = {TX(10713)}; call(G.shut_3781, undefined, t205032, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205030, NM(181), SITE(131817), t205031, uint32_t(2)); }); });
(void)({ const Value t205033 = P14_87369; ({ const Value t205034[] = {TX(10714), Value(0.4), TX(2525), Value(0.5)}; invoke(t205033, NM(183), SITE(131818), t205034, uint32_t(4)); }); });
(void)({ const Value t205035 = P14_87369; ({ const Value t205036[] = {({ const Value t205037[] = {TX(10715)}; call(G.shut_3781, undefined, t205037, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t205035, NM(236), SITE(131819), t205036, uint32_t(4)); }); });

(void)f14860(({ const Value t205038[] = {TX(10716)}; call(G.shut_3781, undefined, t205038, uint32_t(1)); }), (-46.0), (-16.0), P14_87369);
(void)f14860(({ const Value t205039[] = {TX(10717)}; call(G.shut_3781, undefined, t205039, uint32_t(1)); }), (-60.0), (-23.0), P14_87369);
for (Walk t205040(listed({listed({TX(10718), Value(0.0)}), listed({TX(10719), Value(0.0)}), listed({TX(10720), Value(0.0)}), listed({TX(10721), Value(0.0)}), listed({TX(10722), Value(0.0)})})); t205040.next();) { const Value t205041 = listOf(t205040.now()); Value d_87375 = element(t205041, 0.0); Value y_87376 = element(t205041, 1.0);
(void)({ const Value t205042 = P14_87369; ({ const Value t205043[] = {d_87375, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t205042, NM(183), SITE(131820), t205043, uint32_t(4)); }); });
}

(void)f14861(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_87369);
(void)f14861(Value(12.6), (-27.2), 10.2, Value(200.0), P14_87369);
(void)f14861(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_87369);
(void)f14861(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_87369);
(void)f14861(Value(27.0), (-22.8), 3.8, Value(110.0), P14_87369);
(void)f14861(Value(27.0), (-31.6), 3.8, Value(70.0), P14_87369);
for (Walk t205044(listed({Value(42.4), Value(52.0), Value(61.6)})); t205044.next();) { Value x_87381 = t205044.now();
(void)f14861(x_87381, (-31.0), 4.4, undefined, P14_87369);
}
{ double x_87382 = 40.0;
for (; (x_87382 < 68.0); (void)(x_87382 = (x_87382 + 4.0))) {
{
(void)({ const Value t205046 = P14_87369; ({ const Value t205047[] = {glue({TX(1643), Value(x_87382), TX(10723)}), Value(1.2), TX(1423), Value(1.0)}; invoke(t205046, NM(183), SITE(131821), t205047, uint32_t(4)); }); });
(void)({ const Value t205048 = P14_87369; ({ const Value t205049[] = {({ const Value t205050[] = {Value(x_87382), Value((-46.4)), Value(1.0)}; call(G.ov2_3783, undefined, t205050, uint32_t(3)); }), TX(1423)}; invoke(t205048, NM(181), SITE(131822), t205049, uint32_t(2)); }); });
}
} }
(void)({ const Value t205051 = P14_87369; ({ const Value t205052[] = {({ const Value t205053[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3783, undefined, t205053, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t205051, NM(181), SITE(131823), t205052, uint32_t(2)); }); });
(void)({ const Value t205054 = P14_87369; ({ const Value t205055[] = {({ const Value t205056[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3783, undefined, t205056, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t205054, NM(181), SITE(131824), t205055, uint32_t(2)); }); });
(void)({ const Value t205057[] = {P14_87369, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent3_3792, undefined, t205057, uint32_t(7)); });
(void)({ const Value t205058[] = {P14_87369, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent3_3792, undefined, t205058, uint32_t(7)); });
return undefined;
}
// v 123674
Value f14903(double x_87606, double y_87607, double w_87608, double h4_87609, Value P14_87604) { Globals& G = *now_; 
(void)({ const Value t206583 = P14_87604; ({ const Value t206584[] = {({ const Value t206585[] = {Value(x_87606), Value(y_87607), Value(w_87608), Value(h4_87609), Value(1.0)}; call(G.box7_3833, undefined, t206585, uint32_t(5)); }), TX(1424)}; invoke(t206583, NM(181), SITE(132346), t206584, uint32_t(2)); }); });
{ double i_87610 = 1.0;
for (; (i_87610 < 5.0); (i_87610 = (i_87610 + 1.0))) {
(void)({ const Value t206587 = P14_87604; ({ const Value t206588[] = {glue({TX(1643), Value(((x_87606 - (w_87608 / 2.0)) + 1.0)), TX(1), Value(((y_87607 - (h4_87609 / 2.0)) + ((i_87610 * h4_87609) / 5.0))), TX(2495), Value(((x_87606 + (w_87608 / 2.0)) - 1.0)), TX(1), Value(((y_87607 - (h4_87609 / 2.0)) + ((i_87610 * h4_87609) / 5.0)))}), Value(0.5), TX(2525), Value(0.55)}; invoke(t206587, NM(183), SITE(132347), t206588, uint32_t(4)); }); });
} }
(void)({ const Value t206589 = P14_87604; ({ const Value t206590[] = {glue({TX(1643), Value(x_87606), TX(1), Value(((y_87607 - (h4_87609 / 2.0)) + 1.0)), TX(2500), Value((h4_87609 - 2.0))}), Value(0.5), TX(2525), Value(0.6)}; invoke(t206589, NM(183), SITE(132348), t206590, uint32_t(4)); }); });
return undefined;
}
// rear 125758
Value w14998(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88111 = c[0]; 
(void)({ const Value t210143 = P14_88111; ({ const Value t210144[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t210143, NM(539), SITE(133754), t210144, uint32_t(3)); }); });
(void)({ const Value t210145 = P14_88111; ({ const Value t210146[] = {TX(11735), TX(1424)}; invoke(t210145, NM(181), SITE(133755), t210146, uint32_t(2)); }); });
(void)({ const Value t210147[] = {P14_88111, ({ const Value t210148[] = {G.S28_3884}; call(G.hull5_3862, undefined, t210148, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2076), {Value(0.13), Value(0.3)})}; call(G.shell3_3866, undefined, t210147, uint32_t(5)); });
(void)({ const Value t210149 = P14_88111; ({ const Value t210150[] = {({ const Value t210151[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3862, undefined, t210151, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.35), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210149, NM(236), SITE(133756), t210150, uint32_t(4)); }); });
(void)({ const Value t210152 = P14_88111; ({ const Value t210153[] = {({ const Value t210154[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3862, undefined, t210154, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t210152, NM(183), SITE(133757), t210153, uint32_t(4)); }); });
(void)({ const Value t210155[] = {P14_88111, ({ const Value t210156[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_3862, undefined, t210156, uint32_t(1)); }), ({ const Value t210157[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_3862, undefined, t210157, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_3867, undefined, t210155, uint32_t(6)); });
(void)({ const Value t210158 = P14_88111; ({ const Value t210159[] = {TX(11736), Value(0.55), TX(2498), Value(0.8)}; invoke(t210158, NM(1799), SITE(133758), t210159, uint32_t(4)); }); });
(void)({ const Value t210160 = P14_88111; ({ const Value t210161[] = {TX(11737), TX(1424)}; invoke(t210160, NM(96), SITE(133759), t210161, uint32_t(2)); }); });
(void)({ const Value t210162 = P14_88111; ({ const Value t210163[] = {TX(11738), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t210162, NM(1799), SITE(133760), t210163, uint32_t(4)); }); });
(void)({ const Value t210164 = P14_88111; ({ const Value t210165[] = {({ const Value t210166[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_3865, undefined, t210166, uint32_t(3)); }), TX(1424)}; invoke(t210164, NM(181), SITE(133761), t210165, uint32_t(2)); }); });
(void)({ const Value t210167 = P14_88111; ({ const Value t210168[] = {TX(11739), Value(1.1), TX(1424), Value(1.0)}; invoke(t210167, NM(183), SITE(133762), t210168, uint32_t(4)); }); });
(void)({ const Value t210169 = P14_88111; ({ const Value t210170[] = {TX(11740), Value(0.7), TX(1424), Value(1.0)}; invoke(t210169, NM(183), SITE(133763), t210170, uint32_t(4)); }); });
(void)({ const Value t210171 = P14_88111; ({ const Value t210172[] = {TX(11741), Value(0.9), TX(1424), Value(1.0)}; invoke(t210171, NM(183), SITE(133764), t210172, uint32_t(4)); }); });
(void)({ const Value t210173 = P14_88111; ({ const Value t210174[] = {TX(11742), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t210173, NM(183), SITE(133765), t210174, uint32_t(4)); }); });
Value v_88112 = TX(11743);
(void)({ const Value t210175 = P14_88111; ({ const Value t210176[] = {v_88112, TX(1424)}; invoke(t210175, NM(96), SITE(133766), t210176, uint32_t(2)); }); });
{ double y_88113 = 63.4;
for (; (y_88113 < 79.0); (void)(y_88113 = (y_88113 + 2.0))) {
(void)({ const Value t210178 = P14_88111; ({ const Value t210179[] = {glue({TX(11744), Value(y_88113), TX(2495), Value(((y_88113 > 76.0) ? 78.4 : ((y_88113 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_88113)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t210178, NM(1799), SITE(133767), t210179, uint32_t(4)); }); });
} }
(void)({ const Value t210180 = P14_88111; ({ const Value t210181[] = {v_88112, Value(0.6), TX(2498), Value(0.8)}; invoke(t210180, NM(1799), SITE(133768), t210181, uint32_t(4)); }); });
(void)({ const Value t210182 = P14_88111; ({ const Value t210183[] = {TX(11745), TX(1424)}; invoke(t210182, NM(96), SITE(133769), t210183, uint32_t(2)); }); });
(void)({ const Value t210184 = P14_88111; ({ const Value t210185[] = {TX(1857), TX(11746)}; invoke(t210184, NM(257), SITE(133770), t210185, uint32_t(2)); }); });
(void)({ const Value t210186 = P14_88111; ({ const Value t210187[] = {TX(46), TX(11747)}; invoke(t210186, NM(257), SITE(133771), t210187, uint32_t(2)); }); });
{ double y_88114 = 62.4;
for (; (y_88114 < 81.0); (void)(y_88114 = (y_88114 + 1.8))) {
(void)({ const Value t210189 = P14_88111; ({ const Value t210190[] = {glue({TX(11748), Value(y_88114), TX(2495), Value(((y_88114 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_88114)}), Value(0.22), TX(1424), Value(0.32)}; invoke(t210189, NM(1799), SITE(133772), t210190, uint32_t(4)); }); });
} }
(void)({ const Value t210191 = P14_88111; ({ const Value t210192[] = {TX(11749), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t210191, NM(1800), SITE(133773), t210192, uint32_t(4)); }); });
(void)({ const Value t210193 = P14_88111; ({ const Value t210194[] = {TX(11750), TX(1416), Value(0.55)}; invoke(t210193, NM(181), SITE(133774), t210194, uint32_t(3)); }); });
(void)({ const Value t210195 = P14_88111; ({ const Value t210196[] = {TX(11750), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t210195, NM(236), SITE(133775), t210196, uint32_t(4)); }); });
(void)({ const Value t210197 = P14_88111; ({ const Value t210198[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t210197, NM(570), SITE(133776), t210198, uint32_t(4)); }); });
(void)({ const Value t210199 = P14_88111; ({ const Value t210200[] = {({ const Value t210201[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3864, undefined, t210201, uint32_t(5)); }), TX(1766)}; invoke(t210199, NM(96), SITE(133777), t210200, uint32_t(2)); }); });
(void)({ const Value t210202 = P14_88111; ({ const Value t210203[] = {({ const Value t210204[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3864, undefined, t210204, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t210202, NM(1800), SITE(133778), t210203, uint32_t(4)); }); });
(void)({ const Value t210205 = P14_88111; ({ const Value t210206[] = {({ const Value t210207[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_3864, undefined, t210207, uint32_t(5)); }), TX(1424)}; invoke(t210205, NM(96), SITE(133779), t210206, uint32_t(2)); }); });
(void)({ const Value t210208 = P14_88111; ({ const Value t210209[] = {TX(2517), ({ const Value t210210[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_3864, undefined, t210210, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t210208, NM(257), SITE(133780), t210209, uint32_t(3)); }); });
(void)({ const Value t210211 = P14_88111; ({ const Value t210212[] = {TX(11751), Value(0.3), TX(1424), Value(0.4)}; invoke(t210211, NM(1799), SITE(133781), t210212, uint32_t(4)); }); });
(void)({ const Value t210213 = P14_88111; ({ const Value t210214[] = {TX(11752), Value(0.4), TX(2498), Value(0.4)}; invoke(t210213, NM(183), SITE(133782), t210214, uint32_t(4)); }); });
(void)({ const Value t210215 = P14_88111; ({ const Value t210216[] = {({ const Value t210217[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_3865, undefined, t210217, uint32_t(3)); }), TX(1424)}; invoke(t210215, NM(181), SITE(133783), t210216, uint32_t(2)); }); });
(void)({ const Value t210218 = P14_88111; ({ const Value t210219[] = {({ const Value t210220[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_3865, undefined, t210220, uint32_t(3)); }), TX(2542)}; invoke(t210218, NM(181), SITE(133784), t210219, uint32_t(2)); }); });
(void)({ const Value t210221 = P14_88111; ({ const Value t210222[] = {TX(11753), TX(1766), Value(0.8)}; invoke(t210221, NM(181), SITE(133785), t210222, uint32_t(3)); }); });
(void)({ const Value t210223 = P14_88111; ({ const Value t210224[] = {TX(11754), Value(0.8), TX(2498), Value(0.9)}; invoke(t210223, NM(183), SITE(133786), t210224, uint32_t(4)); }); });
(void)({ const Value t210225 = P14_88111; ({ const Value t210226[] = {({ const Value t210227[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_3862, undefined, t210227, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210225, NM(236), SITE(133787), t210226, uint32_t(4)); }); });
(void)({ const Value t210228 = P14_88111; ({ const Value t210229[] = {TX(11755), Value(0.5), TX(2498), Value(0.7)}; invoke(t210228, NM(183), SITE(133788), t210229, uint32_t(4)); }); });
(void)({ const Value t210230 = P14_88111; ({ const Value t210231[] = {({ const Value t210232[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_3862, undefined, t210232, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t210230, NM(236), SITE(133789), t210231, uint32_t(4)); }); });
(void)({ const Value t210233 = P14_88111; ({ const Value t210234[] = {({ const Value t210235[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_3864, undefined, t210235, uint32_t(5)); }), TX(1766)}; invoke(t210233, NM(96), SITE(133790), t210234, uint32_t(2)); }); });
(void)({ const Value t210236 = P14_88111; ({ const Value t210237[] = {({ const Value t210238[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_3864, undefined, t210238, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t210236, NM(96), SITE(133791), t210237, uint32_t(2)); }); });
(void)({ const Value t210239 = P14_88111; ({ const Value t210240[] = {TX(11756), TX(1424)}; invoke(t210239, NM(181), SITE(133792), t210240, uint32_t(2)); }); });
(void)({ const Value t210241 = P14_88111; ({ const Value t210242[] = {TX(11757), Value(0.5), TX(2498), Value(0.8)}; invoke(t210241, NM(183), SITE(133793), t210242, uint32_t(4)); }); });
(void)({ const Value t210243 = P14_88111; ({ const Value t210244[] = {TX(11758), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210243, NM(181), SITE(133794), t210244, uint32_t(2)); }); });
{ double x_88115 = (-20.0);
for (; (x_88115 < 46.0); (void)(x_88115 = (x_88115 + 11.0))) {
for (Walk t210246(listed({Value(20.0), Value(22.0), Value(24.0)})); t210246.next();) { Value y_88116 = t210246.now();
(void)({ const Value t210247 = P14_88111; ({ const Value t210248[] = {glue({TX(1643), Value(x_88115), TX(1), y_88116, TX(11759)}), TX(1424)}; invoke(t210247, NM(181), SITE(133795), t210248, uint32_t(2)); }); });
}
} }
(void)({ const Value t210249 = P14_88111; ({ const Value t210250[] = {({ const Value t210251[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_3864, undefined, t210251, uint32_t(5)); }), TX(1424)}; invoke(t210249, NM(181), SITE(133796), t210250, uint32_t(2)); }); });
(void)({ const Value t210252 = P14_88111; ({ const Value t210253[] = {({ const Value t210254[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_3864, undefined, t210254, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t210252, NM(181), SITE(133797), t210253, uint32_t(2)); }); });
(void)({ const Value t210255 = P14_88111; ({ const Value t210256[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t210255, NM(740), SITE(133798), t210256, uint32_t(5)); }); });
(void)({ const Value t210257 = P14_88111; ({ const Value t210258[] = {({ const Value t210259[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_3865, undefined, t210259, uint32_t(3)); }), Value(0.7), TX(2542), Value(0.8)}; invoke(t210257, NM(183), SITE(133799), t210258, uint32_t(4)); }); });
return undefined;
}
// dash 126209
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88215 = c[0]; 
(void)({ const Value t210919 = P14_88215; ({ const Value t210920[] = {TX(11901), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t210919, NM(181), SITE(134060), t210920, uint32_t(2)); }); });
Value s2_88216 = TX(11902);
(void)({ const Value t210921 = P14_88215; ({ const Value t210922[] = {s2_88216, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210921, NM(181), SITE(134061), t210922, uint32_t(2)); }); });
(void)({ const Value t210923 = P14_88215; ({ const Value t210924[] = {s2_88216, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t210923, NM(236), SITE(134062), t210924, uint32_t(4)); }); });
(void)({ const Value t210925 = P14_88215; ({ const Value t210926[] = {TX(11903), Value(0.5), TX(1424), Value(0.9)}; invoke(t210925, NM(183), SITE(134063), t210926, uint32_t(4)); }); });
(void)({ const Value t210927 = P14_88215; ({ const Value t210928[] = {({ const Value t210929[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3864, undefined, t210929, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t210927, NM(181), SITE(134064), t210928, uint32_t(2)); }); });
{ double x_88219 = (-64.0);
for (; (x_88219 < (-33.0)); (void)(x_88219 = (x_88219 + 1.6))) {
(void)({ const Value t210931 = P14_88215; ({ const Value t210932[] = {glue({TX(1643), Value(x_88219), TX(11904), Value(x_88219), TX(11905)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t210931, NM(183), SITE(134065), t210932, uint32_t(4)); }); });
} }
(void)({ const Value t210933 = P14_88215; ({ const Value t210934[] = {({ const Value t210935[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3864, undefined, t210935, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t210933, NM(181), SITE(134066), t210934, uint32_t(2)); }); });
{ double y_88220 = (-37.0);
for (; (y_88220 < (-30.6)); (void)(y_88220 = (y_88220 + 1.5))) {
(void)({ const Value t210937 = P14_88215; ({ const Value t210938[] = {glue({TX(11528), Value(y_88220), TX(11812), Value(y_88220)}), Value(0.35), TX(1424), Value(0.8)}; invoke(t210937, NM(183), SITE(134067), t210938, uint32_t(4)); }); });
} }
(void)({ const Value t210939 = P14_88215; ({ const Value t210940[] = {({ const Value t210941[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3864, undefined, t210941, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t210939, NM(181), SITE(134068), t210940, uint32_t(2)); }); });
(void)({ const Value t210942 = P14_88215; ({ const Value t210943[] = {({ const Value t210944[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3864, undefined, t210944, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t210942, NM(236), SITE(134069), t210943, uint32_t(4)); }); });
(void)({ const Value t210945 = P14_88215; ({ const Value t210946[] = {({ const Value t210947[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3864, undefined, t210947, uint32_t(5)); }), TX(1424)}; invoke(t210945, NM(181), SITE(134070), t210946, uint32_t(2)); }); });
Value t_88217 = TX(11906);
(void)({ const Value t210948 = P14_88215; ({ const Value t210949[] = {t_88217, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t210948, NM(181), SITE(134071), t210949, uint32_t(2)); }); });
(void)({ const Value t210950 = P14_88215; ({ const Value t210951[] = {t_88217, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t210950, NM(183), SITE(134072), t210951, uint32_t(4)); }); });
Value f3_88218 = TX(11907);
(void)({ const Value t210952 = P14_88215; ({ const Value t210953[] = {f3_88218, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t210952, NM(181), SITE(134073), t210953, uint32_t(2)); }); });
(void)({ const Value t210954 = P14_88215; ({ const Value t210955[] = {f3_88218, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t210954, NM(236), SITE(134074), t210955, uint32_t(4)); }); });
(void)({ const Value t210956 = P14_88215; ({ const Value t210957[] = {f3_88218, Value(0.7), TX(2542), Value(0.9)}; invoke(t210956, NM(183), SITE(134075), t210957, uint32_t(4)); }); });
(void)({ const Value t210958 = P14_88215; ({ const Value t210959[] = {({ const Value t210960[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3864, undefined, t210960, uint32_t(5)); }), TX(1424)}; invoke(t210958, NM(181), SITE(134076), t210959, uint32_t(2)); }); });
for (Walk t210961(listed({Value(16.6), Value(18.6)})); t210961.next();) { Value x_88221 = t210961.now();
(void)({ const Value t210962 = P14_88215; ({ const Value t210963[] = {({ const Value t210964[] = {x_88221, Value((-27.6)), Value(0.7)}; call(G.el_3865, undefined, t210964, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t210962, NM(181), SITE(134077), t210963, uint32_t(2)); }); });
}
for (Walk t210965(listed({Value((-33.0)), Value((-36.8))})); t210965.next();) { Value y_88222 = t210965.now();
{
(void)({ const Value t210966 = P14_88215; ({ const Value t210967[] = {({ const Value t210968[] = {Value(15.9), y_88222, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3864, undefined, t210968, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t210966, NM(181), SITE(134078), t210967, uint32_t(2)); }); });
(void)({ const Value t210969 = P14_88215; ({ const Value t210970[] = {({ const Value t210971[] = {Value(16.8), add(y_88222, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3864, undefined, t210971, uint32_t(5)); }), TX(2542)}; invoke(t210969, NM(181), SITE(134079), t210970, uint32_t(2)); }); });
}
}
(void)({ const Value t210972 = P14_88215; ({ const Value t210973[] = {({ const Value t210974[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3865, undefined, t210974, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t210972, NM(181), SITE(134080), t210973, uint32_t(2)); }); });
(void)({ const Value t210975 = P14_88215; ({ const Value t210976[] = {TX(11908), Value(1.2), TX(2524), Value(1.0)}; invoke(t210975, NM(183), SITE(134081), t210976, uint32_t(4)); }); });
(void)({ const Value t210977 = P14_88215; ({ const Value t210978[] = {({ const Value t210979[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3865, undefined, t210979, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t210977, NM(181), SITE(134082), t210978, uint32_t(2)); }); });
(void)({ const Value t210980 = P14_88215; ({ const Value t210981[] = {({ const Value t210982[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3865, undefined, t210982, uint32_t(3)); }), TX(1575), Value(0.5)}; invoke(t210980, NM(181), SITE(134083), t210981, uint32_t(3)); }); });
(void)({ const Value t210983[] = {P14_88215, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3877, undefined, t210983, uint32_t(5)); });
return undefined;
}
// ring6 131163
Value f15303(double a0_89948, double a1_89949, double b0_89950, double b1_89951, double u_89952, Value d_89941, double C5_89942, double y_89926) { 
return listed({f15302(a0_89948, b0_89950, u_89952, d_89941, C5_89942, y_89926), f15302(a1_89949, b0_89950, u_89952, d_89941, C5_89942, y_89926), f15302(a1_89949, b1_89951, u_89952, d_89941, C5_89942, y_89926), f15302(a0_89948, b1_89951, u_89952, d_89941, C5_89942, y_89926)});
}
// q2 131180
Value f15305(double x_89962, Value e_89963, double k_89964, Value N8_89931) { 
return listed({Value(x_89962), ({ Value t219777 = element(e_89963, 1.0); add(t219777, Value(((num(element(N8_89931, 1.0)) * k_89964) * (-1.0)))); }), Value(({ Value t219778 = element(e_89963, 0.0); (num(t219778) - (num(element(N8_89931, 2.0)) * k_89964)); }))});
}
// function 131184
Value w15307(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_89965 = c.fn->held_()[0]; const Value tail3_89966 = c.fn->held_()[1];  Value t_89967 = c[0]; 
return ({ const Value t219779 = G.SHAPES3_3981; const Value t219780 = element(t219779, element(element(G.OUT2_1580, place9_89965), 0.0)); ({ const Value t219781[] = {({ const Value t219782[] = {t_89967}; construct(G.Shape_3978, t219782, uint32_t(1)); }), t_89967, tail3_89966}; call(t219780, t219779, t219781, uint32_t(3)); }); });
}
// unit2 133936
Value w15552(const Call& c) { (void)c;     Value c2_91323 = c[0]; 
return listed({Value((num(element(c2_91323, 0.0)) / 255.0)), Value((num(element(c2_91323, 1.0)) / 255.0)), Value((num(element(c2_91323, 2.0)) / 255.0))});
}
// function 133998
Value w15563(const Call& c) { (void)c;     Value v_91360 = c[0]; 
return Value((num(v_91360) / 255.0));
}
// twice 134321
Value f15593(Value f4_91571, bool glowing_91521, Value g_91459) { 
if (!glowing_91521) {
{
(void)({ const Value t224216[] = {Value(0.0)}; call(f4_91571, undefined, t224216, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t224217[] = {Value(1.0)}; call(f4_91571, undefined, t224217, uint32_t(1)); });
(void)({ const Value t224218 = g_91459; ({ const Value t224219[] = {Value(false)}; invoke(t224218, NM(1672), SITE(141200), t224219, uint32_t(1)); }); });
(void)({ const Value t224220[] = {Value(2.0)}; call(f4_91571, undefined, t224220, uint32_t(1)); });
(void)({ const Value t224221 = g_91459; ({ const Value t224222[] = {Value(true)}; invoke(t224221, NM(1672), SITE(141201), t224222, uint32_t(1)); }); });
return undefined;
}
// l 134903
Value w15663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91965 = c[0]; Value t225091 = c[1]; if (t225091.undef()) t225091 = Value(0.4); Value w_91966 = t225091; Value t225092 = c[2]; if (t225092.undef()) t225092 = TX(1424); Value col_91967 = t225092; Value t225093 = c[3]; if (t225093.undef()) t225093 = Value(0.8); Value a2_91968 = t225093; Value t225094 = c[4]; if (t225094.undef()) t225094 = Value(0.0); Value o_91969 = t225094; 
(void)({ const Value t225095 = get(self, NM(630), SITE(141922)); ({ const Value t225096[] = {({ const Value t225097 = self; ({ const Value t225098[] = {t_91965, Value(false), o_91969}; invoke(t225097, NM(217), SITE(141923), t225098, uint32_t(3)); }); }), w_91966, col_91967, a2_91968}; invoke(t225095, NM(183), SITE(141924), t225096, uint32_t(4)); }); });
return undefined;
}
// function 135031
Value w15694(const Call& c) { (void)c;     Value p_92153 = c[0]; 
return element(p_92153, 1.0);
}
// door 136179
Value w15765(const Call& c) { (void)c;     Value D9_92368 = c[0]; 
(void)({ const Value t226809 = D9_92368; ({ const Value t226810[] = {TX(13645), Value(0.4), TX(1424), Value(0.6)}; invoke(t226809, NM(183), SITE(142777), t226810, uint32_t(4)); }); });
Value I2_92369 = TX(13646);
(void)({ const Value t226811 = D9_92368; ({ const Value t226812[] = {I2_92369, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t226811, NM(181), SITE(142778), t226812, uint32_t(2)); }); });
(void)({ const Value t226813 = D9_92368; ({ const Value t226814[] = {I2_92369, listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1575), Value(0.05)})})}; invoke(t226813, NM(236), SITE(142779), t226814, uint32_t(2)); }); });
(void)({ const Value t226815 = D9_92368; ({ const Value t226816[] = {I2_92369, Value(0.4), TX(1424), Value(0.7)}; invoke(t226815, NM(47), SITE(142780), t226816, uint32_t(4)); }); });
(void)({ const Value t226817 = D9_92368; ({ const Value t226818[] = {({ const Value t226819 = D9_92368; ({ const Value t226820[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t226819, NM(82), SITE(142781), t226820, uint32_t(5)); }); }), TX(1424)}; invoke(t226817, NM(181), SITE(142782), t226818, uint32_t(2)); }); });
(void)({ const Value t226821 = D9_92368; ({ const Value t226822[] = {({ const Value t226823 = D9_92368; ({ const Value t226824[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t226823, NM(82), SITE(142783), t226824, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t226821, NM(181), SITE(142784), t226822, uint32_t(4)); }); });
(void)({ const Value t226825 = D9_92368; ({ const Value t226826[] = {TX(13647), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t226825, NM(181), SITE(142785), t226826, uint32_t(4)); }); });
Value W8_92370 = TX(13648);
(void)({ const Value t226827 = D9_92368; ({ const Value t226828[] = {W8_92370, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t226827, NM(181), SITE(142786), t226828, uint32_t(4)); }); });
for (Walk t226829(listed({Value(18.0), Value(24.0), Value(30.0)})); t226829.next();) { Value x_92371 = t226829.now();
(void)({ const Value t226830 = D9_92368; ({ const Value t226831[] = {({ const Value t226832 = D9_92368; ({ const Value t226833[] = {Value((num(x_92371) - 2.0)), Value(24.7), add(x_92371, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t226832, NM(82), SITE(142787), t226833, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t226830, NM(181), SITE(142788), t226831, uint32_t(4)); }); });
}
(void)({ const Value t226834 = D9_92368; ({ const Value t226835[] = {({ const Value t226836 = D9_92368; ({ const Value t226837[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t226836, NM(15), SITE(142789), t226837, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226834, NM(181), SITE(142790), t226835, uint32_t(2)); }); });
(void)({ const Value t226838 = D9_92368; ({ const Value t226839[] = {({ const Value t226840 = D9_92368; ({ const Value t226841[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t226840, NM(15), SITE(142791), t226841, uint32_t(3)); }); }), Value(0.4), TX(2525), Value(0.4)}; invoke(t226838, NM(47), SITE(142792), t226839, uint32_t(4)); }); });
{ double k_92372 = (-3.0);
for (; (k_92372 < 4.0); (k_92372 = (k_92372 + 1.0))) {
(void)({ const Value t226843 = D9_92368; ({ const Value t226844[] = {listed({listed({Value(4.0), Value((39.0 + (k_92372 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_92372 * 1.5)))})}), Value(0.3), TX(2525), Value(0.3)}; invoke(t226843, NM(183), SITE(142793), t226844, uint32_t(4)); }); });
} }
return undefined;
}
// dial 136794
Value w15821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92573 = c[0]; Value K_92574 = c[1]; Value cx_92575 = c[2]; Value cy_92576 = c[3]; Value r_92577 = c[4]; Value over21_92578 = c[5]; 
(void)({ const Value t227525 = x_92573; invoke(t227525, NM(31), SITE(143218), nullptr, uint32_t(0)); });
if (truthy(get(K_92574, NM(15), SITE(143219)))) {
{
(void)({ const Value t227526 = x_92573; invoke(t227526, NM(159), SITE(143220), nullptr, uint32_t(0)); });
(void)({ const Value t227527 = x_92573; ({ const Value t227528[] = {cx_92575, cy_92576, r_92577, Value(0.0), Value(7.0)}; invoke(t227527, NM(175), SITE(143221), t227528, uint32_t(5)); }); });
(void)({ const Value t227529 = TX(13707); set(x_92573, NM(25), t227529, SITE(143222)); t227529; });
(void)({ const Value t227530 = x_92573; invoke(t227530, NM(161), SITE(143223), nullptr, uint32_t(0)); });
Value n3_92579 = ({ Value t227532 = G.CLEAN_140; element(t227532, ({ const Value t227531[] = {get(get(K_92574, NM(928), SITE(143224)), NM(110), SITE(143225))}; call(G.bodyOf_87, undefined, t227531, uint32_t(1)); })); });
if (truthy(n3_92579)) {
{
(void)({ const Value t227533 = x_92573; invoke(t227533, NM(159), SITE(143226), nullptr, uint32_t(0)); });
(void)({ const Value t227534 = x_92573; ({ const Value t227535[] = {cx_92575, cy_92576, Value((num(r_92577) * num(n3_92579))), Value(0.0), Value(7.0)}; invoke(t227534, NM(175), SITE(143227), t227535, uint32_t(5)); }); });
}
}
(void)({ const Value t227536 = x_92573; invoke(t227536, NM(290), SITE(143228), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t227537 = x_92573; ({ const Value t227538[] = {get(get(K_92574, NM(77), SITE(143229)), NM(324), SITE(143230)), Value((num(cx_92575) - (num(r_92577) * num(over21_92578)))), Value((num(cy_92576) - (num(r_92577) * num(over21_92578)))), Value(((2.0 * num(r_92577)) * num(over21_92578))), Value(((2.0 * num(r_92577)) * num(over21_92578)))}; invoke(t227537, NM(46), SITE(143231), t227538, uint32_t(5)); }); });
(void)({ const Value t227539 = x_92573; invoke(t227539, NM(38), SITE(143232), nullptr, uint32_t(0)); });
return undefined;
}
// function 136958
Value w15832(const Call& c) { (void)c;     Value g_92661 = c[0]; 
return get(g_92661, NM(539), SITE(143664));
}
// crossed 137692
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value o_92946 = c[0]; Value u_92947 = c[1]; 
(void)({ const Value t228411[] = {o_92946, Value(G.STAND2_4225), Value((-3.0)), Value(8.0), TX(941), TX(941)}; call(G.pose2_4241, undefined, t228411, uint32_t(6)); });
(void)({ const Value t228412 = o_92946; const Value t228413 = Value(2.0); const Value t228414 = element(t228412, t228413); const Value t228415 = add(t228414, Value(({ double t228416 = (std::sin((num(u_92947) * 3.0)) * 2.0); (t228416 * G.D5_4199); }))); put(t228412, t228413, t228415); t228415; });
return undefined;
}
// towing 139088
Value w15999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93457 = c[0]; 
Value g_93458 = get(self, NM(3154), SITE(145444)); Value m3_93459 = get(self, NM(1656), SITE(145445));
if (!truthy(get(self, NM(2090), SITE(145446)))) {
{
if (((({ Value t230368 = get(m3_93459, NM(7), SITE(145447)); less(t230368, Value((num(({ Value t230367 = get(self, NM(222), SITE(145448)); add(t230367, get(g_93458, NM(534), SITE(145449))); })) - 6.0)), 1); }) || less(get(self, NM(1204), SITE(145450)), Value(0.02), 1)) || equal(get(self, NM(56), SITE(145451)), TX(8788)))) {
return undefined;
}
(void)({ const Value t230370 = made(SHAPE(2206), {Value(0.0), Value((num(({ Value t230369 = get(self, NM(222), SITE(145452)); add(t230369, get(g_93458, NM(534), SITE(145453))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2090), t230370, SITE(145454)); t230370; });
}
}
Value r_93460 = get(self, NM(2090), SITE(145455)); double gap3_93461 = ({ double t230372 = (num(({ Value t230371 = get(self, NM(222), SITE(145456)); add(t230371, get(g_93458, NM(534), SITE(145457))); })) - 0.55); (t230372 - num(get(r_93460, NM(7), SITE(145458)))); });
(void)({ const Value t230373 = r_93460; const Value t230375 = get(t230373, NM(122), SITE(145459)); const Value t230376 = add(t230375, dt_93457); set(t230373, NM(122), t230376, SITE(145460)); t230376; });
(void)({ const Value t230377 = r_93460; const Value t230379 = get(t230377, NM(128), SITE(145461)); const Value t230380 = add(t230379, dt_93457); set(t230377, NM(128), t230380, SITE(145462)); t230380; });
if (equal(get(r_93460, NM(77), SITE(145463)), Value(0.0))) {
{
(void)({ const Value t230381 = r_93460; const Value t230383 = get(t230381, NM(167), SITE(145464)); const Value t230384 = add(t230383, ({ const Value t230385[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_93461)))) - num(get(r_93460, NM(167), SITE(145465))))), Value(((-3.0) * num(dt_93457))), Value((1.4 * num(dt_93457)))}; call(G.clamp18_4203, undefined, t230385, uint32_t(3)); })); set(t230381, NM(167), t230384, SITE(145466)); t230384; });
if (((gap3_93461 < 0.03) || (less(get(r_93460, NM(167), SITE(145467)), Value(0.02), 0) && less(get(r_93460, NM(122), SITE(145468)), Value(3.0), 1)))) {
{
(void)({ const double t230386 = 1.0; set(r_93460, NM(77), Value(t230386), SITE(145469)); t230386; });
(void)({ const double t230388 = ({ const double t230387 = 0.0; set(r_93460, NM(167), Value(t230387), SITE(145470)); t230387; }); set(r_93460, NM(128), Value(t230388), SITE(145471)); t230388; });
}
}
}
} else {
if (equal(get(r_93460, NM(77), SITE(145472)), Value(1.0))) {
{
(void)({ const Value t230390 = ({ const Value t230389[] = {Value((num(get(r_93460, NM(128), SITE(145473))) / 1.4))}; call(G.ease9_4205, undefined, t230389, uint32_t(1)); }); set(r_93460, NM(3473), t230390, SITE(145474)); t230390; });
if (less(get(r_93460, NM(128), SITE(145475)), Value(1.8), 1)) {
{
(void)({ const double t230391 = 2.0; set(r_93460, NM(77), Value(t230391), SITE(145476)); t230391; });
(void)({ const double t230392 = 0.0; set(r_93460, NM(128), Value(t230392), SITE(145477)); t230392; });
}
}
}
} else {
if (equal(get(r_93460, NM(77), SITE(145478)), Value(2.0))) {
{
(void)({ const Value t230394 = ({ const Value t230393[] = {Value((num(get(r_93460, NM(128), SITE(145479))) / 2.2))}; call(G.ease9_4205, undefined, t230393, uint32_t(1)); }); set(r_93460, NM(632), t230394, SITE(145480)); t230394; });
if (less(get(r_93460, NM(128), SITE(145481)), Value(2.8), 1)) {
(void)({ const double t230395 = 3.0; set(r_93460, NM(77), Value(t230395), SITE(145482)); t230395; });
}
}
} else {
{
(void)({ const double t230397 = Jmax((-6.0), ({ Value t230396 = get(r_93460, NM(167), SITE(145483)); (num(t230396) - (0.7 * num(dt_93457))); })); set(r_93460, NM(167), Value(t230397), SITE(145484)); t230397; });
(void)({ const Value t230398 = r_93460; const Value t230400 = get(t230398, NM(1445), SITE(145485)); const Value t230401 = add(t230400, Value((num(get(r_93460, NM(167), SITE(145486))) * num(dt_93457)))); set(t230398, NM(1445), t230401, SITE(145487)); t230401; });
}
}
}
}
(void)({ const Value t230402 = r_93460; const Value t230404 = get(t230402, NM(7), SITE(145488)); const Value t230405 = add(t230404, Value((num(get(r_93460, NM(167), SITE(145489))) * num(dt_93457)))); set(t230402, NM(7), t230405, SITE(145490)); t230405; });
(void)({ const Value t230406 = r_93460; const Value t230408 = get(t230406, NM(4), SITE(145491)); const Value t230409 = add(t230408, Value(((num(get(r_93460, NM(167), SITE(145492))) * num(dt_93457)) / 0.42))); set(t230406, NM(4), t230409, SITE(145493)); t230409; });
return undefined;
}
// function 139741
Value w16029(const Call& c) { (void)c;   const Value x_93765 = c.fn->held_()[0]; const Value P14_93773 = c.fn->held_()[1]; const Value k_93768 = c.fn->held_()[2]; const Value hx7_93778 = c.fn->held_()[3]; const double C1_93776 = num(c.fn->held_()[4]); const double S110_93777 = num(c.fn->held_()[5]); const double hy2_93779 = num(c.fn->held_()[6]);  Value p_93791 = c[0]; Value i_93792 = c[1]; 
return ({ const Value t231247 = x_93765; ({ Arr* t231248 = array(1); spread(t231248, f16027(p_93791, 0.0, P14_93773, k_93768, hx7_93778, C1_93776, S110_93777, hy2_93779)); const Value t231248r = invoke(t231247, NM(165), SITE(146328), t231248->a, uint32_t(t231248->n)); keep(t231248); t231248r; }); });
}
// at14 139814
Value w16039(const Call& c) { (void)c;   Box* c2_93827 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double ux_93832 = num(c.fn->held_()[1]); const double uy_93833 = num(c.fn->held_()[2]); const Value ox_93808 = c.fn->held_()[3]; const Value k_93810 = c.fn->held_()[4]; const Value y_93809 = c.fn->held_()[5];  Value u_93842 = c[0]; Value v_93843 = c[1]; 
return listed({f16037(({ Value t231318 = ({ Value t231317 = element(c2_93827->v, 0.0); add(t231317, Value((ux_93832 * num(u_93842)))); }); add(t231318, Value((uy_93833 * num(v_93843)))); }), ox_93808, k_93810), Value(f16038(Value(({ Value t231320 = ({ Value t231319 = element(c2_93827->v, 1.0); add(t231319, Value((uy_93833 * num(u_93842)))); }); (num(t231320) - (ux_93832 * num(v_93843))); })), y_93809, k_93810))});
}
// function 142190
Value w16259(const Call& c) { (void)c;   const Value by3_94971 = c.fn->held_()[0];  const Value t234707 = listOf(c[0]); Value k_94980 = element(t234707, 0.0); Value n3_94981 = element(t234707, 1.0); 
return glue({TX(13897), k_94980, TX(13898), Value(equal(k_94980, by3_94971)), TX(4833), (equal(k_94980, by3_94971) ? TX(2415) : TX(2)), TX(4791), n3_94981, TX(4834)});
}
// function 143272
Value w16356(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_95255 = c.fn->held_()[0];  Value t_95257 = c[0]; 
return Value(less(Value((num(get(self, NM(122), SITE(150736))) - num(t_95257))), s2_95255, 0));
}
// function 143670
Value w16427(const Call& c) { Globals& G = *now_; (void)c;     Value e_95455 = c[0]; 
return Value(({ double t236655 = (({ Value t236654 = ({ const Value t236651 = get(e_95455, NM(1617), SITE(151459)); truthy(t236651) ? t236651 : ({ const Value t236650[] = {e_95455, TX(2022), TX(6566), TX(166), TX(1875), TX(13995), TX(118)}; call(G.at12_4388, undefined, t236650, uint32_t(7)); }); }); (num(t236654) * num(({ Value t236653 = ({ Value t236652 = get(e_95455, NM(263), SITE(151460)); add(t236652, get(e_95455, NM(3658), SITE(151461))); }); add(t236653, Value((0.25 * num(get(e_95455, NM(326), SITE(151462)))))); }))); }) * 0.7); (t236655 * double(less(get(e_95455, NM(182), SITE(151463)), Value(1500.0), 0))); }));
}
// function 143681
Value w16438(const Call& c) { Globals& G = *now_; (void)c;     Value e_95466 = c[0]; 
return Value((({ double t236754 = ({ Value t236751 = ({ Value t236748 = ({ const Value t236746[] = {e_95466, TX(2022), TX(6566)}; call(G.at12_4388, undefined, t236746, uint32_t(3)); }); add(t236748, Value((0.6 * num(({ const Value t236747[] = {e_95466, TX(166), TX(13996)}; call(G.at12_4388, undefined, t236747, uint32_t(3)); }))))); }); (num(t236751) * num(({ const Value t236749 = e_95466; ({ const Value t236750[] = {Value(2.0), Value(8.0)}; invoke(t236749, NM(377), SITE(151513), t236750, uint32_t(2)); }); }))); }); (t236754 * num(({ const Value t236752 = e_95466; ({ const Value t236753[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t236752, NM(395), SITE(151514), t236753, uint32_t(3)); }); }))); }) * 0.5));
}
// function 143683
Value w16440(const Call& c) { (void)c;     Value e_95468 = c[0]; 
return Value(({ double t236771 = ({ double t236770 = ({ Value t236767 = ({ const Value t236763 = e_95468; ({ const Value t236764[] = {TX(1854)}; invoke(t236763, NM(53), SITE(151520), t236764, uint32_t(1)); }); }); (num(t236767) * num(({ const Value t236765 = e_95468; ({ const Value t236766[] = {Value(0.0), Value(5.0)}; invoke(t236765, NM(377), SITE(151521), t236766, uint32_t(2)); }); }))); }); (t236770 * (0.35 + (0.4 * num(({ const Value t236768 = e_95468; ({ const Value t236769[] = {Value(255.0), Value(310.0)}; invoke(t236768, NM(395), SITE(151522), t236769, uint32_t(2)); }); }))))); }); (t236771 * double(less(get(e_95468, NM(182), SITE(151523)), Value(1700.0), 0))); }));
}
// function 143777
Value w16527(const Call& c) { Globals& G = *now_; (void)c;     Value e_95555 = c[0]; 
return Value(({ double t237355 = ({ double t237353 = ({ Value t237350 = ({ const Value t237347 = e_95555; ({ const Value t237348[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t237347, NM(395), SITE(151807), t237348, uint32_t(3)); }); }); (num(t237350) * num(({ Value t237349 = get(e_95555, NM(326), SITE(151808)); add(t237349, Value((0.5 * num(get(e_95555, NM(3658), SITE(151809)))))); }))); }); (t237353 * num(({ const Value t237351 = e_95555; ({ const Value t237352[] = {TX(3327), TX(199), TX(182)}; invoke(t237351, NM(53), SITE(151810), t237352, uint32_t(3)); }); }))); }); (t237355 * num(({ const Value t237354[] = {get(e_95555, NM(104), SITE(151811)), Value(11.0), Value(16.0)}; call(G.up3_4386, undefined, t237354, uint32_t(3)); }))); }));
}
// function 144078
Value w16759(const Call& c) { (void)c;     Value e_95795 = c[0]; 
return Value((({ double t238870 = ({ double t238869 = ({ Value t238866 = ({ const Value t238862 = e_95795; ({ const Value t238863[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t238862, NM(395), SITE(152566), t238863, uint32_t(3)); }); }); (num(t238866) * num(add(({ const Value t238864 = e_95795; ({ const Value t238865[] = {Value((-5.0)), Value(1.0)}; invoke(t238864, NM(377), SITE(152567), t238865, uint32_t(2)); }); }), Value(0.1)))); }); (t238869 * num(({ const Value t238867 = e_95795; ({ const Value t238868[] = {TX(13999)}; invoke(t238867, NM(53), SITE(152568), t238868, uint32_t(1)); }); }))); }); (t238870 * double((less(get(e_95795, NM(182), SITE(152569)), Value(2300.0), 0) && less(get(e_95795, NM(182), SITE(152570)), Value(900.0), 1)))); }) * 0.9));
}
// murmur 144416
Value w16825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95962 = c[0]; 
Value t_95963 = get(self, NM(122), SITE(153256)); Value e_95964 = get(self, NM(216), SITE(153257));
if (truthy(({ const Value t239665 = ({ const Value t239664 = ({ const bool t239663 = (less(t_95963, get(self, NM(855), SITE(153258)), 0) || less(kmh_95962, Value(40.0), 1)); t239663 ? Value(t239663) : get(e_95964, NM(453), SITE(153259)); }); truthy(t239664) ? t239664 : Value(less(get(self, NM(2814), SITE(153260)), t_95963, 1)); }); truthy(t239665) ? t239665 : Value(less(get(e_95964, NM(103), SITE(153261)), Value(0.35), 1)); }))) {
return undefined;
}
Value W8_95965 = Value(array());
double sum5_95966 = 0.0;
for (Keys t239666(G.VOX_4414); t239666.next();) { Value v2_95978 = t239666.now();
{
Value m4_95979 = element(element(G.VOX_4414, v2_95978), 7.0);
if (truthy(({ const Value t239670 = ({ const Value t239668 = ({ const Value t239667 = get(m4_95979, NM(1428), SITE(153262)); truthy(t239667) ? t239667 : get(m4_95979, NM(3679), SITE(153263)); }); truthy(t239668) ? t239668 : get(m4_95979, NM(3443), SITE(153264)); }); truthy(t239670) ? t239670 : Value(!truthy(({ const Value t239669 = get(m4_95979, NM(3681), SITE(153265)); truthy(t239669) ? t239669 : get(m4_95979, NM(907), SITE(153266)); }))); }))) {
continue;
}
double w_95980 = ({ double t239673 = std::sqrt(num(({ const Value t239671 = self; ({ const Value t239672[] = {v2_95978}; invoke(t239671, NM(1883), SITE(153267), t239672, uint32_t(1)); }); }))); (t239673 * (truthy(get(m4_95979, NM(907), SITE(153268))) ? 0.5 : 1.0)); });
if ((w_95980 > 0.1)) {
{
(void)({ const Value t239674 = W8_95965; ({ const Value t239675[] = {listed({v2_95978, Value(w_95980)})}; invoke(t239674, NM(2), SITE(153269), t239675, uint32_t(1)); }); });
(void)(sum5_95966 = (sum5_95966 + w_95980));
}
}
}
}
(void)({ const Value t239681 = add(t_95963, Value(({ double t239680 = ({ double t239678 = (({ double t239677 = (1.2 + (6.5 * Jpow(num(({ const Value t239676 = self; invoke(t239676, NM(1267), SITE(153270), nullptr, uint32_t(0)); })), 1.5))); (t239677 * (less(get(e_95964, NM(326), SITE(153271)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t239678 * (1.0 + (2.5 * num(get(e_95964, NM(540), SITE(153272)))))); }); (t239680 / num(({ const Value t239679[] = {Value((sum5_95966 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4407, undefined, t239679, uint32_t(3)); }))); }))); set(self, NM(855), t239681, SITE(153273)); t239681; });
if (!truthy(lengthOf(W8_95965, SITE(153274)))) {
return undefined;
}
double q2_95967 = ({ Value t239683 = ({ const Value t239682 = self; invoke(t239682, NM(1267), SITE(153275), nullptr, uint32_t(0)); }); (num(t239683) * sum5_95966); }); Value v_95968 = element(element(W8_95965, 0.0), 0.0);
for (Walk t239684(W8_95965); t239684.next();) { const Value t239685 = listOf(t239684.now()); Value n3_95981 = element(t239685, 0.0); Value w_95982 = element(t239685, 1.0);
if (((q2_95967 = (q2_95967 - num(w_95982))) <= 0.0)) {
{
(void)(v_95968 = n3_95981);
break;
}
}
}
Value V3_95969 = ({ Value t239686 = G.VOX_4414; element(t239686, v_95968); }); Value m3_95970 = element(V3_95969, 7.0); Value old3_95971 = Value(function(w16826, "old3", 1, {t_95963, self}, 2)); Value L3_95972 = ({ const Value t239689 = ({ const Value t239687 = self; ({ const Value t239688[] = {v_95968}; invoke(t239687, NM(2804), SITE(153276), t239688, uint32_t(1)); }); }); ({ const Value t239690[] = {Value(function(w16827, "", 1, {old3_95971}, 2))}; invoke(t239689, NM(52), SITE(153277), t239690, uint32_t(1)); }); });
if (({ Value t239691 = lengthOf(L3_95972, SITE(153278)); less(t239691, Value((truthy(get(m3_95970, NM(1542), SITE(153279))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_95973 = element(L3_95972, double(i32(({ Value t239693 = ({ const Value t239692 = self; invoke(t239692, NM(1267), SITE(153280), nullptr, uint32_t(0)); }); (num(t239693) * num(lengthOf(L3_95972, SITE(153281)))); })) | i32(0.0))); double want_95974 = (13.0 + (13.0 * Jpow(num(({ const Value t239694 = self; invoke(t239694, NM(1267), SITE(153282), nullptr, uint32_t(0)); })), 1.4))); double z_95975 = ({ double t239697 = (truthy(get(m3_95970, NM(907), SITE(153283))) ? 3000.0 : 1300.0); Jmin(t239697, ({ Value t239696 = element(element(V3_95969, 2.0), 1.0); (num(t239696) * (1.1 + (1.6 * num(({ const Value t239695 = self; invoke(t239695, NM(1267), SITE(153284), nullptr, uint32_t(0)); }))))); })); }); Value x_95976 = ({ Value t239699 = get(self, NM(1752), SITE(153285)); add(t239699, Value((z_95975 * ((2.4 * num(({ const Value t239698 = self; invoke(t239698, NM(1267), SITE(153286), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_95977 = Jmin(want_95974, num(({ const Value t239700 = self; ({ const Value t239701[] = {element(V3_95969, 1.0), x_95976, Value(z_95975), ({ const Value t239702 = get(m3_95970, NM(182), SITE(153287)); truthy(t239702) ? t239702 : Value(0.0); })}; invoke(t239700, NM(3685), SITE(153288), t239701, uint32_t(4)); }); })));
if ((spl_95977 < 11.0)) {
return undefined;
}
(void)({ const Value t239703 = get(self, NM(2872), SITE(153289)); ({ const Value t239704[] = {k_95973, t_95963}; invoke(t239703, NM(179), SITE(153290), t239704, uint32_t(2)); }); });
(void)({ const Value t239705 = get(self, NM(112), SITE(153291)); ({ const Value t239706[] = {made(SHAPE(2288), {k_95973, add(v_95968, TX(1395)), x_95976, Value(z_95975), ({ const Value t239707 = get(m3_95970, NM(182), SITE(153292)); truthy(t239707) ? t239707 : Value(0.0); }), Value(0.0), Value(spl_95977), Value((0.95 + (0.1 * num(({ const Value t239708 = self; invoke(t239708, NM(1267), SITE(153293), nullptr, uint32_t(0)); }))))), null})}; invoke(t239705, NM(888), SITE(153294), t239706, uint32_t(1)); }); });
(void)({ Value t239710; t239710 = ({ const Value t239711 = self; const Value t239712 = get(t239711, NM(1907), SITE(153295)); if (t239712.none()) goto L239709; ({ const Value t239713[] = {made(SHAPE(2289), {t_95963, k_95973, v_95968, Value(spl_95977), Value((num(x_95976) - num(get(self, NM(1752), SITE(153296))))), Value(z_95975), ({ const Value t239714 = get(self, NM(112), SITE(153297)); ({ const Value t239715[] = {k_95973}; invoke(t239714, NM(151), SITE(153298), t239715, uint32_t(1)); }); }), kmh_95962, Value(1.0)})}; call(t239712, t239711, t239713, uint32_t(1)); }); }); L239709: t239710; });
return undefined;
}
// cools 144576
Value w16847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96068 = c[0]; Value dt_96069 = c[1]; 
Value t_96070 = get(self, NM(122), SITE(153506));
if (truthy(get(o_96068, NM(2317), SITE(153507)))) {
{
(void)({ const double t239944 = Jmin(1.0, num(({ Value t239943 = ({ const Value t239942 = get(self, NM(1273), SITE(153508)); truthy(t239942) ? t239942 : Value(0.0); }); add(t239943, Value((num(dt_96069) / 90.0))); }))); set(self, NM(1273), Value(t239944), SITE(153509)); t239944; });
(void)({ const Value t239947 = ({ Value t239946 = add(t_96070, Value(7.0)); add(t239946, Value((6.0 * num(({ const Value t239945 = self; invoke(t239945, NM(1267), SITE(153510), nullptr, uint32_t(0)); }))))); }); set(self, NM(3690), t239947, SITE(153511)); t239947; });
return undefined;
}
}
if (!less(get(self, NM(1273), SITE(153512)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t239949 = Jmax(0.0, ({ Value t239948 = get(self, NM(1273), SITE(153513)); (num(t239948) - (num(dt_96069) / 190.0)); })); set(self, NM(1273), Value(t239949), SITE(153514)); t239949; });
if (((less(get(self, NM(523), SITE(153515)), Value(2.0), 0) || less(get(self, NM(1273), SITE(153516)), Value(0.12), 0)) || less(t_96070, ({ const Value t239950 = get(self, NM(3690), SITE(153517)); !t239950.none() ? t239950 : Value(0.0); }), 0))) {
return undefined;
}
Value k_96071 = ({ Value t239953 = ({ const Value t239951 = self; ({ const Value t239952[] = {TX(14066)}; invoke(t239951, NM(3686), SITE(153518), t239952, uint32_t(1)); }); }); element(t239953, (less(get(self, NM(1273), SITE(153519)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t239957 = ({ Value t239956 = add(t_96070, Value(15.0)); add(t239956, Value(({ double t239955 = (30.0 * (1.0 - num(get(self, NM(1273), SITE(153520))))); (t239955 * num(add(Value(1.0), ({ const Value t239954 = self; invoke(t239954, NM(1267), SITE(153521), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3690), t239957, SITE(153522)); t239957; });
if (truthy(k_96071)) {
{
(void)({ Value t239959; t239959 = ({ const Value t239960 = get(self, NM(112), SITE(153523)); const Value t239961 = get(t239960, NM(3616), SITE(153524)); if (t239961.none()) goto L239958; ({ const Value t239962[] = {k_96071, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1273), SITE(153525)))))))}; call(t239961, t239960, t239962, uint32_t(2)); }); }); L239958: t239959; });
(void)({ Value t239964; t239964 = ({ const Value t239965 = self; const Value t239966 = get(t239965, NM(1907), SITE(153526)); if (t239966.none()) goto L239963; ({ const Value t239967[] = {made(SHAPE(2298), {t_96070, k_96071})}; call(t239966, t239965, t239967, uint32_t(1)); }); }); L239963: t239964; });
}
}
return undefined;
}
// cue 144816
Value w16872(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96156 = c[0]; Value dB_96157 = c[1]; Value radio3_96158 = c[2]; 
return ({ const Value t240293 = self; ({ const Value t240294[] = {k_96156, Value(0.0), dB_96157, made(SHAPE(2313), {radio3_96158, Value(1.0)})}; invoke(t240293, NM(3616), SITE(153863), t240294, uint32_t(4)); }); });
}
// function 145069
Value w16897(const Call& c) { (void)c;     Value p_96275 = c[0]; 
return Value((!equal(get(p_96275, NM(2088), SITE(154294)), TX(204)) || equal(get(p_96275, NM(135), SITE(154295)), TX(14105))));
}
// fetch 145319
Value w16927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96369 = c[0]; 
Value b_96370 = ({ const Value t241121 = get(self, NM(2951), SITE(154634)); ({ const Value t241122[] = {id_96369}; invoke(t241121, NM(176), SITE(154635), t241122, uint32_t(1)); }); });
if (truthy(b_96370)) {
{
(void)({ const Value t241123 = get(self, NM(2951), SITE(154636)); ({ const Value t241124[] = {id_96369}; invoke(t241123, NM(496), SITE(154637), t241124, uint32_t(1)); }); });
(void)({ const Value t241125 = get(self, NM(2951), SITE(154638)); ({ const Value t241126[] = {id_96369, b_96370}; invoke(t241125, NM(179), SITE(154639), t241126, uint32_t(2)); }); });
return b_96370;
}
}
(void)(b_96370 = ({ const Value t241133 = ({ const Value t241131 = ({ const Value t241129 = ({ const Value t241127[] = {({ const Value t241128[] = {glue({TX(14108), id_96369, TX(13988)}), TX(13384)}; construct(global(NM(3253), SITE(154641)), t241128, uint32_t(2)); })}; call(global(NM(1206), SITE(154640)), undefined, t241127, uint32_t(1)); }); ({ const Value t241130[] = {Value(function(w16928, "", 1, {}, 2))}; invoke(t241129, NM(1217), SITE(154642), t241130, uint32_t(1)); }); }); ({ const Value t241132[] = {Value(function(w16929, "", 0, {}, 2))}; invoke(t241131, NM(2592), SITE(154643), t241132, uint32_t(1)); }); }); ({ const Value t241134[] = {Value(function(w16930, "", 1, {id_96369, self}, 2))}; invoke(t241133, NM(1217), SITE(154644), t241134, uint32_t(1)); }); }));
(void)({ const Value t241135 = get(self, NM(2951), SITE(154645)); ({ const Value t241136[] = {id_96369, b_96370}; invoke(t241135, NM(179), SITE(154646), t241136, uint32_t(2)); }); });
if (less(get(get(self, NM(2951), SITE(154647)), NM(177), SITE(154648)), Value(90.0), 1)) {
(void)({ const Value t241137 = get(self, NM(2951), SITE(154649)); ({ const Value t241138[] = {get(({ const Value t241140 = ({ const Value t241139 = get(self, NM(2951), SITE(154650)); invoke(t241139, NM(442), SITE(154651), nullptr, uint32_t(0)); }); invoke(t241140, NM(494), SITE(154652), nullptr, uint32_t(0)); }), NM(495), SITE(154653))}; invoke(t241137, NM(496), SITE(154654), t241138, uint32_t(1)); }); });
}
return b_96370;
}
// function 145951
Value w16989(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_96648 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_96646 = c.fn->held_()[1]; const Value m3_96645 = c.fn->held_()[2];  const Value t242061 = c[0]; needObject(t242061); Value k_96654 = get(t242061, NM(135), SITE(155549)); Value style_96655 = get(t242061, NM(22), SITE(155550)); Value line8_96656 = get(t242061, NM(48), SITE(155551)); 
Value q2_96657 = made(SHAPE(2344), {at14_96648->v, k_96654, (truthy(line8_96656) ? get(element(r_96646, k_96654), NM(77), SITE(155552)) : get(element(m3_96645, k_96654), NM(77), SITE(155553))), (truthy(line8_96656) ? element(G.LINES5_4436, k_96654) : element(element(G.SONGS_4435, style_96655), k_96654)), add(add((truthy(line8_96656) ? TX(14112) : TX(14107)), k_96654), TX(13988)), ({ const Value t242062 = style_96655; !t242062.none() ? t242062 : TX(512); })});
(void)(at14_96648->v = ({ Value t242065 = at14_96648->v; add(t242065, ({ Value t242064 = ({ double t242063 = G.GAP3_4437; add(Value(t242063), get(q2_96657, NM(77), SITE(155554))); }); add(t242064, Value((truthy(line8_96656) ? G.LATE4_4440 : 0.0))); })); }));
return q2_96657;
}
// side7 146040
Value f16999(Value n4_96695, Value p_96696, Value c2_96680) { 
if (!truthy(get(c2_96680, NM(3647), SITE(155691)))) {
return n4_96695;
}
Value s2_96697 = ({ const Value t242196 = c2_96680; invoke(t242196, NM(3647), SITE(155692), nullptr, uint32_t(0)); });
(void)({ const Value t242197 = p_96696; set(get(s2_96697, NM(738), SITE(155693)), NM(495), t242197, SITE(155694)); t242197; });
(void)({ const Value t242198 = n4_96695; ({ const Value t242199[] = {s2_96697}; invoke(t242198, NM(3629), SITE(155695), t242199, uint32_t(1)); }); });
return s2_96697;
}
// function 146447
Value w17099(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t242968 = listOf(c[0]); Value w_96963 = element(t242968, 0.0); Value c2_96964 = element(t242968, 1.0); 
return Value((({ Value t242970 = get(c2_96964, NM(1039), SITE(156270)); less(t242970, add(({ Value t242969 = G.LIMIT_4453; element(t242969, get(get(self, NM(179), SITE(156271)), NM(1039), SITE(156272))); }), Value(0.001)), 1); }) || !truthy(({ const Value t242971 = self; ({ const Value t242972[] = {({ Value t242973 = add(w_96963, TX(197)); add(t242973, get(c2_96964, NM(64), SITE(156273))); })}; invoke(t242971, NM(2745), SITE(156274), t242972, uint32_t(1)); }); }))));
}
// draw 147617
Value w17181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97449 = c[0]; Value light4_97450 = c[1]; 
if (!truthy(get(get(self, NM(77), SITE(157489)), NM(7), SITE(157490)))) {
return undefined;
}
if (!truthy(get(G.CHIP_43, NM(1917), SITE(157491)))) {
(void)({ Value t244444; t244444 = ({ const Value t244446 = ({ const Value t244445 = get(G.CHIP_43, NM(283), SITE(157492)); if (t244445.none()) goto L244443; get(t244445, NM(2187), SITE(157493)); }); if (t244446.none()) goto L244443; ({ const Value t244447[] = {Value(false)}; invoke(t244446, NM(2411), SITE(157494), t244447, uint32_t(1)); }); }); L244443: t244444; });
}
(void)({ Value t244449; t244449 = ({ const Value t244450 = get(self, NM(77), SITE(157495)); const Value t244451 = get(t244450, NM(2411), SITE(157496)); if (t244451.none()) goto L244448; ({ const Value t244452[] = {get(G.CHIP_43, NM(1917), SITE(157497))}; call(t244451, t244450, t244452, uint32_t(1)); }); }); L244448: t244449; });
{ Finally fin_244453([&] {
(void)({ Value t244455; t244455 = ({ const Value t244456 = get(self, NM(77), SITE(157498)); const Value t244457 = get(t244456, NM(75), SITE(157499)); if (t244457.none()) goto L244454; call(t244457, t244456, nullptr, uint32_t(0)); }); L244454: t244455; });
});
{
(void)({ const Value t244458 = self; ({ const Value t244459[] = {t_97449, light4_97450}; invoke(t244458, NM(267), SITE(157500), t244459, uint32_t(2)); }); });
}
}
return undefined;
}
// function 147710
Value w17186(const Call& c) { (void)c;     Value h4_97487 = c[0]; 
return ({ const Value t244596 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t244597[] = {Value(function(w17187, "", 1, {h4_97487}, 2))}; invoke(t244596, NM(16), SITE(157645), t244597, uint32_t(1)); }); });
}
// lies 148432
Value w17288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_98047 = c[0]; Value S37_98048 = c[1]; 
Value M7_98049 = get(self, NM(3779), SITE(158785));
if (((!truthy(M7_98049) || !equal(get(M7_98049, NM(1743), SITE(158786)), S37_98048)) || ({ Value t245920 = get(M7_98049, NM(1629), SITE(158787)); !equal(t245920, get(self, NM(1629), SITE(158788))); }))) {
{
(void)(M7_98049 = ({ const Value t245921 = construct(global(NM(396), SITE(158789)), nullptr, uint32_t(0)); set(self, NM(3779), t245921, SITE(158790)); t245921; }));
(void)({ const Value t245922 = S37_98048; set(M7_98049, NM(1743), t245922, SITE(158791)); t245922; });
(void)({ Value t245924 = M7_98049; ({ const Value t245923 = get(self, NM(1629), SITE(158792)); set(t245924, NM(1629), t245923, SITE(158793)); t245923; }); });
}
}
Value l_98050 = ({ const Value t245925 = M7_98049; ({ const Value t245926[] = {n3_98047}; invoke(t245925, NM(176), SITE(158794), t245926, uint32_t(1)); }); });
if (!truthy(l_98050)) {
{
if (less(get(M7_98049, NM(177), SITE(158795)), Value(40.0), 1)) {
(void)({ const Value t245927 = M7_98049; invoke(t245927, NM(178), SITE(158796), nullptr, uint32_t(0)); });
}
(void)({ const Value t245928 = M7_98049; ({ const Value t245929[] = {n3_98047, (l_98050 = ({ const Value t245932 = ({ double t245930 = (num(n3_98047) * 50.0); double t245931 = ((num(n3_98047) * 50.0) + 50.0); f3823(S37_98048, Value(t245930), Value(t245931), get(self, NM(1629), SITE(158797))); }); ({ const Value t245933[] = {Value(function(w17289, "", 1, {n3_98047}, 2))}; invoke(t245932, NM(52), SITE(158798), t245933, uint32_t(1)); }); }))}; invoke(t245928, NM(179), SITE(158799), t245929, uint32_t(2)); }); });
}
}
return l_98050;
}
// constructor 149228
Value w17356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98402 = c[0]; Value app_98403 = c[1]; 
(void)({ const Value t246894 = self; ({ const Value t246895[] = {el2_98402}; invoke(t246894, NM(3453), SITE(159717), t246895, uint32_t(1)); }); });
(void)({ const Value t246897 = ({ const Value t246896[] = {el2_98402}; construct(G.Surface_48, t246896, uint32_t(1)); }); set(self, NM(77), t246897, SITE(159718)); t246897; });
(void)({ Value t246900 = get(self, NM(77), SITE(159719)); ({ const Value t246899 = ({ const Value t246898[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t246898, uint32_t(3)); }); set(t246900, NM(480), t246899, SITE(159720)); t246899; }); });
(void)({ const Value t246901 = app_98403; set(self, NM(3520), t246901, SITE(159721)); t246901; });
(void)({ const Value t246904 = ({ const Value t246902 = get(app_98403, NM(1516), SITE(159722)); ({ const Value t246903[] = {TX(14210), Value(object())}; invoke(t246902, NM(176), SITE(159723), t246903, uint32_t(2)); }); }); set(self, NM(1377), t246904, SITE(159724)); t246904; });
{
Value o_98404 = ({ Obj* t246905 = object(1); copyInto(t246905, ({ const Value t246906 = get(app_98403, NM(1516), SITE(159725)); ({ const Value t246907[] = {TX(14211), Value(object())}; invoke(t246906, NM(176), SITE(159726), t246907, uint32_t(2)); }); })); Value{t246905}; });
if ((({ Value t246908 = get(o_98404, NM(167), SITE(159727)); equal(t246908, ({ 0.0; undefined; })); }) && ({ Value t246909 = get(o_98404, NM(102), SITE(159728)); !equal(t246909, ({ 0.0; undefined; })); }))) {
(void)({ const Value t246912 = ({ const Value t246911 = ({ Value t246910 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t246910, get(o_98404, NM(102), SITE(159729))); }); !t246911.none() ? t246911 : Value(0.0); }); set(o_98404, NM(102), t246912, SITE(159730)); t246912; });
}
if (!equal(get(o_98404, NM(167), SITE(159731)), Value(3.0))) {
{
for (Walk t246913(listed({listed({TX(14212), Value(0.0)}), listed({TX(14213), Value(1.0)}), listed({TX(14214), Value(0.0)}), listed({TX(14215), Value(0.0)})})); t246913.next();) { const Value t246914 = listOf(t246913.now()); Value k_98405 = element(t246914, 0.0); Value was_98406 = element(t246914, 1.0);
if (equal(element(o_98404, k_98405), was_98406)) {
(void)eraseAt(o_98404, k_98405);
}
}
(void)({ const double t246915 = 3.0; set(o_98404, NM(167), Value(t246915), SITE(159732)); t246915; });
}
}
(void)({ const Value t246917 = ({ Obj* t246916 = object(2); copyInto(t246916, G.TOUR_4520); copyInto(t246916, o_98404); Value{t246916}; }); set(self, NM(179), t246917, SITE(159733)); t246917; });
}
{
Value b_98407 = ({ const Value t246918 = get(app_98403, NM(1516), SITE(159734)); ({ const Value t246919[] = {TX(14216), null}; invoke(t246918, NM(176), SITE(159735), t246919, uint32_t(2)); }); });
(void)({ const Value t246923 = (truthy(({ const Value t246922 = b_98407; !truthy(t246922) ? t246922 : Value((std::fabs(({ Value t246921 = ({ const Value t246920 = global(NM(511), SITE(159736)); invoke(t246920, NM(937), SITE(159737), nullptr, uint32_t(0)); }); (num(t246921) - num(get(b_98407, NM(53), SITE(159738)))); })) < 600000.0)); })) ? b_98407 : null); set(self, NM(533), t246923, SITE(159739)); t246923; });
}
if (!truthy(({ Value t246924 = G.LANDS_3184; element(t246924, get(get(self, NM(179), SITE(159740)), NM(78), SITE(159741))); }))) {
(void)({ const double t246925 = 0.0; set(get(self, NM(179), SITE(159742)), NM(78), Value(t246925), SITE(159743)); t246925; });
}
(void)({ const Value t246928 = ({ const Value t246927 = ({ Value t246926 = get(self, NM(1377), SITE(159744)); element(t246926, get(self, NM(49), SITE(159745))); }); truthy(t246927) ? t246927 : (truthy(get(get(self, NM(179), SITE(159747)), NM(78), SITE(159748))) ? Value(object()) : get(self, NM(1377), SITE(159746))); }); set(self, NM(635), t246928, SITE(159749)); t246928; });
(void)({ const Value t246929 = Value(array()); set(self, NM(1334), t246929, SITE(159750)); t246929; });
(void)({ const double t246930 = 0.34; set(self, NM(53), Value(t246930), SITE(159751)); t246930; });
(void)({ const double t246931 = 0.0; set(self, NM(123), Value(t246931), SITE(159752)); t246931; });
(void)({ const double t246932 = 0.0; set(self, NM(539), Value(t246932), SITE(159753)); t246932; });
(void)({ const Value t246933 = construct(G.Scene3_4278, nullptr, uint32_t(0)); set(self, NM(1983), t246933, SITE(159754)); t246933; });
(void)({ const bool t246934 = true; set(get(self, NM(1983), SITE(159755)), NM(3469), Value(t246934), SITE(159756)); t246934; });
(void)({ const Value t246935 = construct(G.Motion_283, nullptr, uint32_t(0)); set(self, NM(1337), t246935, SITE(159757)); t246935; });
(void)({ const bool t246936 = false; set(self, NM(517), Value(t246936), SITE(159758)); t246936; });
(void)({ const Value t246937 = made(SHAPE(2399), {TX(203), Value(0.0)}); set(self, NM(441), t246937, SITE(159759)); t246937; });
(void)({ const double t246938 = 0.0; set(self, NM(2097), Value(t246938), SITE(159760)); t246938; });
(void)({ const double t246939 = 0.0; set(self, NM(115), Value(t246939), SITE(159761)); t246939; });
(void)({ const Value t246941 = ({ const Value t246940 = get(get(self, NM(635), SITE(159762)), NM(77), SITE(159763)); !t246940.none() ? t246940 : Value(1200.0); }); set(self, NM(1752), t246941, SITE(159764)); t246941; });
(void)({ const Value t246943 = ({ const Value t246942 = get(get(self, NM(635), SITE(159765)), NM(2569), SITE(159766)); !t246942.none() ? t246942 : Value(0.0); }); set(self, NM(2569), t246943, SITE(159767)); t246943; });
(void)({ const Value t246944 = null; set(self, NM(119), t246944, SITE(159768)); t246944; });
return self;
}
// id 149264
Value w17357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t246945 = G.LANDS_3184; element(t246945, get(get(self, NM(179), SITE(159769)), NM(78), SITE(159770))); }), NM(49), SITE(159771));
}
// q2 149757
Value f17409(Value text2_98553, Value cls_98554, Value first3_98555, bool rest5_98548, Value n3_98545) { if (missing(first3_98555)) first3_98555 = Value(true); 
return ({ const Value t247665 = global(NM(50), SITE(160715)); ({ const Value t247666[] = {listed({text2_98553, glue({cls_98554, TX(14242), ((rest5_98548 && !equal(({ Value t247668; t247668 = ({ const Value t247669 = n3_98545; if (t247669.none()) goto L247667; get(t247669, NM(135), SITE(160716)); }); L247667: t247668; }), TX(203))) ? TX(14243) : TX(2))})}), made(SHAPE(2425), {first3_98555})}; invoke(t247665, NM(427), SITE(160717), t247666, uint32_t(2)); }); });
}
// word_ 149799
Value w17413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98568 = c[0]; 
Value f3_98569 = get(self, NM(441), SITE(160761)); Value d_98570 = Value(function(w17414, "d", 1, {}, 2)); bool full_98571 = ({ Value t247723 = get(t_98568, NM(2375), SITE(160762)); less(t247723, Value((num(({ const Value t247722 = get(self, NM(3520), SITE(160763)); invoke(t247722, NM(518), SITE(160764), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_98572 = add(({ const Value t247724 = get(f3_98569, NM(881), SITE(160765)); !t247724.none() ? t247724 : Value(0.0); }), Value(1.0));
Value self2_98574 = ({ const bool t247728 = !!truthy(({ Value t247726; t247726 = ({ const Value t247727 = get(self, NM(3809), SITE(160766)); if (t247727.none()) goto L247725; get(t247727, NM(97), SITE(160767)); }); L247725: t247726; })); !t247728 ? Value(t247728) : get(get(self, NM(881), SITE(160768)), NM(431), SITE(160769)); }); bool quiet4_98575 = equal(({ Value t247730; t247730 = ({ const Value t247732 = get(({ const Value t247731 = get(self, NM(3520), SITE(160770)); invoke(t247731, NM(3802), SITE(160771), nullptr, uint32_t(0)); }), NM(2323), SITE(160772)); if (t247732.none()) goto L247729; get(t247732, NM(79), SITE(160773)); }); L247729: t247730; }), Value(2.0));
if (truthy(({ const Value t247736 = ({ const Value t247735 = ({ const Value t247734 = ({ const Value t247733 = self2_98574; !truthy(t247733) ? t247733 : Value(!equal(get(f3_98569, NM(520), SITE(160774)), TX(41))); }); !truthy(t247734) ? t247734 : Value(!equal(get(f3_98569, NM(520), SITE(160775)), TX(657))); }); !truthy(t247735) ? t247735 : Value(!equal(get(f3_98569, NM(520), SITE(160776)), TX(658))); }); !truthy(t247736) ? t247736 : Value((std::fabs(num(get(t_98568, NM(1824), SITE(160777)))) > 0.5)); }))) {
return (quiet4_98575 ? null : listed({(less(get(({ const Value t247737 = get(self, NM(3520), SITE(160778)); invoke(t247737, NM(3802), SITE(160779), nullptr, uint32_t(0)); }), NM(1860), SITE(160780)), Value(0.05), 1) ? TX(14247) : TX(14248)), TX(2779)}));
}
{
Value w_98582 = ({ const Value t247742 = ({ const bool t247738 = !truthy(get(self, NM(922), SITE(160781))); !t247738 ? Value(t247738) : get(self, NM(119), SITE(160782)); }); !truthy(t247742) ? t247742 : ({ const Value t247740 = get(get(({ const Value t247739[] = {get(self, NM(119), SITE(160783))}; call(G.liveOf_1737, undefined, t247739, uint32_t(1)); }), NM(583), SITE(160784)), NM(549), SITE(160785)); ({ const Value t247741[] = {d_98570, (truthy(get(self, NM(1698), SITE(160787))) ? (truthy(get(self, NM(2400), SITE(160786))) ? TX(12) : TX(9)) : TX(2))}; invoke(t247740, NM(1513), SITE(160788), t247741, uint32_t(2)); }); }); });
if (truthy(w_98582)) {
return w_98582;
}
}
bool rest5_98576 = equal(({ Value t247744; t247744 = ({ const Value t247745 = get(f3_98569, NM(522), SITE(160789)); if (t247745.none()) goto L247743; get(t247745, NM(56), SITE(160790)); }); L247743: t247744; }), TX(41)); bool low__98577 = less(get(t_98568, NM(2385), SITE(160791)), Value(30.0), 0);
if (truthy(get(self, NM(922), SITE(160792)))) {
return (equal(get(get(self, NM(922), SITE(160798)), NM(56), SITE(160799)), TX(1163)) ? listed({TX(14249), TX(2)}) : (truthy(get(get(self, NM(922), SITE(160796)), NM(959), SITE(160797))) ? listed({glue({TX(14250), (truthy(get(({ const Value t247746 = get(self, NM(3520), SITE(160793)); invoke(t247746, NM(3802), SITE(160794), nullptr, uint32_t(0)); }), NM(1745), SITE(160795))) ? TX(1226) : TX(2518))}), TX(2)}) : listed({TX(14251), TX(2779)})));
}
if ((rest5_98576 && !equal(get(f3_98569, NM(520), SITE(160800)), TX(203)))) {
{
if (equal(get(f3_98569, NM(520), SITE(160801)), TX(41))) {
return listed({TX(14252), TX(2779)});
}
if (equal(get(f3_98569, NM(520), SITE(160802)), TX(26))) {
return ((less(get(f3_98569, NM(3781), SITE(160807)), Value((-3.0)), 0) && less(get(t_98568, NM(1824), SITE(160808)), Value(12.0), 1)) ? null : (less(get(f3_98569, NM(3781), SITE(160806)), Value(0.0), 1) ? listed({glue({TX(14253), f17415(get(f3_98569, NM(3781), SITE(160803)))}), TX(2779)}) : (less(get(f3_98569, NM(3781), SITE(160805)), Value((-3.0)), 0) ? listed({glue({TX(14254), f17415(get(f3_98569, NM(3781), SITE(160804))), TX(14255)}), TX(4960)}) : listed({TX(14256), TX(2779)}))));
}
if (equal(get(f3_98569, NM(520), SITE(160809)), TX(2741))) {
return listed({TX(14236), TX(2779)});
}
if ((equal(get(f3_98569, NM(520), SITE(160810)), TX(13958)) && less(get(t_98568, NM(1824), SITE(160811)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t247747 = get(self, NM(3520), SITE(160812)); invoke(t247747, NM(3802), SITE(160813), nullptr, uint32_t(0)); }), NM(1745), SITE(160814))) ? TX(14257) : TX(14258)), TX(2)});
}
if (truthy(({ const Value t247748 = get(get(self, NM(881), SITE(160815)), NM(431), SITE(160816)); truthy(t247748) ? t247748 : Value(less(get(f3_98569, NM(3781), SITE(160817)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(881), SITE(160818)), NM(363), SITE(160819)))) {
return null;
}
if ((((less(get(t_98568, NM(2375), SITE(160820)), Value(0.0), 1) && !low__98577) && !truthy(({ Value t247750; t247750 = ({ const Value t247751 = get(get(self, NM(119), SITE(160821)), NM(1388), SITE(160822)); if (t247751.none()) goto L247749; ({ const Value t247752[] = {get(self, NM(1752), SITE(160823)), d_98570}; invoke(t247751, NM(1513), SITE(160824), t247752, uint32_t(2)); }); }); L247749: t247750; }))) && (equal(get(f3_98569, NM(520), SITE(160825)), TX(205)) || equal(get(f3_98569, NM(520), SITE(160826)), TX(206))))) {
return listed({glue({TX(14259), (less(get(f3_98569, NM(3781), SITE(160828)), Value(15.0), 0) ? TX(4532) : f17414(get(f3_98569, NM(3781), SITE(160827)))), TX(14260)}), TX(2)});
}
}
}
if ((rest5_98576 && !equal(get(f3_98569, NM(520), SITE(160829)), TX(203)))) {
{
if (less(get(t_98568, NM(2375), SITE(160830)), Value(0.0), 2)) {
return (less(get(t_98568, NM(1824), SITE(160831)), Value(2.0), 0) ? listed({TX(14261), TX(2747)}) : listed({TX(14262), TX(2747)}));
}
Value h4_98583 = ({ Value t247754; t247754 = ({ const Value t247755 = get(get(self, NM(119), SITE(160832)), NM(1388), SITE(160833)); if (t247755.none()) goto L247753; ({ const Value t247756[] = {get(self, NM(1752), SITE(160834)), d_98570}; invoke(t247755, NM(1513), SITE(160835), t247756, uint32_t(2)); }); }); L247753: t247754; });
if (truthy(h4_98583)) {
return h4_98583;
}
if (low__98577) {
return ({ const Value t247757 = self; ({ const Value t247758[] = {d_98570}; invoke(t247757, NM(3819), SITE(160836), t247758, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t247760 = ({ const Value t247759 = get(get(self, NM(881), SITE(160837)), NM(363), SITE(160838)); !truthy(t247759) ? t247759 : Value(!truthy(get(get(self, NM(881), SITE(160839)), NM(431), SITE(160840)))); }); !truthy(t247760) ? t247760 : Value((equal(get(f3_98569, NM(520), SITE(160841)), TX(205)) || equal(get(f3_98569, NM(520), SITE(160842)), TX(206)))); }))) {
return null;
}
if (equal(get(f3_98569, NM(520), SITE(160843)), TX(656))) {
return listed({TX(14263), TX(2779)});
}
if (truthy(({ const Value t247766 = ({ const bool t247761 = equal(get(f3_98569, NM(520), SITE(160844)), TX(26)); !t247761 ? Value(t247761) : get(get(self, NM(881), SITE(160845)), NM(431), SITE(160846)); }); !truthy(t247766) ? t247766 : ({ Value t247763; t247763 = ({ const Value t247765 = get(({ const Value t247764 = get(self, NM(3520), SITE(160847)); invoke(t247764, NM(3802), SITE(160848), nullptr, uint32_t(0)); }), NM(2323), SITE(160849)); if (t247765.none()) goto L247762; get(t247765, NM(881), SITE(160850)); }); L247762: t247763; }); }))) {
return (less(get(f3_98569, NM(3781), SITE(160854)), Value(1.5), 1) ? listed({glue({TX(14264), n3_98572, TX(3467), f17415(get(f3_98569, NM(3781), SITE(160851)))}), TX(2779)}) : (less(get(f3_98569, NM(3781), SITE(160853)), Value((-1.5)), 0) ? listed({glue({TX(14254), f17415(get(f3_98569, NM(3781), SITE(160852))), TX(14265), n3_98572}), TX(4960)}) : listed({glue({TX(14266), n3_98572}), TX(2779)})));
}
if (equal(get(f3_98569, NM(520), SITE(160855)), TX(2741))) {
return listed({TX(14237), TX(2779)});
}
if (truthy(({ const bool t247768 = equal(get(f3_98569, NM(520), SITE(160856)), TX(658)); t247768 ? Value(t247768) : ({ const bool t247767 = equal(get(f3_98569, NM(520), SITE(160857)), TX(204)); !t247767 ? Value(t247767) : get(self, NM(3799), SITE(160858)); }); }))) {
return listed({TX(14267), TX(2779)});
}
double flown_98578 = ({ Value t247772 = ({ const Value t247769 = get(self, NM(2097), SITE(160859)); truthy(t247769) ? t247769 : Value(0.0); }); Jmin(num(t247772), ({ Value t247771 = get(t_98568, NM(2375), SITE(160860)); (num(t247771) - num(({ const Value t247770 = get(self, NM(2744), SITE(160861)); !t247770.none() ? t247770 : get(t_98568, NM(2375), SITE(160862)); }))); })); });
if (truthy(({ const bool t247774 = equal(get(f3_98569, NM(520), SITE(160863)), TX(657)); t247774 ? Value(t247774) : ({ const bool t247773 = equal(get(f3_98569, NM(520), SITE(160864)), TX(204)); !t247773 ? Value(t247773) : get(get(self, NM(881), SITE(160865)), NM(431), SITE(160866)); }); }))) {
return ((flown_98578 < 1.0) ? listed({TX(5042), TX(2779)}) : listed({glue({({ const Value t247775 = G.U_21; ({ const Value t247776[] = {TX(4981), Value(flown_98578)}; invoke(t247775, NM(77), SITE(160867), t247776, uint32_t(2)); }); }), TX(13811)}), TX(2779)}));
}
if ((equal(get(f3_98569, NM(520), SITE(160868)), TX(13958)) && less(get(t_98568, NM(1824), SITE(160869)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t247777 = get(self, NM(3520), SITE(160870)); invoke(t247777, NM(3802), SITE(160871), nullptr, uint32_t(0)); }), NM(1745), SITE(160872))) ? TX(14257) : TX(14258)), TX(2)});
}
if (less(get(t_98568, NM(2375), SITE(160873)), Value(0.0), 2)) {
return (less(get(t_98568, NM(1824), SITE(160874)), Value(2.0), 0) ? listed({TX(14261), TX(2747)}) : listed({TX(14262), TX(2747)}));
}
{
Value h4_98584 = ({ Value t247779; t247779 = ({ const Value t247780 = get(get(self, NM(119), SITE(160875)), NM(1388), SITE(160876)); if (t247780.none()) goto L247778; ({ const Value t247781[] = {get(self, NM(1752), SITE(160877)), d_98570}; invoke(t247780, NM(1513), SITE(160878), t247781, uint32_t(2)); }); }); L247778: t247779; });
if (truthy(h4_98584)) {
return h4_98584;
}
Value l_98585 = ({ Value t247783; t247783 = ({ const Value t247784 = get(get(self, NM(119), SITE(160879)), NM(78), SITE(160880)); const Value t247785 = get(t247784, NM(3820), SITE(160881)); if (t247785.none()) goto L247782; ({ const Value t247786[] = {get(self, NM(119), SITE(160882)), get(self, NM(1752), SITE(160883))}; call(t247785, t247784, t247786, uint32_t(2)); }); }); L247782: t247783; });
if (truthy(l_98585)) {
return listed({l_98585, TX(2)});
}
}
if (full_98571) {
return null;
}
bool low9_98579 = less(get(t_98568, NM(2385), SITE(160884)), Value(30.0), 0);
if (truthy(({ const Value t247791 = ({ Value t247788; t247788 = ({ const Value t247790 = get(({ const Value t247789 = get(self, NM(3520), SITE(160885)); invoke(t247789, NM(3802), SITE(160886), nullptr, uint32_t(0)); }), NM(2323), SITE(160887)); if (t247790.none()) goto L247787; get(t247790, NM(881), SITE(160888)); }); L247787: t247788; }); !truthy(t247791) ? t247791 : Value((equal(get(f3_98569, NM(520), SITE(160889)), TX(205)) || equal(get(f3_98569, NM(520), SITE(160890)), TX(206)))); }))) {
return listed({glue({TX(14268), (less(get(f3_98569, NM(3781), SITE(160892)), Value(15.0), 0) ? TX(4532) : f17414(get(f3_98569, NM(3781), SITE(160891)))), TX(14269), (truthy(get(self, NM(1698), SITE(160894))) ? glue({TX(14270), (truthy(get(self, NM(2400), SITE(160893))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98579 ? TX(4960) : TX(2))});
}
if (((equal(get(f3_98569, NM(520), SITE(160895)), TX(205)) || equal(get(f3_98569, NM(520), SITE(160896)), TX(26))) || equal(get(f3_98569, NM(520), SITE(160897)), TX(204)))) {
return (truthy(get(get(self, NM(881), SITE(160903)), NM(431), SITE(160904))) ? (full_98571 ? null : listed({TX(14237), TX(2779)})) : (equal(get(f3_98569, NM(520), SITE(160902)), TX(205)) ? listed({glue({TX(14268), (less(get(f3_98569, NM(3781), SITE(160899)), Value(15.0), 0) ? TX(4532) : f17414(get(f3_98569, NM(3781), SITE(160898)))), TX(14269), (truthy(get(self, NM(1698), SITE(160901))) ? glue({TX(14270), (truthy(get(self, NM(2400), SITE(160900))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98579 ? TX(4960) : TX(2))}) : null));
}
if (equal(get(f3_98569, NM(520), SITE(160905)), TX(206))) {
return listed({glue({TX(14268), (less(get(f3_98569, NM(3781), SITE(160907)), Value(15.0), 0) ? TX(4532) : f17414(get(f3_98569, NM(3781), SITE(160906)))), TX(14269), (truthy(get(self, NM(1698), SITE(160909))) ? glue({TX(14270), (truthy(get(self, NM(2400), SITE(160908))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98579 ? TX(4960) : TX(2))});
}
if (low9_98579) {
return ({ const Value t247792 = self; ({ const Value t247793[] = {d_98570}; invoke(t247792, NM(3819), SITE(160910), t247793, uint32_t(1)); }); });
}
return null;
}
// log 151537
Value w17569(const Call& c) { (void)c;     Value x_99060 = c[0]; Value k_99061 = c[1]; 
return (equal(k_99061, TX(1229)) ? TX(14457) : TX(14458));
}
// ask 151585
Value w17582(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14503), TX(14504), TX(14505)}), listed({TX(2776), TX(14506), TX(14507)})})});
}
// with 151893
Value w17685(const Call& c) { (void)c;      
return made(SHAPE(2441), {TX(14876)});
}
// function 152321
Value w17804(const Call& c) { (void)c;     Value x_99280 = c[0]; 
return Value((equal(get(get(get(x_99280, NM(77), SITE(162603)), NM(1978), SITE(162604)), NM(75), SITE(162605)), TX(2956)) || equal(get(get(get(x_99280, NM(77), SITE(162606)), NM(1978), SITE(162607)), NM(75), SITE(162608)), TX(2397))));
}
// short 153139
Value w17965(const Call& c) { (void)c;     Value n3_99578 = c[0]; 
return ({ const Value t249849 = ({ const Value t249845 = ({ const Value t249843 = ({ const Value t249842 = n3_99578; truthy(t249842) ? t249842 : TX(2); }); ({ const Value t249844[] = {TX(197)}; invoke(t249843, NM(20), SITE(162936), t249844, uint32_t(1)); }); }); ({ const Value t249846[] = {Value(0.0), Value((truthy(({ const Value t249847 = regex(TX(15359), ""); ({ const Value t249848[] = {n3_99578}; invoke(t249847, NM(210), SITE(162937), t249848, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t249845, NM(211), SITE(162938), t249846, uint32_t(2)); }); }); ({ const Value t249850[] = {TX(197)}; invoke(t249849, NM(17), SITE(162939), t249850, uint32_t(1)); }); });
}
// b 153502
Value w18021(const Call& c) { Globals& G = *now_; (void)c;     Value r_99647 = c[0]; 
return listed({add(TX(15384), ({ const Value t249949[] = {r_99647}; call(G.him_4670, undefined, t249949, uint32_t(1)); })), TX(15385)});
}
// text 153514
Value w18054(const Call& c) { (void)c;      
return TX(15406);
}
// function 153776
Value w18117(const Call& c) { (void)c;   const Value c2_99767 = c.fn->held_()[0];  Value x_99769 = c[0]; 
return Value(!equal(x_99769, c2_99767));
}
// stage 154365
Value w18173(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99954 = c[0]; Value v_99955 = c[1]; 
Value e_99956 = get(s2_99954, NM(2030), SITE(163948));
(void)({ const Value t251161[] = {({ const Value t251162 = e_99956; !truthy(t251162) ? t251162 : Value(equal(get(e_99956, NM(1753), SITE(163949)), TX(3309))); }), TX(15463)}; call(G.need2_4786, undefined, t251161, uint32_t(2)); });
if (truthy(({ const bool t251163 = !looseEqual(v_99955, null); !t251163 ? Value(t251163) : get(e_99956, NM(2048), SITE(163950)); }))) {
(void)({ const Value t251164 = G.A2_4790; ({ const Value t251165[] = {s2_99954, v_99955}; invoke(t251164, NM(2049), SITE(163951), t251165, uint32_t(2)); }); });
}
(void)({ const Value t251166 = TX(3018); set(e_99956, NM(1017), t251166, SITE(163952)); t251166; });
(void)({ const Value t251167 = TX(512); set(e_99956, NM(1753), t251167, SITE(163953)); t251167; });
return undefined;
}
// net3 154451
Value w18197(const Call& c) { (void)c;     Value v_100002 = c[0]; 
return (less(v_100002, Value(0.0), 0) ? made(SHAPE(2475), {Value((-num(v_100002))), Value(true)}) : made(SHAPE(2476), {v_100002}));
}
// paid 155578
Value w18263(const Call& c) { (void)c;     Value q2_100138 = c[0]; Value s2_100139 = c[1]; 
Value l_100140 = ({ const Value t251537 = ({ const Value t251535 = ({ const Value t251534 = get(q2_100138, NM(2014), SITE(164317)); truthy(t251534) ? t251534 : Value(array()); }); ({ const Value t251536[] = {global(NM(501), SITE(164318))}; invoke(t251535, NM(52), SITE(164319), t251536, uint32_t(1)); }); }); ({ const Value t251538[] = {Value(function(w18264, "", 1, {q2_100138, s2_100139}, 2))}; invoke(t251537, NM(16), SITE(164320), t251538, uint32_t(1)); }); });
return (less(lengthOf(l_100140, SITE(164323)), Value(1.0), 1) ? glue({element(l_100140, 0.0), TX(15705), ({ const Value t251541 = ({ const Value t251539 = l_100140; ({ const Value t251540[] = {Value(1.0)}; invoke(t251539, NM(211), SITE(164321), t251540, uint32_t(1)); }); }); ({ const Value t251542[] = {TX(2673)}; invoke(t251541, NM(17), SITE(164322), t251542, uint32_t(1)); }); }), TX(15706)}) : TX(2));
}
// road 155658
Value w18296(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100221 = c[0]; Value id_100222 = c[1]; 
Value cars6_100223 = ({ const Value t252027 = get(s2_100221, NM(1389), SITE(164863)); ({ const Value t252028[] = {Value(function(w18297, "", 1, {}, 2))}; invoke(t252027, NM(52), SITE(164864), t252028, uint32_t(1)); }); }); Value c2_100224 = ({ const Value t252036 = ({ const Value t252035 = ({ const Value t252029 = cars6_100223; ({ const Value t252030[] = {Value(function(w18298, "", 1, {id_100222}, 2))}; invoke(t252029, NM(355), SITE(164865), t252030, uint32_t(1)); }); }); truthy(t252035) ? t252035 : element(({ const Value t252033 = ({ const Value t252031 = cars6_100223; ({ const Value t252032[] = {Value(function(w18299, "", 1, {s2_100221}, 2))}; invoke(t252031, NM(52), SITE(164866), t252032, uint32_t(1)); }); }); ({ const Value t252034[] = {Value(function(w18300, "", 2, {}, 2))}; invoke(t252033, NM(67), SITE(164867), t252034, uint32_t(1)); }); }), 0.0); }); truthy(t252036) ? t252036 : element(cars6_100223, 0.0); }); Value g_100225 = Value(array()); Value no_100226 = (truthy(get(s2_100221, NM(1952), SITE(164868))) ? TX(2) : TX(2918)); Value stand8_100227 = (!truthy(c2_100224) ? TX(15881) : (({ Value t252039 = get(c2_100224, NM(922), SITE(164870)); less(t252039, ({ const Value t252038[] = {s2_100221}; call(G.stamp2_4713, undefined, t252038, uint32_t(1)); }), 1); }) ? TX(2859) : (truthy(get(c2_100224, NM(1909), SITE(164869))) ? TX(3288) : (truthy(({ const Value t252037[] = {s2_100221, c2_100224}; call(G.ready6_4711, undefined, t252037, uint32_t(2)); })) ? TX(2) : TX(2938)))));
for (Walk t252040(get(s2_100221, NM(412), SITE(164871))); t252040.next();) { Value j_100236 = t252040.now();
{
Value bulky_100237 = ({ const Value t252046 = ({ const Value t252043 = ({ const bool t252041 = equal(get(j_100236, NM(135), SITE(164872)), TX(2490)); !t252041 ? Value(t252041) : c2_100224; }); !truthy(t252043) ? t252043 : Value(equal(get(({ Value t252042 = G.CARS4_4610; element(t252042, get(c2_100224, NM(110), SITE(164873))); }), NM(56), SITE(164874)), TX(1226))); }); !truthy(t252046) ? t252046 : ({ const Value t252044 = G.LOADS2_4754; ({ const Value t252045[] = {get(j_100236, NM(85), SITE(164875))}; invoke(t252044, NM(277), SITE(164876), t252045, uint32_t(1)); }); }); });
(void)({ const Value t252047 = g_100225; ({ const Value t252048[] = {made(SHAPE(701), {TX(2), listed({made(SHAPE(2511), {({ const Value t252049[] = {j_100236}; call(G.jobName_4760, undefined, t252049, uint32_t(1)); }), (equal(get(j_100236, NM(135), SITE(164878)), TX(2518)) ? Value(0.0) : ({ Value t252051; t252051 = ({ const Value t252052 = c2_100224; if (t252052.none()) goto L252050; get(t252052, NM(49), SITE(164877)); }); L252050: t252051; })), get(j_100236, NM(49), SITE(164879)), get(j_100236, NM(861), SITE(164880)), Value(1.0), Value(false), glue({({ const Value t252053[] = {get(j_100236, NM(2055), SITE(164881))}; call(G.kms_4854, undefined, t252053, uint32_t(1)); }), TX(15882), ({ const Value t252054[] = {get(j_100236, NM(1498), SITE(164882))}; call(G.kms_4854, undefined, t252054, uint32_t(1)); }), TX(15883), (equal(get(j_100236, NM(135), SITE(164885)), TX(2518)) ? glue({TX(15884), ({ const Value t252055[] = {get(get(j_100236, NM(928), SITE(164883)), NM(2023), SITE(164884))}; call(G.money_4599, undefined, t252055, uint32_t(1)); }), TX(15885)}) : TX(15886))}), ({ const Value t252057 = no_100226; truthy(t252057) ? t252057 : (equal(get(j_100236, NM(135), SITE(164886)), TX(2518)) ? TX(2) : ({ const Value t252056 = stand8_100227; truthy(t252056) ? t252056 : (truthy(bulky_100237) ? TX(15887) : TX(2)); })); })})})})}; invoke(t252047, NM(2), SITE(164887), t252048, uint32_t(1)); }); });
}
}
Value doit_100228 = ({ const Value t252060 = ({ const Value t252058 = g_100225; ({ const Value t252059[] = {Value(function(w18301, "", 1, {}, 2))}; invoke(t252058, NM(16), SITE(164888), t252059, uint32_t(1)); }); }); ({ const Value t252061[] = {Value(function(w18302, "", 1, {}, 2))}; invoke(t252060, NM(355), SITE(164889), t252061, uint32_t(1)); }); });
if (truthy(doit_100228)) {
(void)({ const bool t252062 = true; set(doit_100228, NM(1956), Value(t252062), SITE(164890)); t252062; });
}
Value look7_100229 = (truthy(c2_100224) ? ({ const Value t252063 = get(c2_100224, NM(1906), SITE(164891)); ({ const Value t252064[] = {Value(function(w18303, "", 1, {}, 2))}; invoke(t252063, NM(52), SITE(164892), t252064, uint32_t(1)); }); }) : Value(array())); Value how_100230 = ({ const Value t252069 = ({ Arr* t252065 = array(1); spread(t252065, ({ const Value t252066[] = {({ const Value t252067 = look7_100229; ({ const Value t252068[] = {Value(function(w18304, "", 1, {}, 2))}; invoke(t252067, NM(472), SITE(164893), t252068, uint32_t(1)); }); })}; construct(global(NM(454), SITE(164894)), t252066, uint32_t(1)); })); Value{t252065}; }); ({ const Value t252070[] = {Value(function(w18305, "", 1, {}, 2))}; invoke(t252069, NM(16), SITE(164895), t252070, uint32_t(1)); }); });
if (truthy(lengthOf(look7_100229, SITE(164896)))) {
(void)({ const Value t252071 = g_100225; ({ const Value t252072[] = {made(SHAPE(704), {TX(15888), ({ Value t252079 = ({ const Value t252075 = ({ const Value t252073 = look7_100229; ({ const Value t252074[] = {Value(function(w18307, "", 1, {s2_100221, c2_100224}, 2))}; invoke(t252073, NM(16), SITE(164897), t252074, uint32_t(1)); }); }); ({ const Value t252076[] = {TX(197)}; invoke(t252075, NM(17), SITE(164898), t252076, uint32_t(1)); }); }); add(t252079, (truthy(lengthOf(how_100230, SITE(164900))) ? glue({TX(15889), ({ const Value t252077 = how_100230; ({ const Value t252078[] = {TX(2673)}; invoke(t252077, NM(17), SITE(164899), t252078, uint32_t(1)); }); }), TX(2794)}) : TX(2))); }), Value(array())})}; invoke(t252071, NM(2), SITE(164901), t252072, uint32_t(1)); }); });
}
if (truthy(({ const Value t252080 = c2_100224; !truthy(t252080) ? t252080 : Value(less(get(c2_100224, NM(1498), SITE(164902)), Value(800.0), 0)); }))) {
(void)({ const Value t252081 = g_100225; ({ const Value t252082[] = {made(SHAPE(704), {TX(15890), glue({({ const Value t252083[] = {Value((800.0 - num(get(c2_100224, NM(1498), SITE(164903)))))}; call(G.kms_4854, undefined, t252083, uint32_t(1)); }), TX(15891), ({ const Value t252084[] = {get(c2_100224, NM(110), SITE(164904)), TX(15892), TX(15893)}; call(G.by2_4627, undefined, t252084, uint32_t(3)); }), TX(15894)}), Value(array())})}; invoke(t252081, NM(2), SITE(164905), t252082, uint32_t(1)); }); });
}
(void)({ const Value t252085 = g_100225; ({ const Value t252086[] = {made(SHAPE(701), {TX(2), ({ Arr* t252087 = array(2); t252087->push(made(SHAPE(2512), {(truthy(doit_100228) ? TX(15895) : TX(15896)), ({ Value t252089; t252089 = ({ const Value t252090 = c2_100224; if (t252090.none()) goto L252088; get(t252090, NM(49), SITE(164906)); }); L252088: t252089; }), Value(!truthy(doit_100228)), Value(1.0), (truthy(({ const Value t252094 = c2_100224; !truthy(t252094) ? t252094 : Value(!truthy(stand8_100227)); })) ? glue({TX(15897), Value(G.STAND3_4750), TX(15898), ({ const Value t252091[] = {Value(250.0)}; call(G.kms_4854, undefined, t252091, uint32_t(1)); }), TX(15899), ({ const Value t252092[] = {({ const Value t252093[] = {s2_100221, c2_100224, Value(250.0), G.here_4771}; call(G.fuelBill_4753, undefined, t252093, uint32_t(4)); })}; call(G.money_4599, undefined, t252092, uint32_t(1)); }), TX(15900)}) : TX(2)), ({ const Value t252095 = no_100226; truthy(t252095) ? t252095 : stand8_100227; })})); spread(t252087, ({ const Value t252098 = ({ const Value t252096 = cars6_100223; ({ const Value t252097[] = {Value(function(w18308, "", 1, {c2_100224}, 2))}; invoke(t252096, NM(52), SITE(164907), t252097, uint32_t(1)); }); }); ({ const Value t252099[] = {Value(function(w18309, "", 1, {}, 2))}; invoke(t252098, NM(16), SITE(164908), t252099, uint32_t(1)); }); })); Value{t252087}; })})}; invoke(t252085, NM(2), SITE(164909), t252086, uint32_t(1)); }); });
return made(SHAPE(2513), {TX(2780), ({ Value t252101; t252101 = ({ const Value t252102 = c2_100224; if (t252102.none()) goto L252100; get(t252102, NM(110), SITE(164910)); }); L252100: t252101; }), (truthy(c2_100224) ? ({ const Value t252103[] = {c2_100224}; call(G.coatOf_4689, undefined, t252103, uint32_t(1)); }) : Value(0.0)), (truthy(c2_100224) ? made(SHAPE(61), {({ const Value t252104 = get(c2_100224, NM(1967), SITE(164911)); truthy(t252104) ? t252104 : Value(0.0); })}) : null), TX(2893), (truthy(c2_100224) ? ({ const Value t252105[] = {get(c2_100224, NM(110), SITE(164912))}; call(G.ours2_4619, undefined, t252105, uint32_t(1)); }) : TX(2)), (truthy(c2_100224) ? glue({TX(15901), Value(G.STAND3_4750), TX(2794)}) : TX(15902)), ({ Arr* t252106 = array(2); t252106->push(listed({TX(15903), glue({TX(15323), ({ const Value t252108 = ({ const Value t252107[] = {s2_100221, G.here_4771}; call(G.fuelPrice_4747, undefined, t252107, uint32_t(2)); }); ({ const Value t252109[] = {Value(2.0)}; invoke(t252108, NM(174), SITE(164913), t252109, uint32_t(1)); }); }), TX(15904)})})); spread(t252106, (truthy(c2_100224) ? listed({listed({TX(15905), ({ const Value t252110[] = {({ const Value t252111 = get(c2_100224, NM(1927), SITE(164914)); truthy(t252111) ? t252111 : Value(0.0); })}; call(G.kms_4854, undefined, t252110, uint32_t(1)); })}), listed({TX(2685), add(Value(Jround(num(get(get(c2_100224, NM(1693), SITE(164915)), NM(12), SITE(164916))))), TX(4808))}), listed({TX(15906), (truthy(get(c2_100224, NM(1054), SITE(164918))) ? glue({get(c2_100224, NM(1054), SITE(164917)), TX(15907)}) : TX(15908))})}) : Value(array()))); Value{t252106}; }), g_100225, (truthy(c2_100224) ? ({ const Value t252112 = G.ROADDO_4740; ({ const Value t252113[] = {Value(function(w18310, "", 1, {look7_100229}, 2))}; invoke(t252112, NM(16), SITE(164919), t252113, uint32_t(1)); }); }) : Value(array())), listed({TX(2885)})});
}
// function 155685
Value w18329(const Call& c) { (void)c;   const Value s2_100276 = c.fn->held_()[0];  Value k2_100289 = c[0]; 
return element(get(s2_100276, NM(35), SITE(165270)), k2_100289);
}
// bank 155772
Value w18393(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100394 = c[0]; 
Value bad_100395 = ({ const Value t252825[] = {s2_100394}; call(G.hopeless_4797, undefined, t252825, uint32_t(1)); });
return made(SHAPE(2545), {TX(3016), TX(3646), glue({(truthy(get(s2_100394, NM(1954), SITE(165652))) ? glue({TX(16104), ({ const Value t252826[] = {get(get(s2_100394, NM(1954), SITE(165648)), NM(12), SITE(165649))}; call(G.money_4599, undefined, t252826, uint32_t(1)); }), TX(16105), ({ const Value t252827[] = {({ const Value t252828[] = {get(s2_100394, NM(1954), SITE(165650))}; call(G.weekly_4801, undefined, t252828, uint32_t(1)); })}; call(G.money_4599, undefined, t252827, uint32_t(1)); }), TX(16106)}) : (less(get(s2_100394, NM(883), SITE(165651)), Value(0.0), 0) ? TX(16107) : TX(16108)))}), G.SCREENS_4859, ({ Arr* t252829 = array(3); spread(t252829, ({ const Value t252830[] = {s2_100394}; call(G.base9_4860, undefined, t252830, uint32_t(1)); })); t252829->push(listed({TX(16109), ({ const Value t252831[] = {({ const Value t252832[] = {({ const Value t252833 = get(s2_100394, NM(1389), SITE(165653)); ({ const Value t252834[] = {Value(function(w18394, "", 1, {s2_100394}, 2))}; invoke(t252833, NM(16), SITE(165654), t252834, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t252832, uint32_t(1)); })}; call(G.money_4599, undefined, t252831, uint32_t(1)); })})); spread(t252829, ({ const Value t252839 = ({ const Value t252837 = ({ const Value t252835 = global(NM(50), SITE(165655)); ({ const Value t252836[] = {get(s2_100394, NM(1943), SITE(165656))}; invoke(t252835, NM(51), SITE(165657), t252836, uint32_t(1)); }); }); ({ const Value t252838[] = {Value(function(w18395, "", 1, {}, 2))}; invoke(t252837, NM(52), SITE(165658), t252838, uint32_t(1)); }); }); ({ const Value t252840[] = {Value(function(w18396, "", 1, {}, 2))}; invoke(t252839, NM(16), SITE(165659), t252840, uint32_t(1)); }); })); Value{t252829}; }), listed({made(SHAPE(704), {TX(16110), (less(get(s2_100394, NM(883), SITE(165660)), Value(0.0), 0) ? TX(16111) : TX(2)), ({ Arr* t252841 = array(4); spread(t252841, (less(get(s2_100394, NM(883), SITE(165665)), Value(0.0), 0) ? listed({({ const Value t252842[] = {TX(16112), listed({TX(16113)}), made(SHAPE(2546), {Value(((-num(get(s2_100394, NM(883), SITE(165661)))) + 500.0)), glue({TX(16114), ({ const Value t252843[] = {({ Value t252848 = ({ const Value t252847 = ({ Value t252845; t252845 = ({ const Value t252846 = get(s2_100394, NM(1954), SITE(165662)); if (t252846.none()) goto L252844; get(t252846, NM(12), SITE(165663)); }); L252844: t252845; }); truthy(t252847) ? t252847 : Value(0.0); }); add(t252848, Value((((-num(get(s2_100394, NM(883), SITE(165664)))) + 500.0) * 1.12))); })}; call(G.money_4599, undefined, t252843, uint32_t(1)); }), TX(2794)}), Value(true)})}; call(G.ch_4856, undefined, t252842, uint32_t(3)); })}) : Value(array()))); spread(t252841, (truthy(({ const Value t252855 = get(s2_100394, NM(1954), SITE(165671)); !truthy(t252855) ? t252855 : Value(less(get(s2_100394, NM(883), SITE(165672)), Value(0.0), 1)); })) ? ({ const Value t252853 = ({ const Value t252851 = ({ Arr* t252849 = array(1); spread(t252849, ({ const Value t252850[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_100394, NM(1954), SITE(165666)), NM(12), SITE(165667)))))})}; construct(global(NM(454), SITE(165668)), t252850, uint32_t(1)); })); Value{t252849}; }); ({ const Value t252852[] = {Value(function(w18397, "", 1, {s2_100394}, 2))}; invoke(t252851, NM(52), SITE(165669), t252852, uint32_t(1)); }); }); ({ const Value t252854[] = {Value(function(w18398, "", 1, {s2_100394}, 2))}; invoke(t252853, NM(16), SITE(165670), t252854, uint32_t(1)); }); }) : Value(array()))); spread(t252841, (truthy(({ const Value t252859 = get(s2_100394, NM(1954), SITE(165674)); truthy(t252859) ? t252859 : Value(less(get(s2_100394, NM(883), SITE(165675)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t252857 = ({ const Value t252856[] = {s2_100394}; call(G.loanSizes_4802, undefined, t252856, uint32_t(1)); }); ({ const Value t252858[] = {Value(function(w18399, "", 1, {s2_100394}, 2))}; invoke(t252857, NM(16), SITE(165673), t252858, uint32_t(1)); }); }))); spread(t252841, (truthy(bad_100395) ? listed({({ const Value t252860[] = {TX(16115), listed({TX(2952)}), made(SHAPE(706), {TX(16116)})}; call(G.ch_4856, undefined, t252860, uint32_t(3)); })}) : Value(array()))); Value{t252841}; })}), made(SHAPE(704), {TX(16117), glue({(({ Value t252862 = get(s2_100394, NM(2025), SITE(165680)); less(t252862, ({ const Value t252861[] = {s2_100394}; call(G.stamp2_4713, undefined, t252861, uint32_t(1)); }), 1); }) ? TX(16118) : (truthy(get(s2_100394, NM(2023), SITE(165679))) ? glue({get(s2_100394, NM(2024), SITE(165676)), TX(16119), (less(get(s2_100394, NM(2024), SITE(165677)), Value(1.0), 1) ? TX(494) : TX(2)), TX(16120), Value(Jround(((Jpow(1.45, num(get(s2_100394, NM(2023), SITE(165678)))) - 1.0) * 100.0))), TX(16121)}) : TX(16122)))}), Value(array())}), made(SHAPE(729), {Value(1.0), TX(16123), ({ Value t252863 = G.LEVELNAME_4654; element(t252863, get(s2_100394, NM(422), SITE(165681))); }), TX(16124), ({ const Value t252864 = G.LEVELNAME_4654; ({ const Value t252865[] = {Value(function(w18400, "", 2, {s2_100394}, 2))}; invoke(t252864, NM(16), SITE(165682), t252865, uint32_t(1)); }); })})})});
}
// startWord 155824
Value w18422(const Call& c) { (void)c;     Value rt_100437 = c[0]; Value pro2_100438 = c[1]; 
Value s2_100439 = ({ const Value t252924 = Value(std::fabs(num(rt_100437))); ({ const Value t252925[] = {Value(2.0)}; invoke(t252924, NM(174), SITE(165730), t252925, uint32_t(1)); }); }); Value when_100440 = (truthy(pro2_100438) ? TX(16136) : TX(16137));
return (less(rt_100437, Value((-0.25)), 0) ? glue({s2_100439, TX(16138), when_100440, TX(2794)}) : (less(rt_100437, Value((-0.05)), 0) ? glue({s2_100439, TX(16139)}) : (less(rt_100437, Value(0.0), 0) ? TX(16140) : (less(rt_100437, Value(0.06), 0) ? TX(16141) : (less(rt_100437, Value(0.2), 0) ? TX(2) : (less(rt_100437, Value(0.4), 0) ? glue({TX(16142), when_100440, TX(16143)}) : (less(rt_100437, Value(1.2), 0) ? glue({TX(16144), s2_100439, TX(16145), when_100440, TX(2794)}) : glue({s2_100439, TX(16146), when_100440, TX(2794)}))))))));
}
// drive 155895
Value w18437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_100472 = c[0]; const Value t253030 = c[1]; needObject(t253030); Value done2_100473 = get(t253030, NM(858), SITE(165853)); Value home2_100474 = get(t253030, NM(447), SITE(165854)); Value t253031 = get(t253030, NM(1612), SITE(165855)); if (t253031.undef()) t253031 = Value(object()); Value more7_100475 = t253031; 
const Value t253032 = get(self, NM(3520), SITE(165856)); needObject(t253032); Value S37_100476 = get(t253032, NM(598), SITE(165857)); Value go4_100477 = get(t253032, NM(916), SITE(165858));
(void)({ const Value t253033 = self; ({ const Value t253034[] = {made(SHAPE(2551), {Value(true), car3_100472, done2_100473, home2_100474, more7_100475, construct(global(NM(454), SITE(165859)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t253033, NM(371), SITE(165860), t253034, uint32_t(1)); }); });
(void)({ const Value t253036 = ({ Obj* t253035 = object(3); copyInto(t253035, get(S37_100476, NM(2323), SITE(165861))); t253035->put(NM(2324), Value(2.0)); t253035->put(NM(441), Value(1.0)); Value{t253035}; }); set(S37_100476, NM(2323), t253036, SITE(165862)); t253036; });
(void)({ const Value t253037 = TX(2); set(S37_100476, NM(1017), t253037, SITE(165863)); t253037; });
Value t_100478 = ({ const Value t253038 = get(self, NM(3520), SITE(165864)); invoke(t253038, NM(3513), SITE(165865), nullptr, uint32_t(0)); });
Value y_100479 = ({ const Value t253039 = get(more7_100475, NM(321), SITE(165866)); truthy(t253039) ? t253039 : Value(object()); });
(void)({ const Value t253040 = t_100478; ({ const Value t253041[] = {({ Obj* t253042 = object(3); copyInto(t253042, y_100479); t253042->put(NM(4), (truthy(get(y_100479, NM(4), SITE(165869))) ? ({ const Value t253043 = G.WEATHERS_1440; ({ const Value t253044[] = {get(y_100479, NM(4), SITE(165867))}; invoke(t253043, NM(357), SITE(165868), t253044, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t253042->put(NM(78), ({ const Value t253045 = self; ({ const Value t253046[] = {get(more7_100475, NM(78), SITE(165870))}; invoke(t253045, NM(504), SITE(165871), t253046, uint32_t(1)); }); })); Value{t253042}; })}; invoke(t253040, NM(2817), SITE(165872), t253041, uint32_t(1)); }); });
(void)({ const Value t253047[] = {TX(2780)}; call(go4_100477, undefined, t253047, uint32_t(1)); });
(void)({ const Value t253048 = global(NM(50), SITE(165873)); ({ const Value t253049[] = {get(S37_100476, NM(1781), SITE(165874)), made(SHAPE(2552), {get(t_100478, NM(2569), SITE(165875)), Value(true)})}; invoke(t253048, NM(427), SITE(165876), t253049, uint32_t(2)); }); });
(void)({ const Value t253051 = (truthy(get(more7_100475, NM(1498), SITE(165879))) ? ({ Value t253050 = get(t_100478, NM(2569), SITE(165877)); add(t253050, Value((num(get(more7_100475, NM(1498), SITE(165878))) * 1000.0))); }) : Value(0.0)); set(t_100478, NM(1460), t253051, SITE(165880)); t253051; });
return undefined;
}
// function 156767
Value w18517(const Call& c) { (void)c;     Value c2_100665 = c[0]; 
return ({ const Value t253596 = c2_100665; ({ const Value t253597[] = {TX(3773), Value(function(w18518, "", 1, {c2_100665}, 2))}; invoke(t253596, NM(2207), SITE(166583), t253597, uint32_t(2)); }); });
}
// function 157209
Value w18566(const Call& c) { (void)c;     Value c2_100839 = c[0]; 
return ({ const Value t254062 = get(c2_100839, NM(1490), SITE(167037)); ({ const Value t254063[] = {get(c2_100839, NM(7), SITE(167038))}; invoke(t254062, NM(1993), SITE(167039), t254063, uint32_t(1)); }); });
}
// still 157422
Value w18637(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_6852;
}
// dim 158710
Value w18858(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps3_101388 = c.fn->held_()[0]; const Value d_101389 = c.fn->held_()[1]; const Value dusk4_101390 = c.fn->held_()[2];  Value c2_101392 = c[0]; Value t255432 = c[1]; if (t255432.undef()) t255432 = Value(1.0); Value a2_101393 = t255432; 
return ({ const Value t255433[] = {({ const Value t255435 = (equal(Value(kindOf(c2_101392)), TX(100)) ? ({ const Value t255434[] = {c2_101392}; call(G.hex12_5020, undefined, t255434, uint32_t(1)); }) : c2_101392); ({ const Value t255436[] = {Value(function(w18859, "", 2, {lamps3_101388, d_101389, dusk4_101390}, 2))}; invoke(t255435, NM(16), SITE(168054), t255436, uint32_t(1)); }); }), a2_101393}; call(G.css11_5019, undefined, t255433, uint32_t(2)); });
}
// function 160103
Value w19010(const Call& c) { (void)c;   const Value P14_101785 = c.fn->held_()[0];  Value p_101791 = c[0]; 
return ({ const Value t256617 = p_101791; ({ const Value t256618[] = {get(P14_101785, NM(257), SITE(168952)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t256617, NM(314), SITE(168953), t256618, uint32_t(5)); }); });
}
// wrecked 161054
Value w19154(const Call& c) { Globals& G = *now_; (void)c;     Value d_102172 = c[0]; Value G16_102173 = c[1]; 
return (equal(get(d_102172, NM(135), SITE(169517)), TX(4373)) ? made(SHAPE(966), {Value(1.0)}) : ({ const Value t257613[] = {d_102172}; call(G.lying4_5106, undefined, t257613, uint32_t(1)); }));
}
// about 162148
Value w19193(const Call& c) { Globals& G = *now_; (void)c;     Value who4_102283 = c[0]; Value when_102284 = c[1]; 
return ({ const Value t257749 = ({ const Value t257747 = G.LINES7_5161; ({ const Value t257748[] = {Value(function(w19194, "", 1, {who4_102283, when_102284}, 2))}; invoke(t257747, NM(52), SITE(169619), t257748, uint32_t(1)); }); }); ({ const Value t257750[] = {Value(function(w19195, "", 1, {}, 2))}; invoke(t257749, NM(16), SITE(169620), t257750, uint32_t(1)); }); });
}
// function 162287
Value w19232(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102375 = c[0]; 
const Value t257955 = c2_102375; needObject(t257955); Value P14_102376 = get(t257955, NM(630), SITE(169778)); Value G16_102377 = get(t257955, NM(425), SITE(169779)); Value r_102378 = get(get(G16_102377, NM(359), SITE(169780)), NM(126), SITE(169781)); Value a2_102379 = add(get(P14_102376, NM(447), SITE(169782)), Value(0.5)); double v_102380 = 1.5; Value w_102381 = ({ const Value t257956[] = {TX(2877), get(P14_102376, NM(447), SITE(169783))}; construct(G.Way2_4924, t257956, uint32_t(2)); }); double stop2_102382 = ((num(get(P14_102376, NM(300), SITE(169784))) - num(r_102378)) - 0.05);

double hit2_102384 = 0.0;
while (((hit2_102384 < 6.0) && less(f19233(Value(hit2_102384), a2_102379, v_102380), Value(stop2_102382), 0))) {
(void)(hit2_102384 = (hit2_102384 + 0.01));
}
(void)({ const Value t257967 = ({ const Value t257965 = ({ const Value t257963 = ({ const Value t257961 = ({ const Value t257959 = ({ const Value t257957 = w_102381; ({ const Value t257958[] = {Value(1.0)}; invoke(t257957, NM(641), SITE(169785), t257958, uint32_t(1)); }); }); ({ const Value t257960[] = {TX(926), Value(0.9)}; invoke(t257959, NM(920), SITE(169786), t257960, uint32_t(2)); }); }); ({ const Value t257962[] = {Value(Jmin((stop2_102382 - 0.5), (num(get(P14_102376, NM(300), SITE(169787))) - 0.9))), Value(1.9), made(SHAPE(191), {Value(1.0)})}; invoke(t257961, NM(916), SITE(169788), t257962, uint32_t(3)); }); }); ({ const Value t257964[] = {TX(180), Value(1.0)}; invoke(t257963, NM(920), SITE(169789), t257964, uint32_t(2)); }); }); ({ const Value t257966[] = {get(P14_102376, NM(447), SITE(169790)), Value(1.0)}; invoke(t257965, NM(916), SITE(169791), t257966, uint32_t(2)); }); }); invoke(t257967, NM(75), SITE(169792), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102381, NM(122), SITE(169793)), listed({listed({Value(0.5), TX(2877), TX(16674)})}), listed({listed({Value(0.0), TX(4370), Value(0.0), Value(0.4), Value(hit2_102384)}), listed({Value(hit2_102384), TX(4410), Value(0.0), Value(1.0)})}), Value(function(w19234, "at", 1, {Value(stop2_102382), P14_102376, w_102381, r_102378, G16_102377, a2_102379, c2_102375, Value(v_102380)}, 0))});
}
// function 162541
Value w19313(const Call& c) { (void)c;      
return Value(1.0);
}
// function 162549
Value w19321(const Call& c) { (void)c;     Value c2_102609 = c[0]; 
return get(c2_102609, NM(1269), SITE(170251));
}
// hear 163479
Value w19426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102903 = c[0]; 
(void)({ const Value t259641 = dt_102903; set(self, NM(3970), t259641, SITE(171320)); t259641; });
Value h4_102904 = get(self, NM(2187), SITE(171321)); Value cues_102905 = Value(function(w19427, "cues", 4, {dt_102903, h4_102904, self}, 2)); Value r_102906 = get(self, NM(336), SITE(171322)); Value s2_102907 = get(self, NM(2107), SITE(171323));
if (truthy(r_102906)) {
(void)({ const Value t259642[] = {r_102906, Value(function(w19430, "", 0, {r_102906, self}, 2)), get(r_102906, NM(100), SITE(171324)), get(r_102906, NM(504), SITE(171325))}; call(cues_102905, undefined, t259642, uint32_t(4)); });
} else {
if (truthy(s2_102907)) {
(void)({ const Value t259643[] = {s2_102907, Value(function(w19431, "", 0, {s2_102907, self}, 2)), Value(0.0), get(s2_102907, NM(58), SITE(171326))}; call(cues_102905, undefined, t259643, uint32_t(4)); });
}
}
if (truthy(({ const bool t259644 = equal(get(self, NM(419), SITE(171327)), TX(2877)); !t259644 ? Value(t259644) : get(self, NM(179), SITE(171328)); }))) {
(void)({ Value t259646; t259646 = ({ const Value t259647 = h4_102904; const Value t259648 = get(t259647, NM(499), SITE(171329)); if (t259648.none()) goto L259645; ({ const Value t259649[] = {TX(4184), ({ const bool t259651 = !!truthy(get(self, NM(2364), SITE(171330))); !t259651 ? Value(t259651) : ({ const Value t259650[] = {get(self, NM(122), SITE(171331)), get(self, NM(179), SITE(171332))}; call(G.pumping_4896, undefined, t259650, uint32_t(2)); }); }), ({ const Value t259652 = self; ({ const Value t259653[] = {(truthy(({ Value t259659; t259659 = get(({ const Value t259660 = get(self, NM(445), SITE(171341)); if (t259660.none()) goto L259658; get(t259660, NM(53), SITE(171342)); }), NM(3971), SITE(171343)); L259658: t259659; })) ? ({ const Value t259654[] = {Value(({ Value t259657 = ({ const Value t259655 = get(self, NM(2201), SITE(171333)); ({ const Value t259656[] = {add(get(get(get(get(self, NM(445), SITE(171334)), NM(53), SITE(171335)), NM(3971), SITE(171336)), NM(7), SITE(171337)), Value(0.3))}; invoke(t259655, NM(83), SITE(171338), t259656, uint32_t(1)); }); }); (num(t259657) / num(get(get(self, NM(2201), SITE(171339)), NM(4), SITE(171340)))); }))}; call(G.clamp42_5206, undefined, t259654, uint32_t(1)); }) : Value(0.8))}; invoke(t259652, NM(2005), SITE(171344), t259653, uint32_t(1)); }); })}; call(t259648, t259647, t259649, uint32_t(3)); }); }); L259645: t259646; });
} else {
(void)({ Value t259662; t259662 = ({ const Value t259663 = h4_102904; const Value t259664 = get(t259663, NM(499), SITE(171345)); if (t259664.none()) goto L259661; ({ const Value t259665[] = {TX(4184), null}; call(t259664, t259663, t259665, uint32_t(2)); }); }); L259661: t259662; });
}
(void)({ Value t259667; t259667 = ({ const Value t259668 = h4_102904; const Value t259669 = get(t259668, NM(2407), SITE(171346)); if (t259669.none()) goto L259666; ({ const Value t259670[] = {({ const Value t259671 = listed({r_102906, s2_102907}); ({ const Value t259672[] = {global(NM(501), SITE(171347))}; invoke(t259671, NM(52), SITE(171348), t259672, uint32_t(1)); }); })}; call(t259669, t259668, t259670, uint32_t(1)); }); }); L259666: t259667; });
(void)({ const double t259673 = 0.0; set(self, NM(3970), Value(t259673), SITE(171349)); t259673; });
return undefined;
}
// function 163537
Value w19443(const Call& c) { Globals& G = *now_; (void)c;   const Value l_102926 = c.fn->held_()[0]; const Value V3_102925 = c.fn->held_()[1];  Value m3_102931 = c[0]; Value n3_102932 = c[1]; 
return ({ const Value t259787 = l_102926; ({ const Value t259788[] = {made(SHAPE(2573), {add(TX(2114), n3_102932), ({ const Value t259789 = V3_102925; ({ const Value t259790[] = {Value((num(m3_102931) - 0.6))}; invoke(t259789, NM(83), SITE(171468), t259790, uint32_t(1)); }); }), Value(({ Value t259792 = get(V3_102925, NM(88), SITE(171469)); (num(t259792) - ({ double t259791 = (G.HIGH5_4890 - 0.25); (t259791 * num(get(V3_102925, NM(135), SITE(171470)))); })); })), Value((1.2 * num(get(V3_102925, NM(135), SITE(171471))))), Value((0.25 * num(get(V3_102925, NM(135), SITE(171472)))))})}; invoke(t259787, NM(2), SITE(171473), t259788, uint32_t(1)); }); });
}
// function 163729
Value w19477(const Call& c) { (void)c;   const Value G16_103003 = c.fn->held_()[0]; const double up6_103011 = num(c.fn->held_()[1]);  Value p2_103058 = c[0]; 
return ({ const Value t260312 = p2_103058; ({ const Value t260313[] = {get(G16_103003, NM(1910), SITE(171966)), Value(0.0), Value(function(w19478, "", 1, {Value(up6_103011), G16_103003}, 2))}; invoke(t260312, NM(431), SITE(171967), t260313, uint32_t(3)); }); });
}
// into 163987
Value w19530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_103204 = c[0]; 
(void)({ const Value t260683 = room8_103204; set(get(get(self, NM(360), SITE(172356)), NM(2621), SITE(172357)), NM(419), t260683, SITE(172358)); t260683; });
(void)({ const Value t260684 = get(self, NM(360), SITE(172359)); invoke(t260684, NM(31), SITE(172360), nullptr, uint32_t(0)); });
(void)({ Value t260686; t260686 = ({ const Value t260690 = ({ const Value t260687 = get(get(self, NM(82), SITE(172361)), NM(3989), SITE(172362)); if (t260687.none()) goto L260685; const Value t260688 = get(t260687, NM(2369), SITE(172363)); if (t260688.none()) goto L260685; ({ const Value t260689[] = {TX(16758)}; call(t260688, t260687, t260689, uint32_t(1)); }); }); ({ const Value t260691[] = {Value(function(w19531, "", 1, {room8_103204}, 2))}; invoke(t260690, NM(21), SITE(172364), t260691, uint32_t(1)); }); }); L260685: t260686; });
return undefined;
}
// function 164283
Value w19593(const Call& c) { (void)c;   const Value G16_103370 = c.fn->held_()[0]; const Value m3_103371 = c.fn->held_()[1]; const Value t_103372 = c.fn->held_()[2];  Value p_103375 = c[0]; 
return f5881(p_103375, G16_103370, m3_103371, t_103372);
}
// over20 164322
Value w19597(const Call& c) { (void)c;     Value p_103383 = c[0]; Value x_103384 = c[1]; Value y_103385 = c[2]; Value what_103386 = c[3]; 
return (equal(what_103386, TX(3005)) ? ({ const Value t261066 = p_103383; ({ const Value t261067[] = {x_103384, y_103385, Value(function(w19598, "", 1, {}, 2))}; invoke(t261066, NM(431), SITE(172713), t261067, uint32_t(3)); }); }) : ({ const Value t261068 = p_103383; ({ const Value t261069[] = {x_103384, y_103385, Value(function(w19600, "", 1, {}, 2))}; invoke(t261068, NM(431), SITE(172714), t261069, uint32_t(3)); }); }));
}
// X 165164
Value w19714(const Call& c) { (void)c;   const double K_103770 = num(c.fn->held_()[0]);  Value m3_103771 = c[0]; 
return Value((num(m3_103771) * K_103770));
}
// lamps 165189
Value w19715(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103775 = c[0]; 
Value L3_103776 = ({ const Value t262007 = G.barn_5316; ({ const Value t262008[] = {c2_103775}; invoke(t262007, NM(271), SITE(173294), t262008, uint32_t(1)); }); }); double o_103777 = (truthy(get(c2_103775, NM(101), SITE(173295))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM24_5288, Value((1.25 * num(L3_103776)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM24_5288, Value((0.5 * num(L3_103776)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM24_5288, Value((0.62 * num(L3_103776)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_5289, Value((0.75 * o_103777))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_5289, Value((0.5 * o_103777))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_103777))})});
}
// base 165431
Value w19754(const Call& c) { Globals& G = *now_; (void)c;     Value p_103934 = c[0]; Value b_103935 = c[1]; 
Value R3_103936 = ({ const Value t262413[] = {Value(59.0)}; call(G.rng7_5284, undefined, t262413, uint32_t(1)); });
(void)({ const Value t262414[] = {p_103934, b_103935}; call(G.sky_5295, undefined, t262414, uint32_t(2)); });

(void)f19755((-9.9), 5.3, 6.4, TX(16988), TX(16989), TX(16504), p_103934);
(void)f19755(4.6, 5.6, 5.9, TX(16990), TX(16991), TX(16992), p_103934);
(void)({ const Value t262415 = p_103934; ({ const Value t262416[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(16993), Value(0.0)}; invoke(t262415, NM(126), SITE(173546), t262416, uint32_t(6)); }); });
{ double y_103947 = 0.1; double i_103948 = 0.0;
for (; (y_103947 < 7.6); (void)(y_103947 = (y_103947 + 0.42)), (i_103948 = (i_103948 + 1.0))) {
{
(void)({ const Value t262418 = p_103934; ({ const Value t262419[] = {listed({listed({Value((-4.6)), Value(y_103947)}), listed({Value(4.6), Value(y_103947)})}), TX(16994), Value(0.018)}; invoke(t262418, NM(183), SITE(173547), t262419, uint32_t(3)); }); });
{ double a2_103949 = ((-4.6) + (double(i32(i_103948) & i32(1.0)) * 0.5));
for (; (a2_103949 < 4.6); (void)(a2_103949 = (a2_103949 + 1.0))) {
{
(void)({ const Value t262421 = p_103934; ({ const Value t262422[] = {listed({listed({Value(a2_103949), Value(y_103947)}), listed({Value(a2_103949), Value((y_103947 + 0.42))})}), TX(16995), Value(0.014)}; invoke(t262421, NM(183), SITE(173548), t262422, uint32_t(3)); }); });
if (less(call(R3_103936, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t262423 = p_103934; ({ const Value t262424[] = {Value(a2_103949), Value(y_103947), Value(1.0), Value(0.42), (less(call(R3_103936, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16996) : TX(499)), Value(0.0)}; invoke(t262423, NM(126), SITE(173549), t262424, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t262425 = p_103934; ({ const Value t262426[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(16997)}; invoke(t262425, NM(126), SITE(173550), t262426, uint32_t(5)); }); });
(void)({ const Value t262427 = p_103934; ({ const Value t262428[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(16998)}; invoke(t262427, NM(126), SITE(173551), t262428, uint32_t(5)); }); });
(void)({ const Value t262429 = p_103934; ({ const Value t262430[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(16998)}; invoke(t262429, NM(126), SITE(173552), t262430, uint32_t(5)); }); });
for (Walk t262431(listed({Value((-3.75)), Value(2.35)})); t262431.next();) { Value a2_103950 = t262431.now();
{
(void)({ const Value t262432 = p_103934; ({ const Value t262433[] = {Value((num(a2_103950) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(16998)}; invoke(t262432, NM(126), SITE(173553), t262433, uint32_t(5)); }); });
(void)({ const Value t262434 = p_103934; ({ const Value t262435[] = {a2_103950, Value(1.08), Value(1.4), Value(1.6), TX(16999), Value(1.0), Value(0.0), Value(0.03)}; invoke(t262434, NM(126), SITE(173554), t262435, uint32_t(8)); }); });
{ double q2_103951 = 0.2;
for (; (q2_103951 < 1.4); (void)(q2_103951 = (q2_103951 + 0.2))) {
(void)({ const Value t262437 = p_103934; ({ const Value t262438[] = {listed({listed({add(a2_103950, Value(q2_103951)), Value(1.08)}), listed({add(a2_103950, Value(q2_103951)), Value(2.68)})}), TX(17000), Value(0.035)}; invoke(t262437, NM(183), SITE(173555), t262438, uint32_t(3)); }); });
} }
(void)({ const Value t262439 = p_103934; ({ const Value t262440[] = {listed({listed({a2_103950, Value(1.9)}), listed({add(a2_103950, Value(1.4)), Value(1.9)})}), TX(17000), Value(0.035)}; invoke(t262439, NM(183), SITE(173556), t262440, uint32_t(3)); }); });
}
}
for (Walk t262441(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t262441.next();) { Value a2_103952 = t262441.now();
{
(void)({ const Value t262442 = p_103934; ({ const Value t262443[] = {Value((num(a2_103952) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(16998)}; invoke(t262442, NM(126), SITE(173557), t262443, uint32_t(5)); }); });
(void)({ const Value t262444 = p_103934; ({ const Value t262445[] = {a2_103952, Value(4.55), Value(0.88), Value(1.7), TX(16999), Value(1.0), Value(0.0), Value(0.03)}; invoke(t262444, NM(126), SITE(173558), t262445, uint32_t(8)); }); });
(void)({ const Value t262446 = p_103934; ({ const Value t262447[] = {listed({listed({add(a2_103952, Value(0.44)), Value(4.55)}), listed({add(a2_103952, Value(0.44)), Value(6.25)})}), TX(17001), Value(0.04)}; invoke(t262446, NM(183), SITE(173559), t262447, uint32_t(3)); }); });
(void)({ const Value t262448 = p_103934; ({ const Value t262449[] = {listed({listed({a2_103952, Value(5.5)}), listed({add(a2_103952, Value(0.88)), Value(5.5)})}), TX(17001), Value(0.04)}; invoke(t262448, NM(183), SITE(173560), t262449, uint32_t(3)); }); });
}
}
for (Walk t262450(listed({Value((-1.62)), Value(1.18)})); t262450.next();) { Value a2_103953 = t262450.now();
{
(void)({ const Value t262451 = p_103934; ({ const Value t262452[] = {a2_103953, Value(0.3), Value(0.44), Value(2.42), ({ const Value t262453 = p_103934; ({ const Value t262454[] = {a2_103953, Value(0.0), add(a2_103953, Value(0.44)), Value(0.0), listed({Value(0.0), TX(16997)}), listed({Value(0.4), TX(17002)}), listed({Value(1.0), TX(16997)})}; invoke(t262453, NM(236), SITE(173561), t262454, uint32_t(7)); }); })}; invoke(t262451, NM(126), SITE(173562), t262452, uint32_t(5)); }); });
(void)({ const Value t262455 = p_103934; ({ const Value t262456[] = {Value((num(a2_103953) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17003)}; invoke(t262455, NM(126), SITE(173563), t262456, uint32_t(5)); }); });
(void)({ const Value t262457 = p_103934; ({ const Value t262458[] = {Value((num(a2_103953) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17003)}; invoke(t262457, NM(126), SITE(173564), t262458, uint32_t(5)); }); });
}
}
(void)({ const Value t262459 = p_103934; ({ const Value t262460[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17004)}; invoke(t262459, NM(126), SITE(173565), t262460, uint32_t(5)); }); });
for (Walk t262461(listed({Value((-0.98)), Value(0.06)})); t262461.next();) { Value a2_103954 = t262461.now();
{
(void)({ const Value t262462 = p_103934; ({ const Value t262463[] = {a2_103954, Value(0.24), Value(0.92), Value(2.3), TX(17005)}; invoke(t262462, NM(126), SITE(173566), t262463, uint32_t(5)); }); });
for (Walk t262464(listed({Value(0.4), Value(1.2)})); t262464.next();) { Value y_103955 = t262464.now();
(void)({ const Value t262465 = p_103934; ({ const Value t262466[] = {add(a2_103954, Value(0.14)), y_103955, Value(0.64), Value(0.66), TX(17006), TX(17007), Value(0.0), Value(0.014)}; invoke(t262465, NM(126), SITE(173567), t262466, uint32_t(8)); }); });
}
(void)({ const Value t262467 = p_103934; ({ const Value t262468[] = {add(a2_103954, Value((less(a2_103954, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17008)}; invoke(t262467, NM(112), SITE(173568), t262468, uint32_t(4)); }); });
}
}
(void)({ const Value t262469 = p_103934; ({ const Value t262470[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17009)}; invoke(t262469, NM(126), SITE(173569), t262470, uint32_t(5)); }); });
(void)({ const Value t262471 = p_103934; ({ const Value t262472[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17003)}; invoke(t262471, NM(126), SITE(173570), t262472, uint32_t(5)); }); });
(void)({ const Value t262473 = p_103934; ({ const Value t262474[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17010), TX(3845), Value(0.03), Value(0.035)}; invoke(t262473, NM(126), SITE(173571), t262474, uint32_t(8)); }); });
(void)({ const Value t262475 = p_103934; ({ const Value t262476[] = {element(b_103935, 0.0), Value((-0.12)), Value(({ Value t262477 = element(b_103935, 1.0); (num(t262477) - num(element(b_103935, 0.0))); })), Value(0.24), TX(17011), Value(0.0)}; invoke(t262475, NM(126), SITE(173572), t262476, uint32_t(6)); }); });
{ double a2_103956 = std::floor(num(element(b_103935, 0.0)));
for (; ({ double t262479 = a2_103956; less(Value(t262479), element(b_103935, 1.0), 0); }); (void)(a2_103956 = (a2_103956 + 0.8))) {
(void)({ const Value t262480 = p_103934; ({ const Value t262481[] = {listed({listed({Value(a2_103956), Value((-0.12))}), listed({Value((a2_103956 + 0.06)), Value(0.12)})}), TX(17012), Value(0.014)}; invoke(t262480, NM(183), SITE(173573), t262481, uint32_t(3)); }); });
} }
(void)({ const Value t262482 = p_103934; ({ const Value t262483[] = {element(b_103935, 0.0), Value((-0.26)), Value(({ Value t262484 = element(b_103935, 1.0); (num(t262484) - num(element(b_103935, 0.0))); })), Value(0.15), TX(17013), Value(1.0)}; invoke(t262482, NM(126), SITE(173574), t262483, uint32_t(6)); }); });
(void)({ const Value t262485[] = {p_103934, b_103935, Value((-0.26)), TX(16941), TX(17014), R3_103936, Value(16.0)}; call(G.wet6_5296, undefined, t262485, uint32_t(7)); });
(void)({ const Value t262486[] = {p_103934, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools3_5297, undefined, t262486, uint32_t(2)); });
{ double a2_103957 = (std::floor((num(element(b_103935, 0.0)) / 3.0)) * 3.0);
for (; ({ double t262488 = a2_103957; less(Value(t262488), element(b_103935, 1.0), 0); }); (void)(a2_103957 = (a2_103957 + 3.0))) {
(void)({ const Value t262489 = p_103934; ({ const Value t262490[] = {listed({listed({Value(a2_103957), Value((-1.92))}), listed({Value((a2_103957 + 1.5)), Value((-1.92))}), listed({Value((a2_103957 + 1.46)), Value((-2.06))}), listed({Value((a2_103957 - 0.06)), Value((-2.06))})}), TX(17015), Value(0.0)}; invoke(t262489, NM(221), SITE(173575), t262490, uint32_t(3)); }); });
} }
if (less(element(b_103935, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t262491 = p_103934; ({ const Value t262492[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1679), Value(0.1)}; invoke(t262491, NM(255), SITE(173576), t262492, uint32_t(3)); }); });
(void)({ const Value t262493 = p_103934; ({ const Value t262494[] = {TX(17016), TX(1636)}; invoke(t262493, NM(217), SITE(173577), t262494, uint32_t(2)); }); });
(void)({ const Value t262495 = p_103934; ({ const Value t262496[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(16872)}; invoke(t262495, NM(221), SITE(173578), t262496, uint32_t(2)); }); });
}
}
(void)({ const Value t262497 = p_103934; ({ const Value t262498[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1679), Value(0.1)}; invoke(t262497, NM(255), SITE(173579), t262498, uint32_t(3)); }); });
(void)({ const Value t262499 = p_103934; ({ const Value t262500[] = {TX(17017), TX(1636)}; invoke(t262499, NM(217), SITE(173580), t262500, uint32_t(2)); }); });
(void)({ const Value t262501 = p_103934; ({ const Value t262502[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(16872)}; invoke(t262501, NM(221), SITE(173581), t262502, uint32_t(2)); }); });
return undefined;
}
// function 165536
Value w19767(const Call& c) { (void)c;     Value p2_103999 = c[0]; 
return ({ const Value t262617 = p2_103999; ({ const Value t262618[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t262617, NM(314), SITE(173669), t262618, uint32_t(6)); }); });
}
// function 166240
Value w19834(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_104312 = c.fn->held_()[0];  Value p2_104316 = c[0]; 
(void)({ const Value t263607 = p2_104316; ({ const Value t263608[] = {Value(0.0), Value(0.0), Value(1.0), TX(17082)}; invoke(t263607, NM(112), SITE(174649), t263608, uint32_t(4)); }); });
(void)({ const Value t263609 = p2_104316; ({ const Value t263610[] = {Value(0.0), Value(0.0), Value(0.86), TX(4032), G.INK17_5335, Value(0.02)}; invoke(t263609, NM(112), SITE(174650), t263610, uint32_t(6)); }); });
{ double n3_104321 = 0.0;
for (; (n3_104321 < 12.0); (n3_104321 = (n3_104321 + 1.0))) {
{
double a2_104322 = (({ double t263612 = n3_104321; (t263612 * num(G.TAU82_5334)); }) / 12.0); double l_104323 = (truthy(Jmod(n3_104321, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t263613 = p2_104316; ({ const Value t263614[] = {listed({listed({Value((std::sin(a2_104322) * 0.8)), Value((std::cos(a2_104322) * 0.8))}), listed({Value((std::sin(a2_104322) * (0.8 - l_104323))), Value((std::cos(a2_104322) * (0.8 - l_104323)))})}), TX(17083), Value((truthy(Jmod(n3_104321, 3.0)) ? 0.04 : 0.07))}; invoke(t263613, NM(183), SITE(174651), t263614, uint32_t(3)); }); });
}
} }
double sec7_104317 = std::floor(num(T4_104312)); double f3_104318 = (num(T4_104312) - sec7_104317); double m3_104319 = (47.0 + (sec7_104317 / 60.0));
(void)f19835(((9.0 + (m3_104319 / 60.0)) / 12.0), 0.46, 0.1, TX(17084), MISSING, p2_104316);
(void)f19835((m3_104319 / 60.0), 0.7, 0.07, TX(17084), MISSING, p2_104316);
(void)f19835(((sec7_104317 + ((f3_104318 < 0.12) ? ((f3_104318 / 0.12) + (0.25 * std::sin(((f3_104318 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4133), 0.16, p2_104316);
(void)({ const Value t263615 = p2_104316; ({ const Value t263616[] = {Value(0.0), Value(0.0), Value(0.055), TX(17084), Value(0.0)}; invoke(t263615, NM(112), SITE(174652), t263616, uint32_t(5)); }); });
return undefined;
}
// function 166257
Value w19837(const Call& c) { (void)c;     Value p2_104337 = c[0]; 
return ({ const Value t263625 = p2_104337; ({ const Value t263626[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17081), Value(0.0)}; invoke(t263625, NM(126), SITE(174669), t263626, uint32_t(6)); }); });
}
// function 166302
Value w19842(const Call& c) { Globals& G = *now_; (void)c;   const double y_104364 = num(c.fn->held_()[0]); const Value q2_104363 = c.fn->held_()[1];  Value p2_104367 = c[0]; 
(void)({ const Value t263709 = p2_104367; ({ const Value t263710[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM25_5342, Value(0.3)}; invoke(t263709, NM(314), SITE(174716), t263710, uint32_t(5)); }); });
(void)({ const Value t263711 = p2_104367; ({ const Value t263712[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_104364 + 60.0) / num(get(q2_104363, NM(126), SITE(174717))))), TX(17096), Value(0.0)}; invoke(t263711, NM(126), SITE(174718), t263712, uint32_t(6)); }); });
(void)({ const Value t263713 = p2_104367; ({ const Value t263714[] = {TX(17097), TX(16239)}; invoke(t263713, NM(217), SITE(174719), t263714, uint32_t(2)); }); });
(void)({ const Value t263715 = p2_104367; ({ const Value t263716[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17098), G.INK17_5335, Value(0.02)}; invoke(t263715, NM(216), SITE(174720), t263716, uint32_t(7)); }); });
(void)({ const Value t263717 = p2_104367; ({ const Value t263718[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17099), Value(0.0)}; invoke(t263717, NM(112), SITE(174721), t263718, uint32_t(5)); }); });
(void)({ const Value t263719 = p2_104367; ({ const Value t263720[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t263719, NM(314), SITE(174722), t263720, uint32_t(5)); }); });
(void)({ const Value t263721 = get(p2_104367, NM(7), SITE(174723)); invoke(t263721, NM(159), SITE(174724), nullptr, uint32_t(0)); });
(void)({ const Value t263722 = get(p2_104367, NM(7), SITE(174725)); ({ const Value t263723[] = {Value((-1.0)), Value((-0.05))}; invoke(t263722, NM(166), SITE(174726), t263723, uint32_t(2)); }); });
(void)({ const Value t263724 = get(p2_104367, NM(7), SITE(174727)); ({ const Value t263725[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t263724, NM(213), SITE(174728), t263725, uint32_t(6)); }); });
(void)({ const Value t263726 = get(p2_104367, NM(7), SITE(174729)); ({ const Value t263727[] = {Value(0.16), Value(0.52)}; invoke(t263726, NM(165), SITE(174730), t263727, uint32_t(2)); }); });
(void)({ const Value t263728 = get(p2_104367, NM(7), SITE(174731)); ({ const Value t263729[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t263728, NM(213), SITE(174732), t263729, uint32_t(6)); }); });
(void)({ const Value t263730 = get(p2_104367, NM(7), SITE(174733)); ({ const Value t263731[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t263730, NM(213), SITE(174734), t263731, uint32_t(6)); }); });
(void)({ const Value t263732 = get(p2_104367, NM(7), SITE(174735)); invoke(t263732, NM(164), SITE(174736), nullptr, uint32_t(0)); });
(void)({ Value t263736 = get(p2_104367, NM(7), SITE(174738)); ({ const Value t263735 = ({ const Value t263733 = p2_104367; ({ const Value t263734[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17100)}), listed({Value(0.32), TX(17101)}), listed({Value(0.55), TX(17102)}), listed({Value(1.0), TX(17103)})}; invoke(t263733, NM(236), SITE(174737), t263734, uint32_t(8)); }); }); set(t263736, NM(25), t263735, SITE(174739)); t263735; }); });
(void)({ const Value t263737 = get(p2_104367, NM(7), SITE(174740)); invoke(t263737, NM(161), SITE(174741), nullptr, uint32_t(0)); });
(void)({ const Value t263738 = p2_104367; ({ const Value t263739[] = {Value(1.0), Value(0.02)}; invoke(t263738, NM(239), SITE(174742), t263739, uint32_t(2)); }); });
return undefined;
}
// function 166430
Value w19868(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_104442 = num(c.fn->held_()[0]); const double mouth2_104445 = num(c.fn->held_()[1]);  Value p2_104472 = c[0]; 
(void)({ const Value t263949 = p2_104472; ({ const Value t263950[] = {Value(0.002), Value((((h4_104442 / 2.0) - 0.026) + (0.012 * mouth2_104445))), Value(function(w19869, "", 1, {self}, 2)), Value(0.02)}; invoke(t263949, NM(431), SITE(174852), t263950, uint32_t(4)); }); });
return undefined;
}
// P14 166479
Value w19885(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_104541 = c[0]; 
return ({ const Value t264044 = self; ({ Arr* t264045 = array(2); t264045->push(Value(2.0)); spread(t264045, v_104541); const Value t264045r = invoke(t264044, NM(824), SITE(174899), t264045->a, uint32_t(t264045->n)); keep(t264045); t264045r; }); });
}
// count 166648
Value w19907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 166684
Value w19909(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_104584 = c.fn->held_()[0];   
return Value((num(at14_104584) - num(get(self, NM(122), SITE(175021)))));
}
// put 167062
Value w19959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104762 = c[0]; 
(void)({ const Value t264684 = get(self, NM(82), SITE(175401)); ({ const Value t264685[] = {TX(4815), get(d_104762, NM(37), SITE(175402))}; invoke(t264684, NM(2353), SITE(175403), t264685, uint32_t(2)); }); });
if (({ Value t264689 = ({ Value t264687; t264687 = ({ const Value t264688 = get(self, NM(217), SITE(175404)); if (t264688.none()) goto L264686; get(t264688, NM(193), SITE(175405)); }); L264686: t264687; }); equal(t264689, get(d_104762, NM(193), SITE(175406))); })) {
{
(void)({ const Value t264690 = d_104762; set(self, NM(217), t264690, SITE(175407)); t264690; });
return undefined;
}
}
(void)({ const Value t264691 = self; ({ const Value t264692[] = {d_104762, ({ Value t264693 = lengthOf(get(d_104762, NM(2271), SITE(175408)), SITE(175409)); f5980(t264693, get(d_104762, NM(3153), SITE(175410))); }), Value(true)}; invoke(t264691, NM(1186), SITE(175411), t264692, uint32_t(3)); }); });
return undefined;
}
// sheeted 167538
Value w20026(const Call& c) { Globals& G = *now_; (void)c;     Value me_105126 = c[0]; Value q2_105127 = c[1]; Value k_105128 = c[2]; 
Value key7_105129 = add(add(TX(17300), get(q2_105127, NM(110), SITE(175808))), k_105128);
if (truthy(element(me_105126, key7_105129))) {
return element(me_105126, key7_105129);
}
double w_105130 = std::ceil((num(add(({ const Value t265453[] = {q2_105127}; call(G.long3_5420, undefined, t265453, uint32_t(1)); }), Value(0.6))) * num(k_105128))); double h4_105131 = std::ceil((2.4 * num(k_105128))); Value c2_105132 = ({ const Value t265454 = global(NM(50), SITE(175809)); ({ const Value t265455[] = {({ const Value t265456 = global(NM(5), SITE(175810)); ({ const Value t265457[] = {TX(18)}; invoke(t265456, NM(39), SITE(175811), t265457, uint32_t(1)); }); }), made(SHAPE(620), {Value(w_105130), Value(h4_105131)})}; invoke(t265454, NM(427), SITE(175812), t265455, uint32_t(2)); }); }); Value x_105133 = ({ const Value t265458 = c2_105132; ({ const Value t265459[] = {TX(19)}; invoke(t265458, NM(41), SITE(175813), t265459, uint32_t(1)); }); }); Value p_105134 = ({ const Value t265460[] = {x_105133, k_105128}; construct(G.Pen8_5406, t265460, uint32_t(2)); });

(void)f20027(p_105134, w_105130, h4_105131, k_105128, q2_105127);
(void)({ const Value t265461 = TX(6909); set(x_105133, NM(220), t265461, SITE(175814)); t265461; });
(void)({ const Value t265462 = TX(17301); set(x_105133, NM(25), t265462, SITE(175815)); t265462; });
(void)({ const Value t265463 = x_105133; ({ const Value t265464[] = {Value(0.0), Value(0.0), Value(w_105130), Value(h4_105131)}; invoke(t265463, NM(44), SITE(175816), t265464, uint32_t(4)); }); });
(void)({ const Value t265465 = TX(6308); set(x_105133, NM(220), t265465, SITE(175817)); t265465; });
Value g_105136 = ({ const Value t265466 = x_105133; ({ const Value t265467[] = {Value(0.0), Value((h4_105131 * 0.2)), Value(0.0), Value(h4_105131)}; invoke(t265466, NM(265), SITE(175818), t265467, uint32_t(4)); }); });
(void)({ const Value t265468 = g_105136; ({ const Value t265469[] = {Value(0.0), TX(17302)}; invoke(t265468, NM(43), SITE(175819), t265469, uint32_t(2)); }); });
(void)({ const Value t265470 = g_105136; ({ const Value t265471[] = {Value(0.5), TX(17303)}; invoke(t265470, NM(43), SITE(175820), t265471, uint32_t(2)); }); });
(void)({ const Value t265472 = g_105136; ({ const Value t265473[] = {Value(1.0), TX(17304)}; invoke(t265472, NM(43), SITE(175821), t265473, uint32_t(2)); }); });
(void)({ const Value t265474 = g_105136; set(x_105133, NM(25), t265474, SITE(175822)); t265474; });
(void)({ const Value t265475 = x_105133; ({ const Value t265476[] = {Value(0.0), Value(0.0), Value(w_105130), Value(h4_105131)}; invoke(t265475, NM(44), SITE(175823), t265476, uint32_t(4)); }); });
(void)({ const Value t265477 = p_105134; ({ const Value t265478[] = {Value(0.0), Value(h4_105131), Value(function(w20029, "", 1, {Value(w_105130), k_105128}, 2))}; invoke(t265477, NM(53), SITE(175824), t265478, uint32_t(3)); }); });
(void)({ const Value t265479 = TX(97); set(x_105133, NM(220), t265479, SITE(175825)); t265479; });
Value o_105137 = ({ const Value t265480 = global(NM(50), SITE(175826)); ({ const Value t265481[] = {({ const Value t265482 = global(NM(5), SITE(175827)); ({ const Value t265483[] = {TX(18)}; invoke(t265482, NM(39), SITE(175828), t265483, uint32_t(1)); }); }), made(SHAPE(620), {Value(w_105130), Value(h4_105131)})}; invoke(t265480, NM(427), SITE(175829), t265481, uint32_t(2)); }); }); Value y_105138 = ({ const Value t265484 = o_105137; ({ const Value t265485[] = {TX(19)}; invoke(t265484, NM(41), SITE(175830), t265485, uint32_t(1)); }); });
{ double i_105145 = 0.0;
for (; (i_105145 < 12.0); (i_105145 = (i_105145 + 1.0))) {
(void)({ const Value t265487 = y_105138; ({ const Value t265488[] = {c2_105132, Value((std::cos((({ double t265489 = i_105145; (t265489 * num(G.TAU85_5407)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t265490 = i_105145; (t265490 * num(G.TAU85_5407)); }) / 12.0)) * 1.7))}; invoke(t265487, NM(46), SITE(175831), t265488, uint32_t(3)); }); });
} }
(void)({ const Value t265491 = TX(6909); set(y_105138, NM(220), t265491, SITE(175832)); t265491; });
(void)({ const Value t265492 = G.INK20_5408; set(y_105138, NM(25), t265492, SITE(175833)); t265492; });
(void)({ const Value t265493 = y_105138; ({ const Value t265494[] = {Value(0.0), Value(0.0), Value(w_105130), Value(h4_105131)}; invoke(t265493, NM(44), SITE(175834), t265494, uint32_t(4)); }); });
(void)({ const Value t265495 = TX(97); set(y_105138, NM(220), t265495, SITE(175835)); t265495; });
(void)({ const Value t265496 = y_105138; ({ const Value t265497[] = {c2_105132, Value(0.0), Value(0.0)}; invoke(t265496, NM(46), SITE(175836), t265497, uint32_t(3)); }); });
return ({ const Value t265498 = o_105137; put(me_105126, key7_105129, t265498); t265498; });
}
// function 167885
Value w20079(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105264 = c.fn->held_()[0]; const double r_105268 = num(c.fn->held_()[1]); const double l_105267 = num(c.fn->held_()[2]);  Value p2_105271 = c[0]; 
return ({ const Value t265874[] = {p2_105271, t_105264, TX(4568), listed({listed({Value(2.7), Value(r_105268)}), listed({Value(4.9), Value(l_105267)}), listed({Value(9.0), Value(l_105267)})}), Value(object())}; call(G.walk3_5419, undefined, t265874, uint32_t(5)); });
}
// live 168074
Value w20107(const Call& c) { Globals& G = *now_; (void)c;     Value p_105352 = c[0]; Value t_105353 = c[1]; 
(void)({ const Value t266074[] = {p_105352, made(SHAPE(1039), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_5422, undefined, t266074, uint32_t(4)); });
(void)({ const Value t266075[] = {p_105352, Value(2.0), TX(4416), made(SHAPE(2734), {t_105353, Value((less(t_105353, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_105353, Value(2.0), 0) ? TX(657) : (less(t_105353, Value(4.4), 0) ? TX(682) : TX(816)))})}; call(G.man2_5418, undefined, t266075, uint32_t(4)); });
return undefined;
}
// function 168327
Value w20154(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105458 = c[0]; 
(void)({ const Value t266425 = p3_105458; ({ const Value t266426[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4473), G.INK20_5408, Value(0.02)}; invoke(t266425, NM(126), SITE(176200), t266426, uint32_t(7)); }); });
(void)({ const Value t266427 = p3_105458; ({ const Value t266428[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17429), G.INK20_5408}; invoke(t266427, NM(126), SITE(176201), t266428, uint32_t(6)); }); });
return undefined;
}
// X 168733
Value w20221(const Call& c) { (void)c;   const Value P14_105639 = c.fn->held_()[0]; const double M7_105628 = num(c.fn->held_()[1]);  Value a2_105640 = c[0]; 
return Value(((num(a2_105640) - num(get(P14_105639, NM(12), SITE(176473)))) * M7_105628));
}
// FACE3 168794
Value w20231(const Call& c) { (void)c;     Value f3_105677 = c[0]; 
double n3_105678 = (0.115 + ((0.035 * (num(get(f3_105677, NM(532), SITE(176523))) - 1.0)) * 4.0)); double b_105679 = (truthy(get(f3_105677, NM(181), SITE(176524))) ? 0.37 : 0.39); Value s2_105680 = get(f3_105677, NM(1134), SITE(176525)); double j_105681 = (truthy(get(f3_105677, NM(142), SITE(176527))) ? (0.05 * num(get(f3_105677, NM(142), SITE(176526)))) : 0.0);
return glue({TX(17509), Value((b_105679 + 0.01)), TX(1654), Value(b_105679), TX(17510), Value((b_105679 - 0.045)), TX(17511), Value((b_105679 - 0.02)), TX(17512), Value((b_105679 + (n3_105678 * 0.55))), TX(17513), Value((b_105679 + n3_105678)), TX(197), Value(((-0.115) - (0.025 * num(s2_105680)))), TX(1525), Value(((b_105679 + n3_105678) + 0.005)), TX(197), Value(((-0.16) - (0.02 * num(s2_105680)))), TX(197), Value((b_105679 + 0.015)), TX(197), Value(((-0.165) - (0.008 * num(s2_105680)))), TX(1525), Value((b_105679 + 0.028)), TX(17514), Value(((b_105679 + 0.042) - (0.02 * num(s2_105680)))), TX(17515), Value((b_105679 + 0.02)), TX(17516), Value((b_105679 - 0.002)), TX(17517), Value(((b_105679 + 0.04) - (0.016 * num(s2_105680)))), TX(17518), Value(((b_105679 + 0.02) - (0.015 * num(s2_105680)))), TX(17519), Value((b_105679 - 0.025)), TX(17520), Value((b_105679 - 0.008)), TX(17521), Value((b_105679 + 0.03)), TX(17522), Value((b_105679 - 0.03)), TX(197), Value(((-0.5) - (0.01 * num(s2_105680)))), TX(17523), Value(((-0.54) - j_105681)), TX(17524), Value((((-0.485) - j_105681) - (0.03 * num(s2_105680)))), TX(1525), Value((0.09 + (0.03 * num(s2_105680)))), TX(197), Value(((-0.5) - j_105681)), TX(197), Value((0.12 + (0.02 * num(s2_105680)))), TX(17525)});
}
// trees2 169071
Value w20240(const Call& c) { Globals& G = *now_; (void)c;     Value p_105725 = c[0]; Value w_105726 = c[1]; Value y_105727 = c[2]; Value t267089 = c[3]; if (t267089.undef()) t267089 = TX(17542); Value c2_105728 = t267089; Value t267090 = c[4]; if (t267090.undef()) t267090 = Value(16.0); Value n3_105729 = t267090; 
{ double i_105730 = 0.0;
for (; less(Value(i_105730), n3_105729, 0); (i_105730 = (i_105730 + 1.0))) {
{
double r_105731 = (0.22 + (0.2 * num(({ const Value t267092[] = {Value(5.0), Value(i_105730)}; call(G.hash_224, undefined, t267092, uint32_t(2)); }))));
(void)({ const Value t267093 = p_105725; ({ const Value t267094[] = {Value(((({ double t267096 = (i_105730 + 0.5); (t267096 + (0.4 * (num(({ const Value t267095[] = {Value(6.0), Value(i_105730)}; call(G.hash_224, undefined, t267095, uint32_t(2)); })) - 0.5))); }) / num(n3_105729)) * num(w_105726))), add(y_105727, Value((r_105731 * 0.7))), Value(r_105731), c2_105728, Value(0.0)}; invoke(t267093, NM(112), SITE(176550), t267094, uint32_t(5)); }); });
}
} }
(void)({ const Value t267097 = p_105725; ({ const Value t267098[] = {Value((-0.1)), Value((num(y_105727) - 0.2)), add(w_105726, Value(0.2)), Value(0.32), c2_105728, Value(0.0)}; invoke(t267097, NM(126), SITE(176551), t267098, uint32_t(6)); }); });
return undefined;
}
// hall 169732
Value w20361(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268081[] = {Value(0.0)}; call(G.HALL4_5498, undefined, t268081, uint32_t(1)); });
}
// pier 170178
Value w20434(const Call& c) { (void)c;      
return made(SHAPE(1032), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(817), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(17812), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(17813), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w20435, "back", 3, {}, 2)), Value(function(w20436, "live", 3, {}, 2)), Value(function(w20437, "over", 2, {}, 2))});
}
// function 170730
Value w20541(const Call& c) { Globals& G = *now_; (void)c;     Value p_106613 = c[0]; Value w_106614 = c[1]; Value h4_106615 = c[2]; 
(void)({ const Value t269502[] = {p_106613, w_106614, h4_106615, made(SHAPE(2836), {Value(0.5), Value(0.0)})}; call(G.FAR13_5514, undefined, t269502, uint32_t(4)); });
(void)({ const Value t269503 = p_106613; ({ const Value t269504[] = {Value((-0.1)), Value((num(h4_106615) * 0.06)), add(w_106614, Value(0.2)), Value((num(h4_106615) * 0.9)), TX(4140), Value(0.0)}; invoke(t269503, NM(126), SITE(177638), t269504, uint32_t(6)); }); });
(void)({ const Value t269505 = p_106613; ({ const Value t269506[] = {Value(0.1), Value((num(h4_106615) * 0.3)), Value(1.85), Value((num(h4_106615) * 0.6)), ({ const Value t269507 = p_106613; ({ const Value t269508[] = {Value(0.0), Value((num(h4_106615) * 0.3)), Value(0.0), Value((num(h4_106615) * 0.9)), listed({Value(0.0), TX(17719)}), listed({Value(0.4), TX(17951)}), listed({Value(1.0), TX(17721)})}; invoke(t269507, NM(236), SITE(177639), t269508, uint32_t(7)); }); }), Value(0.0)}; invoke(t269505, NM(126), SITE(177640), t269506, uint32_t(6)); }); });
(void)({ const Value t269509 = p_106613; ({ const Value t269510[] = {Value(0.92), Value((num(h4_106615) * 0.2)), Value(0.06), Value((num(h4_106615) * 0.74)), TX(1489), Value(0.0)}; invoke(t269509, NM(126), SITE(177641), t269510, uint32_t(6)); }); });
return undefined;
}
// tick 170984
Value w20592(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106776 = c[0]; 
return ({ const Value t269906[] = {Value(0.56), Value(0.0), Value(function(w20593, "", 3, {}, 2)), made(SHAPE(2820), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(693), Value((-6.0)), Value(0.5)})}), Value(function(w20595, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269906, uint32_t(4)); });
}
// function 171461
Value w20675(const Call& c) { (void)c;     Value q2_107024 = c[0]; 
return ({ const Value t270615 = element(q2_107024, 0.0); !truthy(t270615) ? t270615 : Value(!equal(element(q2_107024, 0.0), TX(1392))); });
}
// answer 171530
Value w20684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107038 = c[0]; 
Value c2_107039 = ({ Value t270703; t270703 = ({ const Value t270705 = ({ const Value t270704 = get(self, NM(517), SITE(178507)); if (t270704.none()) goto L270702; get(t270704, NM(1947), SITE(178508)); }); ({ const Value t270706[] = {Value(function(w20685, "", 1, {k_107038}, 2))}; invoke(t270705, NM(355), SITE(178509), t270706, uint32_t(1)); }); }); L270702: t270703; });
if (truthy(({ const Value t270708 = ({ const bool t270707 = !truthy(c2_107039); t270707 ? Value(t270707) : get(c2_107039, NM(852), SITE(178510)); }); truthy(t270708) ? t270708 : get(self, NM(2337), SITE(178511)); }))) {
return undefined;
}
(void)({ const Value t270709 = self; ({ const Value t270710[] = {k_107038, c2_107039}; invoke(t270709, NM(2273), SITE(178512), t270710, uint32_t(2)); }); });
(void)({ const Value t270711 = get(self, NM(1391), SITE(178513)); ({ const Value t270712[] = {k_107038}; invoke(t270711, NM(3956), SITE(178514), t270712, uint32_t(1)); }); });
(void)({ const Value t270713 = self; ({ const Value t270714[] = {listed({TX(2), (truthy(({ const Value t270715 = regex(TX(18083), ""); ({ const Value t270716[] = {get(c2_107039, NM(1948), SITE(178517))}; invoke(t270715, NM(210), SITE(178518), t270716, uint32_t(1)); }); })) ? get(c2_107039, NM(1948), SITE(178515)) : add(get(c2_107039, NM(1948), SITE(178516)), TX(2794))), TX(2), TX(15470)})}; invoke(t270713, NM(48), SITE(178519), t270714, uint32_t(1)); }); });
(void)({ const Value t270717 = self; invoke(t270717, NM(442), SITE(178520), nullptr, uint32_t(0)); });
return undefined;
}
// function 171853
Value w20741(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_107116 = c[0]; 
return Value(({ Value t271205 = get(l2_107116, NM(49), SITE(179027)); equal(t271205, Value(num(element(get(self, NM(53), SITE(179028)), 1.0)))); }));
}
// reveal 172081
Value w20782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107202 = c[0]; 
Value b_107203 = ({ const Value t271528 = ({ Arr* t271525 = array(1); spread(t271525, ({ const Value t271526 = get(self, NM(324), SITE(179427)); ({ const Value t271527[] = {TX(18173)}; invoke(t271526, NM(2369), SITE(179428), t271527, uint32_t(1)); }); })); Value{t271525}; }); ({ const Value t271529[] = {Value(function(w20783, "", 1, {id_107202}, 2))}; invoke(t271528, NM(355), SITE(179429), t271529, uint32_t(1)); }); }); Value p_107204 = ({ const Value t271530 = get(self, NM(324), SITE(179430)); ({ const Value t271531[] = {TX(18120)}; invoke(t271530, NM(2366), SITE(179431), t271531, uint32_t(1)); }); });
if ((!truthy(b_107203) || !truthy(p_107204))) {
return undefined;
}
Value a2_107205 = ({ const Value t271532 = b_107203; invoke(t271532, NM(11), SITE(179432), nullptr, uint32_t(0)); }); Value e_107206 = ({ const Value t271534 = ({ const Value t271533 = get(b_107203, NM(4032), SITE(179433)); truthy(t271533) ? t271533 : b_107203; }); invoke(t271534, NM(11), SITE(179434), nullptr, uint32_t(0)); }); Value q2_107207 = ({ const Value t271535 = p_107204; invoke(t271535, NM(11), SITE(179435), nullptr, uint32_t(0)); }); double by3_107208 = ({ double t271538 = (({ Value t271536 = get(e_107206, NM(1864), SITE(179436)); (num(t271536) - num(get(q2_107207, NM(1864), SITE(179437)))); }) + 12.0); Jmin(t271538, (({ Value t271537 = get(a2_107205, NM(13), SITE(179438)); (num(t271537) - num(get(q2_107207, NM(13), SITE(179439)))); }) - 8.0)); });
if ((by3_107208 > 0.0)) {
(void)({ const Value t271539 = p_107204; ({ const Value t271540[] = {made(SHAPE(2874), {Value(by3_107208), (truthy(({ Value t271542; t271542 = ({ const Value t271543 = get(self, NM(3520), SITE(179440)); const Value t271544 = get(t271543, NM(2364), SITE(179441)); if (t271544.none()) goto L271541; call(t271544, t271543, nullptr, uint32_t(0)); }); L271541: t271542; })) ? TX(13934) : TX(1442))})}; invoke(t271539, NM(4033), SITE(179442), t271540, uint32_t(1)); }); });
}
return undefined;
}
// function 172130
Value w20807(const Call& c) { Globals& G = *now_; (void)c;     Value l_107263 = c[0]; 
return glue({TX(17034), ({ const Value t271745 = ({ const Value t271744[] = {l_107263}; call(G.h3_5539, undefined, t271744, uint32_t(1)); }); ({ const Value t271746[] = {regex(TX(18215), "g"), TX(18216)}; invoke(t271745, NM(1534), SITE(179643), t271746, uint32_t(2)); }); }), TX(4794)});
}
// function 172392
Value w20914(const Call& c) { (void)c;      
return Value(array());
}
// dress7 172518
Value w20931(const Call& c) { Globals& G = *now_; (void)c;      
Value own8_107520 = ({ const Value t272561 = G.store4_4336; ({ const Value t272562[] = {TX(4176), Value(object())}; invoke(t272561, NM(176), SITE(180446), t272562, uint32_t(2)); }); });
for (Walk t272563(({ Arr* t272564 = array(2); spread(t272564, G.cars5_5557); spread(t272564, G.swaps_5556); Value{t272564}; })); t272563.next();) { Value c2_107521 = t272563.now();
(void)({ const Value t272565[] = {get(c2_107521, NM(110), SITE(180447)), (({ Value t272578 = ({ Value t272576; t272576 = get(({ const Value t272577 = get(G.S36_5579, NM(1781), SITE(180456)); if (t272577.none()) goto L272575; get(t272577, NM(928), SITE(180457)); }), NM(110), SITE(180458)); L272575: t272576; }); equal(t272578, get(c2_107521, NM(110), SITE(180459))); }) ? ({ const Value t272566 = get(get(get(G.S36_5579, NM(1781), SITE(180448)), NM(928), SITE(180449)), NM(1019), SITE(180450)); !t272566.none() ? t272566 : Value(0.0); }) : ({ const Value t272574 = ({ const Value t272572 = element(own8_107520, get(c2_107521, NM(110), SITE(180451))); !t272572.none() ? t272572 : (less(get(c2_107521, NM(110), SITE(180454)), Value(0.0), 0) ? ({ Value t272568; t272568 = ({ const Value t272571 = ({ const Value t272569 = call(G.built2_5558, undefined, nullptr, uint32_t(0)); ({ const Value t272570[] = {Value(function(w20932, "", 1, {c2_107521}, 2))}; invoke(t272569, NM(355), SITE(180452), t272570, uint32_t(1)); }); }); if (t272571.none()) goto L272567; get(t272571, NM(1019), SITE(180453)); }); L272567: t272568; }) : null); }); !t272574.none() ? t272574 : ({ const Value t272573[] = {get(c2_107521, NM(110), SITE(180455))}; call(G.first_1263, undefined, t272573, uint32_t(1)); }); }))}; call(G.wear3_1265, undefined, t272565, uint32_t(2)); });
}
return undefined;
}
// function 173559
Value w21024(const Call& c) { (void)c;     Value c3_107647 = c[0]; 
return Value(equal(get(c3_107647, NM(135), SITE(181137)), TX(5096)));
}
// keyUp 173638
Value w21035(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5707)) {
{
(void)({ const Value t273338[] = {G.keyT_5707}; call(global(NM(1212), SITE(181188)), undefined, t273338, uint32_t(1)); });
(void)(G.keyT_5707 = Value(0.0));
if (equal(G.keyIs_5708, TX(2743))) {
if (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t273339[] = {Value(true)}; call(G.crank6_5721, undefined, t273339, uint32_t(1)); });
 } else { (void)({ const Value t273340[] = {Value(false)}; call(G.power_5713, undefined, t273340, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5708, TX(3228))) {
(void)({ const Value t273341[] = {TX(18472), TX(2), Value(1500.0)}; call(G.say3_6970, undefined, t273341, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t273342 = G.cranking_5720; !truthy(t273342) ? t273342 : Value(!truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t273343[] = {Value(false)}; call(G.crank6_5721, undefined, t273343, uint32_t(1)); });
if (((equal(G.keyIs_5708, TX(2743)) && ({ double t273346 = ({ Value t273345 = ({ const Value t273344 = global(NM(1026), SITE(181189)); invoke(t273344, NM(937), SITE(181190), nullptr, uint32_t(0)); }); (num(t273345) - num(G.keyAt_5709)); }); (t273346 < G.TAP2_5706); })) && !less(get(get(G.host3_5560, NM(937), SITE(181191)), NM(2317), SITE(181192)), Value(0.0), 1))) {
(void)({ const Value t273347[] = {Value(false)}; call(G.power_5713, undefined, t273347, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5708 = TX(2));
return undefined;
}
// function 174495
Value w21227(const Call& c) { Globals& G = *now_; (void)c;     Value e_107867 = c[0]; 
if (equal(get(get(e_107867, NM(3542), SITE(182201)), NM(49), SITE(182202)), TX(18892))) {
{
(void)({ const Value t274418 = G.drivers_4338; ({ const Value t274419[] = {get(get(e_107867, NM(3542), SITE(182203)), NM(495), SITE(182204))}; invoke(t274418, NM(4060), SITE(182205), t274419, uint32_t(1)); }); });
(void)f6061();
(void)f6059(G.sheet9_5774, Value(true));
}
}
return undefined;
}
// set 174617
Value w21237(const Call& c) { Globals& G = *now_; (void)c;     Value k_107871 = c[0]; Value v_107872 = c[1]; 
return ({ const Value t274435 = ({ const Value t274432 = get(G.S36_5579, NM(1781), SITE(182225)); !truthy(t274432) ? t274432 : Value(((equal(k_107871, TX(14210)) || equal(k_107871, TX(14211))) || equal(k_107871, TX(14216)))); }); truthy(t274435) ? t274435 : ({ const Value t274433 = G.store4_4336; ({ const Value t274434[] = {k_107871, v_107872}; invoke(t274433, NM(179), SITE(182226), t274434, uint32_t(2)); }); }); });
}
// changed 174691
Value w21250(const Call& c) { (void)c;      
(void)f6015(Value(false));
return undefined;
}
// still 175620
Value w21361(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_5579, NM(1032), SITE(182612)), NM(2364), SITE(182613))));
}
// function 175682
Value w21368(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107980 = c.fn->held_()[0];   
(void)f6066(get(get(b_107980, NM(2359), SITE(182648)), NM(80), SITE(182649)), undefined);
(void)call(G.begin3_7006, undefined, nullptr, uint32_t(0));
return undefined;
}
// say4 175725
Value w21374(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107985 = restArgs(c, 0); 
(void)({ const Value t274878 = G.buf_5884; ({ const Value t274879[] = {q2_107985}; invoke(t274878, NM(2), SITE(182663), t274879, uint32_t(1)); }); });
for (Walk t274880(q2_107985); t274880.next();) { Value d_107986 = t274880.now();
if (truthy(({ Value t274882; t274882 = ({ const Value t274883 = d_107986; if (t274883.none()) goto L274881; get(t274883, NM(1659), SITE(182664)); }); L274881: t274882; }))) {
{
(void)({ const Value t274884 = G.move2_5885; ({ const Value t274885[] = {get(d_107986, NM(1659), SITE(182665))}; invoke(t274884, NM(2), SITE(182666), t274885, uint32_t(1)); }); });
(void)(G.open10_5882 = ({ Value t274886 = G.open10_5882; add(t274886, get(d_107986, NM(3123), SITE(182667))); }));
}
}
}
return undefined;
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)w87, "leafwork.js:17 function"},
{(const void*)f262, "window.js:11 man4"},
{(const void*)f438, "road.js:209 ahead3"}, {(const void*)w438, "road.js:209 ahead3"},
{(const void*)f495, "roadcars.js:166 limb6"},
{(const void*)f558, "figure.js:201 straw"},
{(const void*)w678, "fauna.js:195 function"},
{(const void*)f700, "fauna.js:287 wing3"},
{(const void*)w810, "roadstop.js:34 X"},
{(const void*)g1033, "stationlocal.js:127 function"}, {(const void*)w1033, "stationlocal.js:127 function"},
{(const void*)g1044, "stationlocal.js:137 function"}, {(const void*)w1044, "stationlocal.js:137 function"},
{(const void*)w1169, "stationwild.js:42 function"},
{(const void*)g1185, "stationwild.js:54 function"}, {(const void*)w1185, "stationwild.js:54 function"},
{(const void*)w1480, "stationway.js:57 function"},
{(const void*)f1639, "carart.js:1359 glow3"},
{(const void*)w1763, "weatherview.js:22 function"},
{(const void*)w1811, "roadcut.js:39 function"},
{(const void*)w1886, "roadpaint.js:66 function"},
{(const void*)w1898, "roadpaint.js:73 function"},
{(const void*)f1928, "roadpaint.js:105 lit6"},
{(const void*)f2062, "roadview.js:435 top2"},
{(const void*)w2222, "roadview.js:167 function"},
{(const void*)f2232, "roadview.js:171 frost"}, {(const void*)w2232, "roadview.js:171 frost"},
{(const void*)w2499, "nevadaland.js:126 r"},
{(const void*)f2556, "nevadacity.js:125 corner"},
{(const void*)f2597, "africahouses.js:24 q2"},
{(const void*)w2599, "africahouses.js:26 function"},
{(const void*)w2614, "africalittles.js:21 function"},
{(const void*)w2641, "africaview.js:107 function"},
{(const void*)w2667, "stalls.js:30 function"},
{(const void*)w2692, "africamarket.js:68 function"},
{(const void*)f2713, "asiaview.js:96 tint4"},
{(const void*)f2764, "asiaview.js:172 ring6"},
{(const void*)w2833, "asiaplaces.js:139 function"},
{(const void*)w2867, "africaplaces.js:99 function"},
{(const void*)f2870, "africaplaces.js:108 r"}, {(const void*)w2870, "africaplaces.js:108 r"},
{(const void*)w2921, "floridaview.js:308 function"},
{(const void*)w2969, "floridaplaces.js:104 function"},
{(const void*)f2996, "moonlock.js:15 locksFor"},
{(const void*)f3022, "moonstamp.js:36 stamp"},
{(const void*)f3047, "mooncity.js:36 lift2"},
{(const void*)f3304, "moonlockview.js:131 boardFace"},
{(const void*)w3364, "dreamview.js:171 function"},
{(const void*)w3429, "japantokyo.js:58 function"},
{(const void*)w3462, "japantokyo.js:135 function"},
{(const void*)w3463, "japantokyo.js:135 function"},
{(const void*)f3479, "japantokyo.js:161 townhouse_"}, {(const void*)w3479, "japantokyo.js:161 townhouse_"},
{(const void*)f3495, "japantokyo.js:174 top2"},
{(const void*)w3547, "japantowns.js:20 function"},
{(const void*)f3639, "japancars.js:22 r"},
{(const void*)f3819, "sites.js:294 bush2"},
{(const void*)w3925, "form3.js:24 function"},
{(const void*)f4012, "form3.js:125 above2"},
{(const void*)f4226, "meet.js:127 V3"},
{(const void*)f4238, "lines.js:10 w"},
{(const void*)f4247, "tokyo.js:14 arches2"},
{(const void*)f4280, "cliffs.js:15 X"},
{(const void*)f4328, "skin.js:18 sx"},
{(const void*)w4466, "solid.js:76 function"},
{(const void*)w4544, "solid.js:150 function"},
{(const void*)w4565, "traffic.js:43 plate4"},
{(const void*)f4618, "traffic.js:683 PARTS"},
{(const void*)w4726, "crash.js:135 pane8"},
{(const void*)f4778, "rival.js:27 voice"},
{(const void*)f4804, "builder.js:22 putBack"},
{(const void*)w4809, "builder.js:28 function"},
{(const void*)w4816, "builder.js:31 function"},
{(const void*)w4900, "builder.js:54 function"},
{(const void*)w4961, "story.js:570 function"},
{(const void*)w4991, "career.js:276 theirRun"},
{(const void*)w5041, "career.js:422 function"},
{(const void*)f5057, "career.js:467 mk"},
{(const void*)w5141, "career.js:841 function"},
{(const void*)w5367, "shopollie.js:62 function"},
{(const void*)w5383, "shopollie.js:69 function"},
{(const void*)f5479, "shophome.js:15 put6"},
{(const void*)w5685, "shopshed.js:263 function"},
{(const void*)w5718, "shopshed.js:287 function"},
{(const void*)w5731, "shopshed.js:301 function"},
{(const void*)w5733, "shopshed.js:301 function"},
{(const void*)w5754, "shoppaint.js:56 room5"},
{(const void*)w5773, "shopacts.js:39 function"},
{(const void*)w5783, "shopacts.js:47 function"},
{(const void*)w5922, "shopdeal.js:115 function"},
{(const void*)w6007, "main.js:19 function"},
{(const void*)w6011, "main.js:37 function"},
{(const void*)w6248, "draw.js:273 draw"},
{(const void*)w6252, "draw.js:277 function"},
{(const void*)f6262, "dials2.js:15 spot6"},
{(const void*)w6292, "dials2.js:79 live"},
{(const void*)w6342, "dials2.js:224 max"},
{(const void*)w6393, "dials2.js:353 live"},
{(const void*)w6476, "dials.js:81 box"},
{(const void*)w6505, "dials.js:128 hue"},
{(const void*)w6586, "dials.js:288 pos"},
{(const void*)w6668, "dials.js:421 cell"},
{(const void*)w6671, "dials.js:422 function"},
{(const void*)w6725, "dials.js:527 dim12"},
{(const void*)w6836, "clocks.js:226 function"},
{(const void*)w6842, "clocks.js:236 angle"},
{(const void*)w6854, "clocks.js:266 function"},
{(const void*)w7019, "tunnelwall.js:28 strokes"},
{(const void*)w7057, "shadows.js:11 rings"},
{(const void*)w7097, "form.js:42 stroke"},
{(const void*)w7223, "germanchurches.js:62 function"},
{(const void*)w7363, "alpsview.js:137 sledge"},
{(const void*)w7409, "germanysights.js:33 function"},
{(const void*)w7442, "germanysights.js:99 function"},
{(const void*)w7451, "germanysights.js:112 function"},
{(const void*)w7497, "germanyland.js:25 function"},
{(const void*)w7503, "germanyland.js:36 avenue"},
{(const void*)w7593, "germanylittles.js:7 umbrella"},
{(const void*)w7604, "germanylittles.js:28 quayanglers"},
{(const void*)w7849, "roadclose.js:85 function"},
{(const void*)w7881, "roadroom.js:17 secs"},
{(const void*)w8014, "traffic.js:119 tick"},
{(const void*)w8053, "figure.js:28 cough"},
{(const void*)w8133, "figure.js:109 jack"},
{(const void*)w8161, "figure.js:138 listen"},
{(const void*)w8172, "fauna.js:18 still4"},
{(const void*)w8287, "roadyard.js:54 bodyOf2"},
{(const void*)w8293, "roadyard.js:66 function"},
{(const void*)w8301, "moonsuit.js:20 outfit"},
{(const void*)w8320, "stationroom.js:26 function"},
{(const void*)g8323, "stationroom.js:28 visit"}, {(const void*)w8323, "stationroom.js:28 visit"},
{(const void*)w8445, "stationlocal.js:37 function"},
{(const void*)w8644, "stationlife.js:111 function"},
{(const void*)w8722, "stationlife.js:212 function"},
{(const void*)w8757, "stationlife.js:252 packet"},
{(const void*)w8837, "africabeasts.js:5 P9"},
{(const void*)w8867, "roadherd.js:52 function"},
{(const void*)w8936, "carpipes.js:18 nums"},
{(const void*)w8988, "carart.js:1335 function"},
{(const void*)w9058, "shopthings.js:1 hoistHook"},
{(const void*)w9065, "shopthings.js:1 lying"},
{(const void*)w9099, "roadage.js:53 function"},
{(const void*)f9132, "roadage.js:88 area5"}, {(const void*)w9132, "roadage.js:88 area5"},
{(const void*)w9286, "weather.js:44 mmh"},
{(const void*)w9386, "wild.js:103 r"},
{(const void*)w9393, "wild.js:124 lamps"},
{(const void*)w9445, "weatherview.js:83 function"},
{(const void*)w9511, "shopthings.js:48 function"},
{(const void*)w9553, "shopthings.js:116 jacket"},
{(const void*)w9713, "light.js:160 step"},
{(const void*)w9753, "roadview.js:92 at"},
{(const void*)w9877, "alpsvillage.js:13 function"},
{(const void*)w9948, "alpsland.js:31 has"},
{(const void*)w9983, "alpsregions.js:14 species"},
{(const void*)w10118, "nevadaview.js:41 sage"},
{(const void*)w10161, "nevadaview.js:218 function"},
{(const void*)w10169, "nevadaview.js:229 function"},
{(const void*)w10276, "nevadaland.js:31 ponderosa"},
{(const void*)w10339, "nevadaregions.js:47 function"},
{(const void*)w10401, "nevadasights.js:36 function"},
{(const void*)w10437, "nevadasights.js:79 function"},
{(const void*)w10447, "nevadasights.js:90 shorecamp"},
{(const void*)w10617, "nevadalittles.js:128 snowboarders"},
{(const void*)w10663, "nevadalittles.js:181 r"},
{(const void*)w10822, "africahouses.js:39 P25"},
{(const void*)w10871, "africalittles.js:47 desertlions"},
{(const void*)w10919, "africalittles.js:84 barber"},
{(const void*)w10972, "africaview.js:38 function"},
{(const void*)w11010, "africaview.js:72 function"},
{(const void*)w11107, "africamarket.js:38 function"},
{(const void*)w11174, "asiaview.js:53 areca"},
{(const void*)w11449, "africaplaces.js:130 whales"},
{(const void*)w11577, "africa.js:72 dry"},
{(const void*)w11588, "africa.js:114 species"},
{(const void*)w11698, "asia.js:25 function"},
{(const void*)w11713, "asia.js:76 species"},
{(const void*)w11721, "asia.js:142 function"},
{(const void*)w11763, "floridaview.js:57 function"},
{(const void*)w11767, "floridaview.js:113 planted2"},
{(const void*)w11999, "floridaplaces.js:194 feedstore"},
{(const void*)w12041, "floridaplaces.js:231 crawler"},
{(const void*)w12235, "moonplace.js:33 soundAt"},
{(const void*)w12241, "moonplace.js:44 domesNear"},
{(const void*)w12269, "moonstamp.js:56 terrace"},
{(const void*)w12361, "moontown.js:88 clock"},
{(const void*)w12410, "mooncity.js:16 function"},
{(const void*)w12414, "mooncity.js:16 ground"},
{(const void*)w12631, "dreamview.js:125 greenhouse"},
{(const void*)w12678, "japankit.js:10 pen6"},
{(const void*)w12742, "japankit.js:99 susuki"},
{(const void*)w12819, "japantowns.js:7 lattice2"},
{(const void*)w12843, "japansights.js:62 bath2"},
{(const void*)w12865, "japanplaces.js:36 function"},
{(const void*)w12906, "japanplaces.js:76 stagehall"},
{(const void*)w12935, "japanroad.js:27 veil3"},
{(const void*)w12940, "japanlittles.js:18 function"},
{(const void*)w12943, "japanlittles.js:19 hex5"},
{(const void*)w12972, "japanlittles.js:61 schoolkids"},
{(const void*)w13014, "japanlittles.js:101 yatai"},
{(const void*)w13056, "japanlittles.js:144 lanternrow"},
{(const void*)f13074, "japancars.js:35 r"},
{(const void*)w13082, "japancars.js:40 function"},
{(const void*)w13195, "stamps.js:75 function"},
{(const void*)w13312, "sites.js:55 truck"},
{(const void*)w13492, "close.js:19 function"},
{(const void*)f13500, "close.js:23 free4"},
{(const void*)w13587, "moon.js:89 function"},
{(const void*)w13610, "moon.js:112 function"},
{(const void*)w13683, "moon.js:157 function"},
{(const void*)w13793, "form3.js:10 inside8"},
{(const void*)w13888, "loose.js:64 fly"},
{(const void*)w13906, "meet.js:125 canopy2"},
{(const void*)f14022, "scene.js:118 W8"},
{(const void*)w14105, "scene.js:182 function"},
{(const void*)f14201, "scene.js:317 u"},
{(const void*)f14251, "sky.js:70 up6"},
{(const void*)w14259, "pen.js:19 span6"},
{(const void*)w14308, "traffic.js:8 function"},
{(const void*)w14326, "traffic.js:40 ears2"},
{(const void*)w14334, "traffic.js:78 back"},
{(const void*)w14370, "traffic.js:143 nose"},
{(const void*)w14379, "traffic.js:172 function"},
{(const void*)w14398, "traffic.js:216 lid"},
{(const void*)w14443, "traffic.js:279 function"},
{(const void*)w14672, "traffic.js:663 back"},
{(const void*)w14775, "young.js:7 curve2"},
{(const void*)w14826, "young.js:256 dash"},
{(const void*)w14833, "young.js:332 rear"},
{(const void*)w14859, "young.js:586 dash"},
{(const void*)f14903, "street.js:97 v"},
{(const void*)w14998, "icons.js:318 rear"},
{(const void*)w15014, "icons.js:499 dash"},
{(const void*)f15303, "out.js:62 ring6"},
{(const void*)f15305, "out.js:68 q2"},
{(const void*)w15307, "out.js:71 function"},
{(const void*)w15552, "view.js:5 unit2"},
{(const void*)w15563, "view.js:16 function"},
{(const void*)f15593, "view.js:69 twice"},
{(const void*)w15663, "room.js:28 l"},
{(const void*)w15694, "room.js:68 function"},
{(const void*)w15765, "cars3.js:26 door"},
{(const void*)w15821, "cab.js:59 dial"},
{(const void*)w15832, "cab.js:74 function"},
{(const void*)w15900, "scene.js:135 crossed"},
{(const void*)w15999, "scene.js:491 towing"},
{(const void*)w16029, "scene.js:603 function"},
{(const void*)w16039, "scene.js:621 at14"},
{(const void*)w16259, "garage.js:46 function"},
{(const void*)w16356, "crowd.js:227 function"},
{(const void*)w16427, "surroundlife.js:23 function"},
{(const void*)w16438, "surroundlife.js:34 function"},
{(const void*)w16440, "surroundlife.js:36 function"},
{(const void*)w16527, "surroundlife.js:128 function"},
{(const void*)w16759, "surround.js:161 function"},
{(const void*)w16825, "surround.js:238 murmur"},
{(const void*)w16847, "surround.js:271 cools"},
{(const void*)w16872, "station.js:37 cue"},
{(const void*)w16897, "station.js:99 function"},
{(const void*)w16927, "station.js:151 fetch"},
{(const void*)w16989, "radio.js:35 function"},
{(const void*)f16999, "radio.js:53 side7"},
{(const void*)w17099, "announcer.js:114 function"},
{(const void*)w17181, "stage.js:165 draw"},
{(const void*)w17186, "venue.js:7 function"},
{(const void*)w17288, "venue.js:161 lies"},
{(const void*)w17356, "tour.js:21 constructor"},
{(const void*)w17357, "tour.js:22 id"},
{(const void*)f17409, "tour.js:119 q2"},
{(const void*)w17413, "tour.js:132 word_"},
{(const void*)w17569, "story.js:81 log"},
{(const void*)w17582, "story.js:106 ask"},
{(const void*)w17685, "story.js:285 with"},
{(const void*)w17804, "story.js:498 function"},
{(const void*)w17965, "career.js:354 short"},
{(const void*)w18021, "career.js:489 b"},
{(const void*)w18054, "career.js:498 text"},
{(const void*)w18117, "career.js:562 function"},
{(const void*)w18173, "career.js:629 stage"},
{(const void*)w18197, "career.js:647 net3"},
{(const void*)w18263, "career.js:957 paid"},
{(const void*)w18296, "career.js:998 road"},
{(const void*)w18329, "career.js:1009 function"},
{(const void*)w18393, "career.js:1048 bank"},
{(const void*)w18422, "careerrun.js:11 startWord"},
{(const void*)w18437, "careerrun.js:40 drive"},
{(const void*)w18517, "shoprudy.js:70 function"},
{(const void*)w18566, "shopmarta.js:34 function"},
{(const void*)w18637, "shopollie.js:1 still"},
{(const void*)w18858, "shopdrive.js:27 dim"},
{(const void*)w19010, "shophome.js:138 function"},
{(const void*)w19154, "shopshed.js:244 wrecked"},
{(const void*)w19193, "shoplines.js:37 about"},
{(const void*)w19232, "shoplife.js:28 function"},
{(const void*)w19313, "shoplife.js:55 function"},
{(const void*)w19321, "shoplife.js:57 function"},
{(const void*)w19426, "shop.js:46 hear"},
{(const void*)w19443, "shop.js:57 function"},
{(const void*)w19477, "shop.js:92 function"},
{(const void*)w19530, "shopview.js:30 into"},
{(const void*)w19593, "shopdeal.js:60 function"},
{(const void*)w19597, "shopdeal.js:83 over20"},
{(const void*)w19714, "firstplaces.js:80 X"},
{(const void*)w19715, "firstplaces.js:86 lamps"},
{(const void*)w19754, "firstplaces.js:143 base"},
{(const void*)w19767, "firstplaces.js:162 function"},
{(const void*)w19834, "firstevening.js:145 function"},
{(const void*)w19837, "firstevening.js:148 function"},
{(const void*)w19842, "firstevening.js:156 function"},
{(const void*)w19868, "firstevening.js:179 function"},
{(const void*)w19885, "firstevening.js:189 P14"},
{(const void*)w19907, "tin.js:46 count"},
{(const void*)w19909, "tin.js:51 function"},
{(const void*)w19959, "lastweek.js:25 put"},
{(const void*)w20026, "weekcard.js:58 sheeted"},
{(const void*)w20079, "weekcard.js:111 function"},
{(const void*)w20107, "weekcard.js:128 live"},
{(const void*)w20154, "weekcard.js:157 function"},
{(const void*)w20221, "weekcard.js:209 X"},
{(const void*)w20231, "storynear.js:26 FACE3"},
{(const void*)w20240, "storyart.js:22 trees2"},
{(const void*)w20361, "storyart.js:111 hall"},
{(const void*)w20434, "storyart.js:143 pier"},
{(const void*)w20541, "storyart.js:198 function"},
{(const void*)w20592, "storyart.js:216 tick"},
{(const void*)w20675, "storyview.js:43 function"},
{(const void*)w20684, "storyview.js:62 answer"},
{(const void*)w20741, "careerview.js:107 function"},
{(const void*)w20782, "careerview.js:162 reveal"},
{(const void*)w20807, "careerview.js:189 function"},
{(const void*)w20914, "main.js:20 function"},
{(const void*)w20931, "main.js:56 dress7"},
{(const void*)w21024, "main.js:270 function"},
{(const void*)w21035, "main.js:281 keyUp"},
{(const void*)w21227, "main.js:442 function"},
{(const void*)w21237, "main.js:464 set"},
{(const void*)w21250, "main.js:473 changed"},
{(const void*)w21361, "main.js:654 still"},
{(const void*)w21368, "main.js:659 function"},
{(const void*)w21374, "makerwork.js:3 say4"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
