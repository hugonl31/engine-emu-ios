#include "game.hpp"
// gust 7524
Value f48(Value s2_6530, double n3_6531, double way2_6532, double seed2_6533, Value f3_6534) { Globals& G = *now_; 
{ Box* j_6535 = box(Value(0.0));
for (bool t417 = false;; t417 = true) { if (t417) { j_6535 = box(j_6535->v); (j_6535->v = Value((num(j_6535->v) + 1.0)));
 } if (!less(j_6535->v, Value(n3_6531), 0)) break;
{
double pace5_6536 = (0.72 + (0.56 * num(({ const Value t418[] = {Value(seed2_6533), j_6535->v, Value(1.0)}; call(G.hash_29, undefined, t418, uint32_t(3)); })))); Value p_6537 = ({ double t422 = ({ double t420 = (num(s2_6530) * pace5_6536); (t420 / (way2_6532 * (0.85 + (0.4 * num(({ const Value t419[] = {Value(seed2_6533), j_6535->v, Value(2.0)}; call(G.hash_29, undefined, t419, uint32_t(3)); })))))); }); add(Value(t422), ({ const Value t421[] = {Value(seed2_6533), j_6535->v, Value(3.0)}; call(G.hash_29, undefined, t421, uint32_t(3)); })); }); double k_6538 = std::floor(num(p_6537));
(void)({ const Value t423[] = {Value((num(p_6537) - k_6538)), Value(pace5_6536), Value(function(w49, "", 1, {Value(seed2_6533), Value(reinterpret_cast<uint64_t>(j_6535), 0), Value(k_6538)}, 2)), j_6535->v}; call(f3_6534, undefined, t423, uint32_t(4)); });
}
} }
return undefined;
}
// tower 10322
Value f181(Value K_7694, Value P14_7695, double x_7696, double w_7697, double H5_7698, Value s2_7699) { Globals& G = *now_; 
Value glass3_7700 = ({ const Value t2365[] = {K_7694}; call(G.windowsLit_386, undefined, t2365, uint32_t(1)); }); Value S210_7701 = ({ const Value t2366[] = {Value((({ Value t2367 = element(s2_7699, 0.0); (num(t2367) / num(element(G.STONE_379, 0.0))); }) * 0.86))}; call(G.stone_388, undefined, t2366, uint32_t(1)); }); Value lv_7702 = listed({listed({Value(0.0), Value(26.0), Value(w_7697)}), listed({Value(26.0), Value(48.0), Value((w_7697 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_7697 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_7697 * 0.7))})}); double mid6_7703 = (x_7696 + (w_7697 / 2.0));
for (Walk t2368(lv_7702); t2368.next();) { const Value t2369 = listOf(t2368.now()); Value b2_7707 = element(t2369, 0.0); Value t_7708 = element(t2369, 1.0); Value ww_7709 = element(t2369, 2.0);
{
(void)({ const Value t2370 = P14_7695; ({ const Value t2371[] = {listed({listed({Value((mid6_7703 - (num(ww_7709) / 2.0))), b2_7707}), listed({Value((mid6_7703 - (num(ww_7709) / 2.0))), t_7708}), listed({Value((mid6_7703 + (num(ww_7709) / 2.0))), t_7708}), listed({Value((mid6_7703 + (num(ww_7709) / 2.0))), b2_7707})}), s2_7699}; invoke(t2370, NM(203), SITE(1547), t2371, uint32_t(2)); }); });
Value l_7710 = Value(array()); double n3_7711 = (less(b2_7707, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_7713 = 0.0;
for (; (e_7713 < n3_7711); (e_7713 = (e_7713 + 1.0))) {
{
double u_7714 = ({ double t2373 = (mid6_7703 - (num(ww_7709) / 2.0)); (t2373 + (num(ww_7709) * (0.13 + (e_7713 * 0.42)))); }); double v_7715 = (num(ww_7709) * ((n3_7711 > 1.0) ? 0.32 : 0.5)); double a0_7716 = ((n3_7711 > 1.0) ? u_7714 : (mid6_7703 - (v_7715 / 2.0)));
if (less(get(P14_7695, NM(191), SITE(1548)), Value(0.9), 1)) {
{
(void)({ const Value t2374 = l_7710; ({ const Value t2375[] = {listed({Value(a0_7716), add(b2_7707, Value(3.0)), Value((v_7715 * 0.44)), Value(((num(t_7708) - num(b2_7707)) - 6.0))}), listed({Value((a0_7716 + (v_7715 * 0.54))), add(b2_7707, Value(3.0)), Value((v_7715 * 0.44)), Value(((num(t_7708) - num(b2_7707)) - 6.0))})}; invoke(t2374, NM(5), SITE(1549), t2375, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2376 = l_7710; ({ const Value t2377[] = {listed({Value(a0_7716), add(b2_7707, Value(3.0)), Value(v_7715), Value(((num(t_7708) - num(b2_7707)) - 6.0))})}; invoke(t2376, NM(5), SITE(1550), t2377, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2378[] = {P14_7695, l_7710, glass3_7700}; call(G.arches_384, undefined, t2378, uint32_t(3)); });
(void)({ const Value t2379 = P14_7695; ({ const Value t2380[] = {listed({listed({Value((mid6_7703 + (num(ww_7709) * 0.3))), b2_7707}), listed({Value((mid6_7703 + (num(ww_7709) * 0.3))), t_7708}), listed({Value((mid6_7703 + (num(ww_7709) / 2.0))), t_7708}), listed({Value((mid6_7703 + (num(ww_7709) / 2.0))), b2_7707})}), Value(0.18)}; invoke(t2379, NM(210), SITE(1551), t2380, uint32_t(2)); }); });
if (less(get(P14_7695, NM(191), SITE(1552)), Value(0.8), 1)) {
(void)({ const Value t2381 = P14_7695; ({ const Value t2382[] = {listed({listed({listed({Value((mid6_7703 - (num(ww_7709) / 2.0))), t_7708}), listed({Value((mid6_7703 + (num(ww_7709) / 2.0))), t_7708})}), listed({listed({Value((mid6_7703 - (num(ww_7709) * 0.02))), b2_7707}), listed({Value((mid6_7703 - (num(ww_7709) * 0.02))), t_7708})})}), S210_7701, Value(Jmax(1.0, (0.7 * num(get(P14_7695, NM(191), SITE(1553))))))}; invoke(t2381, NM(205), SITE(1554), t2382, uint32_t(3)); }); });
}
Value pin_7712 = Value(array());
for (Walk t2383(listed({Value((-1.0)), Value(1.0)})); t2383.next();) { Value d_7717 = t2383.now();
{
(void)({ const Value t2384 = pin_7712; ({ const Value t2385[] = {listed({Value((mid6_7703 + ((num(d_7717) * num(ww_7709)) * 0.5))), Value((num(t_7708) - 9.0)), Value((num(ww_7709) * 0.11)), Value(17.0)}), listed({Value((mid6_7703 + ((num(d_7717) * num(ww_7709)) * 0.36))), Value((num(t_7708) - 4.0)), Value((num(ww_7709) * 0.07)), Value(11.0)})}; invoke(t2384, NM(5), SITE(1555), t2385, uint32_t(2)); }); });
(void)({ const Value t2386 = P14_7695; ({ const Value t2387[] = {Value(({ double t2388 = (mid6_7703 + ((num(d_7717) * num(ww_7709)) * 0.5)); (t2388 - (num(ww_7709) * 0.05)); })), b2_7707, Value((num(ww_7709) * 0.1)), Value(((num(t_7708) - num(b2_7707)) - 6.0)), s2_7699, Value(less(get(P14_7695, NM(191), SITE(1556)), Value(1.2), 1))}; invoke(t2386, NM(204), SITE(1557), t2387, uint32_t(6)); }); });
}
}
(void)({ const Value t2389[] = {P14_7695, pin_7712, S210_7701}; call(G.spikes_385, undefined, t2389, uint32_t(3)); });
}
}
double o_7704 = (w_7697 * 0.46); double b_7705 = 98.0;
(void)({ const Value t2390 = P14_7695; ({ const Value t2391[] = {listed({listed({Value((mid6_7703 - (o_7704 / 2.0))), Value((b_7705 - 4.0))}), listed({Value((mid6_7703 - (o_7704 / 2.0))), Value((b_7705 + 5.0))}), listed({Value((mid6_7703 + (o_7704 / 2.0))), Value((b_7705 + 5.0))}), listed({Value((mid6_7703 + (o_7704 / 2.0))), Value((b_7705 - 4.0))})}), s2_7699}; invoke(t2390, NM(203), SITE(1558), t2391, uint32_t(2)); }); });
(void)({ const Value t2392[] = {P14_7695, ({ const Value t2393 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2394[] = {Value(function(w182, "", 1, {Value(mid6_7703), Value(o_7704), Value(b_7705)}, 2))}; invoke(t2393, NM(41), SITE(1559), t2394, uint32_t(1)); }); }), S210_7701}; call(G.spikes_385, undefined, t2392, uint32_t(3)); });
Value top2_7706 = Value(array());
{ double e_7719 = 0.0;
for (; (e_7719 <= 16.0); (e_7719 = (e_7719 + 1.0))) {
{
double u_7720 = (e_7719 / 16.0);
(void)({ const Value t2396 = top2_7706; ({ const Value t2397[] = {listed({Value((mid6_7703 - ((o_7704 * 0.5) * (1.0 - u_7720)))), Value(((b_7705 + 5.0) + (((H5_7698 - b_7705) - 5.0) * u_7720)))})}; invoke(t2396, NM(5), SITE(1560), t2397, uint32_t(1)); }); });
}
} }
(void)({ const Value t2398 = P14_7695; ({ const Value t2399[] = {listed({listed({Value((mid6_7703 - (o_7704 / 2.0))), Value((b_7705 + 5.0))}), listed({Value(mid6_7703), Value(H5_7698)}), listed({Value((mid6_7703 + (o_7704 / 2.0))), Value((b_7705 + 5.0))})}), s2_7699}; invoke(t2398, NM(203), SITE(1561), t2399, uint32_t(2)); }); });
if (less(get(P14_7695, NM(191), SITE(1562)), Value(0.8), 1)) {
{
Value holes2_7721 = Value(array());
{ double e_7722 = 0.0;
for (; (e_7722 < 7.0); (e_7722 = (e_7722 + 1.0))) {
{
double u_7723 = (0.05 + (e_7722 * 0.115)); double y_7724 = ((b_7705 + 5.0) + (((H5_7698 - b_7705) - 5.0) * u_7723)); double r_7725 = ((o_7704 * 0.5) * (1.0 - u_7723));
(void)({ const Value t2401 = holes2_7721; ({ const Value t2402[] = {listed({Value((mid6_7703 - (r_7725 * 0.62))), Value(y_7724), Value((r_7725 * 0.5)), Value((4.6 * (1.0 - (u_7723 * 0.6))))}), listed({Value((mid6_7703 + (r_7725 * 0.12))), Value(y_7724), Value((r_7725 * 0.5)), Value((4.6 * (1.0 - (u_7723 * 0.6))))})}; invoke(t2401, NM(5), SITE(1563), t2402, uint32_t(2)); }); });
}
} }
(void)({ const Value t2403[] = {P14_7695, holes2_7721, ({ const Value t2404 = K_7694; ({ const Value t2405[] = {({ const Value t2406 = K_7694; ({ const Value t2407[] = {get(get(K_7694, NM(190), SITE(1564)), NM(238), SITE(1565)), get(get(K_7694, NM(190), SITE(1566)), NM(62), SITE(1567)), Value((0.35 + (0.3 * num(get(get(K_7694, NM(190), SITE(1568)), NM(223), SITE(1569))))))}; invoke(t2406, NM(189), SITE(1570), t2407, uint32_t(3)); }); }), Value(0.8)}; invoke(t2404, NM(188), SITE(1571), t2405, uint32_t(2)); }); })}; call(G.arches_384, undefined, t2403, uint32_t(3)); });
if (less(get(P14_7695, NM(191), SITE(1572)), Value(1.4), 1)) {
{
Value cr_7726 = Value(array());
{ double e_7727 = 1.0;
for (; (e_7727 < 15.0); (e_7727 = (e_7727 + 1.0))) {
{
const Value t2409 = listOf(element(top2_7706, e_7727)); Value a2_7728 = element(t2409, 0.0); Value y_7729 = element(t2409, 1.0);
(void)({ const Value t2410 = cr_7726; ({ const Value t2411[] = {listed({listed({a2_7728, y_7729}), listed({Value((num(a2_7728) - 0.9)), add(y_7729, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_7703) - num(a2_7728))), y_7729}), listed({Value((((2.0 * mid6_7703) - num(a2_7728)) + 0.9)), add(y_7729, Value(0.7))})})}; invoke(t2410, NM(5), SITE(1573), t2411, uint32_t(2)); }); });
}
} }
(void)({ const Value t2412 = P14_7695; ({ const Value t2413[] = {cr_7726, S210_7701, Value(1.2)}; invoke(t2412, NM(205), SITE(1574), t2413, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2414 = P14_7695; ({ const Value t2415[] = {listed({listed({Value((mid6_7703 + (o_7704 * 0.12))), Value((b_7705 + 5.0))}), listed({Value(mid6_7703), Value(H5_7698)}), listed({Value((mid6_7703 + (o_7704 / 2.0))), Value((b_7705 + 5.0))})}), Value(0.08)}; invoke(t2414, NM(210), SITE(1575), t2415, uint32_t(2)); }); });
(void)({ const Value t2416 = P14_7695; ({ const Value t2417[] = {listed({listed({listed({Value(mid6_7703), Value((H5_7698 - 1.0))}), listed({Value(mid6_7703), Value((H5_7698 + 6.0))})}), listed({listed({Value((mid6_7703 - 1.4)), Value((H5_7698 + 3.4))}), listed({Value((mid6_7703 + 1.4)), Value((H5_7698 + 3.4))})})}), s2_7699, Value(Jmax(1.0, (0.5 * num(get(P14_7695, NM(191), SITE(1576))))))}; invoke(t2416, NM(205), SITE(1577), t2417, uint32_t(3)); }); });
(void)({ const Value t2418 = P14_7695; ({ const Value t2419[] = {Value(mid6_7703), Value((H5_7698 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2418, NM(217), SITE(1578), t2419, uint32_t(5)); }); });
return undefined;
}
// X 11115
Value f202(double a2_7897, Value x_7874, Value m3_7876) { 
return add(x_7874, Value((a2_7897 * num(m3_7876))));
}
// function 14682
Value w238(const Call& c) { (void)c;     Value v_8197 = c[0]; 
return Value((num(v_8197) * 0.9));
}
// build7 16639
Value f252(Value id_8342, Box* REG_8278, Box* seed2_8275, Box* NAMES12_8280, Box* land_8277, Box* N8_8293, Box* journeys9_8285, Box* JOURNEYS_8279, Box* levels_8286, Box* wished_8299, Box* owners_8302) { Globals& G = *now_; 
Value c2_8343 = f322(id_8342, N8_8293, journeys9_8285, JOURNEYS_8279, seed2_8275); Value R3_8344 = element(REG_8278->v, get(c2_8343, NM(67), SITE(2440))); Value r_8345 = ({ const Value t3759[] = {seed2_8275->v, add(Value(100.0), get(c2_8343, NM(78), SITE(2441))), get(c2_8343, NM(327), SITE(2442))}; call(G.dice2_516, undefined, t3759, uint32_t(3)); }); Value n3_8346 = f323(c2_8343, journeys9_8285, JOURNEYS_8279, seed2_8275); Value L2_8347 = get(c2_8343, NM(190), SITE(2443)); Value Ha_8348 = f337(c2_8343, levels_8286, wished_8299, REG_8278, journeys9_8285, JOURNEYS_8279, seed2_8275); Value Hb_8349 = f337(n3_8346, levels_8286, wished_8299, REG_8278, journeys9_8285, JOURNEYS_8279, seed2_8275); Value out7_8350 = ({ Obj* t3760 = object(4); copyInto(t3760, c2_8343); t3760->put(NM(1), id_8342); t3760->put(NM(65), R3_8344); t3760->put(NM(82), add(get(c2_8343, NM(324), SITE(2444)), L2_8347)); Value{t3760}; });
(void)({ const Value t3763 = ({ const Value t3761 = r_8345; ({ const Value t3762[] = {get(R3_8344, NM(385), SITE(2445))}; invoke(t3761, NM(266), SITE(2446), t3762, uint32_t(1)); }); }); set(out7_8350, NM(386), t3763, SITE(2447)); t3763; });
if (truthy(get(R3_8344, NM(387), SITE(2448)))) {
(void)({ const Value t3764 = TX(161); set(out7_8350, NM(386), t3764, SITE(2449)); t3764; });
}
double lim9_8351 = (num((equal(get(out7_8350, NM(386), SITE(2452)), TX(161)) ? Value(Jmin(num(get(R3_8344, NM(252), SITE(2450))), 4.5)) : get(R3_8344, NM(252), SITE(2451)))) / 100.0); Value Kc_8352 = get(R3_8344, NM(388), SITE(2453)); Value Ks_8353 = get(R3_8344, NM(389), SITE(2454)); double mean_8354 = ((num(Hb_8349) - num(Ha_8348)) / num(L2_8347));
Box* peak3_8355 = box(Value(0.0)); Box* top2_8356 = box(Value(0.0)); Value foot7_8357 = listed({Value(0.0), Value(0.0)}); Box* trend_8358 = box(undefined);
if (truthy(get(R3_8344, NM(390), SITE(2455)))) {
{
const Value t3765 = get(R3_8344, NM(390), SITE(2456)); needObject(t3765); Value sl_8403 = get(t3765, NM(391), SITE(2457)); Value rm_8404 = get(t3765, NM(392), SITE(2458)); Value pk_8405 = get(t3765, NM(393), SITE(2459));
(void)(top2_8356->v = Value((num(L2_8347) * num(({ const Value t3766[] = {Value(0.46), Value(0.54), call(r_8345, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t3766, uint32_t(3)); })))));
Value slope2_8406 = listed({({ Arr* t3767 = array(2); spread(t3767, sl_8403); t3767->push(call(r_8345, undefined, nullptr, uint32_t(0))); const Value t3767r = call(G.mix_26, undefined, t3767->a, uint32_t(t3767->n)); keep(t3767); t3767r; }), ({ Arr* t3768 = array(2); spread(t3768, sl_8403); t3768->push(call(r_8345, undefined, nullptr, uint32_t(0))); const Value t3768r = call(G.mix_26, undefined, t3768->a, uint32_t(t3768->n)); keep(t3768); t3768r; })}); Value room7_8407 = listed({Value((num(top2_8356->v) - num(rm_8404))), Value(((num(L2_8347) - num(top2_8356->v)) - num(rm_8404)))});
(void)(peak3_8355->v = Value(({ Value t3772 = ({ Arr* t3769 = array(2); spread(t3769, pk_8405); t3769->push(call(r_8345, undefined, nullptr, uint32_t(0))); const Value t3769r = call(G.mix_26, undefined, t3769->a, uint32_t(t3769->n)); keep(t3769); t3769r; }); Value t3773 = add(Ha_8348, Value(({ Value t3770 = element(slope2_8406, 0.0); (num(t3770) * num(element(room7_8407, 0.0))); }))); Jmin(Jmin(num(t3772), num(t3773)), num(add(Hb_8349, Value(({ Value t3771 = element(slope2_8406, 1.0); (num(t3771) * num(element(room7_8407, 1.0))); }))))); })));
Value run9_8408 = listed({Value(({ double t3774 = (num(peak3_8355->v) - num(Ha_8348)); (t3774 / num(element(slope2_8406, 0.0))); })), Value(({ double t3775 = (num(peak3_8355->v) - num(Hb_8349)); (t3775 / num(element(slope2_8406, 1.0))); }))});
(void)(foot7_8357 = listed({Value(({ Value t3776 = top2_8356->v; (num(t3776) - num(element(run9_8408, 0.0))); })), ({ Value t3777 = top2_8356->v; add(t3777, element(run9_8408, 1.0)); })}));
(void)(trend_8358->v = Value(function(w255, "trend", 1, {Value(reinterpret_cast<uint64_t>(top2_8356), 0), Ha_8348, Value(reinterpret_cast<uint64_t>(peak3_8355), 0), run9_8408, Hb_8349}, 2)));
}
} else {
if (truthy(get(R3_8344, NM(394), SITE(2460)))) {
{
Value V3_8414 = get(R3_8344, NM(395), SITE(2461)); double a2_8416 = ({ double t3778 = f256(Ha_8348, V3_8414, R3_8344); Jmin(t3778, (num(L2_8347) * 0.45)); }); double b_8417 = ({ double t3779 = f256(Hb_8349, V3_8414, R3_8344); Jmin(t3779, (num(L2_8347) * 0.45)); });
(void)(trend_8358->v = Value(function(w257, "trend", 1, {V3_8414, Ha_8348, Value(a2_8416), Hb_8349, L2_8347, Value(b_8417)}, 2)));
}
} else {
{
Value level2_8420 = (truthy(({ const Value t3780 = get(R3_8344, NM(66), SITE(2462)); truthy(t3780) ? t3780 : get(R3_8344, NM(15), SITE(2463)); })) ? Value((num(add(Ha_8348, Hb_8349)) / 2.0)) : f325(c2_8343, REG_8278, seed2_8275)); double bulge_8421 = ((num(level2_8420) - (num(add(Ha_8348, Hb_8349)) / 2.0)) * 1.9);
(void)(trend_8358->v = Value(function(w258, "trend", 1, {L2_8347, Ha_8348, Hb_8349, Value(bulge_8421)}, 2)));
}
}
}
Value floor9_8359 = ({ const Value t3781 = get(R3_8344, NM(396), SITE(2464)); !t3781.none() ? t3781 : Value(20.0); });
Value X_8361 = listed({Value(0.0)});
while (less(({ const Value t3782 = X_8361; ({ const Value t3783[] = {Value((-1.0))}; invoke(t3782, NM(6), SITE(2465), t3783, uint32_t(1)); }); }), L2_8347, 0)) {
(void)({ const Value t3784 = X_8361; ({ const Value t3785[] = {({ Value t3790 = ({ Value t3788 = ({ const Value t3786 = X_8361; ({ const Value t3787[] = {Value((-1.0))}; invoke(t3786, NM(6), SITE(2466), t3787, uint32_t(1)); }); }); add(t3788, element(get(R3_8344, NM(370), SITE(2467)), 0.0)); }); add(t3790, Value((({ Value t3789 = element(get(R3_8344, NM(370), SITE(2468)), 1.0); (num(t3789) * (-std::log((1.0 - (0.97 * num(call(r_8345, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t3784, NM(5), SITE(2469), t3785, uint32_t(1)); }); });
}
double k_8362 = (num(L2_8347) / num(({ const Value t3791 = X_8361; ({ const Value t3792[] = {Value((-1.0))}; invoke(t3791, NM(6), SITE(2470), t3792, uint32_t(1)); }); })));
{ double i_8425 = 1.0;
for (; ({ double t3794 = i_8425; less(Value(t3794), lengthOf(X_8361, SITE(2471)), 0); }); (i_8425 = (i_8425 + 1.0))) {
(void)({ const Value t3795 = X_8361; const Value t3796 = Value(i_8425); const Value t3797 = element(t3795, t3796); const double t3798 = (num(t3797) * k_8362); put(t3795, t3796, Value(t3798)); t3798; });
} }
(void)({ const Value t3799 = L2_8347; put(X_8361, Value((num(lengthOf(X_8361, SITE(2472))) - 1.0)), t3799); t3799; });
double m3_8363 = (num(lengthOf(X_8361, SITE(2473))) - 1.0);
Value ga_8365 = ({ const Value t3800[] = {Value(((mean_8354 + ({ double t3801 = (num(Ha_8348) - num(f337(f324(c2_8343, journeys9_8285, JOURNEYS_8279, seed2_8275), levels_8286, wished_8299, REG_8278, journeys9_8285, JOURNEYS_8279, seed2_8275))); (t3801 / num(get(f324(c2_8343, journeys9_8285, JOURNEYS_8279, seed2_8275), NM(190), SITE(2474)))); })) / 2.0)), Value((-f260(f324(c2_8343, journeys9_8285, JOURNEYS_8279, seed2_8275), c2_8343, REG_8278))), Value(f260(f324(c2_8343, journeys9_8285, JOURNEYS_8279, seed2_8275), c2_8343, REG_8278))}; call(G.clamp_25, undefined, t3800, uint32_t(3)); }); Value gb_8366 = ({ const Value t3802[] = {Value(((mean_8354 + ({ double t3803 = (num(f337(f323(n3_8346, journeys9_8285, JOURNEYS_8279, seed2_8275), levels_8286, wished_8299, REG_8278, journeys9_8285, JOURNEYS_8279, seed2_8275)) - num(Hb_8349)); (t3803 / num(get(n3_8346, NM(190), SITE(2475)))); })) / 2.0)), Value((-f260(c2_8343, n3_8346, REG_8278))), Value(f260(c2_8343, n3_8346, REG_8278))}; call(G.clamp_25, undefined, t3802, uint32_t(3)); });
Value H5_8367 = ({ const Value t3804 = X_8361; ({ const Value t3805[] = {Value(function(w261, "", 2, {L2_8347, floor9_8359, Value(reinterpret_cast<uint64_t>(trend_8358), 0), R3_8344, Value(reinterpret_cast<uint64_t>(seed2_8275), 0), id_8342}, 2))}; invoke(t3804, NM(41), SITE(2476), t3805, uint32_t(1)); }); });
if (truthy(get(R3_8344, NM(390), SITE(2477)))) {
{
Box* b_8431 = box(Value(0.0));
(void)({ const Value t3806 = X_8361; ({ const Value t3807[] = {Value(function(w262, "", 2, {Value(reinterpret_cast<uint64_t>(top2_8356), 0), X_8361, Value(reinterpret_cast<uint64_t>(b_8431), 0)}, 2))}; invoke(t3806, NM(12), SITE(2478), t3807, uint32_t(1)); }); });
(void)({ Value t3809 = b_8431->v; ({ const Value t3808 = peak3_8355->v; put(H5_8367, t3809, t3808); t3808; }); });
(void)(top2_8356->v = element(X_8361, b_8431->v));
}
}
(void)({ const Value t3810 = Ha_8348; put(H5_8367, Value(0.0), t3810); t3810; });
(void)({ const Value t3811 = Hb_8349; put(H5_8367, Value(m3_8363), t3811); t3811; });
(void)({ const Value t3812 = add(Ha_8348, Value((num(ga_8365) * num(element(X_8361, 1.0))))); put(H5_8367, Value(1.0), t3812); t3812; });
(void)({ const double t3813 = (num(Hb_8349) - (num(gb_8366) * (num(L2_8347) - num(element(X_8361, (m3_8363 - 1.0)))))); put(H5_8367, Value((m3_8363 - 1.0)), Value(t3813)); t3813; });
Value G14_8368 = ({ const Value t3814[] = {Value(m3_8363)}; construct(global(NM(397), SITE(2479)), t3814, uint32_t(1)); }); Value E2_8369 = ({ const Value t3815[] = {Value((m3_8363 + 1.0))}; construct(global(NM(397), SITE(2480)), t3815, uint32_t(1)); });

{ double round13_8440 = 0.0;
for (; (round13_8440 < 60.0); (round13_8440 = (round13_8440 + 1.0))) {
{
(void)f264(0.985, m3_8363, lim9_8351, X_8361, H5_8367);
(void)f263(m3_8363, H5_8367, X_8361, G14_8368);
double tight2_8441 = 0.0;
{ double i_8442 = 1.0;
for (; (i_8442 < m3_8363); (i_8442 = (i_8442 + 1.0))) {
{
double A3_8443 = (({ Value t3818 = element(G14_8368, i_8442); (num(t3818) - num(element(G14_8368, (i_8442 - 1.0)))); }) * 100.0); double need3_8444 = ((1.5 * num(((A3_8443 < 0.0) ? Kc_8352 : Ks_8353))) * std::fabs(A3_8443)); double have2_8445 = ({ double t3821 = ({ Value t3819 = element(X_8361, i_8442); (num(t3819) - num(element(X_8361, (i_8442 - 1.0)))); }); Jmin(t3821, ({ Value t3820 = element(X_8361, (i_8442 + 1.0)); (num(t3820) - num(element(X_8361, i_8442))); })); });
if ((need3_8444 > (have2_8445 * 1.0001))) {
{
(tight2_8441 = (tight2_8441 + 1.0));
double u_8446 = ({ double t3824 = ({ Value t3822 = element(X_8361, i_8442); (num(t3822) - num(element(X_8361, (i_8442 - 1.0)))); }); (t3824 / ({ Value t3823 = element(X_8361, (i_8442 + 1.0)); (num(t3823) - num(element(X_8361, (i_8442 - 1.0)))); })); }); Value chord_8447 = ({ const Value t3825[] = {element(H5_8367, (i_8442 - 1.0)), element(H5_8367, (i_8442 + 1.0)), Value(u_8446)}; call(G.mix_26, undefined, t3825, uint32_t(3)); }); double q2_8448 = (1.0 - ((0.97 * have2_8445) / need3_8444));
if (((i_8442 > 1.0) && (i_8442 < (m3_8363 - 1.0)))) {
(void)({ double t3828 = i_8442; ({ const Value t3827 = ({ const Value t3826[] = {element(H5_8367, i_8442), chord_8447, Value(q2_8448)}; call(G.mix_26, undefined, t3826, uint32_t(3)); }); put(H5_8367, Value(t3828), t3827); t3827; }); });
} else {
if (((i_8442 == 1.0) && (m3_8363 > 3.0))) {
(void)({ const Value t3833 = ({ const Value t3829[] = {element(H5_8367, 2.0), ({ Value t3832 = element(H5_8367, 1.0); add(t3832, Value(({ Value t3831 = element(G14_8368, 0.0); (num(t3831) * ({ Value t3830 = element(X_8361, 2.0); (num(t3830) - num(element(X_8361, 1.0))); })); }))); }), Value(q2_8448)}; call(G.mix_26, undefined, t3829, uint32_t(3)); }); put(H5_8367, Value(2.0), t3833); t3833; });
} else {
if ((m3_8363 > 3.0)) {
(void)({ const Value t3838 = ({ const Value t3834[] = {element(H5_8367, (m3_8363 - 2.0)), Value(({ Value t3837 = element(H5_8367, (m3_8363 - 1.0)); (num(t3837) - ({ Value t3836 = element(G14_8368, (m3_8363 - 1.0)); (num(t3836) * ({ Value t3835 = element(X_8361, (m3_8363 - 1.0)); (num(t3835) - num(element(X_8361, (m3_8363 - 2.0)))); })); })); })), Value(q2_8448)}; call(G.mix_26, undefined, t3834, uint32_t(3)); }); put(H5_8367, Value((m3_8363 - 2.0)), t3838); t3838; });
}
}
}
}
}
}
} }
if (!truthy(tight2_8441)) {
break;
}
}
} }
(void)f264(0.985, m3_8363, lim9_8351, X_8361, H5_8367);
(void)f263(m3_8363, H5_8367, X_8361, G14_8368);
{ double i_8449 = 1.0;
for (; (i_8449 < m3_8363); (i_8449 = (i_8449 + 1.0))) {
{
double A3_8450 = (std::fabs(({ Value t3840 = element(G14_8368, i_8449); (num(t3840) - num(element(G14_8368, (i_8449 - 1.0)))); })) * 100.0); Value K_8451 = (({ Value t3841 = element(G14_8368, i_8449); less(t3841, element(G14_8368, (i_8449 - 1.0)), 0); }) ? Kc_8352 : Ks_8353); double have2_8452 = ({ double t3844 = ({ Value t3842 = element(X_8361, i_8449); (num(t3842) - num(element(X_8361, (i_8449 - 1.0)))); }); Jmin(t3844, ({ Value t3843 = element(X_8361, (i_8449 + 1.0)); (num(t3843) - num(element(X_8361, i_8449))); })); });
(void)({ double t3849 = i_8449; ({ const double t3848 = (num(({ const Value t3845[] = {Value(({ double t3847 = ((1.5 * num(K_8451)) * A3_8450); (t3847 * num(({ const Value t3846[] = {Value(1.0), Value(2.2), call(r_8345, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t3846, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_8452)), Value(have2_8452)}; call(G.clamp_25, undefined, t3845, uint32_t(3)); })) / 2.0); put(E2_8369, Value(t3849), Value(t3848)); t3848; }); });
}
} }
(void)({ const Value t3850 = global(NM(2), SITE(2481)); ({ const Value t3851[] = {out7_8350, made(SHAPE(39), {X_8361, H5_8367, G14_8368, E2_8369, Value(m3_8363), top2_8356->v, peak3_8355->v})}; invoke(t3850, NM(400), SITE(2482), t3851, uint32_t(2)); }); });
Value humps_8372 = Value(array());
Value high4_8374 = Value(function(w266, "high4", 1, {humps_8372, Value(m3_8363), X_8361, E2_8369, H5_8367, G14_8368}, 2));
(void)({ const Value t3852 = high4_8374; set(out7_8350, NM(401), t3852, SITE(2483)); t3852; });
Value arcs_8375 = Value(array()); Value want_8376 = listed({Value(f351(c2_8343, seed2_8275)), Value(f351(n3_8346, seed2_8275))}); double turn4_8377 = ({ Value t3853 = element(want_8376, 1.0); (num(t3853) - num(element(want_8376, 0.0))); }); double tail3_8378 = Jmin(2400.0, (num(L2_8347) * 0.3)); double stop2_8379 = ((num(L2_8347) - tail3_8378) - 60.0);
Value x_8380 = Value(200.0); double psi_8381 = 0.0; Value side7_8382 = ({ const Value t3854 = r_8345; invoke(t3854, NM(353), SITE(2484), nullptr, uint32_t(0)); }); double pins_8383 = 0.0;
while (true) {
{
Value pin_8469 = ({ const Value t3881 = ({ const Value t3873 = ({ const Value t3866 = ({ const Value t3860 = get(R3_8344, NM(390), SITE(2485)); !truthy(t3860) ? t3860 : Value(({ Value t3859 = x_8380; less(t3859, ({ const Value t3858 = ({ Value t3856; t3856 = ({ const Value t3857 = get(get(R3_8344, NM(390), SITE(2486)), NM(402), SITE(2487)); if (t3857.none()) goto L3855; element(t3857, 0.0); }); L3855: t3856; }); !t3858.none() ? t3858 : Value(6000.0); }), 1); })); }); !truthy(t3866) ? t3866 : Value(({ double t3865 = (num(L2_8347) - num(x_8380)); less(Value(t3865), ({ const Value t3864 = ({ Value t3862; t3862 = ({ const Value t3863 = get(get(R3_8344, NM(390), SITE(2488)), NM(402), SITE(2489)); if (t3863.none()) goto L3861; element(t3863, 0.0); }); L3861: t3862; }); !t3864.none() ? t3864 : Value(7000.0); }), 1); })); }); !truthy(t3873) ? t3873 : Value(({ double t3872 = std::fabs(({ Value t3867 = x_8380; (num(t3867) - num(top2_8356->v)); })); less(Value(t3872), ({ const Value t3871 = ({ Value t3869; t3869 = ({ const Value t3870 = get(get(R3_8344, NM(390), SITE(2490)), NM(402), SITE(2491)); if (t3870.none()) goto L3868; element(t3870, 1.0); }); L3868: t3869; }); !t3871.none() ? t3871 : Value(1300.0); }), 1); })); }); !truthy(t3881) ? t3881 : ({ const bool t3880 = (pins_8383 > 0.0); t3880 ? Value(t3880) : ({ const Value t3874 = r_8345; ({ const Value t3875[] = {({ const Value t3879 = ({ Value t3877; t3877 = ({ const Value t3878 = get(get(R3_8344, NM(390), SITE(2492)), NM(402), SITE(2493)); if (t3878.none()) goto L3876; element(t3878, 2.0); }); L3876: t3877; }); !t3879.none() ? t3879 : Value(0.16); })}; invoke(t3874, NM(403), SITE(2494), t3875, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t3882 = pin_8469; !truthy(t3882) ? t3882 : Value(!truthy(pins_8383)); }))) {
(void)(pins_8383 = (2.0 + std::floor((num(call(r_8345, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_8469)) {
(pins_8383 = (pins_8383 - 1.0));
} else {
(void)(pins_8383 = 0.0);
}
Value rad2_8470 = (truthy(pin_8469) ? ({ const Value t3883 = r_8345; ({ const Value t3884[] = {Value(13.0), Value(19.0)}; invoke(t3883, NM(404), SITE(2495), t3884, uint32_t(2)); }); }) : Value(({ Value t3887 = element(get(R3_8344, NM(97), SITE(2496)), 0.0); (num(t3887) * ({ double t3886 = ({ Value t3885 = element(get(R3_8344, NM(97), SITE(2497)), 1.0); (num(t3885) / num(element(get(R3_8344, NM(97), SITE(2498)), 0.0))); }); Jpow(t3886, num(call(r_8345, undefined, nullptr, uint32_t(0)))); })); }))); double want2_8471 = (turn4_8377 * num(({ const Value t3888[] = {Value((num(x_8380) / stop2_8379))}; call(G.clamp_25, undefined, t3888, uint32_t(1)); }))); double err_8472 = (want2_8471 - psi_8381); Value free4_8473 = (truthy(pin_8469) ? side7_8382 : ((std::fabs(err_8472) > 0.5) ? Value(Jsign(err_8472)) : (truthy(({ const Value t3889 = r_8345; ({ const Value t3890[] = {Value(0.62)}; invoke(t3889, NM(403), SITE(2499), t3890, uint32_t(1)); }); })) ? Value((-num(side7_8382))) : side7_8382)));
(void)(side7_8382 = free4_8473);
Value angle_8474 = (truthy(pin_8469) ? ({ const Value t3891 = r_8345; ({ const Value t3892[] = {Value(2.5), Value(3.0)}; invoke(t3891, NM(404), SITE(2500), t3892, uint32_t(2)); }); }) : Value(({ double t3896 = ({ Value t3895 = ({ const Value t3893 = r_8345; ({ const Value t3894[] = {Value(0.1), Value(0.62)}; invoke(t3893, NM(404), SITE(2501), t3894, uint32_t(2)); }); }); (num(t3895) * (truthy(get(R3_8344, NM(405), SITE(2502))) ? 1.6 : 1.0)); }); Jmin(t3896, (900.0 / num(rad2_8470))); }))); Value ramp_8475 = (truthy(pin_8469) ? Value(14.0) : ({ const Value t3897[] = {Value((num(rad2_8470) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp_25, undefined, t3897, uint32_t(3)); })); double len_8476 = ({ double t3899 = ({ double t3898 = ((num(angle_8474) * num(rad2_8470)) - num(ramp_8475)); Jmax(t3898, (num(ramp_8475) * 0.2)); }); (t3899 + (2.0 * num(ramp_8475))); });
if (less(add(x_8380, Value(len_8476)), Value(stop2_8379), 1)) {
break;
}
(void)({ const Value t3900 = arcs_8375; ({ const Value t3901[] = {made(SHAPE(40), {x_8380, Value(len_8476), ramp_8475, Value((num(side7_8382) / num(rad2_8470))), Value(psi_8381), rad2_8470, pin_8469})}; invoke(t3900, NM(5), SITE(2503), t3901, uint32_t(1)); }); });
(void)(psi_8381 = ({ double t3903 = psi_8381; (t3903 + ({ double t3902 = (num(side7_8382) / num(rad2_8470)); (t3902 * (len_8476 - num(ramp_8475))); })); }));
if (truthy(pin_8469)) {
(void)(side7_8382 = Value((-num(side7_8382))));
}
(void)(x_8380 = ({ Value t3910 = x_8380; add(t3910, add(Value(len_8476), (truthy(pin_8469) ? ({ const Value t3904 = r_8345; ({ const Value t3905[] = {Value(90.0), Value(260.0)}; invoke(t3904, NM(404), SITE(2504), t3905, uint32_t(2)); }); }) : Value(({ double t3909 = ({ double t3908 = (num(({ const Value t3906 = r_8345; ({ const Value t3907[] = {Value(0.2), Value(1.8)}; invoke(t3906, NM(404), SITE(2505), t3907, uint32_t(2)); }); })) * len_8476); (t3908 * num(get(R3_8344, NM(410), SITE(2506)))); }); (t3909 / (1.0 - num(get(R3_8344, NM(410), SITE(2507))))); }))))); }));
}
}
{
double ramp_8477 = Jmin(300.0, (tail3_8378 / 4.0)); double len_8478 = (tail3_8378 - 100.0);
(void)({ const Value t3911 = arcs_8375; ({ const Value t3912[] = {made(SHAPE(41), {Value((num(L2_8347) - tail3_8378)), Value(len_8478), Value(ramp_8477), Value(((turn4_8377 - psi_8381) / (len_8478 - ramp_8477))), Value(psi_8381), Value(std::fabs(((len_8478 - ramp_8477) / ({ const double t3913 = (turn4_8377 - psi_8381); truthy(t3913) ? t3913 : 1e-9; }))))})}; invoke(t3911, NM(5), SITE(2508), t3912, uint32_t(1)); }); });
}
if (((!truthy(get(R3_8344, NM(66), SITE(2509))) && !equal(get(out7_8350, NM(386), SITE(2510)), TX(97))) && !truthy(({ const Value t3914 = arcs_8375; ({ const Value t3915[] = {Value(function(w267, "", 1, {}, 2))}; invoke(t3914, NM(8), SITE(2511), t3915, uint32_t(1)); }); })))) {
{
Value d_8480 = ({ const Value t3916[] = {seed2_8275->v, add(Value(9100.0), get(c2_8343, NM(78), SITE(2512))), get(c2_8343, NM(327), SITE(2513))}; call(G.dice2_516, undefined, t3916, uint32_t(3)); }); bool hilly_8481 = (!!truthy(({ const Value t3917 = get(R3_8344, NM(405), SITE(2514)); truthy(t3917) ? t3917 : get(R3_8344, NM(390), SITE(2515)); })) && !truthy(get(R3_8344, NM(387), SITE(2516)))); bool vast_8482 = (!hilly_8481 && less(get(R3_8344, NM(410), SITE(2517)), Value(0.64), 3)); const Value t3918 = listOf((equal(get(out7_8350, NM(386), SITE(2518)), TX(161)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_8481 ? listed({Value(640.0), Value(1500.0)}) : (vast_8482 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_8483 = element(t3918, 0.0); Value hi_8484 = element(t3918, 1.0); double most_8485 = 1.0;
(void)({ const double t3919 = 0.0; set(arcs_8375, NM(7), Value(t3919), SITE(2519)); t3919; });
Value x2_8486 = ({ const Value t3920 = d_8480; ({ const Value t3921[] = {Value(120.0), Value(500.0)}; invoke(t3920, NM(404), SITE(2520), t3921, uint32_t(2)); }); }); double psi2_8487 = 0.0; Value side8_8488 = ({ const Value t3922 = d_8480; invoke(t3922, NM(353), SITE(2521), nullptr, uint32_t(0)); }); double run9_8489 = 0.0;
double room7_8490 = (hilly_8481 ? 0.62 : 0.55);
{ double n4_8495 = 0.0;
for (; (n4_8495 < 400.0); (n4_8495 = (n4_8495 + 1.0))) {
{
double rad2_8496 = (num(lo_8483) * ({ double t3924 = (num(hi_8484) / num(lo_8483)); Jpow(t3924, num(call(d_8480, undefined, nullptr, uint32_t(0)))); })); double err_8497 = ({ double t3926 = (turn4_8377 * num(({ const Value t3925[] = {Value((num(x2_8486) / stop2_8379))}; call(G.clamp_25, undefined, t3925, uint32_t(1)); }))); (t3926 - psi2_8487); });
(void)(side8_8488 = ((std::fabs(err_8497) > 0.3) ? Value(Jsign(err_8497)) : (truthy(({ const Value t3927 = d_8480; ({ const Value t3928[] = {Value(0.72)}; invoke(t3927, NM(403), SITE(2522), t3928, uint32_t(1)); }); })) ? Value((-num(side8_8488))) : side8_8488)));
if (((room7_8490 + (num(side8_8488) * err_8497)) < 0.16)) {
(void)(side8_8488 = Value((-num(side8_8488))));
}
double angle_8498 = ({ double t3933 = (room7_8490 + (num(side8_8488) * err_8497)); Jmin(Jmin(t3933, num((hilly_8481 ? ({ const Value t3929 = d_8480; ({ const Value t3930[] = {Value(0.3), Value(most_8485)}; invoke(t3929, NM(404), SITE(2523), t3930, uint32_t(2)); }); }) : ({ const Value t3931 = d_8480; ({ const Value t3932[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_8480, undefined, nullptr, uint32_t(0))))))}; invoke(t3931, NM(404), SITE(2524), t3932, uint32_t(2)); }); })))), (2100.0 / rad2_8496)); }); Value ramp2_8499 = ({ const Value t3934[] = {Value(((rad2_8496 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_8496))), Value(Jmax(330.0, (80000.0 / rad2_8496)))}; call(G.clamp_25, undefined, t3934, uint32_t(3)); }); double len2_8500 = ({ Value t3935 = add(Value((angle_8498 * rad2_8496)), ramp2_8499); Jmax(num(t3935), (2.2 * num(ramp2_8499))); });
if (less(add(x2_8486, Value(len2_8500)), Value(stop2_8379), 1)) {
break;
}
(void)({ const Value t3936 = arcs_8375; ({ const Value t3937[] = {made(SHAPE(41), {x2_8486, Value(len2_8500), ramp2_8499, Value((num(side8_8488) / rad2_8496)), Value(psi2_8487), Value(rad2_8496)})}; invoke(t3936, NM(5), SITE(2525), t3937, uint32_t(1)); }); });
(void)(psi2_8487 = ({ double t3939 = psi2_8487; (t3939 + ({ double t3938 = (num(side8_8488) / rad2_8496); (t3938 * (len2_8500 - num(ramp2_8499))); })); }));
if ((run9_8489 <= 0.0)) {
(void)(run9_8489 = (1.0 + std::floor((num(call(d_8480, undefined, nullptr, uint32_t(0))) * (vast_8482 ? 1.7 : 4.5)))));
}
(void)(x2_8486 = ({ Value t3946 = x2_8486; add(t3946, add(Value(len2_8500), (((run9_8489 = (run9_8489 - 1.0)) > 0.0) ? ({ const Value t3940 = d_8480; ({ const Value t3941[] = {Value(20.0), Value(170.0)}; invoke(t3940, NM(404), SITE(2526), t3941, uint32_t(2)); }); }) : (vast_8482 ? ({ const Value t3942 = d_8480; ({ const Value t3943[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R3_8344, NM(410), SITE(2527))) - 0.6)))))}; invoke(t3942, NM(404), SITE(2528), t3943, uint32_t(2)); }); }) : ({ const Value t3944 = d_8480; ({ const Value t3945[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R3_8344, NM(410), SITE(2529))))))}; invoke(t3944, NM(404), SITE(2530), t3945, uint32_t(2)); }); }))))); }));
}
} }
double from3_8491 = Jmax(num((less(x2_8486, Value(stop2_8379), 1) ? Value((num(L2_8347) - tail3_8378)) : x2_8486)), (stop2_8379 - 1500.0)); double rest5_8492 = ((num(L2_8347) - from3_8491) - 120.0); double ramp_8493 = Jmin(320.0, (rest5_8492 / 4.0)); double len_8494 = rest5_8492;
(void)({ const Value t3947 = arcs_8375; ({ const Value t3948[] = {made(SHAPE(41), {Value(from3_8491), Value(len_8494), Value(ramp_8493), Value(((turn4_8377 - psi2_8487) / (len_8494 - ramp_8493))), Value(psi2_8487), Value(std::fabs(((len_8494 - ramp_8493) / ({ const double t3949 = (turn4_8377 - psi2_8487); truthy(t3949) ? t3949 : 1e-9; }))))})}; invoke(t3947, NM(5), SITE(2531), t3948, uint32_t(1)); }); });
}
}
Value bend3_8384 = Value(function(w268, "bend3", 1, {arcs_8375, want_8376}, 2));
(void)({ const Value t3950 = bend3_8384; set(out7_8350, NM(411), t3950, SITE(2532)); t3950; });
(void)({ const Value t3951 = arcs_8375; set(out7_8350, NM(412), t3951, SITE(2533)); t3951; });
Value items_8385 = Value(array()); Value taken_8386 = Value(array());
(void)({ const Value t3952 = items_8385; set(out7_8350, NM(413), t3952, SITE(2534)); t3952; });

Value put5_8388 = Value(function(w271, "put5", 2, {c2_8343, items_8385}, 2));
Value fuelAt_8389 = ((!truthy(get(R3_8344, NM(414), SITE(2542))) && !truthy(get(R3_8344, NM(390), SITE(2543)))) ? Value(array()) : (truthy(get(R3_8344, NM(390), SITE(2541))) ? listed({Value(Jmax(1900.0, ({ Value t3955 = element(foot7_8357, 0.0); (num(t3955) - num(({ const Value t3953 = r_8345; ({ const Value t3954[] = {Value(900.0), Value(1800.0)}; invoke(t3953, NM(404), SITE(2535), t3954, uint32_t(2)); }); }))); }))), Value(({ double t3959 = (num(L2_8347) - 1900.0); Jmin(t3959, num(({ Value t3958 = element(foot7_8357, 1.0); add(t3958, ({ const Value t3956 = r_8345; ({ const Value t3957[] = {Value(900.0), Value(1800.0)}; invoke(t3956, NM(404), SITE(2536), t3957, uint32_t(2)); }); })); }))); }))}) : ({ const Value t3964 = ({ Arr* t3960 = array(1); spread(t3960, ({ const Value t3963 = ({ const Value t3961[] = {Value(Jmax(1.0, Jround((({ double t3962 = (num(L2_8347) / G.KM_515); (t3962 / num(get(R3_8344, NM(414), SITE(2538)))); }) + 0.15))))}; call(global(NM(126), SITE(2537)), undefined, t3961, uint32_t(1)); }); invoke(t3963, NM(415), SITE(2539), nullptr, uint32_t(0)); })); Value{t3960}; }); ({ const Value t3965[] = {Value(function(w272, "", 3, {r_8345, L2_8347}, 2))}; invoke(t3964, NM(41), SITE(2540), t3965, uint32_t(1)); }); })));
(void)({ const Value t3966 = fuelAt_8389; ({ const Value t3967[] = {Value(function(w273, "", 2, {L2_8347, high4_8374, taken_8386, R3_8344, put5_8388, r_8345, c2_8343, out7_8350, Value(reinterpret_cast<uint64_t>(NAMES12_8280), 0), items_8385, humps_8372, Value(m3_8363), X_8361, E2_8369, H5_8367, G14_8368}, 2))}; invoke(t3966, NM(12), SITE(2544), t3967, uint32_t(1)); }); });
if (truthy(get(R3_8344, NM(390), SITE(2545)))) {
{
(void)({ Value t3974 = top2_8356->v; f271(TX(162), t3974, made(SHAPE(42), {({ Value t3973 = ({ const Value t3968 = r_8345; ({ const Value t3969[] = {({ const Value t3970 = get(NAMES12_8280->v, NM(390), SITE(2546)); truthy(t3970) ? t3970 : get(NAMES12_8280->v, NM(100), SITE(2547)); })}; invoke(t3968, NM(266), SITE(2548), t3969, uint32_t(1)); }); }); add(t3973, (truthy(({ const Value t3971 = r_8345; ({ const Value t3972[] = {Value(0.7)}; invoke(t3971, NM(403), SITE(2551), t3972, uint32_t(1)); }); })) ? element(get(NAMES12_8280->v, NM(416), SITE(2549)), 0.0) : element(get(NAMES12_8280->v, NM(416), SITE(2550)), 1.0))); }), Value(Jround(num(element(f266(top2_8356->v, humps_8372, m3_8363, X_8361, E2_8369, H5_8367, G14_8368), 0.0))))}), c2_8343, items_8385); });
(void)({ Value t3975 = add(top2_8356->v, Value(130.0)); f271(TX(163), t3975, made(SHAPE(43), {TX(164)}), c2_8343, items_8385); });
if (truthy(get(get(R3_8344, NM(390), SITE(2552)), NM(417), SITE(2553)))) {
(void)({ Value t3979 = add(top2_8356->v, Value(40.0)); f271(TX(159), t3979, made(SHAPE(44), {get(get(R3_8344, NM(390), SITE(2554)), NM(417), SITE(2555)), Value(62.0), Value(std::floor((num(call(r_8345, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t3976 = r_8345; ({ const Value t3977[] = {({ const Value t3978 = get(NAMES12_8280->v, NM(390), SITE(2556)); truthy(t3978) ? t3978 : get(NAMES12_8280->v, NM(100), SITE(2557)); })}; invoke(t3976, NM(266), SITE(2558), t3977, uint32_t(1)); }); })}), c2_8343, items_8385); });
}
(void)({ const Value t3980 = taken_8386; ({ const Value t3981[] = {listed({Value((num(top2_8356->v) - 500.0)), add(top2_8356->v, Value(500.0))})}; invoke(t3980, NM(5), SITE(2559), t3981, uint32_t(1)); }); });
}
}
if (truthy(get(R3_8344, NM(390), SITE(2560)))) {
{
Value pins2_8537 = ({ const Value t3982 = arcs_8375; ({ const Value t3983[] = {Value(function(w277, "", 1, {}, 2))}; invoke(t3982, NM(4), SITE(2561), t3983, uint32_t(1)); }); });
(void)({ const Value t3984 = pins2_8537; ({ const Value t3985[] = {Value(function(w278, "", 2, {put5_8388, Value(reinterpret_cast<uint64_t>(top2_8356), 0), pins2_8537, high4_8374, humps_8372, Value(m3_8363), X_8361, E2_8369, H5_8367, G14_8368, c2_8343, items_8385}, 2))}; invoke(t3984, NM(12), SITE(2562), t3985, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t3986 = get(R3_8344, NM(66), SITE(2563)); !truthy(t3986) ? t3986 : Value(!truthy(get(R3_8344, NM(418), SITE(2564)))); }))) {
{
Value name_8543 = f315(r_8345, ({ const Value t3987 = get(R3_8344, NM(419), SITE(2565)); truthy(t3987) ? t3987 : get(NAMES12_8280->v, NM(420), SITE(2566)); }), NAMES12_8280);
(void)f271(TX(97), Value(350.0), made(SHAPE(45), {name_8543, Value((num(add(get(c2_8343, NM(324), SITE(2567)), L2_8347)) - 350.0))}), c2_8343, items_8385);
}
}
if (truthy(get(R3_8344, NM(418), SITE(2568)))) {
(void)({ const Value t3988 = R3_8344; ({ const Value t3989[] = {out7_8350, made(SHAPE(46), {put5_8388, r_8345, seed2_8275->v, Value(function(w281, "name", 0, {r_8345, c2_8343, Value(reinterpret_cast<uint64_t>(NAMES12_8280), 0)}, 2)), Value(function(w282, "fuel", 2, {taken_8386, put5_8388, r_8345, c2_8343, Value(reinterpret_cast<uint64_t>(NAMES12_8280), 0), items_8385}, 2))})}; invoke(t3988, NM(418), SITE(2569), t3989, uint32_t(2)); }); });
}
Value build8_8390 = ({ const Value t3990 = get(R3_8344, NM(422), SITE(2570)); truthy(t3990) ? t3990 : Value(array()); });
for (Walk t3991(build8_8390); t3991.next();) { const Value t3992 = listOf(t3991.now()); Value kind4_8546 = element(t3992, 0.0); Value n4_8547 = element(t3992, 1.0); Value a2_8548 = element(t3992, 2.0); Value b_8549 = element(t3992, 3.0); Value da_8550 = element(t3992, 4.0); Value db5_8551 = element(t3992, 5.0);
{ double q2_8552 = std::floor(num(add(n4_8547, call(r_8345, undefined, nullptr, uint32_t(0)))));
for (; (q2_8552 > 0.0); (q2_8552 = (q2_8552 - 1.0))) {
{ double t_8553 = 0.0;
for (; (t_8553 < 14.0); (t_8553 = (t_8553 + 1.0))) {
{
Value len_8554 = ({ const Value t3995 = r_8345; ({ const Value t3996[] = {a2_8548, b_8549}; invoke(t3995, NM(404), SITE(2571), t3996, uint32_t(2)); }); }); Value x2_8555 = ({ const Value t3997 = r_8345; ({ const Value t3998[] = {Value(900.0), Value((num(L2_8347) - 900.0))}; invoke(t3997, NM(404), SITE(2572), t3998, uint32_t(2)); }); });
if (truthy(({ const Value t4001 = ({ const Value t3999 = arcs_8375; ({ const Value t4000[] = {Value(function(w283, "", 1, {x2_8555, len_8554}, 2))}; invoke(t3999, NM(8), SITE(2573), t4000, uint32_t(1)); }); }); truthy(t4001) ? t4001 : Value(!f269(x2_8555, len_8554, 260.0, L2_8347, taken_8386)); }))) {
continue;
}
if (equal(kind4_8546, TX(41))) {
{
double depth2_8557 = ({ Value t4006 = ({ const Value t4002 = r_8345; ({ const Value t4003[] = {da_8550, db5_8551}; invoke(t4002, NM(404), SITE(2574), t4003, uint32_t(2)); }); }); Jmin(num(t4006), ({ Value t4005 = element(f266(x2_8555, humps_8372, m3_8363, X_8361, E2_8369, H5_8367, G14_8368), 0.0); (num(t4005) - num(({ const Value t4004 = get(R3_8344, NM(423), SITE(2575)); !t4004.none() ? t4004 : Value((-99.0)); }))); })); });
Value it_8558 = ({ double t4010 = (num(x2_8555) - (num(len_8554) / 2.0)); f271(kind4_8546, Value(t4010), made(SHAPE(47), {len_8554, Value(depth2_8557), ({ Value t4007 = add(get(c2_8343, NM(324), SITE(2576)), x2_8555); add(t4007, Value((num(len_8554) / 2.0))); }), ({ const Value t4008 = r_8345; ({ const Value t4009[] = {get(NAMES12_8280->v, NM(394), SITE(2577))}; invoke(t4008, NM(266), SITE(2578), t4009, uint32_t(1)); }); })}), c2_8343, items_8385); });
if (truthy(get(R3_8344, NM(16), SITE(2579)))) {
{
(void)({ const bool t4011 = true; set(it_8558, NM(425), Value(t4011), SITE(2580)); t4011; });
if (less(len_8554, Value(1450.0), 1)) {
{
Value H6_8559 = ({ const Value t4012 = r_8345; ({ Arr* t4013 = array(1); spread(t4013, get(R3_8344, NM(16), SITE(2581))); const Value t4013r = invoke(t4012, NM(404), SITE(2582), t4013->a, uint32_t(t4013->n)); keep(t4013); t4013r; }); }); double half5_8560 = Jmax(((num(H6_8559) * G.PI2_513) / 0.084), 500.0);
(void)({ const Value t4014 = humps_8372; ({ const Value t4015[] = {listed({add(x2_8555, Value(({ double t4016 = (((num(len_8554) / 2.0) - half5_8560) - 60.0); (t4016 * ((num(call(r_8345, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_8560), H6_8559})}; invoke(t4014, NM(5), SITE(2583), t4015, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4021 = (num(x2_8555) - (num(len_8554) / 2.0)); f271(kind4_8546, Value(t4021), made(SHAPE(48), {len_8554, ({ Value t4017 = add(get(c2_8343, NM(324), SITE(2584)), x2_8555); add(t4017, Value((num(len_8554) / 2.0))); }), ({ Value t4020 = f315(r_8345, ({ const Value t4018 = get(R3_8344, NM(426), SITE(2585)); truthy(t4018) ? t4018 : get(c2_8343, NM(67), SITE(2586)); }), NAMES12_8280); add(t4020, ({ const Value t4019 = get(land_8277->v, NM(427), SITE(2587)); !t4019.none() ? t4019 : TX(165); })); })}), c2_8343, items_8385); });
}
break;
}
} }
} }
}
Value seen2_8391 = construct(global(NM(428), SITE(2588)), nullptr, uint32_t(0)); Value sights8_8392 = ({ const Value t4022 = get(R3_8344, NM(429), SITE(2589)); ({ const Value t4023[] = {Value(function(w284, "", 1, {c2_8343, Value(reinterpret_cast<uint64_t>(owners_8302), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0)}, 2))}; invoke(t4022, NM(4), SITE(2590), t4023, uint32_t(1)); }); });
Value was_8393 = Value(array());
Value put__8394 = Value(array());
if (truthy(lengthOf(sights8_8392, SITE(2591)))) {
{ Box* x2_8565 = box((truthy(get(R3_8344, NM(431), SITE(2599))) ? ({ const Value t4032 = r_8345; ({ Arr* t4033 = array(1); spread(t4033, get(R3_8344, NM(431), SITE(2596))); const Value t4033r = invoke(t4032, NM(404), SITE(2597), t4033->a, uint32_t(t4033->n)); keep(t4033); t4033r; }); }) : ({ const Value t4034 = r_8345; ({ const Value t4035[] = {Value(2500.0), Value(7000.0)}; invoke(t4034, NM(404), SITE(2598), t4035, uint32_t(2)); }); })));
for (bool t4031 = false;; t4031 = true) { if (t4031) { x2_8565 = box(x2_8565->v); (void)(x2_8565->v = ({ Value t4030 = x2_8565->v; add(t4030, (truthy(get(R3_8344, NM(66), SITE(2595))) ? ({ const Value t4024 = r_8345; ({ const Value t4025[] = {Value(1400.0), Value(2400.0)}; invoke(t4024, NM(404), SITE(2592), t4025, uint32_t(2)); }); }) : ({ Value t4029 = ({ const Value t4026 = get(R3_8344, NM(267), SITE(2593)); truthy(t4026) ? t4026 : Value(3200.0); }); add(t4029, Value(({ Value t4028 = ({ const Value t4027 = get(R3_8344, NM(430), SITE(2594)); truthy(t4027) ? t4027 : Value(5200.0); }); (num(t4028) * (-std::log((1.0 - (0.95 * num(call(r_8345, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4036 = x2_8565->v; less(t4036, Value((num(L2_8347) - (truthy(get(R3_8344, NM(431), SITE(2600))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f287(sights8_8392, seen2_8391, x2_8565, was_8393, put__8394), SITE(2601)))) {
{
if (truthy(({ const Value t4037 = sights8_8392; ({ const Value t4038[] = {Value(function(w290, "", 1, {seen2_8391}, 2))}; invoke(t4037, NM(268), SITE(2602), t4038, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4041 = listOf(({ const Value t4039 = r_8345; ({ const Value t4040[] = {f287(sights8_8392, seen2_8391, x2_8565, was_8393, put__8394)}; invoke(t4039, NM(266), SITE(2603), t4040, uint32_t(1)); }); })); Value what_8567 = element(t4041, 0.0); Value a2_8568 = element(t4041, 1.0); Value b_8569 = element(t4041, 2.0); Value flat9_8570 = element(t4041, 3.0); Value z_8571 = ({ const Value t4042 = r_8345; ({ const Value t4043[] = {a2_8568, b_8569}; invoke(t4042, NM(404), SITE(2604), t4043, uint32_t(2)); }); });
(void)({ const Value t4044 = was_8393; ({ const Value t4045[] = {what_8567}; invoke(t4044, NM(5), SITE(2605), t4045, uint32_t(1)); }); });
if (truthy(({ const bool t4048 = !truthy(({ const Value t4046 = G.MANY3_246; ({ const Value t4047[] = {what_8567}; invoke(t4046, NM(10), SITE(2606), t4047, uint32_t(1)); }); })); t4048 ? Value(t4048) : get(R3_8344, NM(66), SITE(2607)); }))) {
(void)({ const Value t4049 = seen2_8391; ({ const Value t4050[] = {what_8567}; invoke(t4049, NM(432), SITE(2608), t4050, uint32_t(1)); }); });
}
if (truthy(({ const Value t4054 = ({ const Value t4051 = get(R3_8344, NM(16), SITE(2609)); !truthy(t4051) ? t4051 : Value(less(z_8571, Value(130.0), 0)); }); !truthy(t4054) ? t4054 : ({ const Value t4052 = items_8385; ({ const Value t4053[] = {Value(function(w291, "", 1, {Value(reinterpret_cast<uint64_t>(x2_8565), 0)}, 2))}; invoke(t4052, NM(8), SITE(2610), t4053, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4055 = was_8393; invoke(t4055, NM(178), SITE(2611), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat9_8570, TX(166))) {
{
if (({ Value t4056 = element(f266(x2_8565->v, humps_8372, m3_8363, X_8361, E2_8369, H5_8367, G14_8368), 0.0); less(t4056, add(get(get(R3_8344, NM(394), SITE(2612)), NM(395), SITE(2613)), Value(14.0)), 1); })) {
{
(void)({ const Value t4057 = was_8393; invoke(t4057, NM(178), SITE(2614), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat9_8570)) {
{
double low9_8578 = 9.0; Value x12_8579 = x2_8565->v;
{ double q2_8580 = (-10.0);
for (; (q2_8580 <= 10.0); (q2_8580 = (q2_8580 + 1.0))) {
{
Value e_8581 = ({ const Value t4059[] = {({ Value t4060 = x2_8565->v; add(t4060, Value((q2_8580 * 120.0))); }), Value(Jmin(1500.0, num(x2_8565->v))), Value(({ double t4061 = (num(L2_8347) - 1500.0); Jmax(t4061, num(x2_8565->v)); }))}; call(G.clamp_25, undefined, t4059, uint32_t(3)); }); double v_8582 = num(({ Value t4066 = ({ const Value t4062 = global(NM(39), SITE(2615)); ({ Arr* t4063 = array(1); spread(t4063, ({ const Value t4064 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4065[] = {Value(function(w292, "", 1, {high4_8374, e_8581, humps_8372, Value(m3_8363), X_8361, E2_8369, H5_8367, G14_8368}, 2))}; invoke(t4064, NM(41), SITE(2616), t4065, uint32_t(1)); }); })); const Value t4063r = invoke(t4062, NM(252), SITE(2617), t4063->a, uint32_t(t4063->n)); keep(t4063); t4063r; }); }); add(t4066, Value((std::fabs(q2_8580) * 0.0004))); }));
if ((v_8582 < low9_8578)) {
{
(void)(low9_8578 = v_8582);
(void)(x12_8579 = e_8581);
}
}
}
} }
if ((low9_8578 > 0.034)) {
{
(void)({ const Value t4067 = was_8393; invoke(t4067, NM(178), SITE(2618), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_8565->v = x12_8579);
}
}
}
if (({ Value t4071 = lengthOf(was_8393, SITE(2619)); less(t4071, Value(Jmin(4.0, (num(get(({ const Value t4068[] = {({ const Value t4069 = sights8_8392; ({ const Value t4070[] = {Value(function(w293, "", 1, {}, 2))}; invoke(t4069, NM(41), SITE(2620), t4070, uint32_t(1)); }); })}; construct(global(NM(428), SITE(2621)), t4068, uint32_t(1)); }), NM(148), SITE(2622))) - 1.0))), 1); })) {
(void)({ const Value t4072 = was_8393; invoke(t4072, NM(200), SITE(2623), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4075 = f285(what_8567, x2_8565->v, put__8394); truthy(t4075) ? t4075 : ({ const Value t4073 = put__8394; ({ const Value t4074[] = {Value(function(w294, "", 1, {Value(reinterpret_cast<uint64_t>(x2_8565), 0)}, 2))}; invoke(t4073, NM(8), SITE(2624), t4074, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4076 = was_8393; invoke(t4076, NM(178), SITE(2625), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4077 = x2_8565->v; add(t4077, Value((num(z_8571) * 0.9))); }), L2_8347, 0) && !(equal(what_8567, TX(167)) && !f269(x2_8565->v, Value(900.0), 100.0, L2_8347, taken_8386)))) {
(void)({ const Value t4078 = put__8394; ({ const Value t4079[] = {listed({what_8567, x2_8565->v})}; invoke(t4078, NM(5), SITE(2626), t4079, uint32_t(1)); }); });
(void)({ Value t4082 = x2_8565->v; f271(TX(159), t4082, made(SHAPE(44), {what_8567, z_8571, Value(std::floor((num(call(r_8345, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4080 = listed({TX(168), TX(169), TX(170), TX(171), TX(172), TX(173)}); ({ const Value t4081[] = {what_8567}; invoke(t4080, NM(241), SITE(2628), t4081, uint32_t(1)); }); })) ? f315(r_8345, get(c2_8343, NM(67), SITE(2627)), NAMES12_8280) : TX(26))}), c2_8343, items_8385); });
}
}
} }
}
{ double x2_8586 = ({ Value t4090 = ({ const Value t4088 = r_8345; ({ const Value t4089[] = {Value(3.0), Value(7.0)}; invoke(t4088, NM(404), SITE(2630), t4089, uint32_t(2)); }); }); (num(t4090) * G.KM_515); });
for (; ({ double t4091 = x2_8586; (t4091 < (num(L2_8347) - 2000.0)); }); (void)(x2_8586 = ({ double t4086 = x2_8586; (t4086 + ({ Value t4085 = ({ const Value t4083 = r_8345; ({ const Value t4084[] = {Value(9.0), Value(15.0)}; invoke(t4083, NM(404), SITE(2629), t4084, uint32_t(2)); }); }); (num(t4085) * G.KM_515); })); }))) {
{
double at12_8587 = 0.0; double low9_8588 = 1.0;
if (!equal(get(land_8277->v, NM(433), SITE(2631)), Value(false))) {
{ double q2_8589 = 0.0;
for (; (q2_8589 < 17.0); (q2_8589 = (q2_8589 + 1.0))) {
{
double y_8590 = ({ double t4094 = x2_8586; (t4094 + (({ double t4093 = (truthy(double(i32(q2_8589) & i32(1.0))) ? 1.0 : (-1.0)); (t4093 * double(i32((q2_8589 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_8590 < 1500.0) || (y_8590 > (num(L2_8347) - 1500.0))) || equal(({ Value t4096; t4096 = ({ const Value t4097 = land_8277->v; const Value t4098 = get(t4097, NM(392), SITE(2632)); if (t4098.none()) goto L4095; ({ const Value t4099[] = {out7_8350, Value(y_8590)}; call(t4098, t4097, t4099, uint32_t(2)); }); }); L4095: t4096; }), Value(false)))) {
continue;
}
double v_8591 = num(({ Value t4104 = ({ const Value t4100 = global(NM(39), SITE(2633)); ({ Arr* t4101 = array(1); spread(t4101, ({ const Value t4102 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4103[] = {Value(function(w295, "", 1, {high4_8374, Value(y_8590), humps_8372, Value(m3_8363), X_8361, E2_8369, H5_8367, G14_8368}, 2))}; invoke(t4102, NM(41), SITE(2634), t4103, uint32_t(1)); }); })); const Value t4101r = invoke(t4100, NM(252), SITE(2635), t4101->a, uint32_t(t4101->n)); keep(t4101); t4101r; }); }); add(t4104, Value((q2_8589 * 0.0004))); }));
if (((v_8591 < low9_8588) && !truthy(({ const Value t4105 = taken_8386; ({ const Value t4106[] = {Value(function(w296, "", 1, {Value(y_8590)}, 2))}; invoke(t4105, NM(8), SITE(2636), t4106, uint32_t(1)); }); })))) {
{
(void)(low9_8588 = v_8591);
(void)(at12_8587 = y_8590);
}
}
}
} }
}
if (truthy(({ const Value t4108 = ({ const double t4107 = at12_8587; !truthy(t4107) ? Value(t4107) : Value((low9_8588 < 0.06)); }); !truthy(t4108) ? t4108 : Value(f269(Value(at12_8587), Value(200.0), 200.0, L2_8347, taken_8386)); }))) {
(void)({ double t4110 = at12_8587; f271(TX(18), Value(t4110), made(SHAPE(49), {f315(r_8345, get(c2_8343, NM(67), SITE(2637)), NAMES12_8280), Value(std::floor((num(({ const Value t4109[] = {seed2_8275->v, Value(77.0), Value(Jround(at12_8587))}; call(G.hash_29, undefined, t4109, uint32_t(3)); })) * 1000000.0)))}), c2_8343, items_8385); });
}
}
} }
if (truthy(get(R3_8344, NM(434), SITE(2638)))) {
{ double q2_8594 = 0.0;
for (; (q2_8594 < 2.0); (q2_8594 = (q2_8594 + 1.0))) {
{
Value x2_8595 = ({ const Value t4112 = r_8345; ({ const Value t4113[] = {Value(3000.0), Value((num(L2_8347) - 2500.0))}; invoke(t4112, NM(404), SITE(2639), t4113, uint32_t(2)); }); });
if (f269(x2_8595, Value(100.0), 150.0, L2_8347, taken_8386)) {
(void)f271(TX(163), x2_8595, made(SHAPE(43), {f315(r_8345, get(c2_8343, NM(67), SITE(2640)), NAMES12_8280)}), c2_8343, items_8385);
}
}
} }
}
(void)({ const Value t4114 = Value(array()); set(out7_8350, NM(381), t4114, SITE(2641)); t4114; });
{ double x2_8596 = ({ Value t4118 = ({ const Value t4116 = r_8345; ({ const Value t4117[] = {Value(1.0), Value(9.0)}; invoke(t4116, NM(404), SITE(2642), t4117, uint32_t(2)); }); }); (num(t4118) * G.KM_515); });
for (; ({ double t4119 = x2_8596; (t4119 < (num(L2_8347) - 3000.0)); }); ) {
{
double len_8597 = ({ Value t4122 = ({ const Value t4120 = r_8345; ({ const Value t4121[] = {Value(3.0), Value(11.0)}; invoke(t4120, NM(404), SITE(2643), t4121, uint32_t(2)); }); }); (num(t4122) * G.KM_515); });
(void)({ const Value t4123 = get(out7_8350, NM(381), SITE(2644)); ({ const Value t4124[] = {made(SHAPE(50), {Value(x2_8596), Value(({ double t4125 = (num(L2_8347) - 500.0); Jmin(t4125, (x2_8596 + len_8597)); })), ({ const bool t4128 = !!truthy(get(R3_8344, NM(436), SITE(2645))); t4128 ? Value(t4128) : ({ const Value t4126 = r_8345; ({ const Value t4127[] = {Value(0.3)}; invoke(t4126, NM(403), SITE(2646), t4127, uint32_t(1)); }); }); })})}; invoke(t4123, NM(5), SITE(2647), t4124, uint32_t(1)); }); });
(void)(x2_8596 = ({ double t4132 = x2_8596; (t4132 + (len_8597 + ({ Value t4131 = ({ const Value t4129 = r_8345; ({ const Value t4130[] = {Value(4.0), Value(16.0)}; invoke(t4129, NM(404), SITE(2648), t4130, uint32_t(2)); }); }); (num(t4131) * G.KM_515); }))); }));
}
} }
if (truthy(({ const Value t4134 = ({ const Value t4133 = get(R3_8344, NM(390), SITE(2649)); truthy(t4133) ? t4133 : get(R3_8344, NM(66), SITE(2650)); }); truthy(t4134) ? t4134 : get(R3_8344, NM(437), SITE(2651)); }))) {
(void)({ const double t4135 = 0.0; set(get(out7_8350, NM(381), SITE(2652)), NM(7), Value(t4135), SITE(2653)); t4135; });
}
(void)({ const Value t4136 = Value(array()); set(out7_8350, NM(438), t4136, SITE(2654)); t4136; });
{ double x2_8598 = 0.0;
for (; less(Value(x2_8598), L2_8347, 0); (void)(x2_8598 = ({ double t4140 = x2_8598; (t4140 + ({ Value t4139 = ({ const Value t4137 = r_8345; ({ const Value t4138[] = {Value(3.0), Value(12.0)}; invoke(t4137, NM(404), SITE(2655), t4138, uint32_t(2)); }); }); (num(t4139) * G.KM_515); })); }))) {
(void)({ const Value t4142 = get(out7_8350, NM(438), SITE(2656)); ({ const Value t4143[] = {({ Obj* t4144 = object(2); t4144->put(NM(0), Value(x2_8598)); copyInto(t4144, ({ const Value t4145 = r_8345; ({ const Value t4146[] = {(equal(get(out7_8350, NM(386), SITE(2659)), TX(161)) ? listed({G.ASPHALT_519, G.ASPHALT_519, G.CONCRETE_520}) : (truthy(get(R3_8344, NM(440), SITE(2658))) ? listed({G.WORN_521, G.BROKEN_522, G.BROKEN_522}) : (truthy(get(R3_8344, NM(439), SITE(2657))) ? listed({G.ASPHALT_519, G.WORN_521, G.WORN_521}) : listed({G.ASPHALT_519, G.ASPHALT_519, G.WORN_521}))))}; invoke(t4145, NM(266), SITE(2660), t4146, uint32_t(1)); }); })); Value{t4144}; })}; invoke(t4142, NM(5), SITE(2661), t4143, uint32_t(1)); }); });
} }
if (truthy(get(R3_8344, NM(441), SITE(2662)))) {
(void)({ const Value t4147 = get(out7_8350, NM(438), SITE(2663)); ({ const Value t4148[] = {Value(function(w297, "", 2, {r_8345, R3_8344}, 2))}; invoke(t4147, NM(12), SITE(2664), t4148, uint32_t(1)); }); });
}
(void)({ const Value t4151 = ({ Value t4149 = get(out7_8350, NM(438), SITE(2665)); Value t4150 = get(out7_8350, NM(386), SITE(2666)); f7(t4149, land_8277->v, R3_8344, t4150, seed2_8275->v, id_8342, L2_8347, items_8385); }); set(out7_8350, NM(438), t4151, SITE(2667)); t4151; });
for (Walk t4152(get(out7_8350, NM(438), SITE(2668))); t4152.next();) { Value q2_8601 = t4152.now();
if (less(get(q2_8601, NM(0), SITE(2669)), Value(0.0), 1)) {
(void)({ const double t4155 = ({ double t4154 = (Jround((num(({ Value t4153 = get(c2_8343, NM(324), SITE(2670)); add(t4153, get(q2_8601, NM(0), SITE(2671))); })) / 10.0)) * 10.0); (t4154 - num(get(c2_8343, NM(324), SITE(2672)))); }); set(q2_8601, NM(0), Value(t4155), SITE(2673)); t4155; });
}
}
(void)({ const Value t4157 = ({ Value t4156 = get(out7_8350, NM(386), SITE(2674)); f1(land_8277->v, R3_8344, t4156, seed2_8275->v, id_8342, L2_8347, items_8385); }); set(out7_8350, NM(442), t4157, SITE(2675)); t4157; });
if (truthy(get(R3_8344, NM(26), SITE(2676)))) {
(void)f307(out7_8350, put5_8388, seed2_8275);
}
Value tunnels_8396 = ({ const Value t4158 = items_8385; ({ const Value t4159[] = {Value(function(w298, "", 1, {}, 2))}; invoke(t4158, NM(4), SITE(2677), t4159, uint32_t(1)); }); }); Value base9_8397 = (equal(get(out7_8350, NM(386), SITE(2691)), TX(161)) ? ({ const Value t4166 = ({ Value t4161; t4161 = ({ const Value t4162 = get(land_8277->v, NM(443), SITE(2678)); if (t4162.none()) goto L4160; get(t4162, NM(444), SITE(2679)); }); L4160: t4161; }); !t4166.none() ? t4166 : Value((truthy(({ const Value t4165 = ({ const Value t4163 = r_8345; ({ const Value t4164[] = {Value((truthy(get(R3_8344, NM(425), SITE(2681))) ? 0.6 : 0.35))}; invoke(t4163, NM(403), SITE(2682), t4164, uint32_t(1)); }); }); !truthy(t4165) ? t4165 : get(land_8277->v, NM(445), SITE(2683)); })) ? 0.0 : (truthy(get(R3_8344, NM(425), SITE(2680))) ? 130.0 : 120.0))); }) : (equal(get(out7_8350, NM(386), SITE(2690)), TX(97)) ? ({ const Value t4170 = ({ Value t4168; t4168 = ({ const Value t4169 = get(land_8277->v, NM(443), SITE(2684)); if (t4169.none()) goto L4167; get(t4169, NM(66), SITE(2685)); }); L4167: t4168; }); !t4170.none() ? t4170 : Value(50.0); }) : ({ const Value t4175 = get(R3_8344, NM(443), SITE(2686)); !t4175.none() ? t4175 : (equal(get(out7_8350, NM(386), SITE(2689)), TX(162)) ? Value(80.0) : ({ const Value t4174 = ({ Value t4172; t4172 = ({ const Value t4173 = get(land_8277->v, NM(443), SITE(2687)); if (t4173.none()) goto L4171; get(t4173, NM(446), SITE(2688)); }); L4171: t4172; }); !t4174.none() ? t4174 : Value(100.0); })); })));
Value zones_8398 = listed({listed({Value(0.0), base9_8397})});
for (Walk t4176(arcs_8375); t4176.next();) { Value o_8606 = t4176.now();
if (truthy(({ const bool t4177 = less(get(o_8606, NM(408), SITE(2692)), Value(900.0), 0); !t4177 ? Value(t4177) : base9_8397; }))) {
{
double v_8607 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_8606, NM(408), SITE(2693))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_8607), base9_8397, 0)) {
(void)({ double t4179 = (num(get(o_8606, NM(0), SITE(2694))) - 120.0); f299(Value(t4179), ({ Value t4178 = get(o_8606, NM(0), SITE(2695)); add(t4178, get(o_8606, NM(11), SITE(2696))); }), Jmax(30.0, v_8607), zones_8398); });
}
}
}
}
for (Walk t4180(tunnels_8396); t4180.next();) { Value t_8608 = t4180.now();
(void)({ double t4182 = (num(get(t_8608, NM(0), SITE(2697))) - 250.0); Value t4183 = ({ Value t4181 = get(t_8608, NM(0), SITE(2698)); add(t4181, get(t_8608, NM(11), SITE(2699))); }); f299(Value(t4182), t4183, (equal(get(out7_8350, NM(386), SITE(2700)), TX(161)) ? 100.0 : 70.0), zones_8398); });
}
(void)({ const Value t4184 = get(out7_8350, NM(438), SITE(2701)); ({ const Value t4185[] = {Value(function(w300, "", 2, {out7_8350, L2_8347, zones_8398}, 2))}; invoke(t4184, NM(12), SITE(2702), t4185, uint32_t(1)); }); });
if (equal(get(out7_8350, NM(386), SITE(2703)), TX(97))) {
{
(void)f299(Value(0.0), Value(600.0), 70.0, zones_8398);
(void)f299(Value((num(L2_8347) - 600.0)), L2_8347, 70.0, zones_8398);
}
}
Value cuts_8400 = ({ const Value t4186 = zones_8398; ({ const Value t4187[] = {Value(1.0)}; invoke(t4186, NM(187), SITE(2704), t4187, uint32_t(1)); }); }); Value marks3_8401 = ({ const Value t4195 = ({ const Value t4193 = ({ Arr* t4188 = array(1); spread(t4188, ({ const Value t4189[] = {({ Arr* t4190 = array(2); t4190->push(Value(0.0)); spread(t4190, ({ const Value t4191 = cuts_8400; ({ const Value t4192[] = {Value(function(w301, "", 1, {}, 2))}; invoke(t4191, NM(447), SITE(2705), t4192, uint32_t(1)); }); })); Value{t4190}; })}; construct(global(NM(428), SITE(2706)), t4189, uint32_t(1)); })); Value{t4188}; }); ({ const Value t4194[] = {Value(function(w302, "", 2, {}, 2))}; invoke(t4193, NM(21), SITE(2707), t4194, uint32_t(1)); }); }); ({ const Value t4196[] = {Value(function(w303, "", 1, {L2_8347}, 2))}; invoke(t4195, NM(4), SITE(2708), t4196, uint32_t(1)); }); }); Value lim22_8402 = ({ const Value t4197 = marks3_8401; ({ const Value t4198[] = {Value(function(w304, "", 1, {base9_8397, cuts_8400}, 2))}; invoke(t4197, NM(41), SITE(2709), t4198, uint32_t(1)); }); });
(void)({ const Value t4199 = Value(array()); set(out7_8350, NM(448), t4199, SITE(2710)); t4199; });
{ double i_8620 = 0.0;
for (; ({ double t4201 = i_8620; less(Value(t4201), lengthOf(marks3_8401, SITE(2711)), 0); }); (i_8620 = (i_8620 + 1.0))) {
{
Value l_8621 = ({ const Value t4202 = get(out7_8350, NM(448), SITE(2712)); ({ const Value t4203[] = {Value((-1.0))}; invoke(t4202, NM(6), SITE(2713), t4203, uint32_t(1)); }); });
if (truthy(({ const Value t4213 = l_8621; !truthy(t4213) ? t4213 : ({ const bool t4212 = ({ Value t4204 = get(l_8621, NM(141), SITE(2714)); equal(t4204, element(lim22_8402, i_8620)); }); t4212 ? Value(t4212) : ({ const Value t4211 = ({ const Value t4209 = ({ const bool t4206 = (({ Value t4205 = element(lim22_8402, i_8620); less(t4205, get(l_8621, NM(141), SITE(2715)), 1); }) || !truthy(element(lim22_8402, i_8620))); !t4206 ? Value(t4206) : get(l_8621, NM(141), SITE(2716)); }); !truthy(t4209) ? t4209 : Value((({ Value t4208 = ({ const Value t4207 = element(marks3_8401, (i_8620 + 1.0)); !t4207.none() ? t4207 : L2_8347; }); (num(t4208) - num(element(marks3_8401, i_8620))); }) < 400.0)); }); !truthy(t4211) ? t4211 : Value(({ double t4210 = (i_8620 + 1.0); less(Value(t4210), lengthOf(marks3_8401, SITE(2717)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t4214 = get(out7_8350, NM(448), SITE(2718)); ({ const Value t4215[] = {made(SHAPE(51), {element(marks3_8401, i_8620), element(lim22_8402, i_8620)})}; invoke(t4214, NM(5), SITE(2719), t4215, uint32_t(1)); }); });
}
} }
(void)({ const Value t4216 = get(out7_8350, NM(448), SITE(2720)); ({ const Value t4217[] = {Value(function(w305, "", 2, {c2_8343, put5_8388, items_8385, Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0)}, 2))}; invoke(t4216, NM(12), SITE(2721), t4217, uint32_t(1)); }); });
(void)({ const Value t4218 = items_8385; ({ const Value t4219[] = {Value(function(w306, "", 2, {}, 2))}; invoke(t4218, NM(21), SITE(2722), t4219, uint32_t(1)); }); });
return out7_8350;
}
Value w252(const Call& c) { (void)c; Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* NAMES12_8280 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_8277 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_8299 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_8302 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f252(c[0], REG_8278, seed2_8275, NAMES12_8280, land_8277, N8_8293, journeys9_8285, JOURNEYS_8279, levels_8286, wished_8299, owners_8302)); }
// function 16881
Value w290(const Call& c) { (void)c;   const Value seen2_8391 = c.fn->held_()[0];  Value q2_8576 = c[0]; 
return ({ const Value t4391 = seen2_8391; ({ const Value t4392[] = {element(q2_8576, 0.0)}; invoke(t4391, NM(10), SITE(2800), t4392, uint32_t(1)); }); });
}
// tempAt 17108
double f373(Value s2_8832, Value h4_8833, Value t_8834, Value w_8835, Box* day0_8283, Box* of2_8329, Box* land_8277, Box* blend3_8319, Box* REG_8278, Box* find_8315, Box* EDGE4_8318, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { Globals& G = *now_; 
double day17_8836 = Jmod(num(add(day0_8283->v, Value((num(t_8834) / 24.0)))), 365.0); Value dry6_8837 = f368(s2_8832, Value(function(w374, "", 1, {}, 2)), blend3_8319, REG_8278, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); Value warm14_8838 = f368(s2_8832, Value(function(w375, "", 1, {}, 2)), blend3_8319, REG_8278, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); Value sea_8839 = f368(s2_8832, Value(function(w376, "", 1, {}, 2)), blend3_8319, REG_8278, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); Value clim_8840 = ({ const Value t4736 = get(land_8277->v, NM(482), SITE(3105)); truthy(t4736) ? t4736 : listed({Value(9.0), Value(9.5)}); });
double season5_8841 = ({ Value t4740 = element(clim_8840, 0.0); (num(t4740) - ({ double t4739 = ({ Value t4737 = element(clim_8840, 1.0); (num(t4737) * std::cos(((((day17_8836 - 20.0) / 365.0) * 2.0) * G.PI2_513))); }); (t4739 * num(({ const Value t4738[] = {Value(1.0), Value(0.65), sea_8839}; call(G.mix_26, undefined, t4738, uint32_t(3)); }))); })); }); double daily_8842 = ({ double t4746 = ({ double t4745 = ({ double t4743 = (-std::cos(({ double t4741 = (((Jmod(num(t_8834), 24.0) - 3.0) / 24.0) * 2.0); (t4741 * G.PI2_513); }))); (t4743 * num(({ const Value t4742[] = {Value(4.5), Value(9.0), dry6_8837}; call(G.mix_26, undefined, t4742, uint32_t(3)); }))); }); (t4745 * num(({ const Value t4744[] = {Value(1.0), Value(0.55), sea_8839}; call(G.mix_26, undefined, t4744, uint32_t(3)); }))); }); (t4746 * (1.0 - (0.6 * num(get(w_8835, NM(159), SITE(3106)))))); });
return ({ double t4748 = ({ Value t4747 = add(add(Value(season5_8841), warm14_8838), Value(daily_8842)); (num(t4747) - (0.0065 * num(h4_8833))); }); (t4748 - (2.5 * num(get(w_8835, NM(69), SITE(3107))))); });
}
// function 24073
Value w629(const Call& c) { (void)c;   const Value o_10214 = c.fn->held_()[0];  Value v_10298 = c[0]; 
return ({ const Value t9372 = o_10214; ({ const Value t9373[] = {v_10298}; invoke(t9372, NM(255), SITE(6139), t9373, uint32_t(1)); }); });
}
// kit 24564
Value f641(Value c2_10388_p, Value x_10389, Value y_10390, Value m0_10391, Value o_10392) { Globals& G = *now_; Box* c2_10388 = box(c2_10388_p); 
double m3_10393 = (num(m0_10391) * num(({ const Value t9697 = get(o_10392, NM(107), SITE(6260)); truthy(t9697) ? t9697 : Value(1.0); }))); Value id_10394 = ({ const Value t9698[] = {o_10392}; call(G.seedOf_728, undefined, t9698, uint32_t(1)); }); Value T4_10395 = ({ const Value t9700 = get(o_10392, NM(94), SITE(6261)); !t9700.none() ? t9700 : Value((num(({ const Value t9699 = get(o_10392, NM(720), SITE(6262)); truthy(t9699) ? t9699 : Value(0.0); })) / 1.4)); }); Value base9_10396 = get(o_10392, NM(134), SITE(6263)); Value paint4_10397 = ({ const Value t9702 = ({ const Value t9701 = get(o_10392, NM(229), SITE(6264)); truthy(t9701) ? t9701 : get(o_10392, NM(255), SITE(6265)); }); truthy(t9702) ? t9702 : Value(function(w642, "", 1, {base9_10396}, 2)); }); Value al_10398 = get(c2_10388->v, NM(151), SITE(6266)); double lw_10399 = (num(({ const Value t9703 = get(o_10392, NM(32), SITE(6267)); truthy(t9703) ? t9703 : Value(0.8); })) / m3_10393); bool near11_10400 = (m3_10393 > 38.0); bool fine_10401 = (m3_10393 > 13.0); double edge5_10402 = (0.72 * num(({ const Value t9704[] = {Value(1.0), Value(((m3_10393 - 11.0) / 9.0))}; call(G.min4_743, undefined, t9704, uint32_t(2)); }))); bool close3_10403 = (m3_10393 > 75.0); Value calm2_10404 = ({ const Value t9707 = ({ const Value t9705 = get(o_10392, NM(726), SITE(6268)); truthy(t9705) ? t9705 : Value(!fine_10401); }); truthy(t9707) ? t9707 : Value(({ Value t9706 = get(o_10392, NM(79), SITE(6269)); !equal(t9706, ({ 0.0; undefined; })); })); });
(void)({ const Value t9708 = c2_10388->v; invoke(t9708, NM(54), SITE(6270), nullptr, uint32_t(0)); });
(void)({ const Value t9709 = c2_10388->v; ({ const Value t9710[] = {x_10389, y_10390}; invoke(t9709, NM(153), SITE(6271), t9710, uint32_t(2)); }); });
if (truthy(get(o_10392, NM(143), SITE(6272)))) {
(void)({ const Value t9711 = c2_10388->v; ({ const Value t9712[] = {Value((-num(get(o_10392, NM(143), SITE(6273)))))}; invoke(t9711, NM(526), SITE(6274), t9712, uint32_t(1)); }); });
}
(void)({ const Value t9713 = c2_10388->v; ({ const Value t9714[] = {Value((num(({ const Value t9715 = get(o_10392, NM(85), SITE(6275)); truthy(t9715) ? t9715 : Value(1.0); })) * m3_10393)), Value((-m3_10393))}; invoke(t9713, NM(128), SITE(6276), t9714, uint32_t(2)); }); });
(void)({ Value t9718 = c2_10388->v; ({ const Value t9717 = ({ const Value t9716 = TX(70); set(c2_10388->v, NM(130), t9716, SITE(6277)); t9716; }); set(t9718, NM(129), t9717, SITE(6278)); t9717; }); });
return made(SHAPE(76), {Value(function(w643, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_10388), 0)}, 0)), Value(edge5_10402), Value(m3_10393), id_10394, T4_10395, base9_10396, paint4_10397, al_10398, Value(lw_10399), Value(near11_10400), Value(fine_10401), Value(close3_10403), calm2_10404, ({ const Value t9719[] = {base9_10396, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t9719, uint32_t(3)); }), ({ const Value t9720[] = {base9_10396, TX(427), Value(0.7)}; call(G.blend2_702, undefined, t9720, uint32_t(3)); }), ({ const Value t9721[] = {base9_10396, TX(428), Value(0.5)}; call(G.blend2_702, undefined, t9721, uint32_t(3)); }), ({ const Value t9722 = get(o_10392, NM(195), SITE(6279)); truthy(t9722) ? t9722 : TX(548); }), Value(less(({ const Value t9723 = get(o_10392, NM(107), SITE(6280)); truthy(t9723) ? t9723 : Value(1.0); }), Value(0.75), 0)), Value((near11_10400 && (Jmod(({ double t9724 = (num(T4_10395) * 0.29); (t9724 + (num(id_10394) * 0.173)); }), 1.0) < 0.034))), ({ const Value t9725[] = {({ const Value t9726 = get(o_10392, NM(727), SITE(6281)); truthy(t9726) ? t9726 : Value(0.0); })}; call(G.clamp_25, undefined, t9725, uint32_t(1)); }), Value(function(w644, "ring", 0, {Value(fine_10401), al_10398, Value(edge5_10402), Value(reinterpret_cast<uint64_t>(c2_10388), 0), o_10392, Value(lw_10399)}, 0)), Value(function(w645, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_10388), 0)}, 0)), Value(function(w646, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_10388), 0), Value(m3_10393)}, 0)), Value(function(w647, "veil", 1, {Value(fine_10401), Value(reinterpret_cast<uint64_t>(c2_10388), 0)}, 0)), Value(function(w648, "eye", 4, {Value(m3_10393), Value(reinterpret_cast<uint64_t>(c2_10388), 0), Value(close3_10403)}, 0))});
}
// wear 26120
Value f688(Value id_10850, Value o_10851) { Globals& G = *now_; if (missing(o_10851)) o_10851 = Value(object()); 
bool kid3_10852 = less(({ const Value t11164 = get(o_10851, NM(107), SITE(7186)); truthy(t11164) ? t11164 : Value(1.0); }), Value(0.8), 0); double cut3_10853 = std::floor((num(({ const Value t11165[] = {id_10850, Value(8101.0)}; call(G.hash_29, undefined, t11165, uint32_t(2)); })) * 6.0)); Value top2_10854 = (equal(get(o_10851, NM(9), SITE(7188)), TX(613)) ? TX(612) : ({ const Value t11167 = get(o_10851, NM(38), SITE(7187)); truthy(t11167) ? t11167 : ({ const Value t11166[] = {(kid3_10852 ? G.KIDS_846 : G.TOPS_844), id_10850, Value(8102.0)}; call(G.q_849, undefined, t11166, uint32_t(3)); }); })); Value legs_10855 = ((kid3_10852 && less(({ const Value t11169[] = {id_10850, Value(8103.0)}; call(G.hash_29, undefined, t11169, uint32_t(2)); }), Value(0.5), 0)) ? top2_10854 : ((cut3_10853 == 0.0) ? top2_10854 : ({ const Value t11168[] = {G.LEGS4_845, id_10850, Value(8104.0)}; call(G.q_849, undefined, t11168, uint32_t(3)); })));
return made(SHAPE(81), {top2_10854, legs_10855, ({ const Value t11170[] = {G.BOOTS_847, id_10850, Value(8105.0)}; call(G.q_849, undefined, t11170, uint32_t(3)); }), ({ const Value t11171[] = {G.PACKS_848, id_10850, Value(8106.0)}; call(G.q_849, undefined, t11171, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t11172 = get(o_10851, NM(625), SITE(7189)); truthy(t11172) ? t11172 : ((cut3_10853 == 1.0) ? TX(614) : Value(0.0)); }), ({ const Value t11173 = get(o_10851, NM(627), SITE(7190)); truthy(t11173) ? t11173 : Value(0.0); }), get(o_10851, NM(118), SITE(7191)), Value((truthy(({ const Value t11176 = get(o_10851, NM(108), SITE(7192)); !truthy(t11176) ? t11176 : Value(less(({ const Value t11175[] = {id_10850, Value(8107.0)}; call(G.hash_29, undefined, t11175, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t11174[] = {id_10850, Value(8108.0)}; call(G.hash_29, undefined, t11174, uint32_t(2)); })))) : 0.0)), ({ const Value t11177[] = {(kid3_10852 ? G.KIDS_846 : G.TOPS_844), id_10850, Value(8109.0)}; call(G.q_849, undefined, t11177, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t11179 = ({ const Value t11178 = get(o_10851, NM(125), SITE(7193)); truthy(t11178) ? t11178 : get(o_10851, NM(509), SITE(7194)); }); truthy(t11179) ? t11179 : Value(0.0); }), ({ const Value t11180 = get(o_10851, NM(123), SITE(7195)); truthy(t11180) ? t11180 : Value(0.0); }), made(SHAPE(82), {(less(({ const Value t11182[] = {id_10850, Value(8110.0)}; call(G.hash_29, undefined, t11182, uint32_t(2)); }), Value(0.5), 0) ? legs_10855 : ({ const Value t11181[] = {G.BOOTS_847, id_10850, Value(8111.0)}; call(G.q_849, undefined, t11181, uint32_t(3)); })), (((cut3_10853 == 2.0) || kid3_10852) ? ({ const Value t11183[] = {listed({TX(615), TX(616), TX(344), TX(617)}), id_10850, Value(8112.0)}; call(G.q_849, undefined, t11183, uint32_t(3)); }) : Value(0.0)), ((cut3_10853 == 3.0) ? ({ const Value t11184[] = {G.TOPS_844, id_10850, Value(8113.0)}; call(G.q_849, undefined, t11184, uint32_t(3)); }) : Value(0.0)), Value((((cut3_10853 == 1.0) || (cut3_10853 == 4.0)) || (cut3_10853 == 5.0))), Value((cut3_10853 == 4.0))})});
}
// dim6 27608
Value f805(Value q2_11469, Value css11_11446, Value L2_11448, Value mixc12_11447) { 
return ({ const Value t12626[] = {f804(({ const Value t12627 = L2_11448; ({ const Value t12628[] = {q2_11469}; invoke(t12627, NM(229), SITE(8137), t12628, uint32_t(1)); }); }), mixc12_11447, L2_11448)}; call(css11_11446, undefined, t12626, uint32_t(1)); });
}
// function 29250
Value w1030(const Call& c) { (void)c;   const Value S37_12008 = c.fn->held_()[0];  Value a2_12013 = c[0]; Value i_12014 = c[1]; 
return ({ const Value t15799 = a2_12013; ({ const Value t15800[] = {Value(({ double t15801 = (num(get(S37_12008, NM(0), SITE(10115))) - 1.5); (t15801 - (num(i_12014) * 0.75)); })), get(S37_12008, NM(74), SITE(10116))}; invoke(t15799, NM(886), SITE(10117), t15800, uint32_t(2)); }); });
}
// function 29715
Value w1095(const Call& c) { (void)c;   const Value outside5_12136 = c.fn->held_()[0];   
return get(outside5_12136, NM(825), SITE(10857));
}
// when 30592
Value w1179(const Call& c) { (void)c;     Value N8_12356 = c[0]; Value P15_12357 = c[1]; 
return Value(true);
}
// function 33118
static Sleeper g1345(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12879 = c[0]; 
Value l_12880 = ({ const Value t21779[] = {S37_12879, listed({TX(16), TX(652), TX(867), TX(653)}), Value(4.0)}; call(G.group4_949, undefined, t21779, uint32_t(3)); });
(void)({ const Value t21780 = l_12880; ({ const Value t21781[] = {Value(function(w1346, "", 1, {}, 2))}; invoke(t21780, NM(12), SITE(14079), t21781, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21782 = S37_12879; ({ Arr* t21783 = array(1); spread(t21783, ({ const Value t21784 = l_12880; ({ const Value t21785[] = {Value(function(w1347, "", 2, {S37_12879}, 2))}; invoke(t21784, NM(41), SITE(14080), t21785, uint32_t(1)); }); })); const Value t21783r = invoke(t21782, NM(232), SITE(14081), t21783->a, uint32_t(t21783->n)); keep(t21783); t21783r; }); })});
(void)({ const Value t21786 = l_12880; ({ const Value t21787[] = {Value(function(w1348, "", 1, {}, 2))}; invoke(t21786, NM(12), SITE(14082), t21787, uint32_t(1)); }); });
for (Walk t21788(listed({TX(243), TX(1016), TX(771), TX(796), TX(711), TX(1016), TX(889)})); t21788.next();) { Value p_12885 = t21788.now();
(void)(co_await Each{({ const Value t21789 = S37_12879; ({ Arr* t21790 = array(1); spread(t21790, ({ const Value t21791 = l_12880; ({ const Value t21792[] = {Value(function(w1349, "", 2, {S37_12879, p_12885}, 2))}; invoke(t21791, NM(41), SITE(14083), t21792, uint32_t(1)); }); })); const Value t21790r = invoke(t21789, NM(232), SITE(14084), t21790->a, uint32_t(t21790->n)); keep(t21790); t21790r; }); })});
}
(void)(co_await Each{({ const Value t21793 = S37_12879; ({ Arr* t21794 = array(1); spread(t21794, ({ const Value t21795 = l_12880; ({ const Value t21796[] = {Value(function(w1351, "", 2, {}, 2))}; invoke(t21795, NM(41), SITE(14085), t21796, uint32_t(1)); }); })); const Value t21794r = invoke(t21793, NM(232), SITE(14086), t21794->a, uint32_t(t21794->n)); keep(t21794); t21794r; }); })});
co_return undefined;
}
Value w1345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shape3 37477
Value f1461(Value i_13533, Value d_13534, Value p_13535, Value foot7_13536, double s2_13537, Value now3_13538, Value gloss_13539) { Globals& G = *now_; 
Value key7_13540 = ({ Value t23531 = add(add(i_13533, TX(183)), Value(s2_13537)); add(t23531, (truthy(gloss_13539) ? TX(1340) : TX(26))); });
Value m3_13541 = ({ const Value t23532 = G.kept3_1052; ({ const Value t23533[] = {key7_13540}; invoke(t23532, NM(147), SITE(15536), t23533, uint32_t(1)); }); });
if (truthy(m3_13541)) {
{
(void)({ const Value t23534 = G.kept3_1052; ({ const Value t23535[] = {key7_13540}; invoke(t23534, NM(471), SITE(15537), t23535, uint32_t(1)); }); });
(void)({ const Value t23536 = G.kept3_1052; ({ const Value t23537[] = {key7_13540, m3_13541}; invoke(t23536, NM(150), SITE(15538), t23537, uint32_t(2)); }); });
(void)({ const double t23540 = (truthy(get(m3_13541, NM(6), SITE(15542))) ? Jmin(1.0, (({ Value t23539 = ({ const Value t23538 = global(NM(997), SITE(15539)); invoke(t23538, NM(907), SITE(15540), nullptr, uint32_t(0)); }); (num(t23539) - num(get(m3_13541, NM(6), SITE(15541)))); }) / 450.0)) : 1.0); set(m3_13541, NM(171), Value(t23540), SITE(15543)); t23540; });
return m3_13541;
}
}
if ((equal(m3_13541, null) || equal(Value(kindOf(globalOr(NM(30)))), TX(24)))) {
return null;
}
Value make6_13542 = Value(function(w1462, "make6", 1, {d_13534, p_13535, foot7_13536, Value(s2_13537), gloss_13539, key7_13540}, 2));
if (truthy(now3_13538)) {
return f1462(Value(false), d_13534, p_13535, foot7_13536, s2_13537, gloss_13539, key7_13540);
}
if (!truthy(({ const Value t23541 = G.queue_1053; ({ const Value t23542[] = {Value(function(w1463, "", 1, {key7_13540}, 2))}; invoke(t23541, NM(8), SITE(15544), t23542, uint32_t(1)); }); }))) {
(void)({ const Value t23543 = G.queue_1053; ({ const Value t23544[] = {made(SHAPE(277), {key7_13540, make6_13542})}; invoke(t23543, NM(5), SITE(15545), t23544, uint32_t(1)); }); });
}
if (!G.busy2_1057) {
{
(void)(G.busy2_1057 = true);
(void)({ const Value t23545[] = {G.next_5397, Value(40.0)}; call(global(NM(999), SITE(15546)), undefined, t23545, uint32_t(2)); });
}
}
return null;
}
// function 41133
Value w1535(const Call& c) { (void)c;   const Value b_14205 = c.fn->held_()[0]; const Value c2_14206 = c.fn->held_()[1]; const Value a2_14204 = c.fn->held_()[2]; const double t_14203 = num(c.fn->held_()[3]); const Value d_14207 = c.fn->held_()[4];  Value j_14208 = c[0]; 
return Value((0.5 * ({ double t24856 = ({ double t24852 = ({ double t24848 = (2.0 * num(element(b_14205, j_14208))); (t24848 + (({ Value t24847 = element(c2_14206, j_14208); (num(t24847) - num(element(a2_14204, j_14208))); }) * t_14203)); }); (t24852 + ((({ double t24851 = ({ double t24850 = ({ double t24849 = (2.0 * num(element(a2_14204, j_14208))); (t24849 - (5.0 * num(element(b_14205, j_14208)))); }); (t24850 + (4.0 * num(element(c2_14206, j_14208)))); }); (t24851 - num(element(d_14207, j_14208))); }) * t_14203) * t_14203)); }); (t24856 + (num(({ double t24855 = ({ double t24854 = ({ double t24853 = (3.0 * num(element(b_14205, j_14208))); (t24853 - num(element(a2_14204, j_14208))); }); (t24854 - (3.0 * num(element(c2_14206, j_14208)))); }); add(Value(t24855), element(d_14207, j_14208)); })) * Jpow(t_14203, 3.0))); })));
}
// f3 44832
Value w1775(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15849 = c.fn->held_()[0]; const double W6_15839 = num(c.fn->held_()[1]); const double e_15850 = num(c.fn->held_()[2]);  Value x_15851 = c[0]; Value y_15852 = c[1]; Value o_15853 = c[2]; 
(void)({ const Value t28414[] = {x_15851, y_15852, o_15853}; call(q2_15849, undefined, t28414, uint32_t(3)); });
(void)(G.A_1198 = Value(({ Value t28418 = G.A_1198; (num(t28418) * ({ Value t28417 = ({ const Value t28415[] = {Value(Jmin(num(x_15851), (W6_15839 - num(x_15851)))), Value(0.0), Value(e_15850)}; call(G.ease_28, undefined, t28415, uint32_t(3)); }); (num(t28417) * (1.0 - num(({ const Value t28416[] = {y_15852, Value(0.95), Value(0.998)}; call(G.ease_28, undefined, t28416, uint32_t(3)); })))); })); })));
return undefined;
}
// dazzle 49236
Value f1866(Value K_17083, double d_17084) { 
if ((std::fabs(d_17084) < 0.012)) {
return undefined;
}
const Value t30581 = K_17083; needObject(t30581); Value c2_17085 = get(t30581, NM(99), SITE(19753)); Value css11_17086 = get(t30581, NM(188), SITE(19754)); Value box10_17087 = get(t30581, NM(204), SITE(19755)); Value L2_17088 = get(t30581, NM(190), SITE(19756)); Value mixc12_17089 = get(t30581, NM(189), SITE(19757)); Value WHITE30_17090 = get(t30581, NM(992), SITE(19758));
(void)({ const Value t30585 = ((d_17084 > 0.0) ? ({ const Value t30582[] = {({ const Value t30583[] = {get(L2_17088, NM(238), SITE(19759)), WHITE30_17090, Value(0.55)}; call(mixc12_17089, undefined, t30583, uint32_t(3)); }), Value(Jmin(0.42, (d_17084 * 0.55)))}; call(css11_17086, undefined, t30582, uint32_t(2)); }) : ({ const Value t30584[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_17084) * 0.62)))}; call(css11_17086, undefined, t30584, uint32_t(2)); })); set(c2_17085, NM(49), t30585, SITE(19760)); t30585; });
(void)({ const Value t30586 = c2_17085; ({ const Value t30587[] = {get(box10_17087, NM(0), SITE(19761)), get(box10_17087, NM(33), SITE(19762)), get(box10_17087, NM(32), SITE(19763)), get(box10_17087, NM(155), SITE(19764))}; invoke(t30586, NM(235), SITE(19765), t30587, uint32_t(4)); }); });
return undefined;
}
// function 51400
Value w1954(const Call& c) { (void)c;   const double k2_17956 = num(c.fn->held_()[0]);  Value w2_18010 = c[0]; 
return element(get(w2_18010, NM(181), SITE(21705)), k2_17956);
}
// function 53497
Value w2090(const Call& c) { Globals& G = *now_; (void)c;   Box* j_19048 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G14_18949 = num(c.fn->held_()[1]);  Value i_19055 = c[0]; 
return Value(({ double t36665 = std::fabs(({ double t36664 = (num(add(j_19048->v, Value(0.5))) * G14_18949); (t36664 - num(get(i_19055, NM(81), SITE(23504)))); })); less(Value(t36665), add(get(G.STOP_527, NM(127), SITE(23505)), Value(G14_18949)), 0); }));
}
// function 49932
Value w2123(const Call& c) { (void)c;   const Value hold4_19137 = c.fn->held_()[0]; const Value q2_19149 = c.fn->held_()[1];  Value a2_19150 = restArgs(c, 0); 
(void)({ const Value t36743 = hold4_19137; ({ const Value t36744[] = {Value(function(w2124, "", 1, {q2_19149, a2_19150}, 2))}; invoke(t36743, NM(5), SITE(23541), t36744, uint32_t(1)); }); });
return undefined;
}
// function 49933
Value w2124(const Call& c) { (void)c;   const Value q2_19149 = c.fn->held_()[0]; const Value a2_19150 = c.fn->held_()[1];  Value K2_19151 = c[0]; 
return ({ const Value t36745 = K2_19151; const Value t36746 = element(t36745, q2_19149); ({ Arr* t36747 = array(1); spread(t36747, a2_19150); const Value t36747r = call(t36746, t36745, t36747->a, uint32_t(t36747->n)); keep(t36747); t36747r; }); });
}
// draw 50433
Value w2156(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_17192 = c.fn->held_()[0]; Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17119 = c.fn->held_()[9]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17120 = c.fn->held_()[11]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17121 = c.fn->held_()[13]; Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return ({ const Value t36975[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), rill_17192, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still2_327, undefined, t36975, uint32_t(4)); });
}
// G14 53781
double f2214(double i_19641, double D9_19577, Value H5_19582, double i0_19579, double R3_19578) { 
return (({ Value t37409 = f2204((i_19641 + 1.0), H5_19582, i0_19579, R3_19578); (num(t37409) - num(f2204((i_19641 - 1.0), H5_19582, i0_19579, R3_19578))); }) / (2.0 * D9_19577));
}
// stripFronts 59028
Value f2369(Value K_20681) { Globals& G = *now_; 
Value L2_20682 = get(K_20681, NM(190), SITE(25376)); Value d_20683 = get(L2_20682, NM(179), SITE(25377));
(void)({ const Value t39530[] = {K_20681, TX(15), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2370, "", 7, {L2_20682, d_20683}, 2))}; call(G.cells2_1664, undefined, t39530, uint32_t(6)); });
(void)f123(K_20681, made(SHAPE(407), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2377, "has", 1, {}, 2)), ({ const Value t39531[] = {Value(true)}; call(G.palmRow_1661, undefined, t39531, uint32_t(1)); })}));
return undefined;
}
// camping 65304
Value f2470(Value K_21374, Value X_21375, Value z_21376, Value i_21377, Value T4_21378) { Globals& G = *now_; 
Value P14_21379 = ({ const Value t41135[] = {K_21374, X_21375, z_21376}; call(G.spot_1830, undefined, t41135, uint32_t(3)); }); Value Q_21380 = Value(function(w2471, "Q", 1, {K_21374, X_21375, z_21376}, 2)); Value wood4_21381 = ({ const Value t41136 = T4_21378; ({ const Value t41137[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t41136, NM(134), SITE(26342), t41137, uint32_t(1)); }); }); bool big3_21382 = less(({ const Value t41138[] = {i_21377, Value(5.0)}; call(G.hash_29, undefined, t41138, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t41139 = add(X_21375, Value(9.0)); Value t41140 = add(z_21376, Value(1.5)); f2458(K_21374, TX(1829), t41139, t41140, Value(7.0), i_21377, Value(function(w2472, "", 1, {T4_21378}, 2)), undefined, undefined); });
(void)({ const Value t41141 = K_21374; ({ const Value t41142[] = {made(SHAPE(415), {(big3_21382 ? TX(1830) : TX(1831)), X_21375, Value(1.0), Value(0.0), Value(5.2), (big3_21382 ? TX(344) : TX(1832)), Value(0.0), Value(1.0), Value(true)}), z_21376, Value(function(w2473, "", 1, {z_21376, K_21374}, 2))}; invoke(t41141, NM(1442), SITE(26343), t41142, uint32_t(3)); }); });
(void)({ const Value t41143 = P14_21379; ({ const Value t41144[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t41145 = T4_21378; ({ const Value t41146[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t41145, NM(134), SITE(26344), t41146, uint32_t(1)); }); })}; invoke(t41143, NM(203), SITE(26345), t41144, uint32_t(2)); }); });
(void)({ const Value t41147 = P14_21379; ({ const Value t41148[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_21381, Value(1.3)}; invoke(t41147, NM(205), SITE(26346), t41148, uint32_t(3)); }); });
for (Walk t41149(listed({Value((-3.9)), Value((-2.9))})); t41149.next();) { Value a2_21387 = t41149.now();
(void)({ const Value t41150 = P14_21379; ({ const Value t41151[] = {listed({listed({listed({Value((num(a2_21387) - 0.25)), Value(0.0)}), listed({add(a2_21387, Value(0.2)), Value(0.46)}), listed({Value((num(a2_21387) - 0.3)), Value(0.5)}), listed({Value((num(a2_21387) - 0.42)), Value(1.0)})}), listed({listed({add(a2_21387, Value(0.22)), Value(0.0)}), listed({Value((num(a2_21387) - 0.22)), Value(0.46)})})}), get(T4_21378, NM(196), SITE(26347)), Value(1.1)}; invoke(t41150, NM(205), SITE(26348), t41151, uint32_t(3)); }); });
}
Value nite_21383 = ({ const Value t41152[] = {K_21374, i_21377}; call(G.lamp3_1820, undefined, t41152, uint32_t(2)); });
(void)({ const Value t41153[] = {K_21374, nite_21383, Value(function(w2474, "", 0, {K_21374, P14_21379, X_21375, z_21376, i_21377}, 2))}; call(G.show_1821, undefined, t41153, uint32_t(3)); });
(void)({ const Value t41154[] = {K_21374, Value((1.0 - num(nite_21383))), Value(function(w2475, "", 0, {K_21374, X_21375, z_21376, i_21377}, 2))}; call(G.show_1821, undefined, t41154, uint32_t(3)); });
(void)({ Q_21380; undefined; });
return undefined;
}
// bank6 66169
Value f2493(Value X_21490, Value sd_21478, Value world_21476) { Globals& G = *now_; 
double bend3_21491 = (34.0 * num(({ const Value t41462[] = {sd_21478, Value(615.0), Value((num(X_21490) / 1500.0))}; call(G.noise_30, undefined, t41462, uint32_t(3)); }))); Value on13_21492 = ({ const Value t41463[] = {({ const Value t41464 = world_21476; ({ const Value t41465[] = {X_21490, Value(function(w2494, "", 1, {}, 2))}; invoke(t41464, NM(266), SITE(26539), t41465, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_28, undefined, t41463, uint32_t(3)); }); double a2_21493 = (84.0 + (bend3_21491 * 0.4));
return listed({Value(a2_21493), ({ const Value t41466[] = {Value(a2_21493), Value((330.0 + (bend3_21491 * 2.4))), on13_21492}; call(G.mix_26, undefined, t41466, uint32_t(3)); })});
}
// sand 67997
Value f2597(Value K_22326, Value z_22327, Value i0_22328, Value N8_22329, Value x02_22330, Value dx_22331, Value SP_22332, Value Y_22333, Value tint4_22334) { Globals& G = *now_; if (missing(tint4_22334)) tint4_22334 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t43023 = K_22326; needObject(t43023); Value c2_22335 = get(t43023, NM(99), SITE(27548)); Value L2_22336 = get(t43023, NM(190), SITE(27549)); Value css11_22337 = get(t43023, NM(188), SITE(27550)); Value mixc12_22338 = get(t43023, NM(189), SITE(27551)); Value tone3_22339 = get(t43023, NM(248), SITE(27552)); Value world_22340 = get(t43023, NM(90), SITE(27553)); Value PY_22341 = get(t43023, NM(261), SITE(27554)); Value on13_22342 = Value(array()); Value sd_22343 = get(world_22340, NM(72), SITE(27555)); double first3_22344 = double(i32(num(i0_22328)) & i32(1.0));
{ double i_22348 = first3_22344;
for (; less(Value(i_22348), N8_22329, 0); (void)(i_22348 = (i_22348 + 2.0))) {
{
double X_22349 = (num(add(i0_22328, Value(i_22348))) * num(dx_22331));
(void)({ const Value t43025 = on13_22342; ({ const Value t43026[] = {(((less(({ const Value t43027 = world_22340; ({ const Value t43028[] = {Value(X_22349), Value(function(w2598, "", 1, {}, 2))}; invoke(t43027, NM(266), SITE(27556), t43028, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t43029 = get(K_22326, NM(62), SITE(27557)); ({ const Value t43030[] = {Value(X_22349), Value(95.0)}; invoke(t43029, NM(6), SITE(27558), t43030, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t43031 = get(K_22326, NM(62), SITE(27559)); ({ const Value t43032[] = {Value(X_22349), z_22327}; invoke(t43031, NM(270), SITE(27560), t43032, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_22330, Value((i_22348 * num(SP_22332)))), element(Y_22333, i_22348), Value(X_22349), Value(i_22348)}) : null)}; invoke(t43025, NM(5), SITE(27561), t43026, uint32_t(1)); }); });
}
} }
Value runs4_22345 = Value(array());
Value l_22346 = Value(array());
for (Walk t43033(({ Arr* t43034 = array(2); spread(t43034, on13_22342); t43034->push(null); Value{t43034}; })); t43033.next();) { Value p_22351 = t43033.now();
{
if (truthy(p_22351)) {
(void)({ const Value t43035 = l_22346; ({ const Value t43036[] = {p_22351}; invoke(t43035, NM(5), SITE(27562), t43036, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_22346, SITE(27563)), Value(3.0), 1)) {
(void)({ const Value t43037 = runs4_22345; ({ const Value t43038[] = {l_22346}; invoke(t43037, NM(5), SITE(27564), t43038, uint32_t(1)); }); });
}
(void)(l_22346 = Value(array()));
}
}
}
}
double z2_22347 = (less(z_22327, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t43039(runs4_22345); t43039.next();) { Value q2_22352 = t43039.now();
{
Value n3_22353 = lengthOf(q2_22352, SITE(27565)); bool a2_22354 = less(element(element(q2_22352, 0.0), 3.0), Value(2.0), 1); bool b_22355 = ({ Value t43040 = element(element(q2_22352, (num(n3_22353) - 1.0)), 3.0); less(t43040, Value((num(N8_22329) - 3.0)), 0); });
{ double i_22357 = 0.0;
for (; ((i_22357 < 4.0) && ({ double t43042 = i_22357; (t43042 < double(i32(num(n3_22353)) >> (u32(1.0) & 31))); })); (i_22357 = (i_22357 + 1.0))) {
for (Walk t43043(listed({listed({element(q2_22352, i_22357), Value(a2_22354)}), listed({element(q2_22352, ({ double t43045 = (num(n3_22353) - 1.0); (t43045 - i_22357); })), Value(b_22355)})})); t43043.next();) { const Value t43044 = listOf(t43043.now()); Value p_22358 = element(t43044, 0.0); Value cut3_22359 = element(t43044, 1.0);
if (truthy(cut3_22359)) {
(void)({ const Value t43052 = ({ const Value t43046[] = {Value(({ Value t43050 = element(p_22358, 1.0); Jmax(num(t43050), num(({ const Value t43047[] = {({ const Value t43048 = get(K_22326, NM(62), SITE(27566)); ({ const Value t43049[] = {element(p_22358, 2.0), Value(z2_22347)}; invoke(t43048, NM(6), SITE(27567), t43049, uint32_t(2)); }); }), Value(z2_22347)}; call(PY_22341, undefined, t43047, uint32_t(2)); }))); })), element(p_22358, 1.0), ({ Value t43051 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t43051, i_22357); })}; call(G.mix_26, undefined, t43046, uint32_t(3)); }); put(p_22358, Value(1.0), t43052); t43052; });
}
}
} }
if (less(z_22327, Value(80.0), 0)) {
{
(void)({ const Value t43053 = c2_22335; invoke(t43053, NM(132), SITE(27568), nullptr, uint32_t(0)); });
(void)({ const Value t43054 = q2_22352; ({ const Value t43055[] = {Value(function(w2599, "", 2, {c2_22335}, 2))}; invoke(t43054, NM(12), SITE(27569), t43055, uint32_t(1)); }); });
for (Walk t43056(({ const Value t43058 = ({ const Value t43057 = q2_22352; invoke(t43057, NM(187), SITE(27570), nullptr, uint32_t(0)); }); invoke(t43058, NM(177), SITE(27571), nullptr, uint32_t(0)); })); t43056.next();) { Value p_22362 = t43056.now();
(void)({ const Value t43059 = c2_22335; ({ const Value t43060[] = {element(p_22362, 0.0), ({ Value t43065 = ({ const Value t43061[] = {({ const Value t43062 = get(K_22326, NM(62), SITE(27572)); ({ const Value t43063[] = {element(p_22362, 2.0), Value(z2_22347)}; invoke(t43062, NM(6), SITE(27573), t43063, uint32_t(2)); }); }), Value(z2_22347)}; call(PY_22341, undefined, t43061, uint32_t(2)); }); add(t43065, Value((2.0 * num(({ const Value t43064[] = {sd_22343, Value(1971.0), Value((num(element(p_22362, 2.0)) / 9.0))}; call(G.noise_30, undefined, t43064, uint32_t(3)); }))))); })}; invoke(t43059, NM(138), SITE(27574), t43060, uint32_t(2)); }); });
}
(void)({ const Value t43066 = c2_22335; invoke(t43066, NM(137), SITE(27575), nullptr, uint32_t(0)); });
(void)({ const Value t43071 = ({ const Value t43067[] = {({ const Value t43068[] = {z_22327, ({ const Value t43069 = L2_22336; ({ const Value t43070[] = {element(tint4_22334, 0.0)}; invoke(t43069, NM(229), SITE(27576), t43070, uint32_t(1)); }); })}; call(tone3_22339, undefined, t43068, uint32_t(2)); })}; call(css11_22337, undefined, t43067, uint32_t(1)); }); set(c2_22335, NM(49), t43071, SITE(27577)); t43071; });
(void)({ const Value t43072 = c2_22335; invoke(t43072, NM(134), SITE(27578), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t43073 = c2_22335; invoke(t43073, NM(132), SITE(27579), nullptr, uint32_t(0)); });
(void)({ const Value t43074 = q2_22352; ({ const Value t43075[] = {Value(function(w2601, "", 2, {c2_22335}, 2))}; invoke(t43074, NM(12), SITE(27580), t43075, uint32_t(1)); }); });
for (Walk t43076(({ const Value t43078 = ({ const Value t43077 = q2_22352; invoke(t43077, NM(187), SITE(27581), nullptr, uint32_t(0)); }); invoke(t43078, NM(177), SITE(27582), nullptr, uint32_t(0)); })); t43076.next();) { Value p_22366 = t43076.now();
(void)({ const Value t43079 = c2_22335; ({ const Value t43080[] = {element(p_22366, 0.0), add(({ const Value t43081[] = {({ const Value t43082 = get(K_22326, NM(62), SITE(27583)); ({ const Value t43083[] = {element(p_22366, 2.0), Value(z2_22347)}; invoke(t43082, NM(6), SITE(27584), t43083, uint32_t(2)); }); }), Value(z2_22347)}; call(PY_22341, undefined, t43081, uint32_t(2)); }), Value(1.0))}; invoke(t43079, NM(138), SITE(27585), t43080, uint32_t(2)); }); });
}
(void)({ const Value t43084 = c2_22335; invoke(t43084, NM(137), SITE(27586), nullptr, uint32_t(0)); });
(void)({ const Value t43089 = ({ const Value t43085[] = {({ const Value t43086[] = {Value(95.0), ({ const Value t43087 = L2_22336; ({ const Value t43088[] = {element(tint4_22334, 1.0)}; invoke(t43087, NM(229), SITE(27587), t43088, uint32_t(1)); }); })}; call(tone3_22339, undefined, t43086, uint32_t(2)); })}; call(css11_22337, undefined, t43085, uint32_t(1)); }); set(c2_22335, NM(49), t43089, SITE(27588)); t43089; });
(void)({ const Value t43090 = c2_22335; invoke(t43090, NM(134), SITE(27589), nullptr, uint32_t(0)); });
(void)({ const Value t43091 = c2_22335; invoke(t43091, NM(132), SITE(27590), nullptr, uint32_t(0)); });
(void)({ const Value t43092 = q2_22352; ({ const Value t43093[] = {Value(function(w2602, "", 2, {c2_22335}, 2))}; invoke(t43092, NM(12), SITE(27591), t43093, uint32_t(1)); }); });
for (Walk t43094(({ const Value t43096 = ({ const Value t43095 = q2_22352; invoke(t43095, NM(187), SITE(27592), nullptr, uint32_t(0)); }); invoke(t43096, NM(177), SITE(27593), nullptr, uint32_t(0)); })); t43094.next();) { Value p_22369 = t43094.now();
(void)({ const Value t43097 = c2_22335; ({ const Value t43098[] = {element(p_22369, 0.0), add(({ Value t43099 = element(p_22369, 1.0); add(t43099, Value(f2600(p_22369, K_22326, sd_22343))); }), Value(1.6))}; invoke(t43097, NM(138), SITE(27594), t43098, uint32_t(2)); }); });
}
(void)({ const Value t43100 = c2_22335; invoke(t43100, NM(137), SITE(27595), nullptr, uint32_t(0)); });
(void)({ const Value t43105 = ({ const Value t43101[] = {({ const Value t43102[] = {Value(95.0), ({ const Value t43103 = L2_22336; ({ const Value t43104[] = {element(tint4_22334, 2.0)}; invoke(t43103, NM(229), SITE(27596), t43104, uint32_t(1)); }); })}; call(tone3_22339, undefined, t43102, uint32_t(2)); }), Value(0.8)}; call(css11_22337, undefined, t43101, uint32_t(2)); }); set(c2_22335, NM(49), t43105, SITE(27597)); t43105; });
(void)({ const Value t43106 = c2_22335; invoke(t43106, NM(134), SITE(27598), nullptr, uint32_t(0)); });
(void)({ const Value t43107 = c2_22335; invoke(t43107, NM(132), SITE(27599), nullptr, uint32_t(0)); });
(void)({ const Value t43108 = q2_22352; ({ const Value t43109[] = {Value(function(w2603, "", 2, {c2_22335}, 2))}; invoke(t43108, NM(12), SITE(27600), t43109, uint32_t(1)); }); });
for (Walk t43110(({ const Value t43112 = ({ const Value t43111 = q2_22352; invoke(t43111, NM(187), SITE(27601), nullptr, uint32_t(0)); }); invoke(t43112, NM(177), SITE(27602), nullptr, uint32_t(0)); })); t43110.next();) { Value p_22372 = t43110.now();
(void)({ const Value t43113 = c2_22335; ({ const Value t43114[] = {element(p_22372, 0.0), Value(({ double t43115 = (num(element(p_22372, 1.0)) - 0.4); (t43115 + (f2600(p_22372, K_22326, sd_22343) * 0.7)); }))}; invoke(t43113, NM(138), SITE(27603), t43114, uint32_t(2)); }); });
}
(void)({ const Value t43116 = c2_22335; invoke(t43116, NM(137), SITE(27604), nullptr, uint32_t(0)); });
(void)({ const Value t43119 = ({ const Value t43117[] = {({ const Value t43118[] = {get(L2_22336, NM(195), SITE(27605)), G.WHITE12_1906, Value((0.8 * num(get(L2_22336, NM(223), SITE(27606)))))}; call(mixc12_22338, undefined, t43118, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L2_22336, NM(223), SITE(27607))))))}; call(css11_22337, undefined, t43117, uint32_t(2)); }); set(c2_22335, NM(49), t43119, SITE(27608)); t43119; });
(void)({ const Value t43120 = c2_22335; invoke(t43120, NM(134), SITE(27609), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 70309
Value f2665(Value n3_22964, Value world_22937, Box* i_22960) { Globals& G = *now_; 
return ({ const Value t44487[] = {get(world_22937, NM(72), SITE(28350)), add(Value(2400.0), n3_22964), i_22960->v}; call(G.hash_29, undefined, t44487, uint32_t(3)); });
}
Value w2665(const Call& c) { (void)c; const Value world_22937 = c.fn->held_()[0]; Box* i_22960 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2665(c[0], world_22937, i_22960)); }
// function 70517
Value w2683(const Call& c) { (void)c;   const double X_23149 = num(c.fn->held_()[0]);  Value q2_23155 = c[0]; 
return Value(((equal(get(q2_23155, NM(9), SITE(28570)), TX(97)) && less(Value(X_23149), add(get(q2_23155, NM(81), SITE(28571)), Value(61.0)), 1)) && (X_23149 < (num(get(q2_23155, NM(82), SITE(28572))) - 104.0))));
}
// ok2 78329
bool f2803(double X_24237, Value K_24215) { Globals& G = *now_; 
return less(({ const Value t47040[] = {K_24215, Value(X_24237), TX(1918)}; call(G.share4_2247, undefined, t47040, uint32_t(3)); }), Value(0.6), 1);
}
// function 83921
Value w2959(const Call& c) { (void)c;   const Value K_25320 = c.fn->held_()[0]; const Value Q_25321 = c.fn->held_()[1]; const double S37_25336 = num(c.fn->held_()[2]); const Value st4_25322 = c.fn->held_()[3];   
return f2925(K_25320, Q_25321, 39.7, (-2.9), 90.0, (0.5 * S37_25336), 4.0, ({ Obj* t49930 = object(4); copyInto(t49930, st4_25322); t49930->put(NM(304), Value(true)); t49930->put(NM(1566), Value(0.2)); t49930->put(NM(1567), Value(0.1)); Value{t49930}; }));
}
// function 84347
Value w3011(const Call& c) { Globals& G = *now_; (void)c;   const double w_25701 = num(c.fn->held_()[0]); const double h4_25702 = num(c.fn->held_()[1]); const double sd_25700 = num(c.fn->held_()[2]);  Value B8_25704 = c[0]; 
return ({ const Value t50638 = G.TOWER2_2374; ({ const Value t50639[] = {B8_25704, Value(w_25701), Value(h4_25702), Value(sd_25700)}; invoke(t50638, NM(221), SITE(31938), t50639, uint32_t(4)); }); });
}
// r 86018
Value f3143(double k_26728, double sd_26724, Box* e_26725) { Globals& G = *now_; 
return ({ const Value t52932[] = {Value(sd_26724), add(Value(40.0), e_26725->v), Value(k_26728)}; call(G.hash_29, undefined, t52932, uint32_t(3)); });
}
// function 90246
Value w3367(const Call& c) { Globals& G = *now_; (void)c;   const Value X02_28392 = c.fn->held_()[0]; const Value r_28405 = c.fn->held_()[1]; const Value dX_28393 = c.fn->held_()[2]; const Value K_28383 = c.fn->held_()[3]; const Value PY_28389 = c.fn->held_()[4]; const Value world_28390 = c.fn->held_()[5]; const Value L2_28386 = c.fn->held_()[6]; const Value c2_28385 = c.fn->held_()[7]; const Value PX_28388 = c.fn->held_()[8]; const Value css11_28387 = c.fn->held_()[9]; const Value col_28400 = c.fn->held_()[10];   
Value a2_28407 = add(X02_28392, Value((num(element(r_28405, 0.0)) * num(dX_28393)))); Value b_28408 = add(X02_28392, Value((num(({ const Value t56818 = r_28405; ({ const Value t56819[] = {Value((-1.0))}; invoke(t56818, NM(6), SITE(35537), t56819, uint32_t(1)); }); })) * num(dX_28393)))); double al_28409 = (1.0 - num(({ const Value t56820[] = {get(K_28383, NM(343), SITE(35538)), Value(1.0), Value(2.4)}; call(G.ease_28, undefined, t56820, uint32_t(3)); })));
{ double e_28410 = 0.0;
for (; (e_28410 < 6.0); (e_28410 = (e_28410 + 1.0))) {
{
double zz_28411 = (22.0 - (e_28410 * 2.3)); double m3_28412 = ({ Value t56822 = get(K_28383, NM(154), SITE(35539)); (num(t56822) / num(add(Value(zz_28411), get(K_28383, NM(249), SITE(35540))))); });
if (({ double t56826 = (num(({ const Value t56823[] = {({ const Value t56824 = world_28390; ({ const Value t56825[] = {get(K_28383, NM(81), SITE(35541))}; invoke(t56824, NM(338), SITE(35542), t56825, uint32_t(1)); }); }), Value(zz_28411)}; call(PY_28389, undefined, t56823, uint32_t(2)); })) - 20.0); less(Value(t56826), get(K_28383, NM(258), SITE(35543)), 1); })) {
break;
}
for (Walk t56827((less(get(L2_28386, NM(179), SITE(35544)), Value(0.7), 1) ? listed({Value(0.0)}) : listed({Value(0.0), Value(1.0)}))); t56827.next();) { Value two6_28413 = t56827.now();
{
(void)({ const Value t56828 = c2_28385; invoke(t56828, NM(132), SITE(35545), nullptr, uint32_t(0)); });
{ double i_28414 = std::floor((num(a2_28407) / 1.5));
for (; ({ double t56830 = i_28414; (t56830 < (num(b_28408) / 1.5)); }); (i_28414 = (i_28414 + 1.0))) {
{
Value h4_28415 = ({ const Value t56831[] = {get(world_28390, NM(72), SITE(35546)), Value((4780.0 + e_28410)), Value(i_28414)}; call(G.hash_29, undefined, t56831, uint32_t(3)); });
if ((less(get(L2_28386, NM(179), SITE(35547)), Value(0.7), 2) && !equal(Value(double(less(h4_28415, Value(0.5), 0))), two6_28413))) {
continue;
}
double X_28416 = (({ double t56832 = i_28414; (t56832 + (0.6 * num(h4_28415))); }) * 1.5); double w_28417 = ((0.8 + (0.34 * num(({ const Value t56833[] = {get(world_28390, NM(72), SITE(35548)), Value((4790.0 + e_28410)), Value(i_28414)}; call(G.hash_29, undefined, t56833, uint32_t(3)); })))) * m3_28412); Value x_28418 = ({ const Value t56834[] = {Value(X_28416), Value(zz_28411)}; call(PX_28388, undefined, t56834, uint32_t(2)); }); Value y_28419 = add(({ const Value t56835[] = {({ const Value t56836 = world_28390; ({ const Value t56837[] = {Value(X_28416)}; invoke(t56836, NM(338), SITE(35549), t56837, uint32_t(1)); }); }), Value(zz_28411)}; call(PY_28389, undefined, t56835, uint32_t(2)); }), Value((0.2 * m3_28412))); double H5_28420 = ((0.4 + (0.16 * num(h4_28415))) * m3_28412);
if ((less(Value(X_28416), add(a2_28407, Value(1.0)), 0) || (X_28416 > (num(b_28408) - 1.0)))) {
continue;
}
(void)({ const Value t56838 = c2_28385; ({ const Value t56839[] = {Value((num(x_28418) - w_28417)), y_28419}; invoke(t56838, NM(139), SITE(35550), t56839, uint32_t(2)); }); });
(void)({ const Value t56840 = c2_28385; ({ const Value t56841[] = {Value((num(x_28418) - (w_28417 * 1.02))), Value((num(y_28419) - (H5_28420 * 0.9))), Value((num(x_28418) - (w_28417 * 0.5))), Value((num(y_28419) - (H5_28420 * 1.05))), add(x_28418, Value((w_28417 * 0.1))), Value((num(y_28419) - H5_28420))}; invoke(t56840, NM(334), SITE(35551), t56841, uint32_t(6)); }); });
(void)({ const Value t56842 = c2_28385; ({ const Value t56843[] = {add(x_28418, Value((w_28417 * 0.7))), Value((num(y_28419) - (H5_28420 * 0.98))), add(x_28418, Value((w_28417 * 1.04))), Value((num(y_28419) - (H5_28420 * 0.6))), add(x_28418, Value(w_28417)), y_28419}; invoke(t56842, NM(334), SITE(35552), t56843, uint32_t(6)); }); });
(void)({ const Value t56844 = c2_28385; invoke(t56844, NM(137), SITE(35553), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t56848 = ({ const Value t56845[] = {(truthy(two6_28413) ? ({ const Value t56846 = K_28383; ({ const Value t56847[] = {col_28400, listed({Value(150.0), Value(170.0), Value(90.0)}), Value((0.16 * num(get(L2_28386, NM(223), SITE(35554)))))}; invoke(t56846, NM(189), SITE(35555), t56847, uint32_t(3)); }); }) : col_28400), Value(al_28409)}; call(css11_28387, undefined, t56845, uint32_t(2)); }); set(c2_28385, NM(49), t56848, SITE(35556)); t56848; });
(void)({ const Value t56849 = c2_28385; invoke(t56849, NM(134), SITE(35557), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 90515
Value w3393(const Call& c) { (void)c;   const double x_28548 = num(c.fn->held_()[0]); const double w_28549 = num(c.fn->held_()[1]); const double y_28557 = num(c.fn->held_()[2]);  Value __28562 = c[0]; Value e_28563 = c[1]; 
return listed({listed({Value(((x_28548 - (w_28549 * 0.43)) + ((num(e_28563) * w_28549) * 0.172))), Value(y_28557)}), listed({Value(((x_28548 - (w_28549 * 0.43)) + ((num(e_28563) * w_28549) * 0.172))), Value((y_28557 + (w_28549 * 0.13)))})});
}
// X 91391
double f3461(double u_29137, double a2_29120, Value L__29128, Value w_29124) { Globals& G = *now_; 
return ((a2_29120 + 0.15) + ({ double t58989 = (num(L__29128) * u_29137); (t58989 * num(({ const Value t58988[] = {Value(0.42), Value(1.0), w_29124}; call(G.mix_26, undefined, t58988, uint32_t(3)); }))); }));
}
// ears 98089
Value f3593(Value p_30105) { 
(void)(p_30105 = ({ const Value t61013 = p_30105; invoke(t61013, NM(187), SITE(38023), nullptr, uint32_t(0)); }));
Value out7_30106 = Value(array());
double guard2_30107 = 200.0;
while (truthy(({ const bool t61015 = less(lengthOf(p_30105, SITE(38024)), Value(3.0), 1); !t61015 ? Value(t61015) : Value(({ const double t61014 = guard2_30107; guard2_30107 = (t61014 - 1.0); t61014; })); }))) {
{
bool hit2_30108 = false;
{ double i_30109 = 0.0;
for (; ({ double t61017 = i_30109; less(Value(t61017), lengthOf(p_30105, SITE(38025)), 0); }); (i_30109 = (i_30109 + 1.0))) {
{
Value a2_30110 = ({ Value t61020 = p_30105; element(t61020, ({ double t61019 = (num(({ double t61018 = i_30109; add(Value(t61018), lengthOf(p_30105, SITE(38026))); })) - 1.0); Jmod(t61019, num(lengthOf(p_30105, SITE(38027)))); })); }); Value b_30111 = ({ Value t61021 = p_30105; element(t61021, i_30109); }); Value c2_30112 = ({ Value t61023 = p_30105; element(t61023, ({ double t61022 = (i_30109 + 1.0); Jmod(t61022, num(lengthOf(p_30105, SITE(38028)))); })); }); double k_30113 = ({ double t61030 = ({ double t61026 = ({ Value t61024 = element(b_30111, 0.0); (num(t61024) - num(element(a2_30110, 0.0))); }); (t61026 * ({ Value t61025 = element(c2_30112, 1.0); (num(t61025) - num(element(b_30111, 1.0))); })); }); (t61030 - ({ double t61029 = ({ Value t61027 = element(b_30111, 1.0); (num(t61027) - num(element(a2_30110, 1.0))); }); (t61029 * ({ Value t61028 = element(c2_30112, 0.0); (num(t61028) - num(element(b_30111, 0.0))); })); })); });
if ((k_30113 < 1e-7)) {
{
if ((k_30113 > (-1e-7))) {
{
(void)({ const Value t61031 = p_30105; ({ const Value t61032[] = {Value(i_30109), Value(1.0)}; invoke(t61031, NM(284), SITE(38029), t61032, uint32_t(2)); }); });
(void)(hit2_30108 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t61033 = p_30105; ({ const Value t61034[] = {Value(function(w3594, "", 1, {a2_30110, b_30111, c2_30112}, 2))}; invoke(t61033, NM(8), SITE(38030), t61034, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t61035 = out7_30106; ({ const Value t61036[] = {listed({a2_30110, b_30111, c2_30112})}; invoke(t61035, NM(5), SITE(38031), t61036, uint32_t(1)); }); });
(void)({ const Value t61037 = p_30105; ({ const Value t61038[] = {Value(i_30109), Value(1.0)}; invoke(t61037, NM(284), SITE(38032), t61038, uint32_t(2)); }); });
(void)(hit2_30108 = true);
break;
}
} }
if (!hit2_30108) {
break;
}
}
}
if (equal(lengthOf(p_30105, SITE(38033)), Value(3.0))) {
(void)({ const Value t61039 = out7_30106; ({ const Value t61040[] = {p_30105}; invoke(t61039, NM(5), SITE(38034), t61040, uint32_t(1)); }); });
}
return out7_30106;
}
// function 101785
Value w3821(const Call& c) { (void)c;   const Value f3_31443 = c.fn->held_()[0];  Value q2_31447 = c[0]; 
return ({ const Value t63063[] = {get(q2_31447, NM(571), SITE(39428))}; call(f3_31443, undefined, t63063, uint32_t(1)); });
}
// fade 101900
Value f3848(double t_31610, Value W22_31591) { 
return ((t_31610 <= 0.0) ? Value(0.5) : ((t_31610 >= 1.0) ? Value(0.0) : element(W22_31591, double(i32((t_31610 * 256.0)) | i32(0.0)))));
}
// function 102008
Value w3871(const Call& c) { (void)c;   const Value K_31685 = c.fn->held_()[0]; const Value k_31711 = c.fn->held_()[1];  Value X_31713 = c[0]; 
return Value(((num(add(X_31713, Value((num(get(K_31685, NM(11), SITE(39625))) / 2.0)))) * 100.0) * num(k_31711)));
}
// function 102529
Value w3983(const Call& c) { (void)c;   const Value p_32268 = c.fn->held_()[0]; const Value a2_32276 = c.fn->held_()[1]; const double kS_31793 = num(c.fn->held_()[2]); const double S37_31785 = num(c.fn->held_()[3]); const double sideY_31794 = num(c.fn->held_()[4]); const double TT_31787 = num(c.fn->held_()[5]);  Value v_32295 = c[0]; 
return (truthy(get(p_32268, NM(603), SITE(40194))) ? ({ Value t64516 = add(a2_32276, Value(3.0)); f3915(t64516, element(v_32295, 1.0), kS_31793, S37_31785, sideY_31794, TT_31787); }) : listed({Value(0.0), Value(0.0)}));
}
// suited 106878
Value f4084(Value P14_32829, Value x_32830, double y_32831, double front5_32832, double s2_32833, Value col_32834) { Globals& G = *now_; if (missing(s2_32833)) s2_32833 = 1.0; if (missing(col_32834)) col_32834 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P14_32829, NM(80), SITE(40651)), NM(514), SITE(40652)))) {
return undefined;
}
Value b_32836 = glue({TX(2295), ({ const Value t65590[] = {Value((num(x_32830) - f4085(25.0, s2_32833)))}; call(G.N4_3159, undefined, t65590, uint32_t(1)); }), TX(25), ({ const Value t65591[] = {Value((y_32831 - f4085(64.0, s2_32833)))}; call(G.N4_3159, undefined, t65591, uint32_t(1)); }), TX(2312), ({ const Value t65592[] = {Value((num(x_32830) - f4085(30.0, s2_32833)))}; call(G.N4_3159, undefined, t65592, uint32_t(1)); }), TX(25), ({ const Value t65593[] = {Value((y_32831 - f4085(28.0, s2_32833)))}; call(G.N4_3159, undefined, t65593, uint32_t(1)); }), TX(183), ({ const Value t65594[] = {Value((num(x_32830) - f4085(22.0, s2_32833)))}; call(G.N4_3159, undefined, t65594, uint32_t(1)); }), TX(25), ({ const Value t65595[] = {Value((y_32831 - f4085(14.0, s2_32833)))}; call(G.N4_3159, undefined, t65595, uint32_t(1)); }), TX(183), x_32830, TX(25), ({ const Value t65596[] = {Value((y_32831 - f4085(13.0, s2_32833)))}; call(G.N4_3159, undefined, t65596, uint32_t(1)); }), TX(2312), ({ const Value t65597[] = {add(x_32830, Value(f4085(22.0, s2_32833)))}; call(G.N4_3159, undefined, t65597, uint32_t(1)); }), TX(25), ({ const Value t65598[] = {Value((y_32831 - f4085(14.0, s2_32833)))}; call(G.N4_3159, undefined, t65598, uint32_t(1)); }), TX(183), ({ const Value t65599[] = {add(x_32830, Value(f4085(30.0, s2_32833)))}; call(G.N4_3159, undefined, t65599, uint32_t(1)); }), TX(25), ({ const Value t65600[] = {Value((y_32831 - f4085(28.0, s2_32833)))}; call(G.N4_3159, undefined, t65600, uint32_t(1)); }), TX(183), ({ const Value t65601[] = {add(x_32830, Value(f4085(25.0, s2_32833)))}; call(G.N4_3159, undefined, t65601, uint32_t(1)); }), TX(25), ({ const Value t65602[] = {Value((y_32831 - f4085(64.0, s2_32833)))}; call(G.N4_3159, undefined, t65602, uint32_t(1)); }), TX(2297)});
(void)({ const Value t65603 = P14_32829; ({ const Value t65604[] = {b_32836, col_32834}; invoke(t65603, NM(154), SITE(40653), t65604, uint32_t(2)); }); });
(void)({ const Value t65605 = P14_32829; ({ const Value t65606[] = {b_32836, Value((y_32831 - f4085(64.0, s2_32833))), Value((y_32831 - f4085(13.0, s2_32833))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65605, NM(192), SITE(40654), t65606, uint32_t(4)); }); });
(void)({ const Value t65607 = P14_32829; ({ const Value t65608[] = {b_32836, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t65607, NM(156), SITE(40655), t65608, uint32_t(4)); }); });
if (!truthy(front5_32832)) {
{
Value k_32839 = ({ const Value t65609[] = {Value((num(x_32830) - f4085(18.0, s2_32833))), Value((y_32831 - f4085(58.0, s2_32833))), add(x_32830, Value(f4085(18.0, s2_32833))), Value((y_32831 - f4085(6.0, s2_32833))), Value(f4085(5.0, s2_32833))}; call(G.bx_3162, undefined, t65609, uint32_t(5)); });
(void)({ const Value t65610 = P14_32829; ({ const Value t65611[] = {k_32839, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t65610, NM(154), SITE(40656), t65611, uint32_t(2)); }); });
(void)({ const Value t65612 = P14_32829; ({ const Value t65613[] = {k_32839, Value((y_32831 - f4085(58.0, s2_32833))), Value((y_32831 - f4085(6.0, s2_32833))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65612, NM(192), SITE(40657), t65613, uint32_t(4)); }); });
(void)({ const Value t65614 = P14_32829; ({ const Value t65615[] = {k_32839, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t65614, NM(156), SITE(40658), t65615, uint32_t(4)); }); });
(void)({ const Value t65616 = P14_32829; ({ const Value t65617[] = {({ const Value t65618[] = {Value((num(x_32830) - f4085(12.0, s2_32833))), Value((y_32831 - f4085(20.0, s2_32833))), add(x_32830, Value(f4085(12.0, s2_32833))), Value((y_32831 - f4085(14.0, s2_32833))), Value(1.0)}; call(G.bx_3162, undefined, t65618, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t65616, NM(154), SITE(40659), t65617, uint32_t(3)); }); });
}
}
Value h4_32837 = ({ const Value t65619[] = {x_32830, Value(y_32831), Value(f4085(14.0, s2_32833)), Value(f4085(15.0, s2_32833))}; call(G.ov_3163, undefined, t65619, uint32_t(4)); });
if (!truthy(front5_32832)) {
(void)({ const Value t65620 = get(P14_32829, NM(99), SITE(40660)); invoke(t65620, NM(54), SITE(40661), nullptr, uint32_t(0)); });
}
(void)({ const Value t65621 = P14_32829; ({ const Value t65622[] = {h4_32837, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t65621, NM(154), SITE(40662), t65622, uint32_t(2)); }); });
if (truthy(front5_32832)) {
{
(void)({ const Value t65623 = P14_32829; ({ const Value t65624[] = {({ const Value t65625[] = {x_32830, Value((y_32831 - f4085(0.6, s2_32833))), Value(f4085(11.0, s2_32833)), Value(f4085(10.6, s2_32833))}; call(G.ov_3163, undefined, t65625, uint32_t(4)); }), G.VISOR2_3276}; invoke(t65623, NM(154), SITE(40663), t65624, uint32_t(2)); }); });
(void)({ const Value t65626 = P14_32829; ({ const Value t65627[] = {({ const Value t65628[] = {x_32830, Value((y_32831 - f4085(0.6, s2_32833))), Value(f4085(11.0, s2_32833)), Value(f4085(10.6, s2_32833))}; call(G.ov_3163, undefined, t65628, uint32_t(4)); }), Value((y_32831 - f4085(11.0, s2_32833))), Value((y_32831 + f4085(10.0, s2_32833))), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.45)})})}; invoke(t65626, NM(192), SITE(40664), t65627, uint32_t(4)); }); });
(void)({ const Value t65629 = P14_32829; ({ const Value t65630[] = {({ const Value t65631[] = {x_32830, Value((y_32831 - f4085(0.6, s2_32833))), Value(f4085(11.0, s2_32833)), Value(f4085(10.6, s2_32833))}; call(G.ov_3163, undefined, t65631, uint32_t(4)); }), Value(0.7), TX(2304), Value(0.8)}; invoke(t65629, NM(156), SITE(40665), t65630, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t65632 = get(P14_32829, NM(99), SITE(40666)); invoke(t65632, NM(61), SITE(40667), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65633 = P14_32829; ({ const Value t65634[] = {h4_32837, Value((y_32831 - f4085(15.0, s2_32833))), Value((y_32831 + f4085(15.0, s2_32833))), (truthy(front5_32832) ? listed({listed({Value(0.0), TX(1408), Value(0.12)}), listed({Value(1.0), TX(1408), Value(0.0)})}) : listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})}))}; invoke(t65633, NM(192), SITE(40668), t65634, uint32_t(4)); }); });
(void)({ const Value t65635 = P14_32829; ({ const Value t65636[] = {h4_32837, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t65635, NM(156), SITE(40669), t65636, uint32_t(4)); }); });
return undefined;
}
// lens2 121485
Value w4124(const Call& c) { Globals& G = *now_; (void)c;     const Value t65926 = c[0]; needObject(t65926); Value yaw_33002 = get(t65926, NM(819), SITE(40864)); Value pitch_33003 = get(t65926, NM(143), SITE(40865)); Value t65927 = get(t65926, NM(516), SITE(40866)); if (t65927.undef()) t65927 = Value(0.0); Value roll4_33004 = t65927; Value F6_33005 = get(t65926, NM(247), SITE(40867)); Value asp_33006 = get(t65926, NM(1728), SITE(40868)); Value t65928 = get(t65926, NM(1026), SITE(40869)); if (t65928.undef()) t65928 = Value(0.0); Value cy_33007 = t65928; Value t65929 = get(t65926, NM(173), SITE(40870)); if (t65929.undef()) t65929 = Value(0.35); Value near11_33008 = t65929; Value t65930 = get(t65926, NM(305), SITE(40871)); if (t65930.undef()) t65930 = Value(60000.0); Value far6_33009 = t65930; 
double cy__33010 = std::cos(num(yaw_33002)); double sy_33011 = std::sin(num(yaw_33002)); double cp_33012 = std::cos(num(pitch_33003)); double sp_33013 = std::sin(num(pitch_33003)); double cr_33014 = std::cos(num(roll4_33004)); double sr_33015 = std::sin(num(roll4_33004));
Box* X_33016 = box(listed({Value(cy__33010), Value(0.0), Value(sy_33011)})); Value f3_33017 = listed({Value((sy_33011 * cp_33012)), Value(sp_33013), Value(((-cy__33010) * cp_33012))}); Box* Y_33018 = box(listed({Value(((-sy_33011) * sp_33013)), Value(cp_33012), Value((cy__33010 * sp_33013))}));
Value X12_33019 = ({ const Value t65931 = X_33016->v; ({ const Value t65932[] = {Value(function(w4125, "", 2, {Value(cr_33014), Value(reinterpret_cast<uint64_t>(Y_33018), 0), Value(sr_33015)}, 2))}; invoke(t65931, NM(41), SITE(40872), t65932, uint32_t(1)); }); }); Value Y12_33020 = ({ const Value t65933 = Y_33018->v; ({ const Value t65934[] = {Value(function(w4126, "", 2, {Value(cr_33014), Value(reinterpret_cast<uint64_t>(X_33016), 0), Value(sr_33015)}, 2))}; invoke(t65933, NM(41), SITE(40873), t65934, uint32_t(1)); }); });
(void)(X_33016->v = X12_33019);
(void)(Y_33018->v = Y12_33020);
Value m3_33021 = call(G.M4_3564, undefined, nullptr, uint32_t(0)); double a2_33022 = ({ Value t65935 = add(far6_33009, near11_33008); (num(t65935) / (num(far6_33009) - num(near11_33008))); }); double b_33023 = ({ double t65936 = (((-2.0) * num(far6_33009)) * num(near11_33008)); (t65936 / (num(far6_33009) - num(near11_33008))); });
{ double i_33028 = 0.0;
for (; (i_33028 < 3.0); (i_33028 = (i_33028 + 1.0))) {
{
(void)({ double t65940 = (i_33028 * 4.0); ({ const double t65939 = (num(({ Value t65938 = X_33016->v; element(t65938, i_33028); })) * num(F6_33005)); put(m3_33021, Value(t65940), Value(t65939)); t65939; }); });
(void)({ double t65944 = ((i_33028 * 4.0) + 1.0); ({ const double t65943 = ({ double t65942 = ((num(({ Value t65941 = Y_33018->v; element(t65941, i_33028); })) * num(F6_33005)) * num(asp_33006)); (t65942 + (num(cy_33007) * num(element(f3_33017, i_33028)))); }); put(m3_33021, Value(t65944), Value(t65943)); t65943; }); });
(void)({ double t65946 = ((i_33028 * 4.0) + 2.0); ({ const double t65945 = (num(element(f3_33017, i_33028)) * a2_33022); put(m3_33021, Value(t65946), Value(t65945)); t65945; }); });
(void)({ double t65948 = ((i_33028 * 4.0) + 3.0); ({ const Value t65947 = element(f3_33017, i_33028); put(m3_33021, Value(t65948), t65947); t65947; }); });
}
} }
(void)({ const double t65949 = b_33023; put(m3_33021, Value(14.0), Value(t65949)); t65949; });
(void)({ const double t65952 = ({ const double t65951 = ({ const double t65950 = 0.0; put(m3_33021, Value(15.0), Value(t65950)); t65950; }); put(m3_33021, Value(13.0), Value(t65951)); t65951; }); put(m3_33021, Value(12.0), Value(t65952)); t65952; });
return m3_33021;
}
// function 125477
Value w4133(const Call& c) { (void)c;     const Value t66037 = listOf(c[0]); Value x_33077 = element(t66037, 0.0); Value y_33078 = element(t66037, 1.0); Value n3_33079 = c[1]; 
return ({ Value t66043 = add(({ Value t66040 = (truthy(n3_33079) ? TX(1751) : TX(2295)); add(t66040, ({ const Value t66038 = x_33077; ({ const Value t66039[] = {Value(2.0)}; invoke(t66038, NM(145), SITE(40928), t66039, uint32_t(1)); }); })); }), TX(25)); add(t66043, ({ const Value t66041 = y_33078; ({ const Value t66042[] = {Value(2.0)}; invoke(t66041, NM(145), SITE(40929), t66042, uint32_t(1)); }); })); });
}
// V3 125496
Value f4138(Value a2_33099, Value b_33100, double s2_33096, double y_33097) { 
return glue({TX(2295), Value((num(a2_33099) * s2_33096)), TX(25), Value((y_33097 + 2.4)), TX(2384), Value(((less(b_33100, a2_33099, 1) ? 2.4 : (-2.4)) * s2_33096)), TX(2385), Value(((num(b_33100) - (less(b_33100, a2_33099, 1) ? 2.4 : (-2.4))) * s2_33096)), TX(25), Value(y_33097), TX(2386), Value(((less(b_33100, a2_33099, 1) ? 2.4 : (-2.4)) * s2_33096)), TX(2387), Value(((less(b_33100, a2_33099, 1) ? 2.4 : (-2.4)) * s2_33096)), TX(2388), Value(((num(b_33100) - 1.0) * s2_33096)), TX(25), Value((y_33097 + 14.0)), TX(2296), Value((num(add(a2_33099, Value(1.0))) * s2_33096)), TX(25), Value((y_33097 + 14.0)), TX(2297)});
}
// function 131588
Value w4205(const Call& c) { (void)c;   const Value fun_33627 = c.fn->held_()[0];  Value c2_33632 = c[0]; 
return Value(!f4204(c2_33632));
}
// function 131595
Value w4214(const Call& c) { (void)c;     Value g_33646 = c[0]; 
return lengthOf(get(g_33646, NM(1363), SITE(41638)), SITE(41639));
}
// function 139643
Value w4358(const Call& c) { (void)c;     Value n3_34253 = c[0]; Value x_34254 = c[1]; 
return add(n3_34253, get(x_34254, NM(1849), SITE(42867)));
}
// on13 140206
Value f4399(Value k_34372, Value mine4_34363, Value car3_34360, Value out7_34367) { 
if (truthy(({ const Value t69052 = mine4_34363; !truthy(t69052) ? t69052 : Value(!truthy(element(get(car3_34360, NM(1915), SITE(43189)), k_34372))); }))) {
(void)({ const Value t69053 = out7_34367; ({ const Value t69054[] = {k_34372}; invoke(t69053, NM(5), SITE(43190), t69054, uint32_t(1)); }); });
}
return undefined;
}
// function 143565
Value w4659(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p2_35279 = c[0]; 
return ({ const Value t72230[] = {p2_35279, made(SHAPE(754), {get(s2_35211, NM(2035), SITE(46095))})}; call(G.drum_3753, undefined, t72230, uint32_t(2)); });
}
// planks 143653
Value f4684(Value p_35335, Value P14_35336, Value open10_35337) { 
const Value t72365 = listOf(get(P14_35336, NM(346), SITE(46160))); Value a2_35338 = element(t72365, 0.0); Value b_35339 = element(t72365, 1.0); double L2_35340 = (num(b_35339) - num(a2_35338)); double n3_35341 = 11.0; double w_35342 = (L2_35340 / n3_35341);
{ double i_35343 = 0.0;
for (; (i_35343 < n3_35341); (i_35343 = (i_35343 + 1.0))) {
if (!truthy(open10_35337)) {
(void)({ const Value t72367 = p_35335; ({ const Value t72368[] = {Value(((i_35343 * w_35342) + 0.006)), Value((-0.055)), Value((w_35342 - 0.012)), Value(0.052), ({ Value t72369 = listed({TX(3598), TX(3547), TX(3599)}); element(t72369, Jmod(i_35343, 3.0)); })}; invoke(t72367, NM(97), SITE(46161), t72368, uint32_t(5)); }); });
}
} }
(void)({ const Value t72370 = p_35335; ({ const Value t72371[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(2407)}; invoke(t72370, NM(97), SITE(46162), t72371, uint32_t(5)); }); });
(void)({ const Value t72372 = p_35335; ({ const Value t72373[] = {Value(L2_35340), Value((-0.06)), Value(0.05), Value(0.06), TX(2407)}; invoke(t72372, NM(97), SITE(46163), t72373, uint32_t(5)); }); });
return undefined;
}
Value w4684(const Call& c) { (void)c;  return Value(f4684(c[0], c[1], c[2])); }
// at 145420
Value w4822(const Call& c) { (void)c;   const Value a2_35863 = c.fn->held_()[0]; const double h4_35862 = num(c.fn->held_()[1]);  Value t_35864 = c[0]; 
Value q2_35865 = ({ const Value t73508 = a2_35863; ({ const Value t73509[] = {t_35864}; invoke(t73508, NM(6), SITE(46833), t73509, uint32_t(1)); }); });
return ({ Obj* t73510 = object(2); copyInto(t73510, q2_35865); t73510->put(NM(898), ({ Obj* t73511 = object(2); copyInto(t73511, get(q2_35865, NM(898), SITE(46834))); t73511->put(NM(603), Value(h4_35862)); Value{t73511}; })); Value{t73510}; });
}
// sh2 146514
Value f4883(Value p2_36100) { 
(void)({ const Value t74395 = p2_36100; ({ const Value t74396[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(3952)}; invoke(t74395, NM(97), SITE(47303), t74396, uint32_t(5)); }); });
for (Walk t74397(listed({Value(0.12), Value(1.52)})); t74397.next();) { Value a2_36101 = t74397.now();
{
(void)({ const Value t74398 = p2_36100; ({ const Value t74399[] = {listed({listed({a2_36101, Value(0.0)}), listed({a2_36101, Value((-0.14))})}), TX(2407), Value(0.016)}; invoke(t74398, NM(156), SITE(47304), t74399, uint32_t(3)); }); });
(void)({ const Value t74400 = p2_36100; ({ const Value t74401[] = {listed({listed({a2_36101, Value((-0.13))}), listed({add(a2_36101, Value(0.1)), Value(0.0)})}), TX(2407), Value(0.01)}; invoke(t74400, NM(156), SITE(47305), t74401, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4883(const Call& c) { (void)c;  return Value(f4883(c[0])); }
// function 146602
Value w4904(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_36134 = c.fn->held_()[0]; const double L2_36133 = num(c.fn->held_()[1]);   
return ({ const Value t74542[] = {p3_36134, Value(L2_36133), TX(3891)}; call(G.spanner_3748, undefined, t74542, uint32_t(3)); });
}
// act4 146956
Value f4940(Value id_36206, Value c2_36207, Value ACTS2_36208) { Globals& G = *now_; 
Value G14_36209 = get(c2_36207, NM(398), SITE(47498)); Value me_36210 = ({ Obj* t74747 = object(3); copyInto(t74747, c2_36207); t74747->put(NM(877), TX(2704)); t74747->put(NM(1322), TX(4053)); Value{t74747}; });
Value own8_36211 = ({ const bool t74748 = !truthy(get(G14_36209, NM(1140), SITE(47499))); !t74748 ? Value(t74748) : f4711(id_36206, me_36210, ACTS2_36208); });
if (truthy(own8_36211)) {
return ({ const Value t74749[] = {own8_36211}; call(G.talk_4571, undefined, t74749, uint32_t(1)); });
}
if (truthy(({ const Value t74750 = get(G14_36209, NM(1140), SITE(47500)); truthy(t74750) ? t74750 : Value(!truthy(element(ACTS2_36208, id_36206))); }))) {
return (truthy(({ const Value t74751 = get(G14_36209, NM(1140), SITE(47501)); !truthy(t74751) ? t74751 : Value(equal(id_36206, TX(2565))); })) ? null : null);
}
Value a2_36212 = ({ const Value t74752 = ACTS2_36208; const Value t74753 = element(t74752, id_36206); ({ const Value t74754[] = {me_36210}; call(t74753, t74752, t74754, uint32_t(1)); }); });
return (truthy(get(a2_36212, NM(346), SITE(47504))) ? null : ({ const Value t74755[] = {({ const Value t74756[] = {a2_36212, ({ Value t74758; t74758 = ({ const Value t74759 = get(c2_36207, NM(524), SITE(47502)); if (t74759.none()) goto L74757; get(t74759, NM(420), SITE(47503)); }); L74757: t74758; })}; call(G.hired_4572, undefined, t74756, uint32_t(2)); })}; call(G.talk_4571, undefined, t74755, uint32_t(1)); }));
}
Value w4940(const Call& c) { (void)c;  return Value(f4940(c[0], c[1], c[2])); }
// function 147699
Value w4969(const Call& c) { (void)c;   const Value u_36298 = c.fn->held_()[0]; const Value t_36297 = c.fn->held_()[1];  Value p2_36304 = c[0]; 
return f4951(p2_36304, Value(0.74), Value(1.06), u_36298, 1.02, 0.95, t_36297);
}
// function 148154
Value w5106(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36708 = c.fn->held_()[0]; const Value X_36705 = c.fn->held_()[1]; const bool v_36704 = truthy(c.fn->held_()[2]);  Value p_36712 = c[0]; 
if (truthy(({ const Value t75739[] = {t_36708, Value(3.6), Value(8.0)}; call(G.on6_4583, undefined, t75739, uint32_t(3)); }))) {
(void)({ const Value t75740 = p_36712; ({ const Value t75741[] = {add(X_36705, Value(0.58)), Value(1.1), Value(function(w5107, "", 1, {Value(v_36704)}, 2))}; invoke(t75740, NM(404), SITE(48117), t75741, uint32_t(3)); }); });
}
if (less(t_36708, Value(9.0), 1)) {
(void)({ const Value t75742 = p_36712; ({ const Value t75743[] = {add(X_36705, Value(0.72)), Value(1.12), Value(function(w5108, "", 1, {}, 2))}; invoke(t75742, NM(404), SITE(48118), t75743, uint32_t(3)); }); });
}
return undefined;
}
// booth 148323
Value f5135(Value c2_36829, Value from3_36830, Value wild3_36831) { Globals& G = *now_; 
const Value t75984 = c2_36829; needObject(t75984); Value G14_36832 = get(t75984, NM(398), SITE(48292)); Value col_36833 = (truthy(wild3_36831) ? get(({ Value t75987 = G.WILD3_1071; element(t75987, ({ const Value t75985 = get(c2_36829, NM(990), SITE(48293)); ({ const Value t75986[] = {Value(2.0)}; invoke(t75985, NM(187), SITE(48294), t75986, uint32_t(1)); }); })); }), NM(99), SITE(48295)) : get(({ const Value t75988[] = {get(G14_36832, NM(78), SITE(48296)), get(c2_36829, NM(990), SITE(48297))}; call(G.paintOf2_1073, undefined, t75988, uint32_t(2)); }), NM(99), SITE(48298))); double A3_36834 = 1.52; double B8_36835 = 3.08; Value way2_36836 = f5123(G14_36832, 0.16, A3_36834, (A3_36834 + 0.06), (B8_36835 - 0.06)); Value look7_36837 = (truthy(wild3_36831) ? made(SHAPE(866), {TX(4187), Value(0.0), TX(4188), Value(0.95)}) : made(SHAPE(867), {TX(4189), Value(0.45), TX(3856)})); Value base9_36838 = ({ Obj* t75989 = object(4); copyInto(t75989, G.WHITE29_4633); copyInto(t75989, look7_36837); t75989->put(NM(635), Value(1.0)); t75989->put(NM(121), TX(4190)); Value{t75989}; }); double wx_36839 = (num(get(G14_36832, NM(509), SITE(48299))) - 0.8); double high4_36840 = Jmax(2.95, num(add(get(G14_36832, NM(401), SITE(48300)), Value(0.75)))); Value lx2_36841 = ({ Value t75990 = get(G14_36832, NM(507), SITE(48301)); add(t75990, Value((truthy(get(G14_36832, NM(1140), SITE(48302))) ? 0.75 : 0.62))); });
Value host4_36842 = made(SHAPE(868), {get(c2_36829, NM(877), SITE(48303)), Value((wx_36839 + 0.4)), Value((-1.0)), TX(922), Value(1.0), Value(1.0)});
Value scene3_36843 = Value(function(w5136, "scene3", 7, {G14_36832, Value(high4_36840), Value(wx_36839), host4_36842}, 2));
return made(SHAPE(854), {TX(3897), Value(4.9), listed({Value(0.16), Value((B8_36835 - 0.02))}), listed({Value(A3_36834), Value(B8_36835)}), Value(function(w5137, "view", 1, {G14_36832, Value(B8_36835)}, 2)), listed({listed({Value(0.5), get(c2_36829, NM(877), SITE(48304)), (truthy(wild3_36831) ? TX(1902) : TX(4191))})}), listed({listed({Value(0.0), TX(4191), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(747), Value(0.0), Value(0.5), Value((A3_36834 - 0.02))}), listed({Value((A3_36834 + 0.06)), TX(747), Value(0.0), Value(0.5), Value((B8_36835 - 0.06))}), listed({Value((B8_36835 + 0.15)), TX(3654)})}), Value(function(w5138, "at", 1, {Value(B8_36835), way2_36836, base9_36838, Value(A3_36834), from3_36830, scene3_36843, host4_36842, G14_36832, col_36833, lx2_36841}, 0))});
}
// function 148339
Value w5139(const Call& c) { (void)c;   const Value X_36856 = c.fn->held_()[0]; const double py2_36857 = num(c.fn->held_()[1]); const Value hot3_36855 = c.fn->held_()[2]; const Value G14_36832 = c.fn->held_()[3];  Value p_36862 = c[0]; 
return f5141(p_36862, X_36856, py2_36857, hot3_36855, G14_36832);
}
// function 148523
Value w5171(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_36993 = c.fn->held_()[0]; const double F6_36996 = num(c.fn->held_()[1]); const bool lift6_36994 = truthy(c.fn->held_()[2]); const Value t_37003 = c.fn->held_()[3]; const double run9_37009 = num(c.fn->held_()[4]); const double y02_37000 = num(c.fn->held_()[5]); const double mouth_37001 = num(c.fn->held_()[6]);  Value p_37011 = c[0]; 
(void)({ const Value t76329 = p_37011; ({ const Value t76330[] = {ex_36993, Value(F6_36996), Value(function(w5172, "", 1, {Value(lift6_36994), t_37003}, 2))}; invoke(t76329, NM(404), SITE(48483), t76330, uint32_t(3)); }); });
if ((run9_37009 > 0.03)) {
{
double w_37014 = (0.008 + (0.016 * run9_37009));
(void)({ const Value t76331 = p_37011; ({ const Value t76332[] = {listed({listed({ex_36993, Value(y02_37000)}), listed({add(ex_36993, Value((0.006 * std::sin((num(t_37003) * 23.0))))), ({ const Value t76333[] = {Value(y02_37000), Value(mouth_37001), ({ const Value t76334[] = {t_37003, Value(0.6), Value(0.8)}; call(G.S21_4640, undefined, t76334, uint32_t(3)); })}; call(G.mix27_4636, undefined, t76333, uint32_t(3)); })})}), TX(3648), Value(w_37014)}; invoke(t76331, NM(156), SITE(48484), t76332, uint32_t(3)); }); });
(void)({ const Value t76335 = p_37011; ({ const Value t76336[] = {listed({listed({Value((num(ex_36993) - (w_37014 * 0.25))), Value((y02_37000 - 0.05))}), listed({Value((num(ex_36993) - (w_37014 * 0.25))), ({ const Value t76337[] = {Value(y02_37000), Value(mouth_37001), Value((num(({ const Value t76338[] = {t_37003, Value(0.6), Value(0.8)}; call(G.S21_4640, undefined, t76338, uint32_t(3)); })) * 0.8))}; call(G.mix27_4636, undefined, t76337, uint32_t(3)); })})}), TX(4224), Value(0.004)}; invoke(t76335, NM(156), SITE(48485), t76336, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148566
Value w5182(const Call& c) { Globals& G = *now_; (void)c;   const Value what_37020 = c.fn->held_()[0]; const Value t_37027 = c.fn->held_()[1];  Value p2_37036 = c[0]; 
return (equal(what_37020, TX(2551)) ? ({ const Value t76388[] = {p2_37036, made(SHAPE(763), {Value(less(t_37027, Value(2.3), 1))})}; call(G.clutch_3736, undefined, t76388, uint32_t(2)); }) : (equal(what_37020, TX(2549)) ? ({ const Value t76389 = p2_37036; ({ const Value t76390[] = {Value(0.0), Value((-0.1)), Value(function(w5183, "", 1, {t_37027}, 2))}; invoke(t76389, NM(404), SITE(48507), t76390, uint32_t(3)); }); }) : ({ const Value t76391[] = {p2_37036, t_37027}; call(G.gears_3773, undefined, t76391, uint32_t(2)); })));
}
// rub 148708
Value f5220(Value c2_37168) { 
const Value t76602 = c2_37168; needObject(t76602); Value G14_37169 = get(t76602, NM(398), SITE(48622)); Value bike_37170 = get(G14_37169, NM(1140), SITE(48623)); Value X_37171 = (truthy(bike_37170) ? add(get(G14_37169, NM(1805), SITE(48624)), Value(0.12)) : Value((({ Value t76603 = get(get(G14_37169, NM(330), SITE(48625)), NM(0), SITE(48626)); (num(t76603) - num(get(get(G14_37169, NM(330), SITE(48627)), NM(97), SITE(48628)))); }) - 0.3))); double y_37172 = (truthy(bike_37170) ? (num(get(G14_37169, NM(401), SITE(48629))) * 0.62) : Jmax(0.42, num(add(get(G14_37169, NM(503), SITE(48630)), Value(0.3))))); double mx_37173 = (num(X_37171) - 0.62);
return made(SHAPE(760), {TX(440), listed({X_37171, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_37168, NM(877), SITE(48631)), TX(3649)})}), listed({listed({Value(0.0), TX(4237), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5221, "at", 1, {c2_37168, Value(mx_37173), X_37171, Value(y_37172)}, 0))});
}
// function 156932
Value w5401(const Call& c) { Globals& G = *now_; (void)c;     Value s2_37933 = c[0]; 
return Value(({ Value t78180 = element(s2_37933, 1.0); less(t78180, add(get(get(get(G.S36_4984, NM(898), SITE(50000)), NM(1405), SITE(50001)), NM(1668), SITE(50002)), Value(1.0)), 2); }));
}
// at11 156999
Value f5407(Value e_37950, Value el2_37944, Value key7_37945, Value set7_37947) { Globals& G = *now_; 
Value r_37951 = ({ const Value t78237 = el2_37944; invoke(t78237, NM(36), SITE(50056), nullptr, uint32_t(0)); });
if (equal(key7_37945, TX(4427))) {
(void)f5411(Value(({ Value t78238 = get(e_37950, NM(2217), SITE(50057)); less(t78238, Value((num(get(r_37951, NM(38), SITE(50058))) - 14.0)), 0); })));
}
(void)f5406(Value(Jmax(0.06, Jmin(1.0, ({ double t78241 = ({ Value t78239 = get(r_37951, NM(1756), SITE(50059)); (num(t78239) - num(get(e_37950, NM(2217), SITE(50060)))); }); (t78241 / ({ Value t78240 = get(r_37951, NM(338), SITE(50061)); (num(t78240) - G.TOP11_5023); })); })))), key7_37945, el2_37944);
return undefined;
}
// setRule 157491
Value f5415(Value k_37965, Value v_37966) { Globals& G = *now_; 
if (truthy(({ const Value t78312 = get(G.S36_4984, NM(2158), SITE(50140)); !truthy(t78312) ? t78312 : Value(!truthy(({ const Value t78310 = G.OURS3_5101; ({ const Value t78311[] = {k_37965}; invoke(t78310, NM(241), SITE(50141), t78311, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_37965, TX(235)) && equal(get(G.S36_4984, NM(988), SITE(50142)), TX(15)))) {
{
if ((!truthy(v_37966) || equal(v_37966, call(G.boxNow_5030, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t78313 = v_37966; set(G.S36_4984, NM(2228), t78313, SITE(50143)); t78313; });
(void)({ const Value t78314 = G.store4_3941; ({ const Value t78315[] = {TX(4435), v_37966}; invoke(t78314, NM(150), SITE(50144), t78315, uint32_t(2)); }); });
if (truthy(get(G.S36_4984, NM(2158), SITE(50145)))) {
{
(void)f5385();
(void)f5422();
}
} else {
(void)f5413(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_4984, NM(2184), SITE(50146)), k_37965), v_37966)) {
return undefined;
}
(void)({ const Value t78316 = v_37966; put(get(G.S36_4984, NM(2184), SITE(50147)), k_37965, t78316); t78316; });
if (truthy(({ const Value t78319 = ({ const Value t78317 = G.TASTE_3522; ({ const Value t78318[] = {k_37965}; invoke(t78317, NM(241), SITE(50148), t78318, uint32_t(1)); }); }); !truthy(t78319) ? t78319 : Value(!equal(k_37965, TX(494))); }))) {
{
(void)({ const Value t78320 = G.store4_3941; ({ const Value t78321[] = {TX(4433), (truthy(get(G.S36_4984, NM(2158), SITE(50154))) ? ({ Value t78324 = get(G.runs3_5158, NM(1344), SITE(50151)); ({ const Value t78323 = ({ Obj* t78322 = object(2); copyInto(t78322, get(get(G.runs3_5158, NM(1344), SITE(50149)), NM(2184), SITE(50150))); { const Name k_ = nameOf(k_37965); t78322->put(k_, v_37966); } Value{t78322}; }); set(t78324, NM(2184), t78323, SITE(50152)); t78323; }); }) : get(G.S36_4984, NM(2184), SITE(50153)))}; invoke(t78320, NM(150), SITE(50155), t78321, uint32_t(2)); }); });
if ((!truthy(v_37966) && equal(k_37965, TX(4436)))) {
(void)({ const Value t78325[] = {Value(false)}; call(G.hand4_5042, undefined, t78325, uint32_t(1)); });
}
(void)f5385();
(void)f5422();
return undefined;
}
}
(void)f5413(undefined);
return undefined;
}
Value w5415(const Call& c) { (void)c;  return Value(f5415(c[0], c[1])); }
// function 157735
Value w5420(const Call& c) { (void)c;   const Value k_37973 = c.fn->held_()[0];  const Value t78406 = listOf(c[0]); Value v_37976 = element(t78406, 0.0); Value n3_37977 = element(t78406, 1.0); 
return glue({TX(4446), v_37976, TX(4447), (equal(v_37976, k_37973) ? TX(2241) : TX(26)), TX(4410), n3_37977, TX(4448)});
}
// placeOn 158102
Value f5429() { Globals& G = *now_; 
if (truthy(({ const bool t78558 = equal(get(G.S36_4984, NM(288), SITE(50386)), TX(2610)); !t78558 ? Value(t78558) : get(G.tour_5152, NM(892), SITE(50387)); }))) {
{
(void)({ const Value t78559 = get(G.tour_5152, NM(839), SITE(50388)); invoke(t78559, NM(420), SITE(50389), nullptr, uint32_t(0)); });
return ({ const Value t78560[] = {Value(10.0)}; call(G.buzz_5012, undefined, t78560, uint32_t(1)); });
}
}
if (truthy(({ const bool t78561 = equal(get(G.S36_4984, NM(288), SITE(50390)), TX(2610)); !t78561 ? Value(t78561) : get(G.tour_5152, NM(2244), SITE(50391)); }))) {
{
(void)({ const Value t78562[] = {G.holdOut_5154}; call(global(NM(1219), SITE(50392)), undefined, t78562, uint32_t(1)); });
(void)(G.holdOut_5154 = ({ const Value t78563[] = {Value(function(w5430, "", 0, {}, 2)), Value(450.0)}; call(global(NM(999), SITE(50393)), undefined, t78563, uint32_t(2)); }));
return undefined;
}
}
(void)f5427();
return undefined;
}
// name 1149
Value w5588(const Call& c) { (void)c; Value self = c.self;    Value kind3_38705 = c[0]; 
return element(element(get(self, NM(524), SITE(52503)), kind3_38705), 1.0);
}
// constructor 1877
Value w5677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_39059 = c[0]; 
(void)({ const Value t81596 = ({ const Value t81595[] = {el2_39059}; construct(G.Surface_129, t81595, uint32_t(1)); }); set(self, NM(81), t81596, SITE(53320)); t81596; });
(void)({ const double t81597 = 60.0; set(self, NM(38), Value(t81597), SITE(53321)); t81597; });
(void)({ const Value t81598 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81598, SITE(53322)); t81598; });
return self;
}
// function 1946
Value w5690(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value X_39101 = c.fn->held_()[0]; const Value h4_39098 = c.fn->held_()[1]; const double foot7_39099 = num(c.fn->held_()[2]); const Value w_39097 = c.fn->held_()[3]; const double H5_39100 = num(c.fn->held_()[4]); const Value hi_39102 = c.fn->held_()[5];  Value b_39106 = c[0]; 
double step3_39107 = (less(get(get(self, NM(898), SITE(53434)), NM(1749), SITE(53435)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(898), SITE(53432)), NM(1749), SITE(53433)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(898), SITE(53430)), NM(1749), SITE(53431)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_39108 = step3_39107;
for (; ({ double t81727 = r_39108; less(Value(t81727), get(self, NM(2419), SITE(53436)), 0); }); (void)(r_39108 = (r_39108 + step3_39107))) {
{
(void)({ const Value t81728 = TX(1469); set(b_39106, NM(49), t81728, SITE(53437)); t81728; });
(void)({ const Value t81729 = b_39106; ({ const Value t81730[] = {({ const Value t81731[] = {Value(r_39108)}; call(X_39101, undefined, t81731, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_39098) - foot7_39099))}; invoke(t81729, NM(235), SITE(53438), t81730, uint32_t(4)); }); });
bool edge5_39109 = ({ Value t81733 = ({ const Value t81732[] = {Value(r_39108)}; call(X_39101, undefined, t81732, uint32_t(1)); }); less(t81733, Value((num(w_39097) - 14.0)), 1); });
(void)({ const Value t81734[] = {b_39106, add(({ const Value t81735 = Value((r_39108 / 1000.0)); invoke(t81735, NM(954), SITE(53439), nullptr, uint32_t(0)); }), TX(4748)), (edge5_39109 ? Value((num(w_39097) - 1.0)) : ({ const Value t81736[] = {Value(r_39108)}; call(X_39101, undefined, t81736, uint32_t(1)); })), Value((num(h4_39098) - 3.0)), Value(11.0), get(G.C_113, NM(210), SITE(53440)), (edge5_39109 ? TX(32) : TX(34))}; call(G.label_132, undefined, t81734, uint32_t(7)); });
}
} }
(void)({ const Value t81737 = TX(4749); set(b_39106, NM(49), t81737, SITE(53441)); t81737; });
(void)({ const Value t81738 = b_39106; ({ const Value t81739[] = {({ const Value t81740[] = {get(get(self, NM(898), SITE(53442)), NM(1749), SITE(53443))}; call(X_39101, undefined, t81740, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_39098) - foot7_39099))}; invoke(t81738, NM(235), SITE(53444), t81739, uint32_t(4)); }); });
(void)({ const Value t81741 = listed({TX(4667), TX(4669)}); ({ const Value t81742[] = {Value(function(w5691, "", 2, {Value(H5_39100), b_39106, w_39097, X_39101, hi_39102, self}, 2))}; invoke(t81741, NM(12), SITE(53445), t81742, uint32_t(1)); }); });
return undefined;
}
// live 2772
Value w5764(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39180 = c.fn->held_()[0]; const Value water5_39179 = c.fn->held_()[1]; const Value oilP2_39177 = c.fn->held_()[2]; const Value clk2_39174 = c.fn->held_()[3]; const Value clamp50_39176 = c.fn->held_()[4]; const Value SOFT7_39191 = c.fn->held_()[5]; const Value U2_39185 = c.fn->held_()[6];  Value p_39569 = c[0]; Value S37_39570 = c[1]; Value D9_39571 = c[2]; Value v_39572 = c[3]; 
Value t_39573 = get(v_39572, NM(93), SITE(54143)); Value N8_39574 = TX(5070); Value hub2_39575 = TX(5071);
(void)({ const Value t82901 = listed({({ const Value t82898[] = {t_39573, D9_39571}; call(fuel2_39180, undefined, t82898, uint32_t(2)); }), ({ const Value t82899[] = {t_39573}; call(water5_39179, undefined, t82899, uint32_t(1)); }), ({ const Value t82900[] = {t_39573}; call(oilP2_39177, undefined, t82900, uint32_t(1)); })}); ({ const Value t82902[] = {Value(function(w5765, "", 2, {p_39569, clk2_39174, clamp50_39176, N8_39574, hub2_39575, self}, 2))}; invoke(t82901, NM(12), SITE(54144), t82902, uint32_t(1)); }); });
(void)f5707(p_39569, get(v_39572, NM(867), SITE(54145)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT7_39191);
(void)({ Value t82905 = get(v_39572, NM(57), SITE(54146)); f5707(p_39569, t82905, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t82903 = v_39572; ({ const Value t82904[] = {TX(4787), TX(4807)}; invoke(t82903, NM(196), SITE(54147), t82904, uint32_t(2)); }); }), undefined, SOFT7_39191); });
for (Walk t82906(listed({listed({Value((-96.0)), ({ const Value t82908[] = {Value(((-132.0) + (264.0 * num(f5712(v_39572, f5708(D9_39571), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t82908, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t82909 = p_39569; ({ const Value t82910[] = {S37_39570, get(v_39572, NM(28), SITE(54148))}; invoke(t82909, NM(1353), SITE(54149), t82910, uint32_t(2)); }); })})})); t82906.next();) { const Value t82907 = listOf(t82906.now()); Value X_39580 = element(t82907, 0.0); Value w_39581 = element(t82907, 1.0);
{
(void)({ const Value t82911 = p_39569; ({ const Value t82912[] = {X_39580, Value((-6.0)), w_39581, TX(4808), Value(52.0), Value(3.8), N8_39574, Value(8.0)}; invoke(t82911, NM(522), SITE(54150), t82912, uint32_t(8)); }); });
(void)({ const Value t82913 = p_39569; ({ const Value t82914[] = {X_39580, Value((-6.0)), Value(7.4), hub2_39575}; invoke(t82913, NM(207), SITE(54151), t82914, uint32_t(4)); }); });
(void)({ const Value t82915 = p_39569; ({ const Value t82916[] = {X_39580, Value((-6.0)), Value(7.4), Value(1.0), TX(5072)}; invoke(t82915, NM(306), SITE(54152), t82916, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2889
Value w5774(const Call& c) { (void)c;   const Value p_39628 = c.fn->held_()[0];  const Value t83081 = listOf(c[0]); Value c2_39639 = element(t83081, 0.0); Value on13_39640 = element(t83081, 1.0); Value i_39641 = c[1]; 
return ({ const Value t83082 = p_39628; ({ const Value t83083[] = {Value(((-64.0) + (num(i_39641) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_39640) ? c2_39639 : TX(5105))}; invoke(t83082, NM(204), SITE(54253), t83083, uint32_t(6)); }); });
}
// function 3783
Value w5852(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40209 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value N8_40214 = c.fn->held_()[3]; const Value hub2_40215 = c.fn->held_()[4];  Value f3_40216 = c[0]; Value i_40217 = c[1]; 
const Value t84470 = listOf(element(get(self, NM(1121), SITE(55045)), i_40217)); Value X_40218 = element(t84470, 0.0); Value y_40219 = element(t84470, 1.0); Value d_40220 = element(t84470, 2.0);
(void)({ const Value t84471 = p_40209; ({ const Value t84472[] = {X_40218, y_40219, ({ const Value t84473[] = {Value((num(d_40220) * ((-52.0) + (80.0 * num(({ const Value t84474[] = {f3_40216, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t84474, uint32_t(3)); }))))))}; call(clk2_39174, undefined, t84473, uint32_t(1)); }), TX(4837), Value(17.0), Value(2.0), N8_40214, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t84471, NM(522), SITE(55046), t84472, uint32_t(9)); }); });
(void)({ const Value t84475 = p_40209; ({ const Value t84476[] = {X_40218, y_40219, Value(4.4), hub2_40215}; invoke(t84475, NM(207), SITE(55047), t84476, uint32_t(4)); }); });
(void)({ const Value t84477 = p_40209; ({ const Value t84478[] = {X_40218, y_40219, Value(4.4), Value(0.7), TX(5330)}; invoke(t84477, NM(306), SITE(55048), t84478, uint32_t(5)); }); });
return undefined;
}
// back 4026
Value w5878(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39174 = c.fn->held_()[0]; const Value figured_39202 = c.fn->held_()[1]; const Value U2_39185 = c.fn->held_()[2];  Value p_40386 = c[0]; Value S37_40387 = c[1]; Value D9_40388 = c[2]; 
Value W6_40389 = TX(5369); Value st4_40390 = made(SHAPE(997), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t84817 = p_40386; ({ const Value t84818[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t84819 = p_40386; ({ const Value t84820[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5175), TX(5370), TX(231)}; invoke(t84819, NM(1031), SITE(55247), t84820, uint32_t(7)); }); }), TX(4815), Value(1.4)}; invoke(t84817, NM(242), SITE(55248), t84818, uint32_t(5)); }); });
(void)({ const Value t84821 = p_40386; ({ const Value t84822[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5044), TX(4789), Value(1.2)}; invoke(t84821, NM(242), SITE(55249), t84822, uint32_t(5)); }); });
Value top2_40391 = f5711(Value(240.0), U2_39185); double every_40392 = (less(top2_40391, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_40393 = 0.0;
for (; ({ double t84824 = k_40393; (t84824 <= (num(top2_40391) / 2.0)); }); (k_40393 = (k_40393 + 1.0))) {
if (truthy(Jmod(k_40393, 5.0))) {
{
Value a2_40394 = ({ const Value t84825[] = {Value(((-110.0) + ((440.0 * k_40393) / num(top2_40391))))}; call(clk2_39174, undefined, t84825, uint32_t(1)); }); double c2_40395 = std::cos(num(a2_40394)); double s2_40396 = std::sin(num(a2_40394));
(void)({ const Value t84826 = p_40386; ({ const Value t84827[] = {TX(5371), Value(0.7), Value(((-62.0) + (c2_40395 * 57.0))), Value((14.0 + (s2_40396 * 57.0))), Value(((-62.0) + (c2_40395 * 53.0))), Value((14.0 + (s2_40396 * 53.0)))}; invoke(t84826, NM(195), SITE(55250), t84827, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84828[] = {p_40386, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1058), {Value((-110.0)), Value(110.0), Value(6.4), st4_40390, Value(every_40392), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_39202, undefined, t84828, uint32_t(6)); });
(void)({ const Value t84829 = p_40386; ({ const Value t84830[] = {get(U2_39185, NM(86), SITE(55251)), Value((-62.0)), Value((-7.0)), Value(6.4), W6_40389}; invoke(t84829, NM(565), SITE(55252), t84830, uint32_t(5)); }); });
{ double r_40397 = 0.0;
for (; ({ double t84832 = r_40397; less(Value(t84832), get(S37_40387, NM(252), SITE(55253)), 2); }); (void)(r_40397 = (r_40397 + 100.0))) {
if (truthy(Jmod(r_40397, 500.0))) {
{
Value a2_40398 = ({ const Value t84833 = p_40386; ({ const Value t84834[] = {S37_40387, Value(r_40397)}; invoke(t84833, NM(1353), SITE(55254), t84834, uint32_t(2)); }); }); double c2_40399 = std::cos(num(a2_40398)); double s2_40400 = std::sin(num(a2_40398));
(void)({ const Value t84835 = p_40386; ({ const Value t84836[] = {TX(5371), Value(0.7), Value((62.0 + (c2_40399 * 57.0))), Value((14.0 + (s2_40400 * 57.0))), Value((62.0 + (c2_40399 * 53.0))), Value((14.0 + (s2_40400 * 53.0)))}; invoke(t84835, NM(195), SITE(55255), t84836, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84837 = p_40386; ({ const Value t84838[] = {S37_40387, Value(57.0), made(SHAPE(1025), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W6_40389, W6_40389, W6_40389})})}; invoke(t84837, NM(2433), SITE(55256), t84838, uint32_t(3)); }); });
(void)({ const Value t84839 = p_40386; ({ const Value t84840[] = {S37_40387, get(S37_40387, NM(1067), SITE(55257)), get(S37_40387, NM(252), SITE(55258)), Value(47.6), Value(2.2), TX(5372)}; invoke(t84839, NM(869), SITE(55259), t84840, uint32_t(6)); }); });
(void)({ const Value t84841 = p_40386; ({ const Value t84842[] = {S37_40387, Value(40.0), Value(8.4), W6_40389, made(SHAPE(1036), {st4_40390})}; invoke(t84841, NM(2434), SITE(55260), t84842, uint32_t(5)); }); });
(void)({ const Value t84843 = p_40386; ({ const Value t84844[] = {add(add(TX(4805), get(S37_40387, NM(2435), SITE(55261))), TX(4819)), Value(62.0), Value((-7.0)), Value(6.0), W6_40389, made(SHAPE(1026), {Value(46.0)})}; invoke(t84843, NM(565), SITE(55262), t84844, uint32_t(6)); }); });
(void)({ const Value t84845 = get(self, NM(1121), SITE(55263)); ({ const Value t84846[] = {Value(function(w5879, "", 2, {clk2_39174, p_40386, W6_40389, st4_40390}, 2))}; invoke(t84845, NM(12), SITE(55264), t84846, uint32_t(1)); }); });
return undefined;
}
// star 4784
Value w5903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40463 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40559 = c[0]; Value px3_40560 = c[1]; Value py2_40561 = c[2]; Value h4_40562 = c[3]; Value on13_40563 = c[4]; Value ghost2_40564 = c[5]; Value t85152 = c[6]; if (t85152.undef()) t85152 = Value(object()); Value o_40565 = t85152; 
Value x_40566 = get(self, NM(0), SITE(55454)); Value n3_40567 = ({ const Value t85153 = get(o_40565, NM(1573), SITE(55455)); truthy(t85153) ? t85153 : Value(0.0); });
(void)(s2_40559 = Value(toStr(s2_40559)));
if (truthy(n3_40567)) {
(void)(s2_40559 = ({ const Value t85154 = s2_40559; ({ const Value t85155[] = {n3_40567, TX(183)}; invoke(t85154, NM(955), SITE(55456), t85155, uint32_t(2)); }); }));
}
double w_40568 = (num(h4_40562) * 0.58); double g_40569 = (num(h4_40562) * 0.24); double th_40570 = (num(h4_40562) * 0.095); double W6_40571 = ((num(lengthOf(s2_40559, SITE(55457))) * (w_40568 + g_40569)) - g_40569); double sl_40572 = 0.12;
(void)({ const Value t85156 = x_40566; invoke(t85156, NM(54), SITE(55458), nullptr, uint32_t(0)); });
(void)({ const Value t85157 = x_40566; ({ const Value t85158[] = {px3_40560, py2_40561}; invoke(t85157, NM(153), SITE(55459), t85158, uint32_t(2)); }); });
if (truthy(get(o_40565, NM(2402), SITE(55460)))) {
(void)({ const Value t85159 = x_40566; ({ const Value t85160[] = {Value(Jmin(1.0, ({ Value t85161 = get(o_40565, NM(2402), SITE(55461)); (num(t85161) / (W6_40571 + (num(h4_40562) * sl_40572))); }))), Value(1.0)}; invoke(t85159, NM(128), SITE(55462), t85160, uint32_t(2)); }); });
}
(void)({ const Value t85162 = x_40566; ({ const Value t85163[] = {Value(1.0), Value(0.0), Value((-sl_40572)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85162, NM(1462), SITE(55463), t85163, uint32_t(6)); }); });
(void)({ const double t85164 = th_40570; set(x_40566, NM(135), Value(t85164), SITE(55464)); t85164; });
(void)({ const Value t85165 = TX(647); set(x_40566, NM(130), t85165, SITE(55465)); t85165; });
for (Walk t85166(listed({Value(0.0), Value(1.0)})); t85166.next();) { Value lit6_40573 = t85166.now();
{
Value col_40574 = (truthy(lit6_40573) ? on13_40563 : ghost2_40564);
if (!truthy(col_40574)) {
continue;
}
(void)({ const Value t85167 = col_40574; set(x_40566, NM(131), t85167, SITE(55466)); t85167; });
(void)({ const Value t85168 = x_40566; invoke(t85168, NM(132), SITE(55467), nullptr, uint32_t(0)); });
double p_40575 = ((-W6_40571) / 2.0);
for (Walk t85169(s2_40559); t85169.next();) { Value ch2_40576 = t85169.now();
{
double l_40577 = (p_40575 + (th_40570 / 2.0)); double r_40578 = ((p_40575 + w_40568) - (th_40570 / 2.0)); double m3_40579 = ((l_40577 + r_40578) / 2.0); double t_40580 = (((-num(h4_40562)) / 2.0) + (th_40570 / 2.0)); double b_40581 = ((num(h4_40562) / 2.0) - (th_40570 / 2.0)); double e_40582 = (th_40570 * 0.7);
(void)f5905(TX(1417), (l_40577 + e_40582), t_40580, (r_40578 - e_40582), t_40580, lit6_40573, x_40566, ch2_40576);
(void)f5905(TX(555), r_40578, (t_40580 + e_40582), r_40578, (-e_40582), lit6_40573, x_40566, ch2_40576);
(void)f5905(TX(1592), r_40578, e_40582, r_40578, (b_40581 - e_40582), lit6_40573, x_40566, ch2_40576);
(void)f5905(TX(5393), (l_40577 + e_40582), b_40581, (r_40578 - e_40582), b_40581, lit6_40573, x_40566, ch2_40576);
(void)f5905(TX(5394), l_40577, e_40582, l_40577, (b_40581 - e_40582), lit6_40573, x_40566, ch2_40576);
(void)f5905(TX(1330), l_40577, (t_40580 + e_40582), l_40577, (-e_40582), lit6_40573, x_40566, ch2_40576);
(void)f5905(TX(1340), (l_40577 + e_40582), 0.0, (m3_40579 - (e_40582 * 0.5)), 0.0, lit6_40573, x_40566, ch2_40576);
(void)f5905(TX(1340), (m3_40579 + (e_40582 * 0.5)), 0.0, (r_40578 - e_40582), 0.0, lit6_40573, x_40566, ch2_40576);
(void)f5905(TX(2288), (l_40577 + e_40582), (t_40580 + (e_40582 * 1.4)), (m3_40579 - (e_40582 * 0.6)), (-e_40582), lit6_40573, x_40566, ch2_40576);
(void)f5905(TX(5395), (m3_40579 + (e_40582 * 0.6)), e_40582, (r_40578 - e_40582), (b_40581 - (e_40582 * 1.4)), lit6_40573, x_40566, ch2_40576);
(void)f5905(TX(1375), (r_40578 - e_40582), (t_40580 + (e_40582 * 1.4)), (m3_40579 + (e_40582 * 0.6)), (-e_40582), lit6_40573, x_40566, ch2_40576);
(void)f5905(TX(1375), (m3_40579 - (e_40582 * 0.6)), e_40582, (l_40577 + e_40582), (b_40581 - (e_40582 * 1.4)), lit6_40573, x_40566, ch2_40576);
(void)f5905(TX(1375), m3_40579, (t_40580 + e_40582), m3_40579, (-e_40582), lit6_40573, x_40566, ch2_40576);
(void)f5905(TX(1375), m3_40579, e_40582, m3_40579, (b_40581 - e_40582), lit6_40573, x_40566, ch2_40576);
(void)(p_40575 = (p_40575 + (w_40568 + g_40569)));
}
}
(void)({ const Value t85170 = x_40566; invoke(t85170, NM(136), SITE(55468), nullptr, uint32_t(0)); });
}
}
(void)({ Value t85172; t85172 = ({ const Value t85173 = _Pen_40463->v; const Value t85174 = get(t85173, NM(451), SITE(55469)); if (t85174.none()) goto L85171; ({ const Value t85175[] = {x_40566, ({ const Value t85176 = s2_40559; invoke(t85176, NM(1025), SITE(55470), nullptr, uint32_t(0)); }), Value(((W6_40571 / 2.0) - ((num(lengthOf(({ const Value t85177 = s2_40559; invoke(t85177, NM(1025), SITE(55471), nullptr, uint32_t(0)); }), SITE(55472))) * (w_40568 + g_40569)) - g_40569))), Value(((-num(h4_40562)) / 2.0)), Value(((num(lengthOf(({ const Value t85178 = s2_40559; invoke(t85178, NM(1025), SITE(55473), nullptr, uint32_t(0)); }), SITE(55474))) * (w_40568 + g_40569)) - g_40569)), h4_40562}; call(t85174, t85173, t85175, uint32_t(6)); }); }); L85171: t85172; });
(void)({ const Value t85179 = x_40566; invoke(t85179, NM(61), SITE(55475), nullptr, uint32_t(0)); });
return undefined;
}
// point 5122
Value w5937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40814 = c[0]; Value py2_40815 = c[1]; Value r_40816 = c[2]; Value a0_40817 = c[3]; Value a1_40818 = c[4]; Value f3_40819 = c[5]; Value c2_40820 = c[6]; Value t85577 = c[7]; if (t85577.undef()) t85577 = Value(0.09); Value w_40821 = t85577; Value t85578 = c[8]; if (t85578.undef()) t85578 = Value(object()); Value o_40822 = t85578; 
(void)({ const Value t85579 = self; ({ const Value t85580[] = {px3_40814, py2_40815, ({ const Value t85581[] = {({ const Value t85582[] = {a0_40817, a1_40818, ({ const Value t85583[] = {f3_40819, Value((-0.02)), Value(1.02)}; call(G.clamp3_167, undefined, t85583, uint32_t(3)); })}; call(G.mix2_169, undefined, t85582, uint32_t(3)); })}; call(G.clk_168, undefined, t85581, uint32_t(1)); }), ({ const Value t85584 = get(o_40822, NM(107), SITE(55752)); truthy(t85584) ? t85584 : TX(4808); }), Value((num(r_40816) * 0.76)), Value(((num(r_40816) * num(w_40821)) * 1.5)), c2_40820, Value((num(r_40816) * 0.16)), made(SHAPE(1035), {Value(less(r_40816, Value(24.0), 0))})}; invoke(t85579, NM(522), SITE(55753), t85580, uint32_t(9)); }); });
(void)({ const Value t85585 = self; ({ const Value t85586[] = {px3_40814, py2_40815, Value((num(r_40816) * 0.13)), ({ const Value t85587 = get(o_40822, NM(1043), SITE(55754)); truthy(t85587) ? t85587 : TX(4939); })}; invoke(t85585, NM(207), SITE(55755), t85586, uint32_t(4)); }); });
return undefined;
}
// live 5605
Value w5979(const Call& c) { Globals& G = *now_; (void)c;     Value p_41019 = c[0]; Value S37_41020 = c[1]; Value D9_41021 = c[2]; Value v_41022 = c[3]; 
Value x_41023 = get(p_41019, NM(0), SITE(56196));
(void)({ const Value t86314 = x_41023; invoke(t86314, NM(54), SITE(56197), nullptr, uint32_t(0)); });
(void)({ const Value t86315 = x_41023; invoke(t86315, NM(132), SITE(56198), nullptr, uint32_t(0)); });
(void)({ const Value t86316 = x_41023; ({ const Value t86317[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t86316, NM(227), SITE(56199), t86317, uint32_t(4)); }); });
(void)({ const Value t86318 = x_41023; ({ const Value t86319[] = {Value(91.0), Value((-8.0))}; invoke(t86318, NM(139), SITE(56200), t86319, uint32_t(2)); }); });
(void)({ const Value t86320 = x_41023; ({ const Value t86321[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU3_166), Value(true)}; invoke(t86320, NM(146), SITE(56201), t86321, uint32_t(6)); }); });
(void)({ const Value t86322 = x_41023; ({ const Value t86323[] = {TX(194)}; invoke(t86322, NM(254), SITE(56202), t86323, uint32_t(1)); }); });
(void)({ const Value t86324 = p_41019; ({ const Value t86325[] = {Value(84.0), Value(40.0), ({ const Value t86326[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t86327[] = {Value(({ Value t86328 = get(v_41022, NM(1739), SITE(56203)); (num(t86328) / num(get(get(D9_41021, NM(898), SITE(56204)), NM(2165), SITE(56205)))); }))}; call(G.clamp3_167, undefined, t86327, uint32_t(1)); }))))))}; call(G.clk_168, undefined, t86326, uint32_t(1)); }), TX(4808), Value(40.0), Value(4.4), TX(5576), Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t86324, NM(522), SITE(56206), t86325, uint32_t(9)); }); });
(void)({ const Value t86329 = p_41019; ({ const Value t86330[] = {Value((-84.0)), Value(40.0), ({ const Value t86331[] = {Value((200.0 + (132.0 * num(({ const Value t86332[] = {get(v_41022, NM(93), SITE(56207)), D9_41021}; call(G.fuel_180, undefined, t86332, uint32_t(2)); })))))}; call(G.clk_168, undefined, t86331, uint32_t(1)); }), TX(4808), Value(40.0), Value(4.4), TX(5576), Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t86329, NM(522), SITE(56208), t86330, uint32_t(9)); }); });
(void)({ const Value t86333 = x_41023; invoke(t86333, NM(61), SITE(56209), nullptr, uint32_t(0)); });
(void)({ const Value t86334 = p_41019; ({ const Value t86335[] = {Value(43.0), Value(57.0), Value(4.6), TX(5570), get(v_41022, NM(200), SITE(56210)), TX(5577)}; invoke(t86334, NM(217), SITE(56211), t86335, uint32_t(6)); }); });
(void)({ const Value t86336 = p_41019; ({ const Value t86337[] = {get(v_41022, NM(57), SITE(56212)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t86338 = v_41022; ({ const Value t86339[] = {TX(4898), TX(5578)}; invoke(t86338, NM(196), SITE(56213), t86339, uint32_t(2)); }); }), TX(5579), made(SHAPE(1026), {Value(18.0)})}; invoke(t86336, NM(2440), SITE(56214), t86337, uint32_t(7)); }); });
(void)({ const Value t86340 = p_41019; ({ const Value t86341[] = {get(v_41022, NM(867), SITE(56215)), Value(13.0), Value(52.0), Value(13.5), TX(4898), TX(5579), made(SHAPE(1027), {Value(3.0), Value(34.0)})}; invoke(t86340, NM(2440), SITE(56216), t86341, uint32_t(7)); }); });
(void)({ const Value t86342 = p_41019; ({ const Value t86343[] = {get(v_41022, NM(2441), SITE(56217)), Value(13.0), Value(64.0), Value(6.4), TX(5580), made(SHAPE(1028), {Value(1.0), Value(34.0)})}; invoke(t86342, NM(60), SITE(56218), t86343, uint32_t(6)); }); });
(void)({ const Value t86344 = p_41019; ({ const Value t86345[] = {Value(0.0), Value((-8.0)), ({ const Value t86346 = p_41019; ({ const Value t86347[] = {S37_41020, get(v_41022, NM(28), SITE(56219))}; invoke(t86346, NM(1353), SITE(56220), t86347, uint32_t(2)); }); }), TX(4808), Value(78.0), Value(5.4), TX(5581), Value(0.0)}; invoke(t86344, NM(522), SITE(56221), t86345, uint32_t(8)); }); });
(void)({ const Value t86348 = p_41019; ({ const Value t86349[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(5582)}; invoke(t86348, NM(207), SITE(56222), t86349, uint32_t(4)); }); });
(void)({ const Value t86350 = p_41019; ({ const Value t86351[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(5583)}; invoke(t86350, NM(306), SITE(56223), t86351, uint32_t(5)); }); });
return undefined;
}
// bend 5918
Value w6002(const Call& c) { (void)c;     Value r_41140 = c[0]; 
return (less(r_41140, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// function 6349
Value w6039(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41337 = c.fn->held_()[0]; const Value S37_41335 = c.fn->held_()[1]; const Value p_41334 = c.fn->held_()[2];  Value i_41339 = c[0]; Value f3_41340 = c[1]; 
if (truthy(({ const Value t87415 = v_41337; ({ const Value t87416[] = {Value((num(f3_41340) * num(get(S37_41335, NM(252), SITE(56898)))))}; invoke(t87415, NM(180), SITE(56899), t87416, uint32_t(1)); }); }))) {
(void)({ const Value t87417 = self; ({ const Value t87418[] = {p_41334, f3_41340, (({ double t87419 = (num(f3_41340) * num(get(S37_41335, NM(252), SITE(56900)))); less(Value(t87419), get(S37_41335, NM(1067), SITE(56901)), 3); }) ? TX(5472) : TX(5528))}; invoke(t87417, NM(1564), SITE(56902), t87418, uint32_t(3)); }); });
}
return undefined;
}
// T 6631
Value w6072(const Call& c) { (void)c;     Value f3_41471 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_41471))));
}
// function 6815
Value w6094(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41549 = c.fn->held_()[0]; const Value S37_41550 = c.fn->held_()[1];  Value i_41554 = c[0]; Value f3_41555 = c[1]; 
return ({ const Value t88095 = self; ({ const Value t88096[] = {p_41549, f3_41555, (({ double t88097 = (num(f3_41555) * num(get(S37_41550, NM(252), SITE(57341)))); less(Value(t88097), get(S37_41550, NM(1067), SITE(57342)), 3); }) ? TX(5896) : TX(5897))}; invoke(t88095, NM(1564), SITE(57343), t88096, uint32_t(3)); }); });
}
// pos 6927
Value w6108(const Call& c) { (void)c; Value self = c.self;    Value S37_41609 = c[0]; Value r_41610 = c[1]; Value now3_41611 = c[2]; 
const Value t88251 = listOf(({ const Value t88249 = self; ({ const Value t88250[] = {S37_41609, r_41610, now3_41611}; invoke(t88249, NM(601), SITE(57457), t88250, uint32_t(3)); }); })); Value a2_41612 = element(t88251, 0.0); Value x_41613 = element(t88251, 1.0);
return ((std::fabs(num(a2_41612)) > 0.95) ? null : listed({x_41613, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// box 7931
Value w6168(const Call& c) { (void)c;     Value L2_41898 = c[0]; 
double a2_41899 = 9.0; double b_41900 = (-9.0); double d_41901 = 9.0; double e_41902 = (-9.0);
for (Walk t88888(L2_41898); t88888.next();) { Value l_41903 = t88888.now();
for (Walk t88889(l_41903); t88889.next();) { const Value t88890 = listOf(t88889.now()); Value x_41904 = element(t88890, 0.0); Value y_41905 = element(t88890, 1.0);
{
(void)(a2_41899 = Jmin(a2_41899, num(x_41904)));
(void)(b_41900 = Jmax(b_41900, num(x_41904)));
(void)(d_41901 = Jmin(d_41901, num(y_41905)));
(void)(e_41902 = Jmax(e_41902, num(y_41905)));
}
}
}
return listed({Value(a2_41899), Value(b_41900), Value(d_41901), Value(e_41902)});
}
// plain 8868
Value w6207(const Call& c) { Globals& G = *now_; (void)c;     Value f3_42040 = c[0]; 
(G.off_282 = (G.off_282 + 1.0));
(void)({ const Value t89073 = global(NM(282), SITE(58132)); ({ const Value t89074[] = {Value(1.0)}; invoke(t89073, NM(820), SITE(58133), t89074, uint32_t(1)); }); });
{ Finally fin_89075([&] {
(G.off_282 = (G.off_282 - 1.0));
(void)({ const Value t89076 = global(NM(282), SITE(58134)); ({ const Value t89077[] = {Value((-1.0))}; invoke(t89076, NM(820), SITE(58135), t89077, uint32_t(1)); }); });
});
{
return call(f3_42040, undefined, nullptr, uint32_t(0));
}
}
}
// VINES 9682
Value w6263(const Call& c) { Globals& G = *now_; (void)c;     Value doy_42401 = c[0]; 
Value go4_42402 = ({ const Value t89998[] = {doy_42401, Value(268.0), Value(292.0)}; call(G.ease_28, undefined, t89998, uint32_t(3)); }); Value off3_42403 = ({ const Value t89999[] = {doy_42401, Value(312.0), Value(326.0)}; call(G.ease_28, undefined, t89999, uint32_t(3)); }); double up6_42404 = ({ Value t90001 = ({ const Value t90000[] = {doy_42401, Value(112.0), Value(150.0)}; call(G.ease_28, undefined, t90000, uint32_t(3)); }); (num(t90001) * (1.0 - num(off3_42403))); }); Value l_42405 = listed({listed({Value(124.0), Value(152.0), Value(62.0)}), listed({Value(106.0), Value(138.0), Value(56.0)}), listed({Value(142.0), Value(158.0), Value(72.0)})}); Value g_42406 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(150.0), Value(146.0), Value(66.0)})});
return Value(function(w6264, "", 1, {l_42405, g_42406, go4_42402, Value(up6_42404)}, 2));
}
// mat5 10273
Value f6321(Value q2_42715, Value a2_42716, Value css11_42710, Value mixc12_42711, Value K_42708, Value z_42709, Value L2_42712, double dark4_42713) { if (missing(a2_42716)) a2_42716 = Value(1.0); 
return ({ const Value t90722[] = {({ const Value t90723[] = {({ const Value t90724 = K_42708; ({ const Value t90725[] = {z_42709, ({ const Value t90726 = L2_42712; ({ const Value t90727[] = {q2_42715}; invoke(t90726, NM(229), SITE(59231), t90727, uint32_t(1)); }); })}; invoke(t90724, NM(248), SITE(59232), t90725, uint32_t(2)); }); }), get(L2_42712, NM(62), SITE(59233)), Value(dark4_42713)}; call(mixc12_42711, undefined, t90723, uint32_t(3)); }), a2_42716}; call(css11_42710, undefined, t90722, uint32_t(2)); });
}
Value w6321(const Call& c) { (void)c; const Value css11_42710 = c.fn->held_()[0]; const Value mixc12_42711 = c.fn->held_()[1]; const Value K_42708 = c.fn->held_()[2]; const Value z_42709 = c.fn->held_()[3]; const Value L2_42712 = c.fn->held_()[4]; const double dark4_42713 = num(c.fn->held_()[5]); return Value(f6321(c[0], c[1], css11_42710, mixc12_42711, K_42708, z_42709, L2_42712, dark4_42713)); }
// shape2 10278
Value w6324(const Call& c) { Globals& G = *now_; (void)c;     Value X_42720 = c[0]; Value z_42721 = c[1]; Value base9_42722 = c[2]; Value k_42723 = c[3]; Value sd_42724 = c[4]; Value w_42725 = c[5]; 
Value B8_42726 = ({ const Value t90735[] = {w_42725, X_42720}; call(G.far2_345, undefined, t90735, uint32_t(2)); }); Value q2_42727 = ({ const Value t90736[] = {sd_42724, add(Value(1440.0), k_42723), Value((num(X_42720) / ((num(z_42721) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t90736, uint32_t(3)); }); double up6_42728 = Jmax(0.0, ((num(base9_42722) - G.LEVEL_378) - 5.0));
if (less(z_42721, Value(62.0), 0)) {
return Value((num(base9_42722) - 0.5));
}
if (less(z_42721, Value(80.0), 0)) {
return Value((up6_42728 + ({ double t90737 = (G.LEVEL_378 + 1.4); Jmax(t90737, (Jmin(num(base9_42722), (G.LEVEL_378 + 5.0)) - 2.2)); })));
}
if (less(z_42721, B8_42726, 0)) {
return Value(((up6_42728 + G.LEVEL_378) - 4.0));
}
if (less(z_42721, Value(1000.0), 0)) {
return Value(({ double t90738 = ((up6_42728 + G.LEVEL_378) + 4.0); (t90738 + (0.4 * num(q2_42727))); }));
}
return Value(({ double t90742 = ({ double t90741 = ((up6_42728 + G.LEVEL_378) + 7.0); (t90741 + ({ double t90740 = (less(z_42721, Value(3000.0), 1) ? 34.0 : 7.0); (t90740 * num(add(Value(0.5), ({ const Value t90739[] = {sd_42724, add(Value(1441.0), k_42723), Value((num(X_42720) / ((num(z_42721) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t90739, uint32_t(3)); })))); })); }); (t90742 + (2.0 * num(q2_42727))); }));
}
// q2 10538
Value f6343(Value R3_42818) { 
return get(R3_42818, NM(2475), SITE(59406));
}
Value w6343(const Call& c) { (void)c;  return Value(f6343(c[0])); }
// function 12001
Value w6451(const Call& c) { (void)c;   const Value T4_43519 = c.fn->held_()[0];  Value a2_43521 = c[0]; 
return ({ const Value t92816 = T4_43519; ({ const Value t92817[] = {a2_43521}; invoke(t92816, NM(134), SITE(60691), t92817, uint32_t(1)); }); });
}
// slip 17236
Value w6778(const Call& c) { Globals& G = *now_; (void)c;     Value d_45626 = c[0]; 
return ({ const Value t98732[] = {Value((num(get(G.STOP_527, NM(127), SITE(64480))) - std::fabs(num(d_45626)))), Value(0.0), Value(({ Value t98733 = get(G.STOP_527, NM(127), SITE(64481)); (num(t98733) - num(get(G.STOP_527, NM(479), SITE(64482)))); }))}; call(G.ease_28, undefined, t98732, uint32_t(3)); });
}
// sledge 17812
Value w6811(const Call& c) { (void)c;     Value c2_45719 = c[0]; Value a2_45720 = c[1]; Value b_45721 = c[2]; Value y_45722 = c[3]; 
double m3_45723 = (num(add(a2_45720, b_45721)) / 2.0);
(void)({ const Value t98908 = c2_45719; ({ const Value t98909[] = {Value((m3_45723 - 0.6)), add(y_45722, Value(0.08))}; invoke(t98908, NM(139), SITE(64568), t98909, uint32_t(2)); }); });
(void)({ const Value t98910 = c2_45719; ({ const Value t98911[] = {Value((m3_45723 + 0.4)), add(y_45722, Value(0.08))}; invoke(t98910, NM(138), SITE(64569), t98911, uint32_t(2)); }); });
(void)({ const Value t98912 = c2_45719; ({ const Value t98913[] = {Value((m3_45723 + 0.65)), add(y_45722, Value(0.1)), Value((m3_45723 + 0.6)), add(y_45722, Value(0.36))}; invoke(t98912, NM(322), SITE(64570), t98913, uint32_t(4)); }); });
(void)({ const Value t98914 = c2_45719; ({ const Value t98915[] = {Value((m3_45723 - 0.55)), add(y_45722, Value(0.3))}; invoke(t98914, NM(139), SITE(64571), t98915, uint32_t(2)); }); });
(void)({ const Value t98916 = c2_45719; ({ const Value t98917[] = {Value((m3_45723 + 0.5)), add(y_45722, Value(0.3))}; invoke(t98916, NM(138), SITE(64572), t98917, uint32_t(2)); }); });
(void)({ const Value t98918 = c2_45719; ({ const Value t98919[] = {Value((m3_45723 - 0.4)), add(y_45722, Value(0.08))}; invoke(t98918, NM(139), SITE(64573), t98919, uint32_t(2)); }); });
(void)({ const Value t98920 = c2_45719; ({ const Value t98921[] = {Value((m3_45723 - 0.4)), add(y_45722, Value(0.3))}; invoke(t98920, NM(138), SITE(64574), t98921, uint32_t(2)); }); });
(void)({ const Value t98922 = c2_45719; ({ const Value t98923[] = {Value((m3_45723 + 0.2)), add(y_45722, Value(0.08))}; invoke(t98922, NM(139), SITE(64575), t98923, uint32_t(2)); }); });
(void)({ const Value t98924 = c2_45719; ({ const Value t98925[] = {Value((m3_45723 + 0.2)), add(y_45722, Value(0.3))}; invoke(t98924, NM(138), SITE(64576), t98925, uint32_t(2)); }); });
return undefined;
}
// rgba 18113
Value w6814(const Call& c) { (void)c;     Value c2_45732 = c[0]; Value a2_45733 = c[1]; 
return glue({TX(73), element(c2_45732, 0.0), TX(25), element(c2_45732, 1.0), TX(25), element(c2_45732, 2.0), TX(25), ({ const Value t98938 = Value(Jmax(0.0, Jmin(1.0, num(a2_45733)))); ({ const Value t98939[] = {Value(3.0)}; invoke(t98938, NM(145), SITE(64583), t98939, uint32_t(1)); }); }), TX(74)});
}
// rnd 18794
Value w6857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t99320 = get(self, NM(798), SITE(65011)); invoke(t99320, NM(1274), SITE(65012), nullptr, uint32_t(0)); });
}
// step 18807
Value w6861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_45863 = c[0]; Value s2_45864 = c[1]; Value v_45865 = c[2]; Value here3_45866 = c[3]; Value st4_45867 = c[4]; 
Value T4_45868 = get(self, NM(798), SITE(65022)); Value Q_45869 = get(T4_45868, NM(798), SITE(65023)); bool off3_45870 = !!truthy(get(st4_45867, NM(820), SITE(65024)));
(void)({ const Value t99330 = self; const Value t99332 = get(t99330, NM(2534), SITE(65025)); const Value t99333 = add(t99332, Value(({ double t99335 = ({ double t99334 = ((equal(get(self, NM(2533), SITE(65027)), null) || less(dt_45863, Value(0.0), 2)) ? 0.0 : ((num(v_45865) - num(get(self, NM(2533), SITE(65026)))) / num(dt_45863))); (t99334 - num(get(self, NM(2534), SITE(65028)))); }); (t99335 * Jmin(1.0, (num(dt_45863) * 3.0))); }))); set(t99330, NM(2534), t99333, SITE(65029)); t99333; });
(void)({ const Value t99336 = v_45865; set(self, NM(2533), t99336, SITE(65030)); t99336; });
if (!truthy(get(T4_45868, NM(891), SITE(65031)))) {
return undefined;
}
bool drives_45871 = (less(v_45865, Value(12.0), 1) && !off3_45870); bool open10_45872 = equal(get(here3_45866, NM(443), SITE(65032)), Value(0.0));
for (Walk t99337(listed({TX(294), TX(296), TX(295), TX(298)})); t99337.next();) { Value k_45873 = t99337.now();
{
Value q2_45874 = element(Q_45869, k_45873);
if (!truthy(q2_45874)) {
continue;
}
(void)({ const Value t99339 = get(self, NM(2526), SITE(65033)); const Value t99340 = k_45873; Value t99338 = element(t99339, t99340); if (t99338.none()) { t99338 = ({ const Value t99341 = self; ({ const Value t99342[] = {made(SHAPE(1193), {get(q2_45874, NM(268), SITE(65034)), Value(0.0)})}; invoke(t99341, NM(822), SITE(65035), t99342, uint32_t(1)); }); }); put(t99339, t99340, t99338); } t99338; });
if (truthy(({ const bool t99344 = (drives_45871 && (!equal(k_45873, TX(294)) || open10_45872)); !t99344 ? Value(t99344) : ({ const bool t99343 = !equal(k_45873, TX(296)); t99343 ? Value(t99343) : get(T4_45868, NM(1041), SITE(65036)); }); }))) {
(void)({ const Value t99345 = get(self, NM(2526), SITE(65037)); const Value t99346 = k_45873; const Value t99347 = element(t99345, t99346); const double t99348 = (num(t99347) - num(dt_45863)); put(t99345, t99346, Value(t99348)); t99348; });
}
}
}
if ((drives_45871 && (({ const double t99350 = (num(({ const Value t99349 = get(self, NM(351), SITE(65038)); !t99349.none() ? t99349 : Value(0.0); })) - num(dt_45863)); set(self, NM(351), Value(t99350), SITE(65039)); t99350; }) < 0.0))) {
{
(void)({ const double t99351 = 2.0; set(self, NM(351), Value(t99351), SITE(65040)); t99351; });
bool calm2_45875 = ((!truthy(get(self, NM(2530), SITE(65041))) && !truthy(get(self, NM(2108), SITE(65042)))) && !truthy(get(self, NM(2158), SITE(65043))));
for (Walk t99352(listed({TX(298), TX(296), TX(294), TX(295)})); t99352.next();) { Value k_45876 = t99352.now();
if (truthy(({ const Value t99357 = ({ const Value t99354 = ({ const Value t99353 = element(Q_45869, k_45876); !truthy(t99353) ? t99353 : Value(less(element(get(self, NM(2526), SITE(65044)), k_45876), Value(0.0), 0)); }); !truthy(t99354) ? t99354 : Value((equal(k_45876, TX(298)) ? calm2_45875 : !truthy(get(self, NM(2530), SITE(65045))))); }); !truthy(t99357) ? t99357 : ({ const Value t99355 = self; ({ const Value t99356[] = {s2_45864, v_45865, here3_45866, k_45876}; invoke(t99355, NM(1878), SITE(65046), t99356, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_45876, TX(298)) ? ({ const Value t99358 = self; ({ const Value t99359[] = {s2_45864, v_45865, here3_45866, st4_45867}; invoke(t99358, NM(2535), SITE(65047), t99359, uint32_t(4)); }); }) : ({ const Value t99360 = self; ({ const Value t99361[] = {k_45876, s2_45864, v_45865, here3_45866, st4_45867}; invoke(t99360, NM(2174), SITE(65048), t99361, uint32_t(5)); }); })))) {
(void)({ Value t99365 = get(self, NM(2526), SITE(65050)); ({ const Value t99364 = ({ const Value t99362 = self; ({ const Value t99363[] = {element(Q_45869, k_45876)}; invoke(t99362, NM(822), SITE(65049), t99363, uint32_t(1)); }); }); put(t99365, k_45876, t99364); t99364; }); });
}
break;
}
}
}
}
}
(void)({ const Value t99366 = self; ({ const Value t99367[] = {dt_45863, s2_45864, v_45865, here3_45866, Value(off3_45870)}; invoke(t99366, NM(2171), SITE(65051), t99367, uint32_t(5)); }); });
if (truthy(get(self, NM(2530), SITE(65052)))) {
(void)({ const Value t99368 = self; ({ const Value t99369[] = {dt_45863, s2_45864, v_45865}; invoke(t99368, NM(304), SITE(65053), t99369, uint32_t(3)); }); });
}
(void)({ const bool t99373 = (!truthy(get(T4_45868, NM(1041), SITE(65054))) && less(({ Value t99371; t99371 = ({ const Value t99372 = get(self, NM(2530), SITE(65055)); if (t99372.none()) goto L99370; get(t99372, NM(85), SITE(65056)); }); L99370: t99371; }), Value(0.0), 0)); set(self, NM(2241), Value(t99373), SITE(65057)); t99373; });
if (truthy(get(self, NM(2108), SITE(65058)))) {
(void)({ const Value t99374 = self; ({ const Value t99375[] = {s2_45864, st4_45867}; invoke(t99374, NM(82), SITE(65059), t99375, uint32_t(2)); }); });
}
(void)({ const Value t99379 = ({ const bool t99378 = !truthy(get(T4_45868, NM(1041), SITE(65060))); !t99378 ? Value(t99378) : ({ const Value t99376 = get(T4_45868, NM(156), SITE(65061)); ({ const Value t99377[] = {Value(function(w6862, "", 1, {s2_45864}, 2))}; invoke(t99376, NM(8), SITE(65062), t99377, uint32_t(1)); }); }); }); set(self, NM(2532), t99379, SITE(65063)); t99379; });
return undefined;
}
// car 18842
Value w6864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45884 = c[0]; 
Value art2_45885 = ({ Value t99397; t99397 = ({ const Value t99398 = get(get(self, NM(798), SITE(65083)), NM(1365), SITE(65084)); if (t99398.none()) goto L99396; get(t99398, NM(1368), SITE(65085)); }); L99396: t99397; });
Value l_45886 = ({ const Value t99399 = get(q2_45884, NM(1363), SITE(65086)); ({ const Value t99400[] = {Value(function(w6865, "", 1, {art2_45885}, 2))}; invoke(t99399, NM(4), SITE(65087), t99400, uint32_t(1)); }); });
return ({ const Value t99401[] = {(truthy(lengthOf(l_45886, SITE(65089))) ? l_45886 : get(q2_45884, NM(1363), SITE(65088))), ({ const Value t99402 = self; invoke(t99402, NM(1274), SITE(65090), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t99401, uint32_t(2)); });
}
// lane 19848
Value w6973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46459 = c[0]; 
(void)({ const Value t100836 = null; set(self, NM(107), t100836, SITE(66558)); t100836; });
(void)({ const Value t100837 = x_46459; set(self, NM(156), t100837, SITE(66559)); t100837; });
return undefined;
}
// ask 19901
Value w6981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_46479 = c[0]; 
Value T4_46480 = get(self, NM(798), SITE(66599)); Value s2_46481 = get(T4_46480, NM(81), SITE(66600)); Value v_46482 = get(T4_46480, NM(141), SITE(66601));
if (less(side7_46479, Value(0.0), 1)) {
{
if (equal(get(self, NM(107), SITE(66602)), null)) {
{
bool ok2_46483 = less(get(self, NM(156), SITE(66603)), Value(0.0), 1);
(void)({ const double t100881 = Jmax(0.0, (num(get(self, NM(156), SITE(66604))) - 1.0)); set(self, NM(156), Value(t100881), SITE(66605)); t100881; });
return Value(ok2_46483);
}
}
if (less(get(self, NM(107), SITE(66606)), Value(0.0), 1)) {
{
({ const Value t100882 = self; const Value t100884 = get(t100882, NM(107), SITE(66607)); const double t100885 = (num(t100884) - 1.0); set(t100882, NM(107), Value(t100885), SITE(66608)); t100885; });
return Value(true);
}
}
if (truthy(get(self, NM(356), SITE(66609)))) {
return Value(false);
}
(void)({ const Value t100886 = null; set(self, NM(107), t100886, SITE(66610)); t100886; });
(void)({ const double t100887 = Jmax(0.0, (num(get(self, NM(86), SITE(66611))) - 1.0)); set(self, NM(156), Value(t100887), SITE(66612)); t100887; });
return Value(true);
}
}
if (!equal(get(self, NM(107), SITE(66613)), null)) {
{
if (({ Value t100890 = add(get(self, NM(107), SITE(66614)), Value(1.0)); less(t100890, ({ const Value t100888 = self; ({ const Value t100889[] = {s2_46481, v_46482}; invoke(t100888, NM(1662), SITE(66615), t100889, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t100891 = self; const Value t100893 = get(t100891, NM(107), SITE(66616)); const double t100894 = (num(t100893) + 1.0); set(t100891, NM(107), Value(t100894), SITE(66617)); t100894; });
return Value(true);
}
}
if (({ Value t100895 = get(self, NM(156), SITE(66618)); less(t100895, Value((num(get(self, NM(86), SITE(66619))) - 1.0)), 0); })) {
{
({ const Value t100896 = self; const Value t100898 = get(t100896, NM(156), SITE(66620)); const double t100899 = (num(t100898) + 1.0); set(t100896, NM(156), Value(t100899), SITE(66621)); t100899; });
return Value(true);
}
}
if (!equal(({ const Value t100900 = self; ({ const Value t100901[] = {s2_46481, ({ const Value t100902 = self; ({ const Value t100903[] = {v_46482, Value(1.35)}; invoke(t100902, NM(371), SITE(66622), t100903, uint32_t(2)); }); })}; invoke(t100900, NM(480), SITE(66623), t100901, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t100904 = get(T4_46480, NM(94), SITE(66624)); set(self, NM(1192), t100904, SITE(66625)); t100904; });
return Value(false);
}
}
(void)({ const double t100905 = 0.0; set(self, NM(107), Value(t100905), SITE(66626)); t100905; });
return Value(true);
}
// plan 19981
Value w6984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_46496 = get(self, NM(798), SITE(66697)); Value q2_46497 = get(T4_46496, NM(442), SITE(66698)); Value a2_46498 = get(self, NM(1405), SITE(66699)); Value fast_46499 = get(T4_46496, NM(916), SITE(66700)); double top2_46500 = ({ double t100955 = (truthy(fast_46499) ? 1.55 : 0.95); Jmin(t100955, (std::fabs(num(get(T4_46496, NM(141), SITE(66701)))) * 0.11)); }); double acc_46501 = (truthy(fast_46499) ? 2.6 : 1.05);
Value x_46502 = get(T4_46496, NM(892), SITE(66702)); Value u_46503 = get(T4_46496, NM(1431), SITE(66703));
{ double i_46504 = 0.0;
for (; ({ double t100957 = i_46504; (t100957 <= G.SEE_640); }); (i_46504 = (i_46504 + 1.0))) {
{
(void)({ double t100961 = i_46504; ({ const Value t100960 = ({ const Value t100958 = self; ({ const Value t100959[] = {x_46502, q2_46497}; invoke(t100958, NM(33), SITE(66704), t100959, uint32_t(2)); }); }); put(a2_46498, Value(t100961), t100960); t100960; }); });
{ double j_46505 = 0.0;
for (; (j_46505 < 2.0); (j_46505 = (j_46505 + 1.0))) {
{
double d_46506 = ({ Value t100963 = get(self, NM(2554), SITE(66705)); (num(t100963) - num(x_46502)); }); Value w_46507 = ({ const Value t100964[] = {Value((Jsign(d_46506) * Jmin((4.5 * std::fabs(d_46506)), std::sqrt(((1.7 * acc_46501) * std::fabs(d_46506)))))), Value((-top2_46500)), Value(top2_46500)}; call(G.clamp_25, undefined, t100964, uint32_t(3)); });
double b_46508 = (({ double t100965 = (((std::fabs(num(w_46507)) < std::fabs(num(u_46503))) || ((num(w_46507) * num(u_46503)) < 0.0)) ? Jmax(acc_46501, 2.2) : acc_46501); (t100965 * G.STEP2_639); }) / 2.0);
(void)(u_46503 = ({ Value t100967 = u_46503; add(t100967, ({ const Value t100966[] = {Value((num(w_46507) - num(u_46503))), Value((-b_46508)), Value(b_46508)}; call(G.clamp_25, undefined, t100966, uint32_t(3)); })); }));
(void)(x_46502 = ({ Value t100969 = x_46502; add(t100969, Value((({ Value t100968 = u_46503; (num(t100968) * G.STEP2_639); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// between 20137
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46600 = c[0]; Value rel_46601 = c[1]; Value g_46602 = c[2]; 
Value T4_46603 = get(self, NM(798), SITE(66917)); double at11_46604 = Jmax((-0.82), num(({ const Value t101184 = T4_46603; ({ const Value t101185[] = {o_46600}; invoke(t101184, NM(392), SITE(66918), t101185, uint32_t(1)); }); }))); Value E2_46605 = ({ const Value t101186 = get(self, NM(616), SITE(66919)); ({ const Value t101187[] = {o_46600, Value(1.0)}; invoke(t101186, NM(1125), SITE(66920), t101187, uint32_t(2)); }); }); double z_46606 = ({ double t101188 = G.OURS_33; (t101188 + (G.LANE_32 * at11_46604)); }); double far6_46607 = Jmin((num(add(get(E2_46605, NM(587), SITE(66921)), Value(0.2))) - 0.95), (z_46606 + 6.0)); Value gap3_46608 = made(SHAPE(1220), {o_46600, get(self, NM(493), SITE(66922)), ({ Value t101193 = get(self, NM(493), SITE(66923)); add(t101193, ({ const Value t101189[] = {Value(({ double t101192 = ({ double t101191 = ({ double t101190 = (less(get(get(T4_46603, NM(442), SITE(66924)), NM(86), SITE(66925)), Value(1.5), 0) ? ((z_46606 + far6_46607) / 2.0) : (z_46606 + 2.4)); (t101190 - G.OURS_33); }); (t101191 / G.LANE_32); }); (t101192 - num(get(self, NM(493), SITE(66926)))); })), Value(0.0), Value(0.6)}; call(G.clamp_25, undefined, t101189, uint32_t(3)); })); }), add(({ Value t101195 = get(T4_46603, NM(94), SITE(66927)); add(t101195, Value((num(add(({ Value t101194 = add(g_46602, get(o_46600, NM(11), SITE(66928))); add(t101194, get(T4_46603, NM(11), SITE(66929))); }), Value(4.0))) / Jmax(3.0, num(rel_46601))))); }), Value(0.3))});
(void)({ const Value t101196 = gap3_46608; set(self, NM(267), t101196, SITE(66930)); t101196; });
(void)({ const double t101197 = at11_46604; set(o_46600, NM(2548), Value(t101197), SITE(66931)); t101197; });
(void)({ const Value t101198 = get(T4_46603, NM(802), SITE(66932)); ({ const Value t101199[] = {o_46600, Value(at11_46604), Value(({ Value t101200 = get(gap3_46608, NM(837), SITE(66933)); (num(t101200) - num(get(T4_46603, NM(94), SITE(66934)))); })), Value(true)}; invoke(t101198, NM(1900), SITE(66935), t101199, uint32_t(4)); }); });
(void)({ const double t101201 = 0.0; set(o_46600, NM(1809), Value(t101201), SITE(66936)); t101201; });
({ const Value t101202 = get(self, NM(2147), SITE(66937)); const Value t101204 = get(t101202, NM(267), SITE(66938)); const double t101205 = (num(t101204) + 1.0); set(t101202, NM(267), Value(t101205), SITE(66939)); t101205; });
(void)({ const double t101206 = 1.0; set(self, NM(2078), Value(t101206), SITE(66940)); t101206; });
(void)({ const Value t101207 = TX(1418); set(self, NM(1276), t101207, SITE(66941)); t101207; });
(void)({ const Value t101208 = self; ({ const Value t101209[] = {o_46600, Value(G.LONG_600), TX(6177), Value(0.05)}; invoke(t101208, NM(1980), SITE(66942), t101209, uint32_t(4)); }); });
if (less(get(get(T4_46603, NM(442), SITE(66943)), NM(86), SITE(66944)), Value(1.5), 0)) {
{
for (Walk t101210(get(T4_46603, NM(156), SITE(66945))); t101210.next();) { Value e_46609 = t101210.now();
if ((((less(get(e_46609, NM(85), SITE(66946)), Value(0.0), 0) && !truthy(get(e_46609, NM(497), SITE(66947)))) && ({ Value t101211 = get(e_46609, NM(81), SITE(66948)); less(t101211, Value((num(get(T4_46603, NM(81), SITE(66949))) - 10.0)), 1); })) && ({ double t101216 = ({ Value t101212 = get(e_46609, NM(81), SITE(66950)); (num(t101212) - num(get(T4_46603, NM(81), SITE(66951)))); }); (t101216 < ({ Value t101215 = ({ Value t101213 = get(T4_46603, NM(141), SITE(66952)); add(t101213, get(e_46609, NM(141), SITE(66953))); }); (num(t101215) * (({ Value t101214 = get(gap3_46608, NM(837), SITE(66954)); (num(t101214) - num(get(T4_46603, NM(94), SITE(66955)))); }) + 0.5)); })); }))) {
(void)({ const Value t101217 = get(T4_46603, NM(802), SITE(66956)); ({ const Value t101218[] = {e_46609, Value((-0.32)), Value((({ Value t101219 = get(gap3_46608, NM(837), SITE(66957)); (num(t101219) - num(get(T4_46603, NM(94), SITE(66958)))); }) + 0.3)), Value(true)}; invoke(t101217, NM(1900), SITE(66959), t101218, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 20353
Value w7010(const Call& c) { (void)c;     Value a2_46704 = c[0]; Value b_46705 = c[1]; 
return Value(({ Value t101577 = get(a2_46704, NM(81), SITE(67353)); (num(t101577) - num(get(b_46705, NM(81), SITE(67354)))); }));
}
// pray 21836
Value w7171(const Call& c) { Globals& G = *now_; (void)c;     Value t_47263 = c[0]; 
return made(SHAPE(1272), {Value(0.3), Value((0.9 * num(({ const Value t103232[] = {t_47263, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_679, undefined, t103232, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// function 27117
Value w7384(const Call& c) { (void)c;     Value q2_48041 = c[0]; 
return Value(equal(Value(kindOf(element(q2_48041, 0.0))), TX(86)));
}
// function 27885
static Sleeper g7448(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48295 = c.fn->held_()[0]; const double i_48306 = num(c.fn->held_()[1]); const Value o_48294 = c.fn->held_()[2]; const Value h4_48299 = c.fn->held_()[3];  
Value b_48307 = ({ const Value t106127 = S37_48295; ({ const Value t106128[] = {TX(665), ({ const Value t106129 = S37_48295; ({ const Value t106130[] = {TX(35), TX(32)}; invoke(t106129, NM(887), SITE(71434), t106130, uint32_t(2)); }); })}; invoke(t106127, NM(888), SITE(71435), t106128, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106131 = b_48307; ({ const Value t106132[] = {add(add(get(S37_48295, NM(0), SITE(71436)), Value(1.5)), Value((Jmod(i_48306, 4.0) * 0.75))), get(S37_48295, NM(74), SITE(71437))}; invoke(t106131, NM(886), SITE(71438), t106132, uint32_t(2)); }); })});
(void)({ const double t106133 = (-1.0); set(b_48307, NM(85), Value(t106133), SITE(71439)); t106133; });
Value how_48308 = ({ const Value t106134 = S37_48295; ({ const Value t106135[] = {TX(955), TX(954), TX(717), TX(47), TX(957), TX(603), TX(956)}; invoke(t106134, NM(887), SITE(71440), t106135, uint32_t(7)); }); });
if (truthy(({ const bool t106136 = equal(how_48308, TX(717)); !t106136 ? Value(t106136) : get(o_48294, NM(883), SITE(71441)); }))) {
(void)({ const Value t106137 = S37_48295; ({ const Value t106138[] = {TX(713), Value((-26.0)), b_48307}; invoke(t106137, NM(870), SITE(71442), t106138, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106139 = b_48307; ({ const Value t106140[] = {how_48308, ({ const Value t106141 = S37_48295; ({ const Value t106142[] = {Value(6.0), Value(18.0)}; invoke(t106141, NM(86), SITE(71443), t106142, uint32_t(2)); }); }), made(SHAPE(92), {(equal(how_48308, TX(603)) ? TX(46) : ({ 0.0; undefined; }))})}; invoke(t106139, NM(890), SITE(71444), t106140, uint32_t(3)); }); })});
if (truthy(({ const Value t106143 = S37_48295; ({ const Value t106144[] = {Value(0.6)}; invoke(t106143, NM(571), SITE(71445), t106144, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t106145 = b_48307; ({ const Value t106146[] = {add(get(h4_48299, NM(0), SITE(71446)), Value(0.5)), get(S37_48295, NM(74), SITE(71447))}; invoke(t106145, NM(886), SITE(71448), t106146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106147 = b_48307; ({ const Value t106148[] = {TX(769), Value(1.2), made(SHAPE(171), {Value((-1.0))})}; invoke(t106147, NM(890), SITE(71449), t106148, uint32_t(3)); }); })});
(void)({ const Value t106149 = S37_48295; ({ const Value t106150[] = {TX(932), Value((-22.0)), h4_48299}; invoke(t106149, NM(870), SITE(71450), t106150, uint32_t(3)); }); });
({ const Value t106151 = h4_48299; const Value t106153 = get(t106151, NM(2629), SITE(71451)); const double t106154 = (num(t106153) + 1.0); set(t106151, NM(2629), Value(t106154), SITE(71452)); t106154; });
}
}
if (truthy(({ const Value t106155 = S37_48295; ({ const Value t106156[] = {Value(0.4)}; invoke(t106155, NM(571), SITE(71453), t106156, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106157 = b_48307; ({ const Value t106158[] = {TX(797), Value(1.3)}; invoke(t106157, NM(890), SITE(71454), t106158, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t106159 = b_48307; invoke(t106159, NM(892), SITE(71455), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32164
static Sleeper g7513(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_48488 = c.fn->held_()[0]; const Value X_48487 = c.fn->held_()[1]; const Value b_48485 = c.fn->held_()[2];  
double t_48489 = 0.0;
while ((t_48489 < 1.0)) {
{
(void)(t_48489 = ({ double t107082 = t_48489; (t107082 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t107084 = add(x02_48488, Value(({ double t107083 = (num(X_48487) - num(x02_48488)); (t107083 * Jmin(1.0, t_48489)); }))); set(b_48485, NM(0), t107084, SITE(72128)); t107084; });
(void)({ const double t107087 = (((({ double t107086 = (4.0 * t_48489); (t107086 * (1.0 - t_48489)); }) * 1.5) > 0.0) ? (({ double t107085 = (4.0 * t_48489); (t107085 * (1.0 - t_48489)); }) * 1.5) : 0.0); set(b_48485, NM(603), Value(t107087), SITE(72129)); t107087; });
}
}
(void)({ const double t107088 = 0.0; set(b_48485, NM(603), Value(t107088), SITE(72130)); t107088; });
co_return undefined;
}
Value w7513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32880
static Sleeper g7584(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48679 = c[0]; 
Value a2_48680 = ({ const Value t108538 = S37_48679; ({ const Value t108539[] = {TX(665), ({ const Value t108540 = S37_48679; ({ const Value t108541[] = {TX(35), TX(32)}; invoke(t108540, NM(887), SITE(73142), t108541, uint32_t(2)); }); })}; invoke(t108538, NM(888), SITE(73143), t108539, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108542 = a2_48680; ({ const Value t108543[] = {Value((num(get(get(S37_48679, NM(897), SITE(73144)), NM(826), SITE(73145))) - 1.4)), get(G.Z_938, NM(310), SITE(73146)), made(SHAPE(179), {Value(true)})}; invoke(t108542, NM(886), SITE(73147), t108543, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108544 = a2_48680; ({ const Value t108545[] = {TX(689), ({ const Value t108546 = S37_48679; ({ const Value t108547[] = {Value(2.0), Value(5.0)}; invoke(t108546, NM(86), SITE(73148), t108547, uint32_t(2)); }); })}; invoke(t108544, NM(890), SITE(73149), t108545, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108548 = a2_48680; ({ const Value t108549[] = {({ const Value t108550 = S37_48679; ({ const Value t108551[] = {Value(18.0), Value(40.0)}; invoke(t108550, NM(86), SITE(73150), t108551, uint32_t(2)); }); }), made(SHAPE(1305), {Value(true), Value(true)})}; invoke(t108548, NM(331), SITE(73151), t108549, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108552 = a2_48680; ({ const Value t108553[] = {TX(711), Value(3.0)}; invoke(t108552, NM(890), SITE(73152), t108553, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108554 = a2_48680; ({ const Value t108555[] = {TX(47), Value(1.0)}; invoke(t108554, NM(890), SITE(73153), t108555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108556 = a2_48680; ({ const Value t108557[] = {Value(0.0), made(SHAPE(169), {Value(1.0)})}; invoke(t108556, NM(892), SITE(73154), t108557, uint32_t(2)); }); })});
co_return undefined;
}
Value w7584(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7584(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// locked 34569
Value w7740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t110147 = ({ const Value t110145 = ({ const Value t110144 = self; invoke(t110144, NM(232), SITE(74590), nullptr, uint32_t(0)); }); ({ const Value t110146[] = {Value(function(w7741, "", 1, {}, 2))}; invoke(t110145, NM(4), SITE(74591), t110146, uint32_t(1)); }); }); ({ const Value t110148[] = {Value(function(w7742, "", 1, {self}, 2))}; invoke(t110147, NM(41), SITE(74592), t110148, uint32_t(1)); }); });
}
// dark 34644
Value w7756(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49246 = c[0]; 
return add(TX(1325), ({ const Value t110248 = ({ const Value t110246 = ({ const Value t110245[] = {q2_49246}; call(G.hx4_980, undefined, t110245, uint32_t(1)); }); ({ const Value t110247[] = {Value(function(w7757, "", 1, {}, 2))}; invoke(t110246, NM(41), SITE(74687), t110247, uint32_t(1)); }); }); ({ const Value t110249[] = {TX(26)}; invoke(t110248, NM(42), SITE(74688), t110249, uint32_t(1)); }); }));
}
// bowl 34794
Value w7780(const Call& c) { Globals& G = *now_; (void)c;     Value K_49389 = c[0]; Value a2_49390 = c[1]; Value x_49391 = c[2]; Value y_49392 = c[3]; Value m3_49393 = c[4]; Value t_49394 = c[5]; Value line8_49395 = c[6]; 
Value P14_49396 = ({ const Value t110450[] = {K_49389, a2_49390, x_49391, y_49392, m3_49393, line8_49395}; call(G.pen2_997, undefined, t110450, uint32_t(6)); });
(void)({ const Value t110451 = P14_49396; ({ const Value t110452[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t110453[] = {({ const Value t110454 = get(a2_49390, NM(121), SITE(74786)); truthy(t110454) ? t110454 : TX(6305); })}; call(t_49394, undefined, t110453, uint32_t(1)); })}; invoke(t110451, NM(242), SITE(74787), t110452, uint32_t(2)); }); });
return undefined;
}
// box 34851
Value w7792(const Call& c) { Globals& G = *now_; (void)c;     Value K_49492 = c[0]; Value a2_49493 = c[1]; Value x_49494 = c[2]; Value y_49495 = c[3]; Value m3_49496 = c[4]; Value t_49497 = c[5]; Value line8_49498 = c[6]; 
return ({ const Value t110554 = ({ const Value t110553[] = {K_49492, a2_49493, x_49494, y_49495, m3_49496, line8_49498}; call(G.pen2_997, undefined, t110553, uint32_t(6)); }); ({ const Value t110555[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t110556[] = {TX(410)}; call(t_49497, undefined, t110556, uint32_t(1)); })}; invoke(t110554, NM(204), SITE(74827), t110555, uint32_t(5)); }); });
}
// dust 35009
Value w7816(const Call& c) { Globals& G = *now_; (void)c;     Value K_49688 = c[0]; Value a2_49689 = c[1]; Value x_49690 = c[2]; Value y_49691 = c[3]; Value m3_49692 = c[4]; Value t_49693 = c[5]; 
Value P14_49694 = ({ const Value t110851[] = {K_49688, a2_49689, x_49690, y_49691, m3_49692}; call(G.pen2_997, undefined, t110851, uint32_t(5)); }); double al_49695 = (1.0 - num(({ const Value t110852[] = {Value(({ Value t110854 = get(a2_49689, NM(93), SITE(74974)); (num(t110854) / num(({ const Value t110853 = get(a2_49689, NM(454), SITE(74975)); truthy(t110853) ? t110853 : Value(1.6); }))); }))}; call(G.clamp5_979, undefined, t110852, uint32_t(1)); })));
(void)({ const Value t110855 = get(K_49688, NM(99), SITE(74976)); invoke(t110855, NM(54), SITE(74977), nullptr, uint32_t(0)); });
{ double i_49696 = 0.0;
for (; (i_49696 < 7.0); (i_49696 = (i_49696 + 1.0))) {
{
(void)({ const double t110857 = (0.34 * al_49695); set(get(K_49688, NM(99), SITE(74978)), NM(151), Value(t110857), SITE(74979)); t110857; });
(void)({ const Value t110858 = P14_49694; ({ const Value t110859[] = {Value(({ double t110862 = ({ double t110860 = ((i_49696 - 3.0) * 0.22); (t110860 * (1.0 + (num(get(a2_49689, NM(93), SITE(74980))) * 0.5))); }); (t110862 + (0.06 * std::sin(({ double t110861 = (num(get(K_49688, NM(94), SITE(74981))) * 20.0); (t110861 + i_49696); })))); })), Value(({ double t110863 = (0.16 + (0.12 * Jmod(i_49696, 3.0))); (t110863 + (num(get(a2_49689, NM(93), SITE(74982))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_49689, NM(93), SITE(74983)))))), ({ const Value t110864[] = {TX(6322)}; call(t_49693, undefined, t110864, uint32_t(1)); }), Value(false)}; invoke(t110858, NM(207), SITE(74984), t110859, uint32_t(5)); }); });
}
} }
(void)({ const Value t110865 = get(K_49688, NM(99), SITE(74985)); invoke(t110865, NM(61), SITE(74986), nullptr, uint32_t(0)); });
return undefined;
}
// jet 35498
Value w7848(const Call& c) { (void)c;     Value c2_49895 = c[0]; Value x_49896 = c[1]; Value y_49897 = c[2]; Value m3_49898 = c[3]; Value d_49899 = c[4]; Value o_49900 = c[5]; 
double k_49901 = Jmax(num(m3_49898), 0.55);
(void)({ const Value t111543 = c2_49895; invoke(t111543, NM(54), SITE(75506), nullptr, uint32_t(0)); });
(void)({ const Value t111544 = c2_49895; ({ const Value t111545[] = {x_49896, y_49897}; invoke(t111544, NM(153), SITE(75507), t111545, uint32_t(2)); }); });
(void)({ const Value t111546 = c2_49895; ({ const Value t111547[] = {Value((num(d_49899) * k_49901)), Value(k_49901)}; invoke(t111546, NM(128), SITE(75508), t111547, uint32_t(2)); }); });
(void)({ const Value t111550 = ({ const Value t111548 = o_49900; ({ const Value t111549[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t111548, NM(199), SITE(75509), t111549, uint32_t(1)); }); }); set(c2_49895, NM(49), t111550, SITE(75510)); t111550; });
(void)({ const Value t111551 = c2_49895; invoke(t111551, NM(132), SITE(75511), nullptr, uint32_t(0)); });
(void)({ const Value t111552 = c2_49895; ({ const Value t111553[] = {Value(8.0), Value(0.0)}; invoke(t111552, NM(139), SITE(75512), t111553, uint32_t(2)); }); });
(void)({ const Value t111554 = c2_49895; ({ const Value t111555[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t111554, NM(322), SITE(75513), t111555, uint32_t(4)); }); });
(void)({ const Value t111556 = c2_49895; ({ const Value t111557[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t111556, NM(322), SITE(75514), t111557, uint32_t(4)); }); });
(void)({ const Value t111558 = c2_49895; ({ const Value t111559[] = {Value((-3.6)), Value((-0.8))}; invoke(t111558, NM(138), SITE(75515), t111559, uint32_t(2)); }); });
(void)({ const Value t111560 = c2_49895; ({ const Value t111561[] = {Value((-5.9)), Value((-3.1))}; invoke(t111560, NM(138), SITE(75516), t111561, uint32_t(2)); }); });
(void)({ const Value t111562 = c2_49895; ({ const Value t111563[] = {Value((-7.2)), Value((-3.1))}; invoke(t111562, NM(138), SITE(75517), t111563, uint32_t(2)); }); });
(void)({ const Value t111564 = c2_49895; ({ const Value t111565[] = {Value((-6.6)), Value((-0.6))}; invoke(t111564, NM(138), SITE(75518), t111565, uint32_t(2)); }); });
(void)({ const Value t111566 = c2_49895; ({ const Value t111567[] = {Value((-7.4)), Value((-0.5))}; invoke(t111566, NM(138), SITE(75519), t111567, uint32_t(2)); }); });
(void)({ const Value t111568 = c2_49895; ({ const Value t111569[] = {Value((-7.4)), Value(0.4)}; invoke(t111568, NM(138), SITE(75520), t111569, uint32_t(2)); }); });
(void)({ const Value t111570 = c2_49895; ({ const Value t111571[] = {Value((-1.0)), Value(0.9)}; invoke(t111570, NM(138), SITE(75521), t111571, uint32_t(2)); }); });
(void)({ const Value t111572 = c2_49895; ({ const Value t111573[] = {Value(2.6), Value(0.85)}; invoke(t111572, NM(138), SITE(75522), t111573, uint32_t(2)); }); });
(void)({ const Value t111574 = c2_49895; ({ const Value t111575[] = {Value(3.1), Value(0.4)}; invoke(t111574, NM(138), SITE(75523), t111575, uint32_t(2)); }); });
(void)({ const Value t111576 = c2_49895; invoke(t111576, NM(137), SITE(75524), nullptr, uint32_t(0)); });
(void)({ const Value t111577 = c2_49895; invoke(t111577, NM(134), SITE(75525), nullptr, uint32_t(0)); });
(void)({ const Value t111580 = ({ const Value t111578 = o_49900; ({ const Value t111579[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t111578, NM(199), SITE(75526), t111579, uint32_t(1)); }); }); set(c2_49895, NM(49), t111580, SITE(75527)); t111580; });
(void)({ const Value t111581 = c2_49895; invoke(t111581, NM(132), SITE(75528), nullptr, uint32_t(0)); });
(void)({ const Value t111582 = c2_49895; ({ const Value t111583[] = {Value(4.5), Value((-0.68))}; invoke(t111582, NM(139), SITE(75529), t111583, uint32_t(2)); }); });
(void)({ const Value t111584 = c2_49895; ({ const Value t111585[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t111584, NM(322), SITE(75530), t111585, uint32_t(4)); }); });
(void)({ const Value t111586 = c2_49895; invoke(t111586, NM(137), SITE(75531), nullptr, uint32_t(0)); });
(void)({ const Value t111587 = c2_49895; invoke(t111587, NM(134), SITE(75532), nullptr, uint32_t(0)); });
(void)({ const Value t111588 = c2_49895; invoke(t111588, NM(132), SITE(75533), nullptr, uint32_t(0)); });
(void)({ const Value t111589 = c2_49895; ({ const Value t111590[] = {Value(1.4), Value(0.1)}; invoke(t111589, NM(139), SITE(75534), t111590, uint32_t(2)); }); });
(void)({ const Value t111591 = c2_49895; ({ const Value t111592[] = {Value((-3.6)), Value(0.28)}; invoke(t111591, NM(138), SITE(75535), t111592, uint32_t(2)); }); });
(void)({ const Value t111593 = c2_49895; ({ const Value t111594[] = {Value((-3.8)), Value(0.1)}; invoke(t111593, NM(138), SITE(75536), t111594, uint32_t(2)); }); });
(void)({ const Value t111595 = c2_49895; invoke(t111595, NM(137), SITE(75537), nullptr, uint32_t(0)); });
(void)({ const Value t111596 = c2_49895; invoke(t111596, NM(134), SITE(75538), nullptr, uint32_t(0)); });
(void)({ const Value t111597 = c2_49895; invoke(t111597, NM(61), SITE(75539), nullptr, uint32_t(0)); });
return undefined;
}
// bars 35567
Value w7853(const Call& c) { (void)c;     Value l_49936 = c[0]; 
return ({ const Value t111651 = ({ const Value t111649 = l_49936; ({ const Value t111650[] = {Value(function(w7854, "", 1, {}, 2))}; invoke(t111649, NM(41), SITE(75556), t111650, uint32_t(1)); }); }); ({ const Value t111652[] = {TX(26)}; invoke(t111651, NM(42), SITE(75557), t111652, uint32_t(1)); }); });
}
// h4 36295
Value f7863(double e_49975, double i_49976, Value w_49972, Value n3_49970) { Globals& G = *now_; if (missing(i_49976)) i_49976 = 0.0; 
return ({ const Value t111728[] = {get(w_49972, NM(72), SITE(75631)), Value((1900.0 + e_49975)), n3_49970, Value(i_49976)}; call(G.hash_29, undefined, t111728, uint32_t(4)); });
}
// ease4 37338
Value w7901(const Call& c) { (void)c;     Value v_50153 = c[0]; 
(void)(v_50153 = (less(v_50153, Value(0.0), 0) ? Value(0.0) : (less(v_50153, Value(1.0), 1) ? Value(1.0) : v_50153)));
return Value(({ double t112073 = ({ Value t112072 = v_50153; (num(t112072) * num(v_50153)); }); (t112073 * (3.0 - (2.0 * num(v_50153)))); }));
}
// function 41257
Value w7977(const Call& c) { (void)c;     Value q2_50487 = c[0]; 
Value n3_50488 = ({ const Value t112711 = ({ const Value t112710 = ({ const Value t112708 = q2_50487; ({ const Value t112709[] = {regex(TX(1382), "g")}; invoke(t112708, NM(1014), SITE(76295), t112709, uint32_t(1)); }); }); truthy(t112710) ? t112710 : Value(array()); }); ({ const Value t112712[] = {Value(function(w7978, "", 1, {}, 2))}; invoke(t112711, NM(41), SITE(76296), t112712, uint32_t(1)); }); }); Value x_50489 = ({ const Value t112713 = n3_50488; ({ const Value t112714[] = {Value(function(w7979, "", 1, {}, 2))}; invoke(t112713, NM(41), SITE(76297), t112714, uint32_t(1)); }); }); Value y_50490 = ({ const Value t112715 = n3_50488; ({ const Value t112716[] = {Value(function(w7980, "", 1, {}, 2))}; invoke(t112715, NM(41), SITE(76298), t112716, uint32_t(1)); }); });
return listed({({ const Value t112717 = global(NM(39), SITE(76299)); ({ Arr* t112718 = array(1); spread(t112718, x_50489); const Value t112718r = invoke(t112717, NM(251), SITE(76300), t112718->a, uint32_t(t112718->n)); keep(t112718); t112718r; }); }), ({ const Value t112719 = global(NM(39), SITE(76301)); ({ Arr* t112720 = array(1); spread(t112720, y_50490); const Value t112720r = invoke(t112719, NM(251), SITE(76302), t112720->a, uint32_t(t112720->n)); keep(t112720); t112720r; }); }), ({ const Value t112721 = global(NM(39), SITE(76303)); ({ Arr* t112722 = array(1); spread(t112722, x_50489); const Value t112722r = invoke(t112721, NM(252), SITE(76304), t112722->a, uint32_t(t112722->n)); keep(t112722); t112722r; }); }), ({ const Value t112723 = global(NM(39), SITE(76305)); ({ Arr* t112724 = array(1); spread(t112724, y_50490); const Value t112724r = invoke(t112723, NM(252), SITE(76306), t112724->a, uint32_t(t112724->n)); keep(t112724); t112724r; }); })});
}
// function 43185
Value w8022(const Call& c) { (void)c;     Value a2_50676 = c[0]; Value c2_50677 = c[1]; 
return Value(double(i32(num(({ double t113122 = (num(a2_50676) * 31.0); add(Value(t113122), ({ const Value t113120 = c2_50677; ({ const Value t113121[] = {Value(0.0)}; invoke(t113120, NM(122), SITE(76632), t113121, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// lights3 43324
Value f8064(Value a2_50836, Value b_50837, double m3_50838, Value N8_50794) { 
return ({ const Value t113455 = get(N8_50794, NM(26), SITE(76837)); ({ const Value t113456[] = {Value(function(w8065, "", 1, {a2_50836, Value(m3_50838), b_50837}, 2))}; invoke(t113455, NM(8), SITE(76838), t113456, uint32_t(1)); }); });
}
// wipe 44912
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51784 = c[0]; 
(void)(G.held3_1216 = Value(({ Value t114774 = G.held3_1216; (num(t114774) - num(({ const Value t114773[] = {q2_51784}; call(G.size_1218, undefined, t114773, uint32_t(1)); }))); })));
(void)({ Value t114777 = get(q2_51784, NM(642), SITE(77044)); ({ const double t114776 = ({ const double t114775 = 0.0; set(get(q2_51784, NM(642), SITE(77042)), NM(338), Value(t114775), SITE(77043)); t114775; }); set(t114777, NM(51), Value(t114776), SITE(77045)); t114776; }); });
return undefined;
}
// function 45302
Value w8194(const Call& c) { (void)c;     const Value t114809 = listOf(c[0]); Value z_51800 = element(t114809, 0.0); Value gap3_51801 = element(t114809, 1.0); Value far6_51802 = element(t114809, 2.0); Value i_51803 = c[1]; 
return listed({made(SHAPE(1399), {TX(1597), Value((num(z_51800) * 1.04)), Value((num(gap3_51801) * 1.7)), (truthy(far6_51802) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far6_51802) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_51803, Value((less(i_51803, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1399), {TX(1598), z_51800, gap3_51801, (truthy(far6_51802) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far6_51802) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_51803, Value((less(i_51803, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// function 45304
Value w8195(const Call& c) { (void)c;     const Value t114810 = listOf(c[0]); Value z_51804 = element(t114810, 0.0); Value gap3_51805 = element(t114810, 1.0); Value w_51806 = element(t114810, 2.0); 
return made(SHAPE(1400), {TX(6431), z_51804, gap3_51805, w_51806, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// mmh 46002
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value r_51956 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t115284[] = {r_51956}; call(G.clamp_25, undefined, t115284, uint32_t(1)); })), 2.6)));
}
// funnel 47424
Value w8329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52504 = c[0]; 
Value q2_52505 = get(get(get(self, NM(32), SITE(79398)), NM(383), SITE(79399)), NM(2691), SITE(79400));
if ((!truthy(q2_52505) || less(get(q2_52505, NM(818), SITE(79401)), Value(0.01), 0))) {
return undefined;
}
const Value t117392 = K_52504; needObject(t117392); Value c2_52506 = get(t117392, NM(99), SITE(79402)); Value css11_52507 = get(t117392, NM(188), SITE(79403)); Value mixc12_52508 = get(t117392, NM(189), SITE(79404)); Value L2_52509 = get(t117392, NM(190), SITE(79405)); Value box10_52510 = get(t117392, NM(204), SITE(79406)); Value time_52511 = get(t117392, NM(94), SITE(79407)); Value WHITE30_52512 = get(t117392, NM(992), SITE(79408)); Value z_52513 = get(q2_52505, NM(74), SITE(79409)); double m3_52514 = ({ Value t117393 = get(K_52504, NM(154), SITE(79410)); (num(t117393) / num(add(z_52513, get(K_52504, NM(249), SITE(79411))))); }); Value G14_52515 = ({ const Value t117394 = self; ({ const Value t117395[] = {K_52504, get(q2_52505, NM(76), SITE(79412)), z_52513}; invoke(t117394, NM(336), SITE(79413), t117395, uint32_t(3)); }); }); double H5_52516 = Jmax(430.0, ((({ Value t117398 = ({ const Value t117396 = K_52504; ({ const Value t117397[] = {G14_52515, z_52513}; invoke(t117396, NM(261), SITE(79414), t117397, uint32_t(2)); }); }); (num(t117398) - num(get(box10_52510, NM(33), SITE(79415)))); }) + 30.0) / m3_52514)); double tip2_52519 = (H5_52516 * Jpow((1.0 - num(get(q2_52505, NM(818), SITE(79416)))), 1.4)); double slim2_52520 = (1.0 - (0.72 * num(get(q2_52505, NM(313), SITE(79417))))); Value x02_52522 = ({ const Value t117399 = K_52504; ({ const Value t117400[] = {get(q2_52505, NM(76), SITE(79418)), z_52513}; invoke(t117399, NM(260), SITE(79419), t117400, uint32_t(2)); }); });
if ((less(x02_52522, Value((num(get(box10_52510, NM(0), SITE(79420))) - (260.0 * m3_52514))), 0) || less(x02_52522, add(get(K_52504, NM(264), SITE(79421)), Value((260.0 * m3_52514))), 1))) {
return undefined;
}
Value air_52523 = ({ const Value t117401[] = {Value((num(({ const Value t117402 = K_52504; ({ const Value t117403[] = {z_52513}; invoke(t117402, NM(256), SITE(79422), t117403, uint32_t(1)); }); })) * 0.8))}; call(G.clamp_25, undefined, t117401, uint32_t(1)); }); Value cloud_52524 = ({ const Value t117404[] = {({ const Value t117405[] = {({ const Value t117406[] = {get(L2_52509, NM(38), SITE(79423)), get(L2_52509, NM(62), SITE(79424)), Value(0.34)}; call(mixc12_52508, undefined, t117406, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L2_52509, NM(223), SITE(79425)))))}; call(mixc12_52508, undefined, t117405, uint32_t(3)); }), get(L2_52509, NM(238), SITE(79426)), Value((num(air_52523) * 0.7))}; call(mixc12_52508, undefined, t117404, uint32_t(3)); }); Value soil_52525 = ({ const Value t117407[] = {({ const Value t117408[] = {get(K_52504, NM(336), SITE(79427)), ({ const Value t117409 = L2_52509; ({ const Value t117410[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t117409, NM(229), SITE(79428), t117410, uint32_t(1)); }); }), Value(0.6)}; call(mixc12_52508, undefined, t117408, uint32_t(3)); }), get(L2_52509, NM(238), SITE(79429)), air_52523}; call(mixc12_52508, undefined, t117407, uint32_t(3)); }); double N8_52526 = 44.0; Value hs_52527 = ({ const Value t117411 = global(NM(126), SITE(79430)); ({ const Value t117412[] = {made(SHAPE(9), {Value((N8_52526 + 1.0))}), Value(function(w8333, "", 2, {Value(tip2_52519), Value(H5_52516), Value(N8_52526)}, 2))}; invoke(t117411, NM(127), SITE(79431), t117412, uint32_t(2)); }); }); Value y12_52529 = f8331(Value(H5_52516), K_52504, G14_52515, z_52513); Value y02_52530 = f8331(Value(tip2_52519), K_52504, G14_52515, z_52513);
(void)({ const Value t117413 = c2_52506; invoke(t117413, NM(54), SITE(79432), nullptr, uint32_t(0)); });
(void)({ const Value t117414 = TX(70); set(c2_52506, NM(129), t117414, SITE(79433)); t117414; });
{
double R3_52544 = (420.0 * m3_52514);
(void)({ const Value t117415 = get(self, NM(141), SITE(79434)); ({ const Value t117416[] = {c2_52506, f8330(Value(H5_52516), K_52504, q2_52505, time_52511, z_52513), add(y12_52529, Value(4.0)), Value((R3_52544 * 1.5)), Value(((62.0 * m3_52514) + 12.0)), ({ const Value t117417[] = {cloud_52524, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc12_52508, undefined, t117417, uint32_t(3)); }), Value(({ double t117419 = (0.9 * num(({ const Value t117418[] = {get(q2_52505, NM(93), SITE(79435)), Value(0.0), Value(5.0)}; call(G.ease_28, undefined, t117418, uint32_t(3)); }))); (t117419 * (1.0 - (0.6 * num(get(q2_52505, NM(313), SITE(79436)))))); }))}; invoke(t117415, NM(59), SITE(79437), t117416, uint32_t(7)); }); });
}
double dusty2_52531 = ({ Value t117421 = ({ const Value t117420[] = {get(q2_52505, NM(818), SITE(79438)), Value(0.72), Value(1.0)}; call(G.ease_28, undefined, t117420, uint32_t(3)); }); (num(t117421) * (1.0 - (0.5 * num(get(q2_52505, NM(313), SITE(79439)))))); }); Value swarm_52532 = Value(function(w8336, "swarm", 1, {Value(dusty2_52531), css11_52507, mixc12_52508, L2_52509, air_52523, c2_52506, time_52511, q2_52505, Value(slim2_52520), Value(m3_52514), K_52504, z_52513, G14_52515, self}, 2));
Value foot7_52533 = Value(function(w8337, "foot7", 2, {q2_52505, Value(slim2_52520), time_52511, c2_52506, K_52504, z_52513, Value(m3_52514), soil_52525, Value(dusty2_52531), G14_52515, self}, 2));
(void)({ const Value t117422[] = {Value(false), Value(0.8)}; call(foot7_52533, undefined, t117422, uint32_t(2)); });
(void)({ const Value t117423[] = {Value(false)}; call(swarm_52532, undefined, t117423, uint32_t(1)); });
Value g_52534 = ({ const Value t117424 = c2_52506; ({ const Value t117425[] = {Value(0.0), y12_52529, Value(0.0), add(y02_52530, Value(1.0))}; invoke(t117424, NM(225), SITE(79440), t117425, uint32_t(4)); }); });
(void)({ const Value t117426 = g_52534; ({ const Value t117427[] = {Value(0.0), ({ const Value t117428[] = {cloud_52524, Value(0.0)}; call(css11_52507, undefined, t117428, uint32_t(2)); })}; invoke(t117426, NM(226), SITE(79441), t117427, uint32_t(2)); }); });
(void)({ const Value t117429 = g_52534; ({ const Value t117430[] = {Value(0.12), ({ const Value t117431[] = {cloud_52524, Value(0.8)}; call(css11_52507, undefined, t117431, uint32_t(2)); })}; invoke(t117429, NM(226), SITE(79442), t117430, uint32_t(2)); }); });
(void)({ const Value t117432 = g_52534; ({ const Value t117433[] = {Value(0.4), ({ const Value t117434[] = {cloud_52524, Value(0.97)}; call(css11_52507, undefined, t117434, uint32_t(2)); })}; invoke(t117432, NM(226), SITE(79443), t117433, uint32_t(2)); }); });
(void)({ const Value t117435 = g_52534; ({ const Value t117436[] = {Value(0.78), ({ const Value t117437[] = {({ const Value t117438[] = {cloud_52524, soil_52525, Value(0.25)}; call(mixc12_52508, undefined, t117438, uint32_t(3)); }), Value(0.95)}; call(css11_52507, undefined, t117437, uint32_t(2)); })}; invoke(t117435, NM(226), SITE(79444), t117436, uint32_t(2)); }); });
(void)({ const Value t117439 = g_52534; ({ const Value t117440[] = {Value(1.0), ({ const Value t117441[] = {({ const Value t117442[] = {cloud_52524, soil_52525, Value(0.6)}; call(mixc12_52508, undefined, t117442, uint32_t(3)); }), Value(0.9)}; call(css11_52507, undefined, t117441, uint32_t(2)); })}; invoke(t117439, NM(226), SITE(79445), t117440, uint32_t(2)); }); });
(void)f8338(1.2, 1.2, 0.14, g_52534, c2_52506, N8_52526, hs_52527, m3_52514, K_52504, q2_52505, time_52511, z_52513, slim2_52520, H5_52516, tip2_52519, G14_52515);
(void)f8338(1.1, 1.1, 0.3, g_52534, c2_52506, N8_52526, hs_52527, m3_52514, K_52504, q2_52505, time_52511, z_52513, slim2_52520, H5_52516, tip2_52519, G14_52515);
(void)f8338(1.0, 1.0, 1.0, g_52534, c2_52506, N8_52526, hs_52527, m3_52514, K_52504, q2_52505, time_52511, z_52513, slim2_52520, H5_52516, tip2_52519, G14_52515);
{ double i_52581 = 0.0;
for (; (i_52581 < 6.0); (i_52581 = (i_52581 + 1.0))) {
(void)({ double t117445 = (0.45 - (0.24 * i_52581)); f8338(t117445, 0.985, 0.055, ({ const Value t117444[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css11_52507, undefined, t117444, uint32_t(1)); }), c2_52506, N8_52526, hs_52527, m3_52514, K_52504, q2_52505, time_52511, z_52513, slim2_52520, H5_52516, tip2_52519, G14_52515); });
} }
{ double i_52582 = 0.0;
for (; (i_52582 < 5.0); (i_52582 = (i_52582 + 1.0))) {
(void)({ double t117449 = (0.97 - (0.015 * i_52582)); double t117450 = ((-0.1) - (0.17 * i_52582)); f8338(t117449, t117450, 0.05, ({ const Value t117447[] = {({ const Value t117448[] = {get(L2_52509, NM(238), SITE(79446)), WHITE30_52512, Value(0.4)}; call(mixc12_52508, undefined, t117448, uint32_t(3)); })}; call(css11_52507, undefined, t117447, uint32_t(1)); }), c2_52506, N8_52526, hs_52527, m3_52514, K_52504, q2_52505, time_52511, z_52513, slim2_52520, H5_52516, tip2_52519, G14_52515); });
} }
(void)({ const double t117451 = 1.0; set(c2_52506, NM(151), Value(t117451), SITE(79447)); t117451; });
{ double i_52583 = 0.0;
for (; (i_52583 < 11.0); (i_52583 = (i_52583 + 1.0))) {
{
const Value t117453 = listOf(f46(time_52511, Value(0.13), Value(i_52583), Value(87.0))); Value u_52584 = element(t117453, 0.0); Value r_52585 = element(t117453, 1.0); Value sh2_52586 = ({ const Value t117454[] = {Value(1.0)}; call(r_52585, undefined, t117454, uint32_t(1)); });
(void)({ const Value t117461 = ({ const Value t117455[] = {(less(sh2_52586, Value(0.5), 0) ? ({ const Value t117456[] = {cloud_52524, get(L2_52509, NM(238), SITE(79448)), Value(0.5)}; call(mixc12_52508, undefined, t117456, uint32_t(3)); }) : ({ const Value t117457[] = {cloud_52524, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc12_52508, undefined, t117457, uint32_t(3)); })), Value(({ double t117460 = (0.16 * num(({ const Value t117458[] = {u_52584, Value(0.0), Value(0.15)}; call(G.ease_28, undefined, t117458, uint32_t(3)); }))); (t117460 * (1.0 - num(({ const Value t117459[] = {u_52584, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t117459, uint32_t(3)); })))); }))}; call(css11_52507, undefined, t117455, uint32_t(2)); }); set(c2_52506, NM(131), t117461, SITE(79449)); t117461; });
(void)({ const double t117464 = Jmax(1.0, ({ double t117463 = ((2.5 + (5.0 * num(({ const Value t117462[] = {Value(2.0)}; call(r_52585, undefined, t117462, uint32_t(1)); })))) * m3_52514); (t117463 * (1.0 + (2.0 * num(u_52584)))); })); set(c2_52506, NM(135), Value(t117464), SITE(79450)); t117464; });
(void)({ const Value t117465 = c2_52506; invoke(t117465, NM(132), SITE(79451), nullptr, uint32_t(0)); });
double h4_52587 = (tip2_52519 + (((H5_52516 * 0.86) - tip2_52519) * num(u_52584)));
if ((h4_52587 < (tip2_52519 + 4.0))) {
continue;
}
double w_52588 = (f8332(Value(h4_52587), q2_52505, slim2_52520, H5_52516, time_52511, tip2_52519) * m3_52514);
{ double e_52589 = 0.0;
for (; (e_52589 <= 6.0); (e_52589 = (e_52589 + 1.0))) {
{
double a2_52590 = (M_PI * (0.06 + ((0.88 * e_52589) / 6.0))); double X_52591 = (num(f8330(Value((h4_52587 + ((34.0 * e_52589) / 6.0))), K_52504, q2_52505, time_52511, z_52513)) - ((std::cos(a2_52590) * w_52588) * 0.93)); Value Y_52592 = add(f8331(Value((h4_52587 + ((34.0 * e_52589) / 6.0))), K_52504, G14_52515, z_52513), Value(((std::sin(a2_52590) * w_52588) * 0.16)));
(void)({ const Value t117467 = c2_52506; const Value t117468 = element(t117467, (truthy(e_52589) ? TX(87) : TX(88))); ({ const Value t117469[] = {Value(X_52591), Y_52592}; call(t117468, t117467, t117469, uint32_t(2)); }); });
}
} }
(void)({ const Value t117470 = c2_52506; invoke(t117470, NM(136), SITE(79452), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t117471[] = {Value(true)}; call(swarm_52532, undefined, t117471, uint32_t(1)); });
(void)({ const Value t117472[] = {Value(true), Value(0.9)}; call(foot7_52533, undefined, t117472, uint32_t(2)); });
(void)({ const Value t117473 = get(self, NM(141), SITE(79453)); ({ const Value t117474[] = {c2_52506, ({ const Value t117475 = K_52504; ({ const Value t117476[] = {get(q2_52505, NM(76), SITE(79454)), z_52513}; invoke(t117475, NM(260), SITE(79455), t117476, uint32_t(2)); }); }), Value((num(y02_52530) - (3.0 * m3_52514))), Value(((((num(get(q2_52505, NM(97), SITE(79456))) * 2.4) * slim2_52520) + 34.0) * m3_52514)), Value((((num(get(q2_52505, NM(97), SITE(79457))) * 0.8) + 12.0) * m3_52514)), soil_52525, Value((0.8 * dusty2_52531))}; invoke(t117473, NM(59), SITE(79458), t117474, uint32_t(7)); }); });
(void)({ const Value t117477 = c2_52506; invoke(t117477, NM(61), SITE(79459), nullptr, uint32_t(0)); });
return undefined;
}
// function 48490
Value w8418(const Call& c) { Globals& G = *now_; (void)c;     Value __53514 = c[0]; Value i_53515 = c[1]; 
double e_53516 = ((-18.0) + (num(i_53515) * 0.5));
double q2_53517 = 0.0;
Value at11_53518 = ({ const Value t119124[] = {G.SE_1304, Value(e_53516), G.W4_1327}; call(G.near4_1326, undefined, t119124, uint32_t(3)); });
{ double k_53520 = 0.0;
for (; (k_53520 < 4.0); (k_53520 = (k_53520 + 1.0))) {
if (truthy(({ Value t119126 = G.W4_1327; element(t119126, k_53520); }))) {
{
double j_53521 = ({ double t119127 = (num(at11_53518) - 1.0); (t119127 + k_53520); });
(void)(q2_53517 = ({ double t119132 = q2_53517; (t119132 + ({ Value t119131 = ({ Value t119128 = G.W4_1327; element(t119128, k_53520); }); (num(t119131) * ({ double t119130 = (0.55 * num(element(G.LUX_1310, (j_53521 * 3.0)))); (t119130 + (0.45 * num(({ Value t119129 = G.LUX_1310; element(t119129, (num(add(G.NS_1316, Value(j_53521))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_53519 = 0.0;
{ double k_53522 = 0.0;
for (; (k_53522 < 4.0); (k_53522 = (k_53522 + 1.0))) {
if (truthy(({ Value t119134 = G.W4_1327; element(t119134, k_53522); }))) {
(void)(s2_53519 = ({ double t119143 = s2_53519; (t119143 + ({ Value t119142 = ({ Value t119135 = G.W4_1327; element(t119135, k_53522); }); (num(t119142) * ({ double t119141 = (0.55 * num(({ Value t119137 = G.SUN_1309; element(t119137, (({ double t119136 = (num(at11_53518) - 1.0); (t119136 + k_53522); }) * 12.0)); }))); (t119141 + (0.45 * num(({ Value t119140 = G.SUN_1309; element(t119140, (({ double t119139 = (num(G.NS_1316) * 4.0); (t119139 + (({ double t119138 = (num(at11_53518) - 1.0); (t119138 + k_53522); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t119145 = Jpow(10.0, q2_53517); (t119145 + ({ double t119144 = Jpow(10.0, s2_53519); (t119144 * Jmax(0.0, std::sin((e_53516 * G.RAD6_1315)))); })); })));
}
// function 54159
Value w8549(const Call& c) { (void)c;   const Value x_54258 = c.fn->held_()[0];  Value q2_54260 = c[0]; 
return Value(equal(element(q2_54260, 0.0), x_54258));
}
// function 54268
Value w8558(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_54335 = c.fn->held_()[0]; const Value l_54336 = c.fn->held_()[1]; const Value d_54334 = c.fn->held_()[2]; const Value i_54319 = c.fn->held_()[3];  const Value t121105 = listOf(c[0]); Value a2_54342 = element(t121105, 0.0); Value b_54343 = element(t121105, 1.0); Value e_54344 = c[1]; 
const Value t121107 = listOf(element(at11_54335, ({ double t121106 = (num(lengthOf(at11_54335, SITE(81981))) - 1.0); Jmin(t121106, num(add(e_54344, Value(1.0)))); }))); Value a22_54345 = element(t121107, 0.0); Value b2_54346 = element(t121107, 1.0);
{ double q2_54347 = 0.0;
for (; (q2_54347 < 4.0); (q2_54347 = (q2_54347 + 1.0))) {
{
double u_54348 = (q2_54347 / 4.0);
(void)({ const Value t121109 = l_54336; ({ const Value t121110[] = {listed({Value((num(d_54334) * num(({ Value t121114 = ({ const Value t121111[] = {a2_54342, a22_54345, Value(u_54348)}; call(G.mix_26, undefined, t121111, uint32_t(3)); }); add(t121114, Value((9.0 * (num(({ const Value t121112[] = {get(i_54319, NM(72), SITE(81982)), Value(({ double t121113 = (num(e_54344) * 4.0); (t121113 + q2_54347); })), d_54334}; call(G.hash_29, undefined, t121112, uint32_t(3)); })) - 0.5)))); })))), ({ Value t121118 = ({ const Value t121115[] = {b_54343, b2_54346, Value(u_54348)}; call(G.mix_26, undefined, t121115, uint32_t(3)); }); add(t121118, Value((less(b_54343, Value(0.0), 1) ? (26.0 * (num(({ const Value t121116[] = {get(i_54319, NM(72), SITE(81983)), Value(({ double t121117 = (num(e_54344) * 4.0); (t121117 + q2_54347); })), add(d_54334, Value(7.0))}; call(G.hash_29, undefined, t121116, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t121109, NM(5), SITE(81984), t121110, uint32_t(1)); }); });
}
} }
return undefined;
}
// marble 54608
Value w8580(const Call& c) { Globals& G = *now_; (void)c;     Value K_54545 = c[0]; Value i_54546 = c[1]; Value T4_54547 = c[2]; 
Value g_54548 = ({ const Value t121663 = K_54545; ({ const Value t121664[] = {Value(0.5), get(T4_54547, NM(191), SITE(82343))}; invoke(t121663, NM(349), SITE(82344), t121664, uint32_t(2)); }); }); Value P14_54549 = f89(K_54545, T4_54547, made(SHAPE(1150), {g_54548, Value((less(({ const Value t121665 = T4_54547; ({ const Value t121666[] = {Value(1.0)}; invoke(t121665, NM(97), SITE(82345), t121666, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_54550 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__54551 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_54552 = 0.0;
for (; (e_54552 <= 26.0); (e_54552 = (e_54552 + 1.0))) {
{
double u_54553 = (e_54552 / 26.0);
(void)({ const Value t121668 = hill__54551; ({ const Value t121669[] = {listed({Value(((-116.0) + (236.0 * u_54553))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_54553)))), 0.8)) + (14.0 * num(({ const Value t121670[] = {get(i_54546, NM(72), SITE(82346)), Value(6.0), Value((u_54553 * 7.0))}; call(G.noise_30, undefined, t121670, uint32_t(3)); })))) - 4.0))})}; invoke(t121668, NM(5), SITE(82347), t121669, uint32_t(1)); }); });
}
} }
(void)({ const Value t121671 = hill__54551; ({ const Value t121672[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t121671, NM(5), SITE(82348), t121672, uint32_t(1)); }); });
(void)({ const Value t121673 = P14_54549; ({ const Value t121674[] = {hill__54551, ({ const Value t121675[] = {K_54545, get(i_54546, NM(74), SITE(82349)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__421, undefined, t121675, uint32_t(4)); })}; invoke(t121673, NM(203), SITE(82350), t121674, uint32_t(2)); }); });
{ double e_54554 = 0.0;
for (; (e_54554 < 16.0); (e_54554 = (e_54554 + 1.0))) {
{
double a2_54555 = (less(({ const Value t121681 = T4_54547; ({ const Value t121682[] = {Value(20.0), Value(e_54554)}; invoke(t121681, NM(97), SITE(82353), t121682, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t121677 = T4_54547; ({ const Value t121678[] = {Value(21.0), Value(e_54554)}; invoke(t121677, NM(97), SITE(82351), t121678, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t121679 = T4_54547; ({ const Value t121680[] = {Value(21.0), Value(e_54554)}; invoke(t121679, NM(97), SITE(82352), t121680, uint32_t(2)); }); })))));
(void)({ const Value t121683 = P14_54549; ({ const Value t121684[] = {Value(a2_54555), Value(((-4.0) + ((26.0 * num(({ const Value t121685 = T4_54547; ({ const Value t121686[] = {Value(22.0), Value(e_54554)}; invoke(t121685, NM(97), SITE(82354), t121686, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_54555) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t121687 = T4_54547; ({ const Value t121688[] = {Value(23.0), Value(e_54554)}; invoke(t121687, NM(97), SITE(82355), t121688, uint32_t(2)); }); }))))), TX(90), Value(e_54554)}; invoke(t121683, NM(221), SITE(82356), t121684, uint32_t(5)); }); });
}
} }
{ Box* e_54556 = box(Value(0.0));
for (bool t121689 = false;; t121689 = true) { if (t121689) { e_54556 = box(e_54556->v); (e_54556->v = Value((num(e_54556->v) + 1.0)));
 } if (!less(e_54556->v, Value(6.0), 0)) break;
{
double a2_54557 = ({ double t121692 = ((-62.0) + (num(e_54556->v) * 9.0)); (t121692 + (6.0 * num(({ const Value t121690 = T4_54547; ({ const Value t121691[] = {Value(1.0), e_54556->v}; invoke(t121690, NM(97), SITE(82357), t121691, uint32_t(2)); }); })))); }); double W6_54558 = (128.0 - (num(e_54556->v) * 15.0));
(void)({ const Value t121693 = P14_54549; ({ const Value t121694[] = {Value(a2_54557), Value(((num(e_54556->v) * 13.0) - 4.0)), Value(W6_54558), Value(13.4), (truthy(double(i32(num(e_54556->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_54550)}; invoke(t121693, NM(204), SITE(82358), t121694, uint32_t(5)); }); });
(void)({ const Value t121695 = P14_54549; ({ const Value t121696[] = {({ const Value t121697 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t121698[] = {Value(function(w8581, "", 1, {Value(a2_54557), Value(W6_54558), Value(reinterpret_cast<uint64_t>(e_54556), 0)}, 2))}; invoke(t121697, NM(41), SITE(82359), t121698, uint32_t(1)); }); }), ({ const Value t121699 = K_54545; ({ const Value t121700[] = {G.BLACK2_263, Value(0.18)}; invoke(t121699, NM(188), SITE(82360), t121700, uint32_t(2)); }); }), Value(0.7)}; invoke(t121695, NM(205), SITE(82361), t121696, uint32_t(3)); }); });
}
} }
(void)({ const Value t121701 = P14_54549; ({ const Value t121702[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P14_54549, NM(191), SITE(82362))))))}; invoke(t121701, NM(205), SITE(82363), t121702, uint32_t(3)); }); });
(void)({ const Value t121703 = P14_54549; ({ const Value t121704[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_54550}; invoke(t121703, NM(204), SITE(82364), t121704, uint32_t(5)); }); });
{ double e_54560 = 0.0;
for (; (e_54560 < 5.0); (e_54560 = (e_54560 + 1.0))) {
(void)({ const Value t121706 = P14_54549; ({ const Value t121707[] = {Value(((-104.0) + (e_54560 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t121708 = T4_54547; ({ const Value t121709[] = {Value(3.0), Value(e_54560)}; invoke(t121708, NM(97), SITE(82365), t121709, uint32_t(2)); }); }))))), w_54550}; invoke(t121706, NM(204), SITE(82366), t121707, uint32_t(5)); }); });
} }
return undefined;
}
// function 54738
Value w8608(const Call& c) { (void)c;     Value a2_54671 = c[0]; Value b_54672 = c[1]; 
return Value(({ Value t121959 = element(b_54672, 0.0); (num(t121959) - num(element(a2_54671, 0.0))); }));
}
// strip 55120
Value w8657(const Call& c) { (void)c;     Value K_54891 = c[0]; Value l_54892 = c[1]; Value T4_54893 = c[2]; 
const Value t122459 = K_54891; needObject(t122459); Value c2_54894 = get(t122459, NM(99), SITE(82839)); double h4_54895 = (1.9 * num(get(T4_54893, NM(191), SITE(82840)))); double full_54896 = (1.0 - (0.8 * num(get(K_54891, NM(240), SITE(82841)))));
(void)({ const Value t122460 = c2_54894; invoke(t122460, NM(132), SITE(82842), nullptr, uint32_t(0)); });
(void)({ const Value t122461 = l_54892; ({ const Value t122462[] = {Value(function(w8658, "", 2, {c2_54894, Value(h4_54895), Value(full_54896)}, 2))}; invoke(t122461, NM(12), SITE(82843), t122462, uint32_t(1)); }); });
for (Walk t122463(({ const Value t122465 = ({ const Value t122464 = l_54892; invoke(t122464, NM(187), SITE(82844), nullptr, uint32_t(0)); }); invoke(t122465, NM(177), SITE(82845), nullptr, uint32_t(0)); })); t122463.next();) { Value p_54899 = t122463.now();
(void)({ const Value t122466 = c2_54894; ({ const Value t122467[] = {get(p_54899, NM(0), SITE(82846)), Value((num(get(p_54899, NM(33), SITE(82847))) - (0.25 * h4_54895)))}; invoke(t122466, NM(138), SITE(82848), t122467, uint32_t(2)); }); });
}
(void)({ const Value t122468 = c2_54894; invoke(t122468, NM(137), SITE(82849), nullptr, uint32_t(0)); });
(void)({ const Value t122481 = ({ const Value t122469 = K_54891; ({ const Value t122470[] = {({ const Value t122471 = K_54891; ({ const Value t122472[] = {get(T4_54893, NM(74), SITE(82850)), ({ const Value t122473 = K_54891; ({ const Value t122474[] = {({ const Value t122475 = get(K_54891, NM(190), SITE(82851)); ({ const Value t122476[] = {({ const Value t122477 = K_54891; ({ const Value t122478[] = {({ Value t122480 = listed({listed({Value(108.0), Value(146.0), Value(62.0)}), listed({Value(120.0), Value(148.0), Value(68.0)}), listed({Value(98.0), Value(136.0), Value(60.0)})}); element(t122480, ({ double t122479 = Jmod(num(get(T4_54893, NM(192), SITE(82852))), 3.0); (t122479 + ((Jmod(num(get(T4_54893, NM(192), SITE(82853))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_54891, NM(244), SITE(82854))}; invoke(t122477, NM(189), SITE(82855), t122478, uint32_t(3)); }); })}; invoke(t122475, NM(229), SITE(82856), t122476, uint32_t(1)); }); }), Value(0.5)}; invoke(t122473, NM(245), SITE(82857), t122474, uint32_t(2)); }); })}; invoke(t122471, NM(248), SITE(82858), t122472, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_54896)))}; invoke(t122469, NM(188), SITE(82859), t122470, uint32_t(2)); }); }); set(c2_54894, NM(49), t122481, SITE(82860)); t122481; });
(void)({ const Value t122482 = c2_54894; invoke(t122482, NM(134), SITE(82861), nullptr, uint32_t(0)); });
(void)({ const Value t122483 = c2_54894; invoke(t122483, NM(132), SITE(82862), nullptr, uint32_t(0)); });
for (Walk t122484(l_54892); t122484.next();) { Value p_54900 = t122484.now();
{
(void)({ const Value t122485 = c2_54894; ({ const Value t122486[] = {get(p_54900, NM(0), SITE(82863)), get(p_54900, NM(33), SITE(82864))}; invoke(t122485, NM(139), SITE(82865), t122486, uint32_t(2)); }); });
(void)({ const Value t122487 = c2_54894; ({ const Value t122488[] = {get(p_54900, NM(0), SITE(82866)), Value((num(get(p_54900, NM(33), SITE(82867))) - h4_54895))}; invoke(t122487, NM(138), SITE(82868), t122488, uint32_t(2)); }); });
}
}
(void)({ const Value t122491 = ({ const Value t122489 = T4_54893; ({ const Value t122490[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t122489, NM(134), SITE(82869), t122490, uint32_t(1)); }); }); set(c2_54894, NM(131), t122491, SITE(82870)); t122491; });
(void)({ const double t122492 = 0.7; set(c2_54894, NM(135), Value(t122492), SITE(82871)); t122492; });
(void)({ const Value t122493 = c2_54894; invoke(t122493, NM(136), SITE(82872), nullptr, uint32_t(0)); });
return undefined;
}
// function 55969
Value w8748(const Call& c) { (void)c;   const Value P14_55257 = c.fn->held_()[0];  const Value t123190 = listOf(c[0]); Value t_55258 = element(t123190, 0.0); Value a2_55259 = element(t123190, 1.0); 
(void)({ const Value t123191 = P14_55257; ({ const Value t123192[] = {Value((num(a2_55259) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t123191, NM(204), SITE(83308), t123192, uint32_t(5)); }); });
(void)({ const Value t123193 = P14_55257; ({ const Value t123194[] = {Value((num(a2_55259) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t123193, NM(204), SITE(83309), t123194, uint32_t(5)); }); });
(void)({ const Value t123195 = P14_55257; ({ const Value t123196[] = {t_55258, a2_55259, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t123195, NM(60), SITE(83310), t123196, uint32_t(5)); }); });
return undefined;
}
// flock 56064
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value K_55313 = c[0]; Value q2_55314 = c[1]; Value T4_55315 = c[2]; 
if (!truthy(({ const Value t123295[] = {K_55313}; call(G.out3_1533, undefined, t123295, uint32_t(1)); }))) {
return undefined;
}
Value g_55316 = ({ const Value t123296[] = {K_55313, Value(40.0), Value(0.35), Value((num(({ const Value t123297 = T4_55315; ({ const Value t123298[] = {Value(1.0)}; invoke(t123297, NM(97), SITE(83368), t123298, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123296, uint32_t(4)); });
{ double e_55317 = 0.0;
for (; (e_55317 < 16.0); (e_55317 = (e_55317 + 1.0))) {
(void)({ const Value t123300 = K_55313; ({ const Value t123301[] = {TX(1218), Value(({ Value t123306 = ({ Value t123302 = get(q2_55314, NM(81), SITE(83369)); add(t123302, get(g_55316, NM(0), SITE(83370))); }); (num(t123306) - ({ Value t123305 = get(g_55316, NM(85), SITE(83371)); (num(t123305) * ({ double t123304 = (2.0 + (e_55317 * 0.95)); (t123304 + (0.5 * num(({ const Value t123303[] = {get(q2_55314, NM(78), SITE(83372)), Value(e_55317)}; call(G.hash_29, undefined, t123303, uint32_t(2)); })))); })); })); })), get(q2_55314, NM(74), SITE(83373)), made(SHAPE(1459), {get(g_55316, NM(85), SITE(83374)), Value(({ double t123307 = (num(get(g_55316, NM(1204), SITE(83375))) * 3.0); (t123307 + (e_55317 * 1.7)); })), ((Jmod(e_55317, 5.0) == 0.0) ? TX(1899) : TX(1014))})}; invoke(t123300, NM(914), SITE(83376), t123301, uint32_t(4)); }); });
} }
(void)({ const Value t123308[] = {K_55313, q2_55314, ({ Value t123309 = get(g_55316, NM(0), SITE(83377)); add(t123309, Value((num(get(g_55316, NM(85), SITE(83378))) * 1.6))); }), made(SHAPE(1460), {Value((num(get(g_55316, NM(1204), SITE(83379))) * 4.4)), get(g_55316, NM(85), SITE(83380)), TX(915), Value(2.0), TX(1122)})}; call(G.one3_1536, undefined, t123308, uint32_t(4)); });
(void)({ const Value t123310 = K_55313; ({ const Value t123311[] = {TX(495), Value(({ Value t123313 = ({ Value t123312 = get(q2_55314, NM(81), SITE(83381)); add(t123312, get(g_55316, NM(0), SITE(83382))); }); (num(t123313) - (num(get(g_55316, NM(85), SITE(83383))) * 19.5)); })), get(q2_55314, NM(74), SITE(83384)), made(SHAPE(383), {get(g_55316, NM(85), SITE(83385)), Value((num(get(g_55316, NM(1204), SITE(83386))) * 5.0)), TX(1673), Value((num(get(K_55313, NM(94), SITE(83387))) * 5.0))})}; invoke(t123310, NM(914), SITE(83388), t123311, uint32_t(4)); }); });
return undefined;
}
// pane2 56583
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value K_55462 = c[0]; Value h4_55463 = c[1]; 
return ({ const Value t123679 = K_55462; ({ const Value t123680[] = {({ const Value t123681 = K_55462; ({ const Value t123682[] = {({ const Value t123683 = K_55462; ({ const Value t123684[] = {({ const Value t123685 = get(K_55462, NM(190), SITE(83609)); ({ const Value t123686[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t123685, NM(229), SITE(83610), t123686, uint32_t(1)); }); }), get(get(K_55462, NM(190), SITE(83611)), NM(62), SITE(83612)), Value(0.3)}; invoke(t123683, NM(189), SITE(83613), t123684, uint32_t(3)); }); }), G.WARM8_1563, Value((0.92 * num(({ const Value t123687 = get(K_55462, NM(190), SITE(83614)); ({ const Value t123688[] = {h4_55463, Value(Jmod((num(h4_55463) * 7.31), 1.0))}; invoke(t123687, NM(231), SITE(83615), t123688, uint32_t(2)); }); }))))}; invoke(t123681, NM(189), SITE(83616), t123682, uint32_t(3)); }); })}; invoke(t123679, NM(188), SITE(83617), t123680, uint32_t(1)); }); });
}
// hogans 57663
Value w8882(const Call& c) { Globals& G = *now_; (void)c;     Value K_55936 = c[0]; Value i_55937 = c[1]; Value T4_55938 = c[2]; 
const Value t125050 = T4_55938; needObject(t125050); Value r_55939 = get(t125050, NM(97), SITE(84391)); Value P14_55940 = ({ const Value t125051[] = {K_55936, get(T4_55938, NM(76), SITE(84392)), add(get(T4_55938, NM(33), SITE(84393)), Value(1.0)), get(T4_55938, NM(191), SITE(84394)), get(T4_55938, NM(195), SITE(84395))}; call(G.pen3_1569, undefined, t125051, uint32_t(5)); }); Value earth2_55941 = ({ const Value t125052 = T4_55938; ({ const Value t125053[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t125052, NM(197), SITE(84396), t125053, uint32_t(1)); }); }); Value wood4_55942 = ({ const Value t125054 = T4_55938; ({ const Value t125055[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t125054, NM(197), SITE(84397), t125055, uint32_t(1)); }); });
(void)({ const double t125056 = 0.9; set(get(K_55936, NM(99), SITE(84398)), NM(135), Value(t125056), SITE(84399)); t125056; });
for (Walk t125057(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t125057.next();) { const Value t125058 = listOf(t125057.now()); Value a2_55943 = element(t125058, 0.0); Value k_55944 = element(t125058, 1.0);
{
(void)({ const Value t125059 = P14_55940; ({ const Value t125060[] = {listed({listed({Value((num(a2_55943) - (3.4 * num(k_55944)))), Value(0.0)}), listed({Value((num(a2_55943) - (3.2 * num(k_55944)))), Value((2.1 * num(k_55944)))}), listed({add(a2_55943, Value((3.2 * num(k_55944)))), Value((2.1 * num(k_55944)))}), listed({add(a2_55943, Value((3.4 * num(k_55944)))), Value(0.0)})}), wood4_55942}; invoke(t125059, NM(203), SITE(84400), t125060, uint32_t(2)); }); });
(void)({ const Value t125061 = P14_55940; ({ const Value t125062[] = {({ const Value t125063 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t125064[] = {Value(function(w8883, "", 1, {a2_55943, k_55944}, 2))}; invoke(t125063, NM(41), SITE(84401), t125064, uint32_t(1)); }); }), ({ const Value t125065 = K_55936; ({ const Value t125066[] = {G.BLACK7_1564, Value(0.22)}; invoke(t125065, NM(188), SITE(84402), t125066, uint32_t(2)); }); }), Value(0.7)}; invoke(t125061, NM(205), SITE(84403), t125062, uint32_t(3)); }); });
(void)({ const Value t125067 = P14_55940; ({ const Value t125068[] = {listed({listed({Value((num(a2_55943) - (3.7 * num(k_55944)))), Value((2.0 * num(k_55944)))}), listed({Value((num(a2_55943) - (2.2 * num(k_55944)))), Value((3.4 * num(k_55944)))}), listed({a2_55943, Value((3.9 * num(k_55944)))}), listed({add(a2_55943, Value((2.2 * num(k_55944)))), Value((3.4 * num(k_55944)))}), listed({add(a2_55943, Value((3.7 * num(k_55944)))), Value((2.0 * num(k_55944)))})}), earth2_55941}; invoke(t125067, NM(203), SITE(84404), t125068, uint32_t(2)); }); });
(void)({ const Value t125069 = P14_55940; ({ const Value t125070[] = {add(a2_55943, Value((0.6 * num(k_55944)))), Value(0.0), Value((1.0 * num(k_55944))), Value((1.7 * num(k_55944))), ({ const Value t125071 = T4_55938; ({ const Value t125072[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t125071, NM(197), SITE(84405), t125072, uint32_t(1)); }); })}; invoke(t125069, NM(204), SITE(84406), t125070, uint32_t(5)); }); });
(void)({ const Value t125073 = P14_55940; ({ const Value t125074[] = {listed({listed({listed({Value((num(a2_55943) - 0.2)), Value((3.9 * num(k_55944)))}), listed({Value((num(a2_55943) - 0.2)), Value((4.7 * num(k_55944)))})})})}; invoke(t125073, NM(205), SITE(84407), t125074, uint32_t(1)); }); });
if ((less(({ const Value t125075[] = {Value(5.0)}; call(r_55939, undefined, t125075, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_55936, NM(91), SITE(84408)), NM(70), SITE(84409)), Value(16.0), 0))) {
{ double e_55946 = 0.0;
for (; (e_55946 < 4.0); (e_55946 = (e_55946 + 1.0))) {
{
Value u_55947 = ({ Value t125077 = get(K_55936, NM(94), SITE(84410)); f45(t125077, 0.12, e_55946, Value(4.0), undefined); });
(void)({ Value t125087 = get(K_55936, NM(99), SITE(84411)); Value t125088 = ({ const Value t125078 = P14_55940; ({ const Value t125079[] = {Value(({ double t125080 = (num(a2_55943) - 0.2); (t125080 + (num(u_55947) * 3.0)); }))}; invoke(t125078, NM(76), SITE(84412), t125079, uint32_t(1)); }); }); Value t125089 = ({ const Value t125081 = P14_55940; ({ const Value t125082[] = {Value(({ double t125083 = (4.8 * num(k_55944)); (t125083 + (num(u_55947) * 3.4)); }))}; invoke(t125081, NM(198), SITE(84413), t125082, uint32_t(1)); }); }); double t125090 = ({ double t125084 = (0.25 + (0.6 * num(u_55947))); (t125084 * num(get(P14_55940, NM(191), SITE(84414)))); }); Value t125091 = ({ const Value t125085 = K_55936; ({ const Value t125086[] = {get(get(K_55936, NM(190), SITE(84415)), NM(238), SITE(84416)), G.WHITE9_1562, Value(0.3)}; invoke(t125085, NM(189), SITE(84417), t125086, uint32_t(3)); }); }); f52(t125087, t125088, t125089, t125090, t125091, Value((0.44 * (1.0 - num(u_55947)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t125092 = P14_55940; ({ const Value t125093[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t125094 = T4_55938; ({ const Value t125095[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t125094, NM(197), SITE(84418), t125095, uint32_t(1)); }); })}; invoke(t125092, NM(204), SITE(84419), t125093, uint32_t(5)); }); });
(void)({ const Value t125096 = P14_55940; ({ const Value t125097[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t125098 = T4_55938; ({ const Value t125099[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t125098, NM(197), SITE(84420), t125099, uint32_t(1)); }); })}; invoke(t125096, NM(203), SITE(84421), t125097, uint32_t(2)); }); });
(void)({ const Value t125100 = P14_55940; ({ const Value t125101[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t125102[] = {K_55936, Value(0.1)}; call(G.pane2_1568, undefined, t125102, uint32_t(2)); })}; invoke(t125100, NM(204), SITE(84422), t125101, uint32_t(5)); }); });
(void)({ const Value t125103 = P14_55940; ({ const Value t125104[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t125105 = T4_55938; ({ const Value t125106[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t125105, NM(197), SITE(84423), t125106, uint32_t(1)); }); })}; invoke(t125103, NM(204), SITE(84424), t125104, uint32_t(5)); }); });
(void)({ const Value t125107 = P14_55940; ({ const Value t125108[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t125109[] = {K_55936, Value(0.4)}; call(G.pane2_1568, undefined, t125109, uint32_t(2)); })}; invoke(t125107, NM(204), SITE(84425), t125108, uint32_t(5)); }); });
(void)({ const Value t125110[] = {K_55936, i_55937, Value((num(get(i_55937, NM(74), SITE(84426))) - 3.0)), listed({listed({Value(24.0), TX(1267), TX(6657), Value((-1.0))})})}; call(G.cars_1599, undefined, t125110, uint32_t(4)); });
{ Box* e_55948 = box(Value(0.0));
for (bool t125111 = false;; t125111 = true) { if (t125111) { e_55948 = box(e_55948->v); (e_55948->v = Value((num(e_55948->v) + 1.0)));
 } if (!less(e_55948->v, Value(5.0), 0)) break;
(void)({ const Value t125112[] = {K_55936, Value((1.0 - num(({ const Value t125113[] = {K_55936, ({ const Value t125114[] = {add(Value(64.0), e_55948->v)}; call(r_55939, undefined, t125114, uint32_t(1)); })}; call(G.night__1600, undefined, t125113, uint32_t(2)); })))), Value(function(w8884, "", 0, {K_55936, i_55937, Value(reinterpret_cast<uint64_t>(e_55948), 0), r_55939}, 2))}; call(G.shown_1601, undefined, t125112, uint32_t(3)); });
} }
return undefined;
}
// mailboxes 57949
Value w8927(const Call& c) { Globals& G = *now_; (void)c;     Value K_56170 = c[0]; Value q2_56171 = c[1]; Value T4_56172 = c[2]; 
Value P14_56173 = ({ const Value t125742[] = {K_56170, q2_56171, T4_56172}; call(G.straight_1605, undefined, t125742, uint32_t(3)); }); double n3_56174 = (3.0 + double(i32((num(({ const Value t125743 = T4_56172; ({ const Value t125744[] = {Value(1.0)}; invoke(t125743, NM(97), SITE(84910), t125744, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t125745[] = {K_56170, P14_56173, Value(0.2), Value(0.95)}; call(G.post_1611, undefined, t125745, uint32_t(4)); });
(void)({ const Value t125746[] = {K_56170, P14_56173, Value(((n3_56174 * 0.62) - 0.4)), Value(0.95)}; call(G.post_1611, undefined, t125746, uint32_t(4)); });
(void)({ const Value t125747 = P14_56173; ({ const Value t125748[] = {Value((-0.1)), Value(0.92), Value(((n3_56174 * 0.62) + 0.1)), Value(0.09), ({ const Value t125749 = T4_56172; ({ const Value t125750[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t125749, NM(134), SITE(84911), t125750, uint32_t(1)); }); })}; invoke(t125747, NM(204), SITE(84912), t125748, uint32_t(5)); }); });
{ double j_56175 = 0.0;
for (; (j_56175 < n3_56174); (j_56175 = (j_56175 + 1.0))) {
{
double a2_56176 = (j_56175 * 0.62);
(void)({ const Value t125752 = P14_56173; ({ const Value t125753[] = {listed({listed({Value(a2_56176), Value(1.02)}), listed({Value(a2_56176), Value(1.26)}), listed({Value((a2_56176 + 0.08)), Value(1.36)}), listed({Value((a2_56176 + 0.36)), Value(1.36)}), listed({Value((a2_56176 + 0.46)), Value(1.26)}), listed({Value((a2_56176 + 0.46)), Value(1.02)})}), ({ const Value t125754 = T4_56172; ({ const Value t125755[] = {({ Value t125758 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t125758, double(i32((num(({ const Value t125756 = T4_56172; ({ const Value t125757[] = {Value((5.0 + j_56175))}; invoke(t125756, NM(97), SITE(84913), t125757, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t125754, NM(134), SITE(84914), t125755, uint32_t(1)); }); })}; invoke(t125752, NM(203), SITE(84915), t125753, uint32_t(2)); }); });
if (less(({ const Value t125759 = T4_56172; ({ const Value t125760[] = {Value((20.0 + j_56175))}; invoke(t125759, NM(97), SITE(84916), t125760, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125761 = P14_56173; ({ const Value t125762[] = {listed({listed({listed({Value((a2_56176 + 0.4)), Value(1.2)}), listed({Value((a2_56176 + 0.4)), Value(1.5)}), listed({Value((a2_56176 + 0.28)), Value(1.5)})})}), ({ const Value t125763 = T4_56172; ({ const Value t125764[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t125763, NM(134), SITE(84917), t125764, uint32_t(1)); }); }), Value(1.6)}; invoke(t125761, NM(205), SITE(84918), t125762, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// devil 58013
Value w8935(const Call& c) { Globals& G = *now_; (void)c;     Value K_56219 = c[0]; Value q2_56220 = c[1]; Value T4_56221 = c[2]; 
const Value t125892 = K_56219; needObject(t125892); Value c2_56222 = get(t125892, NM(99), SITE(85009)); double u_56223 = Jmod(num(({ double t125895 = (num(get(K_56219, NM(94), SITE(85010))) * 0.035); add(Value(t125895), ({ const Value t125893 = T4_56221; ({ const Value t125894[] = {Value(1.0)}; invoke(t125893, NM(97), SITE(85011), t125894, uint32_t(1)); }); })); })), 1.0); Value X_56224 = add(get(q2_56220, NM(81), SITE(85012)), Value(((u_56223 - 0.5) * 260.0))); const Value t125898 = listOf(({ const Value t125896 = T4_56221; ({ const Value t125897[] = {X_56224}; invoke(t125896, NM(6), SITE(85013), t125897, uint32_t(1)); }); })); Value x_56225 = element(t125898, 0.0); Value y_56226 = element(t125898, 1.0); double life_56227 = ({ Value t125901 = ({ const Value t125899[] = {Value(u_56223), Value(0.0), Value(0.15)}; call(G.ease_28, undefined, t125899, uint32_t(3)); }); (num(t125901) * (1.0 - num(({ const Value t125900[] = {Value(u_56223), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t125900, uint32_t(3)); })))); }); double H5_56228 = ({ double t125904 = (26.0 + (40.0 * num(({ const Value t125902 = T4_56221; ({ const Value t125903[] = {Value(2.0)}; invoke(t125902, NM(97), SITE(85014), t125903, uint32_t(1)); }); })))); (t125904 * num(get(T4_56221, NM(191), SITE(85015)))); }); Value dust2_56229 = ({ const Value t125905 = K_56219; ({ const Value t125906[] = {({ const Value t125907 = K_56219; ({ const Value t125908[] = {get(q2_56220, NM(74), SITE(85016)), ({ const Value t125909 = get(K_56219, NM(190), SITE(85017)); ({ const Value t125910[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t125909, NM(229), SITE(85018), t125910, uint32_t(1)); }); })}; invoke(t125907, NM(248), SITE(85019), t125908, uint32_t(2)); }); }), get(get(K_56219, NM(190), SITE(85020)), NM(238), SITE(85021)), Value(0.22)}; invoke(t125905, NM(189), SITE(85022), t125906, uint32_t(3)); }); }); double n3_56230 = 26.0;
{ double j_56231 = 0.0;
for (; (j_56231 < n3_56230); (j_56231 = (j_56231 + 1.0))) {
{
double v_56232 = (j_56231 / n3_56230); double w_56233 = ({ double t125913 = ((1.6 + ((9.0 * v_56232) * v_56232)) + (1.2 * std::sin(({ double t125912 = (j_56231 * 1.7); (t125912 + (num(get(K_56219, NM(94), SITE(85023))) * 3.0)); })))); (t125913 * num(get(T4_56221, NM(191), SITE(85024)))); }); double sway_56234 = ({ double t125915 = (({ double t125914 = (std::sin(((num(get(K_56219, NM(94), SITE(85025))) * 0.7) + (v_56232 * 3.2))) * 5.0); (t125914 * num(get(T4_56221, NM(191), SITE(85026)))); }) * v_56232); (t125915 + (((v_56232 * v_56232) * 9.0) * num(get(T4_56221, NM(191), SITE(85027))))); }); double a2_56235 = ({ double t125916 = (num(get(K_56219, NM(94), SITE(85028))) * 6.0); (t125916 - (j_56231 * 0.8)); });
(void)({ const Value t125919 = ({ const Value t125917 = K_56219; ({ const Value t125918[] = {dust2_56229, Value(((0.3 * life_56227) * (1.0 - (v_56232 * 0.72))))}; invoke(t125917, NM(188), SITE(85029), t125918, uint32_t(2)); }); }); set(c2_56222, NM(49), t125919, SITE(85030)); t125919; });
(void)({ const Value t125920 = c2_56222; invoke(t125920, NM(132), SITE(85031), nullptr, uint32_t(0)); });
(void)({ const Value t125921 = c2_56222; ({ const Value t125922[] = {add(add(x_56225, Value(sway_56234)), Value(((std::cos(a2_56235) * w_56233) * 0.28))), Value((num(y_56226) - (v_56232 * H5_56228))), Value(w_56233), Value(Jmax(1.4, ((H5_56228 / n3_56230) * 1.2))), Value((0.1 * std::sin(a2_56235))), Value(0.0), Value(G.TAU31_1561)}; invoke(t125921, NM(133), SITE(85032), t125922, uint32_t(7)); }); });
(void)({ const Value t125923 = c2_56222; invoke(t125923, NM(134), SITE(85033), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t125926 = ({ const Value t125924 = K_56219; ({ const Value t125925[] = {dust2_56229, Value((0.3 * life_56227))}; invoke(t125924, NM(188), SITE(85034), t125925, uint32_t(2)); }); }); set(c2_56222, NM(49), t125926, SITE(85035)); t125926; });
(void)({ const Value t125927 = c2_56222; invoke(t125927, NM(132), SITE(85036), nullptr, uint32_t(0)); });
(void)({ const Value t125928 = c2_56222; ({ const Value t125929[] = {x_56225, y_56226, Value((7.0 * num(get(T4_56221, NM(191), SITE(85037))))), Value((1.7 * num(get(T4_56221, NM(191), SITE(85038))))), Value(0.0), Value(0.0), Value(G.TAU31_1561)}; invoke(t125928, NM(133), SITE(85039), t125929, uint32_t(7)); }); });
(void)({ const Value t125930 = c2_56222; invoke(t125930, NM(134), SITE(85040), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 58307
Value f8954(Value q2_56337, Value K_56325, Value T4_56328) { 
return ({ const Value t126211 = K_56325; ({ const Value t126212[] = {({ const Value t126213 = T4_56328; ({ const Value t126214[] = {q2_56337}; invoke(t126213, NM(601), SITE(85224), t126214, uint32_t(1)); }); })}; invoke(t126211, NM(188), SITE(85225), t126212, uint32_t(1)); }); });
}
// function 58993
Value w9018(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56604 = c.fn->held_()[0]; const Value T4_56603 = c.fn->held_()[1];  Value K3_56607 = c[0]; Value P15_56608 = c[1]; 
return ({ const Value t126606 = P15_56608; ({ const Value t126607[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t126608[] = {K3_56607, Value((double(i32(num(({ Value t126609 = get(p_56604, NM(78), SITE(85400)); add(t126609, get(T4_56603, NM(192), SITE(85401))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue_1652, undefined, t126608, uint32_t(3)); }), Value(0.16)}; invoke(t126606, NM(219), SITE(85402), t126607, uint32_t(5)); }); });
}
// dry2 59966
Value w9074(const Call& c) { Globals& G = *now_; (void)c;     Value e_56740 = c[0]; 
return ({ const Value t126797 = ({ const Value t126796[] = {e_56740}; call(G.day5_1700, undefined, t126796, uint32_t(1)); }); !truthy(t126797) ? t126797 : Value(less(get(get(e_56740, NM(91), SITE(85524)), NM(69), SITE(85525)), Value(0.1), 0)); });
}
// wintry 60171
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value K_56783 = c[0]; 
Value d_56784 = ({ const Value t126823[] = {K_56783}; call(G.doyOf_270, undefined, t126823, uint32_t(1)); });
return ((less(d_56784, Value(312.0), 1) || less(d_56784, Value(105.0), 0)) ? ({ const Value t126824 = global(NM(2), SITE(85540)); ({ const Value t126825[] = {({ const Value t126826 = global(NM(2), SITE(85541)); ({ const Value t126827[] = {K_56783}; invoke(t126826, NM(1454), SITE(85542), t126827, uint32_t(1)); }); }), made(SHAPE(773), {Value(1.0)})}; invoke(t126824, NM(400), SITE(85543), t126825, uint32_t(2)); }); }) : K_56783);
}
// function 60183
Value w9090(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56789 = c.fn->held_()[0]; const Value i_56790 = c.fn->held_()[1]; const Value z_56791 = c.fn->held_()[2];  const Value t126834 = listOf(c[0]); Value d_56793 = element(t126834, 0.0); Value o_56794 = element(t126834, 1.0); Value e_56795 = c[1]; 
if (equal(get(o_56794, NM(84), SITE(85551)), TX(847))) {
(void)({ const Value t126835[] = {K_56789, add(get(i_56790, NM(81), SITE(85552)), d_56793), z_56791, ({ const Value t126836 = get(o_56794, NM(85), SITE(85553)); truthy(t126836) ? t126836 : Value(1.0); }), add(get(i_56790, NM(72), SITE(85554)), e_56795)}; call(G.chair_1737, undefined, t126835, uint32_t(5)); });
}
(void)({ const Value t126837 = K_56789; ({ const Value t126838[] = {add(get(i_56790, NM(81), SITE(85555)), d_56793), z_56791, ({ Obj* t126839 = object(2); copyInto(t126839, ({ const Value t126840 = K_56789; ({ const Value t126841[] = {({ Value t126842 = get(i_56790, NM(72), SITE(85556)); add(t126842, Value((num(e_56795) * 7.0))); })}; invoke(t126840, NM(323), SITE(85557), t126841, uint32_t(1)); }); })); copyInto(t126839, o_56794); Value{t126839}; })}; invoke(t126837, NM(96), SITE(85558), t126838, uint32_t(3)); }); });
return undefined;
}
// function 60268
Value w9104(const Call& c) { (void)c;   const Value R3_56881 = c.fn->held_()[0];  Value p_56886 = c[0]; 
return ({ Arr* t127029 = array(1); spread(t127029, p_56886); const Value t127029r = call(R3_56881, undefined, t127029->a, uint32_t(t127029->n)); keep(t127029); t127029r; });
}
// shades 62283
Value w9310(const Call& c) { Globals& G = *now_; (void)c;     Value K_58146 = c[0]; Value q2_58147 = c[1]; Value T4_58148 = c[2]; 
if (!truthy(({ const Value t130447[] = {K_58146, q2_58147}; call(G.byWater_1738, undefined, t130447, uint32_t(2)); }))) {
return undefined;
}
Value P14_58149 = f89(K_58146, T4_58148, undefined);
if ((less(get(get(K_58146, NM(91), SITE(87773)), NM(69), SITE(87774)), Value(0.3), 1) || !truthy(({ const Value t130448[] = {K_58146}; call(G.day7_1742, undefined, t130448, uint32_t(1)); })))) {
return undefined;
}
{ double e_58150 = 0.0;
for (; (e_58150 < 3.0); (e_58150 = (e_58150 + 1.0))) {
{
(void)({ const Value t130450[] = {P14_58149, Value(((-5.0) + (e_58150 * 4.6))), Value(2.3), Value(1.4), ({ Value t130452 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t130452, Jmod(double(i32(num(({ double t130451 = e_58150; add(Value(t130451), get(q2_58147, NM(78), SITE(87775))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_1750, undefined, t130450, uint32_t(5)); });
(void)({ const Value t130453[] = {K_58146, q2_58147, Value(((-5.6) + (e_58150 * 4.6))), made(SHAPE(1182), {TX(847), Value(1.0), TX(7059)}), Value(e_58150)}; call(G.one4_1743, undefined, t130453, uint32_t(5)); });
(void)({ const Value t130454 = P14_58149; ({ const Value t130455[] = {Value(((-4.2) + (e_58150 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t130454, NM(204), SITE(87776), t130455, uint32_t(5)); }); });
}
} }
(void)({ const Value t130456 = K_58146; ({ const Value t130457[] = {add(get(q2_58147, NM(81), SITE(87777)), Value(7.0)), get(q2_58147, NM(74), SITE(87778)), ({ const Value t130458[] = {K_58146, get(q2_58147, NM(78), SITE(87779)), made(SHAPE(1163), {Value((-1.0)), TX(608)})}; call(G.kids_271, undefined, t130458, uint32_t(3)); })}; invoke(t130456, NM(96), SITE(87780), t130457, uint32_t(3)); }); });
return undefined;
}
// cattleherd 62747
Value w9366(const Call& c) { (void)c;     Value K_58447 = c[0]; Value q2_58448 = c[1]; 
(void)({ const Value t131175 = K_58447; ({ const Value t131176[] = {q2_58448, TX(6031), made(SHAPE(1108), {Value(10.0), Value(26.0), listed({listed({TX(960)}), listed({TX(7112)}), listed({TX(7113), TX(6679)}), listed({TX(7065)})})})}; invoke(t131175, NM(1419), SITE(88209), t131176, uint32_t(3)); }); });
return undefined;
}
// cars3 62911
Value w9387(const Call& c) { (void)c;     Value K_58546 = c[0]; Value i_58547 = c[1]; Value z_58548 = c[2]; Value l_58549 = c[3]; 
for (Walk t131453(l_58549); t131453.next();) { const Value t131454 = listOf(t131453.now()); Value d_58550 = element(t131454, 0.0); Value k_58551 = element(t131454, 1.0); Value paint4_58552 = element(t131454, 2.0); Value t131455 = element(t131454, 3.0); if (t131455.undef()) t131455 = Value(1.0); Value dir_58553 = t131455; Value t131456 = element(t131454, 4.0); if (t131456.undef()) t131456 = Value(4.7); Value len_58554 = t131456;
(void)({ const Value t131457 = K_58546; ({ const Value t131458[] = {made(SHAPE(415), {k_58551, add(get(i_58547, NM(81), SITE(88413)), d_58550), dir_58553, Value(0.0), len_58554, paint4_58552, Value(0.0), Value(1.0), Value(true)}), z_58548, Value(function(w9388, "", 1, {z_58548, K_58546}, 2))}; invoke(t131457, NM(1442), SITE(88414), t131458, uint32_t(3)); }); });
}
return undefined;
}
// big3 63310
Value f9420(Value t_58814, double a2_58815, double b_58816, double h4_58817, Value q2_58818, double on13_58819, double tilt2_58820, Value K_58807, Value P14_58810, Value d_58811) { Globals& G = *now_; if (missing(tilt2_58820)) tilt2_58820 = 0.0; 
Value c2_58821 = get(K_58807, NM(99), SITE(88852));
(void)({ const Value t132224 = c2_58821; invoke(t132224, NM(54), SITE(88853), nullptr, uint32_t(0)); });
(void)({ const Value t132225 = c2_58821; ({ const Value t132226[] = {({ const Value t132227 = P14_58810; ({ const Value t132228[] = {Value(a2_58815)}; invoke(t132227, NM(76), SITE(88854), t132228, uint32_t(1)); }); }), ({ const Value t132229 = P14_58810; ({ const Value t132230[] = {Value(b_58816)}; invoke(t132229, NM(198), SITE(88855), t132230, uint32_t(1)); }); })}; invoke(t132225, NM(153), SITE(88856), t132226, uint32_t(2)); }); });
(void)({ const Value t132231 = c2_58821; ({ const Value t132232[] = {Value(tilt2_58820)}; invoke(t132231, NM(526), SITE(88857), t132232, uint32_t(1)); }); });
(void)({ const Value t132235 = ({ const Value t132233 = K_58807; ({ const Value t132234[] = {Value((h4_58817 * num(get(P14_58810, NM(191), SITE(88858))))), Value(700.0)}; invoke(t132233, NM(247), SITE(88859), t132234, uint32_t(2)); }); }); set(c2_58821, NM(48), t132235, SITE(88860)); t132235; });
(void)({ const Value t132236 = TX(34); set(c2_58821, NM(52), t132236, SITE(88861)); t132236; });
(void)({ const Value t132237 = TX(70); set(c2_58821, NM(129), t132237, SITE(88862)); t132237; });
(void)({ const Value t132240 = ({ const Value t132238 = P14_58810; ({ const Value t132239[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t132238, NM(199), SITE(88863), t132239, uint32_t(1)); }); }); set(c2_58821, NM(131), t132240, SITE(88864)); t132240; });
(void)({ const double t132241 = Jmax(2.0, (0.3 * num(get(P14_58810, NM(191), SITE(88865))))); set(c2_58821, NM(135), Value(t132241), SITE(88866)); t132241; });
(void)({ const Value t132242 = c2_58821; ({ const Value t132243[] = {t_58814, Value(0.0), Value(0.0)}; invoke(t132242, NM(1666), SITE(88867), t132243, uint32_t(3)); }); });
(void)({ const Value t132252 = ({ const Value t132244 = K_58807; ({ const Value t132245[] = {({ const Value t132246 = K_58807; ({ const Value t132247[] = {({ const Value t132248 = get(K_58807, NM(190), SITE(88868)); ({ const Value t132249[] = {q2_58818}; invoke(t132248, NM(229), SITE(88869), t132249, uint32_t(1)); }); }), ({ const Value t132250 = K_58807; ({ const Value t132251[] = {q2_58818, G.WHITE2_261, Value(0.4)}; invoke(t132250, NM(189), SITE(88870), t132251, uint32_t(3)); }); }), Value((num(d_58811) * on13_58819))}; invoke(t132246, NM(189), SITE(88871), t132247, uint32_t(3)); }); })}; invoke(t132244, NM(188), SITE(88872), t132245, uint32_t(1)); }); }); set(c2_58821, NM(49), t132252, SITE(88873)); t132252; });
(void)({ const Value t132253 = c2_58821; ({ const Value t132254[] = {t_58814, Value(0.0), Value(0.0)}; invoke(t132253, NM(53), SITE(88874), t132254, uint32_t(3)); }); });
(void)({ const Value t132255 = c2_58821; invoke(t132255, NM(61), SITE(88875), nullptr, uint32_t(0)); });
if (truthy(on13_58819)) {
(void)({ const Value t132256 = P14_58810; ({ const Value t132257[] = {Value(a2_58815), Value((b_58816 + (h4_58817 * 0.4))), Value((h4_58817 * 1.4)), q2_58818, Value(0.3)}; invoke(t132256, NM(219), SITE(88876), t132257, uint32_t(5)); }); });
}
return undefined;
}
// add2 64605
Value w9536(const Call& c) { Globals& G = *now_; (void)c;     Value name_59307 = c[0]; Value q2_59308 = c[1]; 
for (Walk t133048(listed({TX(555), TX(6149), TX(1340), TX(6150), TX(2069), TX(6151), TX(6152)})); t133048.next();) { Value k_59309 = t133048.now();
if (equal(Value(kindOf(element(q2_59308, k_59309))), TX(86))) {
(void)({ const Value t133050 = ({ const Value t133049[] = {element(q2_59308, k_59309)}; call(G.P24_1833, undefined, t133049, uint32_t(1)); }); put(q2_59308, k_59309, t133050); t133050; });
}
}
(void)({ const Value t133052 = G.CARS_574; const Value t133053 = name_59307; Value t133051 = element(t133052, t133053); if (!truthy(t133051)) { t133051 = q2_59308; put(t133052, t133053, t133051); } t133051; });
return undefined;
}
// kinds 67117
Value w9834(const Call& c) { Globals& G = *now_; (void)c;     Value R3_60695 = c[0]; 
return ({ Value t137015 = G.SETS2_1897; element(t137015, get(R3_60695, NM(1512), SITE(91797))); });
}
// bamboo 67455
Value w9878(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60912 = c[0]; 
Value m3_60913 = Value(array());
{ double i_60915 = 0.0;
for (; (i_60915 < 9.0); (i_60915 = (i_60915 + 1.0))) {
{
double u_60916 = (((i_60915 / 8.0) * 2.0) - 1.0); double a2_60917 = ((u_60916 * 0.34) + (0.1 * (num(({ const Value t137419[] = {s2_60912, Value(i_60915)}; call(G.hash_29, undefined, t137419, uint32_t(2)); })) - 0.5))); double L2_60918 = (0.78 + (0.22 * num(({ const Value t137420[] = {s2_60912, Value(i_60915), Value(2.0)}; call(G.hash_29, undefined, t137420, uint32_t(3)); })))); double x12_60919 = ((std::sin(a2_60917) * L2_60918) * 0.7); double y12_60920 = ((std::cos(a2_60917) * L2_60918) * 0.78); double x2_60921 = ((x12_60919 + (u_60916 * 0.17)) + (0.06 * (num(({ const Value t137421[] = {s2_60912, Value(i_60915), Value(5.0)}; call(G.hash_29, undefined, t137421, uint32_t(3)); })) - 0.5))); double y2_60922 = (y12_60920 + 0.1);
(void)({ const Value t137422 = m3_60913; ({ const Value t137423[] = {({ const Value t137424[] = {Value((u_60916 * 0.06)), Value(0.0), Value(x12_60919), Value(y12_60920), Value(0.008), Value(0.006)}; call(G.stick3_1927, undefined, t137424, uint32_t(6)); }), ({ const Value t137425[] = {Value(x12_60919), Value(y12_60920), Value(x2_60921), Value(y2_60922), Value(0.006), Value(0.003)}; call(G.stick3_1927, undefined, t137425, uint32_t(6)); })}; invoke(t137422, NM(5), SITE(92025), t137423, uint32_t(2)); }); });
{ double e_60923 = 0.0;
for (; (e_60923 < 4.0); (e_60923 = (e_60923 + 1.0))) {
{
double v_60924 = (0.45 + (0.18 * e_60923)); Value px3_60925 = ({ const Value t137427[] = {Value((u_60916 * 0.06)), Value(x12_60919), Value(v_60924)}; call(G.mix_26, undefined, t137427, uint32_t(3)); }); double py2_60926 = (y12_60920 * v_60924);
(void)({ const Value t137428 = m3_60913; ({ const Value t137429[] = {({ const Value t137430[] = {Value(({ double t137432 = ({ double t137431 = (num(s2_60912) * 9.0); (t137431 + (i_60915 * 5.0)); }); (t137432 + e_60923); })), add(px3_60925, Value((0.06 * (num(({ const Value t137433[] = {s2_60912, Value(i_60915), Value((e_60923 + 9.0))}; call(G.hash_29, undefined, t137433, uint32_t(3)); })) - 0.5)))), Value((py2_60926 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_1930, undefined, t137430, uint32_t(7)); })}; invoke(t137428, NM(5), SITE(92026), t137429, uint32_t(1)); }); });
}
} }
(void)({ const Value t137434 = m3_60913; ({ const Value t137435[] = {({ const Value t137436[] = {Value(({ double t137437 = (num(s2_60912) * 7.0); (t137437 + i_60915); })), Value((x2_60921 * 0.95)), Value((y2_60922 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t137436, uint32_t(7)); })}; invoke(t137434, NM(5), SITE(92027), t137435, uint32_t(1)); }); });
}
} }
Value g_60914 = ({ const Value t137438[] = {m3_60913}; call(G.many3_1926, undefined, t137438, uint32_t(1)); });
(void)({ const double t137439 = 14.0; set(g_60914, NM(1392), Value(t137439), SITE(92028)); t137439; });
(void)({ const Value t137440 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_60914, NM(305), t137440, SITE(92029)); t137440; });
return g_60914;
}
// bamboo 67540
Value w9889(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137526[] = {Value(5.0), ({ const Value t137527[] = {G.bamboo_1935}; call(G.mid3_1941, undefined, t137527, uint32_t(1)); })}; call(G.set6_1924, undefined, t137526, uint32_t(2)); });
}
// stilts 68374
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K_61146 = c[0]; Value i_61147 = c[1]; Value T4_61148 = c[2]; 
const Value t137972 = T4_61148; needObject(t137972); Value r_61149 = get(t137972, NM(97), SITE(92348)); Value P14_61150 = ({ const Value t137973[] = {K_61146, get(T4_61148, NM(76), SITE(92349)), add(get(T4_61148, NM(33), SITE(92350)), Value(1.0)), get(T4_61148, NM(191), SITE(92351)), get(T4_61148, NM(195), SITE(92352))}; call(G.pen4_1916, undefined, t137973, uint32_t(5)); }); double n3_61151 = (2.0 + double(i32((num(({ const Value t137974[] = {Value(1.0)}; call(r_61149, undefined, t137974, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t137975 = 0.9; set(get(K_61146, NM(99), SITE(92353)), NM(135), Value(t137975), SITE(92354)); t137975; });
double a2_61152 = ((-n3_61151) * 6.0);
(void)({ const Value t137976[] = {K_61146, P14_61150, Value((a2_61152 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t137977[] = {Value(3.0)}; call(r_61149, undefined, t137977, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_61147, NM(72), SITE(92355)))) & i32(3.0)))), ({ const Value t137978 = T4_61148; ({ const Value t137979[] = {listed({Value(82.0), Value(116.0), Value(60.0)})}; invoke(t137978, NM(197), SITE(92356), t137979, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t137976, uint32_t(6)); });
{ double j_61155 = 0.0;
for (; (j_61155 < n3_61151); (j_61155 = (j_61155 + 1.0))) {
{
double w_61156 = (6.0 + (2.4 * num(({ const Value t137981[] = {Value((10.0 + j_61155))}; call(r_61149, undefined, t137981, uint32_t(1)); }))));
(void)({ double t137983 = a2_61152; double t137984 = (1.8 + (0.7 * num(({ const Value t137982[] = {Value((14.0 + j_61155))}; call(r_61149, undefined, t137982, uint32_t(1)); })))); double t137985 = (30.0 + (j_61155 * 20.0)); f2614(K_61146, P14_61150, t137983, w_61156, t137984, r_61149, t137985, get(T4_61148, NM(197), SITE(92357)), undefined); });
if ((j_61155 == 1.0)) {
(void)({ const Value t137986[] = {K_61146, P14_61150, Value(((a2_61152 + w_61156) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t137987[] = {Value(4.0)}; call(r_61149, undefined, t137987, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_61147, NM(72), SITE(92358)))) & i32(1.0)))), ({ const Value t137988 = T4_61148; ({ const Value t137989[] = {listed({Value(78.0), Value(112.0), Value(58.0)})}; invoke(t137988, NM(197), SITE(92359), t137989, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t137986, uint32_t(6)); });
}
(void)(a2_61152 = ({ double t137991 = a2_61152; (t137991 + ((w_61156 + 3.0) + (3.0 * num(({ const Value t137990[] = {Value((18.0 + j_61155))}; call(r_61149, undefined, t137990, uint32_t(1)); }))))); }));
}
} }
if (less(get(T4_61148, NM(191), SITE(92360)), Value(2.4), 1)) {
{
{ double e_61157 = 0.0;
for (; (e_61157 < 3.0); (e_61157 = (e_61157 + 1.0))) {
(void)({ const Value t137993 = P14_61150; ({ const Value t137994[] = {listed({listed({Value(((((-n3_61151) * 6.0) + 1.0) + (e_61157 * 0.9))), Value(0.0)}), listed({Value(((((-n3_61151) * 6.0) + 0.5) + (e_61157 * 0.9))), Value(0.5), Value(((((-n3_61151) * 6.0) + 1.1) + (e_61157 * 0.9))), Value(0.9)}), listed({Value(((((-n3_61151) * 6.0) + 1.5) + (e_61157 * 0.9))), Value(0.9)}), listed({Value(((((-n3_61151) * 6.0) + 2.0) + (e_61157 * 0.9))), Value(0.5), Value(((((-n3_61151) * 6.0) + 1.5) + (e_61157 * 0.9))), Value(0.0)})}), ({ const Value t137995 = T4_61148; ({ const Value t137996[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t137995, NM(197), SITE(92361), t137996, uint32_t(1)); }); })}; invoke(t137993, NM(456), SITE(92362), t137994, uint32_t(2)); }); });
} }
(void)({ const Value t137997[] = {K_61146, P14_61150, Value(a2_61152), Value((a2_61152 + 5.0)), Value(1.9), get(i_61147, NM(72), SITE(92363)), get(T4_61148, NM(197), SITE(92364))}; call(G.washing_1961, undefined, t137997, uint32_t(7)); });
if (less(get(get(K_61146, NM(91), SITE(92365)), NM(69), SITE(92366)), Value(0.4), 0)) {
(void)({ const Value t137998[] = {K_61146, Value(((num(get(i_61147, NM(81), SITE(92367))) - (n3_61151 * 6.0)) - 1.5)), Value((num(get(i_61147, NM(74), SITE(92368))) - 1.0)), Value(Jmod(num(get(i_61147, NM(72), SITE(92369))), 91.0)), made(SHAPE(2), {TX(608), Value(1.0)})}; call(G.farmer_1959, undefined, t137998, uint32_t(5)); });
}
}
}
if (less(get(get(K_61146, NM(190), SITE(92370)), NM(179), SITE(92371)), Value(0.01), 1)) {
(void)({ const Value t137999[] = {K_61146, P14_61150, listed({listed({Value((((-n3_61151) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_61152 - 6.0)), Value(2.6)})}), G.KEROSENE_1953, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t137999, uint32_t(6)); });
}
const Value t138000 = K_61146; needObject(t138000); Value c2_61153 = get(t138000, NM(99), SITE(92372)); Value time_61154 = get(t138000, NM(94), SITE(92373));
if (less(({ const Value t138001[] = {Value(6.0)}; call(r_61149, undefined, t138001, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_61158 = 0.0;
for (; (e_61158 < 5.0); (e_61158 = (e_61158 + 1.0))) {
{
Value u_61159 = f45(time_61154, 0.07, e_61158, Value(5.0), undefined);
(void)({ const Value t138007 = ({ const Value t138003 = K_61146; ({ const Value t138004[] = {({ const Value t138005 = K_61146; ({ const Value t138006[] = {get(get(K_61146, NM(190), SITE(92374)), NM(238), SITE(92375)), get(get(K_61146, NM(190), SITE(92376)), NM(195), SITE(92377)), Value(0.3)}; invoke(t138005, NM(189), SITE(92378), t138006, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_61159))))}; invoke(t138003, NM(188), SITE(92379), t138004, uint32_t(2)); }); }); set(c2_61153, NM(49), t138007, SITE(92380)); t138007; });
(void)({ const Value t138008 = c2_61153; invoke(t138008, NM(132), SITE(92381), nullptr, uint32_t(0)); });
(void)({ const Value t138009 = c2_61153; ({ const Value t138010[] = {({ const Value t138011 = P14_61150; ({ const Value t138012[] = {Value(((((-n3_61151) * 6.0) + 5.0) + (num(u_61159) * 5.0)))}; invoke(t138011, NM(76), SITE(92382), t138012, uint32_t(1)); }); }), ({ const Value t138013 = P14_61150; ({ const Value t138014[] = {Value((5.6 + (num(u_61159) * 7.0)))}; invoke(t138013, NM(198), SITE(92383), t138014, uint32_t(1)); }); }), Value(({ double t138015 = (0.4 + (num(u_61159) * 1.7)); (t138015 * num(get(T4_61148, NM(191), SITE(92384)))); })), Value(0.0), Value(G.TAU36_1905)}; invoke(t138009, NM(146), SITE(92385), t138010, uint32_t(5)); }); });
(void)({ const Value t138016 = c2_61153; invoke(t138016, NM(134), SITE(92386), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// sail 68690
Value f9936(double a2_61381, double h4_61382, double w_61383, Value P14_61379, Value T4_61368, double m3_61378, Value css11_61371) { Globals& G = *now_; 
(void)({ const Value t138768 = P14_61379; ({ const Value t138769[] = {listed({listed({Value((a2_61381 - (w_61383 * 0.5))), Value(4.0)}), listed({Value((a2_61381 - (w_61383 * 0.62))), Value((h4_61382 * 0.6)), Value((a2_61381 - (w_61383 * 0.3))), Value(h4_61382)}), listed({Value((a2_61381 + (w_61383 * 0.2))), Value((h4_61382 + 1.6))}), listed({Value((a2_61381 + (w_61383 * 0.72))), Value((h4_61382 * 0.55)), Value((a2_61381 + (w_61383 * 0.52))), Value(4.2)})}), ({ const Value t138770 = T4_61368; ({ const Value t138771[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t138770, NM(197), SITE(92868), t138771, uint32_t(1)); }); })}; invoke(t138768, NM(456), SITE(92869), t138769, uint32_t(2)); }); });
if ((m3_61378 > 0.8)) {
(void)({ const Value t138772 = P14_61379; ({ const Value t138773[] = {({ const Value t138774 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t138775[] = {Value(function(w9937, "", 1, {Value(a2_61381), Value(w_61383), Value(h4_61382)}, 2))}; invoke(t138774, NM(41), SITE(92870), t138775, uint32_t(1)); }); }), ({ const Value t138776[] = {G.BLACK10_1908, Value(0.3)}; call(css11_61371, undefined, t138776, uint32_t(2)); }), Value(0.7)}; invoke(t138772, NM(205), SITE(92871), t138773, uint32_t(3)); }); });
}
return undefined;
}
// cranes 68870
Value w9949(const Call& c) { Globals& G = *now_; (void)c;     Value K_61498 = c[0]; Value i_61499 = c[1]; Value T4_61500 = c[2]; 
const Value t139177 = T4_61500; needObject(t139177); Value r_61501 = get(t139177, NM(97), SITE(93120)); double m3_61502 = Jmax(num(get(T4_61500, NM(191), SITE(93121))), 0.3); Value P14_61503 = ({ const Value t139178[] = {K_61498, get(T4_61500, NM(76), SITE(93122)), add(get(T4_61500, NM(33), SITE(93123)), Value(2.0)), Value(m3_61502), get(T4_61500, NM(195), SITE(93124))}; call(G.pen4_1916, undefined, t139178, uint32_t(5)); }); Value q2_61504 = ({ const Value t139179 = T4_61500; ({ const Value t139180[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t139179, NM(197), SITE(93125), t139180, uint32_t(1)); }); });
(void)({ const double t139181 = 0.9; set(get(K_61498, NM(99), SITE(93126)), NM(135), Value(t139181), SITE(93127)); t139181; });
{ double j_61505 = 0.0;
for (; (j_61505 < 4.0); (j_61505 = (j_61505 + 1.0))) {
{
double a2_61506 = ((j_61505 - 1.5) * 62.0); double h4_61507 = (34.0 + (46.0 * num(({ const Value t139183[] = {Value(j_61505)}; call(r_61501, undefined, t139183, uint32_t(1)); })))); double turn4_61508 = ((std::sin(({ double t139184 = (num(get(K_61498, NM(94), SITE(93128))) * 0.05); (t139184 + (j_61505 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t139185 = P14_61503; ({ const Value t139186[] = {Value((a2_61506 - 12.0)), Value(0.0), Value(24.0), Value(h4_61507), q2_61504}; invoke(t139185, NM(204), SITE(93129), t139186, uint32_t(5)); }); });
if ((m3_61502 > 0.4)) {
(void)({ const Value t139187 = P14_61503; ({ const Value t139188[] = {({ const Value t139189 = global(NM(126), SITE(93130)); ({ const Value t139190[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w9950, "", 2, {Value(a2_61506), Value(h4_61507)}, 2))}; invoke(t139189, NM(127), SITE(93131), t139190, uint32_t(2)); }); }), ({ const Value t139191 = K_61498; ({ const Value t139192[] = {G.BLACK10_1908, Value(0.22)}; invoke(t139191, NM(188), SITE(93132), t139192, uint32_t(2)); }); }), Value(0.7)}; invoke(t139187, NM(205), SITE(93133), t139188, uint32_t(3)); }); });
}
(void)({ const Value t139193 = P14_61503; ({ const Value t139194[] = {listed({listed({listed({Value((a2_61506 + 15.0)), Value(0.0)}), listed({Value((a2_61506 + 15.0)), Value((h4_61507 + 24.0))})}), listed({listed({Value(((a2_61506 + 15.0) - (12.0 * turn4_61508))), Value((h4_61507 + 18.0))}), listed({Value(((a2_61506 + 15.0) + (40.0 * turn4_61508))), Value((h4_61507 + 18.0))})}), listed({listed({Value((a2_61506 + 15.0)), Value((h4_61507 + 24.0))}), listed({Value(((a2_61506 + 15.0) + (34.0 * turn4_61508))), Value((h4_61507 + 18.0))})}), listed({listed({Value((a2_61506 + 15.0)), Value((h4_61507 + 24.0))}), listed({Value(((a2_61506 + 15.0) - (10.0 * turn4_61508))), Value((h4_61507 + 18.0))})}), listed({listed({Value(((a2_61506 + 15.0) + (26.0 * turn4_61508))), Value((h4_61507 + 18.0))}), listed({Value(((a2_61506 + 15.0) + (26.0 * turn4_61508))), Value((h4_61507 + 4.0))})})}), ({ const Value t139195 = T4_61500; ({ const Value t139196[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t139195, NM(197), SITE(93134), t139196, uint32_t(1)); }); }), Value(1.1)}; invoke(t139193, NM(205), SITE(93135), t139194, uint32_t(3)); }); });
if (less(get(get(K_61498, NM(190), SITE(93136)), NM(179), SITE(93137)), Value(0.01), 1)) {
(void)({ const Value t139197 = T4_61500; ({ const Value t139198[] = {Value((((a2_61506 + 15.0) * m3_61502) / num(get(T4_61500, NM(191), SITE(93138))))), Value((((h4_61507 + 24.0) * m3_61502) / num(get(T4_61500, NM(191), SITE(93139)))))}; invoke(t139197, NM(1067), SITE(93140), t139198, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// ducks 69187
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value K_61746 = c[0]; Value q2_61747 = c[1]; Value T4_61748 = c[2]; 
double n3_61749 = 22.0; double u_61750 = (Jmod(({ double t139872 = (num(get(K_61746, NM(94), SITE(93585))) * 0.35); (t139872 + (30.0 * num(({ const Value t139870 = T4_61748; ({ const Value t139871[] = {Value(2.0)}; invoke(t139870, NM(97), SITE(93586), t139871, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_61751 = (less(({ const Value t139873 = T4_61748; ({ const Value t139874[] = {Value(1.0)}; invoke(t139873, NM(97), SITE(93587), t139874, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_61752 = add(get(q2_61747, NM(81), SITE(93588)), Value((dir_61751 * (u_61750 - 7.0)))); const Value t139876 = listOf(({ const Value t139875[] = {K_61746, X_61752, get(q2_61747, NM(74), SITE(93589))}; call(G.foot4_1958, undefined, t139875, uint32_t(3)); })); Value x_61753 = element(t139876, 0.0); Value y_61754 = element(t139876, 1.0); Value m3_61755 = element(t139876, 2.0);
{ double j_61756 = 0.0;
for (; (j_61756 < n3_61749); (j_61756 = (j_61756 + 1.0))) {
(void)({ const Value t139878 = K_61746; ({ const Value t139879[] = {TX(1011), ({ Value t139882 = get(q2_61747, NM(81), SITE(93590)); add(t139882, Value((dir_61751 * (u_61750 + ((num(({ const Value t139880 = T4_61748; ({ const Value t139881[] = {Value((3.0 + j_61756))}; invoke(t139880, NM(97), SITE(93591), t139881, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t139884 = get(q2_61747, NM(74), SITE(93592)); (num(t139884) - (1.6 * num(({ const Value t139883[] = {get(q2_61747, NM(78), SITE(93593)), Value(j_61756), Value(7.0)}; call(G.hash_29, undefined, t139883, uint32_t(3)); })))); })), made(SHAPE(1459), {Value(dir_61751), Value(({ double t139885 = (num(get(K_61746, NM(94), SITE(93594))) * 7.0); (t139885 + (j_61756 * 1.7)); })), (truthy(Jmod(j_61756, 4.0)) ? TX(7302) : TX(7303))})}; invoke(t139878, NM(914), SITE(93595), t139879, uint32_t(4)); }); });
} }
(void)({ const Value t139886[] = {K_61746, X_61752, get(q2_61747, NM(74), SITE(93596)), get(q2_61747, NM(78), SITE(93597)), made(SHAPE(1629), {Value((num(get(K_61746, NM(94), SITE(93598))) * 2.6)), Value(dir_61751), Value(0.85)})}; call(G.farmer_1959, undefined, t139886, uint32_t(5)); });
(void)({ const Value t139888 = ({ const Value t139887[] = {K_61746, x_61753, y_61754, m3_61755, get(T4_61748, NM(196), SITE(93599)), Value(dir_61751)}; call(G.pen4_1916, undefined, t139887, uint32_t(6)); }); ({ const Value t139889[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_61746, NM(94), SITE(93600))) * 2.0)))))})})}), get(T4_61748, NM(196), SITE(93601)), Value(1.0)}; invoke(t139888, NM(205), SITE(93602), t139889, uint32_t(3)); }); });
return undefined;
}
// function 70657
Value w10047(const Call& c) { (void)c;     const Value t141230 = listOf(c[0]); Value a2_62240 = element(t141230, 0.0); 
return listed({listed({a2_62240, Value(0.9)}), listed({a2_62240, Value(2.3)})});
}
// function 70900
Value w10070(const Call& c) { (void)c;   const Value K_62403 = c.fn->held_()[0]; const Value i_62404 = c.fn->held_()[1];  Value X_62417 = c[0]; 
return ({ const Value t141839 = get(K_62403, NM(62), SITE(94837)); ({ const Value t141840[] = {X_62417, get(i_62404, NM(74), SITE(94838))}; invoke(t141839, NM(6), SITE(94839), t141840, uint32_t(2)); }); });
}
// horsemen 71280
Value w10105(const Call& c) { Globals& G = *now_; (void)c;     Value K_62706 = c[0]; Value q2_62707 = c[1]; Value T4_62708 = c[2]; 
double n3_62709 = (1.0 + double(i32((num(({ const Value t142666 = T4_62708; ({ const Value t142667[] = {Value(1.0)}; invoke(t142666, NM(97), SITE(95348), t142667, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_62710 = (less(({ const Value t142668 = T4_62708; ({ const Value t142669[] = {Value(2.0)}; invoke(t142668, NM(97), SITE(95349), t142669, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_62711 = less(({ const Value t142670 = T4_62708; ({ const Value t142671[] = {Value(3.0)}; invoke(t142670, NM(97), SITE(95350), t142671, uint32_t(1)); }); }), Value(0.45), 0); double u_62712 = (run9_62711 ? (Jmod((Jmod(({ double t142674 = (num(get(K_62706, NM(94), SITE(95351))) * 2.0); (t142674 + (num(({ const Value t142672 = T4_62708; ({ const Value t142673[] = {Value(4.0)}; invoke(t142672, NM(97), SITE(95352), t142673, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_62713 = 0.0;
for (; (j_62713 < n3_62709); (j_62713 = (j_62713 + 1.0))) {
{
Value X_62714 = ({ Value t142676 = get(q2_62707, NM(81), SITE(95353)); add(t142676, Value((dir_62710 * (u_62712 - (j_62713 * 3.4))))); }); const Value t142678 = listOf(({ const Value t142677[] = {K_62706, X_62714, get(q2_62707, NM(74), SITE(95354))}; call(G.foot4_1958, undefined, t142677, uint32_t(3)); })); Value x_62715 = element(t142678, 0.0); Value y_62716 = element(t142678, 1.0); Value m3_62717 = element(t142678, 2.0); Value P14_62718 = ({ const Value t142679[] = {K_62706, x_62715, y_62716, m3_62717, get(T4_62708, NM(196), SITE(95355)), Value(dir_62710)}; call(G.pen4_1916, undefined, t142679, uint32_t(6)); }); Value f3_62719 = get(T4_62708, NM(134), SITE(95356)); Value a2_62720 = get(get(K_62706, NM(99), SITE(95357)), NM(151), SITE(95358));
if (run9_62711) {
(void)({ Value t142682 = get(K_62706, NM(99), SITE(95359)); ({ const double t142681 = (num(a2_62720) * num(({ const Value t142680[] = {Value(std::fabs(u_62712)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t142680, uint32_t(3)); }))); set(t142682, NM(151), Value(t142681), SITE(95360)); t142681; }); });
}
(void)({ const Value t142683 = K_62706; ({ const Value t142684[] = {TX(958), X_62714, get(q2_62707, NM(74), SITE(95361)), made(SHAPE(1641), {Value(dir_62710), (run9_62711 ? Value(((u_62712 * 1.5) + j_62713)) : ({ 0.0; undefined; })), Value((run9_62711 ? 0.0 : (truthy(j_62713) ? 0.8 : 0.1))), ({ Value t142686 = listed({TX(7330), TX(6122), TX(7331), TX(7332)}); element(t142686, Jmod(double(i32(num(({ Value t142685 = get(q2_62707, NM(78), SITE(95362)); add(t142685, Value(j_62713)); }))) & i32(255.0)), 4.0)); }), ({ Value t142687 = get(K_62706, NM(94), SITE(95363)); add(t142687, Value(j_62713)); }), Value(0.84)})}; invoke(t142683, NM(914), SITE(95364), t142684, uint32_t(4)); }); });
double b_62721 = (run9_62711 ? (0.03 * std::sin((u_62712 * 3.0))) : 0.0);
(void)({ const Value t142688 = P14_62718; ({ const Value t142689[] = {listed({listed({Value((-0.34)), Value((1.3 + b_62721))}), listed({Value(0.0), Value((1.18 + b_62721)), Value(0.34), Value((1.3 + b_62721))}), listed({Value(0.3), Value((0.82 + b_62721))}), listed({Value((-0.3)), Value((0.82 + b_62721))})}), ({ const Value t142690[] = {({ Value t142691 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t142691, Jmod(j_62713, 3.0)); })}; call(f3_62719, undefined, t142690, uint32_t(1)); })}; invoke(t142688, NM(456), SITE(95365), t142689, uint32_t(2)); }); });
if ((run9_62711 || !truthy(j_62713))) {
{
(void)({ const Value t142692 = P14_62718; ({ const Value t142693[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_62721))}), listed({Value(0.26), Value((1.08 + b_62721))}), listed({Value(0.16), Value((0.7 + b_62721))})})}), ({ const Value t142694[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_62719, undefined, t142694, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_62717))))}; invoke(t142692, NM(205), SITE(95366), t142693, uint32_t(3)); }); });
(void)({ const Value t142695 = P14_62718; ({ const Value t142696[] = {listed({listed({Value((-0.2)), Value((1.3 + b_62721))}), listed({Value((-0.2)), Value((1.92 + b_62721))}), listed({Value(0.12), Value((1.94 + b_62721))}), listed({Value(0.18), Value((1.3 + b_62721))})}), ({ const Value t142697[] = {({ Value t142699 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t142699, Jmod(double(i32(num(({ Value t142698 = get(q2_62707, NM(78), SITE(95367)); add(t142698, Value(j_62713)); }))) & i32(255.0)), 3.0)); })}; call(f3_62719, undefined, t142697, uint32_t(1)); })}; invoke(t142695, NM(203), SITE(95368), t142696, uint32_t(2)); }); });
(void)({ const Value t142700 = P14_62718; ({ const Value t142701[] = {Value(0.0), Value((2.1 + b_62721)), Value(0.13), ({ const Value t142702[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_62719, undefined, t142702, uint32_t(1)); })}; invoke(t142700, NM(207), SITE(95369), t142701, uint32_t(4)); }); });
(void)({ const Value t142703 = P14_62718; ({ const Value t142704[] = {listed({listed({Value((-0.15)), Value((2.08 + b_62721))}), listed({Value((-0.13)), Value((2.28 + b_62721))}), listed({Value(0.13), Value((2.28 + b_62721))}), listed({Value(0.15), Value((2.1 + b_62721))})}), ({ const Value t142705[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_62719, undefined, t142705, uint32_t(1)); })}; invoke(t142703, NM(203), SITE(95370), t142704, uint32_t(2)); }); });
(void)({ const Value t142706 = P14_62718; ({ const Value t142707[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_62721))}), listed({Value(0.5), Value((1.5 + b_62721))})})}), ({ const Value t142708[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_62719, undefined, t142708, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_62717))))}; invoke(t142706, NM(205), SITE(95371), t142707, uint32_t(3)); }); });
}
}
(void)({ const Value t142709 = a2_62720; set(get(K_62706, NM(99), SITE(95372)), NM(151), t142709, SITE(95373)); t142709; });
}
} }
return undefined;
}
// lakes 71680
Value w10142(const Call& c) { (void)c;     Value sd_62991 = c[0]; Value X_62992 = c[1]; 
double G14_62993 = 8600.0; double i_62994 = std::floor((num(X_62992) / G14_62993));
return ({ const Value t143395 = ({ const Value t143393 = listed({Value((i_62994 - 1.0)), Value(i_62994), Value((i_62994 + 1.0))}); ({ const Value t143394[] = {Value(function(w10143, "", 1, {sd_62991}, 2))}; invoke(t143393, NM(4), SITE(95824), t143394, uint32_t(1)); }); }); ({ const Value t143396[] = {Value(function(w10144, "", 1, {sd_62991, Value(G14_62993)}, 2))}; invoke(t143395, NM(41), SITE(95825), t143396, uint32_t(1)); }); });
}
// hills2 73092
Value w10268(const Call& c) { Globals& G = *now_; (void)c;     Value X_63835 = c[0]; Value z_63836 = c[1]; Value base9_63837 = c[2]; Value k_63838 = c[3]; Value sd_63839 = c[4]; 
Value n3_63840 = ({ const Value t145745[] = {sd_63839, k_63838, X_63835, z_63836}; call(G.roll2_2067, undefined, t145745, uint32_t(4)); }); double off3_63841 = Jmax(0.0, (num(z_63836) - 45.0));
return Value((num(({ Value t145752 = ({ Value t145749 = add(base9_63837, Value(((num(({ const Value t145746[] = {Value(off3_63841), Value(10.0), Value(220.0)}; call(G.ease_28, undefined, t145746, uint32_t(3)); })) * 7.0) * num(n3_63840)))); add(t145749, Value(({ Value t145748 = ({ const Value t145747[] = {z_63836, Value(120.0), Value(1800.0)}; call(G.ease_28, undefined, t145747, uint32_t(3)); }); (num(t145748) * (16.0 + (74.0 * num(add(n3_63840, Value(0.2)))))); }))); }); add(t145752, Value(({ Value t145751 = ({ const Value t145750[] = {z_63836, Value(1500.0), Value(15000.0)}; call(G.ease_28, undefined, t145750, uint32_t(3)); }); (num(t145751) * (120.0 + (330.0 * num(n3_63840)))); }))); })) - 1.2));
}
// function 74591
Value w10358(const Call& c) { (void)c;   const Value X_64042 = c.fn->held_()[0]; const Value e_64043 = c.fn->held_()[1];  Value q2_64044 = c[0]; 
return Value(((equal(get(q2_64044, NM(9), SITE(97452)), TX(97)) && less(X_64042, add(get(q2_64044, NM(81), SITE(97453)), Value(Jmax(num(e_64043), 61.0))), 1)) && less(X_64042, Value((num(get(q2_64044, NM(82), SITE(97454))) - Jmax(num(e_64043), 86.0))), 0)));
}
// function 74698
Value w10374(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64086 = c.fn->held_()[0]; const Value sd_64088 = c.fn->held_()[1];  Value i_64094 = c[0]; Value X_64095 = c[1]; Value m3_64096 = c[2]; 
if ((!truthy(({ const Value t146303[] = {K_64086, X_64095, Value(40.0)}; call(G.isTown_2099, undefined, t146303, uint32_t(3)); })) || !truthy(({ const Value t146304[] = {K_64086, add(X_64095, Value(2.6)), Value(2.4)}; call(G.room3_2102, undefined, t146304, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t146315 = ({ const Value t146305[] = {K_64086, ({ const Value t146306 = K_64086; ({ const Value t146307[] = {X_64095, Value(60.0)}; invoke(t146306, NM(260), SITE(97512), t146307, uint32_t(2)); }); }), add(({ const Value t146308 = K_64086; ({ const Value t146309[] = {({ const Value t146310 = get(K_64086, NM(90), SITE(97513)); ({ const Value t146311[] = {add(X_64095, Value(2.6))}; invoke(t146310, NM(338), SITE(97514), t146311, uint32_t(1)); }); }), Value(60.0)}; invoke(t146308, NM(261), SITE(97515), t146309, uint32_t(2)); }); }), Value(2.0)), m3_64096, ({ const Value t146312 = K_64086; ({ const Value t146313[] = {get(K_64086, NM(195), SITE(97516)), Value(0.7)}; invoke(t146312, NM(188), SITE(97517), t146313, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t146305, uint32_t(5)); }); Value t146316 = Value(function(w10375, "", 1, {sd_64088, i_64094}, 2)); f2626(K_64086, t146315, t146316, ({ const Value t146314[] = {K_64086}; call(G.near6_1913, undefined, t146314, uint32_t(1)); }), i_64094, 5.2, X_64095); });
return undefined;
}
// ground 75286
Value w10423(const Call& c) { Globals& G = *now_; (void)c;     Value d_64285 = c[0]; 
return ({ const Value t146691[] = {d_64285}; call(G.rice_1923, undefined, t146691, uint32_t(1)); });
}
// function 77109
Value w10550(const Call& c) { (void)c;   const Value K_65069 = c.fn->held_()[0]; const Value i_65070 = c.fn->held_()[1];  Value X_65085 = c[0]; 
return ({ const Value t149092 = get(K_65069, NM(62), SITE(99081)); ({ const Value t149093[] = {X_65085, Value((num(get(i_65070, NM(74), SITE(99082))) - 3.0))}; invoke(t149092, NM(6), SITE(99083), t149093, uint32_t(2)); }); });
}
// gantries 78845
Value w10673(const Call& c) { Globals& G = *now_; (void)c;     Value K_65852 = c[0]; Value i_65853 = c[1]; Value T4_65854 = c[2]; 
Value P14_65855 = ({ const Value t151082[] = {K_65852, i_65853, T4_65854}; call(G.float_2155, undefined, t151082, uint32_t(3)); }); const Value t151083 = T4_65854; needObject(t151083); Value r_65856 = get(t151083, NM(97), SITE(100370)); Value mat5_65857 = get(t151083, NM(197), SITE(100371)); Value m3_65858 = get(t151083, NM(191), SITE(100372)); Value steel_65859 = ({ const Value t151084[] = {({ Value t151085 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t151085, Jmod(num(get(i_65853, NM(72), SITE(100373))), 3.0)); })}; call(mat5_65857, undefined, t151084, uint32_t(1)); });
(void)({ const Value t151086 = P14_65855; ({ const Value t151087[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t151088[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_65857, undefined, t151088, uint32_t(1)); })}; invoke(t151086, NM(204), SITE(100374), t151087, uint32_t(5)); }); });
{ double e_65861 = 0.0;
for (; (e_65861 < 46.0); (e_65861 = (e_65861 + 1.0))) {
{
double h4_65862 = (1.0 + double(i32((num(({ const Value t151090[] = {Value(e_65861)}; call(r_65856, undefined, t151090, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_65863 = 0.0;
for (; (y_65863 < h4_65862); (y_65863 = (y_65863 + 1.0))) {
(void)({ const Value t151092 = P14_65855; ({ const Value t151093[] = {Value(((-186.0) + (e_65861 * 8.0))), Value((3.5 + (y_65863 * 2.7))), Value(7.4), Value(2.6), ({ const Value t151094[] = {({ Value t151097 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t151097, Jmod(num(({ double t151096 = ({ double t151095 = (e_65861 * 3.0); (t151095 + y_65863); }); add(Value(t151096), get(i_65853, NM(72), SITE(100375))); })), 5.0)); })}; call(mat5_65857, undefined, t151094, uint32_t(1)); }), Value(less(m3_65858, Value(1.2), 1))}; invoke(t151092, NM(204), SITE(100376), t151093, uint32_t(6)); }); });
} }
}
} }
Value S37_65860 = ({ const Value t151098[] = {K_65852, ({ const Value t151099 = K_65852; ({ const Value t151100[] = {Value((num(get(i_65853, NM(81), SITE(100377))) - 20.0)), Value((num(get(i_65853, NM(74), SITE(100378))) - 30.0))}; invoke(t151099, NM(260), SITE(100379), t151100, uint32_t(2)); }); }), ({ const Value t151101 = K_65852; ({ const Value t151102[] = {Value(0.0), Value((num(get(i_65853, NM(74), SITE(100380))) - 30.0))}; invoke(t151101, NM(261), SITE(100381), t151102, uint32_t(2)); }); }), Value(({ Value t151104 = get(K_65852, NM(154), SITE(100382)); (num(t151104) / num(({ double t151103 = (num(get(i_65853, NM(74), SITE(100383))) - 30.0); add(Value(t151103), get(K_65852, NM(249), SITE(100384))); }))); })), get(P14_65855, NM(196), SITE(100385))}; call(G.pen4_1916, undefined, t151098, uint32_t(5)); });
(void)({ const Value t151105 = S37_65860; ({ const Value t151106[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t151107[] = {({ const Value t151109 = ({ Value t151108 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t151108, double(i32(Jmod(num(get(i_65853, NM(72), SITE(100386))), 3.0)) ^ i32(1.0))); }); truthy(t151109) ? t151109 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_65857, undefined, t151107, uint32_t(1)); })}; invoke(t151105, NM(456), SITE(100387), t151106, uint32_t(2)); }); });
(void)({ const Value t151110 = S37_65860; ({ const Value t151111[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t151112[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_65857, undefined, t151112, uint32_t(1)); })}; invoke(t151110, NM(204), SITE(100388), t151111, uint32_t(5)); }); });
(void)({ const Value t151113[] = {K_65852, S37_65860, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_65853, NM(72), SITE(100389)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2226, undefined, t151113, uint32_t(12)); });
(void)({ const Value t151114 = S37_65860; ({ const Value t151115[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t151116[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_65857, undefined, t151116, uint32_t(1)); })}; invoke(t151114, NM(204), SITE(100390), t151115, uint32_t(5)); }); });
{ double e_65864 = 0.0;
for (; (e_65864 < 14.0); (e_65864 = (e_65864 + 1.0))) {
{
double h4_65865 = (2.0 + double(i32((num(({ const Value t151118[] = {Value((60.0 + e_65864))}; call(r_65856, undefined, t151118, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_65866 = 0.0;
for (; (y_65866 < h4_65865); (y_65866 = (y_65866 + 1.0))) {
(void)({ const Value t151120 = S37_65860; ({ const Value t151121[] = {Value(((-80.0) + (e_65864 * 13.0))), Value((12.0 + (y_65866 * 2.7))), Value(12.4), Value(2.6), ({ const Value t151122[] = {({ Value t151125 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t151125, Jmod(num(({ double t151124 = ({ double t151123 = (e_65864 * 2.0); (t151123 + (y_65866 * 3.0)); }); add(Value(t151124), get(i_65853, NM(72), SITE(100391))); })), 5.0)); })}; call(mat5_65857, undefined, t151122, uint32_t(1)); }), Value(less(m3_65858, Value(1.2), 1))}; invoke(t151120, NM(204), SITE(100392), t151121, uint32_t(6)); }); });
} }
}
} }
for (Walk t151126(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t151126.next();) { Value a2_65867 = t151126.now();
{
bool up6_65868 = less(({ const Value t151127[] = {add(a2_65867, Value(200.0))}; call(r_65856, undefined, t151127, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t151128 = P14_65855; ({ const Value t151129[] = {listed({listed({listed({Value((num(a2_65867) - 8.0)), Value(3.0)}), listed({Value((num(a2_65867) - 8.0)), Value(40.0)})}), listed({listed({add(a2_65867, Value(14.0)), Value(3.0)}), listed({add(a2_65867, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_65867) - 8.0)), Value(22.0)}), listed({add(a2_65867, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_65867) - 8.0)), Value(40.0)}), listed({add(a2_65867, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_65867, Value(14.0)), Value(40.0)}), listed({add(a2_65867, Value(14.0)), Value(62.0)})})}), steel_65859, Value(Jmax(1.4, (1.7 * num(m3_65858))))}; invoke(t151128, NM(205), SITE(100393), t151129, uint32_t(3)); }); });
(void)({ const Value t151130 = P14_65855; ({ const Value t151131[] = {(up6_65868 ? listed({listed({listed({Value((num(a2_65867) - 22.0)), Value(40.0)}), listed({add(a2_65867, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_65867, Value(14.0)), Value(40.0)}), listed({add(a2_65867, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_65867, Value(14.0)), Value(62.0)}), listed({add(a2_65867, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_65867) - 22.0)), Value(40.0)}), listed({add(a2_65867, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_65867, Value(14.0)), Value(62.0)}), listed({add(a2_65867, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_65867, Value(14.0)), Value(62.0)}), listed({Value((num(a2_65867) - 20.0)), Value(40.0)})})})), steel_65859, Value(Jmax(1.3, (1.5 * num(m3_65858))))}; invoke(t151130, NM(205), SITE(100394), t151131, uint32_t(3)); }); });
if (less(get(get(K_65852, NM(190), SITE(100395)), NM(179), SITE(100396)), Value(0.01), 1)) {
(void)({ const Value t151132[] = {K_65852, P14_65855, listed({listed({add(a2_65867, Value(14.0)), Value(62.0)}), listed({add(a2_65867, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_1966, undefined, t151132, uint32_t(4)); });
}
}
}
(void)({ const Value t151133[] = {K_65852, P14_65855, ({ const Value t151134 = global(NM(126), SITE(100397)); ({ const Value t151135[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10674, "", 2, {}, 2))}; invoke(t151134, NM(127), SITE(100398), t151135, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t151133, uint32_t(6)); });
return undefined;
}
// grandhotel 79102
Value w10696(const Call& c) { Globals& G = *now_; (void)c;     Value K_66016 = c[0]; Value i_66017 = c[1]; Value T4_66018 = c[2]; 
Value P14_66019 = ({ const Value t151664[] = {K_66016, i_66017, T4_66018}; call(G.PT3_2218, undefined, t151664, uint32_t(3)); }); const Value t151665 = T4_66018; needObject(t151665); Value mat5_66020 = get(t151665, NM(197), SITE(100689)); Value wall4_66021 = ({ const Value t151666[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_66020, undefined, t151666, uint32_t(1)); }); Value tile_66022 = ({ const Value t151667[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_66020, undefined, t151667, uint32_t(1)); }); Value terra_66023 = ({ const Value t151668[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_66020, undefined, t151668, uint32_t(1)); }); Value dk_66024 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t151669 = P14_66019; ({ const Value t151670[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall4_66021}; invoke(t151669, NM(204), SITE(100690), t151670, uint32_t(5)); }); });
(void)({ const Value t151671 = P14_66019; ({ const Value t151672[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_66022}; invoke(t151671, NM(203), SITE(100691), t151672, uint32_t(2)); }); });
(void)({ const Value t151673[] = {K_66016, P14_66019, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_66024, Value(double(i32(num(get(i_66017, NM(72), SITE(100692)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2226, undefined, t151673, uint32_t(12)); });
{ double e_66025 = 0.0;
for (; (e_66025 < 17.0); (e_66025 = (e_66025 + 1.0))) {
{
double x_66026 = ((-40.0) + (e_66025 * 5.0));
if ((std::fabs(x_66026) < 7.0)) {
continue;
}
(void)({ const Value t151675 = P14_66019; ({ const Value t151676[] = {listed({listed({Value((x_66026 - 1.6)), Value(0.2)}), listed({Value((x_66026 - 1.6)), Value(2.6)}), listed({Value((x_66026 - 1.5)), Value(4.2), Value(x_66026), Value(4.3)}), listed({Value((x_66026 + 1.5)), Value(4.2), Value((x_66026 + 1.6)), Value(2.6)}), listed({Value((x_66026 + 1.6)), Value(0.2)})}), ({ const Value t151677 = K_66016; ({ const Value t151678[] = {({ const Value t151679 = K_66016; ({ const Value t151680[] = {({ const Value t151681 = get(K_66016, NM(190), SITE(100693)); ({ const Value t151682[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t151681, NM(229), SITE(100694), t151682, uint32_t(1)); }); }), G.WARM15_2210, Value((0.6 * num(get(get(K_66016, NM(190), SITE(100695)), NM(179), SITE(100696)))))}; invoke(t151679, NM(189), SITE(100697), t151680, uint32_t(3)); }); })}; invoke(t151677, NM(188), SITE(100698), t151678, uint32_t(1)); }); })}; invoke(t151675, NM(456), SITE(100699), t151676, uint32_t(2)); }); });
}
} }
(void)({ const Value t151683 = P14_66019; ({ const Value t151684[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_66023, Value(false)}; invoke(t151683, NM(204), SITE(100700), t151684, uint32_t(6)); }); });
(void)({ const Value t151685 = P14_66019; ({ const Value t151686[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall4_66021}; invoke(t151685, NM(204), SITE(100701), t151686, uint32_t(5)); }); });
(void)({ const Value t151687 = P14_66019; ({ const Value t151688[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_66023}; invoke(t151687, NM(456), SITE(100702), t151688, uint32_t(2)); }); });
(void)({ const Value t151689 = P14_66019; ({ const Value t151690[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t151691 = K_66016; ({ const Value t151692[] = {({ const Value t151693 = K_66016; ({ const Value t151694[] = {({ const Value t151695 = get(K_66016, NM(190), SITE(100703)); ({ const Value t151696[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t151695, NM(229), SITE(100704), t151696, uint32_t(1)); }); }), G.WARM15_2210, Value((0.75 * num(get(get(K_66016, NM(190), SITE(100705)), NM(179), SITE(100706)))))}; invoke(t151693, NM(189), SITE(100707), t151694, uint32_t(3)); }); })}; invoke(t151691, NM(188), SITE(100708), t151692, uint32_t(1)); }); })}; invoke(t151689, NM(456), SITE(100709), t151690, uint32_t(2)); }); });
(void)({ const Value t151697 = P14_66019; ({ const Value t151698[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_66022}; invoke(t151697, NM(456), SITE(100710), t151698, uint32_t(2)); }); });
(void)({ const Value t151699 = P14_66019; ({ const Value t151700[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall4_66021}; invoke(t151699, NM(204), SITE(100711), t151700, uint32_t(5)); }); });
(void)({ const Value t151701 = P14_66019; ({ const Value t151702[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_66022}; invoke(t151701, NM(203), SITE(100712), t151702, uint32_t(2)); }); });
for (Walk t151703(listed({Value((-1.0)), Value(1.0)})); t151703.next();) { Value d_66027 = t151703.now();
{
double x_66028 = (num(d_66027) * 17.0);
(void)({ const Value t151704 = P14_66019; ({ const Value t151705[] = {Value((x_66028 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall4_66021}; invoke(t151704, NM(204), SITE(100713), t151705, uint32_t(5)); }); });
(void)({ const Value t151706 = P14_66019; ({ const Value t151707[] = {Value((x_66028 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t151708[] = {K_66016, Value(0.1)}; call(G.dark2_2219, undefined, t151708, uint32_t(2)); }), Value(false)}; invoke(t151706, NM(204), SITE(100714), t151707, uint32_t(6)); }); });
{ double e_66029 = 0.0;
for (; (e_66029 < 5.0); (e_66029 = (e_66029 + 1.0))) {
(void)({ const Value t151710 = P14_66019; ({ const Value t151711[] = {Value((x_66028 - 0.8)), Value((6.0 + (e_66029 * 5.6))), Value(1.6), Value(2.6), ({ const Value t151712[] = {K_66016, ({ const Value t151713[] = {get(i_66017, NM(72), SITE(100715)), Value(e_66029), d_66027}; call(G.hash_29, undefined, t151713, uint32_t(3)); })}; call(G.pane3_1915, undefined, t151712, uint32_t(2)); }), Value(false)}; invoke(t151710, NM(204), SITE(100716), t151711, uint32_t(6)); }); });
} }
(void)({ const Value t151714 = P14_66019; ({ const Value t151715[] = {Value((x_66028 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_66023}; invoke(t151714, NM(204), SITE(100717), t151715, uint32_t(5)); }); });
(void)({ const Value t151716 = P14_66019; ({ const Value t151717[] = {listed({listed({Value((x_66028 - 1.8)), Value(34.4)}), listed({Value((x_66028 - 1.8)), Value(36.0)}), listed({Value(x_66028), Value(38.0), Value((x_66028 + 1.8)), Value(36.0)}), listed({Value((x_66028 + 1.8)), Value(34.4)})}), ({ const Value t151718[] = {K_66016, Value(0.3)}; call(G.pane3_1915, undefined, t151718, uint32_t(2)); })}; invoke(t151716, NM(456), SITE(100718), t151717, uint32_t(2)); }); });
(void)({ const Value t151719 = P14_66019; ({ const Value t151720[] = {listed({listed({Value((x_66028 - 3.8)), Value(38.0)}), listed({Value((x_66028 - 1.6)), Value(43.0)}), listed({Value(x_66028), Value(48.6)}), listed({Value((x_66028 + 1.6)), Value(43.0)}), listed({Value((x_66028 + 3.8)), Value(38.0)})}), tile_66022}; invoke(t151719, NM(203), SITE(100719), t151720, uint32_t(2)); }); });
(void)({ const Value t151721 = P14_66019; ({ const Value t151722[] = {listed({listed({listed({Value(x_66028), Value(48.6)}), listed({Value(x_66028), Value(50.6)})})}), ({ const Value t151723[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_66020, undefined, t151723, uint32_t(1)); }), Value(1.1)}; invoke(t151721, NM(205), SITE(100720), t151722, uint32_t(3)); }); });
}
}
if (less(get(get(K_66016, NM(190), SITE(100721)), NM(179), SITE(100722)), Value(0.01), 1)) {
for (Walk t151724(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t151724.next();) { Value x_66030 = t151724.now();
(void)({ const Value t151725[] = {K_66016, ({ const Value t151726 = P14_66019; ({ const Value t151727[] = {x_66030}; invoke(t151726, NM(76), SITE(100723), t151727, uint32_t(1)); }); }), ({ const Value t151728 = P14_66019; ({ const Value t151729[] = {Value(34.0)}; invoke(t151728, NM(198), SITE(100724), t151729, uint32_t(1)); }); }), Value((13.0 * num(get(P14_66019, NM(191), SITE(100725))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_66016, NM(190), SITE(100726)), NM(179), SITE(100727)))))}; call(G.glow2_1917, undefined, t151725, uint32_t(6)); });
}
}
for (Walk t151730(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t151730.next();) { Value x_66031 = t151730.now();
(void)({ double t151733 = double(i32(num(add(get(i_66017, NM(72), SITE(100728)), x_66031))) & i32(1023.0)); Value t151734 = ({ const Value t151731 = T4_66018; ({ const Value t151732[] = {G.LEAF2_2213}; invoke(t151731, NM(197), SITE(100729), t151732, uint32_t(1)); }); }); f2761(K_66016, P14_66019, x_66031, Value(12.0), Value(t151733), t151734, (truthy(double(i32(num(x_66031)) & i32(4.0))) ? TX(1906) : TX(1916))); });
}
(void)({ const Value t151735[] = {K_66016, P14_66019, ({ const Value t151736 = global(NM(126), SITE(100730)); ({ const Value t151737[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10697, "", 2, {}, 2))}; invoke(t151736, NM(127), SITE(100731), t151737, uint32_t(2)); }); }), G.WARM15_2210, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t151735, uint32_t(6)); });
return undefined;
}
// function 79951
Value w10782(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66624 = c.fn->held_()[0]; const double dir_66629 = num(c.fn->held_()[1]); const Value u_66627 = c.fn->held_()[2]; const Value K_66623 = c.fn->held_()[3]; const Value T4_66625 = c.fn->held_()[4]; const Value f3_66626 = c.fn->held_()[5];   
{ double e_66630 = 0.0;
for (; (e_66630 < 2.0); (e_66630 = (e_66630 + 1.0))) {
{
Value X_66631 = ({ Value t153694 = get(q2_66624, NM(81), SITE(101763)); add(t153694, Value((dir_66629 * (num(u_66627) - (e_66630 * 7.0))))); }); Value P14_66632 = ({ const Value t153695[] = {K_66623, T4_66625, X_66631, Value(({ Value t153696 = add(get(q2_66624, NM(74), SITE(101764)), Value(2.0)); (num(t153696) - (e_66630 * 2.0)); })), Value(dir_66629)}; call(G.afloat3_2262, undefined, t153695, uint32_t(5)); }); double s2_66633 = std::sin(({ double t153697 = (num(get(K_66623, NM(94), SITE(101765))) * 2.0); (t153697 + e_66630); }));
(void)({ const Value t153698 = P14_66632; ({ const Value t153699[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t153700[] = {(truthy(e_66630) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_66626, undefined, t153700, uint32_t(1)); })}; invoke(t153698, NM(456), SITE(101766), t153699, uint32_t(2)); }); });
for (Walk t153701(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t153701.next();) { const Value t153702 = listOf(t153701.now()); Value x_66634 = element(t153702, 0.0); Value k_66635 = element(t153702, 1.0);
{
(void)({ const Value t153703[] = {K_66623, P14_66632, x_66634, Value(0.2), ({ const Value t153704[] = {({ Value t153706 = G.SHADE_2149; element(t153706, Jmod(double(i32(num(add(({ Value t153705 = get(q2_66624, NM(78), SITE(101767)); add(t153705, Value((e_66630 * 2.0))); }), k_66635))) & i32(1023.0)), 6.0)); })}; call(f3_66626, undefined, t153704, uint32_t(1)); }), ({ const Value t153707[] = {(truthy(k_66635) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_66626, undefined, t153707, uint32_t(1)); })}; call(G.body_2227, undefined, t153703, uint32_t(6)); });
(void)({ const Value t153708 = P14_66632; ({ const Value t153709[] = {listed({listed({listed({add(add(x_66634, Value(0.5)), Value((0.2 * s2_66633))), Value(1.3)}), listed({Value((num(add(x_66634, Value(0.2))) - (0.2 * s2_66633))), Value((-0.1))})})}), ({ const Value t153710[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_66626, undefined, t153710, uint32_t(1)); }), Value(1.3)}; invoke(t153708, NM(205), SITE(101768), t153709, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 81154
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value e_67060 = c[0]; 
return ({ const Value t154728 = ({ const Value t154727[] = {e_67060}; call(G.night6_2293, undefined, t154727, uint32_t(1)); }); !truthy(t154728) ? t154728 : Value(less(get(get(e_67060, NM(91), SITE(102366)), NM(69), SITE(102367)), Value(0.05), 0)); });
}
// disc 82016
Value w10967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67287 = c[0]; Value y_67288 = c[1]; Value r_67289 = c[2]; Value v_67290 = c[3]; Value t155078 = c[4]; if (t155078.undef()) t155078 = Value(0.0); Value s2_67291 = t155078; 
const Value t155079 = self; needObject(t155079); Value c2_67292 = get(t155079, NM(99), SITE(102661));
(void)({ const Value t155080 = c2_67292; invoke(t155080, NM(132), SITE(102662), nullptr, uint32_t(0)); });
(void)({ const Value t155081 = c2_67292; ({ const Value t155082[] = {x_67287, y_67288, r_67289, Value(0.0), Value(G.TAU42_2353)}; invoke(t155081, NM(146), SITE(102663), t155082, uint32_t(5)); }); });
(void)({ const Value t155087 = (!truthy(({ const Value t155085 = global(NM(126), SITE(102665)); ({ const Value t155086[] = {v_67290}; invoke(t155085, NM(1505), SITE(102666), t155086, uint32_t(1)); }); })) ? v_67290 : ({ const Value t155083 = self; ({ const Value t155084[] = {v_67290}; invoke(t155083, NM(524), SITE(102664), t155084, uint32_t(1)); }); })); set(c2_67292, NM(49), t155087, SITE(102667)); t155087; });
(void)({ const Value t155088 = c2_67292; invoke(t155088, NM(134), SITE(102668), nullptr, uint32_t(0)); });
if (truthy(s2_67291)) {
{
(void)({ const Value t155089 = self; ({ const Value t155090[] = {s2_67291}; invoke(t155089, NM(196), SITE(102669), t155090, uint32_t(1)); }); });
(void)({ const Value t155091 = c2_67292; invoke(t155091, NM(136), SITE(102670), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 82443
Value w11011(const Call& c) { (void)c;     Value a2_67577 = c[0]; Value b_67578 = c[1]; 
return Value(({ Value t155603 = element(a2_67577, 0.0); (num(t155603) - num(element(b_67578, 0.0))); }));
}
// wash 82870
Value w11068(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67855 = c[0]; 
(void)({ const Value t156249 = E2_67855; ({ const Value t156250[] = {TX(494), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t156249, NM(421), SITE(103160), t156250, uint32_t(5)); }); });
(void)({ const Value t156251[] = {E2_67855, Value(5.0)}; call(G.cloth2_2401, undefined, t156251, uint32_t(2)); });
if (less(get(E2_67855, NM(891), SITE(103161)), Value(0.4), 1)) {
(void)({ const Value t156252 = E2_67855; ({ const Value t156253[] = {Value(1.0), Value(2.9), made(SHAPE(1693), {TX(771), Value((-1.0)), Value(0.0)})}; invoke(t156252, NM(877), SITE(103162), t156253, uint32_t(3)); }); });
}
return undefined;
}
// racks 85558
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68289 = c[0]; Value w_68290 = c[1]; Value h4_68291 = c[2]; Value sd_68292 = c[3]; 
(void)({ const Value t157186[] = {B8_68289, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2496, undefined, t157186, uint32_t(3)); });
(void)({ const Value t157187 = B8_68289; ({ const Value t157188[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157187, NM(204), SITE(103802), t157188, uint32_t(5)); }); });
(void)({ const Value t157189 = B8_68289; ({ const Value t157190[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157189, NM(204), SITE(103803), t157190, uint32_t(5)); }); });
(void)({ const Value t157191 = B8_68289; ({ const Value t157192[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t157191, NM(195), SITE(103804), t157192, uint32_t(3)); }); });
Value C3_68293 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_68294 = 0.0;
for (; (i_68294 < 9.0); (i_68294 = (i_68294 + 1.0))) {
{
if (less(({ const Value t157194[] = {sd_68292, Value(7.0), Value(i_68294)}; call(G.hash_29, undefined, t157194, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_68295 = ((-4.7) + (i_68294 * 1.16)); Value q2_68296 = element(C3_68293, Jmod(num(add(sd_68292, Value((i_68294 * 3.0)))), 7.0)); double k_68297 = (less(({ const Value t157195[] = {sd_68292, Value(9.0), Value(i_68294)}; call(G.hash_29, undefined, t157195, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t157196 = B8_68289; ({ const Value t157197[] = {listed({listed({Value(x_68295), Value(3.5)}), listed({Value(x_68295), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t157196, NM(195), SITE(103805), t157197, uint32_t(3)); }); });
(void)({ const Value t157198 = B8_68289; ({ const Value t157199[] = {listed({listed({Value((x_68295 - (0.3 * k_68297))), Value(3.3)}), listed({Value((x_68295 - (0.4 * k_68297))), Value((3.3 - (0.8 * k_68297)))}), listed({Value((x_68295 - (0.24 * k_68297))), Value((3.3 - (0.8 * k_68297)))}), listed({Value((x_68295 - (0.2 * k_68297))), Value((3.3 - (0.7 * k_68297)))}), listed({Value((x_68295 - (0.2 * k_68297))), Value((3.3 - (1.9 * k_68297)))}), listed({Value((x_68295 - 0.02)), Value((3.3 - (1.9 * k_68297)))}), listed({Value(x_68295), Value((3.3 - (1.1 * k_68297)))}), listed({Value((x_68295 + 0.02)), Value((3.3 - (1.9 * k_68297)))}), listed({Value((x_68295 + (0.2 * k_68297))), Value((3.3 - (1.9 * k_68297)))}), listed({Value((x_68295 + (0.2 * k_68297))), Value((3.3 - (0.7 * k_68297)))}), listed({Value((x_68295 + (0.24 * k_68297))), Value((3.3 - (0.8 * k_68297)))}), listed({Value((x_68295 + (0.4 * k_68297))), Value((3.3 - (0.8 * k_68297)))}), listed({Value((x_68295 + (0.3 * k_68297))), Value(3.3)})}), q2_68296, Value(0.3)}; invoke(t157198, NM(203), SITE(103806), t157199, uint32_t(3)); }); });
(void)({ const Value t157200 = B8_68289; ({ const Value t157201[] = {Value(x_68295), Value(1.3), Value(0.19), (truthy(get(B8_68289, NM(86), SITE(103807))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t157200, NM(207), SITE(103808), t157201, uint32_t(5)); }); });
(void)({ const Value t157202 = B8_68289; ({ const Value t157203[] = {Value((x_68295 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t157202, NM(204), SITE(103809), t157203, uint32_t(5)); }); });
(void)({ const Value t157204 = B8_68289; ({ const Value t157205[] = {Value((x_68295 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t157204, NM(204), SITE(103810), t157205, uint32_t(5)); }); });
}
} }
(void)({ const Value t157206 = B8_68289; ({ const Value t157207[] = {(less(sd_68292, Value(15.0), 1) ? TX(7758) : (less(sd_68292, Value(7.0), 1) ? TX(7759) : TX(7760))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t157206, NM(60), SITE(103811), t157207, uint32_t(5)); }); });
(void)({ const Value t157208 = B8_68289; ({ const Value t157209[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_68292, Value(0.8)}; invoke(t157208, NM(25), SITE(103812), t157209, uint32_t(6)); }); });
(void)({ const Value t157210[] = {B8_68289, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2495, undefined, t157210, uint32_t(2)); });
return undefined;
}
// mat5 86880
Value f11287(Value q2_68797, Value K_68791, Value T4_68794) { 
return ({ const Value t158726 = K_68791; ({ const Value t158727[] = {({ const Value t158728 = T4_68794; ({ const Value t158729[] = {q2_68797}; invoke(t158728, NM(601), SITE(104669), t158729, uint32_t(1)); }); })}; invoke(t158726, NM(188), SITE(104670), t158727, uint32_t(1)); }); });
}
Value w11287(const Call& c) { (void)c; const Value K_68791 = c.fn->held_()[0]; const Value T4_68794 = c.fn->held_()[1]; return Value(f11287(c[0], K_68791, T4_68794)); }
// robot 87828
Value w11358(const Call& c) { Globals& G = *now_; (void)c;     Value K_69193 = c[0]; Value q2_69194 = c[1]; Value T4_69195 = c[2]; 
const Value t159680 = listOf(({ const Value t159676[] = {({ Value t159679 = get(K_69193, NM(94), SITE(105260)); add(t159679, Value((200.0 * num(({ const Value t159677 = q2_69194; ({ const Value t159678[] = {Value(1.0)}; invoke(t159677, NM(97), SITE(105261), t159678, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_2577, undefined, t159676, uint32_t(3)); })); Value u_69196 = element(t159680, 0.0); Value dir_69197 = element(t159680, 1.0); Value X_69198 = add(get(q2_69194, NM(81), SITE(105262)), u_69196); Value m3_69199 = get(T4_69195, NM(191), SITE(105263)); Value x_69200 = ({ const Value t159681 = K_69193; ({ const Value t159682[] = {X_69198, get(q2_69194, NM(74), SITE(105264))}; invoke(t159681, NM(260), SITE(105265), t159682, uint32_t(2)); }); }); Value y_69201 = add(({ const Value t159683 = K_69193; ({ const Value t159684[] = {(less(get(q2_69194, NM(74), SITE(105271)), Value(52.0), 0) ? ({ const Value t159685 = get(K_69193, NM(90), SITE(105266)); ({ const Value t159686[] = {X_69198}; invoke(t159685, NM(338), SITE(105267), t159686, uint32_t(1)); }); }) : ({ const Value t159687 = get(K_69193, NM(62), SITE(105268)); ({ const Value t159688[] = {X_69198, get(q2_69194, NM(74), SITE(105269))}; invoke(t159687, NM(6), SITE(105270), t159688, uint32_t(2)); }); })), get(q2_69194, NM(74), SITE(105272))}; invoke(t159683, NM(261), SITE(105273), t159684, uint32_t(2)); }); }), Value(1.0)); Value P14_69202 = ({ const Value t159689[] = {K_69193, x_69200, y_69201, m3_69199, get(T4_69195, NM(196), SITE(105274)), dir_69197}; call(G.pen4_1916, undefined, t159689, uint32_t(6)); }); Value f3_69203 = get(T4_69195, NM(134), SITE(105275)); bool hi_69204 = (std::fabs((num(X_69198) - num(get(K_69193, NM(81), SITE(105276))))) < 16.0); Value t_69205 = get(K_69193, NM(94), SITE(105277));
(void)({ const double t159690 = 0.9; set(get(K_69193, NM(99), SITE(105278)), NM(135), Value(t159690), SITE(105279)); t159690; });
(void)({ const Value t159691 = T4_69195; ({ const Value t159692[] = {x_69200, y_69201, Value(0.8)}; invoke(t159691, NM(281), SITE(105280), t159692, uint32_t(3)); }); });
for (Walk t159693(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t159693.next();) { Value e_69207 = t159693.now();
(void)({ const Value t159694 = P14_69202; ({ const Value t159695[] = {e_69207, Value(0.17), Value(0.17), ({ const Value t159696[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_69203, undefined, t159696, uint32_t(1)); }), Value(true)}; invoke(t159694, NM(207), SITE(105281), t159695, uint32_t(5)); }); });
}
(void)({ const Value t159697 = P14_69202; ({ const Value t159698[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t159699[] = {({ Value t159700 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t159700, Jmod(num(get(q2_69194, NM(78), SITE(105282))), 3.0)); })}; call(f3_69203, undefined, t159699, uint32_t(1)); })}; invoke(t159697, NM(456), SITE(105283), t159698, uint32_t(2)); }); });
(void)({ const Value t159701 = P14_69202; ({ const Value t159702[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t159701, NM(205), SITE(105284), t159702, uint32_t(3)); }); });
(void)({ const Value t159703 = P14_69202; ({ const Value t159704[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t159705[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_69203, undefined, t159705, uint32_t(1)); })}; invoke(t159703, NM(204), SITE(105285), t159704, uint32_t(5)); }); });
double w_69206 = (std::sin(num(({ double t159706 = (num(t_69205) * 0.7); add(Value(t159706), get(q2_69194, NM(78), SITE(105286))); }))) * 0.06);
(void)({ const Value t159707 = P14_69202; ({ const Value t159708[] = {Value((0.1 + w_69206)), Value(1.63), Value(0.08), ({ const Value t159709 = K_69193; ({ const Value t159710[] = {G.CYAN2_2566, Value(0.95)}; invoke(t159709, NM(188), SITE(105287), t159710, uint32_t(2)); }); }), Value(false)}; invoke(t159707, NM(207), SITE(105288), t159708, uint32_t(5)); }); });
(void)({ const Value t159711 = P14_69202; ({ const Value t159712[] = {Value((0.3 + w_69206)), Value(1.63), Value(0.08), ({ const Value t159713 = K_69193; ({ const Value t159714[] = {G.CYAN2_2566, Value(0.95)}; invoke(t159713, NM(188), SITE(105289), t159714, uint32_t(2)); }); }), Value(false)}; invoke(t159711, NM(207), SITE(105290), t159712, uint32_t(5)); }); });
(void)({ const Value t159715 = P14_69202; ({ const Value t159716[] = {listed({(hi_69204 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_69205) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t159715, NM(205), SITE(105291), t159716, uint32_t(3)); }); });
return undefined;
}
// matsu 88562
Value w11444(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69596 = c[0]; 
double b_69597 = ((num(({ const Value t160444[] = {s2_69596, Value(1.0)}; call(G.hash_29, undefined, t160444, uint32_t(2)); })) - 0.5) * 0.5); Value m3_69599 = Value(array()); Value bark2_69600 = Value(array());
{ double i_69604 = 0.0;
for (; (i_69604 <= 8.0); (i_69604 = (i_69604 + 1.0))) {
(void)({ const Value t160446 = bark2_69600; ({ const Value t160447[] = {listed({Value(({ double t160448 = f11445(((i_69604 / 8.0) * 0.86), b_69597, s2_69596); (t160448 - (0.03 * (1.0 - (i_69604 / 11.0)))); })), Value(((i_69604 / 8.0) * 0.86))})}; invoke(t160446, NM(5), SITE(105665), t160447, uint32_t(1)); }); });
} }
{ double i_69605 = 8.0;
for (; (i_69605 >= 0.0); (i_69605 = (i_69605 - 1.0))) {
(void)({ const Value t160450 = bark2_69600; ({ const Value t160451[] = {listed({Value(({ double t160452 = f11445(((i_69605 / 8.0) * 0.86), b_69597, s2_69596); (t160452 + (0.03 * (1.0 - (i_69605 / 11.0)))); })), Value(((i_69605 / 8.0) * 0.86))})}; invoke(t160450, NM(5), SITE(105666), t160451, uint32_t(1)); }); });
} }
(void)({ const Value t160453 = m3_69599; ({ const Value t160454[] = {bark2_69600}; invoke(t160453, NM(5), SITE(105667), t160454, uint32_t(1)); }); });
double n3_69601 = 6.0;
{ double i_69606 = 0.0;
for (; (i_69606 < n3_69601); (i_69606 = (i_69606 + 1.0))) {
{
double u_69607 = (0.4 + ((0.56 * i_69606) / (n3_69601 - 1.0))); double d_69608 = (truthy(double(i32(i_69606) & i32(1.0))) ? 1.0 : (-1.0)); double w_69609 = ((0.27 * (1.15 - u_69607)) + 0.1); double x_69610 = ({ double t160456 = f11445((u_69607 * 0.86), b_69597, s2_69596); (t160456 + (((d_69608 * w_69609) * 0.72) * ((i_69606 == (n3_69601 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t160457 = m3_69599; ({ const Value t160458[] = {({ const Value t160459[] = {Value(f11445((u_69607 * 0.8), b_69597, s2_69596)), Value((u_69607 * 0.8)), Value(x_69610), Value((u_69607 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_1927, undefined, t160459, uint32_t(6)); }), ({ const Value t160460[] = {Value(({ double t160461 = (num(s2_69596) * 11.0); (t160461 + i_69606); })), Value(x_69610), Value((u_69607 * 0.97)), Value(w_69609), Value((0.05 + (0.016 * num(({ const Value t160462[] = {s2_69596, Value(i_69606)}; call(G.hash_29, undefined, t160462, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_1930, undefined, t160460, uint32_t(7)); }), ({ const Value t160463[] = {Value(({ double t160464 = (num(s2_69596) * 5.0); (t160464 + i_69606); })), Value((x_69610 + ((d_69608 * w_69609) * 0.2))), Value(((u_69607 * 0.97) + 0.035)), Value((w_69609 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_1930, undefined, t160463, uint32_t(7)); })}; invoke(t160457, NM(5), SITE(105668), t160458, uint32_t(3)); }); });
}
} }
Value g_69602 = ({ const Value t160465[] = {m3_69599}; call(G.many3_1926, undefined, t160465, uint32_t(1)); });
(void)({ const Value t160466 = bark2_69600; set(g_69602, NM(185), t160466, SITE(105669)); t160466; });
(void)({ const double t160467 = 20.0; set(g_69602, NM(1392), Value(t160467), SITE(105670)); t160467; });
(void)({ const Value t160468 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f11445(0.3, b_69597, s2_69596) - 0.02)), Value(0.3)}), listed({Value((f11445(0.4, b_69597, s2_69596) - 0.34)), Value(0.42)}), listed({Value((f11445(0.6, b_69597, s2_69596) - 0.1)), Value(0.56)}), listed({Value((f11445(0.6, b_69597, s2_69596) - 0.26)), Value(0.68)}), listed({Value((f11445(0.8, b_69597, s2_69596) - 0.2)), Value(0.88)}), listed({Value(f11445(0.86, b_69597, s2_69596)), Value(1.0)}), listed({Value((f11445(0.8, b_69597, s2_69596) + 0.22)), Value(0.86)}), listed({Value((f11445(0.7, b_69597, s2_69596) + 0.06)), Value(0.72)}), listed({Value((f11445(0.6, b_69597, s2_69596) + 0.32)), Value(0.6)}), listed({Value((f11445(0.4, b_69597, s2_69596) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_69602, NM(305), t160468, SITE(105671)); t160468; });
return g_69602;
}
// function 91653
Value w11580(const Call& c) { (void)c;   const double dir_70404 = num(c.fn->held_()[0]);  Value __70407 = c[0]; Value e_70408 = c[1]; 
return f11579(Value((num(e_70408) / 12.0)), dir_70404);
}
// function 92117
Value w11620(const Call& c) { (void)c;     Value __70740 = c[0]; Value e_70741 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_70741) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_70741) * 3.0))), Value(1.5)})});
}
// routesign 92745
Value w11685(const Call& c) { Globals& G = *now_; (void)c;     Value K_71121 = c[0]; Value q2_71122 = c[1]; Value T4_71123 = c[2]; 
Value P14_71124 = ({ const Value t164057[] = {K_71121, T4_71123}; call(G.at7_2782, undefined, t164057, uint32_t(2)); }); Value f3_71125 = ({ const Value t164058[] = {K_71121}; call(G.near6_1913, undefined, t164058, uint32_t(1)); }); const Value t164061 = listOf(({ Value t164060 = G.ROUTES_2796; element(t164060, ({ const Value t164059[] = {get(q2_71122, NM(78), SITE(107503)), Value(8.0)}; call(G.mod2_2693, undefined, t164059, uint32_t(2)); })); })); Value near1_71126 = element(t164061, 0.0); Value far1_71127 = element(t164061, 1.0); Value gap3_71128 = element(t164061, 2.0); Value no_71129 = element(t164061, 3.0); Value n3_71130 = ({ Value t164063; t164063 = ({ const Value t164067 = ({ Value t164066 = get(get(get(K_71121, NM(90), SITE(107504)), NM(62), SITE(107505)), NM(365), SITE(107506)); element(t164066, get(({ const Value t164064 = get(K_71121, NM(90), SITE(107507)); ({ const Value t164065[] = {get(q2_71122, NM(81), SITE(107508))}; invoke(t164064, NM(6), SITE(107509), t164065, uint32_t(1)); }); }), NM(348), SITE(107510))); }); if (t164067.none()) goto L164062; get(t164067, NM(387), SITE(107511)); }); L164062: t164063; });
double w_71131 = 3.4; Value col_71132 = (truthy(n3_71130) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W6_71133 = ({ const Value t164068[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71125, undefined, t164068, uint32_t(1)); });
(void)({ const Value t164069 = P14_71124; ({ const Value t164070[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t164071[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_71125, undefined, t164071, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_71124, NM(191), SITE(107512))))))}; invoke(t164069, NM(205), SITE(107513), t164070, uint32_t(3)); }); });
(void)({ const Value t164072[] = {K_71121, P14_71124, Value(((-w_71131) / 2.0)), Value(2.3), Value(w_71131), Value(1.7), col_71132}; call(G.blue_2793, undefined, t164072, uint32_t(7)); });
{ double e_71134 = 0.0;
for (; (e_71134 < 2.0); (e_71134 = (e_71134 + 1.0))) {
{
const Value t164075 = listOf(({ Value t164074 = G.PLACES4_2795; element(t164074, (truthy(e_71134) ? far1_71127 : near1_71126)); })); Value jp_71135 = element(t164075, 0.0); Value en_71136 = element(t164075, 1.0); double y_71137 = (3.32 - (e_71134 * 0.74)); double km_71138 = ({ double t164077 = (3.0 + double(i32((num(({ const Value t164076[] = {get(q2_71122, NM(78), SITE(107514)), Value(8.0)}; call(G.hash_29, undefined, t164076, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t164077 + (e_71134 * num(gap3_71128))); });
(void)({ const Value t164078 = P14_71124; ({ const Value t164079[] = {jp_71135, Value((-1.5)), Value(y_71137), Value(0.42), W6_71133, TX(35)}; invoke(t164078, NM(60), SITE(107515), t164079, uint32_t(6)); }); });
(void)({ const Value t164080 = P14_71124; ({ const Value t164081[] = {en_71136, Value((-0.42)), Value((y_71137 + 0.04)), Value(0.22), W6_71133, TX(35)}; invoke(t164080, NM(60), SITE(107516), t164081, uint32_t(6)); }); });
(void)({ const Value t164082 = P14_71124; ({ const Value t164083[] = {add(Value(km_71138), TX(26)), Value(1.52), Value(y_71137), Value(0.36), W6_71133, TX(32)}; invoke(t164082, NM(60), SITE(107517), t164083, uint32_t(6)); }); });
}
} }
(void)({ const Value t164084 = P14_71124; ({ const Value t164085[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t164086[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_71125, undefined, t164086, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_71124, NM(191), SITE(107518))))))}; invoke(t164084, NM(205), SITE(107519), t164085, uint32_t(3)); }); });
(void)({ const Value t164087 = P14_71124; ({ const Value t164088[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t164089[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_71125, undefined, t164089, uint32_t(1)); })}; invoke(t164087, NM(203), SITE(107520), t164088, uint32_t(2)); }); });
(void)({ const Value t164090 = P14_71124; ({ const Value t164091[] = {Value(toStr(no_71129)), Value(0.0), Value(1.78), Value(0.27), W6_71133}; invoke(t164090, NM(60), SITE(107521), t164091, uint32_t(5)); }); });
return undefined;
}
// trafficlight 93556
Value w11773(const Call& c) { Globals& G = *now_; (void)c;     Value K_71731 = c[0]; Value q2_71732 = c[1]; Value T4_71733 = c[2]; 
(void)({ Value t165880 = ({ const Value t165879[] = {K_71731, T4_71733}; call(G.at7_2782, undefined, t165879, uint32_t(2)); }); f3413(K_71731, t165880, 0.0, 0.0, get(q2_71732, NM(78), SITE(108550))); });
return undefined;
}
// function 93701
Value w11781(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_71770 = c.fn->held_()[0]; const double low9_71774 = num(c.fn->held_()[1]); const Value P14_71771 = c.fn->held_()[2]; const double y_71772 = num(c.fn->held_()[3]); const double sw_71773 = num(c.fn->held_()[4]); const Value K_71764 = c.fn->held_()[5]; const Value T4_71767 = c.fn->held_()[6];  Value q2_71775 = c[0]; Value e_71776 = c[1]; 
double a2_71777 = ((-0.4) + (num(e_71776) * 0.4)); double d_71778 = (truthy(({ const bool t165958 = equal(e_71776, Value(1.0)); !t165958 ? Value(t165958) : at11_71770; })) ? low9_71774 : (2.0 + (0.12 * num(e_71776))));
(void)({ const Value t165959 = P14_71771; ({ const Value t165960[] = {listed({listed({Value(a2_71777), Value((y_71772 - 0.42))}), listed({Value((a2_71777 + (sw_71773 * 2.0))), ({ const Value t165961[] = {Value(y_71772), Value(d_71778), Value(0.5)}; call(G.mix_26, undefined, t165961, uint32_t(3)); }), Value((a2_71777 + sw_71773)), Value((d_71778 + 0.3))})}), null, ({ const Value t165962 = K_71764; ({ const Value t165963[] = {({ const Value t165964 = T4_71767; ({ const Value t165965[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t165964, NM(601), SITE(108586), t165965, uint32_t(1)); }); })}; invoke(t165962, NM(188), SITE(108587), t165963, uint32_t(1)); }); })}; invoke(t165959, NM(456), SITE(108588), t165960, uint32_t(3)); }); });
(void)({ const Value t165966 = P14_71771; ({ const Value t165967[] = {Value(((a2_71777 - 0.06) + sw_71773)), Value(d_71778), Value(0.12), Value(0.32), ({ const Value t165968 = K_71764; ({ const Value t165969[] = {({ const Value t165970 = T4_71767; ({ const Value t165971[] = {q2_71775}; invoke(t165970, NM(601), SITE(108589), t165971, uint32_t(1)); }); })}; invoke(t165968, NM(188), SITE(108590), t165969, uint32_t(1)); }); })}; invoke(t165966, NM(204), SITE(108591), t165967, uint32_t(5)); }); });
(void)({ const Value t165972 = P14_71771; ({ const Value t165973[] = {listed({listed({listed({Value((a2_71777 + sw_71773)), Value(d_71778)}), listed({Value(((a2_71777 + 0.13) + sw_71773)), Value((d_71778 - 0.16))})})}), ({ const Value t165974 = K_71764; ({ const Value t165975[] = {({ const Value t165976 = T4_71767; ({ const Value t165977[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t165976, NM(601), SITE(108592), t165977, uint32_t(1)); }); })}; invoke(t165974, NM(188), SITE(108593), t165975, uint32_t(1)); }); }), Value(1.4)}; invoke(t165972, NM(205), SITE(108594), t165973, uint32_t(3)); }); });
return undefined;
}
// W6 95647
Value f11927(Value q2_72332, Value o_72310) { 
return listed({Value(Jmod(num(get(q2_72332, NM(81), SITE(109331))), 4000.0)), o_72310});
}
// fix 96427
Value w11995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_72699 = c[0]; Value pick7_72700 = c[1]; 
Value q2_72701 = ({ const Value t167485 = get(self, NM(1573), SITE(109640)); ({ const Value t167486[] = {add(add(TX(2250), name_72699), pick7_72700)}; invoke(t167485, NM(147), SITE(109641), t167486, uint32_t(1)); }); });
if (truthy(({ const Value t167487 = q2_72701; !truthy(t167487) ? t167487 : Value(!truthy(get(q2_72701, NM(1220), SITE(109642)))); }))) {
{
(void)({ const bool t167488 = true; set(q2_72701, NM(1220), Value(t167488), SITE(109643)); t167488; });
(void)({ const double t167490 = ({ const double t167489 = (num(get(self, NM(263), SITE(109644))) / 0.97); set(q2_72701, NM(155), Value(t167489), SITE(109645)); t167489; }); set(q2_72701, NM(32), Value(t167490), SITE(109646)); t167490; });
}
}
return q2_72701;
}
// function 96456
Value w12000(const Call& c) { (void)c;   const Value s2_72744 = c.fn->held_()[0];  Value i_72745 = c[0]; 
return Value((less(s2_72744, Value((num(get(i_72745, NM(81), SITE(109751))) - 6.0)), 1) && less(s2_72744, add(get(i_72745, NM(82), SITE(109752)), Value(6.0)), 0)));
}
// function 96762
Value w12071(const Call& c) { (void)c;     Value f3_73054 = c[0]; 
return add(get(f3_73054, NM(1630), SITE(110088)), Value(0.8));
}
// cross3 97010
Value f12131(Value p_73410, Value q2_73411) { 
return listed({Value(({ double t168612 = ({ Value t168610 = element(p_73410, 1.0); (num(t168610) * num(element(q2_73411, 2.0))); }); (t168612 - ({ Value t168611 = element(p_73410, 2.0); (num(t168611) * num(element(q2_73411, 1.0))); })); })), Value(({ double t168615 = ({ Value t168613 = element(p_73410, 2.0); (num(t168613) * num(element(q2_73411, 0.0))); }); (t168615 - ({ Value t168614 = element(p_73410, 0.0); (num(t168614) * num(element(q2_73411, 2.0))); })); })), Value(({ double t168618 = ({ Value t168616 = element(p_73410, 0.0); (num(t168616) * num(element(q2_73411, 1.0))); }); (t168618 - ({ Value t168617 = element(p_73410, 1.0); (num(t168617) * num(element(q2_73411, 0.0))); })); }))});
}
// at11 97091
Value f12152(Value p_73533, Value o_73534, Value h4_73535, Value pt_73521) { 
return ({ const Value t168735[] = {p_73533, o_73534, Value((num(h4_73535) - num(get(p_73533, NM(176), SITE(110389)))))}; call(pt_73521, undefined, t168735, uint32_t(3)); });
}
Value w12152(const Call& c) { (void)c; const Value pt_73521 = c.fn->held_()[0]; return Value(f12152(c[0], c[1], c[2], pt_73521)); }
// function 97093
Value w12153(const Call& c) { (void)c;   Box* s2_73536 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_73538 = c[0]; 
return Value((({ Value t168736 = s2_73536->v; less(t168736, Value((num(get(e_73538, NM(100), SITE(110390))) - 2.0)), 1); }) && ({ Value t168737 = s2_73536->v; less(t168737, add(get(e_73538, NM(169), SITE(110391)), Value(2.0)), 0); })));
}
// function 97207
Value w12206(const Call& c) { (void)c;   const Value o_73720 = c.fn->held_()[0];  Value f3_73724 = c[0]; 
return Value((num(({ const Value t168951[] = {f3_73724}; call(o_73720, undefined, t168951, uint32_t(1)); })) - 1.15));
}
// constructor 97363
Value w12238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_73902 = c[0]; Value id_73903 = c[1]; Value q2_73904 = c[2]; 
(void)({ const Value t169183 = M6_73902; set(self, NM(1122), t169183, SITE(110744)); t169183; });
(void)({ const Value t169184 = id_73903; set(self, NM(1), t169184, SITE(110745)); t169184; });
(void)({ const Value t169185 = q2_73904; set(self, NM(524), t169185, SITE(110746)); t169185; });
(void)({ const double t169186 = 0.0; set(self, NM(2904), Value(t169186), SITE(110747)); t169186; });
(void)({ const double t169187 = 0.0; set(self, NM(86), Value(t169187), SITE(110748)); t169187; });
(void)({ const bool t169188 = false; set(self, NM(1765), Value(t169188), SITE(110749)); t169188; });
(void)({ const Value t169189 = null; set(self, NM(93), t169189, SITE(110750)); t169189; });
(void)({ const Value t169190 = null; set(self, NM(827), t169190, SITE(110751)); t169190; });
(void)({ const double t169191 = G.SHEET_2956; set(self, NM(2916), Value(t169191), SITE(110752)); t169191; });
(void)({ const double t169192 = G.SHEET_2956; set(self, NM(2917), Value(t169192), SITE(110753)); t169192; });
return self;
}
// function 97595
Value w12262(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_74025 = c.fn->held_()[0];  Value q2_74044 = c[0]; 
return Value(({ double t169479 = std::fabs((num(get(q2_74044, NM(81), SITE(111076))) - num(s2_74025))); less(Value(t169479), add(get(G.STOP_527, NM(127), SITE(111077)), Value(20.0)), 0); }));
}
// mixc6 99998
Value w12382(const Call& c) { (void)c;     Value a2_74490 = c[0]; Value b_74491 = c[1]; Value t_74492 = c[2]; 
return listed({({ Value t170308 = element(a2_74490, 0.0); add(t170308, Value((({ Value t170307 = element(b_74491, 0.0); (num(t170307) - num(element(a2_74490, 0.0))); }) * num(t_74492)))); }), ({ Value t170310 = element(a2_74490, 1.0); add(t170310, Value((({ Value t170309 = element(b_74491, 1.0); (num(t170309) - num(element(a2_74490, 1.0))); }) * num(t_74492)))); }), ({ Value t170312 = element(a2_74490, 2.0); add(t170312, Value((({ Value t170311 = element(b_74491, 2.0); (num(t170311) - num(element(a2_74490, 2.0))); }) * num(t_74492)))); })});
}
// sunned 100994
Value w12552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75383 = c[0]; Value out7_75384 = c[1]; Value p_75385 = c[2]; Value o_75386 = c[3]; Value H5_75387 = c[4]; Value a2_75388 = c[5]; Value b_75389 = c[6]; Value y02_75390 = c[7]; Value u0_75391 = c[8]; Value u1_75392 = c[9]; 
Value c2_75393 = get(i_75383, NM(1653), SITE(113537));
if (truthy(({ const Value t172228 = ({ const Value t172227 = ({ const Value t172225 = ({ const Value t172224 = get(self, NM(291), SITE(113538)); truthy(t172224) ? t172224 : Value(less(get(c2_75393, NM(599), SITE(113539)), Value(1.0), 0)); }); truthy(t172225) ? t172225 : Value(less(get(c2_75393, NM(599), SITE(113540)), Value(90.0), 1)); }); truthy(t172227) ? t172227 : Value((({ Value t172226 = get(c2_75393, NM(597), SITE(113541)); (num(t172226) - num(get(c2_75393, NM(297), SITE(113542)))); }) > 60.0)); }); truthy(t172228) ? t172228 : Value(equal(get(i_75383, NM(9), SITE(113543)), TX(642))); }))) {
return undefined;
}
Value w_75394 = get(self, NM(32), SITE(113544)); Value X_75395 = get(i_75383, NM(76), SITE(113545)); double sg_75396 = (less(o_75386, Value(0.0), 0) ? (-1.0) : 1.0); double q2_75397 = std::fabs(num(o_75386)); Value e_75398 = ((sg_75396 < 0.0) ? get(p_75385, NM(1628), SITE(113546)) : get(p_75385, NM(1655), SITE(113547))); double g1_75399 = (truthy(({ const bool t172235 = less(Value(q2_75397), add(e_75398, Value(4.0)), 0); t172235 ? Value(t172235) : get(w_75394, NM(63), SITE(113550)); })) ? 0.0 : (num(({ const Value t172229[] = {Value((({ Value t172234 = ({ const Value t172230 = self; ({ const Value t172231[] = {p_75385, Value(sg_75396), Value((q2_75397 + 3.0)), X_75395}; invoke(t172230, NM(1172), SITE(113548), t172231, uint32_t(4)); }); }); (num(t172234) - num(({ const Value t172232 = self; ({ const Value t172233[] = {p_75385, Value(sg_75396), Value(Jmax((q2_75397 - 3.0), 0.1)), X_75395}; invoke(t172232, NM(1172), SITE(113549), t172233, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_25, undefined, t172229, uint32_t(3)); })) * sg_75396)); Value g2_75400 = ({ const Value t172236[] = {Value((({ Value t172241 = ({ const Value t172237 = w_75394; ({ const Value t172238[] = {add(X_75395, Value(6.0))}; invoke(t172237, NM(338), SITE(113551), t172238, uint32_t(1)); }); }); (num(t172241) - num(({ const Value t172239 = w_75394; ({ const Value t172240[] = {Value((num(X_75395) - 6.0))}; invoke(t172239, NM(338), SITE(113552), t172240, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t172236, uint32_t(3)); }); Value lean5_75401 = listed({Value(({ double t172242 = (num(get(p_75385, NM(99), SITE(113553))) * g1_75399); (t172242 + (num(get(p_75385, NM(86), SITE(113554))) * num(g2_75400))); })), Value(({ double t172243 = (num(get(p_75385, NM(86), SITE(113555))) * g1_75399); (t172243 - (num(get(p_75385, NM(99), SITE(113556))) * num(g2_75400))); }))}); bool slim2_75402 = (({ Value t172244 = get(c2_75393, NM(597), SITE(113557)); (num(t172244) - num(get(c2_75393, NM(297), SITE(113558)))); }) < 12.0); Value mid6_75403 = listed({({ Value t172247 = get(p_75385, NM(0), SITE(113559)); add(t172247, Value(({ Value t172246 = get(p_75385, NM(99), SITE(113560)); (num(t172246) * num(({ const Value t172245[] = {p_75385, o_75386}; call(G.bow2_2864, undefined, t172245, uint32_t(2)); }))); }))); }), ({ Value t172250 = get(p_75385, NM(74), SITE(113561)); add(t172250, Value(({ Value t172249 = get(p_75385, NM(86), SITE(113562)); (num(t172249) * num(({ const Value t172248[] = {p_75385, o_75386}; call(G.bow2_2864, undefined, t172248, uint32_t(2)); }))); }))); })}); double v0_75404 = (less(get(c2_75393, NM(598), SITE(113566)), Value(0.0), 0) ? ({ Value t172252 = get(c2_75393, NM(599), SITE(113563)); (num(t172252) / ({ Value t172251 = get(c2_75393, NM(599), SITE(113564)); (num(t172251) - num(get(c2_75393, NM(598), SITE(113565)))); })); }) : 1.0); double low9_75405 = Jmax(0.0, num(get(c2_75393, NM(598), SITE(113567)))); Value V3_75406 = Value(array());
(void)({ y02_75390; undefined; });
for (Walk t172253(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t172253.next();) { const Value t172254 = listOf(t172253.now()); Value u_75407 = element(t172254, 0.0); Value v_75408 = element(t172254, 1.0);
(void)({ const Value t172255 = V3_75406; ({ Arr* t172256 = array(6); spread(t172256, (slim2_75402 ? listed({element(mid6_75403, 0.0), Value((num(H5_75387) - num(get(out7_75384, NM(33), SITE(113568))))), element(mid6_75403, 1.0)}) : listed({element((truthy(u_75407) ? b_75389 : a2_75388), 0.0), Value((num(H5_75387) - num(get(out7_75384, NM(33), SITE(113569))))), element((truthy(u_75407) ? b_75389 : a2_75388), 1.0)}))); t172256->push((truthy(u_75407) ? u1_75392 : u0_75391)); t172256->push(Value((truthy(v_75408) ? v0_75404 : 0.0))); t172256->push((slim2_75402 ? (truthy(u_75407) ? get(c2_75393, NM(597), SITE(113570)) : get(c2_75393, NM(297), SITE(113571))) : Value(0.0))); t172256->push((truthy(v_75408) ? Value(low9_75405) : get(c2_75393, NM(599), SITE(113572)))); spread(t172256, lean5_75401); const Value t172256r = invoke(t172255, NM(5), SITE(113573), t172256->a, uint32_t(t172256->n)); keep(t172256); t172256r; }); });
}
(void)({ const Value t172260 = ({ const Value t172257 = get(self, NM(278), SITE(113574)); ({ const Value t172258[] = {TX(1338), ({ const Value t172259[] = {V3_75406}; construct(global(NM(485), SITE(113575)), t172259, uint32_t(1)); })}; invoke(t172257, NM(1659), SITE(113576), t172258, uint32_t(2)); }); }); set(i_75383, NM(1004), t172260, SITE(113577)); t172260; });
return undefined;
}
// throws 101072
Value w12568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75509 = c[0]; Value put5_75510 = c[1]; Value half5_75511 = c[2]; Value lean5_75512 = c[3]; Value deep4_75513 = c[4]; Value u_75514 = c[5]; 
Value c2_75515 = get(i_75509, NM(1653), SITE(113687)); Value T4_75516 = ({ Value t172403; t172403 = ({ const Value t172404 = get(c2_75515, NM(310), SITE(113688)); if (t172404.none()) goto L172402; get(t172404, NM(377), SITE(113689)); }); L172402: t172403; });
if (truthy(({ const bool t172405 = !truthy(T4_75516); t172405 ? Value(t172405) : get(self, NM(291), SITE(113690)); }))) {
return undefined;
}
Value V3_75517 = Value(array()); Value h4_75518 = get(T4_75516, NM(155), SITE(113691)); double n3_75519 = std::ceil((num(half5_75511) / 10.0)); double low9_75520 = Jmax(0.0, num(get(c2_75515, NM(598), SITE(113692)))); double v0_75521 = (less(get(c2_75515, NM(598), SITE(113696)), Value(0.0), 0) ? ({ Value t172407 = get(c2_75515, NM(599), SITE(113693)); (num(t172407) / ({ Value t172406 = get(c2_75515, NM(599), SITE(113694)); (num(t172406) - num(get(c2_75515, NM(598), SITE(113695)))); })); }) : 1.0);
{ double e_75524 = 0.0;
for (; (e_75524 < n3_75519); (e_75524 = (e_75524 + 1.0))) {
{
double a3_75525 = ({ double t172410 = (-num(half5_75511)); (t172410 + (({ double t172409 = (2.0 * num(half5_75511)); (t172409 * e_75524); }) / n3_75519)); }); double b_75526 = (a3_75525 + ((2.0 * num(half5_75511)) / n3_75519));
if ((less(({ const Value t172411[] = {Value(a3_75525)}; call(u_75514, undefined, t172411, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t172412[] = {Value(b_75526)}; call(u_75514, undefined, t172412, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t172413(listed({listed({Value(a3_75525), Value(v0_75521)}), listed({Value(b_75526), Value(v0_75521)}), listed({Value(b_75526), Value(0.0)}), listed({Value(a3_75525), Value(v0_75521)}), listed({Value(b_75526), Value(0.0)}), listed({Value(a3_75525), Value(0.0)})})); t172413.next();) { const Value t172414 = listOf(t172413.now()); Value x_75527 = element(t172414, 0.0); Value v_75528 = element(t172414, 1.0);
(void)({ const Value t172415 = V3_75517; ({ Arr* t172416 = array(6); spread(t172416, ({ const Value t172417[] = {x_75527, Value(0.0)}; call(put5_75510, undefined, t172417, uint32_t(2)); })); t172416->push(({ const Value t172418[] = {x_75527}; call(u_75514, undefined, t172418, uint32_t(1)); })); t172416->push(v_75528); t172416->push(Value(0.0)); t172416->push((truthy(v_75528) ? Value(low9_75520) : get(c2_75515, NM(599), SITE(113697)))); spread(t172416, lean5_75512); const Value t172416r = invoke(t172415, NM(5), SITE(113698), t172416->a, uint32_t(t172416->n)); keep(t172416); t172416r; }); });
}
}
} }
for (Walk t172419(get(T4_75516, NM(313), SITE(113699))); t172419.next();) { const Value t172420 = listOf(t172419.now()); Value m3_75529 = element(t172420, 0.0); Value H5_75530 = element(t172420, 1.0);
{
if (less(Value(std::fabs(num(m3_75529))), half5_75511, 1)) {
continue;
}
Value q2_75531 = ({ const Value t172421[] = {m3_75529, Value(0.0)}; call(put5_75510, undefined, t172421, uint32_t(2)); }); double a3_75532 = ({ Value t172422 = get(c2_75515, NM(297), SITE(113700)); Jmax(num(t172422), (num(m3_75529) - 3.0)); }); double b_75533 = ({ Value t172423 = get(c2_75515, NM(597), SITE(113701)); Jmin(num(t172423), num(add(m3_75529, Value(3.0)))); }); double vt_75534 = Jmax(0.0, ({ double t172425 = ((num(get(c2_75515, NM(599), SITE(113702))) - num(H5_75530)) - 1.0); (t172425 / ({ Value t172424 = get(c2_75515, NM(599), SITE(113703)); (num(t172424) - num(get(c2_75515, NM(598), SITE(113704)))); })); })); double ht_75535 = ({ Value t172427 = get(c2_75515, NM(599), SITE(113705)); (num(t172427) - (vt_75534 * ({ Value t172426 = get(c2_75515, NM(599), SITE(113706)); (num(t172426) - num(get(c2_75515, NM(598), SITE(113707)))); }))); });
for (Walk t172428(listed({listed({Value(a3_75532), Value(1.0)}), listed({Value(b_75533), Value(1.0)}), listed({Value(b_75533), Value(0.0)}), listed({Value(a3_75532), Value(1.0)}), listed({Value(b_75533), Value(0.0)}), listed({Value(a3_75532), Value(0.0)})})); t172428.next();) { const Value t172429 = listOf(t172428.now()); Value x_75536 = element(t172429, 0.0); Value v_75537 = element(t172429, 1.0);
(void)({ const Value t172430 = V3_75517; ({ Arr* t172431 = array(6); spread(t172431, q2_75531); t172431->push(({ const Value t172432[] = {x_75536}; call(u_75514, undefined, t172432, uint32_t(1)); })); t172431->push(Value((truthy(v_75537) ? v0_75521 : vt_75534))); t172431->push(Value((num(x_75536) - num(m3_75529)))); t172431->push(Value((truthy(v_75537) ? low9_75520 : ht_75535))); spread(t172431, lean5_75512); const Value t172431r = invoke(t172430, NM(5), SITE(113708), t172431->a, uint32_t(t172431->n)); keep(t172431); t172431r; }); });
}
}
}

double a2_75523 = 0.0;
{ double e_75544 = 1.0;
for (; ({ double t172434 = e_75544; less(Value(t172434), lengthOf(h4_75518, SITE(113709)), 2); }); (e_75544 = (e_75544 + 1.0))) {
{
if (((({ double t172435 = e_75544; less(Value(t172435), lengthOf(h4_75518, SITE(113710)), 0); }) && (std::fabs(({ Value t172436 = element(h4_75518, e_75544); (num(t172436) - num(element(h4_75518, a2_75523))); })) < 0.5)) && (({ double t172437 = e_75544; (t172437 - a2_75523); }) < 12.0))) {
continue;
}
double m0_75545 = ({ double t172440 = (-num(half5_75511)); Jmax(t172440, num(({ Value t172439 = get(T4_75516, NM(297), SITE(113711)); add(t172439, Value(({ double t172438 = a2_75523; (t172438 * num(get(T4_75516, NM(370), SITE(113712)))); }))); }))); }); double m1_75546 = Jmin(num(half5_75511), num(({ Value t172442 = get(T4_75516, NM(297), SITE(113713)); add(t172442, Value(({ double t172441 = e_75544; (t172441 * num(get(T4_75516, NM(370), SITE(113714)))); }))); }))); Value H5_75547 = element(h4_75518, a2_75523);
if ((less(H5_75547, Value(2.4), 1) && (m1_75546 > m0_75545))) {
{
(void)({ Value t172445 = ({ const Value t172443[] = {Value(m0_75545), Value(0.0)}; call(put5_75510, undefined, t172443, uint32_t(2)); }); f12569(t172445, ({ const Value t172444[] = {Value(m1_75546), Value(0.0)}; call(put5_75510, undefined, t172444, uint32_t(2)); }), H5_75547, H5_75547, V3_75517, lean5_75512); });
for (Walk t172446(listed({listed({Value(m0_75545), element(h4_75518, (a2_75523 - 1.0))}), listed({Value(m1_75546), element(h4_75518, e_75544)})})); t172446.next();) { const Value t172447 = listOf(t172446.now()); Value m3_75548 = element(t172447, 0.0); Value near11_75549 = element(t172447, 1.0);
if (!less(near11_75549, Value((num(H5_75547) - 1.5)), 1)) {
(void)({ Value t172450 = ({ const Value t172448[] = {m3_75548, Value(0.0)}; call(put5_75510, undefined, t172448, uint32_t(2)); }); f12569(t172450, ({ const Value t172449[] = {m3_75548, deep4_75513}; call(put5_75510, undefined, t172449, uint32_t(2)); }), H5_75547, H5_75547, V3_75517, lean5_75512); });
}
}
}
}
(void)(a2_75523 = e_75544);
}
} }
if (truthy(lengthOf(V3_75517, SITE(113715)))) {
(void)({ const Value t172454 = ({ const Value t172451 = get(self, NM(278), SITE(113716)); ({ const Value t172452[] = {TX(1338), ({ const Value t172453[] = {V3_75517}; construct(global(NM(485), SITE(113717)), t172453, uint32_t(1)); })}; invoke(t172451, NM(1659), SITE(113718), t172452, uint32_t(2)); }); }); set(i_75509, NM(1004), t172454, SITE(113719)); t172454; });
}
return undefined;
}
// back 103361
Value w12721(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76184 = c[0]; 
(void)({ const Value t174024[] = {P14_76184, TX(8041)}; call(G.line5_3185, undefined, t174024, uint32_t(2)); });
(void)({ const Value t174025 = P14_76184; ({ const Value t174026[] = {({ const Value t174027[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_3164, undefined, t174027, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t174025, NM(156), SITE(114861), t174026, uint32_t(4)); }); });
(void)({ const Value t174028 = P14_76184; ({ const Value t174029[] = {({ const Value t174030[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3162, undefined, t174030, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t174028, NM(154), SITE(114862), t174029, uint32_t(3)); }); });
(void)({ const Value t174031[] = {P14_76184, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8042), Value(true), Value(2.2)}; call(G.lam_5900, undefined, t174031, uint32_t(5)); });
(void)({ const Value t174032 = P14_76184; ({ const Value t174033[] = {TX(1405), ({ const Value t174034[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3162, undefined, t174034, uint32_t(5)); })}; invoke(t174032, NM(217), SITE(114863), t174033, uint32_t(2)); }); });
(void)({ const Value t174035 = P14_76184; ({ const Value t174036[] = {({ const Value t174037[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3162, undefined, t174037, uint32_t(5)); }), TX(8035)}; invoke(t174035, NM(169), SITE(114864), t174036, uint32_t(2)); }); });
return undefined;
}
// one5 103487
Value w12734(const Call& c) { (void)c;     Value P14_76204 = c[0]; Value d_76205 = c[1]; Value y02_76206 = c[2]; Value y12_76207 = c[3]; Value t174153 = c[4]; if (t174153.undef()) t174153 = Value(1.4); Value f3_76208 = t174153; 
return f4024(P14_76204, d_76205, y02_76206, y12_76207, f3_76208);
}
// vents 103852
Value w12757(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76281 = c[0]; Value x02_76282 = c[1]; Value x12_76283 = c[2]; Value y02_76284 = c[3]; Value y12_76285 = c[4]; Value n3_76286 = c[5]; Value t174532 = c[6]; if (t174532.undef()) t174532 = TX(1408); Value col_76287 = t174532; 
Value d_76288 = ({ const Value t174533[] = {x02_76282, y02_76284, x12_76283, y12_76285, Value(1.5)}; call(G.bx_3162, undefined, t174533, uint32_t(5)); });
(void)({ const Value t174534 = P14_76281; ({ const Value t174535[] = {d_76288, TX(2304), Value(0.55)}; invoke(t174534, NM(154), SITE(114999), t174535, uint32_t(3)); }); });
{ double i_76289 = 0.0;
for (; less(Value(i_76289), n3_76286, 0); (i_76289 = (i_76289 + 1.0))) {
{
Value y_76290 = ({ const Value t174537[] = {({ const Value t174538[] = {y02_76284, y12_76285, Value(((i_76289 + 0.5) / num(n3_76286)))}; call(G.I_3160, undefined, t174538, uint32_t(3)); })}; call(G.N4_3159, undefined, t174537, uint32_t(1)); });
(void)({ const Value t174539 = P14_76281; ({ const Value t174540[] = {glue({TX(2295), add(x02_76282, Value(1.5)), TX(25), y_76290, TX(2296), Value((num(x12_76283) - 1.5)), TX(25), y_76290}), Value(1.3), col_76287, Value(0.9)}; invoke(t174539, NM(156), SITE(115000), t174540, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 103883
Value w12760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76293 = c[0]; 
(void)({ const Value t174559 = P14_76293; ({ const Value t174560[] = {({ const Value t174561[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3162, undefined, t174561, uint32_t(5)); }), Value(0.7), TX(2318), Value(0.45)}; invoke(t174559, NM(156), SITE(115007), t174560, uint32_t(4)); }); });
(void)({ const Value t174562[] = {P14_76293, ({ const Value t174563[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3162, undefined, t174563, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one5_3205, undefined, t174562, uint32_t(5)); });
(void)({ const Value t174564 = P14_76293; ({ const Value t174565[] = {({ const Value t174566[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3162, undefined, t174566, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t174564, NM(154), SITE(115008), t174565, uint32_t(3)); }); });
(void)({ const Value t174567 = P14_76293; ({ const Value t174568[] = {TX(8099), Value(1.2), TX(1408), Value(0.8)}; invoke(t174567, NM(156), SITE(115009), t174568, uint32_t(4)); }); });
(void)({ const Value t174569[] = {P14_76293, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3206, undefined, t174569, uint32_t(6)); });
(void)({ const Value t174570 = P14_76293; ({ const Value t174571[] = {({ const Value t174572[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3162, undefined, t174572, uint32_t(5)); }), TX(1400), Value(0.28)}; invoke(t174570, NM(154), SITE(115010), t174571, uint32_t(3)); }); });
(void)({ const Value t174573[] = {P14_76293, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_3225, undefined, t174573, uint32_t(6)); });
(void)({ const Value t174574[] = {P14_76293, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(8100), Value(true), Value(2.0), TX(1407)}; call(G.lam_5900, undefined, t174574, uint32_t(6)); });
(void)({ const Value t174575[] = {P14_76293, Value(48.0), Value(70.0), TX(1407), Value(126.0), Value(118.0)}; call(G.bump2_5903, undefined, t174575, uint32_t(6)); });
(void)({ const Value t174576 = P14_76293; ({ const Value t174577[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t174576, NM(542), SITE(115011), t174577, uint32_t(4)); }); });
for (Walk t174578(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t174578.next();) { Value x_76294 = t174578.now();
(void)({ const Value t174579 = P14_76293; ({ const Value t174580[] = {({ const Value t174581[] = {Value((num(x_76294) - 3.0)), Value(355.0), add(x_76294, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3162, undefined, t174581, uint32_t(5)); }), TX(22)}; invoke(t174579, NM(154), SITE(115012), t174580, uint32_t(2)); }); });
}
(void)({ const Value t174582 = P14_76293; ({ const Value t174583[] = {({ const Value t174584[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3162, undefined, t174584, uint32_t(5)); }), TX(22)}; invoke(t174582, NM(169), SITE(115013), t174583, uint32_t(2)); }); });
(void)({ const Value t174585 = P14_76293; ({ const Value t174586[] = {TX(1405), ({ const Value t174587[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3162, undefined, t174587, uint32_t(5)); })}; invoke(t174585, NM(217), SITE(115014), t174586, uint32_t(2)); }); });
(void)({ const Value t174588 = P14_76293; ({ const Value t174589[] = {({ const Value t174590[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3162, undefined, t174590, uint32_t(5)); }), TX(1408)}; invoke(t174588, NM(154), SITE(115015), t174589, uint32_t(2)); }); });
(void)({ const Value t174591[] = {P14_76293, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3177, undefined, t174591, uint32_t(4)); });
return undefined;
}
// nose 103948
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76301 = c[0]; 
Value o_76302 = ({ const Value t174660[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t174660, uint32_t(7)); });
(void)({ const Value t174661 = P14_76301; ({ const Value t174662[] = {o_76302, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.25), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t174661, NM(192), SITE(115035), t174662, uint32_t(4)); }); });
(void)({ const Value t174663 = P14_76301; ({ const Value t174664[] = {({ const Value t174665[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx_3162, undefined, t174665, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t174663, NM(154), SITE(115036), t174664, uint32_t(3)); }); });
(void)({ const Value t174666 = P14_76301; ({ const Value t174667[] = {({ const Value t174668[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx_3162, undefined, t174668, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t174666, NM(154), SITE(115037), t174667, uint32_t(3)); }); });
(void)({ const Value t174669[] = {P14_76301, ({ const Value t174670[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx_3162, undefined, t174670, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one5_3205, undefined, t174669, uint32_t(5)); });
(void)({ Value t174671 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4056(P14_76301, t174671, TX(32), made(SHAPE(1865), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t174672 = P14_76301; ({ const Value t174673[] = {({ const Value t174674[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t174674, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t174672, NM(192), SITE(115038), t174673, uint32_t(4)); }); });
(void)f4036(P14_76301, ({ const Value t174675[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3161, undefined, t174675, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t174676 = P14_76301; ({ const Value t174677[] = {TX(1711), ({ const Value t174678[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx_3162, undefined, t174678, uint32_t(5)); })}; invoke(t174676, NM(217), SITE(115039), t174677, uint32_t(2)); }); });
(void)({ const Value t174679[] = {P14_76301, ({ const Value t174680[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan_3164, undefined, t174680, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_3187, undefined, t174679, uint32_t(4)); });
(void)({ const Value t174681[] = {P14_76301, Value(34.0), Value(53.0), TX(2318), Value(73.0), Value(64.0)}; call(G.bump2_5903, undefined, t174681, uint32_t(6)); });
(void)({ const Value t174682 = P14_76301; ({ const Value t174683[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t174682, NM(542), SITE(115040), t174683, uint32_t(4)); }); });
(void)({ const Value t174684 = P14_76301; ({ const Value t174685[] = {({ const Value t174686[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx_3162, undefined, t174686, uint32_t(5)); }), G.KEI_3181}; invoke(t174684, NM(154), SITE(115041), t174685, uint32_t(2)); }); });
return undefined;
}
// nose 105117
Value w12859(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76490 = c[0]; 
(void)f4067(P14_76490, 5.0);
(void)({ const Value t175976 = P14_76490; ({ const Value t175977[] = {({ const Value t175978[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3162, undefined, t175978, uint32_t(5)); }), TX(2318)}; invoke(t175976, NM(154), SITE(115397), t175977, uint32_t(2)); }); });
{ double y_76491 = 146.0;
for (; (y_76491 < 246.0); (void)(y_76491 = (y_76491 + 12.0))) {
(void)({ const Value t175980 = P14_76490; ({ const Value t175981[] = {glue({TX(8169), Value(y_76491), TX(8170), Value(y_76491)}), Value(1.0), TX(1408), Value(0.4)}; invoke(t175980, NM(156), SITE(115398), t175981, uint32_t(4)); }); });
} }
(void)({ const Value t175982 = P14_76490; ({ const Value t175983[] = {({ const Value t175984[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175984, uint32_t(5)); }), TX(2318)}; invoke(t175982, NM(169), SITE(115399), t175983, uint32_t(2)); }); });
(void)({ const Value t175985 = P14_76490; ({ const Value t175986[] = {({ const Value t175987[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t175987, uint32_t(4)); }), TX(2304)}; invoke(t175985, NM(169), SITE(115400), t175986, uint32_t(2)); }); });
return undefined;
}
// lid 105941
Value w12918(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76645 = c[0]; 
(void)({ const Value t176703 = P14_76645; ({ const Value t176704[] = {({ const Value t176705[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3162, undefined, t176705, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t176703, NM(154), SITE(115628), t176704, uint32_t(2)); }); });
return undefined;
}
// first 106198
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76691 = c[0]; 
for (Walk t177029(listed({Value(0.0)})); t177029.next();) { Value x_76692 = t177029.now();
{
Value d_76693 = ({ const Value t177030[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_3164, undefined, t177030, uint32_t(5)); });
(void)({ const Value t177031 = P14_76691; ({ const Value t177032[] = {d_76693, TX(1339)}; invoke(t177031, NM(154), SITE(115729), t177032, uint32_t(2)); }); });
(void)({ const Value t177033 = P14_76691; ({ const Value t177034[] = {d_76693, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t177033, NM(192), SITE(115730), t177034, uint32_t(4)); }); });
(void)({ const Value t177035 = P14_76691; ({ const Value t177036[] = {d_76693, Value(0.5), TX(2299), Value(0.6)}; invoke(t177035, NM(156), SITE(115731), t177036, uint32_t(4)); }); });
}
}
return undefined;
}
// lid 107559
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76961 = c[0]; 
(void)({ const Value t178703 = P14_76961; ({ const Value t178704[] = {({ const Value t178705[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3162, undefined, t178705, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178703, NM(154), SITE(116276), t178704, uint32_t(3)); }); });
return undefined;
}
// q2 108745
Value f13099(Value t_77254, Value k_77252) { Globals& G = *now_; 
return ({ const Value t181017[] = {({ const Value t181022 = ({ const Value t181020 = ({ const Value t181018 = t_77254; ({ const Value t181019[] = {TX(183)}; invoke(t181018, NM(45), SITE(117054), t181019, uint32_t(1)); }); }); ({ const Value t181021[] = {Value(function(w13100, "", 1, {k_77252}, 2))}; invoke(t181020, NM(41), SITE(117055), t181021, uint32_t(1)); }); }); ({ const Value t181023[] = {TX(183)}; invoke(t181022, NM(42), SITE(117056), t181023, uint32_t(1)); }); })}; call(G.s_3291, undefined, t181017, uint32_t(1)); });
}
// front 109025
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77307 = c[0]; 
Value B8_77308 = ({ const Value t181563[] = {G.S1_3303, TX(8926)}; call(G.hull4_3293, undefined, t181563, uint32_t(2)); }); Value Q_77309 = ({ const Value t181564[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box4_3295, undefined, t181564, uint32_t(5)); });
(void)({ const Value t181565 = P14_77307; ({ const Value t181566[] = {Q_77309, TX(2338)}; invoke(t181565, NM(169), SITE(117249), t181566, uint32_t(2)); }); });
(void)({ const Value t181567 = P14_77307; ({ const Value t181568[] = {Q_77309, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.5), TX(1408), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t181567, NM(1710), SITE(117250), t181568, uint32_t(4)); }); });
(void)({ const Value t181569 = P14_77307; ({ const Value t181570[] = {({ const Value t181571[] = {TX(8945)}; call(G.m_3292, undefined, t181571, uint32_t(1)); }), TX(1408)}; invoke(t181569, NM(154), SITE(117251), t181570, uint32_t(2)); }); });
(void)({ const Value t181572 = P14_77307; ({ const Value t181573[] = {B8_77308}; invoke(t181572, NM(154), SITE(117252), t181573, uint32_t(1)); }); });
(void)({ const Value t181574[] = {P14_77307, B8_77308, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_3296, undefined, t181574, uint32_t(6)); });
Value G14_77310 = ({ const Value t181575[] = {TX(8946)}; call(G.m_3292, undefined, t181575, uint32_t(1)); });
(void)({ const Value t181576 = P14_77307; ({ const Value t181577[] = {G14_77310, TX(1408)}; invoke(t181576, NM(154), SITE(117253), t181577, uint32_t(2)); }); });
(void)({ const Value t181578 = P14_77307; ({ const Value t181579[] = {({ const Value t181580[] = {TX(8947)}; call(G.m_3292, undefined, t181580, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t181578, NM(192), SITE(117254), t181579, uint32_t(4)); }); });
(void)({ const Value t181581 = P14_77307; ({ const Value t181582[] = {G14_77310, Value(0.4), TX(2299), Value(0.6)}; invoke(t181581, NM(156), SITE(117255), t181582, uint32_t(4)); }); });
(void)({ const Value t181583 = P14_77307; ({ const Value t181584[] = {({ const Value t181585[] = {TX(8948)}; call(G.s_3291, undefined, t181585, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t181583, NM(1710), SITE(117256), t181584, uint32_t(4)); }); });
Value F6_77311 = ({ const Value t181586[] = {TX(8949)}; call(G.m_3292, undefined, t181586, uint32_t(1)); });
(void)({ const Value t181587 = P14_77307; ({ const Value t181588[] = {F6_77311, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t181587, NM(154), SITE(117257), t181588, uint32_t(2)); }); });
(void)({ const Value t181589 = P14_77307; ({ const Value t181590[] = {F6_77311, Value(0.5), TX(2299), Value(0.8)}; invoke(t181589, NM(156), SITE(117258), t181590, uint32_t(4)); }); });
(void)({ const Value t181591 = P14_77307; ({ const Value t181592[] = {({ const Value t181593[] = {TX(8950)}; call(G.s_3291, undefined, t181593, uint32_t(1)); }), Value(0.9), TX(1339), Value(0.35)}; invoke(t181591, NM(1709), SITE(117259), t181592, uint32_t(4)); }); });
(void)({ const Value t181594 = P14_77307; ({ const Value t181595[] = {({ const Value t181596[] = {TX(8951)}; call(G.m_3292, undefined, t181596, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t181594, NM(154), SITE(117260), t181595, uint32_t(2)); }); });
(void)({ const Value t181597 = P14_77307; ({ const Value t181598[] = {({ const Value t181599[] = {TX(8951)}; call(G.m_3292, undefined, t181599, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t181597, NM(192), SITE(117261), t181598, uint32_t(4)); }); });
(void)({ const Value t181600 = P14_77307; ({ const Value t181601[] = {({ const Value t181602[] = {TX(8952)}; call(G.s_3291, undefined, t181602, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t181600, NM(169), SITE(117262), t181601, uint32_t(2)); }); });
(void)({ const Value t181603 = P14_77307; ({ const Value t181604[] = {({ const Value t181605[] = {TX(8953)}; call(G.s_3291, undefined, t181605, uint32_t(1)); }), TX(1407)}; invoke(t181603, NM(169), SITE(117263), t181604, uint32_t(2)); }); });
(void)({ const Value t181606 = P14_77307; ({ const Value t181607[] = {({ const Value t181608[] = {TX(8953)}; call(G.s_3291, undefined, t181608, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(0.8), TX(1551), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.15)})})}; invoke(t181606, NM(1710), SITE(117264), t181607, uint32_t(4)); }); });
(void)({ const Value t181609 = P14_77307; ({ const Value t181610[] = {({ const Value t181611[] = {TX(8953)}; call(G.s_3291, undefined, t181611, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t181609, NM(1709), SITE(117265), t181610, uint32_t(4)); }); });
(void)({ const Value t181612 = P14_77307; ({ const Value t181613[] = {TX(8954), Value(0.8), TX(22), Value(0.9)}; invoke(t181612, NM(1709), SITE(117266), t181613, uint32_t(4)); }); });
(void)({ const Value t181614 = P14_77307; ({ const Value t181615[] = {TX(8955), Value(0.8), TX(22), Value(0.9)}; invoke(t181614, NM(1709), SITE(117267), t181615, uint32_t(4)); }); });
Value H5_77312 = ({ const Value t181616[] = {TX(8956)}; call(G.s_3291, undefined, t181616, uint32_t(1)); });
(void)({ const Value t181617 = P14_77307; ({ const Value t181618[] = {H5_77312, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t181617, NM(1709), SITE(117268), t181618, uint32_t(4)); }); });
(void)({ const Value t181619 = P14_77307; ({ const Value t181620[] = {H5_77312, Value(6.0), TX(2317), Value(1.0)}; invoke(t181619, NM(1709), SITE(117269), t181620, uint32_t(4)); }); });
(void)({ const Value t181621 = P14_77307; ({ const Value t181622[] = {({ const Value t181623[] = {TX(8957)}; call(G.s_3291, undefined, t181623, uint32_t(1)); }), Value(1.6), TX(1551), Value(0.6)}; invoke(t181621, NM(1709), SITE(117270), t181622, uint32_t(4)); }); });
(void)({ const Value t181624 = P14_77307; ({ const Value t181625[] = {({ const Value t181626[] = {TX(8958)}; call(G.s_3291, undefined, t181626, uint32_t(1)); }), Value(1.4), TX(1408), Value(0.4)}; invoke(t181624, NM(1709), SITE(117271), t181625, uint32_t(4)); }); });
(void)({ const Value t181627 = P14_77307; ({ const Value t181628[] = {({ const Value t181629[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring3_3294, undefined, t181629, uint32_t(4)); }), TX(1408)}; invoke(t181627, NM(169), SITE(117272), t181628, uint32_t(2)); }); });
(void)({ const Value t181630 = P14_77307; ({ const Value t181631[] = {({ const Value t181632[] = {TX(8959)}; call(G.m_3292, undefined, t181632, uint32_t(1)); }), TX(2317)}; invoke(t181630, NM(154), SITE(117273), t181631, uint32_t(2)); }); });
(void)({ const Value t181633 = P14_77307; ({ const Value t181634[] = {({ const Value t181635[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box4_3295, undefined, t181635, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t181633, NM(154), SITE(117274), t181634, uint32_t(2)); }); });
(void)({ const Value t181636 = P14_77307; ({ const Value t181637[] = {({ const Value t181638[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box4_3295, undefined, t181638, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t181636, NM(192), SITE(117275), t181637, uint32_t(4)); }); });
for (Walk t181639(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t181639.next();) { Value y_77318 = t181639.now();
(void)({ const Value t181640 = P14_77307; ({ const Value t181641[] = {glue({TX(8168), y_77318, TX(8960)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t181640, NM(1709), SITE(117276), t181641, uint32_t(4)); }); });
}
Value Z5_77313 = ({ const Value t181642[] = {TX(8961)}; call(G.m_3292, undefined, t181642, uint32_t(1)); });
(void)({ const Value t181643 = P14_77307; ({ const Value t181644[] = {Z5_77313}; invoke(t181643, NM(154), SITE(117277), t181644, uint32_t(1)); }); });
(void)({ const Value t181645 = P14_77307; ({ const Value t181646[] = {Z5_77313, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t181645, NM(192), SITE(117278), t181646, uint32_t(4)); }); });
(void)({ const Value t181647 = P14_77307; ({ const Value t181648[] = {Z5_77313, Value(0.4), TX(2299), Value(0.7)}; invoke(t181647, NM(156), SITE(117279), t181648, uint32_t(4)); }); });
Value Y_77314 = ({ const Value t181649[] = {TX(8962)}; call(G.m_3292, undefined, t181649, uint32_t(1)); });
(void)({ const Value t181650 = P14_77307; ({ const Value t181651[] = {Y_77314, TX(1408)}; invoke(t181650, NM(154), SITE(117280), t181651, uint32_t(2)); }); });
(void)({ const Value t181652 = P14_77307; ({ const Value t181653[] = {Y_77314, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t181652, NM(192), SITE(117281), t181653, uint32_t(4)); }); });
(void)({ const Value t181654 = P14_77307; ({ const Value t181655[] = {Y_77314, Value(0.5), TX(2336), Value(0.55)}; invoke(t181654, NM(156), SITE(117282), t181655, uint32_t(4)); }); });
for (Walk t181656(listed({Value((-6.4)), Value(6.4)})); t181656.next();) { Value x_77319 = t181656.now();
(void)({ const Value t181657 = P14_77307; ({ const Value t181658[] = {glue({TX(2295), x_77319, TX(8963)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t181657, NM(156), SITE(117283), t181658, uint32_t(4)); }); });
}
(void)({ const Value t181659 = P14_77307; ({ const Value t181660[] = {({ const Value t181661[] = {TX(8964)}; call(G.s_3291, undefined, t181661, uint32_t(1)); }), Value(2.2), TX(2317), Value(1.0)}; invoke(t181659, NM(1709), SITE(117284), t181660, uint32_t(4)); }); });
(void)({ const Value t181662 = P14_77307; ({ const Value t181663[] = {({ const Value t181664[] = {TX(8965)}; call(G.s_3291, undefined, t181664, uint32_t(1)); }), Value(0.5), TX(1551), Value(0.4)}; invoke(t181662, NM(1709), SITE(117285), t181663, uint32_t(4)); }); });
(void)({ const Value t181665 = P14_77307; ({ const Value t181666[] = {TX(8966), Value(1.4), TX(2317), Value(1.0)}; invoke(t181665, NM(1709), SITE(117286), t181666, uint32_t(4)); }); });
Value N8_77315 = ({ const Value t181667[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box4_3295, undefined, t181667, uint32_t(5)); });
(void)({ const Value t181668 = P14_77307; ({ const Value t181669[] = {N8_77315, TX(2336)}; invoke(t181668, NM(154), SITE(117287), t181669, uint32_t(2)); }); });
(void)({ const Value t181670 = P14_77307; ({ const Value t181671[] = {N8_77315, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.45), TX(1408), Value(0.05)}), listed({Value(0.75), TX(1551), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t181670, NM(192), SITE(117288), t181671, uint32_t(4)); }); });
(void)({ const Value t181672 = P14_77307; ({ const Value t181673[] = {N8_77315, Value(0.4), TX(1408), Value(0.6)}; invoke(t181672, NM(156), SITE(117289), t181673, uint32_t(4)); }); });
for (Walk t181674(listed({Value(10.0)})); t181674.next();) { Value x_77320 = t181674.now();
(void)({ const Value t181675 = P14_77307; ({ const Value t181676[] = {({ const Value t181677[] = {x_77320, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box4_3295, undefined, t181677, uint32_t(5)); }), TX(1408)}; invoke(t181675, NM(169), SITE(117290), t181676, uint32_t(2)); }); });
}
(void)({ const Value t181678 = P14_77307; ({ const Value t181679[] = {TX(8967), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t181678, NM(156), SITE(117291), t181679, uint32_t(4)); }); });
(void)({ const Value t181680 = P14_77307; ({ const Value t181681[] = {TX(8967), Value(3.6), TX(2317), Value(1.0)}; invoke(t181680, NM(156), SITE(117292), t181681, uint32_t(4)); }); });
(void)({ const Value t181682 = P14_77307; ({ const Value t181683[] = {TX(8968), Value(0.8), TX(1551), Value(0.45)}; invoke(t181682, NM(156), SITE(117293), t181683, uint32_t(4)); }); });
(void)({ const Value t181684 = P14_77307; ({ const Value t181685[] = {TX(8969), Value(0.8), TX(1408), Value(0.35)}; invoke(t181684, NM(156), SITE(117294), t181685, uint32_t(4)); }); });
(void)({ const Value t181686 = P14_77307; ({ const Value t181687[] = {TX(8970), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t181686, NM(156), SITE(117295), t181687, uint32_t(4)); }); });
(void)({ const Value t181688 = P14_77307; ({ const Value t181689[] = {({ const Value t181690[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box4_3295, undefined, t181690, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t181688, NM(169), SITE(117296), t181689, uint32_t(2)); }); });
Value J4_77316 = ({ const Value t181691[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box4_3295, undefined, t181691, uint32_t(5)); });
(void)({ const Value t181692 = P14_77307; ({ const Value t181693[] = {({ const Value t181694[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box4_3295, undefined, t181694, uint32_t(5)); }), TX(2336)}; invoke(t181692, NM(169), SITE(117297), t181693, uint32_t(2)); }); });
(void)({ const Value t181695 = P14_77307; ({ const Value t181696[] = {J4_77316, TX(2338)}; invoke(t181695, NM(169), SITE(117298), t181696, uint32_t(2)); }); });
(void)({ const Value t181697 = P14_77307; ({ const Value t181698[] = {J4_77316, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t181697, NM(1710), SITE(117299), t181698, uint32_t(4)); }); });
for (Walk t181699(listed({Value(63.8), Value(66.0), Value(68.2)})); t181699.next();) { Value x_77321 = t181699.now();
(void)({ const Value t181700 = P14_77307; ({ const Value t181701[] = {glue({TX(2295), x_77321, TX(8971)}), Value(0.4), TX(1408), Value(0.8)}; invoke(t181700, NM(1709), SITE(117300), t181701, uint32_t(4)); }); });
}
(void)({ const Value t181702 = P14_77307; ({ const Value t181703[] = {J4_77316, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t181702, NM(1709), SITE(117301), t181703, uint32_t(4)); }); });
Value K_77317 = ({ const Value t181704[] = {TX(8972)}; call(G.m_3292, undefined, t181704, uint32_t(1)); });
(void)({ const Value t181705 = P14_77307; ({ const Value t181706[] = {K_77317}; invoke(t181705, NM(154), SITE(117302), t181706, uint32_t(1)); }); });
(void)({ const Value t181707 = P14_77307; ({ const Value t181708[] = {K_77317, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.4), TX(1400), Value(0.12)}), listed({Value(0.7), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181707, NM(192), SITE(117303), t181708, uint32_t(4)); }); });
(void)({ const Value t181709 = P14_77307; ({ const Value t181710[] = {K_77317, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.2), TX(1621), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.2)}), listed({Value(0.8), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t181709, NM(1708), SITE(117304), t181710, uint32_t(4)); }); });
(void)({ const Value t181711 = P14_77307; ({ const Value t181712[] = {K_77317, Value(0.5), TX(2299), Value(0.8)}; invoke(t181711, NM(156), SITE(117305), t181712, uint32_t(4)); }); });
return undefined;
}
// m3 110002
Value f13155(Value b_77641, double t_77642, Value col_77637) { 
return ({ const Value t183496 = col_77637; ({ const Value t183497[] = {Value(function(w13156, "", 2, {b_77641, Value(t_77642)}, 2))}; invoke(t183496, NM(41), SITE(117916), t183497, uint32_t(1)); }); });
}
// dim6 113725
Value f13309(Value d_78455, double y02_78456, double y12_78457, Value s2_78458, Value P14_78449) { 
return ({ const Value t190623 = P14_78449; ({ const Value t190624[] = {d_78455, Value(y02_78456), Value(y12_78457), ({ const Value t190625 = s2_78458; ({ const Value t190626[] = {Value(function(w13310, "", 1, {}, 2))}; invoke(t190625, NM(41), SITE(120458), t190626, uint32_t(1)); }); })}; invoke(t190623, NM(192), SITE(120459), t190624, uint32_t(4)); }); });
}
// dash 115289
Value w13384(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78887 = c[0]; 
(void)({ const Value t193255[] = {P14_78887, TX(11190), Value((-28.0)), Value((-16.2))}; call(G.lid3_3414, undefined, t193255, uint32_t(4)); });
(void)({ const Value t193256 = P14_78887; ({ const Value t193257[] = {TX(11191), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t193256, NM(154), SITE(121471), t193257, uint32_t(2)); }); });
(void)({ const Value t193258 = P14_78887; ({ const Value t193259[] = {TX(11192), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t193258, NM(154), SITE(121472), t193259, uint32_t(2)); }); });
(void)({ const Value t193260 = P14_78887; ({ const Value t193261[] = {TX(11193), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t193260, NM(156), SITE(121473), t193261, uint32_t(4)); }); });
(void)({ const Value t193262 = P14_78887; ({ const Value t193263[] = {TX(11194), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t193262, NM(156), SITE(121474), t193263, uint32_t(4)); }); });
Value c2_78888 = TX(11195);
(void)({ const Value t193264 = P14_78887; ({ const Value t193265[] = {c2_78888, TX(1408)}; invoke(t193264, NM(154), SITE(121475), t193265, uint32_t(2)); }); });
(void)({ const Value t193266 = P14_78887; ({ const Value t193267[] = {c2_78888, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t193266, NM(192), SITE(121476), t193267, uint32_t(4)); }); });
(void)({ const Value t193268 = P14_78887; ({ const Value t193269[] = {c2_78888, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t193268, NM(156), SITE(121477), t193269, uint32_t(4)); }); });
(void)({ const Value t193270 = P14_78887; ({ const Value t193271[] = {({ const Value t193272[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_3402, undefined, t193272, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t193270, NM(154), SITE(121478), t193271, uint32_t(2)); }); });
for (Walk t193273(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t193273.next();) { Value x_78889 = t193273.now();
(void)({ const Value t193274 = P14_78887; ({ const Value t193275[] = {({ const Value t193276[] = {Value((num(x_78889) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_3402, undefined, t193276, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t193274, NM(154), SITE(121479), t193275, uint32_t(2)); }); });
}
(void)({ const Value t193277[] = {P14_78887, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t193277, uint32_t(7)); });
(void)({ const Value t193278[] = {P14_78887, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_3412, undefined, t193278, uint32_t(4)); });
(void)({ const Value t193279[] = {P14_78887, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t193279, uint32_t(7)); });
(void)({ const Value t193280[] = {P14_78887, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t193280, uint32_t(7)); });
(void)({ const Value t193281[] = {P14_78887, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t193281, uint32_t(7)); });
(void)({ const Value t193282 = P14_78887; ({ const Value t193283[] = {TX(11196), Value(0.4), TX(1408), Value(0.7)}; invoke(t193282, NM(156), SITE(121480), t193283, uint32_t(4)); }); });
(void)({ const Value t193284 = P14_78887; ({ const Value t193285[] = {({ const Value t193286[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3402, undefined, t193286, uint32_t(5)); }), TX(1408)}; invoke(t193284, NM(154), SITE(121481), t193285, uint32_t(2)); }); });
(void)({ const Value t193287 = P14_78887; ({ const Value t193288[] = {({ const Value t193289[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_3403, undefined, t193289, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t193287, NM(154), SITE(121482), t193288, uint32_t(2)); }); });
(void)({ const Value t193290 = P14_78887; ({ const Value t193291[] = {({ const Value t193292[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3402, undefined, t193292, uint32_t(5)); }), TX(1408)}; invoke(t193290, NM(154), SITE(121483), t193291, uint32_t(2)); }); });
(void)({ const Value t193293 = P14_78887; ({ const Value t193294[] = {TX(11197), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t193293, NM(154), SITE(121484), t193294, uint32_t(2)); }); });
(void)({ const Value t193295 = P14_78887; ({ const Value t193296[] = {TX(11198), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t193295, NM(156), SITE(121485), t193296, uint32_t(4)); }); });
for (Walk t193297(listed({Value(37.0), Value(46.4), Value(55.8)})); t193297.next();) { Value x_78890 = t193297.now();
{
(void)({ const Value t193298 = P14_78887; ({ const Value t193299[] = {({ const Value t193300[] = {x_78890, Value((-46.6)), Value(3.3)}; call(G.el_3403, undefined, t193300, uint32_t(3)); }), TX(1408)}; invoke(t193298, NM(154), SITE(121486), t193299, uint32_t(2)); }); });
(void)({ const Value t193301 = P14_78887; ({ const Value t193302[] = {({ const Value t193303[] = {x_78890, Value((-46.6)), Value(3.3)}; call(G.el_3403, undefined, t193303, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t193301, NM(156), SITE(121487), t193302, uint32_t(4)); }); });
(void)({ const Value t193304 = P14_78887; ({ const Value t193305[] = {({ const Value t193306[] = {Value((num(x_78890) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_3402, undefined, t193306, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t193304, NM(154), SITE(121488), t193305, uint32_t(2)); }); });
}
}
(void)({ const Value t193307[] = {P14_78887, Value((-52.0)), Value((-24.0)), Value((-74.0)), Value(60.0), Value(9.0), Value(11.0)}; call(G.pillar_3416, undefined, t193307, uint32_t(7)); });
(void)({ const Value t193308[] = {P14_78887, Value(110.0), Value((-25.0)), Value(134.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t193308, uint32_t(7)); });
(void)({ const Value t193309[] = {P14_78887, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_3415, undefined, t193309, uint32_t(5)); });
return undefined;
}
// front 115598
Value w13394(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78960 = c[0]; 
(void)({ const Value t193792 = P14_78960; ({ const Value t193793[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t193792, NM(513), SITE(121677), t193793, uint32_t(3)); }); });
(void)({ const Value t193794 = P14_78960; ({ const Value t193795[] = {TX(11282), TX(1408)}; invoke(t193794, NM(154), SITE(121678), t193795, uint32_t(2)); }); });
Value O2_78961 = ({ const Value t193796[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_3400, undefined, t193796, uint32_t(1)); });
(void)({ const Value t193797[] = {P14_78960, O2_78961, Value(90.75), Value(131.5), made(SHAPE(1891), {Value(0.45), Value(0.3)})}; call(G.shell3_3404, undefined, t193797, uint32_t(5)); });
(void)({ const Value t193798[] = {P14_78960, ({ const Value t193799[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_3400, undefined, t193799, uint32_t(1)); }), ({ const Value t193800[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3400, undefined, t193800, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t193798, uint32_t(6)); });
(void)({ const Value t193801 = P14_78960; ({ const Value t193802[] = {TX(11283), Value(1.0), TX(1408)}; invoke(t193801, NM(156), SITE(121679), t193802, uint32_t(3)); }); });
(void)({ const Value t193803 = P14_78960; ({ const Value t193804[] = {TX(11284), Value(1.0), TX(1408)}; invoke(t193803, NM(156), SITE(121680), t193804, uint32_t(3)); }); });
(void)({ const Value t193805 = P14_78960; ({ const Value t193806[] = {({ const Value t193807[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3400, undefined, t193807, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1339), Value(0.75)}), listed({Value(0.45), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t193805, NM(192), SITE(121681), t193806, uint32_t(4)); }); });
(void)({ const Value t193808[] = {P14_78960, TX(11285), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1400), Value(0.35)})})}; call(G.side4_3408, undefined, t193808, uint32_t(5)); });
for (Walk t193809(listed({Value(1.0)})); t193809.next();) { Value x_78967 = t193809.now();
(void)({ const Value t193810 = P14_78960; ({ const Value t193811[] = {TX(11286), Value(0.5), TX(1400), Value(0.7)}; invoke(t193810, NM(1709), SITE(121682), t193811, uint32_t(4)); }); });
}
(void)({ const Value t193812 = P14_78960; ({ const Value t193813[] = {TX(11287), Value(0.95), TX(1408), Value(0.85)}; invoke(t193812, NM(156), SITE(121683), t193813, uint32_t(4)); }); });
(void)({ const Value t193814 = P14_78960; ({ const Value t193815[] = {TX(11288), Value(0.6), TX(1408), Value(0.75)}; invoke(t193814, NM(1709), SITE(121684), t193815, uint32_t(4)); }); });
(void)({ const Value t193816 = P14_78960; ({ const Value t193817[] = {TX(11289), Value(0.4), TX(2299), Value(0.55)}; invoke(t193816, NM(1709), SITE(121685), t193817, uint32_t(4)); }); });
(void)({ const Value t193818[] = {P14_78960, TX(11290), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.35), TX(1339), Value(0.5)}), listed({Value(0.7), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.4)})})}; call(G.side4_3408, undefined, t193818, uint32_t(5)); });
Value L2_78962 = TX(11291);
(void)({ const Value t193819 = P14_78960; ({ const Value t193820[] = {TX(11292), TX(1339), Value(0.45)}; invoke(t193819, NM(169), SITE(121686), t193820, uint32_t(3)); }); });
(void)({ const Value t193821 = P14_78960; ({ const Value t193822[] = {TX(11293), Value(0.4), TX(1400), Value(0.5)}; invoke(t193821, NM(1709), SITE(121687), t193822, uint32_t(4)); }); });
(void)({ const Value t193823 = P14_78960; ({ const Value t193824[] = {L2_78962, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t193823, NM(169), SITE(121688), t193824, uint32_t(2)); }); });
Value i_78963 = TX(11294);
(void)({ const Value t193825 = P14_78960; ({ const Value t193826[] = {i_78963, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t193825, NM(169), SITE(121689), t193826, uint32_t(2)); }); });
(void)({ const Value t193827 = P14_78960; ({ const Value t193828[] = {i_78963, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t193827, NM(1710), SITE(121690), t193828, uint32_t(4)); }); });
(void)({ const Value t193829 = P14_78960; ({ const Value t193830[] = {TX(11295), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t193829, NM(169), SITE(121691), t193830, uint32_t(2)); }); });
(void)({ const Value t193831 = P14_78960; ({ const Value t193832[] = {({ const Value t193833[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3402, undefined, t193833, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t193831, NM(169), SITE(121692), t193832, uint32_t(2)); }); });
(void)({ const Value t193834 = P14_78960; ({ const Value t193835[] = {({ const Value t193836[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3402, undefined, t193836, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t193834, NM(1709), SITE(121693), t193835, uint32_t(4)); }); });
(void)({ const Value t193837 = P14_78960; ({ const Value t193838[] = {({ const Value t193839[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_3403, undefined, t193839, uint32_t(3)); }), TX(1408)}; invoke(t193837, NM(169), SITE(121694), t193838, uint32_t(2)); }); });
(void)({ const Value t193840 = P14_78960; ({ const Value t193841[] = {TX(166), ({ const Value t193842[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_3403, undefined, t193842, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t193840, NM(217), SITE(121695), t193841, uint32_t(3)); }); });
if (!truthy(({ const Value t193843[] = {P14_78960, TX(166)}; call(G.on2_3406, undefined, t193843, uint32_t(2)); }))) {
(void)({ const Value t193844 = P14_78960; ({ const Value t193845[] = {({ const Value t193846[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_3403, undefined, t193846, uint32_t(3)); }), TX(1551), Value(0.7)}; invoke(t193844, NM(169), SITE(121696), t193845, uint32_t(3)); }); });
}
(void)({ const Value t193847 = P14_78960; ({ const Value t193848[] = {TX(8011), ({ const Value t193849[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_3403, undefined, t193849, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t193847, NM(217), SITE(121697), t193848, uint32_t(3)); }); });
(void)({ const Value t193850 = P14_78960; ({ const Value t193851[] = {({ const Value t193852[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_3403, undefined, t193852, uint32_t(3)); }), TX(1408), Value(0.5)}; invoke(t193850, NM(169), SITE(121698), t193851, uint32_t(3)); }); });
(void)({ const Value t193853 = P14_78960; ({ const Value t193854[] = {TX(1711), TX(11296), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t193853, NM(217), SITE(121699), t193854, uint32_t(3)); }); });
for (Walk t193855(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t193855.next();) { Value x_78968 = t193855.now();
(void)({ const Value t193856 = P14_78960; ({ const Value t193857[] = {glue({TX(2295), x_78968, TX(10190), add(x_78968, Value(0.6)), TX(11297)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t193856, NM(1709), SITE(121700), t193857, uint32_t(4)); }); });
}
(void)({ const Value t193858 = P14_78960; ({ const Value t193859[] = {TX(11298), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t193858, NM(1709), SITE(121701), t193859, uint32_t(4)); }); });
(void)({ const Value t193860 = P14_78960; ({ const Value t193861[] = {TX(11299), TX(1551), Value(0.22)}; invoke(t193860, NM(169), SITE(121702), t193861, uint32_t(3)); }); });
(void)({ const Value t193862 = P14_78960; ({ const Value t193863[] = {L2_78962, Value(0.5), TX(1408), Value(0.85)}; invoke(t193862, NM(1709), SITE(121703), t193863, uint32_t(4)); }); });
(void)({ const Value t193864 = P14_78960; ({ const Value t193865[] = {({ const Value t193866[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_3400, undefined, t193866, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.45), TX(1339), Value(0.25)}), listed({Value(0.8), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t193864, NM(192), SITE(121704), t193865, uint32_t(4)); }); });
(void)({ const Value t193867 = P14_78960; ({ const Value t193868[] = {TX(11300), TX(1400), Value(0.55)}; invoke(t193867, NM(169), SITE(121705), t193868, uint32_t(3)); }); });
(void)({ const Value t193869 = P14_78960; ({ const Value t193870[] = {TX(11300), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.3)})})}; invoke(t193869, NM(1710), SITE(121706), t193870, uint32_t(4)); }); });
(void)({ const Value t193871 = P14_78960; ({ const Value t193872[] = {TX(11301), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t193871, NM(1709), SITE(121707), t193872, uint32_t(4)); }); });
Value e_78964 = TX(11302);
(void)({ const Value t193873 = P14_78960; ({ const Value t193874[] = {e_78964, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(0.8), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t193873, NM(192), SITE(121708), t193874, uint32_t(4)); }); });
(void)({ const Value t193875 = P14_78960; ({ const Value t193876[] = {TX(11303), Value(0.4), TX(2299), Value(0.5)}; invoke(t193875, NM(1709), SITE(121709), t193876, uint32_t(4)); }); });
Value m3_78965 = TX(11304);
(void)({ const Value t193877 = P14_78960; ({ const Value t193878[] = {m3_78965, TX(1408)}; invoke(t193877, NM(154), SITE(121710), t193878, uint32_t(2)); }); });
for (Walk t193879(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t193879.next();) { const Value t193880 = listOf(t193879.now()); Value y_78969 = element(t193880, 0.0); Value x_78970 = element(t193880, 1.0);
(void)({ const Value t193881 = P14_78960; ({ const Value t193882[] = {glue({TX(2295), Value((-num(x_78970))), TX(25), add(y_78969, Value(0.4)), TX(11305), Value((num(y_78969) - 0.4)), TX(8200), Value((num(y_78969) - 0.4)), TX(183), x_78970, TX(25), add(y_78969, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t193881, NM(156), SITE(121711), t193882, uint32_t(4)); }); });
}
(void)({ const Value t193883 = P14_78960; ({ const Value t193884[] = {TX(11306), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t193883, NM(1709), SITE(121712), t193884, uint32_t(4)); }); });
(void)({ const Value t193885 = P14_78960; ({ const Value t193886[] = {TX(11307), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t193885, NM(1709), SITE(121713), t193886, uint32_t(4)); }); });
(void)({ const Value t193887 = P14_78960; ({ const Value t193888[] = {m3_78965, Value(0.5), TX(1408), Value(0.8)}; invoke(t193887, NM(156), SITE(121714), t193888, uint32_t(4)); }); });
Value b_78966 = TX(11308);
(void)({ const Value t193889 = P14_78960; ({ const Value t193890[] = {b_78966, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t193889, NM(192), SITE(121715), t193890, uint32_t(4)); }); });
(void)({ const Value t193891 = P14_78960; ({ const Value t193892[] = {TX(11309), Value(0.35), TX(2299), Value(0.4)}; invoke(t193891, NM(156), SITE(121716), t193892, uint32_t(4)); }); });
(void)({ const Value t193893 = P14_78960; ({ const Value t193894[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t193893, NM(542), SITE(121717), t193894, uint32_t(4)); }); });
return undefined;
}
// bonnet 118014
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79586 = c[0]; 
Value d_79587 = ({ const Value t198185[] = {TX(12167)}; call(G.shut_3318, undefined, t198185, uint32_t(1)); });
(void)({ const Value t198186 = P14_79586; ({ const Value t198187[] = {d_79587}; invoke(t198186, NM(154), SITE(123328), t198187, uint32_t(1)); }); });
(void)({ const Value t198188 = P14_79586; ({ const Value t198189[] = {d_79587, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198188, NM(192), SITE(123329), t198189, uint32_t(4)); }); });
(void)({ const Value t198190 = P14_79586; ({ const Value t198191[] = {({ const Value t198192[] = {TX(12168)}; call(G.run4_3319, undefined, t198192, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t198190, NM(156), SITE(123330), t198191, uint32_t(4)); }); });
(void)({ const Value t198193 = P14_79586; ({ const Value t198194[] = {({ const Value t198195[] = {TX(12169)}; call(G.run4_3319, undefined, t198195, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t198193, NM(156), SITE(123331), t198194, uint32_t(4)); }); });
return undefined;
}
// box7 119312
Value w13530(const Call& c) { Globals& G = *now_; (void)c;     Value x02_79963 = c[0]; Value y02_79964 = c[1]; Value x12_79965 = c[2]; Value y12_79966 = c[3]; Value t200647 = c[4]; if (t200647.undef()) t200647 = Value(2.0); Value r_79967 = t200647; 
return glue({TX(2295), ({ const Value t200648[] = {add(x02_79963, r_79967)}; call(G.N5_3479, undefined, t200648, uint32_t(1)); }), TX(25), ({ const Value t200649[] = {y02_79964}; call(G.N5_3479, undefined, t200649, uint32_t(1)); }), TX(2296), ({ const Value t200650[] = {Value((num(x12_79965) - num(r_79967)))}; call(G.N5_3479, undefined, t200650, uint32_t(1)); }), TX(25), ({ const Value t200651[] = {y02_79964}; call(G.N5_3479, undefined, t200651, uint32_t(1)); }), TX(8013), ({ const Value t200652[] = {x12_79965}; call(G.N5_3479, undefined, t200652, uint32_t(1)); }), TX(25), ({ const Value t200653[] = {y02_79964}; call(G.N5_3479, undefined, t200653, uint32_t(1)); }), TX(183), ({ const Value t200654[] = {x12_79965}; call(G.N5_3479, undefined, t200654, uint32_t(1)); }), TX(25), ({ const Value t200655[] = {add(y02_79964, r_79967)}; call(G.N5_3479, undefined, t200655, uint32_t(1)); }), TX(2296), ({ const Value t200656[] = {x12_79965}; call(G.N5_3479, undefined, t200656, uint32_t(1)); }), TX(25), ({ const Value t200657[] = {Value((num(y12_79966) - num(r_79967)))}; call(G.N5_3479, undefined, t200657, uint32_t(1)); }), TX(8013), ({ const Value t200658[] = {x12_79965}; call(G.N5_3479, undefined, t200658, uint32_t(1)); }), TX(25), ({ const Value t200659[] = {y12_79966}; call(G.N5_3479, undefined, t200659, uint32_t(1)); }), TX(183), ({ const Value t200660[] = {Value((num(x12_79965) - num(r_79967)))}; call(G.N5_3479, undefined, t200660, uint32_t(1)); }), TX(25), ({ const Value t200661[] = {y12_79966}; call(G.N5_3479, undefined, t200661, uint32_t(1)); }), TX(2296), ({ const Value t200662[] = {add(x02_79963, r_79967)}; call(G.N5_3479, undefined, t200662, uint32_t(1)); }), TX(25), ({ const Value t200663[] = {y12_79966}; call(G.N5_3479, undefined, t200663, uint32_t(1)); }), TX(8013), ({ const Value t200664[] = {x02_79963}; call(G.N5_3479, undefined, t200664, uint32_t(1)); }), TX(25), ({ const Value t200665[] = {y12_79966}; call(G.N5_3479, undefined, t200665, uint32_t(1)); }), TX(183), ({ const Value t200666[] = {x02_79963}; call(G.N5_3479, undefined, t200666, uint32_t(1)); }), TX(25), ({ const Value t200667[] = {Value((num(y12_79966) - num(r_79967)))}; call(G.N5_3479, undefined, t200667, uint32_t(1)); }), TX(2296), ({ const Value t200668[] = {x02_79963}; call(G.N5_3479, undefined, t200668, uint32_t(1)); }), TX(25), ({ const Value t200669[] = {add(y02_79964, r_79967)}; call(G.N5_3479, undefined, t200669, uint32_t(1)); }), TX(8013), ({ const Value t200670[] = {x02_79963}; call(G.N5_3479, undefined, t200670, uint32_t(1)); }), TX(25), ({ const Value t200671[] = {y02_79964}; call(G.N5_3479, undefined, t200671, uint32_t(1)); }), TX(183), ({ const Value t200672[] = {add(x02_79963, r_79967)}; call(G.N5_3479, undefined, t200672, uint32_t(1)); }), TX(25), ({ const Value t200673[] = {y02_79964}; call(G.N5_3479, undefined, t200673, uint32_t(1)); }), TX(2297)});
}
// lean3 120128
Value w13629(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t201806; t201806 = ({ const Value t201807 = G.spare2_3507; if (t201807.none()) goto L201805; invoke(t201807, NM(3014), SITE(124656), nullptr, uint32_t(0)); }); L201805: t201806; });
(void)({ Value t201809; t201809 = ({ const Value t201810 = G.spare22_3508; if (t201810.none()) goto L201808; invoke(t201810, NM(3014), SITE(124657), nullptr, uint32_t(0)); }); L201808: t201809; });
(void)(G.spare2_3507 = (G.spare22_3508 = null));
return undefined;
}
// canAhead 122028
Value w13800(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can3_3594, null)) {
{
(void)({ const Value t204507 = G.GL2_3565; invoke(t204507, NM(483), SITE(127006), nullptr, uint32_t(0)); });
(void)(G.can3_3594 = Value(!!truthy(get(G.GL2_3565, NM(534), SITE(127007)))));
}
}
return G.can3_3594;
}
// function 122393
Value w13835(const Call& c) { (void)c;     Value a2_81682 = c[0]; Value b_81683 = c[1]; 
return Value(({ Value t205419 = get(b_81683, NM(74), SITE(127829)); (num(t205419) - num(get(a2_81682, NM(74), SITE(127830)))); }));
}
// on 123037
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value p_82055 = c[0]; Value v_82056 = c[1]; Value t_82057 = c[2]; Value c2_82058 = c[3]; Value D9_82059 = c[4]; 
double n3_82060 = 40.0; double L2_82063 = (({ Value t206165 = get(v_82056, NM(28), SITE(128514)); (num(t206165) / num(get(v_82056, NM(252), SITE(128515)))); }) * n3_82060); double R3_82064 = (({ Value t206166 = get(v_82056, NM(1067), SITE(128516)); (num(t206166) / num(get(v_82056, NM(252), SITE(128517)))); }) * n3_82060);
{ double i_82068 = 0.0;
for (; (i_82068 < n3_82060); (i_82068 = (i_82068 + 1.0))) {
{
Value h4_82069 = f13911((i_82068 + 0.5));
(void)({ const Value t206168 = p_82055; ({ const Value t206169[] = {Value(f13910(i_82068, n3_82060)), Value(((-3.6) - num(h4_82069))), Value(((26.4 / n3_82060) * 0.8)), h4_82069, ((i_82068 < L2_82063) ? ((i_82068 >= R3_82064) ? TX(5131) : TX(12688)) : ((i_82068 >= R3_82064) ? TX(12689) : TX(12690)))}; invoke(t206168, NM(227), SITE(128518), t206169, uint32_t(5)); }); });
}
} }
double s2_82065 = std::ceil((num(get(v_82056, NM(252), SITE(128519))) / 8000.0));
{ double i_82070 = 0.0;
for (; ({ double t206171 = i_82070; (t206171 <= (num(get(v_82056, NM(252), SITE(128520))) / 1000.0)); }); (void)(i_82070 = (i_82070 + s2_82065))) {
(void)({ const Value t206172 = p_82055; ({ const Value t206173[] = {Value(i_82070), Value(f13910((({ double t206174 = i_82070; (t206174 / (num(get(v_82056, NM(252), SITE(128521))) / 1000.0)); }) * n3_82060), n3_82060)), Value((-2.4)), Value(1.1), (({ double t206175 = (i_82070 * 1000.0); less(Value(t206175), get(v_82056, NM(1067), SITE(128522)), 3); }) ? TX(12691) : TX(12692)), G.LEAN2_3613}; invoke(t206172, NM(2382), SITE(128523), t206173, uint32_t(6)); }); });
} }
(void)({ const Value t206176 = p_82055; ({ const Value t206177[] = {get(v_82056, NM(867), SITE(128524)), Value((-2.6)), Value(2.4), Value(5.0), TX(252), G.LEAN2_3613}; invoke(t206176, NM(2382), SITE(128525), t206177, uint32_t(6)); }); });
(void)({ const Value t206178 = p_82055; ({ const Value t206179[] = {get(G.U_107, NM(86), SITE(128526)), Value((-2.6)), Value(6.2), Value(1.2), TX(12693)}; invoke(t206178, NM(3039), SITE(128527), t206179, uint32_t(5)); }); });
(void)({ const Value t206180 = p_82055; ({ const Value t206181[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_82056, NM(57), SITE(128528)), TX(39)) ? TX(12694) : TX(12695))}; invoke(t206180, NM(204), SITE(128529), t206181, uint32_t(6)); }); });
(void)({ const Value t206182 = p_82055; ({ const Value t206183[] = {get(v_82056, NM(57), SITE(128530)), Value(10.2), Value(2.7), Value(4.4), TX(252), made(SHAPE(997), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t206182, NM(2382), SITE(128531), t206183, uint32_t(6)); }); });
(void)({ const Value t206184 = p_82055; ({ const Value t206185[] = {TX(12674), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_82056, NM(1439), SITE(128532)), Value(112.0), 1) ? TX(12676) : TX(12693))}; invoke(t206184, NM(1465), SITE(128533), t206185, uint32_t(5)); }); });
(void)({ const Value t206186 = p_82055; ({ const Value t206187[] = {Value(Jround(num(({ const Value t206188 = G.U_107; ({ const Value t206189[] = {TX(4573), get(v_82056, NM(1439), SITE(128534))}; invoke(t206188, NM(266), SITE(128535), t206189, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(12696)}; invoke(t206186, NM(2382), SITE(128536), t206187, uint32_t(5)); }); });
(void)({ const Value t206190 = p_82055; ({ const Value t206191[] = {TX(190), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_82056, NM(414), SITE(128537)), Value(0.12), 0) ? TX(12697) : TX(12693))}; invoke(t206190, NM(1465), SITE(128538), t206191, uint32_t(5)); }); });
(void)({ const Value t206192[] = {p_82055, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_82056, NM(414), SITE(128539)), TX(12696)}; call(G.bar_3624, undefined, t206192, uint32_t(7)); });
return undefined;
}
// ground 123917
Value w14010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_82615 = c[0]; Value t207317 = c[1]; if (t207317.undef()) t207317 = Value(1.0); Value a2_82616 = t207317; 
Value e_82617 = Value(array()); Value down5_82618 = ({ const Value t207318[] = {get(self, NM(730), SITE(129524))}; call(G.list2_3645, undefined, t207318, uint32_t(1)); });
{ Value u_82620 = get(self, NM(3144), SITE(129525));
for (; less(u_82620, Value(100.0), 0); (void)(u_82620 = add(u_82620, Value(4.0)))) {
(void)({ const Value t207320 = e_82617; ({ const Value t207321[] = {listed({u_82620, ({ const Value t207322 = self; ({ const Value t207323[] = {u_82620}; invoke(t207322, NM(38), SITE(129526), t207323, uint32_t(1)); }); }), Value(({ Value t207324 = u_82620; equal(t207324, get(self, NM(3144), SITE(129527))); }))})}; invoke(t207320, NM(5), SITE(129528), t207321, uint32_t(1)); }); });
} }
Value d_82619 = ({ const Value t207325[] = {({ const Value t207334 = ({ Arr* t207326 = array(5); spread(t207326, e_82617); t207326->push(listed({Value(100.0), ({ const Value t207327 = self; ({ const Value t207328[] = {Value(100.0)}; invoke(t207327, NM(38), SITE(129529), t207328, uint32_t(1)); }); }), Value(true)})); t207326->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t207326->push(listed({element(({ const Value t207329 = down5_82618; ({ const Value t207330[] = {Value((-1.0))}; invoke(t207329, NM(6), SITE(129530), t207330, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t207326, ({ const Value t207333 = ({ const Value t207331 = down5_82618; ({ const Value t207332[] = {Value(1.0)}; invoke(t207331, NM(187), SITE(129531), t207332, uint32_t(1)); }); }); invoke(t207333, NM(177), SITE(129532), nullptr, uint32_t(0)); })); Value{t207326}; }); ({ const Value t207335[] = {Value(function(w14011, "", 1, {self}, 2))}; invoke(t207334, NM(41), SITE(129533), t207335, uint32_t(1)); }); }), Value(true)}; call(G.curve3_3646, undefined, t207325, uint32_t(2)); });
(void)({ const Value t207336 = d_82619; set(self, NM(1724), t207336, SITE(129534)); t207336; });
(void)({ const Value t207337 = get(self, NM(601), SITE(129535)); ({ const Value t207338[] = {d_82619, col_82615, a2_82616}; invoke(t207337, NM(154), SITE(129536), t207338, uint32_t(3)); }); });
return d_82619;
}
// speaker2 124265
Value w14048(const Call& c) { (void)c;     Value D9_82774 = c[0]; Value b_82775 = c[1]; Value h4_82776 = c[2]; Value r_82777 = c[3]; Value t207867 = c[4]; if (t207867.undef()) t207867 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82778 = t207867; 
(void)({ const Value t207868 = D9_82774; ({ const Value t207869[] = {({ const Value t207870 = D9_82774; ({ const Value t207871[] = {b_82775, h4_82776, r_82777}; invoke(t207870, NM(40), SITE(129823), t207871, uint32_t(3)); }); }), col_82778}; invoke(t207868, NM(154), SITE(129824), t207869, uint32_t(2)); }); });
(void)({ const Value t207872 = D9_82774; ({ const Value t207873[] = {({ const Value t207874 = D9_82774; ({ const Value t207875[] = {b_82775, h4_82776, r_82777}; invoke(t207874, NM(40), SITE(129825), t207875, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t207872, NM(306), SITE(129826), t207873, uint32_t(4)); }); });
(void)({ const Value t207876 = D9_82774; ({ const Value t207877[] = {({ const Value t207878 = D9_82774; ({ const Value t207879[] = {b_82775, h4_82776, Value((num(r_82777) * 0.72))}; invoke(t207878, NM(40), SITE(129827), t207879, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t207876, NM(306), SITE(129828), t207877, uint32_t(4)); }); });
return undefined;
}
// door 124725
Value w14080(const Call& c) { (void)c;     Value D9_82868 = c[0]; Value P14_82869 = c[1]; 
const Value t208433 = D9_82868; needObject(t208433); Value O2_82870 = get(t208433, NM(3143), SITE(130089));
Value B8_82871 = ({ const Value t208434 = D9_82868; ({ const Value t208435[] = {TX(12882)}; invoke(t208434, NM(571), SITE(130090), t208435, uint32_t(1)); }); });
(void)({ const Value t208436 = O2_82870; ({ const Value t208437[] = {B8_82871, TX(1430)}; invoke(t208436, NM(154), SITE(130091), t208437, uint32_t(2)); }); });
(void)({ const Value t208438 = O2_82870; ({ const Value t208439[] = {B8_82871, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t208438, NM(192), SITE(130092), t208439, uint32_t(4)); }); });
(void)({ const Value t208440 = O2_82870; ({ const Value t208441[] = {B8_82871, Value(0.3), TX(1408), Value(0.7)}; invoke(t208440, NM(156), SITE(130093), t208441, uint32_t(4)); }); });
(void)({ const Value t208442 = D9_82868; ({ const Value t208443[] = {made(SHAPE(1974), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1041), TX(1430), Value(0.84), TX(1430)})}; invoke(t208442, NM(1068), SITE(130094), t208443, uint32_t(1)); }); });
(void)({ const Value t208444 = P14_82869; ({ const Value t208445[] = {({ const Value t208446 = D9_82868; ({ const Value t208447[] = {TX(12883), Value(false)}; invoke(t208446, NM(571), SITE(130095), t208447, uint32_t(2)); }); }), Value(0.4), TX(1408), Value(0.5)}; invoke(t208444, NM(156), SITE(130096), t208445, uint32_t(4)); }); });
(void)({ const Value t208448 = P14_82869; ({ const Value t208449[] = {({ const Value t208450 = D9_82868; ({ const Value t208451[] = {TX(12884), Value(false)}; invoke(t208450, NM(571), SITE(130097), t208451, uint32_t(2)); }); }), Value(0.35), TX(1408), Value(0.45)}; invoke(t208448, NM(156), SITE(130098), t208449, uint32_t(4)); }); });
for (Walk t208452(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t208452.next();) { const Value t208453 = listOf(t208452.now()); Value u_82873 = element(t208453, 0.0); Value v_82874 = element(t208453, 1.0);
(void)({ const Value t208454 = P14_82869; ({ const Value t208455[] = {({ const Value t208456 = D9_82868; ({ const Value t208457[] = {({ const Value t208460 = ({ const Value t208458 = D9_82868; ({ const Value t208459[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t208458, NM(40), SITE(130099), t208459, uint32_t(3)); }); }); ({ const Value t208461[] = {Value(function(w14081, "", 1, {u_82873, v_82874}, 2))}; invoke(t208460, NM(41), SITE(130100), t208461, uint32_t(1)); }); })}; invoke(t208456, NM(571), SITE(130101), t208457, uint32_t(1)); }); }), TX(2336), Value(0.8)}; invoke(t208454, NM(154), SITE(130102), t208455, uint32_t(3)); }); });
}
Value C3_82872 = ({ const Value t208462 = D9_82868; ({ const Value t208463[] = {TX(12885)}; invoke(t208462, NM(571), SITE(130103), t208463, uint32_t(1)); }); });
(void)({ const Value t208464 = P14_82869; ({ const Value t208465[] = {C3_82872, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t208464, NM(154), SITE(130104), t208465, uint32_t(2)); }); });
(void)({ const Value t208466 = P14_82869; ({ const Value t208467[] = {C3_82872, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.5), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t208466, NM(192), SITE(130105), t208467, uint32_t(4)); }); });
(void)({ const Value t208468 = P14_82869; ({ const Value t208469[] = {C3_82872, Value(0.4), TX(1408), Value(0.8)}; invoke(t208468, NM(156), SITE(130106), t208469, uint32_t(4)); }); });
(void)({ const Value t208470 = P14_82869; ({ const Value t208471[] = {({ const Value t208472 = D9_82868; ({ const Value t208473[] = {TX(12886), Value(false)}; invoke(t208472, NM(571), SITE(130107), t208473, uint32_t(2)); }); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t208470, NM(156), SITE(130108), t208471, uint32_t(4)); }); });
(void)({ const Value t208474 = P14_82869; ({ const Value t208475[] = {({ const Value t208476 = D9_82868; ({ const Value t208477[] = {TX(12887), Value(false)}; invoke(t208476, NM(571), SITE(130109), t208477, uint32_t(2)); }); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t208474, NM(156), SITE(130110), t208475, uint32_t(4)); }); });
return undefined;
}
// outside 126067
Value w14187(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside3_3791;
}
// ENGINES 126081
Value w14196(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_3730;
}
// plant 126126
Value w14241(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant3_3767;
}
// function 126262
Value w14270(const Call& c) { (void)c;   const Value x_83299 = c.fn->held_()[0];  Value p_83300 = c[0]; Value i_83301 = c[1]; 
return (truthy(i_83301) ? ({ const Value t210001 = x_83299; ({ const Value t210002[] = {element(p_83300, 0.0), element(p_83300, 1.0)}; invoke(t210001, NM(138), SITE(131103), t210002, uint32_t(2)); }); }) : ({ const Value t210003 = x_83299; ({ const Value t210004[] = {element(p_83300, 0.0), element(p_83300, 1.0)}; invoke(t210003, NM(139), SITE(131104), t210004, uint32_t(2)); }); }));
}
// e 126280
Value w14272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83309 = c[0]; Value b_83310 = c[1]; Value r_83311 = c[2]; Value q2_83312 = c[3]; Value f3_83313 = c[4]; Value t210013 = c[5]; if (t210013.undef()) t210013 = Value(1.0); Value s2_83314 = t210013; Value lw_83315 = c[6]; 
Value x_83316 = get(self, NM(0), SITE(131111));
(void)({ const Value t210014 = x_83316; invoke(t210014, NM(132), SITE(131112), nullptr, uint32_t(0)); });
(void)({ const Value t210015 = x_83316; ({ const Value t210016[] = {a2_83309, b_83310, r_83311, q2_83312, Value(0.0), Value(0.0), Value(G.TAU58_3706)}; invoke(t210015, NM(133), SITE(131113), t210016, uint32_t(7)); }); });
if (truthy(f3_83313)) {
{
(void)({ const Value t210017 = f3_83313; set(x_83316, NM(49), t210017, SITE(131114)); t210017; });
(void)({ const Value t210018 = x_83316; invoke(t210018, NM(134), SITE(131115), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t210019 = self; ({ const Value t210020[] = {s2_83314, lw_83315}; invoke(t210019, NM(196), SITE(131116), t210020, uint32_t(2)); }); });
return undefined;
}
// extinguisher 126826
Value w14327(const Call& c) { Globals& G = *now_; (void)c;     Value p_83535 = c[0]; Value t210669 = c[1]; if (t210669.undef()) t210669 = Value(object()); Value s2_83536 = t210669; 
(void)({ const Value t210670 = p_83535; ({ const Value t210671[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3397), Value(1.0), Value(0.035)}; invoke(t210670, NM(97), SITE(131479), t210671, uint32_t(7)); }); });
(void)({ const Value t210672 = p_83535; ({ const Value t210673[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK21_3720}; invoke(t210672, NM(97), SITE(131480), t210673, uint32_t(5)); }); });
(void)({ const Value t210674 = p_83535; ({ const Value t210675[] = {TX(13104), Value(0.0), G.BLACK21_3720, Value(0.018)}; invoke(t210674, NM(755), SITE(131481), t210675, uint32_t(4)); }); });
(void)({ const Value t210676 = p_83535; ({ const Value t210677[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2275), Value(0.7)}; invoke(t210676, NM(97), SITE(131482), t210677, uint32_t(6)); }); });
(void)({ const Value t210678 = p_83535; ({ const Value t210679[] = {({ const Value t210680 = get(s2_83536, NM(60), SITE(131483)); truthy(t210680) ? t210680 : TX(13105); }), Value(0.078), Value(0.225), Value(0.02), TX(3537), TX(34), Value(600.0)}; invoke(t210678, NM(93), SITE(131484), t210679, uint32_t(7)); }); });
(void)({ const Value t210681 = p_83535; ({ const Value t210682[] = {({ const Value t210683 = get(s2_83536, NM(368), SITE(131485)); truthy(t210683) ? t210683 : TX(13106); }), Value(0.078), Value(0.18), Value(0.036), G.RED16_3721}; invoke(t210681, NM(93), SITE(131486), t210682, uint32_t(5)); }); });
return undefined;
}
// box8 126849
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value p_83548 = c[0]; Value t_83549 = c[1]; Value t210716 = c[2]; if (t210716.undef()) t210716 = Value(object()); Value s2_83550 = t210716; 
(void)({ const Value t210717 = p_83548; ({ const Value t210718[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t210719 = p_83548; ({ const Value t210720[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(13118)}), listed({Value(1.0), G.CARD_3719})}; invoke(t210719, NM(192), SITE(131503), t210720, uint32_t(6)); }); })}; invoke(t210717, NM(97), SITE(131504), t210718, uint32_t(5)); }); });
(void)({ const Value t210721 = p_83548; ({ const Value t210722[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_3719, Value(0.018)}; invoke(t210721, NM(156), SITE(131505), t210722, uint32_t(3)); }); });
(void)({ const Value t210723 = p_83548; ({ const Value t210724[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_3719, Value(0.018)}; invoke(t210723, NM(156), SITE(131506), t210724, uint32_t(3)); }); });
(void)({ const Value t210725 = p_83548; ({ const Value t210726[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(13119), Value(0.0)}; invoke(t210725, NM(97), SITE(131507), t210726, uint32_t(6)); }); });
Value l_83551 = ({ const Value t210727 = t_83549; ({ const Value t210728[] = {TX(470)}; invoke(t210727, NM(45), SITE(131508), t210728, uint32_t(1)); }); });
(void)({ const Value t210729 = l_83551; ({ const Value t210730[] = {Value(function(w14332, "", 2, {p_83548, l_83551}, 2))}; invoke(t210729, NM(12), SITE(131509), t210730, uint32_t(1)); }); });
return undefined;
}
// tins 126857
Value w14333(const Call& c) { (void)c;     Value p_83554 = c[0]; Value l_83555 = c[1]; 
return ({ const Value t210734 = l_83555; ({ const Value t210735[] = {Value(function(w14334, "", 1, {p_83554}, 2))}; invoke(t210734, NM(12), SITE(131514), t210735, uint32_t(1)); }); });
}
// pan2 126972
Value w14354(const Call& c) { (void)c;     Value p_83620 = c[0]; Value t210927 = c[1]; if (t210927.undef()) t210927 = Value(object()); Value s2_83621 = t210927; 
(void)({ const Value t210928 = p_83620; ({ const Value t210929[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t210928, NM(281), SITE(131626), t210929, uint32_t(3)); }); });
(void)({ const Value t210930 = p_83620; ({ const Value t210931[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(2400)}; invoke(t210930, NM(571), SITE(131627), t210931, uint32_t(2)); }); });
if (truthy(get(s2_83621, NM(2056), SITE(131628)))) {
(void)({ const Value t210932 = p_83620; ({ const Value t210933[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(13170), Value(0.0)}; invoke(t210932, NM(586), SITE(131629), t210933, uint32_t(6)); }); });
}
return undefined;
}
// pen6 127188
Value w14383(const Call& c) { Globals& G = *now_; (void)c;     Value x_83673 = c[0]; Value k_83674 = c[1]; 
return ({ const Value t211041[] = {x_83673, k_83674}; construct(G.Pen4_3714, t211041, uint32_t(2)); });
}
// tyres 129020
Value w14540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84379 = c[0]; Value dt_84380 = c[1]; Value v_84381 = c[2]; Value w_84382 = c[3]; 
Value g_84383 = get(self, NM(2929), SITE(133135)); Value x_84384 = get(self, NM(297), SITE(133136)); double spin_84385 = Jmax(0.0, (num(w_84382) - num(v_84381))); bool slick_84386 = less(get(t_84379, NM(3235), SITE(133137)), Value(100.0), 0); Value warm14_84387 = ({ const Value t213105[] = {Value(((num(({ const Value t213106 = get(t_84379, NM(2259), SITE(133138)); !t213106.none() ? t213106 : Value(60.0); })) - (slick_84386 ? 28.0 : 45.0)) / (slick_84386 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp18_3816, undefined, t213105, uint32_t(3)); }); Value ax2_84388 = (equal(get(self, NM(1962), SITE(133141)), Value(1.0)) ? get(g_84383, NM(330), SITE(133139)) : get(g_84383, NM(525), SITE(133140))); Value lock2_84389 = ({ const Value t213107 = get(t_84379, NM(945), SITE(133142)); truthy(t213107) ? t213107 : Value(0.0); }); bool moving_84390 = (less(v_84381, Value(1.2), 1) && !truthy(get(self, NM(2003), SITE(133143)))); Value u_84391 = get(self, NM(568), SITE(133144));
(void)({ const double t213108 = ((less(lock2_84389, Value(0.3), 1) && moving_84390) ? 2.0 : (((spin_84385 > 1.2) && !equal(get(self, NM(1962), SITE(133145)), Value(1.0))) ? 1.0 : 0.0)); put(u_84391, Value(0.0), Value(t213108)); t213108; });
(void)({ const double t213109 = ((less(lock2_84389, Value(0.3), 1) && moving_84390) ? 2.0 : (((spin_84385 > 1.2) && less(get(self, NM(1962), SITE(133146)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_84391, Value(1.0), Value(t213109)); t213109; });
if (((spin_84385 > 1.2) && !truthy(get(self, NM(2003), SITE(133147))))) {
{
double p_84392 = (num(({ const Value t213110[] = {Value((spin_84385 / 14.0))}; call(G.clamp18_3816, undefined, t213110, uint32_t(1)); })) * num(warm14_84387));
{ Value n3_84393 = ({ const Value t213112 = self; ({ const Value t213113[] = {Value(1.0), Value((8.0 + (44.0 * p_84392))), dt_84380}; invoke(t213112, NM(2600), SITE(133148), t213113, uint32_t(3)); }); });
for (; truthy(({ const double t213114 = num(n3_84393); n3_84393 = Value((t213114 - 1.0)); t213114; })); ) {
{
Value f3_84394 = ((equal(get(self, NM(1962), SITE(133150)), Value(2.0)) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_84383, NM(330), SITE(133149)) : ax2_84388);
(void)({ const Value t213115 = self; ({ const Value t213116[] = {Value(0.0), Value(({ double t213117 = (num(add(x_84384, f3_84394)) - 0.15); (t213117 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_84381) - (spin_84385 * num(({ const Value t213118[] = {Value(0.05), Value(0.16)}; call(G.between3_3053, undefined, t213118, uint32_t(2)); }))))), ({ const Value t213119[] = {Value(0.1), Value(0.5)}; call(G.between3_3053, undefined, t213119, uint32_t(2)); }), ({ const Value t213120[] = {Value(1.0), Value((1.5 + (2.6 * p_84392)))}; call(G.between3_3053, undefined, t213120, uint32_t(2)); }), Value((0.55 + (0.75 * p_84392)))}; invoke(t213115, NM(762), SITE(133151), t213116, uint32_t(7)); }); });
}
} }
if ((less(v_84381, Value(1.0), 0) && less(get(t_84379, NM(2259), SITE(133152)), Value((slick_84386 ? 40.0 : 60.0)), 0))) {
{ Value n3_84395 = ({ const Value t213122 = self; ({ const Value t213123[] = {Value(2.0), Value(10.0), dt_84380}; invoke(t213122, NM(2600), SITE(133153), t213123, uint32_t(3)); }); });
for (; truthy(({ const double t213124 = num(n3_84395); n3_84395 = Value((t213124 - 1.0)); t213124; })); ) {
(void)({ const Value t213125 = self; ({ const Value t213126[] = {Value(7.0), Value((num(add(x_84384, ax2_84388)) - 0.3)), Value(0.05), Value(((-spin_84385) * 0.2)), ({ const Value t213127[] = {Value(0.5), Value(1.6)}; call(G.between3_3053, undefined, t213127, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t213125, NM(762), SITE(133154), t213126, uint32_t(7)); }); });
} }
}
(void)({ const Value t213131 = ({ const Value t213128 = self; ({ const Value t213129[] = {get(self, NM(3200), SITE(133155)), add(x_84384, ax2_84388), ({ const Value t213130[] = {Value((0.25 + (p_84392 * 0.8)))}; call(G.clamp18_3816, undefined, t213130, uint32_t(1)); }), Value(0.0)}; invoke(t213128, NM(723), SITE(133156), t213129, uint32_t(4)); }); }); set(self, NM(3200), t213131, SITE(133157)); t213131; });
}
} else {
if ((!moving_84390 || less(lock2_84389, Value(0.3), 0))) {
(void)({ const double t213132 = (-1.0); set(self, NM(3200), Value(t213132), SITE(133158)); t213132; });
}
}
if ((less(lock2_84389, Value(0.3), 1) && moving_84390)) {
{
double p_84396 = ({ Value t213135 = ({ const Value t213133[] = {Value((num(v_84381) / 30.0))}; call(G.clamp18_3816, undefined, t213133, uint32_t(1)); }); (num(t213135) * num(({ const Value t213134[] = {lock2_84389}; call(G.clamp18_3816, undefined, t213134, uint32_t(1)); }))); });
{ Value n3_84397 = ({ const Value t213137 = self; ({ const Value t213138[] = {Value(3.0), Value((14.0 + (46.0 * p_84396))), dt_84380}; invoke(t213137, NM(2600), SITE(133159), t213138, uint32_t(3)); }); });
for (; truthy(({ const double t213139 = num(n3_84397); n3_84397 = Value((t213139 - 1.0)); t213139; })); ) {
(void)({ const Value t213140 = self; ({ const Value t213141[] = {Value(0.0), Value((num(add(x_84384, (less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_84383, NM(330), SITE(133160)) : get(g_84383, NM(525), SITE(133161))))) - 0.1)), Value(0.05), Value((num(v_84381) * num(({ const Value t213142[] = {Value(0.25), Value(0.6)}; call(G.between3_3053, undefined, t213142, uint32_t(2)); })))), ({ const Value t213143[] = {Value(0.1), Value(0.5)}; call(G.between3_3053, undefined, t213143, uint32_t(2)); }), ({ const Value t213144[] = {Value(0.9), Value(2.3)}; call(G.between3_3053, undefined, t213144, uint32_t(2)); }), Value((0.5 + (0.55 * p_84396)))}; invoke(t213140, NM(762), SITE(133162), t213141, uint32_t(7)); }); });
} }
(void)({ const Value t213148 = ({ const Value t213145 = self; ({ const Value t213146[] = {get(self, NM(3199), SITE(133163)), add(x_84384, get(g_84383, NM(330), SITE(133164))), ({ const Value t213147[] = {Value((0.3 + (0.6 * p_84396)))}; call(G.clamp18_3816, undefined, t213147, uint32_t(1)); }), Value(0.0)}; invoke(t213145, NM(723), SITE(133165), t213146, uint32_t(4)); }); }); set(self, NM(3199), t213148, SITE(133166)); t213148; });
(void)({ const Value t213152 = ({ const Value t213149 = self; ({ const Value t213150[] = {get(self, NM(3200), SITE(133167)), add(x_84384, get(g_84383, NM(525), SITE(133168))), ({ const Value t213151[] = {Value((0.2 + (0.5 * p_84396)))}; call(G.clamp18_3816, undefined, t213151, uint32_t(1)); }), Value(0.0)}; invoke(t213149, NM(723), SITE(133169), t213150, uint32_t(4)); }); }); set(self, NM(3200), t213152, SITE(133170)); t213152; });
}
} else {
(void)({ const double t213153 = (-1.0); set(self, NM(3199), Value(t213153), SITE(133171)); t213153; });
}
if ((less(v_84381, Value(22.0), 1) && !truthy(get(self, NM(3236), SITE(133172))))) {
{ Value n3_84398 = ({ const Value t213155 = self; ({ const Value t213156[] = {Value(4.0), Value(({ Value t213158 = ({ const Value t213157[] = {Value(((num(v_84381) - 22.0) / 50.0))}; call(G.clamp18_3816, undefined, t213157, uint32_t(1)); }); (num(t213158) * (equal(get(self, NM(9), SITE(133173)), TX(1268)) ? 9.0 : 4.0)); })), dt_84380}; invoke(t213155, NM(2600), SITE(133174), t213156, uint32_t(3)); }); });
for (; truthy(({ const double t213159 = num(n3_84398); n3_84398 = Value((t213159 - 1.0)); t213159; })); ) {
(void)({ const Value t213160 = self; ({ const Value t213161[] = {Value(5.0), Value((num(add(x_84384, get(g_84383, NM(525), SITE(133175)))) - 0.3)), Value(0.04), Value((num(v_84381) * 0.45)), Value((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t213162[] = {Value(0.5), Value(0.9)}; call(G.between3_3053, undefined, t213162, uint32_t(2)); }), Value(0.55)}; invoke(t213160, NM(762), SITE(133176), t213161, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 130149
Value w14597(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_84934 = c[0]; 
Value t_84935 = (truthy(get(self, NM(248), SITE(134660))) ? ({ const Value t214803 = self; ({ const Value t214804[] = {element(m3_84934, 0.0)}; invoke(t214803, NM(248), SITE(134659), t214804, uint32_t(1)); }); }) : element(m3_84934, 0.0));
return ((equal(element(t_84935, 0.0), TX(1325)) && less(lengthOf(t_84935, SITE(134663)), Value(6.0), 1)) ? add(TX(1325), ({ const Value t214807 = ({ const Value t214805 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t214806[] = {Value(function(w14598, "", 1, {t_84935}, 2))}; invoke(t214805, NM(41), SITE(134661), t214806, uint32_t(1)); }); }); ({ const Value t214808[] = {TX(26)}; invoke(t214807, NM(42), SITE(134662), t214808, uint32_t(1)); }); })) : element(m3_84934, 0.0));
}
// slide 130394
Value w14619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_85025 = c[0]; Value L2_85026 = c[1]; Value k_85027 = c[2]; 
Value m3_85028 = get(self, NM(191), SITE(135010)); Value C3_85029 = get(self, NM(99), SITE(135011)); double mu_85030 = (0.72 * G.G12_3899); double ca_85031 = std::cos(num(get(m3_85028, NM(100), SITE(135012)))); double sa_85032 = std::sin(num(get(m3_85028, NM(100), SITE(135013)))); double I2_85033 = (({ double t215119 = Jpow(num(get(C3_85029, NM(11), SITE(135014))), 2.0); (t215119 + Jpow(num(get(C3_85029, NM(32), SITE(135015))), 2.0)); }) / 12.0); bool free4_85034 = ((((equal(k_85027, TX(1059)) && less(get(self, NM(867), SITE(135016)), Value(3.0), 1)) || equal(k_85027, TX(6249))) || equal(k_85027, TX(1091))) || equal(k_85027, TX(13287)));
double fx2_85035 = 0.0; double fz_85036 = 0.0; double tq_85037 = 0.0;
for (Walk t215120(listed({get(C3_85029, NM(330), SITE(135017)), get(C3_85029, NM(525), SITE(135018))})); t215120.next();) { Value d_85038 = t215120.now();
{
double rx_85039 = (num(d_85038) * ca_85031); double rz_85040 = (num(d_85038) * sa_85032); double vx_85041 = ({ Value t215121 = get(m3_85028, NM(2367), SITE(135019)); (num(t215121) - (num(get(m3_85028, NM(32), SITE(135020))) * rz_85040)); }); Value vz_85042 = ({ Value t215122 = get(m3_85028, NM(3252), SITE(135021)); add(t215122, Value((num(get(m3_85028, NM(32), SITE(135022))) * rx_85039))); }); double lon_85043 = ((vx_85041 * ca_85031) + (num(vz_85042) * sa_85032)); double lat2_85044 = (((-vx_85041) * sa_85032) + (num(vz_85042) * ca_85031)); double s2_85045 = ({ const double t215123 = Jhypot(lon_85043, lat2_85044); truthy(t215123) ? t215123 : 1.0; });
double a2_85046 = ((((-mu_85030) / 2.0) * lon_85043) / Jmax(s2_85045, 0.6)); Value b_85047 = Value(((((-mu_85030) / 2.0) * lat2_85044) / Jmax(s2_85045, 0.6)));
if (free4_85034) {
{
(void)(a2_85046 = (((-0.7) * Jsign(lon_85043)) * num(({ const Value t215124[] = {Value(std::fabs(lon_85043))}; call(G.clamp19_3894, undefined, t215124, uint32_t(1)); }))));
(void)(b_85047 = ({ const Value t215125[] = {Value(((-lat2_85044) * 14.0)), Value(((-mu_85030) / 2.0)), Value((mu_85030 / 2.0))}; call(G.clamp19_3894, undefined, t215125, uint32_t(3)); }));
}
}
double X_85048 = ({ double t215126 = (a2_85046 * ca_85031); (t215126 - (num(b_85047) * sa_85032)); }); double Z5_85049 = ({ double t215127 = (a2_85046 * sa_85032); (t215127 + (num(b_85047) * ca_85031)); });
(void)(fx2_85035 = (fx2_85035 + X_85048));
(void)(fz_85036 = (fz_85036 + Z5_85049));
(void)(tq_85037 = (tq_85037 + ((rx_85039 * Z5_85049) - (rz_85040 * X_85048))));
}
}
(void)({ const Value t215128 = m3_85028; const Value t215130 = get(t215128, NM(2367), SITE(135023)); const Value t215131 = add(t215130, Value((fx2_85035 * num(h4_85025)))); set(t215128, NM(2367), t215131, SITE(135024)); t215131; });
(void)({ const Value t215132 = m3_85028; const Value t215134 = get(t215132, NM(3252), SITE(135025)); const Value t215135 = add(t215134, Value((fz_85036 * num(h4_85025)))); set(t215132, NM(3252), t215135, SITE(135026)); t215135; });
(void)({ const Value t215136 = m3_85028; const Value t215138 = get(t215136, NM(32), SITE(135027)); const Value t215139 = add(t215138, Value(((tq_85037 / I2_85033) * num(h4_85025)))); set(t215136, NM(32), t215139, SITE(135028)); t215139; });
(void)({ const double t215141 = ({ double t215140 = ((-fx2_85035) * sa_85032); (t215140 + (fz_85036 * ca_85031)); }); set(self, NM(367), Value(t215141), SITE(135029)); t215141; });
(void)({ const Value t215142 = m3_85028; const Value t215144 = get(t215142, NM(0), SITE(135030)); const Value t215145 = add(t215144, Value((num(get(m3_85028, NM(2367), SITE(135031))) * num(h4_85025)))); set(t215142, NM(0), t215145, SITE(135032)); t215145; });
(void)({ const Value t215146 = m3_85028; const Value t215148 = get(t215146, NM(74), SITE(135033)); const Value t215149 = add(t215148, Value((num(get(m3_85028, NM(3252), SITE(135034))) * num(h4_85025)))); set(t215146, NM(74), t215149, SITE(135035)); t215149; });
(void)({ const Value t215150 = m3_85028; const Value t215152 = get(t215150, NM(100), SITE(135036)); const Value t215153 = add(t215152, Value((num(get(m3_85028, NM(32), SITE(135037))) * num(h4_85025)))); set(t215150, NM(100), t215153, SITE(135038)); t215153; });
(void)({ const double t215154 = 0.0; set(self, NM(3255), Value(t215154), SITE(135039)); t215154; });
for (Walk t215155(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t215155.next();) { const Value t215156 = listOf(t215155.now()); Value e_85050 = element(t215156, 0.0); Value s2_85051 = element(t215156, 1.0);
{
double X_85052 = ((num(e_85050) * num(get(C3_85029, NM(11), SITE(135040)))) / 2.0); double Z5_85053 = ((num(s2_85051) * num(get(C3_85029, NM(32), SITE(135041)))) / 2.0); double rx_85054 = ((X_85052 * ca_85031) - (Z5_85053 * sa_85032)); double rz_85055 = ((X_85052 * sa_85032) + (Z5_85053 * ca_85031)); Value z_85056 = add(get(m3_85028, NM(74), SITE(135042)), Value(rz_85055)); Value x_85057 = add(get(m3_85028, NM(0), SITE(135043)), Value(rx_85054)); Value q2_85058 = get(self, NM(524), SITE(135044));
for (Walk t215157(listed({listed({Value((num(z_85056) - num(get(q2_85058, NM(264), SITE(135045))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_85058, NM(37), SITE(135046)))) - num(z_85056))), Value(0.0), Value(1.0)}), listed({Value(({ double t215159 = (num(x_85057) - num(get(q2_85058, NM(371), SITE(135047)))); (t215159 - (num(get(C3_85029, NM(11), SITE(135048))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t215157.next();) { const Value t215158 = listOf(t215157.now()); Value deep4_85059 = element(t215158, 0.0); Value nx_85060 = element(t215158, 1.0); Value nz_85061 = element(t215158, 2.0);
{
if (less(deep4_85059, Value(0.0), 2)) {
continue;
}
double vx_85062 = ({ Value t215160 = get(m3_85028, NM(2367), SITE(135049)); (num(t215160) - (num(get(m3_85028, NM(32), SITE(135050))) * rz_85055)); }); Value vz_85063 = ({ Value t215161 = get(m3_85028, NM(3252), SITE(135051)); add(t215161, Value((num(get(m3_85028, NM(32), SITE(135052))) * rx_85054))); }); double vn_85064 = ({ double t215162 = (vx_85062 * num(nx_85060)); (t215162 + (num(vz_85063) * num(nz_85061))); });
(void)({ const Value t215163 = m3_85028; const Value t215165 = get(t215163, NM(0), SITE(135053)); const Value t215166 = add(t215165, Value((num(nx_85060) * num(deep4_85059)))); set(t215163, NM(0), t215166, SITE(135054)); t215166; });
(void)({ const Value t215167 = m3_85028; const Value t215169 = get(t215167, NM(74), SITE(135055)); const Value t215170 = add(t215169, Value((num(nz_85061) * num(deep4_85059)))); set(t215167, NM(74), t215170, SITE(135056)); t215170; });
if ((vn_85064 >= 0.0)) {
continue;
}
double tx_85065 = (-num(nz_85061)); Value tz_85066 = nx_85060; double vt_85067 = ((vx_85062 * tx_85065) + (num(vz_85063) * num(tz_85066))); double rn_85068 = ({ double t215171 = (rx_85054 * num(nz_85061)); (t215171 - (rz_85055 * num(nx_85060))); }); double rt_85069 = ((rx_85054 * num(tz_85066)) - (rz_85055 * tx_85065)); double J4_85070 = (((-(1.0 + 0.22)) * vn_85064) / (1.0 + ((rn_85068 * rn_85068) / I2_85033))); double F6_85071 = ((-num(({ const Value t215172[] = {Value(vt_85067), Value((-1.0)), Value(1.0)}; call(G.clamp19_3894, undefined, t215172, uint32_t(3)); }))) * Jmin((0.34 * J4_85070), (std::fabs(vt_85067) / (1.0 + ((rt_85069 * rt_85069) / I2_85033)))));
(void)({ const Value t215173 = m3_85028; const Value t215175 = get(t215173, NM(2367), SITE(135057)); const Value t215176 = add(t215175, Value(((J4_85070 * num(nx_85060)) + (F6_85071 * tx_85065)))); set(t215173, NM(2367), t215176, SITE(135058)); t215176; });
(void)({ const Value t215177 = m3_85028; const Value t215179 = get(t215177, NM(3252), SITE(135059)); const Value t215180 = add(t215179, Value(({ double t215181 = (J4_85070 * num(nz_85061)); (t215181 + (F6_85071 * num(tz_85066))); }))); set(t215177, NM(3252), t215180, SITE(135060)); t215180; });
(void)({ const Value t215182 = m3_85028; const Value t215184 = get(t215182, NM(32), SITE(135061)); const Value t215185 = add(t215184, Value((((rn_85068 * J4_85070) + (rt_85069 * F6_85071)) / I2_85033))); set(t215182, NM(32), t215185, SITE(135062)); t215185; });
if ((less(e_85050, Value(0.0), 1) && ((-vn_85064) > 1.5))) {
(void)({ const double t215186 = Jmin(0.55, num(add(get(m3_85028, NM(1738), SITE(135063)), Value((((-vn_85064) - 1.5) * 0.05))))); set(m3_85028, NM(1738), Value(t215186), SITE(135064)); t215186; });
}
(void)({ const Value t215187 = listed({x_85057, z_85056, Value((-vn_85064)), Value(vt_85067)}); set(self, NM(1288), t215187, SITE(135065)); t215187; });
(void)({ const double t215188 = 1.0; set(self, NM(3255), Value(t215188), SITE(135066)); t215188; });
if (((-vn_85064) > 1.2)) {
{ double i_85072 = 0.0;
for (; (i_85072 < Jmin(9.0, (3.0 - vn_85064))); (i_85072 = (i_85072 + 1.0))) {
{
(void)({ const Value t215190 = L2_85026; ({ const Value t215191[] = {x_85057, Value((0.2 + (0.5 * num(({ const Value t215192[] = {add(Value(i_85072), x_85057)}; call(G.rand_3900, undefined, t215192, uint32_t(1)); }))))), Value(({ Value t215194 = get(m3_85028, NM(2367), SITE(135067)); (num(t215194) * (0.4 + (0.5 * num(({ const Value t215193[] = {add(Value((i_85072 * 3.0)), x_85057)}; call(G.rand_3900, undefined, t215193, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t215195[] = {add(Value((i_85072 * 7.0)), x_85057)}; call(G.rand_3900, undefined, t215195, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t215196[] = {Value(i_85072)}; call(G.rand_3900, undefined, t215196, uint32_t(1)); })))))}; invoke(t215190, NM(2934), SITE(135068), t215191, uint32_t(5)); }); });
if (((i_85072 < 4.0) && ((-vn_85064) > 2.5))) {
{
double b_85073 = ((num(({ const Value t215197 = L2_85026; ({ const Value t215198[] = {get(G.BIT_3059, NM(2927), SITE(135069)), x_85057, Value((0.4 + (0.3 * num(({ const Value t215199[] = {Value(i_85072)}; call(G.rand_3900, undefined, t215199, uint32_t(1)); }))))), Value(({ Value t215201 = get(m3_85028, NM(2367), SITE(135070)); (num(t215201) * (0.3 + (0.4 * num(({ const Value t215200[] = {Value((i_85072 + 2.0))}; call(G.rand_3900, undefined, t215200, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t215202[] = {Value((i_85072 + 4.0))}; call(G.rand_3900, undefined, t215202, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t215203[] = {Value((i_85072 + 6.0))}; call(G.rand_3900, undefined, t215203, uint32_t(1)); }))))), Value(0.06)}; invoke(t215197, NM(2930), SITE(135071), t215198, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t215205 = get(L2_85026, NM(585), SITE(135072)); ({ const Value t215204 = add(z_85056, Value((num(nz_85061) * 0.1))); put(t215205, Value(b_85073), t215204); t215204; }); });
(void)({ Value t215208 = get(L2_85026, NM(585), SITE(135073)); ({ const double t215207 = (num(nz_85061) * (1.0 + (2.0 * num(({ const Value t215206[] = {Value((i_85072 + 8.0))}; call(G.rand_3900, undefined, t215206, uint32_t(1)); }))))); put(t215208, Value((b_85073 + 1.0)), Value(t215207)); t215207; }); });
}
}
if ((i_85072 < 5.0)) {
(void)({ const Value t215209 = L2_85026; ({ const Value t215210[] = {Value(5.0), x_85057, Value(0.4), Value((num(get(m3_85028, NM(2367), SITE(135074))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t215209, NM(762), SITE(135075), t215210, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// function 131777
Value w14752(const Call& c) { (void)c;     Value c2_85768 = c[0]; 
return glue({TX(13334), ({ const Value t217081 = c2_85768; ({ const Value t217082[] = {Value(0.0)}; invoke(t217081, NM(122), SITE(136907), t217082, uint32_t(1)); }); }), TX(1371)});
}
// refresh 132101
Value w14802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_85915 = ({ const Value t217569 = self; invoke(t217569, NM(898), SITE(137468), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(757), SITE(137469)))) {
(void)({ const Value t217570 = get(self, NM(456), SITE(137470)); ({ const Value t217571[] = {car3_85915, get(car3_85915, NM(1812), SITE(137471)), get(car3_85915, NM(2167), SITE(137472))}; invoke(t217570, NM(150), SITE(137473), t217571, uint32_t(3)); }); });
}
(void)({ const Value t217572 = self; invoke(t217572, NM(2434), SITE(137474), nullptr, uint32_t(0)); });
(void)({ const Value t217573 = self; invoke(t217573, NM(3316), SITE(137475), nullptr, uint32_t(0)); });
return undefined;
}
// function 132373
Value w14824(const Call& c) { (void)c;     Value v_85972 = c[0]; 
return ({ Value t217854; t217854 = get(({ const Value t217855 = get(v_85972, NM(571), SITE(137725)); if (t217855.none()) goto L217853; get(t217855, NM(99), SITE(137726)); }), NM(877), SITE(137727)); L217853: t217854; });
}
// function 132720
Value w14844(const Call& c) { Globals& G = *now_; (void)c;     Value v_86017 = c[0]; 
return ({ const Value t218142 = get(v_86017, NM(184), SITE(138000)); !truthy(t218142) ? t218142 : Value(!truthy(({ const Value t218140 = G.SAD_3969; ({ const Value t218141[] = {get(v_86017, NM(1960), SITE(138001))}; invoke(t218140, NM(10), SITE(138002), t218141, uint32_t(1)); }); }))); });
}
// function 132937
Value w14869(const Call& c) { (void)c;     Value a2_86116 = c[0]; Value b_86117 = c[1]; 
return add(a2_86116, b_86117);
}
// function 133375
Value w14982(const Call& c) { (void)c;     Value e_86343 = c[0]; 
return Value((({ Value t219624 = ({ const Value t219620 = e_86343; ({ const Value t219621[] = {TX(1904), TX(13515)}; invoke(t219620, NM(6), SITE(139216), t219621, uint32_t(2)); }); }); (num(t219624) * num(({ const Value t219622 = e_86343; ({ const Value t219623[] = {Value(0.0), Value(5.0)}; invoke(t219622, NM(350), SITE(139217), t219623, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133423
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value e_86388 = c[0]; 
return Value(({ Value t219891 = ({ const Value t219888[] = {e_86388, TX(1842), TX(162), TX(7442)}; call(G.at9_3983, undefined, t219888, uint32_t(4)); }); (num(t219891) * num(({ const Value t219889 = e_86388; ({ const Value t219890[] = {Value((-1.0)), Value(5.0)}; invoke(t219889, NM(350), SITE(139345), t219890, uint32_t(2)); }); }))); }));
}
// function 133620
Value w15160(const Call& c) { (void)c;     Value e_86529 = c[0]; 
return Value((({ double t220724 = ({ Value t220722 = ({ const Value t220718 = e_86529; ({ const Value t220719[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t220718, NM(368), SITE(139720), t220719, uint32_t(3)); }); }); (num(t220722) * num(({ const Value t220720 = e_86529; ({ const Value t220721[] = {TX(191), TX(13502), TX(1654)}; invoke(t220720, NM(6), SITE(139721), t220721, uint32_t(3)); }); }))); }); (t220724 * num(({ Value t220723 = get(e_86529, NM(223), SITE(139722)); add(t220723, get(e_86529, NM(3417), SITE(139723))); }))); }) * 0.7));
}
// function 133738
Value w15284(const Call& c) { (void)c;     Value e_86653 = c[0]; 
return ({ const Value t221590 = e_86653; ({ const Value t221591[] = {TX(185)}; invoke(t221590, NM(6), SITE(140206), t221591, uint32_t(1)); }); });
}
// ring5 134148
Value w15346(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C3_86847 = c.fn->held_()[0];  Value k_86865 = c[0]; Value wait_86866 = c[1]; Value rate_86867 = c[2]; Value L2_86868 = c[3]; 
return ({ const Value t222428 = get(self, NM(1837), SITE(140966)); ({ const Value t222429[] = {made(SHAPE(2094), {add(get(self, NM(93), SITE(140967)), wait_86866), Value(function(w15347, "do", 0, {k_86865, C3_86847, L2_86868, rate_86867, self}, 2))})}; invoke(t222428, NM(5), SITE(140968), t222429, uint32_t(1)); }); });
}
// pump 134684
Value w15402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_87101 = c[0]; Value filling_87102 = c[1]; Value litres_87103 = c[2]; 
Value f3_87104 = get(self, NM(3463), SITE(141797)); bool still11_87105 = less(get(self, NM(1739), SITE(141798)), Value(3.0), 0); bool moon3_87106 = equal(get(self, NM(62), SITE(141799)), TX(1553)); bool old2_87107 = (equal(get(self, NM(62), SITE(141800)), TX(11)) || equal(get(self, NM(62), SITE(141801)), TX(10))); Value on13_87108 = ({ const Value t223304 = filling_87102; truthy(t223304) ? t223304 : Value(equal(state4_87101, TX(638))); }); Value C3_87109 = Value(function(w15403, "C3", 2, {self}, 2));
bool lane3_87110 = (equal(state4_87101, TX(3)) || equal(state4_87101, TX(2571)));
if ((((((old2_87107 && lane3_87110) && !equal(get(self, NM(1205), SITE(141802)), TX(3))) && less(get(self, NM(1739), SITE(141803)), Value(1.0), 1)) && less(get(self, NM(173), SITE(141804)), Value(0.55), 1)) && ({ Value t223306 = get(self, NM(93), SITE(141805)); less(t223306, ({ const Value t223305 = get(get(self, NM(433), SITE(141806)), NM(664), SITE(141807)); !t223305.none() ? t223305 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t223308 = get(self, NM(433), SITE(141809)); ({ const Value t223307 = add(get(self, NM(93), SITE(141808)), Value(20.0)); set(t223308, NM(664), t223307, SITE(141810)); t223307; }); });
(void)({ const Value t223309 = self; ({ const Value t223310[] = {TX(661), Value(0.1), Value((-13.0)), made(SHAPE(2077), {Value(0.2), Value(0.2)})}; invoke(t223309, NM(3374), SITE(141811), t223310, uint32_t(4)); }); });
(void)({ const Value t223311 = TX(3); set(self, NM(1205), t223311, SITE(141812)); t223311; });
}
} else {
if (!lane3_87110) {
(void)({ const Value t223312 = state4_87101; set(self, NM(1205), t223312, SITE(141813)); t223312; });
}
}
if (truthy(({ const bool t223313 = !truthy(f3_87104); !t223313 ? Value(t223313) : on13_87108; }))) {
{
(void)({ const Value t223314 = made(SHAPE(2128), {Value(still11_87105), Value(false), Value(0.0), Value(0.0), get(self, NM(93), SITE(141814))}); set(self, NM(3463), t223314, SITE(141815)); t223314; });
if (moon3_87106) {
(void)({ const Value t223315[] = {TX(1111), Value(0.2), Value((-14.0))}; call(C3_87109, undefined, t223315, uint32_t(3)); });
}
if (still11_87105) {
{
(void)({ const Value t223316[] = {TX(450), Value(0.05), Value((-11.0))}; call(C3_87109, undefined, t223316, uint32_t(3)); });
(void)({ const Value t223317[] = {TX(107), Value(0.6), Value((-9.0))}; call(C3_87109, undefined, t223317, uint32_t(3)); });
(void)({ const Value t223318[] = {TX(13610), Value(1.65), Value((-8.0))}; call(C3_87109, undefined, t223318, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_87104)) {
return undefined;
}
if (truthy(({ const Value t223319 = filling_87102; !truthy(t223319) ? t223319 : Value(!truthy(get(f3_87104, NM(171), SITE(141816)))); }))) {
{
(void)({ const bool t223320 = true; set(f3_87104, NM(171), Value(t223320), SITE(141817)); t223320; });
if (!truthy(get(f3_87104, NM(1997), SITE(141818)))) {
(void)({ const Value t223321[] = {TX(13611), Value(0.0), Value((-10.0))}; call(C3_87109, undefined, t223321, uint32_t(3)); });
}
(void)({ const bool t223322 = true; set(f3_87104, NM(1997), Value(t223322), SITE(141819)); t223322; });
(void)({ const Value t223323 = get(self, NM(93), SITE(141820)); set(f3_87104, NM(2600), t223323, SITE(141821)); t223323; });
}
}
if (truthy(({ const Value t223325 = ({ const Value t223324 = filling_87102; !truthy(t223324) ? t223324 : Value(less(litres_87103, Value(0.0), 1)); }); !truthy(t223325) ? t223325 : Value(less(litres_87103, Value(5.0), 0)); }))) {
{
(void)({ const Value t223326 = f3_87104; const Value t223328 = get(t223326, NM(1970), SITE(141822)); const Value t223329 = add(t223328, litres_87103); set(t223326, NM(1970), t223329, SITE(141823)); t223329; });
(void)({ const Value t223330 = f3_87104; const Value t223332 = get(t223330, NM(751), SITE(141824)); const Value t223333 = add(t223332, litres_87103); set(t223330, NM(751), t223333, SITE(141825)); t223333; });
if (truthy(({ const Value t223336 = ({ const bool t223334 = old2_87107; !t223334 ? Value(t223334) : get(f3_87104, NM(497), SITE(141826)); }); !truthy(t223336) ? t223336 : Value(({ Value t223335 = get(f3_87104, NM(751), SITE(141827)); less(t223335, Value(G.GALLON_4017), 3); })); }))) {
{
(void)({ const Value t223337 = f3_87104; const Value t223339 = get(t223337, NM(751), SITE(141828)); const double t223340 = (num(t223339) - G.GALLON_4017); set(t223337, NM(751), Value(t223340), SITE(141829)); t223340; });
(void)({ const Value t223341[] = {TX(13612), Value(0.0), Value((-17.0)), made(SHAPE(2129), {Value(0.1)})}; call(C3_87109, undefined, t223341, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t223342 = get(f3_87104, NM(171), SITE(141830)); !truthy(t223342) ? t223342 : Value(!truthy(filling_87102)); }))) {
{
(void)({ const bool t223343 = false; set(f3_87104, NM(171), Value(t223343), SITE(141831)); t223343; });
(void)({ const Value t223346 = ({ const Value t223344 = get(self, NM(418), SITE(141832)); ({ const Value t223345[] = {Value(function(w15404, "", 1, {}, 2))}; invoke(t223344, NM(4), SITE(141833), t223345, uint32_t(1)); }); }); set(self, NM(418), t223346, SITE(141834)); t223346; });
(void)({ const Value t223347[] = {TX(13613), Value(0.0), Value((-10.0))}; call(C3_87109, undefined, t223347, uint32_t(3)); });
(void)({ const Value t223348 = get(self, NM(93), SITE(141835)); set(f3_87104, NM(454), t223348, SITE(141836)); t223348; });
}
}
if (truthy(({ const bool t223349 = !still11_87105; !t223349 ? Value(t223349) : get(f3_87104, NM(497), SITE(141837)); }))) {
{
(void)({ const Value t223352 = ({ const Value t223350 = get(self, NM(418), SITE(141838)); ({ const Value t223351[] = {Value(function(w15405, "", 1, {}, 2))}; invoke(t223350, NM(4), SITE(141839), t223351, uint32_t(1)); }); }); set(self, NM(418), t223352, SITE(141840)); t223352; });
(void)({ const Value t223353 = null; set(self, NM(3463), t223353, SITE(141841)); t223353; });
return undefined;
}
}
if ((!truthy(on13_87108) && !truthy(get(f3_87104, NM(356), SITE(141842))))) {
{
(void)({ const bool t223354 = true; set(f3_87104, NM(356), Value(t223354), SITE(141843)); t223354; });
(void)({ const Value t223357 = ({ const Value t223355 = get(self, NM(418), SITE(141844)); ({ const Value t223356[] = {Value(function(w15406, "", 1, {}, 2))}; invoke(t223355, NM(4), SITE(141845), t223356, uint32_t(1)); }); }); set(self, NM(418), t223357, SITE(141846)); t223357; });
if (truthy(get(f3_87104, NM(497), SITE(141847)))) {
{
if (truthy(({ const Value t223359 = ({ const Value t223358 = get(f3_87104, NM(1997), SITE(141848)); !truthy(t223358) ? t223358 : Value(less(get(f3_87104, NM(1970), SITE(141849)), Value(1.0), 1)); }); !truthy(t223359) ? t223359 : Value(!moon3_87106); }))) {
(void)({ const Value t223360[] = {TX(13614), Value(1.0), Value((-20.0))}; call(C3_87109, undefined, t223360, uint32_t(3)); });
}
if (truthy(({ const Value t223362 = get(f3_87104, NM(1997), SITE(141850)); truthy(t223362) ? t223362 : Value((({ Value t223361 = get(self, NM(93), SITE(141851)); (num(t223361) - num(get(f3_87104, NM(127), SITE(141852)))); }) > 1.6)); }))) {
{
(void)({ const Value t223363[] = {TX(2566), Value(1.5), Value((-9.0))}; call(C3_87109, undefined, t223363, uint32_t(3)); });
(void)({ const Value t223364[] = {TX(1968), Value(2.7), Value((-9.0))}; call(C3_87109, undefined, t223364, uint32_t(3)); });
(void)({ const Value t223365[] = {TX(1389), Value(4.1), Value((-10.0))}; call(C3_87109, undefined, t223365, uint32_t(3)); });
}
}
if (moon3_87106) {
(void)({ const Value t223366[] = {TX(1111), Value(5.0), Value((-14.0))}; call(C3_87109, undefined, t223366, uint32_t(3)); });
}
}
}
(void)({ const Value t223368 = ({ Value t223367 = get(self, NM(93), SITE(141853)); add(t223367, Value((truthy(get(f3_87104, NM(497), SITE(141854))) ? 5.5 : 1.0))); }); set(f3_87104, NM(82), t223368, SITE(141855)); t223368; });
}
}
if (truthy(on13_87108)) {
(void)({ const bool t223369 = false; set(f3_87104, NM(356), Value(t223369), SITE(141856)); t223369; });
} else {
if (({ Value t223371 = get(self, NM(93), SITE(141857)); less(t223371, ({ const Value t223370 = get(f3_87104, NM(82), SITE(141858)); !t223370.none() ? t223370 : Value(0.0); }), 1); })) {
(void)({ const Value t223372 = null; set(self, NM(3463), t223372, SITE(141859)); t223372; });
}
}
return undefined;
}
// on13 135793
Value w15514(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn4_87555 = c.fn->held_()[0];   
return Value(equal(turn4_87555, get(self, NM(335), SITE(143334))));
}
// take3 135796
static Sleeper g15516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_87556 = c.fn->held_()[0]; Box* first3_87558 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_87563 = c[0]; Value file2_87564 = c[1]; Value clips2_87565 = c[2]; Value rate_87566 = c[3]; 
Value raw_87567 = (co_await Wait{({ const Value t224867 = ({ const Value t224866[] = {f15515(file2_87564)}; call(global(NM(1213), SITE(143336)), undefined, t224866, uint32_t(1)); }); ({ const Value t224868[] = {Value(function(w15517, "", 1, {file2_87564}, 2))}; invoke(t224867, NM(1224), SITE(143337), t224868, uint32_t(1)); }); })});
if (!truthy(call(on13_87556, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_87568 = Value(object());
if (truthy(first3_87558->v)) {
(void)({ const Value t224869 = Value(object()); set(self, NM(141), t224869, SITE(143338)); t224869; });
}
Value g_87569 = ({ const Value t224871 = get(self, NM(141), SITE(143339)); const Value t224872 = who4_87563; Value t224870 = element(t224871, t224872); if (!truthy(t224870)) { t224870 = Value(object()); put(t224871, t224872, t224870); } t224870; });
for (Walk t224873(clips2_87565); t224873.next();) { const Value t224874 = listOf(t224873.now()); Value id_87571 = element(t224874, 0.0); const Value t224875 = listOf(element(t224874, 1.0)); Value s2_87572 = element(t224875, 0.0); Value len_87573 = element(t224875, 1.0); Value t224876 = element(t224875, 2.0); if (t224876.undef()) t224876 = Value(1.0); Value rank_87574 = t224876; Value t224877 = element(t224875, 3.0); if (t224877.undef()) t224877 = TX(8008); Value mood_87575 = t224877; Value t224878 = element(t224875, 4.0); if (t224878.undef()) t224878 = Value(0.2); Value wild3_87576 = t224878;
{
Value dot2_87577 = ({ const Value t224879 = id_87571; ({ const Value t224880[] = {TX(2624)}; invoke(t224879, NM(1000), SITE(143340), t224880, uint32_t(1)); }); }); Value grp_87578 = (less(dot2_87577, Value(0.0), 1) ? ({ const Value t224881 = id_87571; ({ const Value t224882[] = {Value(0.0), dot2_87577}; invoke(t224881, NM(187), SITE(143341), t224882, uint32_t(2)); }); }) : id_87571);
(void)({ Value t224884 = add(add(who4_87563, TX(102)), id_87571); ({ const Value t224883 = listed({s2_87572, len_87573}); put(map_87568, t224884, t224883); t224883; }); });
(void)({ const Value t224888 = ({ const Value t224886 = g_87569; const Value t224887 = grp_87578; Value t224885 = element(t224886, t224887); if (!truthy(t224885)) { t224885 = Value(array()); put(t224886, t224887, t224885); } t224885; }); ({ const Value t224889[] = {made(SHAPE(2154), {add(add(who4_87563, TX(102)), id_87571), id_87571, len_87573, mood_87575, wild3_87576, rank_87574})}; invoke(t224888, NM(5), SITE(143342), t224889, uint32_t(1)); }); });
}
}
(void)({ const Value t224890 = get(self, NM(155), SITE(143343)); ({ const Value t224891[] = {TX(13622), made(SHAPE(2155), {get(raw_87567, NM(3509), SITE(143344)), map_87568, rate_87566, first3_87558->v})}; invoke(t224890, NM(2174), SITE(143345), t224891, uint32_t(2)); }); });
(void)(first3_87558->v = Value(false));
co_return undefined;
}
Value w15516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// speaker 135866
Value w15536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_87628 = c[0]; 
Value l_87629 = ({ const Value t224976 = global(NM(2), SITE(143410)); ({ const Value t224977[] = {get(self, NM(141), SITE(143411))}; invoke(t224976, NM(415), SITE(143412), t224977, uint32_t(1)); }); });
if (less(lengthOf(l_87629, SITE(143413)), Value(2.0), 0)) {
return element(l_87629, 0.0);
}
Value c2_87630 = ({ const Value t224985 = ({ Value t224979; t224979 = ({ const Value t224980 = element(get(get(self, NM(141), SITE(143414)), NM(401), SITE(143415)), g_87628); if (t224980.none()) goto L224978; element(t224980, 0.0); }); L224978: t224979; }); truthy(t224985) ? t224985 : ({ Value t224982; t224982 = ({ const Value t224984 = ({ Value t224983 = get(get(self, NM(141), SITE(143416)), NM(401), SITE(143417)); element(t224983, element(G.ELSE_4047, g_87628)); }); if (t224984.none()) goto L224981; element(t224984, 0.0); }); L224981: t224982; }); }); double p_87631 = (truthy(({ const Value t224988 = c2_87630; !truthy(t224988) ? t224988 : ({ const Value t224986 = G.LOUD3_4050; ({ const Value t224987[] = {get(c2_87630, NM(1909), SITE(143418))}; invoke(t224986, NM(10), SITE(143419), t224987, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t224989 = self; invoke(t224989, NM(1274), SITE(143420), nullptr, uint32_t(0)); }), Value(p_87631), 0) ? TX(1475) : TX(1621));
}
// function 135904
Value w15549(const Call& c) { (void)c;     Value a2_87662 = c[0]; Value c2_87663 = c[1]; 
return add(a2_87662, (equal(Value(kindOf(c2_87663)), TX(1581)) ? c2_87663 : get(c2_87663, NM(11), SITE(143504))));
}
// helps 136132
Value w15581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87748 = c[0]; Value dt_87749 = c[1]; 
Value m3_87750 = get(self, NM(1621), SITE(143768)); Value sc_87751 = get(self, NM(2108), SITE(143769)); Value A3_87752 = ({ Value t225370 = G.ART_1119; element(t225370, get(self, NM(78), SITE(143770))); }); Value home2_87753 = add(({ Value t225371 = get(A3_87752, NM(507), SITE(143771)); add(t225371, Value((equal(get(sc_87751, NM(9), SITE(143772)), TX(7993)) ? 0.7 : 1.62))); }), Value(1.02)); Value near11_87754 = add(get(A3_87752, NM(507), SITE(143773)), Value(0.47)); Value bad_87755 = (less(get(t_87748, NM(1211), SITE(143778)), Value(0.02), 1) ? TX(4746) : (less(get(t_87748, NM(1780), SITE(143777)), Value(0.0), 2) ? TX(1091) : (less(get(t_87748, NM(1800), SITE(143776)), Value(0.0), 2) ? TX(235) : (less(get(t_87748, NM(1939), SITE(143775)), Value(0.0), 1) ? TX(6249) : (less(get(t_87748, NM(2242), SITE(143774)), Value(0.0), 2) ? TX(13256) : TX(26))))));
if ((equal(get(m3_87750, NM(0), SITE(143779)), null) || ({ Value t225372 = get(m3_87750, NM(78), SITE(143780)); !equal(t225372, get(self, NM(78), SITE(143781))); }))) {
{
(void)({ const Value t225373 = home2_87753; set(m3_87750, NM(0), t225373, SITE(143782)); t225373; });
(void)({ const Value t225374 = get(self, NM(78), SITE(143783)); set(m3_87750, NM(78), t225374, SITE(143784)); t225374; });
(void)({ const Value t225375 = Value(array()); set(m3_87750, NM(524), t225375, SITE(143785)); t225375; });
(void)({ const Value t225376 = TX(26); set(m3_87750, NM(10), t225376, SITE(143786)); t225376; });
(void)({ const double t225377 = 0.0; set(m3_87750, NM(2410), Value(t225377), SITE(143787)); t225377; });
}
}
if (truthy(({ const Value t225382 = get(self, NM(2193), SITE(143788)); !truthy(t225382) ? t225382 : Value((({ const Value t225378 = get(self, NM(2193), SITE(143789)); const Value t225380 = get(t225378, NM(93), SITE(143790)); const double t225381 = (num(t225380) - num(dt_87749)); set(t225378, NM(93), Value(t225381), SITE(143791)); t225381; }) <= 0.0)); }))) {
(void)({ const Value t225383 = null; set(self, NM(2193), t225383, SITE(143792)); t225383; });
}
if ((!equal(bad_87755, get(m3_87750, NM(1520), SITE(143793))) && !truthy(({ const Value t225385 = ({ const bool t225384 = equal(get(m3_87750, NM(1520), SITE(143794)), TX(4746)); !t225384 ? Value(t225384) : bad_87755; }); !truthy(t225385) ? t225385 : Value(less(get(sc_87751, NM(2265), SITE(143795)), Value(0.95), 0)); })))) {
{
Value was_87758 = get(m3_87750, NM(1520), SITE(143796));
(void)({ const Value t225386 = bad_87755; set(m3_87750, NM(1520), t225386, SITE(143797)); t225386; });
(void)({ const Value t225387 = Value(array()); set(m3_87750, NM(524), t225387, SITE(143798)); t225387; });
(void)({ const Value t225388 = TX(26); set(m3_87750, NM(10), t225388, SITE(143799)); t225388; });
if (!truthy(bad_87755)) {
{
if ((std::fabs((num(get(m3_87750, NM(0), SITE(143800))) - num(home2_87753))) > 0.05)) {
(void)({ const Value t225389 = listed({made(SHAPE(2159), {home2_87753, Value(2.2)})}); set(m3_87750, NM(524), t225389, SITE(143801)); t225389; });
}
(void)({ const double t225390 = 0.0; set(m3_87750, NM(93), Value(t225390), SITE(143802)); t225390; });
}
} else {
if (!equal(was_87758, TX(4746))) {
{
Value back4_87762 = listed({made(SHAPE(2160), {Value(0.0)}), f15583(home2_87753, MISSING), made(SHAPE(2161), {Value(0.0)})}); Value still11_87763 = made(SHAPE(2162), {Value(1.0), TX(907)}); Value w_87764 = (equal(get(sc_87751, NM(1962), SITE(143806)), Value(1.0)) ? get(({ const Value t225391 = get(A3_87752, NM(552), SITE(143803)); ({ const Value t225392[] = {Value((-1.0))}; invoke(t225391, NM(6), SITE(143804), t225392, uint32_t(1)); }); }), NM(0), SITE(143805)) : Value(0.0));
(void)({ const Value t225405 = element(made(SHAPE(2163), {({ Arr* t225393 = array(9); t225393->push(f15582(({ const Value t225394[] = {get(G.SAY_4062, NM(1211), SITE(143807))}; call(G.any_4061, undefined, t225394, uint32_t(1)); }))); t225393->push(f15584(TX(907), 0.5, undefined)); t225393->push(made(SHAPE(2161), {Value(1.0)})); t225393->push(f15583(near11_87754, 3.0)); t225393->push(made(SHAPE(2164), {Value(6.6), TX(747), TX(2524)})); t225393->push(f15584(TX(48), 1.2, TX(2524))); t225393->push(f15582(({ const Value t225395[] = {get(G.SAY_4062, NM(892), SITE(143808))}; call(G.any_4061, undefined, t225395, uint32_t(1)); }))); t225393->push(f15584(TX(48), 2.4, TX(2524))); spread(t225393, back4_87762); Value{t225393}; }), ({ Arr* t225396 = array(8); t225396->push(still11_87763); t225396->push(f15584(TX(907), 1.0, undefined)); t225396->push(f15583(near11_87754, MISSING)); t225396->push(f15584(TX(743), 1.6, undefined)); t225396->push(f15582(({ const Value t225397[] = {get(G.SAY_4062, NM(1780), SITE(143809))}; call(G.any_4061, undefined, t225397, uint32_t(1)); }))); t225396->push(f15584(TX(969), 2.6, undefined)); t225396->push(f15584(TX(901), 3.4, TX(4029))); spread(t225396, back4_87762); Value{t225396}; }), ({ Arr* t225398 = array(8); t225398->push(still11_87763); t225398->push(f15584(TX(907), 0.8, undefined)); t225398->push(f15583(near11_87754, MISSING)); t225398->push(f15584(TX(1096), 2.6, undefined)); t225398->push(f15582(({ const Value t225399[] = {get(G.SAY_4062, NM(204), SITE(143810))}; call(G.any_4061, undefined, t225399, uint32_t(1)); }))); t225398->push(f15584(TX(743), 2.6, undefined)); t225398->push(f15584(TX(901), 3.2, TX(4029))); spread(t225398, back4_87762); Value{t225398}; }), ({ Arr* t225400 = array(12); t225400->push(still11_87763); t225400->push(f15584(TX(743), 1.4, undefined)); t225400->push(f15582(({ const Value t225401[] = {get(G.SAY_4062, NM(716), SITE(143811))}; call(G.any_4061, undefined, t225401, uint32_t(1)); }))); t225400->push(f15584(TX(773), 2.6, undefined)); t225400->push(f15583(near11_87754, MISSING)); t225400->push(made(SHAPE(2160), {Value(1.0)})); t225400->push(made(SHAPE(2165), {add(w_87764, Value(0.5)), Value(1.1), Value(1.0)})); t225400->push(made(SHAPE(2166), {TX(610), Value(5.0), TX(609), Value(1.0)})); t225400->push(made(SHAPE(2167), {Value(({ double t225403 = (num(get(A3_87752, NM(509), SITE(143812))) - 0.1); Jmin(t225403, num(add(({ const Value t225402 = get(sc_87751, NM(2928), SITE(143813)); !t225402.none() ? t225402 : Value((num(get(A3_87752, NM(509), SITE(143814))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(610)})); t225400->push(f15584(TX(743), 1.4, undefined)); t225400->push(f15583(near11_87754, 1.5)); spread(t225400, back4_87762); Value{t225400}; }), listed({f15584(TX(743), 1.5, undefined), f15582(({ const Value t225404[] = {get(G.SAY_4062, NM(319), SITE(143815))}; call(G.any_4061, undefined, t225404, uint32_t(1)); })), f15584(TX(712), 2.6, undefined)})}), bad_87755); set(m3_87750, NM(524), t225405, SITE(143816)); t225405; });
}
}
}
}
}
Value s2_87756 = element(get(m3_87750, NM(524), SITE(143817)), 0.0);
(void)({ const double t225406 = 0.0; set(m3_87750, NM(1204), Value(t225406), SITE(143818)); t225406; });
if (!truthy(s2_87756)) {
{
if (truthy(({ const Value t225407 = get(m3_87750, NM(1520), SITE(143819)); !truthy(t225407) ? t225407 : Value(less(get(m3_87750, NM(93), SITE(143820)), Value(0.0), 2)); }))) {
{
(void)({ const Value t225409 = ({ const Value t225408[] = {listed({TX(922), TX(82), TX(743), TX(604), TX(82)})}; call(G.any_4061, undefined, t225408, uint32_t(1)); }); set(m3_87750, NM(84), t225409, SITE(143821)); t225409; });
(void)({ const double t225410 = (5.0 + (chance() * 6.0)); set(m3_87750, NM(93), Value(t225410), SITE(143822)); t225410; });
}
}
return undefined;
}
}
if (({ Value t225411 = get(s2_87756, NM(93), SITE(143823)); equal(t225411, ({ 0.0; undefined; })); })) {
(void)({ const double t225412 = 0.0; set(s2_87756, NM(93), Value(t225412), SITE(143824)); t225412; });
}
(void)({ const Value t225413 = s2_87756; const Value t225415 = get(t225413, NM(93), SITE(143825)); const Value t225416 = add(t225415, dt_87749); set(t225413, NM(93), t225416, SITE(143826)); t225416; });
bool done2_87757 = true;
if (({ Value t225417 = get(s2_87756, NM(10), SITE(143827)); !equal(t225417, ({ 0.0; undefined; })); })) {
(void)({ const Value t225418 = get(s2_87756, NM(10), SITE(143828)); set(m3_87750, NM(10), t225418, SITE(143829)); t225418; });
}
if (truthy(get(s2_87756, NM(497), SITE(143830)))) {
{
(void)({ const Value t225419 = get(s2_87756, NM(84), SITE(143831)); set(m3_87750, NM(84), t225419, SITE(143832)); t225419; });
(void)(done2_87757 = less(get(self, NM(867), SITE(143833)), Value(0.4), 0));
}
} else {
if (({ Value t225420 = get(s2_87756, NM(2410), SITE(143834)); !equal(t225420, ({ 0.0; undefined; })); })) {
(void)({ const Value t225421 = get(s2_87756, NM(2410), SITE(143835)); set(m3_87750, NM(2410), t225421, SITE(143836)); t225421; });
} else {
if (truthy(get(s2_87756, NM(935), SITE(143837)))) {
(void)({ const Value t225422 = made(SHAPE(2168), {get(s2_87756, NM(935), SITE(143838)), Value(3.4)}); set(self, NM(2193), t225422, SITE(143839)); t225422; });
} else {
if (({ Value t225423 = get(s2_87756, NM(2073), SITE(143840)); !equal(t225423, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t225424 = (truthy(get(s2_87756, NM(2073), SITE(143841))) ? TX(2524) : TX(26)); set(m3_87750, NM(10), t225424, SITE(143842)); t225424; });
if (({ Value t225425 = get(self, NM(2602), SITE(143843)); !equal(t225425, Value(!!truthy(get(s2_87756, NM(2073), SITE(143844))))); })) {
{
(void)({ const bool t225426 = !!truthy(get(s2_87756, NM(2073), SITE(143845))); set(self, NM(2602), Value(t225426), SITE(143846)); t225426; });
(void)({ const bool t225427 = true; set(get(self, NM(81), SITE(143847)), NM(2227), Value(t225427), SITE(143848)); t225427; });
}
}
}
} else {
if (({ Value t225428 = get(s2_87756, NM(479), SITE(143849)); !equal(t225428, ({ 0.0; undefined; })); })) {
{
double d_87771 = ({ Value t225429 = get(s2_87756, NM(479), SITE(143850)); (num(t225429) - num(get(m3_87750, NM(0), SITE(143851)))); }); double e_87772 = (num(get(s2_87756, NM(141), SITE(143852))) * num(dt_87749));
(void)(done2_87757 = (std::fabs(d_87771) <= e_87772));
(void)({ const Value t225430 = (done2_87757 ? get(s2_87756, NM(479), SITE(143853)) : add(get(m3_87750, NM(0), SITE(143854)), Value((Jsign(d_87771) * e_87772)))); set(m3_87750, NM(0), t225430, SITE(143855)); t225430; });
(void)({ const Value t225432 = ({ const double t225431 = Jsign(d_87771); truthy(t225431) ? Value(t225431) : get(m3_87750, NM(85), SITE(143856)); }); set(m3_87750, NM(85), t225432, SITE(143857)); t225432; });
(void)({ const double t225433 = (truthy(get(s2_87756, NM(84), SITE(143858))) ? 0.0 : 1.0); set(m3_87750, NM(1204), Value(t225433), SITE(143859)); t225433; });
(void)({ const Value t225435 = add(({ const Value t225434 = get(m3_87750, NM(370), SITE(143860)); truthy(t225434) ? t225434 : Value(0.0); }), Value((e_87772 / 0.42))); set(m3_87750, NM(370), t225435, SITE(143861)); t225435; });
if (truthy(get(s2_87756, NM(84), SITE(143862)))) {
(void)({ const Value t225436 = get(s2_87756, NM(84), SITE(143863)); set(m3_87750, NM(84), t225436, SITE(143864)); t225436; });
}
if (truthy(get(s2_87756, NM(660), SITE(143865)))) {
{
(void)({ const Value t225437 = TX(609); set(m3_87750, NM(10), t225437, SITE(143866)); t225437; });
(void)({ const Value t225438 = self; ({ const Value t225439[] = {m3_87750}; invoke(t225438, NM(3517), SITE(143867), t225439, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t225440 = get(s2_87756, NM(84), SITE(143868)); set(m3_87750, NM(84), t225440, SITE(143869)); t225440; });
(void)(done2_87757 = ({ Value t225442 = get(s2_87756, NM(93), SITE(143870)); less(t225442, ({ const Value t225441 = get(s2_87756, NM(81), SITE(143871)); !t225441.none() ? t225441 : get(s2_87756, NM(2106), SITE(143872)); }), 3); }));
if (truthy(get(s2_87756, NM(660), SITE(143873)))) {
(void)({ const Value t225443 = self; ({ const Value t225444[] = {m3_87750}; invoke(t225443, NM(3517), SITE(143874), t225444, uint32_t(1)); }); });
}
if (truthy(get(s2_87756, NM(2106), SITE(143875)))) {
{
(void)({ const Value t225446 = ({ const Value t225445 = get(sc_87751, NM(664), SITE(143876)); truthy(t225445) ? t225445 : Value(object()); }); set(sc_87751, NM(664), t225446, SITE(143877)); t225446; });
(void)({ const Value t225447 = sc_87751; ({ const Value t225448[] = {made(SHAPE(2169), {add(get(m3_87750, NM(0), SITE(143878)), Value(0.1)), Value(M_PI), get(s2_87756, NM(93), SITE(143879))}), dt_87749}; invoke(t225447, NM(3232), SITE(143880), t225448, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_87756, NM(479), SITE(143881))) && !equal(get(s2_87756, NM(479), SITE(143882)), Value(0.0)))) {
(void)({ const double t225452 = (truthy(({ const Value t225451 = get(m3_87750, NM(2410), SITE(143886)); !truthy(t225451) ? t225451 : get(s2_87756, NM(660), SITE(143887)); })) ? (-1.0) : (truthy(({ const bool t225450 = ({ Value t225449 = get(m3_87750, NM(0), SITE(143883)); less(t225449, get(A3_87752, NM(507), SITE(143884)), 1); }); t225450 ? Value(t225450) : get(m3_87750, NM(2410), SITE(143885)); })) ? (-1.0) : 1.0)); set(m3_87750, NM(85), Value(t225452), SITE(143888)); t225452; });
}
if (done2_87757) {
{
(void)({ const Value t225453 = get(m3_87750, NM(524), SITE(143889)); invoke(t225453, NM(200), SITE(143890), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_87750, NM(524), SITE(143891)), SITE(143892)))) {
{
(void)({ const double t225454 = 0.0; set(m3_87750, NM(93), Value(t225454), SITE(143893)); t225454; });
(void)({ const Value t225455 = TX(26); set(m3_87750, NM(10), t225455, SITE(143894)); t225455; });
}
}
}
}
return undefined;
}
// function 136859
Value w15627(const Call& c) { (void)c;   const Value x_88047 = c.fn->held_()[0]; const double a2_88060 = num(c.fn->held_()[1]); const Value k_88049 = c.fn->held_()[2]; const double y_88061 = num(c.fn->held_()[3]); const double b_88062 = num(c.fn->held_()[4]); const double shake_88056 = num(c.fn->held_()[5]);   
(void)({ const Value t226302 = x_88047; invoke(t226302, NM(132), SITE(144550), nullptr, uint32_t(0)); });
(void)({ const Value t226303 = x_88047; ({ const Value t226304[] = {Value((a2_88060 - (0.17 * num(k_88049)))), Value(y_88061)}; invoke(t226303, NM(139), SITE(144551), t226304, uint32_t(2)); }); });
(void)({ const Value t226305 = x_88047; ({ const Value t226306[] = {Value((b_88062 + (0.1 * num(k_88049)))), Value(((y_88061 + (0.1 * num(k_88049))) + shake_88056)), Value(b_88062), Value((y_88061 - (0.1 * num(k_88049)))), Value(b_88062), Value((y_88061 - (0.75 * num(k_88049))))}; invoke(t226305, NM(334), SITE(144552), t226306, uint32_t(6)); }); });
(void)({ const Value t226307 = x_88047; ({ const Value t226308[] = {Value((b_88062 + (shake_88056 * 0.4))), Value((-9.0))}; invoke(t226307, NM(138), SITE(144553), t226308, uint32_t(2)); }); });
return undefined;
}
// function 137144
Value w15641(const Call& c) { (void)c;   const Value h4_88188 = c.fn->held_()[0];  Value i_88189 = c[0]; 
return ({ const Value t226696[] = {({ const Value t226697 = h4_88188; ({ const Value t226698[] = {i_88189, add(i_88189, Value(2.0))}; invoke(t226697, NM(187), SITE(144864), t226698, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(144863)), undefined, t226696, uint32_t(2)); });
}
// save 137984
Value w15710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_88596 = c[0]; 
Value t_88597 = ({ const Value t227818 = global(NM(997), SITE(145950)); invoke(t227818, NM(907), SITE(145951), nullptr, uint32_t(0)); });
if ((!truthy(now3_88596) && ((num(t_88597) - num(({ const Value t227819 = get(self, NM(3325), SITE(145952)); truthy(t227819) ? t227819 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t227820 = t_88597; set(self, NM(3325), t227820, SITE(145953)); t227820; });
(void)({ const Value t227824 = made(SHAPE(2189), {(truthy(get(self, NM(90), SITE(145957))) ? get(self, NM(72), SITE(145954)) : get(get(self, NM(606), SITE(145955)), NM(72), SITE(145956))), Value(Jround(num(get(self, NM(1680), SITE(145958))))), Value(Jround(num(get(self, NM(3142), SITE(145959))))), (truthy(({ const Value t227823 = get(self, NM(90), SITE(145965)); truthy(t227823) ? t227823 : Value(looseEqual(get(get(self, NM(606), SITE(145966)), NM(81), SITE(145967)), null)); })) ? ({ const Value t227822 = get(({ Value t227821 = G.LANDS_2858; element(t227821, get(get(self, NM(150), SITE(145960)), NM(62), SITE(145961))); }), NM(41), SITE(145962)); truthy(t227822) ? t227822 : Value(1.0); }) : get(get(self, NM(606), SITE(145963)), NM(41), SITE(145964)))}); set(self, NM(606), t227824, SITE(145968)); t227824; });
(void)({ const Value t227826 = ({ Obj* t227825 = object(2); copyInto(t227825, (truthy(get(get(self, NM(1344), SITE(145971)), NM(72), SITE(145972))) ? made(SHAPE(2190), {get(self, NM(1344), SITE(145969))}) : get(self, NM(1344), SITE(145970)))); { const Name k_ = nameOf(get(self, NM(1), SITE(145973))); t227825->put(k_, get(self, NM(606), SITE(145974))); } Value{t227825}; }); set(self, NM(1344), t227826, SITE(145975)); t227826; });
(void)({ const Value t227827 = get(get(self, NM(3285), SITE(145976)), NM(1479), SITE(145977)); ({ const Value t227828[] = {TX(13700), get(self, NM(1344), SITE(145978))}; invoke(t227827, NM(150), SITE(145979), t227828, uint32_t(2)); }); });
if (truthy(({ const Value t227829 = get(self, NM(2107), SITE(145980)); !truthy(t227829) ? t227829 : Value(!looseEqual(get(self, NM(68), SITE(145981)), null)); }))) {
(void)({ const Value t227830 = get(get(self, NM(3285), SITE(145982)), NM(1479), SITE(145983)); ({ const Value t227831[] = {TX(13706), made(SHAPE(2191), {({ const Value t227832 = global(NM(486), SITE(145984)); invoke(t227832, NM(907), SITE(145985), nullptr, uint32_t(0)); }), get(self, NM(223), SITE(145986)), Value((Jround((Jmod(num(get(self, NM(68), SITE(145987))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(150), SITE(145988)), NM(383), SITE(145989)), get(get(self, NM(2107), SITE(145990)), NM(907), SITE(145991))})}; invoke(t227830, NM(150), SITE(145992), t227831, uint32_t(2)); }); });
}
return undefined;
}
// warm 138110
Value w15723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3278), SITE(146169)))) {
(void)({ const Value t227957 = ({ const Value t227955 = global(NM(1742), SITE(146170)); ({ const Value t227956[] = {G.ride_exports_3527}; invoke(t227955, NM(1743), SITE(146171), t227956, uint32_t(1)); }); }); ({ const Value t227958[] = {Value(function(w15724, "", 1, {self}, 2)), Value(function(w15725, "", 0, {}, 2))}; invoke(t227957, NM(1224), SITE(146172), t227958, uint32_t(2)); }); });
}
return undefined;
}
// function 140182
Value w15929(const Call& c) { (void)c;     Value l_89230 = c[0]; 
return get(l_89230, NM(1919), SITE(148038));
}
// sitPay 140687
Value w15999(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89357 = c[0]; 
if (equal(get(get(s2_89357, NM(735), SITE(148213)), NM(107), SITE(148214)), TX(2592))) {
return ({ const Value t230004 = G.W5_4366; ({ const Value t230005[] = {s2_89357}; invoke(t230004, NM(452), SITE(148215), t230005, uint32_t(1)); }); });
}
if (!equal(get(get(s2_89357, NM(735), SITE(148216)), NM(107), SITE(148217)), TX(2785))) {
return ({ const Value t230007 = ({ Value t230006 = G.SITPAY_4297; element(t230006, get(get(s2_89357, NM(735), SITE(148218)), NM(107), SITE(148219))); }); truthy(t230007) ? t230007 : Value(0.0); });
}
Value c2_89358 = ({ const Value t230008 = get(s2_89357, NM(1363), SITE(148220)); ({ const Value t230009[] = {Value(function(w16000, "", 1, {s2_89357}, 2))}; invoke(t230008, NM(326), SITE(148221), t230009, uint32_t(1)); }); });
return (truthy(c2_89358) ? ({ const Value t230010[] = {Value(f4395(c2_89358))}; call(G.round52_4151, undefined, t230010, uint32_t(1)); }) : Value(0.0));
}
// text 140710
Value w16047(const Call& c) { (void)c;      
return TX(13901);
}
// ok 140713
Value w16055(const Call& c) { (void)c;     Value s2_89390 = c[0]; 
return ({ const bool t230061 = (!truthy(get(get(s2_89390, NM(1815), SITE(148268)), NM(1945), SITE(148269))) && !truthy(get(get(s2_89390, NM(1815), SITE(148270)), NM(945), SITE(148271)))); !t230061 ? Value(t230061) : lengthOf(get(s2_89390, NM(1363), SITE(148272)), SITE(148273)); });
}
// function 140856
Value w16087(const Call& c) { (void)c;     Value x_89427 = c[0]; 
return get(x_89427, NM(154), SITE(148326));
}
// function 140972
Value w16110(const Call& c) { (void)c;   const Value c2_89486 = c.fn->held_()[0];  Value x_89488 = c[0]; 
return Value(!equal(x_89488, c2_89486));
}
// broke 141247
Value w16135(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89591 = c[0]; 
(void)({ const Value t230780[] = {s2_89591}; call(G.free2_4308, undefined, t230780, uint32_t(1)); });
(void)({ const Value t230781[] = {({ const Value t230782[] = {s2_89591}; call(G.hopeless_4316, undefined, t230782, uint32_t(1)); }), TX(14015)}; call(G.need2_4307, undefined, t230781, uint32_t(2)); });
Value keep4_89592 = element(({ const Value t230784 = ({ Arr* t230783 = array(1); spread(t230783, get(s2_89591, NM(1363), SITE(148764))); Value{t230783}; }); ({ const Value t230785[] = {Value(function(w16136, "", 2, {}, 2))}; invoke(t230784, NM(21), SITE(148765), t230785, uint32_t(1)); }); }), 0.0);
(void)({ const Value t230787 = (truthy(({ const Value t230786 = keep4_89592; !truthy(t230786) ? t230786 : Value((f4395(keep4_89592) < 1500.0)); })) ? listed({keep4_89592}) : Value(array())); set(s2_89591, NM(1363), t230787, SITE(148766)); t230787; });
(void)({ const Value t230788 = null; set(s2_89591, NM(1851), t230788, SITE(148767)); t230788; });
if (truthy(get(s2_89591, NM(1054), SITE(148768)))) {
(void)({ Value t230790 = get(s2_89591, NM(1054), SITE(148769)); ({ const Value t230789 = Value(array()); set(t230790, NM(1860), t230789, SITE(148770)); t230789; }); });
}
if (less(get(s2_89591, NM(852), SITE(148771)), Value(0.0), 0)) {
(void)f4391(s2_89591, Value((-num(get(s2_89591, NM(852), SITE(148772))))), TX(2796));
}
(void)({ const Value t230791[] = {s2_89591, Value((-20.0))}; call(G.known2_4221, undefined, t230791, uint32_t(2)); });
(void)({ Value t230794 = get(s2_89591, NM(1815), SITE(148773)); ({ const Value t230793 = add(({ const Value t230792[] = {s2_89591}; call(G.stamp2_4243, undefined, t230792, uint32_t(1)); }), Value(40.0)); set(t230794, NM(3628), t230793, SITE(148774)); t230793; }); });
(void)({ Value t230797 = get(s2_89591, NM(1815), SITE(148777)); ({ const Value t230796 = add(({ const Value t230795 = get(get(s2_89591, NM(1815), SITE(148775)), NM(1820), SITE(148776)); truthy(t230795) ? t230795 : Value(0.0); }), Value(1.0)); set(t230797, NM(1820), t230796, SITE(148778)); t230796; }); });
(void)({ const Value t230798[] = {s2_89591, TX(14016), TX(2577)}; call(G.note_4217, undefined, t230798, uint32_t(3)); });
return undefined;
}
// finalPrice 141605
Value w16175(const Call& c) { Globals& G = *now_; (void)c;     Value i_89688 = c[0]; Value t231237 = c[1]; if (t231237.undef()) t231237 = TX(2704); Value who4_89689 = t231237; 
return ({ const Value t231238[] = {({ Value t231243 = ({ const Value t231239[] = {Value((num(({ Value t231241; t231241 = ({ const Value t231242 = element(G.CARS3_4161, i_89688); if (t231242.none()) goto L231240; get(t231242, NM(204), SITE(149159)); }); L231240: t231241; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp28_4146, undefined, t231239, uint32_t(3)); }); add(t231243, Value((equal(who4_89689, TX(2704)) ? 0.0 : (3.0 * num(get(element(G.HANDS_4185, who4_89689), NM(1552), SITE(149160))))))); })}; call(G.round52_4151, undefined, t231238, uint32_t(1)); });
}
// f3 142213
Value f16206(Value v_89754, Value s2_89750, Value e_89751) { Globals& G = *now_; 
return ({ const Value t231343[] = {Value(Jround(({ double t231348 = ({ Value t231347 = ({ const Value t231344[] = {s2_89750, ({ const Value t231345 = v_89754; truthy(t231345) ? t231345 : Value(0.0); })}; call(G.pays_4353, undefined, t231344, uint32_t(2)); }); (num(t231347) * num(({ const Value t231346 = get(e_89751, NM(14), SITE(149265)); truthy(t231346) ? t231346 : Value(1.0); }))); }); (t231348 * (truthy(get(e_89751, NM(1808), SITE(149266))) ? G.CLUTCHPAY_4193 : 1.0)); })))}; call(G.money_4150, undefined, t231343, uint32_t(1)); });
}
// function 142755
Value w16308(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89935 = c.fn->held_()[0];  Value t_89962 = c[0]; 
return ({ const Value t232313[] = {get(element(G.TYRES2_4175, t_89962), NM(18), SITE(150288)), listed({TX(2866), get(c2_89935, NM(1), SITE(150289)), t_89962}), made(SHAPE(2297), {({ const Value t232314[] = {get(c2_89935, NM(78), SITE(150290)), t_89962, get(get(c2_89935, NM(506), SITE(150291)), NM(263), SITE(150292))}; call(G.tyrePrice_4313, undefined, t232314, uint32_t(3)); }), glue({get(element(G.TYRES2_4175, t_89962), NM(451), SITE(150293)), TX(14427), get(element(G.TYRES2_4175, t_89962), NM(839), SITE(150294)), TX(14428)})})}; call(G.ch_4359, undefined, t232313, uint32_t(3)); });
}
// function 144218
Value w16523(const Call& c) { (void)c;     Value c2_90471 = c[0]; 
return ({ const Value t233739 = get(c2_90471, NM(1459), SITE(151942)); ({ const Value t233740[] = {get(c2_90471, NM(0), SITE(151943))}; invoke(t233739, NM(3522), SITE(151944), t233740, uint32_t(1)); }); });
}
// cue 144307
Value w16539(const Call& c) { (void)c;     Value l_90509 = c[0]; Value k_90510 = c[1]; Value t233809 = c[2]; if (t233809.undef()) t233809 = Value(0.0); Value dB_90511 = t233809; Value t233810 = c[3]; if (t233810.undef()) t233810 = Value(0.5); Value at11_90512 = t233810; 
return ({ const Value t233811 = l_90509; ({ const Value t233812[] = {Value(function(w16540, "", 1, {k_90510, dB_90511, at11_90512}, 2))}; invoke(t233811, NM(41), SITE(152001), t233812, uint32_t(1)); }); });
}
// function 145131
Value w16645(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90727 = c[0]; 
(void)({ const Value t234388 = p2_90727; ({ const Value t234389[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_4456, Value(0.008)}; invoke(t234388, NM(156), SITE(152358), t234389, uint32_t(3)); }); });
(void)({ const Value t234390 = p2_90727; ({ const Value t234391[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_4456}; invoke(t234390, NM(80), SITE(152359), t234391, uint32_t(4)); }); });
return undefined;
}
// function 145189
Value w16665(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90763 = c.fn->held_()[0];  Value p2_90765 = c[0]; 
return ({ const Value t234467[] = {p2_90765, get(c2_90763, NM(93), SITE(152433)), made(SHAPE(776), {get(get(c2_90763, NM(81), SITE(152434)), NM(2047), SITE(152435)), get(get(c2_90763, NM(81), SITE(152436)), NM(2047), SITE(152437))})}; call(G.cat2_4471, undefined, t234467, uint32_t(3)); });
}
// function 145191
Value w16666(const Call& c) { (void)c;     Value c2_90766 = c[0]; 
return ({ const Value t234468 = get(c2_90766, NM(571), SITE(152438)); ({ const Value t234469[] = {({ const Value t234470 = c2_90766; ({ const Value t234471[] = {get(get(c2_90766, NM(601), SITE(152439)), NM(2062), SITE(152440))}; invoke(t234470, NM(76), SITE(152441), t234471, uint32_t(1)); }); }), ({ Value t234472 = get(get(c2_90766, NM(2067), SITE(152442)), NM(33), SITE(152443)); add(t234472, Value((0.47 * num(get(get(c2_90766, NM(2067), SITE(152444)), NM(107), SITE(152445)))))); }), Value(function(w16667, "", 1, {c2_90766}, 2))}; invoke(t234468, NM(6), SITE(152446), t234469, uint32_t(3)); }); });
}
// function 145537
Value w16735(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90958 = c[0]; 
const Value t234944 = c2_90958; needObject(t234944); Value P14_90959 = get(t234944, NM(601), SITE(152797)); Value r_90960 = ({ const Value t234945[] = {TX(2708), Value((num(get(P14_90959, NM(37), SITE(152798))) - 0.5))}; construct(G.Way2_4423, t234945, uint32_t(2)); }); Value h4_90961 = ({ const Value t234946[] = {TX(2709), get(P14_90959, NM(420), SITE(152799))}; construct(G.Way2_4423, t234946, uint32_t(2)); }); Value has8_90962 = made(SHAPE(95), {TX(235), TX(3961)});
(void)({ const Value t234949 = ({ const Value t234947 = r_90960; ({ const Value t234948[] = {Value((num(get(P14_90959, NM(420), SITE(152800))) - 0.72)), Value(1.0), has8_90962}; invoke(t234947, NM(886), SITE(152801), t234948, uint32_t(3)); }); }); ({ const Value t234950[] = {Value(1.0)}; invoke(t234949, NM(613), SITE(152802), t234950, uint32_t(1)); }); });
Value t0_90963 = get(r_90960, NM(93), SITE(152803));
(void)({ const Value t234957 = ({ const Value t234955 = ({ const Value t234953 = ({ const Value t234951 = r_90960; ({ const Value t234952[] = {TX(900), Value(3.4), has8_90962}; invoke(t234951, NM(890), SITE(152804), t234952, uint32_t(3)); }); }); ({ const Value t234954[] = {TX(773), Value(1.8)}; invoke(t234953, NM(890), SITE(152805), t234954, uint32_t(2)); }); }); ({ const Value t234956[] = {Value((num(get(P14_90959, NM(37), SITE(152806))) - 0.5)), Value(1.1), made(SHAPE(92), {TX(3651)})}; invoke(t234955, NM(886), SITE(152807), t234956, uint32_t(3)); }); }); ({ const Value t234958[] = {Value(1.0)}; invoke(t234957, NM(82), SITE(152808), t234958, uint32_t(1)); }); });
(void)({ const Value t234971 = ({ const Value t234969 = ({ const Value t234967 = ({ const Value t234965 = ({ const Value t234963 = ({ const Value t234961 = ({ const Value t234959 = h4_90961; ({ const Value t234960[] = {Value((num(t0_90963) - 0.3))}; invoke(t234959, NM(903), SITE(152809), t234960, uint32_t(1)); }); }); ({ const Value t234962[] = {Value((-1.0))}; invoke(t234961, NM(613), SITE(152810), t234962, uint32_t(1)); }); }); ({ const Value t234964[] = {TX(922), Value(3.4)}; invoke(t234963, NM(890), SITE(152811), t234964, uint32_t(2)); }); }); ({ const Value t234966[] = {TX(900), Value(2.4), has8_90962}; invoke(t234965, NM(890), SITE(152812), t234966, uint32_t(3)); }); }); ({ const Value t234968[] = {Value(1.0)}; invoke(t234967, NM(613), SITE(152813), t234968, uint32_t(1)); }); }); ({ const Value t234970[] = {TX(743), Value(1.4)}; invoke(t234969, NM(890), SITE(152814), t234970, uint32_t(2)); }); }); invoke(t234971, NM(82), SITE(152815), nullptr, uint32_t(0)); });
return made(SHAPE(2355), {add(({ const Value t234972[] = {r_90960, h4_90961}; call(G.longest_4424, undefined, t234972, uint32_t(2)); }), Value(0.3)), TX(14779), listed({listed({add(t0_90963, Value(0.3)), TX(2708), TX(14780)}), listed({add(t0_90963, Value(3.6)), TX(2709), TX(14781)})}), Value(array()), Value(function(w16736, "at", 1, {h4_90961, r_90960}, 2))});
}
// function 145569
Value w16749(const Call& c) { (void)c;      
return Value(1.0);
}
// LIVE 145581
Value w16755(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_4565;
}
// function 145671
Value w16801(const Call& c) { (void)c;   const Value d_90990 = c.fn->held_()[0];  Value q2_90997 = c[0]; 
return Value((num(q2_90997) * (0.2 + (0.8 * num(d_90990)))));
}
// function 147351
Value w16997(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91493 = c[0]; 
(void)({ const Value t236578 = p3_91493; ({ const Value t236579[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t236578, NM(281), SITE(153950), t236579, uint32_t(3)); }); });
{ double n3_91494 = 0.0;
for (; (n3_91494 < 3.0); (n3_91494 = (n3_91494 + 1.0))) {
{
(void)({ const Value t236581 = p3_91493; ({ const Value t236582[] = {Value((-0.3)), Value((n3_91494 * 0.22)), Value(0.6), Value(0.21), TX(2480), G.INK14_4581, Value(0.08)}; invoke(t236581, NM(97), SITE(153951), t236582, uint32_t(7)); }); });
(void)({ const Value t236583 = p3_91493; ({ const Value t236584[] = {Value((-0.3)), Value(((n3_91494 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_91494) & i32(1.0))) ? TX(5087) : TX(4158)), Value(0.0)}; invoke(t236583, NM(97), SITE(153952), t236584, uint32_t(6)); }); });
(void)({ const Value t236585 = p3_91493; ({ const Value t236586[] = {Value((-0.13)), Value(((n3_91494 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_91494) & i32(1.0))) ? TX(4158) : TX(5087)), Value(0.0)}; invoke(t236585, NM(97), SITE(153953), t236586, uint32_t(6)); }); });
}
} }
(void)({ const Value t236587 = p3_91493; ({ const Value t236588[] = {TX(14990), Value(0.0), TX(2480), Value(0.05)}; invoke(t236587, NM(755), SITE(153954), t236588, uint32_t(4)); }); });
return undefined;
}
// key 147397
Value w17001(const Call& c) { (void)c;     Value s2_91506 = c[0]; 
return ({ const Value t236615 = listed({TX(4171), Value(Jround(num(get(s2_91506, NM(68), SITE(153971)))))}); invoke(t236615, NM(42), SITE(153972), nullptr, uint32_t(0)); });
}
// standBack 148801
Value w17116(const Call& c) { (void)c;     Value t_91852 = c[0]; Value c2_91853 = c[1]; Value far6_91854 = c[2]; Value d_91855 = c[3]; 
Value from3_91856 = add(far6_91854, Value((num(d_91855) * 0.55))); Value to_91857 = add(far6_91854, Value((num(d_91855) * 1.35)));
return ({ Value t237316 = get(c2_91853, NM(877), SITE(154407)); Value t237317 = listed({listed({Value(8.7), from3_91856, TX(3795)}), listed({Value(9.0), from3_91856, TX(643), made(SHAPE(782), {Value(1.0)})}), listed({Value(9.7), to_91857, TX(643)}), listed({Value(10.7), to_91857, TX(643)}), listed({Value(11.4), to_91857, (equal(get(c2_91853, NM(877), SITE(154408)), TX(2708)) ? TX(772) : TX(922))})}); f4709(t_91852, t237316, t237317, made(SHAPE(171), {Value((-num(d_91855)))})); });
}
// on9 149122
Value w17138(const Call& c) { (void)c;     Value t_91891 = c[0]; Value a2_91892 = c[1]; Value b_91893 = c[2]; 
return Value((less(t_91891, a2_91892, 3) && less(t_91891, b_91893, 0)));
}
// long 149147
Value w17139(const Call& c) { (void)c;     Value w_91894 = restArgs(c, 0); 
return ({ const Value t237357 = global(NM(39), SITE(154431)); ({ Arr* t237358 = array(1); spread(t237358, ({ const Value t237359 = w_91894; ({ const Value t237360[] = {Value(function(w17140, "", 1, {}, 2))}; invoke(t237359, NM(41), SITE(154432), t237360, uint32_t(1)); }); })); const Value t237358r = invoke(t237357, NM(252), SITE(154433), t237358->a, uint32_t(t237358->n)); keep(t237358); t237358r; }); });
}
// function 149155
Value w17145(const Call& c) { (void)c;   const Value t_91904 = c.fn->held_()[0]; const Value a2_91898 = c.fn->held_()[1]; const Value x_91906 = c.fn->held_()[2]; const bool run9_91907 = truthy(c.fn->held_()[3]);  Value p_91908 = c[0]; 
if (less(t_91904, Value(6.9), 0)) {
(void)({ const Value t237372 = p_91908; ({ const Value t237373[] = {add(a2_91898, Value(0.09)), Value(0.0), Value(function(w17146, "", 1, {}, 2))}; invoke(t237372, NM(404), SITE(154442), t237373, uint32_t(3)); }); });
}
if (less(t_91904, Value(12.0), 0)) {
(void)({ const Value t237374 = p_91908; ({ const Value t237375[] = {x_91906, Value(0.0), Value(function(w17147, "", 1, {t_91904, Value(run9_91907)}, 2)), Value(0.0), Value((less(t_91904, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t237374, NM(404), SITE(154443), t237375, uint32_t(6)); }); });
}
return undefined;
}
// function 149374
Value w17212(const Call& c) { (void)c;   const double a2_92089 = num(c.fn->held_()[0]); const Value f3_92095 = c.fn->held_()[1]; const double b_92096 = num(c.fn->held_()[2]);  Value p_92097 = c[0]; 
return ({ const Value t237857 = p_92097; ({ const Value t237858[] = {Value((a2_92089 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_92095) * num(f3_92095))))) + b_92096)), Value(function(w17213, "", 1, {f3_92095}, 2))}; invoke(t237857, NM(404), SITE(154835), t237858, uint32_t(3)); }); });
}
// function 149408
Value w17223(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92126 = c[0]; 
const Value t237967 = c2_92126; needObject(t237967); Value P14_92127 = get(t237967, NM(601), SITE(154915)); Value G14_92128 = get(t237967, NM(398), SITE(154916)); double d_92129 = (truthy(get(G14_92128, NM(525), SITE(154917))) ? (-1.0) : 1.0); double x_92130 = (truthy(get(G14_92128, NM(525), SITE(154921))) ? (num(get(G14_92128, NM(1805), SITE(154918))) - 0.55) : ({ double t237968 = (num(get(G14_92128, NM(507), SITE(154919))) - 0.15); Jmin(t237968, num(add(get(G14_92128, NM(1805), SITE(154920)), Value(0.62)))); })); Value w_92131 = ({ const Value t237969[] = {TX(2710), get(P14_92127, NM(420), SITE(154922))}; construct(G.Way2_4423, t237969, uint32_t(2)); });
(void)({ const Value t237972 = ({ const Value t237970 = w_92131; ({ const Value t237971[] = {Value(x_92130)}; invoke(t237970, NM(886), SITE(154923), t237971, uint32_t(1)); }); }); ({ const Value t237973[] = {Value((-d_92129))}; invoke(t237972, NM(613), SITE(154924), t237973, uint32_t(1)); }); });
Value t0_92132 = get(w_92131, NM(93), SITE(154925));
(void)({ const Value t237980 = ({ const Value t237978 = ({ const Value t237976 = ({ const Value t237974 = w_92131; ({ const Value t237975[] = {TX(4078), Value(4.0), made(SHAPE(95), {TX(4247), TX(3785)})}; invoke(t237974, NM(890), SITE(154926), t237975, uint32_t(3)); }); }); ({ const Value t237977[] = {TX(48), Value(1.6)}; invoke(t237976, NM(890), SITE(154927), t237977, uint32_t(2)); }); }); ({ const Value t237979[] = {get(P14_92127, NM(420), SITE(154928))}; invoke(t237978, NM(886), SITE(154929), t237979, uint32_t(1)); }); }); invoke(t237980, NM(82), SITE(154930), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_92131, NM(93), SITE(154931)), listed({listed({add(t0_92132, Value(3.0)), TX(2710), TX(15101)})}), Value(array()), Value(function(w17224, "at", 1, {w_92131, Value(x_92130), Value(d_92129), G14_92128, t0_92132}, 2))});
}
// function 149495
Value w17247(const Call& c) { Globals& G = *now_; (void)c;     Value k_92202 = c[0]; 
return Value(equal(element(element(G.STORIES3_4671, k_92202), 0.0), TX(2708)));
}
// cam 152201
Value w17667(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93424 = c[0]; 
Value l_93425 = ({ const Value t241674 = G.lot3_4817; ({ const Value t241675[] = {c2_93424}; invoke(t241674, NM(768), SITE(158118), t241675, uint32_t(1)); }); }); Value e_93426 = ({ const Value t241676 = G.lot3_4817; ({ const Value t241677[] = {l_93425}; invoke(t241676, NM(82), SITE(158119), t241677, uint32_t(1)); }); }); double f3_93427 = Jmin(1.0, ({ Value t241678 = get(c2_93424, NM(141), SITE(158120)); (num(t241678) / num(add(e_93426, Value(2.4)))); }));
if (truthy(get(c2_93424, NM(423), SITE(158121)))) {
return made(SHAPE(185), {Value((num(e_93426) / 2.0)), Value(f3_93427)});
}
Value at11_93428 = ({ const Value t241679 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t241680[] = {Value(function(w17668, "", 2, {l_93425, c2_93424}, 2)), Value(0.0)}; invoke(t241679, NM(473), SITE(158122), t241680, uint32_t(2)); }); }); Value u_93429 = ({ const Value t241681[] = {get(c2_93424, NM(93), SITE(158123)), Value((G.SIGN2_4815 + 0.1)), Value((G.SIGN2_4815 + 1.9))}; call(G.st_4780, undefined, t241681, uint32_t(3)); }); double z_93430 = Jmax(0.6, f3_93427);
return made(SHAPE(185), {({ const Value t241682[] = {at11_93428, ({ const Value t241683[] = {Value((num(get(element(l_93425, 3.0), NM(191), SITE(158124))) - 0.6)), Value(0.0), e_93426}; call(G.clamp45_4777, undefined, t241683, uint32_t(3)); }), u_93429}; call(G.mix34_4778, undefined, t241682, uint32_t(3)); }), ({ const Value t241684[] = {Value(1.0), Value(z_93430), u_93429}; call(G.mix34_4778, undefined, t241684, uint32_t(3)); })});
}
// live 154608
Value w17977(const Call& c) { Globals& G = *now_; (void)c;     Value p_94768 = c[0]; Value t_94769 = c[1]; 
bool dead2_94770 = less(t_94769, Value(1.9), 1); Value on13_94771 = ({ const Value t245202[] = {Value((1.0 - ((num(t_94769) - 1.9) * 6.0)))}; call(G.clamp49_4905, undefined, t245202, uint32_t(1)); }); double hit2_94772 = ({ double t245203 = (1.0 - (std::fabs((num(t_94769) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t245203), (1.0 - (std::fabs((num(t_94769) - 4.37)) * 9.0))); });
(void)({ const Value t245204[] = {p_94768, Value(3.95), TX(2514), made(SHAPE(2495), {t_94769, Value((-1.0)), (less(t_94769, Value(5.0), 0) ? TX(922) : TX(906)), (less(t_94769, Value(5.0), 0) ? Value(0.0) : TX(674))})}; call(G.man2_4914, undefined, t245204, uint32_t(4)); });
(void)({ const Value t245205[] = {p_94768, Value(1.55), TX(15740), made(SHAPE(2496), {TX(3788), TX(15741), TX(14799), Value(1.0), TX(15742), TX(14798), G.L_4912, t_94769, TX(608), (less(t_94769, Value(3.2), 0) ? made(SHAPE(1233), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t245206[] = {Value((num(t_94769) * 13.0))}; call(G.sin9_4909, undefined, t245206, uint32_t(1)); }))) * (dead2_94770 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_94769, Value(4.9), 0) ? made(SHAPE(1233), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_94772)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1233), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t245207[] = {Value((num(t_94769) * 9.0))}; call(G.sin9_4909, undefined, t245207, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_4914, undefined, t245205, uint32_t(4)); });
(void)({ const Value t245208 = p_94768; ({ const Value t245209[] = {Value(1.85), Value(0.0), Value(function(w17978, "", 1, {Value(dead2_94770), Value(hit2_94772), on13_94771}, 2))}; invoke(t245208, NM(404), SITE(160645), t245209, uint32_t(3)); }); });
if (dead2_94770) {
(void)({ const Value t245210[] = {p_94768, t_94769, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t245211[] = {Value(((num(t_94769) - 1.9) * 2.0))}; call(G.clamp49_4905, undefined, t245211, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_4921, undefined, t245210, uint32_t(11)); });
}
return undefined;
}
// function 155341
Value w18105(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95084 = c[0]; 
(void)({ const Value t246093 = p2_95084; ({ const Value t246094[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(15457), G.INK21_4904}; invoke(t246093, NM(97), SITE(160985), t246094, uint32_t(6)); }); });
(void)({ const Value t246095 = p2_95084; ({ const Value t246096[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(3781), Value(0.0)}; invoke(t246095, NM(97), SITE(160986), t246096, uint32_t(6)); }); });
(void)({ const Value t246097[] = {p2_95084, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines_4936, undefined, t246097, uint32_t(5)); });
{ double i_95085 = 0.0;
for (; (i_95085 < 12.0); (i_95085 = (i_95085 + 1.0))) {
(void)({ const Value t246099 = p2_95084; ({ const Value t246100[] = {Value((0.05 + (Jmod(i_95085, 4.0) * 0.085))), Value((0.06 + (double(i32((i_95085 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(15866), Value(0.0)}; invoke(t246099, NM(97), SITE(160987), t246100, uint32_t(6)); }); });
} }
return undefined;
}
// function 156172
Value w18276(const Call& c) { (void)c;     Value g_95446 = c[0]; 
return Value(!truthy(get(g_95446, NM(1921), SITE(162289))));
}
// function 156264
Value w18322(const Call& c) { (void)c;   const Value main_95553 = c.fn->held_()[0];  Value c2_95555 = c[0]; 
return Value(!equal(c2_95555, main_95553));
}
// function 156327
Value w18343(const Call& c) { (void)c;      
return Value(array());
}
// function 157135
Value w18413(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248370[] = {Value(true)}; call(G.horn2_5049, undefined, t248370, uint32_t(1)); });
}
// cycBox 157423
Value w18473(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4984, NM(988), SITE(163362)), TX(15)) ? f5415(TX(235), Value((equal(call(G.boxNow_5030, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_4984, NM(2184), SITE(163358)), NM(204), SITE(163359)), Value(0.0)) && less(get(get(G.S36_4984, NM(2184), SITE(163360)), NM(1337), SITE(163361)), Value(2.0), 0)) ? f5415(TX(1426), add(get(get(G.S36_4984, NM(2184), SITE(163354)), NM(1337), SITE(163355)), Value(1.0))) : ({ ({ const bool t248595 = equal(get(get(G.S36_4984, NM(2184), SITE(163356)), NM(204), SITE(163357)), Value(2.0)); !t248595 ? Value(t248595) : f5415(TX(1426), Value(0.0)); }); (({ const Value t248596[] = {TX(235), Value(3.0)}; call(G.flip3_5095, undefined, t248596, uint32_t(2)); })); })));
}
// function 157459
Value w18480(const Call& c) { (void)c;      
return f5432();
}
// function 157619
Value w18522(const Call& c) { Globals& G = *now_; (void)c;     Value k_95780 = c[0]; 
return ({ const Value t248869 = G.U_107; ({ const Value t248870[] = {k_95780}; invoke(t248869, NM(18), SITE(163666), t248870, uint32_t(1)); }); });
}
// sky 157710
Value w18561(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t249079(G.SKYSET_5141); t249079.next();) { Value k_95841 = t249079.now();
(void)({ const Value t249080 = G.tour_5152; ({ const Value t249081[] = {k_95841, element(G.TOUR_4097, k_95841)}; invoke(t249080, NM(421), SITE(163818), t249081, uint32_t(2)); }); });
}
(void)({ const Value t249082 = G.tour_5152; invoke(t249082, NM(425), SITE(163819), nullptr, uint32_t(0)); });
return undefined;
}
// sky 157721
Value w18565(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249096 = G.SKYSET_5141; ({ const Value t249097[] = {Value(function(w18566, "", 1, {}, 2))}; invoke(t249096, NM(268), SITE(163827), t249097, uint32_t(1)); }); });
}
// covered 158162
Value w18638(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet8_5110));
}
// function 158217
Value w18650(const Call& c) { Globals& G = *now_; (void)c;     Value e_95919 = c[0]; 
Value k_95920 = get(e_95919, NM(1263), SITE(164234));
if ((!truthy(({ const Value t249540 = G.held5_5160; ({ const Value t249541[] = {k_95920}; invoke(t249540, NM(471), SITE(164235), t249541, uint32_t(1)); }); })) || !truthy(get(G.S36_4984, NM(2198), SITE(164236))))) {
return undefined;
}
if ((equal(k_95920, TX(16661)) || equal(k_95920, TX(16657)))) {
(void)({ const Value t249542[] = {Value(0.0)}; call(G.setGas_5027, undefined, t249542, uint32_t(1)); });
}
if ((equal(k_95920, TX(16662)) || equal(k_95920, TX(16658)))) {
(void)({ const Value t249543[] = {Value(0.0)}; call(G.setBrake_5028, undefined, t249543, uint32_t(1)); });
}
if ((equal(k_95920, TX(16663)) || equal(k_95920, TX(16660)))) {
(void)call(G.upUp_5034, undefined, nullptr, uint32_t(0));
}
if (equal(k_95920, TX(16679))) {
(void)({ const Value t249544[] = {Value(false)}; call(G.crank6_5072, undefined, t249544, uint32_t(1)); });
}
if (equal(k_95920, TX(16667))) {
(void)call(G.handUp_5044, undefined, nullptr, uint32_t(0));
}
if (equal(k_95920, TX(16668))) {
(void)({ const Value t249545[] = {Value(false)}; call(G.horn2_5049, undefined, t249545, uint32_t(1)); });
}
if (equal(k_95920, TX(16669))) {
(void)f5432();
}
if (equal(k_95920, TX(16670))) {
(void)call(G.lampUp_5053, undefined, nullptr, uint32_t(0));
}
if (equal(k_95920, TX(16592))) {
(void)call(G.aUp_5068, undefined, nullptr, uint32_t(0));
}
if (equal(k_95920, TX(16665))) {
{
(void)({ const double t249546 = 0.0; set(G.S36_4984, NM(1808), Value(t249546), SITE(164237)); t249546; });
(void)call(G.pedals_5021, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// page 158367
Value w18708(const Call& c) { Globals& G = *now_; (void)c;     Value d_95944 = c[0]; 
if (!truthy(get(G.S36_4984, NM(2198), SITE(164328)))) {
return undefined;
}
if (truthy(({ const Value t249685 = G.sheet8_5110; !truthy(t249685) ? t249685 : Value(!equal(G.sheet8_5110, TX(4434))); }))) {
{
Value k_95945 = ({ const Value t249686 = G.PAGES2_5113; ({ const Value t249687[] = {Value(function(w18709, "", 1, {}, 2))}; invoke(t249686, NM(41), SITE(164329), t249687, uint32_t(1)); }); });
(void)f5419(element(k_95945, ({ Value t249691 = ({ Value t249690 = add(({ const Value t249688 = k_95945; ({ const Value t249689[] = {G.sheet8_5110}; invoke(t249688, NM(328), SITE(164330), t249689, uint32_t(1)); }); }), d_95944); add(t249690, lengthOf(k_95945, SITE(164331))); }); Jmod(num(t249691), num(lengthOf(k_95945, SITE(164332)))); })), Value(true));
(void)({ const Value t249692[] = {call(G.first2_5168, undefined, nullptr, uint32_t(0))}; call(G.point_5166, undefined, t249692, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet8_5110)) {
{
Value v_95947 = ({ const Value t249696 = ({ Arr* t249693 = array(1); spread(t249693, ({ const Value t249694 = global(NM(30), SITE(164333)); ({ const Value t249695[] = {TX(16694)}; invoke(t249694, NM(2234), SITE(164334), t249695, uint32_t(1)); }); })); Value{t249693}; }); ({ const Value t249697[] = {Value(function(w18710, "", 1, {}, 2))}; invoke(t249696, NM(41), SITE(164335), t249697, uint32_t(1)); }); });
(void)f5426(element(v_95947, ({ Value t249701 = ({ Value t249700 = add(({ const Value t249698 = v_95947; ({ const Value t249699[] = {(truthy(get(G.S36_4984, NM(2158), SITE(164337))) ? TX(4415) : get(G.S36_4984, NM(288), SITE(164336)))}; invoke(t249698, NM(328), SITE(164338), t249699, uint32_t(1)); }); }), d_95944); add(t249700, lengthOf(v_95947, SITE(164339))); }); Jmod(num(t249701), num(lengthOf(v_95947, SITE(164340)))); })));
(void)({ const Value t249702[] = {null}; call(G.point_5166, undefined, t249702, uint32_t(1)); });
}
}
}
return undefined;
}
// say4 159051
Value w18738(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95995 = restArgs(c, 0); 
(void)({ const Value t249842 = G.buf_5203; ({ const Value t249843[] = {q2_95995}; invoke(t249842, NM(5), SITE(164517), t249843, uint32_t(1)); }); });
for (Walk t249844(q2_95995); t249844.next();) { Value d_95996 = t249844.now();
if (truthy(({ Value t249846; t249846 = ({ const Value t249847 = d_95996; if (t249847.none()) goto L249845; get(t249847, NM(1626), SITE(164518)); }); L249845: t249846; }))) {
{
(void)({ const Value t249848 = G.move2_5204; ({ const Value t249849[] = {get(d_95996, NM(1626), SITE(164519))}; invoke(t249848, NM(5), SITE(164520), t249849, uint32_t(1)); }); });
(void)(G.open9_5201 = ({ Value t249850 = G.open9_5201; add(t249850, get(d_95996, NM(2894), SITE(164521))); }));
}
}
}
return undefined;
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f48, "flow.js:16 gust"},
{(const void*)f181, "germanydom.js:13 tower"},
{(const void*)f202, "alpsview.js:27 X"},
{(const void*)w238, "germanyland.js:126 function"},
{(const void*)f252, "road.js:55 build7"}, {(const void*)w252, "road.js:55 build7"},
{(const void*)w290, "road.js:138 function"},
{(const void*)f373, "road.js:192 tempAt"},
{(const void*)w629, "fauna.js:275 function"},
{(const void*)f641, "wildkin.js:13 kit"},
{(const void*)f688, "moonsuit.js:8 wear"},
{(const void*)f805, "restplace.js:57 dim6"},
{(const void*)w1030, "stationwild.js:17 function"},
{(const void*)w1095, "stationwild.js:42 function"},
{(const void*)w1179, "stationrest.js:48 when"},
{(const void*)g1345, "stationmoon.js:25 function"}, {(const void*)w1345, "stationmoon.js:25 function"},
{(const void*)f1461, "bodylight.js:16 shape3"},
{(const void*)w1535, "carart.js:1287 function"},
{(const void*)w1775, "cloudpaint.js:190 f3"},
{(const void*)f1866, "lightview.js:36 dazzle"},
{(const void*)w1954, "roadview.js:405 function"},
{(const void*)w2090, "roadview.js:690 function"},
{(const void*)w2123, "roadview.js:172 function"},
{(const void*)w2124, "roadview.js:172 function"},
{(const void*)w2156, "roadview.js:261 draw"},
{(const void*)f2214, "roadview.js:746 G14"},
{(const void*)f2369, "nevadaland.js:152 stripFronts"},
{(const void*)f2470, "africalittles.js:105 camping"},
{(const void*)f2493, "africaview.js:107 bank6"},
{(const void*)f2597, "asiaview.js:153 sand"},
{(const void*)f2665, "asiaplaces.js:104 r"}, {(const void*)w2665, "asiaplaces.js:104 r"},
{(const void*)w2683, "asiaplaces.js:139 function"},
{(const void*)f2803, "floridaplaces.js:62 ok2"},
{(const void*)w2959, "mooncity.js:110 function"},
{(const void*)w3011, "mooncity.js:172 function"},
{(const void*)f3143, "moonlockview.js:107 r"},
{(const void*)w3367, "japantokyo.js:211 function"},
{(const void*)w3393, "japantowns.js:24 function"},
{(const void*)f3461, "japanplaces.js:11 X"},
{(const void*)f3593, "form3.js:83 ears"},
{(const void*)w3821, "skin.js:15 function"},
{(const void*)f3848, "skin.js:28 fade"},
{(const void*)w3871, "solid.js:11 function"},
{(const void*)w3983, "solid.js:86 function"},
{(const void*)f4084, "traffic.js:590 suited"},
{(const void*)w4124, "gl.js:232 lens2"},
{(const void*)w4133, "sides.js:10 function"},
{(const void*)f4138, "sides.js:15 V3"},
{(const void*)w4205, "order.js:10 function"},
{(const void*)w4214, "order.js:13 function"},
{(const void*)w4358, "builder.js:59 function"},
{(const void*)f4399, "career.js:236 on13"},
{(const void*)w4659, "shoprudy.js:39 function"},
{(const void*)f4684, "shoprudy.js:56 planks"}, {(const void*)w4684, "shoprudy.js:56 planks"},
{(const void*)w4822, "shopollie.js:171 at"},
{(const void*)f4883, "shophome.js:53 sh2"}, {(const void*)w4883, "shophome.js:53 sh2"},
{(const void*)w4904, "shophome.js:64 function"},
{(const void*)f4940, "shophome.js:124 act4"}, {(const void*)w4940, "shophome.js:124 act4"},
{(const void*)w4969, "shopshed.js:130 function"},
{(const void*)w5106, "shopshed.js:287 function"},
{(const void*)f5135, "shoppaint.js:40 booth"},
{(const void*)w5139, "shoppaint.js:47 function"},
{(const void*)w5171, "shopacts.js:47 function"},
{(const void*)w5182, "shopacts.js:56 function"},
{(const void*)f5220, "shopacts.js:119 rub"},
{(const void*)w5401, "main.js:178 function"},
{(const void*)f5407, "main.js:197 at11"},
{(const void*)f5415, "main.js:276 setRule"}, {(const void*)w5415, "main.js:276 setRule"},
{(const void*)w5420, "main.js:356 function"},
{(const void*)f5429, "main.js:407 placeOn"},
{(const void*)w5588, "units.js:20 name"},
{(const void*)w5677, "draw.js:206 constructor"},
{(const void*)w5690, "draw.js:227 function"},
{(const void*)w5764, "dials2.js:152 live"},
{(const void*)w5774, "dials2.js:176 function"},
{(const void*)w5852, "dials2.js:367 function"},
{(const void*)w5878, "dials2.js:423 back"},
{(const void*)w5903, "dials.js:49 star"},
{(const void*)w5937, "dials.js:108 point"},
{(const void*)w5979, "dials.js:211 live"},
{(const void*)w6002, "dials.js:266 bend"},
{(const void*)w6039, "dials.js:336 function"},
{(const void*)w6072, "dials.js:374 T"},
{(const void*)w6094, "dials.js:396 function"},
{(const void*)w6108, "dials.js:411 pos"},
{(const void*)w6168, "leafwork.js:12 box"},
{(const void*)w6207, "form.js:55 plain"},
{(const void*)w6263, "germanyview.js:86 VINES"},
{(const void*)f6321, "germanydom.js:6 mat5"}, {(const void*)w6321, "germanydom.js:6 mat5"},
{(const void*)w6324, "germanydom.js:8 shape2"},
{(const void*)f6343, "germanydom.js:44 q2"}, {(const void*)w6343, "germanydom.js:44 q2"},
{(const void*)w6451, "alpsview.js:130 function"},
{(const void*)w6778, "road.js:244 slip"},
{(const void*)w6811, "roadcars.js:84 sledge"},
{(const void*)w6814, "roadcars.js:132 rgba"},
{(const void*)w6857, "roadfast.js:11 rnd"},
{(const void*)w6861, "roadfast.js:15 step"},
{(const void*)w6864, "roadfast.js:24 car"},
{(const void*)w6973, "roadhand.js:12 lane"},
{(const void*)w6981, "roadhand.js:22 ask"},
{(const void*)w6984, "roadhand.js:36 plan"},
{(const void*)w6999, "roadhand.js:66 between"},
{(const void*)w7010, "roadhand.js:118 function"},
{(const void*)w7171, "figure.js:121 pray"},
{(const void*)w7384, "roadstop.js:121 function"},
{(const void*)g7448, "stationlocal.js:25 function"}, {(const void*)w7448, "stationlocal.js:25 function"},
{(const void*)g7513, "stationplays.js:83 function"}, {(const void*)w7513, "stationplays.js:83 function"},
{(const void*)g7584, "stationplays.js:125 function"}, {(const void*)w7584, "stationplays.js:125 function"},
{(const void*)w7740, "stationlife.js:212 locked"},
{(const void*)w7756, "stationlife.js:235 dark"},
{(const void*)w7780, "stationlife.js:253 bowl"},
{(const void*)w7792, "stationlife.js:256 box"},
{(const void*)w7816, "stationlife.js:260 dust"},
{(const void*)w7848, "roadsky.js:77 jet"},
{(const void*)w7853, "africabeasts.js:10 bars"},
{(const void*)f7863, "roadherd.js:17 h4"},
{(const void*)w7901, "carforms.js:381 ease4"},
{(const void*)w7977, "carart.js:1319 function"},
{(const void*)w8022, "roadage.js:49 function"},
{(const void*)f8064, "roadage.js:90 lights3"},
{(const void*)w8187, "leaf.js:5 wipe"},
{(const void*)w8194, "clouds.js:85 function"},
{(const void*)w8195, "clouds.js:87 function"},
{(const void*)w8220, "weather.js:32 mmh"},
{(const void*)w8329, "wild.js:144 funnel"},
{(const void*)w8418, "light.js:31 function"},
{(const void*)w8549, "alpssights.js:46 function"},
{(const void*)w8558, "alpssights.js:65 function"},
{(const void*)w8580, "alpssights.js:102 marble"},
{(const void*)w8608, "alpsvillage.js:24 function"},
{(const void*)w8657, "alpsland.js:20 strip"},
{(const void*)w8748, "alpslittles.js:56 function"},
{(const void*)w8758, "alpslittles.js:72 flock"},
{(const void*)w8803, "nevadaview.js:9 pane2"},
{(const void*)w8882, "nevadaview.js:227 hogans"},
{(const void*)w8927, "nevadaview.js:278 mailboxes"},
{(const void*)w8935, "nevadaview.js:287 devil"},
{(const void*)f8954, "nevadaview.js:339 mat5"},
{(const void*)w9018, "nevadaland.js:139 function"},
{(const void*)w9074, "nevadathird.js:4 dry2"},
{(const void*)w9086, "nevadasights.js:5 wintry"},
{(const void*)w9090, "nevadasights.js:7 function"},
{(const void*)w9104, "nevadasights.js:22 function"},
{(const void*)w9310, "nevadalittles.js:105 shades"},
{(const void*)w9366, "nevadalittles.js:169 cattleherd"},
{(const void*)w9387, "nevadacity.js:8 cars3"},
{(const void*)f9420, "nevadacity.js:78 big3"},
{(const void*)w9536, "africahouses.js:39 add2"},
{(const void*)w9834, "africamarket.js:56 kinds"},
{(const void*)w9878, "asiaview.js:45 bamboo"},
{(const void*)w9889, "asiaview.js:53 bamboo"},
{(const void*)w9917, "asiaview.js:222 stilts"},
{(const void*)f9936, "asiaview.js:271 sail"},
{(const void*)w9949, "asiaview.js:289 cranes"},
{(const void*)w9977, "asiaview.js:332 ducks"},
{(const void*)w10047, "asiaplaces.js:164 function"},
{(const void*)w10070, "asiaplaces.js:187 function"},
{(const void*)w10105, "asiaplaces.js:225 horsemen"},
{(const void*)w10142, "africaplaces.js:24 lakes"},
{(const void*)w10268, "africa.js:22 hills2"},
{(const void*)w10358, "asiabazaar.js:40 function"},
{(const void*)w10374, "asiabazaar.js:58 function"},
{(const void*)w10423, "asia.js:70 ground"},
{(const void*)w10550, "floridaview.js:211 function"},
{(const void*)w10673, "floridaplaces.js:151 gantries"},
{(const void*)w10696, "floridaplaces.js:174 grandhotel"},
{(const void*)w10782, "floridaplaces.js:256 function"},
{(const void*)w10892, "florida.js:81 function"},
{(const void*)w10967, "moonstamp.js:18 disc"},
{(const void*)w11011, "moontown.js:9 function"},
{(const void*)w11068, "moontown.js:80 wash"},
{(const void*)w11206, "moonlockview.js:27 racks"},
{(const void*)f11287, "moonstation.js:71 mat5"}, {(const void*)w11287, "moonstation.js:71 mat5"},
{(const void*)w11358, "dreamview.js:152 robot"},
{(const void*)w11444, "japankit.js:91 matsu"},
{(const void*)w11580, "japanplaces.js:39 function"},
{(const void*)w11620, "japanplaces.js:78 function"},
{(const void*)w11685, "japanlittles.js:64 routesign"},
{(const void*)w11773, "japanlittles.js:152 trafficlight"},
{(const void*)w11781, "japancars.js:34 function"},
{(const void*)f11927, "rails.js:30 W6"},
{(const void*)w11995, "close.js:20 fix"},
{(const void*)w12000, "close.js:23 function"},
{(const void*)w12071, "moon.js:67 function"},
{(const void*)f12131, "moon.js:118 cross3"},
{(const void*)f12152, "moon.js:133 at11"}, {(const void*)w12152, "moon.js:133 at11"},
{(const void*)w12153, "moon.js:134 function"},
{(const void*)w12206, "moon.js:149 function"},
{(const void*)w12238, "moon.js:174 constructor"},
{(const void*)w12262, "moon.js:210 function"},
{(const void*)w12382, "scene.js:9 mixc6"},
{(const void*)w12552, "scene.js:198 sunned"},
{(const void*)w12568, "scene.js:220 throws"},
{(const void*)w12721, "traffic.js:130 back"},
{(const void*)w12734, "traffic.js:149 one5"},
{(const void*)w12757, "traffic.js:210 vents"},
{(const void*)w12760, "traffic.js:217 back"},
{(const void*)w12764, "traffic.js:223 nose"},
{(const void*)w12859, "traffic.js:367 nose"},
{(const void*)w12918, "traffic.js:474 lid"},
{(const void*)w12938, "traffic.js:508 first"},
{(const void*)w13037, "traffic.js:666 lid"},
{(const void*)f13099, "eight.js:378 q2"},
{(const void*)w13107, "eight.js:466 front"},
{(const void*)f13155, "young.js:22 m3"},
{(const void*)f13309, "street.js:485 dim6"},
{(const void*)w13384, "icons.js:567 dash"},
{(const void*)w13394, "icons.js:689 front"},
{(const void*)w13480, "cars2.js:246 bonnet"},
{(const void*)w13530, "hoods.js:16 box7"},
{(const void*)w13629, "mirror.js:8 lean3"},
{(const void*)w13800, "view.js:4 canAhead"},
{(const void*)w13835, "view.js:63 function"},
{(const void*)w13909, "clocks.js:95 on"},
{(const void*)w14010, "room.js:39 ground"},
{(const void*)w14048, "street.js:4 speaker2"},
{(const void*)w14080, "eight.js:83 door"},
{(const void*)w14187, "shopwrecks.js:1 outside"},
{(const void*)w14196, "shopthings.js:1 ENGINES"},
{(const void*)w14241, "shopthings.js:1 plant"},
{(const void*)w14270, "shopthings.js:28 function"},
{(const void*)w14272, "shopthings.js:30 e"},
{(const void*)w14327, "shopthings.js:115 extinguisher"},
{(const void*)w14331, "shopthings.js:118 box8"},
{(const void*)w14333, "shopthings.js:119 tins"},
{(const void*)w14354, "shopthings.js:136 pan2"},
{(const void*)w14383, "shopwrecks.js:68 pen6"},
{(const void*)w14540, "scene.js:436 tyres"},
{(const void*)w14597, "scene.js:654 function"},
{(const void*)w14619, "crash.js:52 slide"},
{(const void*)w14752, "garage.js:15 function"},
{(const void*)w14802, "garage.js:90 refresh"},
{(const void*)w14824, "crowd.js:67 function"},
{(const void*)w14844, "crowd.js:154 function"},
{(const void*)w14869, "crowd.js:231 function"},
{(const void*)w14982, "surroundlife.js:72 function"},
{(const void*)w15027, "surroundlife.js:119 function"},
{(const void*)w15160, "surround.js:49 function"},
{(const void*)w15284, "surround.js:166 function"},
{(const void*)w15346, "surround.js:253 ring5"},
{(const void*)w15402, "station.js:92 pump"},
{(const void*)w15514, "announcer.js:29 on13"},
{(const void*)g15516, "announcer.js:30 take3"}, {(const void*)w15516, "announcer.js:30 take3"},
{(const void*)w15536, "announcer.js:52 speaker"},
{(const void*)w15549, "announcer.js:66 function"},
{(const void*)w15581, "stage.js:41 helps"},
{(const void*)w15627, "stage.js:144 function"},
{(const void*)w15641, "venue.js:7 function"},
{(const void*)w15710, "tour.js:31 save"},
{(const void*)w15723, "tour.js:54 warm"},
{(const void*)w15929, "career.js:223 function"},
{(const void*)w15999, "career.js:443 sitPay"},
{(const void*)w16047, "career.js:458 text"},
{(const void*)w16055, "career.js:461 ok"},
{(const void*)w16087, "career.js:513 function"},
{(const void*)w16110, "career.js:523 function"},
{(const void*)w16135, "career.js:552 broke"},
{(const void*)w16175, "career.js:595 finalPrice"},
{(const void*)f16206, "career.js:755 f3"},
{(const void*)w16308, "career.js:926 function"},
{(const void*)w16523, "shopmarta.js:42 function"},
{(const void*)w16539, "shopway.js:18 cue"},
{(const void*)w16645, "shopollie.js:102 function"},
{(const void*)w16665, "shopollie.js:109 function"},
{(const void*)w16666, "shopollie.js:110 function"},
{(const void*)w16735, "shopollie.js:186 function"},
{(const void*)w16749, "shopollie.js:192 function"},
{(const void*)w16755, "shophome.js:1 LIVE"},
{(const void*)w16801, "shopdrive.js:26 function"},
{(const void*)w16997, "shopshed.js:52 function"},
{(const void*)w17001, "shopshed.js:55 key"},
{(const void*)w17116, "shopacts.js:166 standBack"},
{(const void*)w17138, "shoplife.js:4 on9"},
{(const void*)w17139, "shoplife.js:16 long"},
{(const void*)w17145, "shoplife.js:20 function"},
{(const void*)w17212, "shoplife.js:38 function"},
{(const void*)w17223, "shoplife.js:43 function"},
{(const void*)w17247, "shoplife.js:52 function"},
{(const void*)w17667, "firstplaces.js:106 cam"},
{(const void*)w17977, "weekcard.js:79 live"},
{(const void*)w18105, "weekcard.js:166 function"},
{(const void*)w18276, "careerview.js:187 function"},
{(const void*)w18322, "careerview.js:238 function"},
{(const void*)w18343, "main.js:20 function"},
{(const void*)w18413, "main.js:222 function"},
{(const void*)w18473, "main.js:265 cycBox"},
{(const void*)w18480, "main.js:268 function"},
{(const void*)w18522, "main.js:315 function"},
{(const void*)w18561, "main.js:347 sky"},
{(const void*)w18565, "main.js:350 sky"},
{(const void*)w18638, "main.js:417 covered"},
{(const void*)w18650, "main.js:425 function"},
{(const void*)w18708, "main.js:445 page"},
{(const void*)w18738, "makerwork.js:3 say4"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
