#include "game.hpp"
// function 522
Value w4(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_6204 = truthy(c.fn->held_()[0]); const Value b_6203 = c.fn->held_()[1]; const Value a2_6202 = c.fn->held_()[2];  Value i_6205 = c[0]; 
return ({ const Value t45 = ({ const Value t37 = G.HARD_55; ({ const Value t38[] = {get(i_6205, NM(9), SITE(14))}; invoke(t37, NM(10), SITE(15), t38, uint32_t(1)); }); }); !truthy(t45) ? t45 : (all6_6204 ? Value((({ Value t39 = get(i_6205, NM(0), SITE(16)); less(t39, add(b_6203, Value(260.0)), 0); }) && ({ Value t42 = ({ Value t41 = get(i_6205, NM(0), SITE(17)); add(t41, ({ const Value t40 = get(i_6205, NM(11), SITE(18)); truthy(t40) ? t40 : Value(0.0); })); }); less(t42, Value((num(a2_6202) - 260.0)), 1); }))) : ({ const Value t43 = listed({a2_6202, b_6203}); ({ const Value t44[] = {Value(function(w5, "", 1, {i_6205}, 2))}; invoke(t43, NM(8), SITE(19), t44, uint32_t(1)); }); })); });
}
// surfaces 555
Value f7(Value top2_6225, Value land_6226, Value R3_6227, Value road6_6228, Value seed2_6229, Value id_6230, Value L2_6231, Value items_6232) { Globals& G = *now_; 
Value out7_6233 = Value(array());
(void)({ const Value t51 = top2_6225; ({ const Value t52[] = {Value(function(w8, "", 2, {seed2_6229, id_6230, top2_6225, L2_6231, out7_6233, land_6226}, 2))}; invoke(t51, NM(12), SITE(23), t52, uint32_t(1)); }); });
Value D9_6234 = ({ Value t53 = G.DIRT_58; element(t53, get(land_6226, NM(1), SITE(24))); }); Value share6_6235 = ({ const Value t58 = get(R3_6227, NM(13), SITE(25)); !t58.none() ? t58 : (truthy(({ const Value t57 = ({ const Value t56 = ({ const Value t55 = ({ const bool t54 = equal(road6_6228, TX(4)); !t54 ? Value(t54) : D9_6234; }); !truthy(t55) ? t55 : Value(!truthy(get(R3_6227, NM(15), SITE(27)))); }); !truthy(t56) ? t56 : Value(!truthy(get(R3_6227, NM(16), SITE(28)))); }); !truthy(t57) ? t57 : Value(!truthy(get(R3_6227, NM(17), SITE(29)))); })) ? get(D9_6234, NM(14), SITE(26)) : Value(0.0)); });
if ((less(share6_6235, Value(0.0), 1) && less(L2_6231, Value(6000.0), 1))) {
{ Box* k_6249 = box(Value(0.0));
for (bool t59 = false;; t59 = true) { if (t59) { k_6249 = box(k_6249->v); (k_6249->v = Value((num(k_6249->v) + 1.0)));
 } if (!({ double t60 = (num(add(k_6249->v, Value(0.5))) * 9000.0); (t60 < (num(L2_6231) - 2000.0)); })) break;
{

if (({ Value t61 = f10(0.0, seed2_6229, id_6230, k_6249); less(t61, Value((num(share6_6235) * 4.2)), 1); })) {
continue;
}
double a2_6251 = Jmax(1800.0, ({ double t62 = (num(k_6249->v) * 9000.0); (t62 + (5200.0 * num(f10(1.0, seed2_6229, id_6230, k_6249)))); })); double b_6252 = ({ double t63 = (num(L2_6231) - 1800.0); Jmin(t63, ((a2_6251 + 1200.0) + (1700.0 * num(f10(2.0, seed2_6229, id_6230, k_6249))))); });
if (truthy(({ const bool t66 = ((b_6252 - a2_6251) < 700.0); t66 ? Value(t66) : ({ const Value t64 = items_6232; ({ const Value t65[] = {Value(function(w11, "", 1, {Value(b_6252), Value(a2_6251)}, 2))}; invoke(t64, NM(8), SITE(30), t65, uint32_t(1)); }); }); }))) {
continue;
}
Value after_6254 = f12(b_6252, out7_6233); Value keep4_6255 = ({ const Value t67 = out7_6233; ({ const Value t68[] = {Value(function(w13, "", 1, {Value(a2_6251), Value(b_6252)}, 2))}; invoke(t67, NM(4), SITE(31), t68, uint32_t(1)); }); });
(void)({ const double t69 = 0.0; set(out7_6233, NM(7), Value(t69), SITE(32)); t69; });
(void)({ const Value t70 = out7_6233; ({ Arr* t71 = array(3); spread(t71, keep4_6255); t71->push(made(SHAPE(1), {Value(a2_6251), TX(5), Value(0.7), TX(5)})); t71->push(({ Obj* t72 = object(2); copyInto(t72, after_6254); t72->put(NM(0), Value(b_6252)); Value{t72}; })); const Value t71r = invoke(t70, NM(5), SITE(33), t71->a, uint32_t(t71->n)); keep(t71); t71r; }); });
(void)({ const Value t73 = out7_6233; ({ const Value t74[] = {Value(function(w14, "", 2, {}, 2))}; invoke(t73, NM(21), SITE(34), t74, uint32_t(1)); }); });
}
} }
}
return out7_6233;
}
// speak 1334
Value f17(Value spot6_6281, Value el2_6282) { Globals& G = *now_; 
if ((equal(Value(kindOf(globalOr(NM(30)))), TX(24)) || !truthy(get(global(NM(30), SITE(78)), NM(31), SITE(79))))) {
return undefined;
}
Value ask2_6283 = (truthy(spot6_6281) ? glue({get(spot6_6281, NM(0), SITE(80)), TX(25), get(spot6_6281, NM(32), SITE(81)), TX(25), get(spot6_6281, NM(33), SITE(82)), TX(25), global(NM(34), SITE(83)), TX(25), global(NM(35), SITE(84))}) : TX(26));
if (truthy(({ const bool t128 = equal(ask2_6283, G.asked_123); !t128 ? Value(t128) : Value(Jmod((G.again_124 = (G.again_124 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_123 = ask2_6283);
Value B8_6284 = get(global(NM(30), SITE(85)), NM(31), SITE(86)); Value r_6285 = ({ const Value t130 = spot6_6281; !truthy(t130) ? t130 : ({ const Value t129 = el2_6282; invoke(t129, NM(36), SITE(87), nullptr, uint32_t(0)); }); }); Value k_6286 = (truthy(spot6_6281) ? ({ const Value t136 = ({ const Value t134 = listed({({ Value t131 = get(r_6285, NM(37), SITE(88)); add(t131, get(spot6_6281, NM(0), SITE(89))); }), get(spot6_6281, NM(32), SITE(90)), Value(({ double t133 = ({ Value t132 = global(NM(35), SITE(91)); (num(t132) - num(get(r_6285, NM(38), SITE(92)))); }); (t133 - num(get(spot6_6281, NM(33), SITE(93)))); }))}); ({ const Value t135[] = {get(global(NM(39), SITE(94)), NM(40), SITE(95))}; invoke(t134, NM(41), SITE(96), t135, uint32_t(1)); }); }); invoke(t136, NM(42), SITE(97), nullptr, uint32_t(0)); }) : TX(26));
if (equal(k_6286, G.spoke_122)) {
return undefined;
}
(void)(G.spoke_122 = k_6286);
(void)({ const Value t137 = get(B8_6284, NM(43), SITE(98)); ({ const Value t138[] = {TX(27), Value(!!truthy(spot6_6281))}; invoke(t137, NM(44), SITE(99), t138, uint32_t(2)); }); });
if (truthy(spot6_6281)) {
(void)({ const Value t141 = ({ const Value t139 = k_6286; ({ const Value t140[] = {TX(25)}; invoke(t139, NM(45), SITE(100), t140, uint32_t(1)); }); }); ({ const Value t142[] = {Value(function(w18, "", 2, {B8_6284}, 2))}; invoke(t141, NM(12), SITE(101), t142, uint32_t(1)); }); });
}
return undefined;
}
// num 1468
Value f19(Value x_6289, Value text2_6290, Value right_6291, Value y_6292, Value font_6293, Value color_6294, Value align_6295) { if (missing(align_6295)) align_6295 = TX(32); 
(void)({ const Value t145 = font_6293; set(x_6289, NM(48), t145, SITE(104)); t145; });
(void)({ const Value t146 = color_6294; set(x_6289, NM(49), t146, SITE(105)); t146; });
Value w_6296 = get(({ const Value t147 = x_6289; ({ const Value t148[] = {TX(33)}; invoke(t147, NM(50), SITE(106), t148, uint32_t(1)); }); }), NM(51), SITE(107));
(void)(text2_6290 = Value(toStr(text2_6290)));

Value total2_6298 = Value(0.0);
for (Walk t149(text2_6290); t149.next();) { Value c2_6301 = t149.now();
(void)(total2_6298 = ({ Value t150 = total2_6298; add(t150, f20(c2_6301, w_6296, x_6289)); }));
}
Value p_6299 = (equal(align_6295, TX(32)) ? Value((num(right_6291) - num(total2_6298))) : (equal(align_6295, TX(34)) ? Value((num(right_6291) - (num(total2_6298) / 2.0))) : right_6291));
(void)({ const Value t151 = TX(34); set(x_6289, NM(52), t151, SITE(108)); t151; });
for (Walk t152(text2_6290); t152.next();) { Value c2_6302 = t152.now();
{
Value k_6303 = f20(c2_6302, w_6296, x_6289);
(void)({ const Value t153 = x_6289; ({ const Value t154[] = {c2_6302, ({ Value t155 = p_6299; add(t155, Value((num(k_6303) / 2.0))); }), y_6292}; invoke(t153, NM(53), SITE(109), t154, uint32_t(3)); }); });
(void)(p_6299 = add(p_6299, k_6303));
}
}
(void)({ const Value t156 = TX(35); set(x_6289, NM(52), t156, SITE(110)); t156; });
return total2_6298;
}
// form 11814
Value f212(Value l_7940, Value q2_7941, Value c2_7882, Value at11_7934) { 
(void)({ const Value t3079 = c2_7882; invoke(t3079, NM(132), SITE(1970), nullptr, uint32_t(0)); });
for (Walk t3080(l_7940); t3080.next();) { Value p_7942 = t3080.now();
(void)({ const Value t3081 = c2_7882; ({ Arr* t3082 = array(1); spread(t3082, ({ Arr* t3083 = array(1); spread(t3083, p_7942); const Value t3083r = call(at11_7934, undefined, t3083->a, uint32_t(t3083->n)); keep(t3083); t3083r; })); const Value t3082r = invoke(t3081, NM(138), SITE(1971), t3082->a, uint32_t(t3082->n)); keep(t3082); t3082r; }); });
}
(void)({ const Value t3084 = c2_7882; invoke(t3084, NM(137), SITE(1972), nullptr, uint32_t(0)); });
(void)({ const Value t3085 = q2_7941; set(c2_7882, NM(49), t3085, SITE(1973)); t3085; });
(void)({ const Value t3086 = c2_7882; invoke(t3086, NM(134), SITE(1974), nullptr, uint32_t(0)); });
return undefined;
}
// safe 16549
double f247(Value w_8241, Value s2_8242) { Globals& G = *now_; 
Value f3_8243 = ({ const Value t3740 = ({ const Value t3738 = ({ const Value t3736 = w_8241; ({ const Value t3737[] = {Value((num(s2_8242) - (60.0 * G.KM_515))), add(s2_8242, Value((60.0 * G.KM_515))), TX(17)}; invoke(t3736, NM(83), SITE(2412), t3737, uint32_t(3)); }); }); ({ const Value t3739[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3738, NM(4), SITE(2413), t3739, uint32_t(1)); }); }); ({ const Value t3741[] = {Value(function(w249, "", 2, {s2_8242}, 2))}; invoke(t3740, NM(21), SITE(2414), t3741, uint32_t(1)); }); });
for (Walk t3742(f3_8243); t3742.next();) { Value i_8247 = t3742.now();
{ double p_8248 = (num(get(i_8247, NM(81), SITE(2415))) - 1500.0);
for (; ({ double t3744 = p_8248; (t3744 > (num(get(i_8247, NM(81), SITE(2416))) - 3500.0)); }); (void)(p_8248 = (p_8248 - 100.0))) {
if (((std::fabs(num(get(({ const Value t3745 = w_8241; ({ const Value t3746[] = {Value(p_8248), Value(12.0)}; invoke(t3745, NM(6), SITE(2417), t3746, uint32_t(2)); }); }), NM(364), SITE(2418)))) < 0.035) && !truthy(({ const Value t3749 = ({ const Value t3747 = w_8241; ({ const Value t3748[] = {Value((p_8248 - 200.0)), Value((p_8248 + 300.0))}; invoke(t3747, NM(83), SITE(2419), t3748, uint32_t(2)); }); }); ({ const Value t3750[] = {Value(function(w250, "", 1, {}, 2))}; invoke(t3749, NM(8), SITE(2420), t3750, uint32_t(1)); }); })))) {
return p_8248;
}
} }
}
return 1200.0;
}
// build7 16635
Value f252(Value id_8317, Box* REG_8253, Box* seed2_8250, Box* NAMES12_8255, Box* land_8252, Box* N8_8268, Box* journeys9_8260, Box* JOURNEYS_8254, Box* levels_8261, Box* wished_8274, Box* owners_8277) { Globals& G = *now_; 
Value c2_8318 = f322(id_8317, N8_8268, journeys9_8260, JOURNEYS_8254, seed2_8250); Value R3_8319 = element(REG_8253->v, get(c2_8318, NM(67), SITE(2440))); Value r_8320 = ({ const Value t3759[] = {seed2_8250->v, add(Value(100.0), get(c2_8318, NM(78), SITE(2441))), get(c2_8318, NM(327), SITE(2442))}; call(G.dice2_516, undefined, t3759, uint32_t(3)); }); Value n3_8321 = f323(c2_8318, journeys9_8260, JOURNEYS_8254, seed2_8250); Value L2_8322 = get(c2_8318, NM(190), SITE(2443)); Value Ha_8323 = f337(c2_8318, levels_8261, wished_8274, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250); Value Hb_8324 = f337(n3_8321, levels_8261, wished_8274, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250); Value out7_8325 = ({ Obj* t3760 = object(4); copyInto(t3760, c2_8318); t3760->put(NM(1), id_8317); t3760->put(NM(65), R3_8319); t3760->put(NM(82), add(get(c2_8318, NM(324), SITE(2444)), L2_8322)); Value{t3760}; });
(void)({ const Value t3763 = ({ const Value t3761 = r_8320; ({ const Value t3762[] = {get(R3_8319, NM(385), SITE(2445))}; invoke(t3761, NM(266), SITE(2446), t3762, uint32_t(1)); }); }); set(out7_8325, NM(386), t3763, SITE(2447)); t3763; });
if (truthy(get(R3_8319, NM(387), SITE(2448)))) {
(void)({ const Value t3764 = TX(161); set(out7_8325, NM(386), t3764, SITE(2449)); t3764; });
}
double lim9_8326 = (num((equal(get(out7_8325, NM(386), SITE(2452)), TX(161)) ? Value(Jmin(num(get(R3_8319, NM(252), SITE(2450))), 4.5)) : get(R3_8319, NM(252), SITE(2451)))) / 100.0); Value Kc_8327 = get(R3_8319, NM(388), SITE(2453)); Value Ks_8328 = get(R3_8319, NM(389), SITE(2454)); double mean_8329 = ((num(Hb_8324) - num(Ha_8323)) / num(L2_8322));
Box* peak3_8330 = box(Value(0.0)); Box* top2_8331 = box(Value(0.0)); Value foot7_8332 = listed({Value(0.0), Value(0.0)}); Box* trend_8333 = box(undefined);
if (truthy(get(R3_8319, NM(390), SITE(2455)))) {
{
const Value t3765 = get(R3_8319, NM(390), SITE(2456)); needObject(t3765); Value sl_8378 = get(t3765, NM(391), SITE(2457)); Value rm_8379 = get(t3765, NM(392), SITE(2458)); Value pk_8380 = get(t3765, NM(393), SITE(2459));
(void)(top2_8331->v = Value((num(L2_8322) * num(({ const Value t3766[] = {Value(0.46), Value(0.54), call(r_8320, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t3766, uint32_t(3)); })))));
Value slope2_8381 = listed({({ Arr* t3767 = array(2); spread(t3767, sl_8378); t3767->push(call(r_8320, undefined, nullptr, uint32_t(0))); const Value t3767r = call(G.mix_26, undefined, t3767->a, uint32_t(t3767->n)); keep(t3767); t3767r; }), ({ Arr* t3768 = array(2); spread(t3768, sl_8378); t3768->push(call(r_8320, undefined, nullptr, uint32_t(0))); const Value t3768r = call(G.mix_26, undefined, t3768->a, uint32_t(t3768->n)); keep(t3768); t3768r; })}); Value room7_8382 = listed({Value((num(top2_8331->v) - num(rm_8379))), Value(((num(L2_8322) - num(top2_8331->v)) - num(rm_8379)))});
(void)(peak3_8330->v = Value(({ Value t3772 = ({ Arr* t3769 = array(2); spread(t3769, pk_8380); t3769->push(call(r_8320, undefined, nullptr, uint32_t(0))); const Value t3769r = call(G.mix_26, undefined, t3769->a, uint32_t(t3769->n)); keep(t3769); t3769r; }); Value t3773 = add(Ha_8323, Value(({ Value t3770 = element(slope2_8381, 0.0); (num(t3770) * num(element(room7_8382, 0.0))); }))); Jmin(Jmin(num(t3772), num(t3773)), num(add(Hb_8324, Value(({ Value t3771 = element(slope2_8381, 1.0); (num(t3771) * num(element(room7_8382, 1.0))); }))))); })));
Value run9_8383 = listed({Value(({ double t3774 = (num(peak3_8330->v) - num(Ha_8323)); (t3774 / num(element(slope2_8381, 0.0))); })), Value(({ double t3775 = (num(peak3_8330->v) - num(Hb_8324)); (t3775 / num(element(slope2_8381, 1.0))); }))});
(void)(foot7_8332 = listed({Value(({ Value t3776 = top2_8331->v; (num(t3776) - num(element(run9_8383, 0.0))); })), ({ Value t3777 = top2_8331->v; add(t3777, element(run9_8383, 1.0)); })}));
(void)(trend_8333->v = Value(function(w255, "trend", 1, {Value(reinterpret_cast<uint64_t>(top2_8331), 0), Ha_8323, Value(reinterpret_cast<uint64_t>(peak3_8330), 0), run9_8383, Hb_8324}, 2)));
}
} else {
if (truthy(get(R3_8319, NM(394), SITE(2460)))) {
{
Value V3_8389 = get(R3_8319, NM(395), SITE(2461)); double a2_8391 = ({ double t3778 = f256(Ha_8323, V3_8389, R3_8319); Jmin(t3778, (num(L2_8322) * 0.45)); }); double b_8392 = ({ double t3779 = f256(Hb_8324, V3_8389, R3_8319); Jmin(t3779, (num(L2_8322) * 0.45)); });
(void)(trend_8333->v = Value(function(w257, "trend", 1, {V3_8389, Ha_8323, Value(a2_8391), Hb_8324, L2_8322, Value(b_8392)}, 2)));
}
} else {
{
Value level2_8395 = (truthy(({ const Value t3780 = get(R3_8319, NM(66), SITE(2462)); truthy(t3780) ? t3780 : get(R3_8319, NM(15), SITE(2463)); })) ? Value((num(add(Ha_8323, Hb_8324)) / 2.0)) : f325(c2_8318, REG_8253, seed2_8250)); double bulge_8396 = ((num(level2_8395) - (num(add(Ha_8323, Hb_8324)) / 2.0)) * 1.9);
(void)(trend_8333->v = Value(function(w258, "trend", 1, {L2_8322, Ha_8323, Hb_8324, Value(bulge_8396)}, 2)));
}
}
}
Value floor9_8334 = ({ const Value t3781 = get(R3_8319, NM(396), SITE(2464)); !t3781.none() ? t3781 : Value(20.0); });
Value X_8336 = listed({Value(0.0)});
while (less(({ const Value t3782 = X_8336; ({ const Value t3783[] = {Value((-1.0))}; invoke(t3782, NM(6), SITE(2465), t3783, uint32_t(1)); }); }), L2_8322, 0)) {
(void)({ const Value t3784 = X_8336; ({ const Value t3785[] = {({ Value t3790 = ({ Value t3788 = ({ const Value t3786 = X_8336; ({ const Value t3787[] = {Value((-1.0))}; invoke(t3786, NM(6), SITE(2466), t3787, uint32_t(1)); }); }); add(t3788, element(get(R3_8319, NM(370), SITE(2467)), 0.0)); }); add(t3790, Value((({ Value t3789 = element(get(R3_8319, NM(370), SITE(2468)), 1.0); (num(t3789) * (-std::log((1.0 - (0.97 * num(call(r_8320, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t3784, NM(5), SITE(2469), t3785, uint32_t(1)); }); });
}
double k_8337 = (num(L2_8322) / num(({ const Value t3791 = X_8336; ({ const Value t3792[] = {Value((-1.0))}; invoke(t3791, NM(6), SITE(2470), t3792, uint32_t(1)); }); })));
{ double i_8400 = 1.0;
for (; ({ double t3794 = i_8400; less(Value(t3794), lengthOf(X_8336, SITE(2471)), 0); }); (i_8400 = (i_8400 + 1.0))) {
(void)({ const Value t3795 = X_8336; const Value t3796 = Value(i_8400); const Value t3797 = element(t3795, t3796); const double t3798 = (num(t3797) * k_8337); put(t3795, t3796, Value(t3798)); t3798; });
} }
(void)({ const Value t3799 = L2_8322; put(X_8336, Value((num(lengthOf(X_8336, SITE(2472))) - 1.0)), t3799); t3799; });
double m3_8338 = (num(lengthOf(X_8336, SITE(2473))) - 1.0);
Value ga_8340 = ({ const Value t3800[] = {Value(((mean_8329 + ({ double t3801 = (num(Ha_8323) - num(f337(f324(c2_8318, journeys9_8260, JOURNEYS_8254, seed2_8250), levels_8261, wished_8274, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250))); (t3801 / num(get(f324(c2_8318, journeys9_8260, JOURNEYS_8254, seed2_8250), NM(190), SITE(2474)))); })) / 2.0)), Value((-f260(f324(c2_8318, journeys9_8260, JOURNEYS_8254, seed2_8250), c2_8318, REG_8253))), Value(f260(f324(c2_8318, journeys9_8260, JOURNEYS_8254, seed2_8250), c2_8318, REG_8253))}; call(G.clamp_25, undefined, t3800, uint32_t(3)); }); Value gb_8341 = ({ const Value t3802[] = {Value(((mean_8329 + ({ double t3803 = (num(f337(f323(n3_8321, journeys9_8260, JOURNEYS_8254, seed2_8250), levels_8261, wished_8274, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250)) - num(Hb_8324)); (t3803 / num(get(n3_8321, NM(190), SITE(2475)))); })) / 2.0)), Value((-f260(c2_8318, n3_8321, REG_8253))), Value(f260(c2_8318, n3_8321, REG_8253))}; call(G.clamp_25, undefined, t3802, uint32_t(3)); });
Value H5_8342 = ({ const Value t3804 = X_8336; ({ const Value t3805[] = {Value(function(w261, "", 2, {L2_8322, floor9_8334, Value(reinterpret_cast<uint64_t>(trend_8333), 0), R3_8319, Value(reinterpret_cast<uint64_t>(seed2_8250), 0), id_8317}, 2))}; invoke(t3804, NM(41), SITE(2476), t3805, uint32_t(1)); }); });
if (truthy(get(R3_8319, NM(390), SITE(2477)))) {
{
Box* b_8406 = box(Value(0.0));
(void)({ const Value t3806 = X_8336; ({ const Value t3807[] = {Value(function(w262, "", 2, {Value(reinterpret_cast<uint64_t>(top2_8331), 0), X_8336, Value(reinterpret_cast<uint64_t>(b_8406), 0)}, 2))}; invoke(t3806, NM(12), SITE(2478), t3807, uint32_t(1)); }); });
(void)({ Value t3809 = b_8406->v; ({ const Value t3808 = peak3_8330->v; put(H5_8342, t3809, t3808); t3808; }); });
(void)(top2_8331->v = element(X_8336, b_8406->v));
}
}
(void)({ const Value t3810 = Ha_8323; put(H5_8342, Value(0.0), t3810); t3810; });
(void)({ const Value t3811 = Hb_8324; put(H5_8342, Value(m3_8338), t3811); t3811; });
(void)({ const Value t3812 = add(Ha_8323, Value((num(ga_8340) * num(element(X_8336, 1.0))))); put(H5_8342, Value(1.0), t3812); t3812; });
(void)({ const double t3813 = (num(Hb_8324) - (num(gb_8341) * (num(L2_8322) - num(element(X_8336, (m3_8338 - 1.0)))))); put(H5_8342, Value((m3_8338 - 1.0)), Value(t3813)); t3813; });
Value G14_8343 = ({ const Value t3814[] = {Value(m3_8338)}; construct(global(NM(397), SITE(2479)), t3814, uint32_t(1)); }); Value E2_8344 = ({ const Value t3815[] = {Value((m3_8338 + 1.0))}; construct(global(NM(397), SITE(2480)), t3815, uint32_t(1)); });

{ double round13_8415 = 0.0;
for (; (round13_8415 < 60.0); (round13_8415 = (round13_8415 + 1.0))) {
{
(void)f264(0.985, m3_8338, lim9_8326, X_8336, H5_8342);
(void)f263(m3_8338, H5_8342, X_8336, G14_8343);
double tight2_8416 = 0.0;
{ double i_8417 = 1.0;
for (; (i_8417 < m3_8338); (i_8417 = (i_8417 + 1.0))) {
{
double A3_8418 = (({ Value t3818 = element(G14_8343, i_8417); (num(t3818) - num(element(G14_8343, (i_8417 - 1.0)))); }) * 100.0); double need3_8419 = ((1.5 * num(((A3_8418 < 0.0) ? Kc_8327 : Ks_8328))) * std::fabs(A3_8418)); double have2_8420 = ({ double t3821 = ({ Value t3819 = element(X_8336, i_8417); (num(t3819) - num(element(X_8336, (i_8417 - 1.0)))); }); Jmin(t3821, ({ Value t3820 = element(X_8336, (i_8417 + 1.0)); (num(t3820) - num(element(X_8336, i_8417))); })); });
if ((need3_8419 > (have2_8420 * 1.0001))) {
{
(tight2_8416 = (tight2_8416 + 1.0));
double u_8421 = ({ double t3824 = ({ Value t3822 = element(X_8336, i_8417); (num(t3822) - num(element(X_8336, (i_8417 - 1.0)))); }); (t3824 / ({ Value t3823 = element(X_8336, (i_8417 + 1.0)); (num(t3823) - num(element(X_8336, (i_8417 - 1.0)))); })); }); Value chord_8422 = ({ const Value t3825[] = {element(H5_8342, (i_8417 - 1.0)), element(H5_8342, (i_8417 + 1.0)), Value(u_8421)}; call(G.mix_26, undefined, t3825, uint32_t(3)); }); double q2_8423 = (1.0 - ((0.97 * have2_8420) / need3_8419));
if (((i_8417 > 1.0) && (i_8417 < (m3_8338 - 1.0)))) {
(void)({ double t3828 = i_8417; ({ const Value t3827 = ({ const Value t3826[] = {element(H5_8342, i_8417), chord_8422, Value(q2_8423)}; call(G.mix_26, undefined, t3826, uint32_t(3)); }); put(H5_8342, Value(t3828), t3827); t3827; }); });
} else {
if (((i_8417 == 1.0) && (m3_8338 > 3.0))) {
(void)({ const Value t3833 = ({ const Value t3829[] = {element(H5_8342, 2.0), ({ Value t3832 = element(H5_8342, 1.0); add(t3832, Value(({ Value t3831 = element(G14_8343, 0.0); (num(t3831) * ({ Value t3830 = element(X_8336, 2.0); (num(t3830) - num(element(X_8336, 1.0))); })); }))); }), Value(q2_8423)}; call(G.mix_26, undefined, t3829, uint32_t(3)); }); put(H5_8342, Value(2.0), t3833); t3833; });
} else {
if ((m3_8338 > 3.0)) {
(void)({ const Value t3838 = ({ const Value t3834[] = {element(H5_8342, (m3_8338 - 2.0)), Value(({ Value t3837 = element(H5_8342, (m3_8338 - 1.0)); (num(t3837) - ({ Value t3836 = element(G14_8343, (m3_8338 - 1.0)); (num(t3836) * ({ Value t3835 = element(X_8336, (m3_8338 - 1.0)); (num(t3835) - num(element(X_8336, (m3_8338 - 2.0)))); })); })); })), Value(q2_8423)}; call(G.mix_26, undefined, t3834, uint32_t(3)); }); put(H5_8342, Value((m3_8338 - 2.0)), t3838); t3838; });
}
}
}
}
}
}
} }
if (!truthy(tight2_8416)) {
break;
}
}
} }
(void)f264(0.985, m3_8338, lim9_8326, X_8336, H5_8342);
(void)f263(m3_8338, H5_8342, X_8336, G14_8343);
{ double i_8424 = 1.0;
for (; (i_8424 < m3_8338); (i_8424 = (i_8424 + 1.0))) {
{
double A3_8425 = (std::fabs(({ Value t3840 = element(G14_8343, i_8424); (num(t3840) - num(element(G14_8343, (i_8424 - 1.0)))); })) * 100.0); Value K_8426 = (({ Value t3841 = element(G14_8343, i_8424); less(t3841, element(G14_8343, (i_8424 - 1.0)), 0); }) ? Kc_8327 : Ks_8328); double have2_8427 = ({ double t3844 = ({ Value t3842 = element(X_8336, i_8424); (num(t3842) - num(element(X_8336, (i_8424 - 1.0)))); }); Jmin(t3844, ({ Value t3843 = element(X_8336, (i_8424 + 1.0)); (num(t3843) - num(element(X_8336, i_8424))); })); });
(void)({ double t3849 = i_8424; ({ const double t3848 = (num(({ const Value t3845[] = {Value(({ double t3847 = ((1.5 * num(K_8426)) * A3_8425); (t3847 * num(({ const Value t3846[] = {Value(1.0), Value(2.2), call(r_8320, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t3846, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_8427)), Value(have2_8427)}; call(G.clamp_25, undefined, t3845, uint32_t(3)); })) / 2.0); put(E2_8344, Value(t3849), Value(t3848)); t3848; }); });
}
} }
(void)({ const Value t3850 = global(NM(2), SITE(2481)); ({ const Value t3851[] = {out7_8325, made(SHAPE(39), {X_8336, H5_8342, G14_8343, E2_8344, Value(m3_8338), top2_8331->v, peak3_8330->v})}; invoke(t3850, NM(400), SITE(2482), t3851, uint32_t(2)); }); });
Value humps_8347 = Value(array());
Value high4_8349 = Value(function(w266, "high4", 1, {humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2));
(void)({ const Value t3852 = high4_8349; set(out7_8325, NM(401), t3852, SITE(2483)); t3852; });
Value arcs_8350 = Value(array()); Value want_8351 = listed({Value(f351(c2_8318, seed2_8250)), Value(f351(n3_8321, seed2_8250))}); double turn4_8352 = ({ Value t3853 = element(want_8351, 1.0); (num(t3853) - num(element(want_8351, 0.0))); }); double tail3_8353 = Jmin(2400.0, (num(L2_8322) * 0.3)); double stop2_8354 = ((num(L2_8322) - tail3_8353) - 60.0);
Value x_8355 = Value(200.0); double psi_8356 = 0.0; Value side7_8357 = ({ const Value t3854 = r_8320; invoke(t3854, NM(353), SITE(2484), nullptr, uint32_t(0)); }); double pins_8358 = 0.0;
while (true) {
{
Value pin_8444 = ({ const Value t3881 = ({ const Value t3873 = ({ const Value t3866 = ({ const Value t3860 = get(R3_8319, NM(390), SITE(2485)); !truthy(t3860) ? t3860 : Value(({ Value t3859 = x_8355; less(t3859, ({ const Value t3858 = ({ Value t3856; t3856 = ({ const Value t3857 = get(get(R3_8319, NM(390), SITE(2486)), NM(402), SITE(2487)); if (t3857.none()) goto L3855; element(t3857, 0.0); }); L3855: t3856; }); !t3858.none() ? t3858 : Value(6000.0); }), 1); })); }); !truthy(t3866) ? t3866 : Value(({ double t3865 = (num(L2_8322) - num(x_8355)); less(Value(t3865), ({ const Value t3864 = ({ Value t3862; t3862 = ({ const Value t3863 = get(get(R3_8319, NM(390), SITE(2488)), NM(402), SITE(2489)); if (t3863.none()) goto L3861; element(t3863, 0.0); }); L3861: t3862; }); !t3864.none() ? t3864 : Value(7000.0); }), 1); })); }); !truthy(t3873) ? t3873 : Value(({ double t3872 = std::fabs(({ Value t3867 = x_8355; (num(t3867) - num(top2_8331->v)); })); less(Value(t3872), ({ const Value t3871 = ({ Value t3869; t3869 = ({ const Value t3870 = get(get(R3_8319, NM(390), SITE(2490)), NM(402), SITE(2491)); if (t3870.none()) goto L3868; element(t3870, 1.0); }); L3868: t3869; }); !t3871.none() ? t3871 : Value(1300.0); }), 1); })); }); !truthy(t3881) ? t3881 : ({ const bool t3880 = (pins_8358 > 0.0); t3880 ? Value(t3880) : ({ const Value t3874 = r_8320; ({ const Value t3875[] = {({ const Value t3879 = ({ Value t3877; t3877 = ({ const Value t3878 = get(get(R3_8319, NM(390), SITE(2492)), NM(402), SITE(2493)); if (t3878.none()) goto L3876; element(t3878, 2.0); }); L3876: t3877; }); !t3879.none() ? t3879 : Value(0.16); })}; invoke(t3874, NM(403), SITE(2494), t3875, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t3882 = pin_8444; !truthy(t3882) ? t3882 : Value(!truthy(pins_8358)); }))) {
(void)(pins_8358 = (2.0 + std::floor((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_8444)) {
(pins_8358 = (pins_8358 - 1.0));
} else {
(void)(pins_8358 = 0.0);
}
Value rad2_8445 = (truthy(pin_8444) ? ({ const Value t3883 = r_8320; ({ const Value t3884[] = {Value(13.0), Value(19.0)}; invoke(t3883, NM(404), SITE(2495), t3884, uint32_t(2)); }); }) : Value(({ Value t3887 = element(get(R3_8319, NM(97), SITE(2496)), 0.0); (num(t3887) * ({ double t3886 = ({ Value t3885 = element(get(R3_8319, NM(97), SITE(2497)), 1.0); (num(t3885) / num(element(get(R3_8319, NM(97), SITE(2498)), 0.0))); }); Jpow(t3886, num(call(r_8320, undefined, nullptr, uint32_t(0)))); })); }))); double want2_8446 = (turn4_8352 * num(({ const Value t3888[] = {Value((num(x_8355) / stop2_8354))}; call(G.clamp_25, undefined, t3888, uint32_t(1)); }))); double err_8447 = (want2_8446 - psi_8356); Value free4_8448 = (truthy(pin_8444) ? side7_8357 : ((std::fabs(err_8447) > 0.5) ? Value(Jsign(err_8447)) : (truthy(({ const Value t3889 = r_8320; ({ const Value t3890[] = {Value(0.62)}; invoke(t3889, NM(403), SITE(2499), t3890, uint32_t(1)); }); })) ? Value((-num(side7_8357))) : side7_8357)));
(void)(side7_8357 = free4_8448);
Value angle_8449 = (truthy(pin_8444) ? ({ const Value t3891 = r_8320; ({ const Value t3892[] = {Value(2.5), Value(3.0)}; invoke(t3891, NM(404), SITE(2500), t3892, uint32_t(2)); }); }) : Value(({ double t3896 = ({ Value t3895 = ({ const Value t3893 = r_8320; ({ const Value t3894[] = {Value(0.1), Value(0.62)}; invoke(t3893, NM(404), SITE(2501), t3894, uint32_t(2)); }); }); (num(t3895) * (truthy(get(R3_8319, NM(405), SITE(2502))) ? 1.6 : 1.0)); }); Jmin(t3896, (900.0 / num(rad2_8445))); }))); Value ramp_8450 = (truthy(pin_8444) ? Value(14.0) : ({ const Value t3897[] = {Value((num(rad2_8445) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp_25, undefined, t3897, uint32_t(3)); })); double len_8451 = ({ double t3899 = ({ double t3898 = ((num(angle_8449) * num(rad2_8445)) - num(ramp_8450)); Jmax(t3898, (num(ramp_8450) * 0.2)); }); (t3899 + (2.0 * num(ramp_8450))); });
if (less(add(x_8355, Value(len_8451)), Value(stop2_8354), 1)) {
break;
}
(void)({ const Value t3900 = arcs_8350; ({ const Value t3901[] = {made(SHAPE(40), {x_8355, Value(len_8451), ramp_8450, Value((num(side7_8357) / num(rad2_8445))), Value(psi_8356), rad2_8445, pin_8444})}; invoke(t3900, NM(5), SITE(2503), t3901, uint32_t(1)); }); });
(void)(psi_8356 = ({ double t3903 = psi_8356; (t3903 + ({ double t3902 = (num(side7_8357) / num(rad2_8445)); (t3902 * (len_8451 - num(ramp_8450))); })); }));
if (truthy(pin_8444)) {
(void)(side7_8357 = Value((-num(side7_8357))));
}
(void)(x_8355 = ({ Value t3910 = x_8355; add(t3910, add(Value(len_8451), (truthy(pin_8444) ? ({ const Value t3904 = r_8320; ({ const Value t3905[] = {Value(90.0), Value(260.0)}; invoke(t3904, NM(404), SITE(2504), t3905, uint32_t(2)); }); }) : Value(({ double t3909 = ({ double t3908 = (num(({ const Value t3906 = r_8320; ({ const Value t3907[] = {Value(0.2), Value(1.8)}; invoke(t3906, NM(404), SITE(2505), t3907, uint32_t(2)); }); })) * len_8451); (t3908 * num(get(R3_8319, NM(410), SITE(2506)))); }); (t3909 / (1.0 - num(get(R3_8319, NM(410), SITE(2507))))); }))))); }));
}
}
{
double ramp_8452 = Jmin(300.0, (tail3_8353 / 4.0)); double len_8453 = (tail3_8353 - 100.0);
(void)({ const Value t3911 = arcs_8350; ({ const Value t3912[] = {made(SHAPE(41), {Value((num(L2_8322) - tail3_8353)), Value(len_8453), Value(ramp_8452), Value(((turn4_8352 - psi_8356) / (len_8453 - ramp_8452))), Value(psi_8356), Value(std::fabs(((len_8453 - ramp_8452) / ({ const double t3913 = (turn4_8352 - psi_8356); truthy(t3913) ? t3913 : 1e-9; }))))})}; invoke(t3911, NM(5), SITE(2508), t3912, uint32_t(1)); }); });
}
if (((!truthy(get(R3_8319, NM(66), SITE(2509))) && !equal(get(out7_8325, NM(386), SITE(2510)), TX(97))) && !truthy(({ const Value t3914 = arcs_8350; ({ const Value t3915[] = {Value(function(w267, "", 1, {}, 2))}; invoke(t3914, NM(8), SITE(2511), t3915, uint32_t(1)); }); })))) {
{
Value d_8455 = ({ const Value t3916[] = {seed2_8250->v, add(Value(9100.0), get(c2_8318, NM(78), SITE(2512))), get(c2_8318, NM(327), SITE(2513))}; call(G.dice2_516, undefined, t3916, uint32_t(3)); }); bool hilly_8456 = (!!truthy(({ const Value t3917 = get(R3_8319, NM(405), SITE(2514)); truthy(t3917) ? t3917 : get(R3_8319, NM(390), SITE(2515)); })) && !truthy(get(R3_8319, NM(387), SITE(2516)))); bool vast_8457 = (!hilly_8456 && less(get(R3_8319, NM(410), SITE(2517)), Value(0.64), 3)); const Value t3918 = listOf((equal(get(out7_8325, NM(386), SITE(2518)), TX(161)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_8456 ? listed({Value(640.0), Value(1500.0)}) : (vast_8457 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_8458 = element(t3918, 0.0); Value hi_8459 = element(t3918, 1.0); double most_8460 = 1.0;
(void)({ const double t3919 = 0.0; set(arcs_8350, NM(7), Value(t3919), SITE(2519)); t3919; });
Value x2_8461 = ({ const Value t3920 = d_8455; ({ const Value t3921[] = {Value(120.0), Value(500.0)}; invoke(t3920, NM(404), SITE(2520), t3921, uint32_t(2)); }); }); double psi2_8462 = 0.0; Value side8_8463 = ({ const Value t3922 = d_8455; invoke(t3922, NM(353), SITE(2521), nullptr, uint32_t(0)); }); double run9_8464 = 0.0;
double room7_8465 = (hilly_8456 ? 0.62 : 0.55);
{ double n4_8470 = 0.0;
for (; (n4_8470 < 400.0); (n4_8470 = (n4_8470 + 1.0))) {
{
double rad2_8471 = (num(lo_8458) * ({ double t3924 = (num(hi_8459) / num(lo_8458)); Jpow(t3924, num(call(d_8455, undefined, nullptr, uint32_t(0)))); })); double err_8472 = ({ double t3926 = (turn4_8352 * num(({ const Value t3925[] = {Value((num(x2_8461) / stop2_8354))}; call(G.clamp_25, undefined, t3925, uint32_t(1)); }))); (t3926 - psi2_8462); });
(void)(side8_8463 = ((std::fabs(err_8472) > 0.3) ? Value(Jsign(err_8472)) : (truthy(({ const Value t3927 = d_8455; ({ const Value t3928[] = {Value(0.72)}; invoke(t3927, NM(403), SITE(2522), t3928, uint32_t(1)); }); })) ? Value((-num(side8_8463))) : side8_8463)));
if (((room7_8465 + (num(side8_8463) * err_8472)) < 0.16)) {
(void)(side8_8463 = Value((-num(side8_8463))));
}
double angle_8473 = ({ double t3933 = (room7_8465 + (num(side8_8463) * err_8472)); Jmin(Jmin(t3933, num((hilly_8456 ? ({ const Value t3929 = d_8455; ({ const Value t3930[] = {Value(0.3), Value(most_8460)}; invoke(t3929, NM(404), SITE(2523), t3930, uint32_t(2)); }); }) : ({ const Value t3931 = d_8455; ({ const Value t3932[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_8455, undefined, nullptr, uint32_t(0))))))}; invoke(t3931, NM(404), SITE(2524), t3932, uint32_t(2)); }); })))), (2100.0 / rad2_8471)); }); Value ramp2_8474 = ({ const Value t3934[] = {Value(((rad2_8471 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_8471))), Value(Jmax(330.0, (80000.0 / rad2_8471)))}; call(G.clamp_25, undefined, t3934, uint32_t(3)); }); double len2_8475 = ({ Value t3935 = add(Value((angle_8473 * rad2_8471)), ramp2_8474); Jmax(num(t3935), (2.2 * num(ramp2_8474))); });
if (less(add(x2_8461, Value(len2_8475)), Value(stop2_8354), 1)) {
break;
}
(void)({ const Value t3936 = arcs_8350; ({ const Value t3937[] = {made(SHAPE(41), {x2_8461, Value(len2_8475), ramp2_8474, Value((num(side8_8463) / rad2_8471)), Value(psi2_8462), Value(rad2_8471)})}; invoke(t3936, NM(5), SITE(2525), t3937, uint32_t(1)); }); });
(void)(psi2_8462 = ({ double t3939 = psi2_8462; (t3939 + ({ double t3938 = (num(side8_8463) / rad2_8471); (t3938 * (len2_8475 - num(ramp2_8474))); })); }));
if ((run9_8464 <= 0.0)) {
(void)(run9_8464 = (1.0 + std::floor((num(call(d_8455, undefined, nullptr, uint32_t(0))) * (vast_8457 ? 1.7 : 4.5)))));
}
(void)(x2_8461 = ({ Value t3946 = x2_8461; add(t3946, add(Value(len2_8475), (((run9_8464 = (run9_8464 - 1.0)) > 0.0) ? ({ const Value t3940 = d_8455; ({ const Value t3941[] = {Value(20.0), Value(170.0)}; invoke(t3940, NM(404), SITE(2526), t3941, uint32_t(2)); }); }) : (vast_8457 ? ({ const Value t3942 = d_8455; ({ const Value t3943[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R3_8319, NM(410), SITE(2527))) - 0.6)))))}; invoke(t3942, NM(404), SITE(2528), t3943, uint32_t(2)); }); }) : ({ const Value t3944 = d_8455; ({ const Value t3945[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R3_8319, NM(410), SITE(2529))))))}; invoke(t3944, NM(404), SITE(2530), t3945, uint32_t(2)); }); }))))); }));
}
} }
double from3_8466 = Jmax(num((less(x2_8461, Value(stop2_8354), 1) ? Value((num(L2_8322) - tail3_8353)) : x2_8461)), (stop2_8354 - 1500.0)); double rest5_8467 = ((num(L2_8322) - from3_8466) - 120.0); double ramp_8468 = Jmin(320.0, (rest5_8467 / 4.0)); double len_8469 = rest5_8467;
(void)({ const Value t3947 = arcs_8350; ({ const Value t3948[] = {made(SHAPE(41), {Value(from3_8466), Value(len_8469), Value(ramp_8468), Value(((turn4_8352 - psi2_8462) / (len_8469 - ramp_8468))), Value(psi2_8462), Value(std::fabs(((len_8469 - ramp_8468) / ({ const double t3949 = (turn4_8352 - psi2_8462); truthy(t3949) ? t3949 : 1e-9; }))))})}; invoke(t3947, NM(5), SITE(2531), t3948, uint32_t(1)); }); });
}
}
Value bend3_8359 = Value(function(w268, "bend3", 1, {arcs_8350, want_8351}, 2));
(void)({ const Value t3950 = bend3_8359; set(out7_8325, NM(411), t3950, SITE(2532)); t3950; });
(void)({ const Value t3951 = arcs_8350; set(out7_8325, NM(412), t3951, SITE(2533)); t3951; });
Value items_8360 = Value(array()); Value taken_8361 = Value(array());
(void)({ const Value t3952 = items_8360; set(out7_8325, NM(413), t3952, SITE(2534)); t3952; });

Value put5_8363 = Value(function(w271, "put5", 2, {c2_8318, items_8360}, 2));
Value fuelAt_8364 = ((!truthy(get(R3_8319, NM(414), SITE(2542))) && !truthy(get(R3_8319, NM(390), SITE(2543)))) ? Value(array()) : (truthy(get(R3_8319, NM(390), SITE(2541))) ? listed({Value(Jmax(1900.0, ({ Value t3955 = element(foot7_8332, 0.0); (num(t3955) - num(({ const Value t3953 = r_8320; ({ const Value t3954[] = {Value(900.0), Value(1800.0)}; invoke(t3953, NM(404), SITE(2535), t3954, uint32_t(2)); }); }))); }))), Value(({ double t3959 = (num(L2_8322) - 1900.0); Jmin(t3959, num(({ Value t3958 = element(foot7_8332, 1.0); add(t3958, ({ const Value t3956 = r_8320; ({ const Value t3957[] = {Value(900.0), Value(1800.0)}; invoke(t3956, NM(404), SITE(2536), t3957, uint32_t(2)); }); })); }))); }))}) : ({ const Value t3964 = ({ Arr* t3960 = array(1); spread(t3960, ({ const Value t3963 = ({ const Value t3961[] = {Value(Jmax(1.0, Jround((({ double t3962 = (num(L2_8322) / G.KM_515); (t3962 / num(get(R3_8319, NM(414), SITE(2538)))); }) + 0.15))))}; call(global(NM(126), SITE(2537)), undefined, t3961, uint32_t(1)); }); invoke(t3963, NM(415), SITE(2539), nullptr, uint32_t(0)); })); Value{t3960}; }); ({ const Value t3965[] = {Value(function(w272, "", 3, {r_8320, L2_8322}, 2))}; invoke(t3964, NM(41), SITE(2540), t3965, uint32_t(1)); }); })));
(void)({ const Value t3966 = fuelAt_8364; ({ const Value t3967[] = {Value(function(w273, "", 2, {L2_8322, high4_8349, taken_8361, R3_8319, put5_8363, r_8320, c2_8318, out7_8325, Value(reinterpret_cast<uint64_t>(NAMES12_8255), 0), items_8360, humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2))}; invoke(t3966, NM(12), SITE(2544), t3967, uint32_t(1)); }); });
if (truthy(get(R3_8319, NM(390), SITE(2545)))) {
{
(void)({ Value t3974 = top2_8331->v; f271(TX(162), t3974, made(SHAPE(42), {({ Value t3973 = ({ const Value t3968 = r_8320; ({ const Value t3969[] = {({ const Value t3970 = get(NAMES12_8255->v, NM(390), SITE(2546)); truthy(t3970) ? t3970 : get(NAMES12_8255->v, NM(100), SITE(2547)); })}; invoke(t3968, NM(266), SITE(2548), t3969, uint32_t(1)); }); }); add(t3973, (truthy(({ const Value t3971 = r_8320; ({ const Value t3972[] = {Value(0.7)}; invoke(t3971, NM(403), SITE(2551), t3972, uint32_t(1)); }); })) ? element(get(NAMES12_8255->v, NM(416), SITE(2549)), 0.0) : element(get(NAMES12_8255->v, NM(416), SITE(2550)), 1.0))); }), Value(Jround(num(element(f266(top2_8331->v, humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 0.0))))}), c2_8318, items_8360); });
(void)({ Value t3975 = add(top2_8331->v, Value(130.0)); f271(TX(163), t3975, made(SHAPE(43), {TX(164)}), c2_8318, items_8360); });
if (truthy(get(get(R3_8319, NM(390), SITE(2552)), NM(417), SITE(2553)))) {
(void)({ Value t3979 = add(top2_8331->v, Value(40.0)); f271(TX(159), t3979, made(SHAPE(44), {get(get(R3_8319, NM(390), SITE(2554)), NM(417), SITE(2555)), Value(62.0), Value(std::floor((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t3976 = r_8320; ({ const Value t3977[] = {({ const Value t3978 = get(NAMES12_8255->v, NM(390), SITE(2556)); truthy(t3978) ? t3978 : get(NAMES12_8255->v, NM(100), SITE(2557)); })}; invoke(t3976, NM(266), SITE(2558), t3977, uint32_t(1)); }); })}), c2_8318, items_8360); });
}
(void)({ const Value t3980 = taken_8361; ({ const Value t3981[] = {listed({Value((num(top2_8331->v) - 500.0)), add(top2_8331->v, Value(500.0))})}; invoke(t3980, NM(5), SITE(2559), t3981, uint32_t(1)); }); });
}
}
if (truthy(get(R3_8319, NM(390), SITE(2560)))) {
{
Value pins2_8512 = ({ const Value t3982 = arcs_8350; ({ const Value t3983[] = {Value(function(w277, "", 1, {}, 2))}; invoke(t3982, NM(4), SITE(2561), t3983, uint32_t(1)); }); });
(void)({ const Value t3984 = pins2_8512; ({ const Value t3985[] = {Value(function(w278, "", 2, {put5_8363, Value(reinterpret_cast<uint64_t>(top2_8331), 0), pins2_8512, high4_8349, humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343, c2_8318, items_8360}, 2))}; invoke(t3984, NM(12), SITE(2562), t3985, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t3986 = get(R3_8319, NM(66), SITE(2563)); !truthy(t3986) ? t3986 : Value(!truthy(get(R3_8319, NM(418), SITE(2564)))); }))) {
{
Value name_8518 = f315(r_8320, ({ const Value t3987 = get(R3_8319, NM(419), SITE(2565)); truthy(t3987) ? t3987 : get(NAMES12_8255->v, NM(420), SITE(2566)); }), NAMES12_8255);
(void)f271(TX(97), Value(350.0), made(SHAPE(45), {name_8518, Value((num(add(get(c2_8318, NM(324), SITE(2567)), L2_8322)) - 350.0))}), c2_8318, items_8360);
}
}
if (truthy(get(R3_8319, NM(418), SITE(2568)))) {
(void)({ const Value t3988 = R3_8319; ({ const Value t3989[] = {out7_8325, made(SHAPE(46), {put5_8363, r_8320, seed2_8250->v, Value(function(w281, "name", 0, {r_8320, c2_8318, Value(reinterpret_cast<uint64_t>(NAMES12_8255), 0)}, 2)), Value(function(w282, "fuel", 2, {taken_8361, put5_8363, r_8320, c2_8318, Value(reinterpret_cast<uint64_t>(NAMES12_8255), 0), items_8360}, 2))})}; invoke(t3988, NM(418), SITE(2569), t3989, uint32_t(2)); }); });
}
Value build8_8365 = ({ const Value t3990 = get(R3_8319, NM(422), SITE(2570)); truthy(t3990) ? t3990 : Value(array()); });
for (Walk t3991(build8_8365); t3991.next();) { const Value t3992 = listOf(t3991.now()); Value kind4_8521 = element(t3992, 0.0); Value n4_8522 = element(t3992, 1.0); Value a2_8523 = element(t3992, 2.0); Value b_8524 = element(t3992, 3.0); Value da_8525 = element(t3992, 4.0); Value db5_8526 = element(t3992, 5.0);
{ double q2_8527 = std::floor(num(add(n4_8522, call(r_8320, undefined, nullptr, uint32_t(0)))));
for (; (q2_8527 > 0.0); (q2_8527 = (q2_8527 - 1.0))) {
{ double t_8528 = 0.0;
for (; (t_8528 < 14.0); (t_8528 = (t_8528 + 1.0))) {
{
Value len_8529 = ({ const Value t3995 = r_8320; ({ const Value t3996[] = {a2_8523, b_8524}; invoke(t3995, NM(404), SITE(2571), t3996, uint32_t(2)); }); }); Value x2_8530 = ({ const Value t3997 = r_8320; ({ const Value t3998[] = {Value(900.0), Value((num(L2_8322) - 900.0))}; invoke(t3997, NM(404), SITE(2572), t3998, uint32_t(2)); }); });
if (truthy(({ const Value t4001 = ({ const Value t3999 = arcs_8350; ({ const Value t4000[] = {Value(function(w283, "", 1, {x2_8530, len_8529}, 2))}; invoke(t3999, NM(8), SITE(2573), t4000, uint32_t(1)); }); }); truthy(t4001) ? t4001 : Value(!f269(x2_8530, len_8529, 260.0, L2_8322, taken_8361)); }))) {
continue;
}
if (equal(kind4_8521, TX(41))) {
{
double depth2_8532 = ({ Value t4006 = ({ const Value t4002 = r_8320; ({ const Value t4003[] = {da_8525, db5_8526}; invoke(t4002, NM(404), SITE(2574), t4003, uint32_t(2)); }); }); Jmin(num(t4006), ({ Value t4005 = element(f266(x2_8530, humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 0.0); (num(t4005) - num(({ const Value t4004 = get(R3_8319, NM(423), SITE(2575)); !t4004.none() ? t4004 : Value((-99.0)); }))); })); });
Value it_8533 = ({ double t4010 = (num(x2_8530) - (num(len_8529) / 2.0)); f271(kind4_8521, Value(t4010), made(SHAPE(47), {len_8529, Value(depth2_8532), ({ Value t4007 = add(get(c2_8318, NM(324), SITE(2576)), x2_8530); add(t4007, Value((num(len_8529) / 2.0))); }), ({ const Value t4008 = r_8320; ({ const Value t4009[] = {get(NAMES12_8255->v, NM(394), SITE(2577))}; invoke(t4008, NM(266), SITE(2578), t4009, uint32_t(1)); }); })}), c2_8318, items_8360); });
if (truthy(get(R3_8319, NM(16), SITE(2579)))) {
{
(void)({ const bool t4011 = true; set(it_8533, NM(425), Value(t4011), SITE(2580)); t4011; });
if (less(len_8529, Value(1450.0), 1)) {
{
Value H6_8534 = ({ const Value t4012 = r_8320; ({ Arr* t4013 = array(1); spread(t4013, get(R3_8319, NM(16), SITE(2581))); const Value t4013r = invoke(t4012, NM(404), SITE(2582), t4013->a, uint32_t(t4013->n)); keep(t4013); t4013r; }); }); double half5_8535 = Jmax(((num(H6_8534) * G.PI2_513) / 0.084), 500.0);
(void)({ const Value t4014 = humps_8347; ({ const Value t4015[] = {listed({add(x2_8530, Value(({ double t4016 = (((num(len_8529) / 2.0) - half5_8535) - 60.0); (t4016 * ((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_8535), H6_8534})}; invoke(t4014, NM(5), SITE(2583), t4015, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4021 = (num(x2_8530) - (num(len_8529) / 2.0)); f271(kind4_8521, Value(t4021), made(SHAPE(48), {len_8529, ({ Value t4017 = add(get(c2_8318, NM(324), SITE(2584)), x2_8530); add(t4017, Value((num(len_8529) / 2.0))); }), ({ Value t4020 = f315(r_8320, ({ const Value t4018 = get(R3_8319, NM(426), SITE(2585)); truthy(t4018) ? t4018 : get(c2_8318, NM(67), SITE(2586)); }), NAMES12_8255); add(t4020, ({ const Value t4019 = get(land_8252->v, NM(427), SITE(2587)); !t4019.none() ? t4019 : TX(165); })); })}), c2_8318, items_8360); });
}
break;
}
} }
} }
}
Value seen2_8366 = construct(global(NM(428), SITE(2588)), nullptr, uint32_t(0)); Value sights8_8367 = ({ const Value t4022 = get(R3_8319, NM(429), SITE(2589)); ({ const Value t4023[] = {Value(function(w284, "", 1, {c2_8318, Value(reinterpret_cast<uint64_t>(owners_8277), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0)}, 2))}; invoke(t4022, NM(4), SITE(2590), t4023, uint32_t(1)); }); });
Value was_8368 = Value(array());
Value put__8369 = Value(array());
if (truthy(lengthOf(sights8_8367, SITE(2591)))) {
{ Box* x2_8540 = box((truthy(get(R3_8319, NM(431), SITE(2599))) ? ({ const Value t4032 = r_8320; ({ Arr* t4033 = array(1); spread(t4033, get(R3_8319, NM(431), SITE(2596))); const Value t4033r = invoke(t4032, NM(404), SITE(2597), t4033->a, uint32_t(t4033->n)); keep(t4033); t4033r; }); }) : ({ const Value t4034 = r_8320; ({ const Value t4035[] = {Value(2500.0), Value(7000.0)}; invoke(t4034, NM(404), SITE(2598), t4035, uint32_t(2)); }); })));
for (bool t4031 = false;; t4031 = true) { if (t4031) { x2_8540 = box(x2_8540->v); (void)(x2_8540->v = ({ Value t4030 = x2_8540->v; add(t4030, (truthy(get(R3_8319, NM(66), SITE(2595))) ? ({ const Value t4024 = r_8320; ({ const Value t4025[] = {Value(1400.0), Value(2400.0)}; invoke(t4024, NM(404), SITE(2592), t4025, uint32_t(2)); }); }) : ({ Value t4029 = ({ const Value t4026 = get(R3_8319, NM(267), SITE(2593)); truthy(t4026) ? t4026 : Value(3200.0); }); add(t4029, Value(({ Value t4028 = ({ const Value t4027 = get(R3_8319, NM(430), SITE(2594)); truthy(t4027) ? t4027 : Value(5200.0); }); (num(t4028) * (-std::log((1.0 - (0.95 * num(call(r_8320, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4036 = x2_8540->v; less(t4036, Value((num(L2_8322) - (truthy(get(R3_8319, NM(431), SITE(2600))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f287(sights8_8367, seen2_8366, x2_8540, was_8368, put__8369), SITE(2601)))) {
{
if (truthy(({ const Value t4037 = sights8_8367; ({ const Value t4038[] = {Value(function(w290, "", 1, {seen2_8366}, 2))}; invoke(t4037, NM(268), SITE(2602), t4038, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4041 = listOf(({ const Value t4039 = r_8320; ({ const Value t4040[] = {f287(sights8_8367, seen2_8366, x2_8540, was_8368, put__8369)}; invoke(t4039, NM(266), SITE(2603), t4040, uint32_t(1)); }); })); Value what_8542 = element(t4041, 0.0); Value a2_8543 = element(t4041, 1.0); Value b_8544 = element(t4041, 2.0); Value flat9_8545 = element(t4041, 3.0); Value z_8546 = ({ const Value t4042 = r_8320; ({ const Value t4043[] = {a2_8543, b_8544}; invoke(t4042, NM(404), SITE(2604), t4043, uint32_t(2)); }); });
(void)({ const Value t4044 = was_8368; ({ const Value t4045[] = {what_8542}; invoke(t4044, NM(5), SITE(2605), t4045, uint32_t(1)); }); });
if (truthy(({ const bool t4048 = !truthy(({ const Value t4046 = G.MANY3_246; ({ const Value t4047[] = {what_8542}; invoke(t4046, NM(10), SITE(2606), t4047, uint32_t(1)); }); })); t4048 ? Value(t4048) : get(R3_8319, NM(66), SITE(2607)); }))) {
(void)({ const Value t4049 = seen2_8366; ({ const Value t4050[] = {what_8542}; invoke(t4049, NM(432), SITE(2608), t4050, uint32_t(1)); }); });
}
if (truthy(({ const Value t4054 = ({ const Value t4051 = get(R3_8319, NM(16), SITE(2609)); !truthy(t4051) ? t4051 : Value(less(z_8546, Value(130.0), 0)); }); !truthy(t4054) ? t4054 : ({ const Value t4052 = items_8360; ({ const Value t4053[] = {Value(function(w291, "", 1, {Value(reinterpret_cast<uint64_t>(x2_8540), 0)}, 2))}; invoke(t4052, NM(8), SITE(2610), t4053, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4055 = was_8368; invoke(t4055, NM(178), SITE(2611), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat9_8545, TX(166))) {
{
if (({ Value t4056 = element(f266(x2_8540->v, humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 0.0); less(t4056, add(get(get(R3_8319, NM(394), SITE(2612)), NM(395), SITE(2613)), Value(14.0)), 1); })) {
{
(void)({ const Value t4057 = was_8368; invoke(t4057, NM(178), SITE(2614), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat9_8545)) {
{
double low9_8553 = 9.0; Value x12_8554 = x2_8540->v;
{ double q2_8555 = (-10.0);
for (; (q2_8555 <= 10.0); (q2_8555 = (q2_8555 + 1.0))) {
{
Value e_8556 = ({ const Value t4059[] = {({ Value t4060 = x2_8540->v; add(t4060, Value((q2_8555 * 120.0))); }), Value(Jmin(1500.0, num(x2_8540->v))), Value(({ double t4061 = (num(L2_8322) - 1500.0); Jmax(t4061, num(x2_8540->v)); }))}; call(G.clamp_25, undefined, t4059, uint32_t(3)); }); double v_8557 = num(({ Value t4066 = ({ const Value t4062 = global(NM(39), SITE(2615)); ({ Arr* t4063 = array(1); spread(t4063, ({ const Value t4064 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4065[] = {Value(function(w292, "", 1, {high4_8349, e_8556, humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2))}; invoke(t4064, NM(41), SITE(2616), t4065, uint32_t(1)); }); })); const Value t4063r = invoke(t4062, NM(252), SITE(2617), t4063->a, uint32_t(t4063->n)); keep(t4063); t4063r; }); }); add(t4066, Value((std::fabs(q2_8555) * 0.0004))); }));
if ((v_8557 < low9_8553)) {
{
(void)(low9_8553 = v_8557);
(void)(x12_8554 = e_8556);
}
}
}
} }
if ((low9_8553 > 0.034)) {
{
(void)({ const Value t4067 = was_8368; invoke(t4067, NM(178), SITE(2618), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_8540->v = x12_8554);
}
}
}
if (({ Value t4071 = lengthOf(was_8368, SITE(2619)); less(t4071, Value(Jmin(4.0, (num(get(({ const Value t4068[] = {({ const Value t4069 = sights8_8367; ({ const Value t4070[] = {Value(function(w293, "", 1, {}, 2))}; invoke(t4069, NM(41), SITE(2620), t4070, uint32_t(1)); }); })}; construct(global(NM(428), SITE(2621)), t4068, uint32_t(1)); }), NM(148), SITE(2622))) - 1.0))), 1); })) {
(void)({ const Value t4072 = was_8368; invoke(t4072, NM(200), SITE(2623), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4075 = f285(what_8542, x2_8540->v, put__8369); truthy(t4075) ? t4075 : ({ const Value t4073 = put__8369; ({ const Value t4074[] = {Value(function(w294, "", 1, {Value(reinterpret_cast<uint64_t>(x2_8540), 0)}, 2))}; invoke(t4073, NM(8), SITE(2624), t4074, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4076 = was_8368; invoke(t4076, NM(178), SITE(2625), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4077 = x2_8540->v; add(t4077, Value((num(z_8546) * 0.9))); }), L2_8322, 0) && !(equal(what_8542, TX(167)) && !f269(x2_8540->v, Value(900.0), 100.0, L2_8322, taken_8361)))) {
(void)({ const Value t4078 = put__8369; ({ const Value t4079[] = {listed({what_8542, x2_8540->v})}; invoke(t4078, NM(5), SITE(2626), t4079, uint32_t(1)); }); });
(void)({ Value t4082 = x2_8540->v; f271(TX(159), t4082, made(SHAPE(44), {what_8542, z_8546, Value(std::floor((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4080 = listed({TX(168), TX(169), TX(170), TX(171), TX(172), TX(173)}); ({ const Value t4081[] = {what_8542}; invoke(t4080, NM(241), SITE(2628), t4081, uint32_t(1)); }); })) ? f315(r_8320, get(c2_8318, NM(67), SITE(2627)), NAMES12_8255) : TX(26))}), c2_8318, items_8360); });
}
}
} }
}
{ double x2_8561 = ({ Value t4090 = ({ const Value t4088 = r_8320; ({ const Value t4089[] = {Value(3.0), Value(7.0)}; invoke(t4088, NM(404), SITE(2630), t4089, uint32_t(2)); }); }); (num(t4090) * G.KM_515); });
for (; ({ double t4091 = x2_8561; (t4091 < (num(L2_8322) - 2000.0)); }); (void)(x2_8561 = ({ double t4086 = x2_8561; (t4086 + ({ Value t4085 = ({ const Value t4083 = r_8320; ({ const Value t4084[] = {Value(9.0), Value(15.0)}; invoke(t4083, NM(404), SITE(2629), t4084, uint32_t(2)); }); }); (num(t4085) * G.KM_515); })); }))) {
{
double at12_8562 = 0.0; double low9_8563 = 1.0;
if (!equal(get(land_8252->v, NM(433), SITE(2631)), Value(false))) {
{ double q2_8564 = 0.0;
for (; (q2_8564 < 17.0); (q2_8564 = (q2_8564 + 1.0))) {
{
double y_8565 = ({ double t4094 = x2_8561; (t4094 + (({ double t4093 = (truthy(double(i32(q2_8564) & i32(1.0))) ? 1.0 : (-1.0)); (t4093 * double(i32((q2_8564 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_8565 < 1500.0) || (y_8565 > (num(L2_8322) - 1500.0))) || equal(({ Value t4096; t4096 = ({ const Value t4097 = land_8252->v; const Value t4098 = get(t4097, NM(392), SITE(2632)); if (t4098.none()) goto L4095; ({ const Value t4099[] = {out7_8325, Value(y_8565)}; call(t4098, t4097, t4099, uint32_t(2)); }); }); L4095: t4096; }), Value(false)))) {
continue;
}
double v_8566 = num(({ Value t4104 = ({ const Value t4100 = global(NM(39), SITE(2633)); ({ Arr* t4101 = array(1); spread(t4101, ({ const Value t4102 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4103[] = {Value(function(w295, "", 1, {high4_8349, Value(y_8565), humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2))}; invoke(t4102, NM(41), SITE(2634), t4103, uint32_t(1)); }); })); const Value t4101r = invoke(t4100, NM(252), SITE(2635), t4101->a, uint32_t(t4101->n)); keep(t4101); t4101r; }); }); add(t4104, Value((q2_8564 * 0.0004))); }));
if (((v_8566 < low9_8563) && !truthy(({ const Value t4105 = taken_8361; ({ const Value t4106[] = {Value(function(w296, "", 1, {Value(y_8565)}, 2))}; invoke(t4105, NM(8), SITE(2636), t4106, uint32_t(1)); }); })))) {
{
(void)(low9_8563 = v_8566);
(void)(at12_8562 = y_8565);
}
}
}
} }
}
if (truthy(({ const Value t4108 = ({ const double t4107 = at12_8562; !truthy(t4107) ? Value(t4107) : Value((low9_8563 < 0.06)); }); !truthy(t4108) ? t4108 : Value(f269(Value(at12_8562), Value(200.0), 200.0, L2_8322, taken_8361)); }))) {
(void)({ double t4110 = at12_8562; f271(TX(18), Value(t4110), made(SHAPE(49), {f315(r_8320, get(c2_8318, NM(67), SITE(2637)), NAMES12_8255), Value(std::floor((num(({ const Value t4109[] = {seed2_8250->v, Value(77.0), Value(Jround(at12_8562))}; call(G.hash_29, undefined, t4109, uint32_t(3)); })) * 1000000.0)))}), c2_8318, items_8360); });
}
}
} }
if (truthy(get(R3_8319, NM(434), SITE(2638)))) {
{ double q2_8569 = 0.0;
for (; (q2_8569 < 2.0); (q2_8569 = (q2_8569 + 1.0))) {
{
Value x2_8570 = ({ const Value t4112 = r_8320; ({ const Value t4113[] = {Value(3000.0), Value((num(L2_8322) - 2500.0))}; invoke(t4112, NM(404), SITE(2639), t4113, uint32_t(2)); }); });
if (f269(x2_8570, Value(100.0), 150.0, L2_8322, taken_8361)) {
(void)f271(TX(163), x2_8570, made(SHAPE(43), {f315(r_8320, get(c2_8318, NM(67), SITE(2640)), NAMES12_8255)}), c2_8318, items_8360);
}
}
} }
}
(void)({ const Value t4114 = Value(array()); set(out7_8325, NM(381), t4114, SITE(2641)); t4114; });
{ double x2_8571 = ({ Value t4118 = ({ const Value t4116 = r_8320; ({ const Value t4117[] = {Value(1.0), Value(9.0)}; invoke(t4116, NM(404), SITE(2642), t4117, uint32_t(2)); }); }); (num(t4118) * G.KM_515); });
for (; ({ double t4119 = x2_8571; (t4119 < (num(L2_8322) - 3000.0)); }); ) {
{
double len_8572 = ({ Value t4122 = ({ const Value t4120 = r_8320; ({ const Value t4121[] = {Value(3.0), Value(11.0)}; invoke(t4120, NM(404), SITE(2643), t4121, uint32_t(2)); }); }); (num(t4122) * G.KM_515); });
(void)({ const Value t4123 = get(out7_8325, NM(381), SITE(2644)); ({ const Value t4124[] = {made(SHAPE(50), {Value(x2_8571), Value(({ double t4125 = (num(L2_8322) - 500.0); Jmin(t4125, (x2_8571 + len_8572)); })), ({ const bool t4128 = !!truthy(get(R3_8319, NM(436), SITE(2645))); t4128 ? Value(t4128) : ({ const Value t4126 = r_8320; ({ const Value t4127[] = {Value(0.3)}; invoke(t4126, NM(403), SITE(2646), t4127, uint32_t(1)); }); }); })})}; invoke(t4123, NM(5), SITE(2647), t4124, uint32_t(1)); }); });
(void)(x2_8571 = ({ double t4132 = x2_8571; (t4132 + (len_8572 + ({ Value t4131 = ({ const Value t4129 = r_8320; ({ const Value t4130[] = {Value(4.0), Value(16.0)}; invoke(t4129, NM(404), SITE(2648), t4130, uint32_t(2)); }); }); (num(t4131) * G.KM_515); }))); }));
}
} }
if (truthy(({ const Value t4134 = ({ const Value t4133 = get(R3_8319, NM(390), SITE(2649)); truthy(t4133) ? t4133 : get(R3_8319, NM(66), SITE(2650)); }); truthy(t4134) ? t4134 : get(R3_8319, NM(437), SITE(2651)); }))) {
(void)({ const double t4135 = 0.0; set(get(out7_8325, NM(381), SITE(2652)), NM(7), Value(t4135), SITE(2653)); t4135; });
}
(void)({ const Value t4136 = Value(array()); set(out7_8325, NM(438), t4136, SITE(2654)); t4136; });
{ double x2_8573 = 0.0;
for (; less(Value(x2_8573), L2_8322, 0); (void)(x2_8573 = ({ double t4140 = x2_8573; (t4140 + ({ Value t4139 = ({ const Value t4137 = r_8320; ({ const Value t4138[] = {Value(3.0), Value(12.0)}; invoke(t4137, NM(404), SITE(2655), t4138, uint32_t(2)); }); }); (num(t4139) * G.KM_515); })); }))) {
(void)({ const Value t4142 = get(out7_8325, NM(438), SITE(2656)); ({ const Value t4143[] = {({ Obj* t4144 = object(2); t4144->put(NM(0), Value(x2_8573)); copyInto(t4144, ({ const Value t4145 = r_8320; ({ const Value t4146[] = {(equal(get(out7_8325, NM(386), SITE(2659)), TX(161)) ? listed({G.ASPHALT_519, G.ASPHALT_519, G.CONCRETE_520}) : (truthy(get(R3_8319, NM(440), SITE(2658))) ? listed({G.WORN_521, G.BROKEN_522, G.BROKEN_522}) : (truthy(get(R3_8319, NM(439), SITE(2657))) ? listed({G.ASPHALT_519, G.WORN_521, G.WORN_521}) : listed({G.ASPHALT_519, G.ASPHALT_519, G.WORN_521}))))}; invoke(t4145, NM(266), SITE(2660), t4146, uint32_t(1)); }); })); Value{t4144}; })}; invoke(t4142, NM(5), SITE(2661), t4143, uint32_t(1)); }); });
} }
if (truthy(get(R3_8319, NM(441), SITE(2662)))) {
(void)({ const Value t4147 = get(out7_8325, NM(438), SITE(2663)); ({ const Value t4148[] = {Value(function(w297, "", 2, {r_8320, R3_8319}, 2))}; invoke(t4147, NM(12), SITE(2664), t4148, uint32_t(1)); }); });
}
(void)({ const Value t4151 = ({ Value t4149 = get(out7_8325, NM(438), SITE(2665)); Value t4150 = get(out7_8325, NM(386), SITE(2666)); f7(t4149, land_8252->v, R3_8319, t4150, seed2_8250->v, id_8317, L2_8322, items_8360); }); set(out7_8325, NM(438), t4151, SITE(2667)); t4151; });
for (Walk t4152(get(out7_8325, NM(438), SITE(2668))); t4152.next();) { Value q2_8576 = t4152.now();
if (less(get(q2_8576, NM(0), SITE(2669)), Value(0.0), 1)) {
(void)({ const double t4155 = ({ double t4154 = (Jround((num(({ Value t4153 = get(c2_8318, NM(324), SITE(2670)); add(t4153, get(q2_8576, NM(0), SITE(2671))); })) / 10.0)) * 10.0); (t4154 - num(get(c2_8318, NM(324), SITE(2672)))); }); set(q2_8576, NM(0), Value(t4155), SITE(2673)); t4155; });
}
}
(void)({ const Value t4157 = ({ Value t4156 = get(out7_8325, NM(386), SITE(2674)); f1(land_8252->v, R3_8319, t4156, seed2_8250->v, id_8317, L2_8322, items_8360); }); set(out7_8325, NM(442), t4157, SITE(2675)); t4157; });
if (truthy(get(R3_8319, NM(26), SITE(2676)))) {
(void)f307(out7_8325, put5_8363, seed2_8250);
}
Value tunnels_8371 = ({ const Value t4158 = items_8360; ({ const Value t4159[] = {Value(function(w298, "", 1, {}, 2))}; invoke(t4158, NM(4), SITE(2677), t4159, uint32_t(1)); }); }); Value base9_8372 = (equal(get(out7_8325, NM(386), SITE(2691)), TX(161)) ? ({ const Value t4166 = ({ Value t4161; t4161 = ({ const Value t4162 = get(land_8252->v, NM(443), SITE(2678)); if (t4162.none()) goto L4160; get(t4162, NM(444), SITE(2679)); }); L4160: t4161; }); !t4166.none() ? t4166 : Value((truthy(({ const Value t4165 = ({ const Value t4163 = r_8320; ({ const Value t4164[] = {Value((truthy(get(R3_8319, NM(425), SITE(2681))) ? 0.6 : 0.35))}; invoke(t4163, NM(403), SITE(2682), t4164, uint32_t(1)); }); }); !truthy(t4165) ? t4165 : get(land_8252->v, NM(445), SITE(2683)); })) ? 0.0 : (truthy(get(R3_8319, NM(425), SITE(2680))) ? 130.0 : 120.0))); }) : (equal(get(out7_8325, NM(386), SITE(2690)), TX(97)) ? ({ const Value t4170 = ({ Value t4168; t4168 = ({ const Value t4169 = get(land_8252->v, NM(443), SITE(2684)); if (t4169.none()) goto L4167; get(t4169, NM(66), SITE(2685)); }); L4167: t4168; }); !t4170.none() ? t4170 : Value(50.0); }) : ({ const Value t4175 = get(R3_8319, NM(443), SITE(2686)); !t4175.none() ? t4175 : (equal(get(out7_8325, NM(386), SITE(2689)), TX(162)) ? Value(80.0) : ({ const Value t4174 = ({ Value t4172; t4172 = ({ const Value t4173 = get(land_8252->v, NM(443), SITE(2687)); if (t4173.none()) goto L4171; get(t4173, NM(446), SITE(2688)); }); L4171: t4172; }); !t4174.none() ? t4174 : Value(100.0); })); })));
Value zones_8373 = listed({listed({Value(0.0), base9_8372})});
for (Walk t4176(arcs_8350); t4176.next();) { Value o_8581 = t4176.now();
if (truthy(({ const bool t4177 = less(get(o_8581, NM(408), SITE(2692)), Value(900.0), 0); !t4177 ? Value(t4177) : base9_8372; }))) {
{
double v_8582 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_8581, NM(408), SITE(2693))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_8582), base9_8372, 0)) {
(void)({ double t4179 = (num(get(o_8581, NM(0), SITE(2694))) - 120.0); f299(Value(t4179), ({ Value t4178 = get(o_8581, NM(0), SITE(2695)); add(t4178, get(o_8581, NM(11), SITE(2696))); }), Jmax(30.0, v_8582), zones_8373); });
}
}
}
}
for (Walk t4180(tunnels_8371); t4180.next();) { Value t_8583 = t4180.now();
(void)({ double t4182 = (num(get(t_8583, NM(0), SITE(2697))) - 250.0); Value t4183 = ({ Value t4181 = get(t_8583, NM(0), SITE(2698)); add(t4181, get(t_8583, NM(11), SITE(2699))); }); f299(Value(t4182), t4183, (equal(get(out7_8325, NM(386), SITE(2700)), TX(161)) ? 100.0 : 70.0), zones_8373); });
}
(void)({ const Value t4184 = get(out7_8325, NM(438), SITE(2701)); ({ const Value t4185[] = {Value(function(w300, "", 2, {out7_8325, L2_8322, zones_8373}, 2))}; invoke(t4184, NM(12), SITE(2702), t4185, uint32_t(1)); }); });
if (equal(get(out7_8325, NM(386), SITE(2703)), TX(97))) {
{
(void)f299(Value(0.0), Value(600.0), 70.0, zones_8373);
(void)f299(Value((num(L2_8322) - 600.0)), L2_8322, 70.0, zones_8373);
}
}
Value cuts_8375 = ({ const Value t4186 = zones_8373; ({ const Value t4187[] = {Value(1.0)}; invoke(t4186, NM(187), SITE(2704), t4187, uint32_t(1)); }); }); Value marks3_8376 = ({ const Value t4195 = ({ const Value t4193 = ({ Arr* t4188 = array(1); spread(t4188, ({ const Value t4189[] = {({ Arr* t4190 = array(2); t4190->push(Value(0.0)); spread(t4190, ({ const Value t4191 = cuts_8375; ({ const Value t4192[] = {Value(function(w301, "", 1, {}, 2))}; invoke(t4191, NM(447), SITE(2705), t4192, uint32_t(1)); }); })); Value{t4190}; })}; construct(global(NM(428), SITE(2706)), t4189, uint32_t(1)); })); Value{t4188}; }); ({ const Value t4194[] = {Value(function(w302, "", 2, {}, 2))}; invoke(t4193, NM(21), SITE(2707), t4194, uint32_t(1)); }); }); ({ const Value t4196[] = {Value(function(w303, "", 1, {L2_8322}, 2))}; invoke(t4195, NM(4), SITE(2708), t4196, uint32_t(1)); }); }); Value lim22_8377 = ({ const Value t4197 = marks3_8376; ({ const Value t4198[] = {Value(function(w304, "", 1, {base9_8372, cuts_8375}, 2))}; invoke(t4197, NM(41), SITE(2709), t4198, uint32_t(1)); }); });
(void)({ const Value t4199 = Value(array()); set(out7_8325, NM(448), t4199, SITE(2710)); t4199; });
{ double i_8595 = 0.0;
for (; ({ double t4201 = i_8595; less(Value(t4201), lengthOf(marks3_8376, SITE(2711)), 0); }); (i_8595 = (i_8595 + 1.0))) {
{
Value l_8596 = ({ const Value t4202 = get(out7_8325, NM(448), SITE(2712)); ({ const Value t4203[] = {Value((-1.0))}; invoke(t4202, NM(6), SITE(2713), t4203, uint32_t(1)); }); });
if (truthy(({ const Value t4213 = l_8596; !truthy(t4213) ? t4213 : ({ const bool t4212 = ({ Value t4204 = get(l_8596, NM(141), SITE(2714)); equal(t4204, element(lim22_8377, i_8595)); }); t4212 ? Value(t4212) : ({ const Value t4211 = ({ const Value t4209 = ({ const bool t4206 = (({ Value t4205 = element(lim22_8377, i_8595); less(t4205, get(l_8596, NM(141), SITE(2715)), 1); }) || !truthy(element(lim22_8377, i_8595))); !t4206 ? Value(t4206) : get(l_8596, NM(141), SITE(2716)); }); !truthy(t4209) ? t4209 : Value((({ Value t4208 = ({ const Value t4207 = element(marks3_8376, (i_8595 + 1.0)); !t4207.none() ? t4207 : L2_8322; }); (num(t4208) - num(element(marks3_8376, i_8595))); }) < 400.0)); }); !truthy(t4211) ? t4211 : Value(({ double t4210 = (i_8595 + 1.0); less(Value(t4210), lengthOf(marks3_8376, SITE(2717)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t4214 = get(out7_8325, NM(448), SITE(2718)); ({ const Value t4215[] = {made(SHAPE(51), {element(marks3_8376, i_8595), element(lim22_8377, i_8595)})}; invoke(t4214, NM(5), SITE(2719), t4215, uint32_t(1)); }); });
}
} }
(void)({ const Value t4216 = get(out7_8325, NM(448), SITE(2720)); ({ const Value t4217[] = {Value(function(w305, "", 2, {c2_8318, put5_8363, items_8360, Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0)}, 2))}; invoke(t4216, NM(12), SITE(2721), t4217, uint32_t(1)); }); });
(void)({ const Value t4218 = items_8360; ({ const Value t4219[] = {Value(function(w306, "", 2, {}, 2))}; invoke(t4218, NM(21), SITE(2722), t4219, uint32_t(1)); }); });
return out7_8325;
}
Value w252(const Call& c) { (void)c; Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* NAMES12_8255 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_8261 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_8274 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_8277 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f252(c[0], REG_8253, seed2_8250, NAMES12_8255, land_8252, N8_8268, journeys9_8260, JOURNEYS_8254, levels_8261, wished_8274, owners_8277)); }
// limb6 18257
Value f443(Value l_9331, double t_9332, Value col_9333, Value c2_9317, Value line8_9321, double w_9320, Value tone3_9322) { 
(void)({ const Value t5866 = TX(70); set(c2_9317, NM(130), t5866, SITE(3998)); t5866; });
(void)({ const Value t5867 = c2_9317; invoke(t5867, NM(132), SITE(3999), nullptr, uint32_t(0)); });
(void)({ const Value t5868 = l_9331; ({ const Value t5869[] = {Value(function(w444, "", 2, {c2_9317}, 2))}; invoke(t5868, NM(12), SITE(4000), t5869, uint32_t(1)); }); });
(void)({ const Value t5870 = line8_9321; set(c2_9317, NM(131), t5870, SITE(4001)); t5870; });
(void)({ const double t5871 = (t_9332 + (1.6 * w_9320)); set(c2_9317, NM(135), Value(t5871), SITE(4002)); t5871; });
(void)({ const Value t5872 = c2_9317; invoke(t5872, NM(136), SITE(4003), nullptr, uint32_t(0)); });
(void)({ const Value t5874 = ({ const Value t5873[] = {col_9333}; call(tone3_9322, undefined, t5873, uint32_t(1)); }); set(c2_9317, NM(131), t5874, SITE(4004)); t5874; });
(void)({ const double t5875 = t_9332; set(c2_9317, NM(135), Value(t5875), SITE(4005)); t5875; });
(void)({ const Value t5876 = c2_9317; invoke(t5876, NM(136), SITE(4006), nullptr, uint32_t(0)); });
return undefined;
}
// map 22406
Value w528(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
return ({ const Value t7110[] = {listed({listed({Value((num(x_9750) - 0.06)), Value((num(y_9751) - 0.06))}), listed({add(x_9750, Value(0.16)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.18)), add(y_9751, Value(0.3))}), listed({Value((num(x_9750) - 0.06)), add(y_9751, Value(0.2))})}), ({ const Value t7111[] = {TX(356)}; call(tint4_9742, undefined, t7111, uint32_t(1)); })}; call(area5_9745, undefined, t7110, uint32_t(2)); });
}
// flowers 22449
Value w542(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ Value t7153 = listed({listed({x_9750, Value((num(y_9751) - 0.12))}), listed({add(x_9750, Value(0.04)), add(y_9751, Value(0.12))})}); f495(t7153, 0.03, ({ const Value t7152[] = {TX(369)}; call(tint4_9742, undefined, t7152, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
for (Walk t7154(listed({listed({Value(0.0), Value(0.16), TX(370)}), listed({Value(0.07), Value(0.2), TX(371)}), listed({Value(0.12), Value(0.13), TX(370)}), listed({Value(0.05), Value(0.12), TX(372)})})); t7154.next();) { const Value t7155 = listOf(t7154.now()); Value a2_9789 = element(t7155, 0.0); Value b_9790 = element(t7155, 1.0); Value q2_9791 = element(t7155, 2.0);
(void)({ const Value t7156[] = {add(x_9750, a2_9789), add(y_9751, b_9790), Value(0.05), ({ const Value t7157[] = {q2_9791}; call(tint4_9742, undefined, t7157, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7156, uint32_t(5)); });
}
return undefined;
}
// grinder 22476
Value w549(const Call& c) { (void)c;   const Value bone2_9744 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value disc_9746 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ const Value t7181[] = {listed({listed({Value((num(x_9750) - 0.09)), add(y_9751, Value(0.005))}), listed({add(x_9750, Value(0.12)), Value((num(y_9751) - 0.012))})}), Value(0.062), ({ const Value t7182[] = {TX(378)}; call(tint4_9742, undefined, t7182, uint32_t(1)); })}; call(bone2_9744, undefined, t7181, uint32_t(3)); });
(void)({ Value t7184 = listed({listed({add(x_9750, Value(0.05)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.1))})}); f495(t7184, 0.026, ({ const Value t7183[] = {TX(63)}; call(tint4_9742, undefined, t7183, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7185[] = {add(x_9750, Value(0.135)), Value((num(y_9751) - 0.022)), Value(0.034), ({ const Value t7186[] = {TX(379)}; call(tint4_9742, undefined, t7186, uint32_t(1)); })}; call(disc_9746, undefined, t7185, uint32_t(4)); });
(void)({ Value t7188 = listed({listed({add(x_9750, Value(0.085)), Value((num(y_9751) - 0.056))}), listed({add(x_9750, Value(0.2)), Value((num(y_9751) - 0.062))})}); f495(t7188, 0.014, ({ const Value t7187[] = {TX(380)}; call(tint4_9742, undefined, t7187, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7190 = listed({listed({Value((num(x_9750) - 0.09)), y_9751}), listed({Value((num(x_9750) - 0.2)), Value((num(y_9751) - 0.12))}), listed({Value((num(x_9750) - 0.3)), Value((num(y_9751) - 0.4))})}); f495(t7190, 0.012, ({ const Value t7189[] = {TX(381)}; call(tint4_9742, undefined, t7189, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// rect 26790
Value w741(const Call& c) { (void)c; Value self = c.self;  const Value c2_11127 = c.fn->held_()[0]; const double m3_11139 = num(c.fn->held_()[1]); const Value css11_11129 = c.fn->held_()[2]; const Value ink_11126 = c.fn->held_()[3];  Value x_11145 = c[0]; Value y_11146 = c[1]; Value w_11147 = c[2]; Value h4_11148 = c[3]; Value fill_11149 = c[4]; Value t11928 = c[5]; if (t11928.undef()) t11928 = Value(true); Value stroke_11150 = t11928; Value t11929 = c[6]; if (t11929.undef()) t11929 = Value(1.0); Value al_11151 = t11929; 
(void)({ const Value t11930 = c2_11127; invoke(t11930, NM(132), SITE(7656), nullptr, uint32_t(0)); });
(void)({ const Value t11931 = c2_11127; ({ const Value t11932[] = {({ const Value t11933 = self; ({ const Value t11934[] = {x_11145}; invoke(t11933, NM(76), SITE(7657), t11934, uint32_t(1)); }); }), ({ const Value t11935 = self; ({ const Value t11936[] = {add(y_11146, h4_11148), x_11145}; invoke(t11935, NM(198), SITE(7658), t11936, uint32_t(2)); }); }), Value((num(w_11147) * m3_11139)), Value((num(h4_11148) * m3_11139))}; invoke(t11931, NM(227), SITE(7659), t11932, uint32_t(4)); }); });
if (truthy(fill_11149)) {
{
(void)({ const Value t11938 = (equal(Value(kindOf(fill_11149)), TX(86)) ? fill_11149 : ({ const Value t11937[] = {fill_11149, al_11151}; call(css11_11129, undefined, t11937, uint32_t(2)); })); set(c2_11127, NM(49), t11938, SITE(7660)); t11938; });
(void)({ const Value t11939 = c2_11127; invoke(t11939, NM(134), SITE(7661), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11150)) {
{
(void)({ const Value t11940 = ink_11126; set(c2_11127, NM(131), t11940, SITE(7662)); t11940; });
(void)({ const double t11941 = 1.0; set(c2_11127, NM(135), Value(t11941), SITE(7663)); t11941; });
(void)({ const Value t11942 = c2_11127; invoke(t11942, NM(136), SITE(7664), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// disc 26824
Value w746(const Call& c) { (void)c; Value self = c.self;  const Value c2_11127 = c.fn->held_()[0]; const double m3_11139 = num(c.fn->held_()[1]); const Value css11_11129 = c.fn->held_()[2];  Value x_11167 = c[0]; Value y_11168 = c[1]; Value r_11169 = c[2]; Value fill_11170 = c[3]; 
(void)({ const Value t11983 = c2_11127; invoke(t11983, NM(132), SITE(7682), nullptr, uint32_t(0)); });
(void)({ const Value t11984 = c2_11127; ({ const Value t11985[] = {({ const Value t11986 = self; ({ const Value t11987[] = {x_11167}; invoke(t11986, NM(76), SITE(7683), t11987, uint32_t(1)); }); }), ({ const Value t11988 = self; ({ const Value t11989[] = {y_11168, x_11167}; invoke(t11988, NM(198), SITE(7684), t11989, uint32_t(2)); }); }), Value((num(r_11169) * m3_11139)), Value(0.0), Value(7.0)}; invoke(t11984, NM(146), SITE(7685), t11985, uint32_t(5)); }); });
(void)({ const Value t11991 = (equal(Value(kindOf(fill_11170)), TX(86)) ? fill_11170 : ({ const Value t11990[] = {fill_11170, Value(1.0)}; call(css11_11129, undefined, t11990, uint32_t(2)); })); set(c2_11127, NM(49), t11991, SITE(7686)); t11991; });
(void)({ const Value t11992 = c2_11127; invoke(t11992, NM(134), SITE(7687), nullptr, uint32_t(0)); });
return undefined;
}
// function 28215
Value w853(const Call& c) { (void)c;   const Value S37_11621 = c.fn->held_()[0];   
return ({ const Value t13500 = get(S37_11621, NM(156), SITE(8584)); ({ const Value t13501[] = {Value(function(w854, "", 1, {}, 2))}; invoke(t13500, NM(268), SITE(8585), t13501, uint32_t(1)); }); });
}
// function 28558
Value w916(const Call& c) { (void)c;     Value a2_11750 = c[0]; 
return Value(({ const double t14230 = 0.0; set(a2_11750, NM(433), Value(t14230), SITE(9079)); t14230; }));
}
// function 28665
Value w932(const Call& c) { (void)c;     Value a2_11782 = c[0]; 
return ({ const Value t14453 = a2_11782; ({ const Value t14454[] = {TX(889), Value(3.0)}; invoke(t14453, NM(890), SITE(9242), t14454, uint32_t(2)); }); });
}
// function 28693
Value w938(const Call& c) { (void)c;     Value q2_11794 = c[0]; 
return Value(({ const bool t14522 = true; set(q2_11794, NM(896), Value(t14522), SITE(9293)); t14522; }));
}
// function 28810
static Sleeper g960(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11839 = c[0]; 
Value o_11840 = ({ const Value t14758 = S37_11839; ({ const Value t14759[] = {({ Obj* t14760 = object(3); copyInto(t14760, ({ const Value t14761 = S37_11839; ({ const Value t14762[] = {TX(16)}; invoke(t14761, NM(877), SITE(9458), t14762, uint32_t(1)); }); })); t14760->put(NM(115), Value(6.0)); t14760->put(NM(116), TX(59)); Value{t14760}; }), TX(35)}; invoke(t14758, NM(888), SITE(9459), t14759, uint32_t(2)); }); });
(void)({ const Value t14763 = TX(915); set(o_11840, NM(10), t14763, SITE(9460)); t14763; });
Value l_11841 = Value(array());
{ double i_11842 = 0.0;
for (; (i_11842 < 9.0); (i_11842 = (i_11842 + 1.0))) {
(void)({ const Value t14765 = l_11841; ({ const Value t14766[] = {({ const Value t14767 = S37_11839; ({ const Value t14768[] = {TX(1011), null, made(SHAPE(196), {({ Value t14769 = add(get(o_11840, NM(0), SITE(9461)), Value(1.0)); add(t14769, Value((i_11842 * 0.42))); }), ({ double t14772 = (num(get(S37_11839, NM(74), SITE(9462))) - 0.1); add(Value(t14772), ({ const Value t14770 = S37_11839; ({ const Value t14771[] = {Value((-0.2)), Value(0.2)}; invoke(t14770, NM(86), SITE(9463), t14771, uint32_t(2)); }); })); }), TX(68), ({ const Value t14773 = S37_11839; ({ const Value t14774[] = {Value(0.9), Value(1.1)}; invoke(t14773, NM(86), SITE(9464), t14774, uint32_t(2)); }); })})}; invoke(t14767, NM(889), SITE(9465), t14768, uint32_t(3)); }); })}; invoke(t14765, NM(5), SITE(9466), t14766, uint32_t(1)); }); });
} }
(void)({ const Value t14775 = S37_11839; ({ const Value t14776[] = {TX(1012), Value((-18.0)), element(l_11841, 5.0)}; invoke(t14775, NM(870), SITE(9467), t14776, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14777 = S37_11839; ({ Arr* t14778 = array(2); t14778->push(({ const Value t14779 = o_11840; ({ const Value t14780[] = {Value((num(get(S37_11839, NM(0), SITE(9468))) - 3.0)), get(S37_11839, NM(74), SITE(9469)), made(SHAPE(169), {Value(0.8)})}; invoke(t14779, NM(886), SITE(9470), t14780, uint32_t(3)); }); })); spread(t14778, ({ const Value t14781 = l_11841; ({ const Value t14782[] = {Value(function(w961, "", 2, {S37_11839}, 2))}; invoke(t14781, NM(41), SITE(9471), t14782, uint32_t(1)); }); })); const Value t14778r = invoke(t14777, NM(232), SITE(9472), t14778->a, uint32_t(t14778->n)); keep(t14778); t14778r; }); })});
(void)(co_await Each{({ const Value t14783 = S37_11839; ({ Arr* t14784 = array(2); t14784->push(({ const Value t14785 = o_11840; ({ const Value t14786[] = {TX(716), Value(5.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t14785, NM(890), SITE(9473), t14786, uint32_t(3)); }); })); spread(t14784, ({ const Value t14787 = l_11841; ({ const Value t14788[] = {Value(function(w962, "", 1, {S37_11839}, 2))}; invoke(t14787, NM(41), SITE(9474), t14788, uint32_t(1)); }); })); const Value t14784r = invoke(t14783, NM(232), SITE(9475), t14784->a, uint32_t(t14784->n)); keep(t14784); t14784r; }); })});
(void)(co_await Each{({ const Value t14789 = S37_11839; ({ Arr* t14790 = array(2); spread(t14790, ({ const Value t14791 = l_11841; ({ const Value t14792[] = {Value(function(w964, "", 1, {S37_11839}, 2))}; invoke(t14791, NM(41), SITE(9476), t14792, uint32_t(1)); }); })); t14790->push(({ const Value t14793 = o_11840; ({ const Value t14794[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t14793, NM(892), SITE(9477), t14794, uint32_t(2)); }); })); const Value t14790r = invoke(t14789, NM(232), SITE(9478), t14790->a, uint32_t(t14790->n)); keep(t14790); t14790r; }); })});
co_return undefined;
}
Value w960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29349
static Sleeper g1049(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12022 = c[0]; 
Value c2_12023 = TX(1104); Value a2_12024 = ({ const Value t16036 = S37_12022; ({ const Value t16037[] = {made(SHAPE(221), {c2_12023, c2_12023, c2_12023, c2_12023, Value(2.0), c2_12023, c2_12023, TX(653)}), TX(35)}; invoke(t16036, NM(888), SITE(10272), t16037, uint32_t(2)); }); }); Value h4_12025 = ({ const Value t16038 = S37_12022; ({ const Value t16039[] = {TX(729), add(get(S37_12022, NM(0), SITE(10273)), Value(0.8)), Value((num(get(S37_12022, NM(74), SITE(10274))) - 0.06))}; invoke(t16038, NM(895), SITE(10275), t16039, uint32_t(3)); }); }); Value b_12026 = ({ const Value t16040 = S37_12022; ({ const Value t16041[] = {TX(235), get(S37_12022, NM(0), SITE(10276)), add(get(S37_12022, NM(74), SITE(10277)), Value(0.02))}; invoke(t16040, NM(895), SITE(10278), t16041, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16042 = a2_12024; ({ const Value t16043[] = {get(S37_12022, NM(0), SITE(10279)), get(S37_12022, NM(74), SITE(10280))}; invoke(t16042, NM(886), SITE(10281), t16043, uint32_t(2)); }); })});
(void)({ const double t16044 = 0.32; set(a2_12024, NM(603), Value(t16044), SITE(10282)); t16044; });
(void)({ const Value t16046 = ({ const Value t16045 = TX(900); set(a2_12024, NM(84), t16045, SITE(10283)); t16045; }); set(a2_12024, NM(433), t16046, SITE(10284)); t16046; });
{ double i_12027 = 0.0;
for (; (i_12027 < 3.0); (i_12027 = (i_12027 + 1.0))) {
{
Value q2_12028 = ({ const Value t16048 = S37_12022; ({ const Value t16049[] = {TX(665), ({ const Value t16050 = S37_12022; ({ const Value t16051[] = {TX(35), TX(32)}; invoke(t16050, NM(887), SITE(10285), t16051, uint32_t(2)); }); })}; invoke(t16048, NM(888), SITE(10286), t16049, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16052 = q2_12028; ({ const Value t16053[] = {add(get(S37_12022, NM(0), SITE(10287)), Value(1.3)), get(S37_12022, NM(74), SITE(10288))}; invoke(t16052, NM(886), SITE(10289), t16053, uint32_t(2)); }); })});
(void)({ const double t16054 = (-1.0); set(q2_12028, NM(85), Value(t16054), SITE(10290)); t16054; });
(void)(co_await Each{({ const Value t16055 = q2_12028; ({ const Value t16056[] = {TX(743), Value(3.0)}; invoke(t16055, NM(890), SITE(10291), t16056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16057 = q2_12028; ({ const Value t16058[] = {TX(166), Value(1.0)}; invoke(t16057, NM(890), SITE(10292), t16058, uint32_t(2)); }); })});
(void)({ const Value t16059 = S37_12022; ({ const Value t16060[] = {TX(932), Value((-22.0)), q2_12028}; invoke(t16059, NM(870), SITE(10293), t16060, uint32_t(3)); }); });
(void)({ const Value t16062 = ({ const Value t16061 = TX(889); set(a2_12024, NM(433), t16061, SITE(10294)); t16061; }); set(a2_12024, NM(84), t16062, SITE(10295)); t16062; });
if (truthy(({ const Value t16063 = S37_12022; ({ const Value t16064[] = {Value(0.5)}; invoke(t16063, NM(571), SITE(10296), t16064, uint32_t(1)); }); }))) {
{
(void)({ const Value t16065 = S37_12022; ({ const Value t16066[] = {TX(967), Value((-16.0)), q2_12028}; invoke(t16065, NM(870), SITE(10297), t16066, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16067 = q2_12028; ({ const Value t16068[] = {TX(907), Value(1.6)}; invoke(t16067, NM(890), SITE(10298), t16068, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16069 = q2_12028; ({ const Value t16070[] = {TX(712), Value(1.8)}; invoke(t16069, NM(890), SITE(10299), t16070, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t16071 = S37_12022; ({ const Value t16072[] = {Value(2.4)}; invoke(t16071, NM(822), SITE(10300), t16072, uint32_t(1)); }); })});
}
(void)({ const Value t16076 = ({ const Value t16075 = ({ const Value t16073 = S37_12022; ({ const Value t16074[] = {TX(900), TX(452), TX(940)}; invoke(t16073, NM(887), SITE(10301), t16074, uint32_t(3)); }); }); set(a2_12024, NM(433), t16075, SITE(10302)); t16075; }); set(a2_12024, NM(84), t16076, SITE(10303)); t16076; });
(void)({ const Value t16077 = S37_12022; ({ const Value t16078[] = {({ const Value t16079 = q2_12028; invoke(t16079, NM(892), SITE(10304), nullptr, uint32_t(0)); })}; invoke(t16077, NM(283), SITE(10305), t16078, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16080 = S37_12022; ({ const Value t16081[] = {({ const Value t16082 = S37_12022; ({ const Value t16083[] = {Value(2.0), Value(5.0)}; invoke(t16082, NM(86), SITE(10306), t16083, uint32_t(2)); }); })}; invoke(t16080, NM(822), SITE(10307), t16081, uint32_t(1)); }); })});
}
} }
(void)({ const double t16084 = 0.0; set(a2_12024, NM(433), Value(t16084), SITE(10308)); t16084; });
(void)({ const double t16085 = 0.0; set(a2_12024, NM(603), Value(t16085), SITE(10309)); t16085; });
(void)({ const bool t16087 = ({ const bool t16086 = true; set(h4_12025, NM(896), Value(t16086), SITE(10310)); t16086; }); set(b_12026, NM(896), Value(t16087), SITE(10311)); t16087; });
(void)(co_await Each{({ const Value t16088 = a2_12024; ({ const Value t16089[] = {TX(1035), Value(3.0)}; invoke(t16088, NM(890), SITE(10312), t16089, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16090 = a2_12024; ({ const Value t16091[] = {Value((-1.0))}; invoke(t16090, NM(892), SITE(10313), t16091, uint32_t(1)); }); })});
co_return undefined;
}
Value w1049(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1049(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29810
static Sleeper g1102(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12147 = c[0]; 
Value a2_12148 = ({ const Value t16967 = S37_12147; ({ const Value t16968[] = {TX(665), TX(35)}; invoke(t16967, NM(888), SITE(10932), t16968, uint32_t(2)); }); }); Value b_12149 = ({ const Value t16969 = S37_12147; ({ const Value t16970[] = {TX(665), TX(32)}; invoke(t16969, NM(888), SITE(10933), t16970, uint32_t(2)); }); }); Value d_12150 = ({ const Value t16971 = S37_12147; ({ const Value t16972[] = {({ const Value t16973 = S37_12147; ({ const Value t16974[] = {TX(1115), TX(937), TX(495)}; invoke(t16973, NM(887), SITE(10934), t16974, uint32_t(3)); }); }), a2_12148}; invoke(t16971, NM(889), SITE(10935), t16972, uint32_t(2)); }); }); Value e_12151 = ({ const Value t16975 = S37_12147; ({ const Value t16976[] = {({ const Value t16977[] = {S37_12147}; call(G.breed_941, undefined, t16977, uint32_t(1)); }), b_12149}; invoke(t16975, NM(889), SITE(10936), t16976, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16978 = S37_12147; ({ const Value t16979[] = {({ const Value t16980 = a2_12148; ({ const Value t16981[] = {Value((num(get(S37_12147, NM(0), SITE(10937))) - 1.8)), get(S37_12147, NM(74), SITE(10938))}; invoke(t16980, NM(886), SITE(10939), t16981, uint32_t(2)); }); }), ({ const Value t16982 = b_12149; ({ const Value t16983[] = {add(get(S37_12147, NM(0), SITE(10940)), Value(1.8)), get(S37_12147, NM(74), SITE(10941))}; invoke(t16982, NM(886), SITE(10942), t16983, uint32_t(2)); }); })}; invoke(t16978, NM(232), SITE(10943), t16979, uint32_t(2)); }); })});
(void)({ const bool t16985 = ({ const bool t16984 = true; set(e_12151, NM(891), Value(t16984), SITE(10944)); t16984; }); set(d_12150, NM(891), Value(t16985), SITE(10945)); t16985; });
(void)({ const Value t16986 = S37_12147; ({ const Value t16987[] = {TX(1126), Value((-10.0)), d_12150}; invoke(t16986, NM(870), SITE(10946), t16987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16988 = S37_12147; ({ const Value t16989[] = {Value(1.6)}; invoke(t16988, NM(822), SITE(10947), t16989, uint32_t(1)); }); })});
(void)({ const Value t16990[] = {S37_12147, e_12151, Value((-10.0))}; call(G.bark_942, undefined, t16990, uint32_t(3)); });
(void)({ const bool t16991 = false; set(d_12150, NM(894), Value(t16991), SITE(10948)); t16991; });
(void)({ const bool t16992 = true; set(d_12150, NM(445), Value(t16992), SITE(10949)); t16992; });
(void)(co_await Each{({ const Value t16993 = d_12150; ({ const Value t16994[] = {Value((num(get(e_12151, NM(0), SITE(10950))) - 0.4)), Value((num(get(S37_12147, NM(74), SITE(10951))) - 0.1)), made(SHAPE(169), {Value(5.0)})}; invoke(t16993, NM(886), SITE(10952), t16994, uint32_t(3)); }); })});
(void)({ const Value t16995 = S37_12147; ({ const Value t16996[] = {TX(1071), Value((-6.0)), d_12150}; invoke(t16995, NM(870), SITE(10953), t16996, uint32_t(3)); }); });
Value f3_12152 = ({ const Value t16997 = S37_12147; ({ const Value t16998[] = {TX(1114), get(e_12151, NM(0), SITE(10954)), Value((num(get(S37_12147, NM(74), SITE(10955))) - 0.15))}; invoke(t16997, NM(895), SITE(10956), t16998, uint32_t(3)); }); }); Value x02_12153 = get(e_12151, NM(0), SITE(10957));
(void)({ const bool t16999 = false; set(e_12151, NM(894), Value(t16999), SITE(10958)); t16999; });
(void)({ const bool t17000 = true; set(e_12151, NM(445), Value(t17000), SITE(10959)); t17000; });
(void)({ const Value t17001 = S37_12147; ({ const Value t17002[] = {({ const Value t17003 = a2_12148; ({ const Value t17004[] = {Value((num(x02_12153) - 1.0)), get(S37_12147, NM(74), SITE(10960)), made(SHAPE(179), {Value(true)})}; invoke(t17003, NM(886), SITE(10961), t17004, uint32_t(3)); }); })}; invoke(t17001, NM(283), SITE(10962), t17002, uint32_t(1)); }); });
Value t_12154 = Value(0.0);
while (less(t_12154, Value(3.2), 0)) {
{
(void)(t_12154 = ({ Value t17005 = t_12154; add(t17005, (co_await Rest{undefined})); }));
(void)({ const double t17007 = ({ double t17006 = (num(x02_12153) - 0.25); (t17006 + (0.25 * std::sin((num(t_12154) * 13.0)))); }); set(d_12150, NM(0), Value(t17007), SITE(10963)); t17007; });
(void)({ const Value t17009 = ({ Value t17008 = add(x02_12153, Value(0.25)); add(t17008, Value((0.22 * std::sin(((num(t_12154) * 11.0) + 1.0))))); }); set(e_12151, NM(0), t17009, SITE(10964)); t17009; });
(void)({ const double t17010 = Jmax(0.0, (0.15 * std::sin((num(t_12154) * 19.0)))); set(d_12150, NM(603), Value(t17010), SITE(10965)); t17010; });
(void)({ const double t17011 = ((std::sin((num(t_12154) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_12150, NM(85), Value(t17011), SITE(10966)); t17011; });
(void)({ const double t17012 = (-num(get(d_12150, NM(85), SITE(10967)))); set(e_12151, NM(85), Value(t17012), SITE(10968)); t17012; });
if (less(t_12154, Value(1.0), 1)) {
{
(void)({ const Value t17014 = ({ const Value t17013 = TX(908); set(b_12149, NM(84), t17013, SITE(10969)); t17013; }); set(a2_12148, NM(84), t17014, SITE(10970)); t17014; });
}
}
}
}
(void)({ const double t17015 = 0.0; set(d_12150, NM(603), Value(t17015), SITE(10971)); t17015; });
(void)({ const bool t17016 = true; set(f3_12152, NM(896), Value(t17016), SITE(10972)); t17016; });
(void)({ const Value t17017 = S37_12147; ({ const Value t17018[] = {TX(1127), Value((-14.0)), e_12151}; invoke(t17017, NM(870), SITE(10973), t17018, uint32_t(3)); }); });
(void)({ const Value t17019 = S37_12147; ({ const Value t17020[] = {({ const Value t17021 = d_12150; ({ const Value t17022[] = {Value((num(x02_12153) - 2.0)), Value((num(get(S37_12147, NM(74), SITE(10974))) - 0.1)), made(SHAPE(169), {Value(2.0)})}; invoke(t17021, NM(886), SITE(10975), t17022, uint32_t(3)); }); })}; invoke(t17019, NM(283), SITE(10976), t17020, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17023 = e_12151; ({ const Value t17024[] = {add(x02_12153, Value(1.6)), Value((num(get(S37_12147, NM(74), SITE(10977))) - 0.1)), made(SHAPE(169), {Value(3.0)})}; invoke(t17023, NM(886), SITE(10978), t17024, uint32_t(3)); }); })});
(void)({ const Value t17025 = S37_12147; ({ const Value t17026[] = {TX(1034), Value((-12.0)), b_12149}; invoke(t17025, NM(870), SITE(10979), t17026, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17027 = S37_12147; ({ const Value t17028[] = {({ const Value t17029 = a2_12148; ({ const Value t17030[] = {TX(908), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17029, NM(890), SITE(10980), t17030, uint32_t(3)); }); }), ({ const Value t17031 = b_12149; ({ const Value t17032[] = {TX(770), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17031, NM(890), SITE(10981), t17032, uint32_t(3)); }); })}; invoke(t17027, NM(232), SITE(10982), t17028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17033 = S37_12147; ({ const Value t17034[] = {({ const Value t17035 = a2_12148; ({ const Value t17036[] = {TX(773), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17035, NM(890), SITE(10983), t17036, uint32_t(3)); }); }), ({ const Value t17037 = b_12149; ({ const Value t17038[] = {TX(904), Value(4.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17037, NM(890), SITE(10984), t17038, uint32_t(3)); }); })}; invoke(t17033, NM(232), SITE(10985), t17034, uint32_t(2)); }); })});
(void)({ const bool t17042 = ({ const bool t17041 = ({ const bool t17040 = ({ const bool t17039 = false; set(e_12151, NM(891), Value(t17039), SITE(10986)); t17039; }); set(d_12150, NM(891), Value(t17040), SITE(10987)); t17040; }); set(e_12151, NM(445), Value(t17041), SITE(10988)); t17041; }); set(d_12150, NM(445), Value(t17042), SITE(10989)); t17042; });
(void)({ const bool t17044 = ({ const bool t17043 = true; set(e_12151, NM(894), Value(t17043), SITE(10990)); t17043; }); set(d_12150, NM(894), Value(t17044), SITE(10991)); t17044; });
(void)(co_await Each{({ const Value t17045 = S37_12147; ({ const Value t17046[] = {({ const Value t17047 = a2_12148; ({ const Value t17048[] = {Value((-1.0)), made(SHAPE(169), {Value(1.8)})}; invoke(t17047, NM(892), SITE(10992), t17048, uint32_t(2)); }); }), ({ const Value t17049 = b_12149; ({ const Value t17050[] = {Value(1.0)}; invoke(t17049, NM(892), SITE(10993), t17050, uint32_t(1)); }); })}; invoke(t17045, NM(232), SITE(10994), t17046, uint32_t(2)); }); })});
co_return undefined;
}
Value w1102(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1102(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30016
static Sleeper g1110(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12183 = c[0]; 
Value s2_12184 = ({ const Value t17416 = S37_12183; ({ const Value t17417[] = {Value((-1.0)), Value(1.0)}; invoke(t17416, NM(887), SITE(11231), t17417, uint32_t(2)); }); }); Value l_12185 = ({ const Value t17418[] = {S37_12183, listed({TX(665), TX(665)}), Value(2.0), (less(s2_12184, Value(0.0), 1) ? TX(32) : TX(35))}; call(G.group2_923, undefined, t17418, uint32_t(4)); });
(void)(co_await Each{({ const Value t17419 = S37_12183; ({ Arr* t17420 = array(1); spread(t17420, ({ const Value t17421 = l_12185; ({ const Value t17422[] = {Value(function(w1111, "", 2, {S37_12183, s2_12184}, 2))}; invoke(t17421, NM(41), SITE(11232), t17422, uint32_t(1)); }); })); const Value t17420r = invoke(t17419, NM(232), SITE(11233), t17420->a, uint32_t(t17420->n)); keep(t17420); t17420r; }); })});
(void)({ const Value t17423 = TX(657); set(element(l_12185, 0.0), NM(10), t17423, SITE(11234)); t17423; });
Value h4_12186 = ({ const Value t17424 = S37_12183; ({ const Value t17425[] = {TX(1078), null, made(SHAPE(185), {(less(s2_12184, Value(0.0), 1) ? Value((num(element(get(S37_12183, NM(288), SITE(11235)), 0.0)) - 2.0)) : add(element(get(S37_12183, NM(288), SITE(11236)), 1.0), Value(2.0))), get(S37_12183, NM(74), SITE(11237))})}; invoke(t17424, NM(889), SITE(11238), t17425, uint32_t(3)); }); }); Value g_12187 = ({ const Value t17430 = ({ const Value t17426 = S37_12183; ({ const Value t17427[] = {Value(0.5)}; invoke(t17426, NM(571), SITE(11239), t17427, uint32_t(1)); }); }); !truthy(t17430) ? t17430 : ({ const Value t17428 = S37_12183; ({ const Value t17429[] = {TX(1078), null, made(SHAPE(185), {(less(s2_12184, Value(0.0), 1) ? Value((num(element(get(S37_12183, NM(288), SITE(11240)), 0.0)) - 5.0)) : add(element(get(S37_12183, NM(288), SITE(11241)), 1.0), Value(5.0))), Value((num(get(S37_12183, NM(74), SITE(11242))) - 0.2))})}; invoke(t17428, NM(889), SITE(11243), t17429, uint32_t(3)); }); }); });
(void)({ const Value t17431 = S37_12183; ({ const Value t17432[] = {TX(1078), Value((-8.0)), h4_12186}; invoke(t17431, NM(870), SITE(11244), t17432, uint32_t(3)); }); });
(void)({ const Value t17433 = S37_12183; ({ const Value t17434[] = {({ const Value t17435 = element(l_12185, 0.0); ({ const Value t17436[] = {TX(656), Value(3.0), made(SHAPE(92), {TX(657)})}; invoke(t17435, NM(890), SITE(11245), t17436, uint32_t(3)); }); })}; invoke(t17433, NM(283), SITE(11246), t17434, uint32_t(1)); }); });
if (truthy(g_12187)) {
(void)({ const Value t17437 = S37_12183; ({ const Value t17438[] = {({ const Value t17439 = g_12187; ({ const Value t17440[] = {Value(({ Value t17441 = get(S37_12183, NM(0), SITE(11247)); (num(t17441) - (num(s2_12184) * 3.4)); })), Value((num(get(S37_12183, NM(74), SITE(11248))) - 0.2)), made(SHAPE(169), {Value(2.4)})}; invoke(t17439, NM(886), SITE(11249), t17440, uint32_t(3)); }); })}; invoke(t17437, NM(283), SITE(11250), t17438, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t17442 = h4_12186; ({ const Value t17443[] = {Value(({ Value t17444 = get(S37_12183, NM(0), SITE(11251)); (num(t17444) - (num(s2_12184) * 2.0)); })), get(S37_12183, NM(74), SITE(11252)), made(SHAPE(169), {Value(3.0)})}; invoke(t17442, NM(886), SITE(11253), t17443, uint32_t(3)); }); })});
(void)({ const Value t17445 = S37_12183; ({ const Value t17446[] = {TX(967), Value((-8.0)), element(l_12185, 0.0)}; invoke(t17445, NM(870), SITE(11254), t17446, uint32_t(3)); }); });
(void)({ Value t17448 = element(l_12185, 0.0); ({ const Value t17447 = ({ 0.0; undefined; }); set(t17448, NM(10), t17447, SITE(11255)); t17447; }); });
Value b_12188 = ({ const Value t17449 = S37_12183; ({ const Value t17450[] = {TX(308), Value(({ Value t17451 = get(S37_12183, NM(0), SITE(11256)); (num(t17451) - (num(s2_12184) * 0.4)); })), get(S37_12183, NM(74), SITE(11257))}; invoke(t17449, NM(895), SITE(11258), t17450, uint32_t(3)); }); });
(void)({ const Value t17452 = S37_12183; ({ const Value t17453[] = {({ const Value t17454 = S37_12183; ({ Arr* t17455 = array(1); spread(t17455, ({ const Value t17456 = l_12185; ({ const Value t17457[] = {Value(function(w1112, "", 1, {S37_12183, s2_12184}, 2))}; invoke(t17456, NM(41), SITE(11259), t17457, uint32_t(1)); }); })); const Value t17455r = invoke(t17454, NM(232), SITE(11260), t17455->a, uint32_t(t17455->n)); keep(t17455); t17455r; }); })}; invoke(t17452, NM(283), SITE(11261), t17453, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17458 = h4_12186; ({ const Value t17459[] = {Value(({ Value t17460 = get(S37_12183, NM(0), SITE(11262)); (num(t17460) - (num(s2_12184) * 0.8)); })), get(S37_12183, NM(74), SITE(11263)), made(SHAPE(169), {Value(1.4)})}; invoke(t17458, NM(886), SITE(11264), t17459, uint32_t(3)); }); })});
(void)({ const double t17461 = 1.0; set(h4_12186, NM(727), Value(t17461), SITE(11265)); t17461; });
(void)({ const Value t17462 = S37_12183; ({ const Value t17463[] = {TX(1126), Value((-12.0)), h4_12186}; invoke(t17462, NM(870), SITE(11266), t17463, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17464 = S37_12183; ({ const Value t17465[] = {({ const Value t17466 = S37_12183; ({ const Value t17467[] = {Value(6.0), Value(10.0)}; invoke(t17466, NM(86), SITE(11267), t17467, uint32_t(2)); }); })}; invoke(t17464, NM(822), SITE(11268), t17465, uint32_t(1)); }); })});
(void)({ const double t17468 = 0.0; set(h4_12186, NM(727), Value(t17468), SITE(11269)); t17468; });
(void)({ const bool t17469 = true; set(b_12188, NM(896), Value(t17469), SITE(11270)); t17469; });
(void)({ const Value t17470 = S37_12183; ({ const Value t17471[] = {TX(1078), Value((-8.0)), h4_12186}; invoke(t17470, NM(870), SITE(11271), t17471, uint32_t(3)); }); });
Value m3_12189 = ({ const Value t17472 = S37_12183; ({ const Value t17473[] = {TX(888), (less(s2_12184, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t17472, NM(888), SITE(11272), t17473, uint32_t(2)); }); });
(void)({ const Value t17474 = TX(609); set(m3_12189, NM(10), t17474, SITE(11273)); t17474; });
(void)(co_await Each{({ const Value t17475 = m3_12189; ({ const Value t17476[] = {({ Value t17477 = get(S37_12183, NM(0), SITE(11274)); add(t17477, Value((num(s2_12184) * 2.4))); }), get(S37_12183, NM(74), SITE(11275))}; invoke(t17475, NM(886), SITE(11276), t17476, uint32_t(2)); }); })});
(void)({ const Value t17478 = S37_12183; ({ const Value t17479[] = {TX(1034), Value((-10.0)), m3_12189}; invoke(t17478, NM(870), SITE(11277), t17479, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17480 = m3_12189; ({ const Value t17481[] = {TX(771), Value(1.6), made(SHAPE(171), {Value((-num(s2_12184)))})}; invoke(t17480, NM(890), SITE(11278), t17481, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17482 = S37_12183; ({ const Value t17483[] = {({ const Value t17484 = m3_12189; ({ const Value t17485[] = {TX(610), Value(3.0), made(SHAPE(171), {Value((-num(s2_12184)))})}; invoke(t17484, NM(890), SITE(11279), t17485, uint32_t(3)); }); }), ({ const Value t17486 = Value(function(w1113, "", 0, {h4_12186, s2_12184, S37_12183}, 0)); call(t17486, undefined, nullptr, uint32_t(0)); }), (truthy(g_12187) ? ({ const Value t17487 = Value(function(w1114, "", 0, {g_12187, s2_12184, S37_12183}, 0)); call(t17487, undefined, nullptr, uint32_t(0)); }) : ({ const Value t17488 = S37_12183; ({ const Value t17489[] = {Value(0.0)}; invoke(t17488, NM(822), SITE(11280), t17489, uint32_t(1)); }); }))}; invoke(t17482, NM(232), SITE(11281), t17483, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17490 = m3_12189; ({ const Value t17491[] = {TX(663), Value(3.0)}; invoke(t17490, NM(890), SITE(11282), t17491, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17492 = m3_12189; ({ const Value t17493[] = {s2_12184}; invoke(t17492, NM(892), SITE(11283), t17493, uint32_t(1)); }); })});
co_return undefined;
}
Value w1110(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1110(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30105
static Sleeper g1125(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12210 = c.fn->held_()[0]; const Value S37_12206 = c.fn->held_()[1]; const Value i_12211 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17651 = a2_12210; ({ const Value t17652[] = {({ Value t17653 = add(get(S37_12206, NM(0), SITE(11413)), Value(4.0)); add(t17653, Value((num(i_12211) * 0.8))); }), get(G.Z_938, NM(79), SITE(11414))}; invoke(t17651, NM(886), SITE(11415), t17652, uint32_t(2)); }); })});
(void)({ const double t17654 = (-1.0); set(a2_12210, NM(85), Value(t17654), SITE(11416)); t17654; });
(void)(co_await Each{({ const Value t17655 = a2_12210; ({ const Value t17656[] = {({ const Value t17657 = S37_12206; ({ const Value t17658[] = {TX(603), TX(907), TX(452)}; invoke(t17657, NM(887), SITE(11417), t17658, uint32_t(3)); }); }), Value(12.0), made(SHAPE(92), {(truthy(({ const Value t17659 = S37_12206; ({ const Value t17660[] = {Value(0.5)}; invoke(t17659, NM(571), SITE(11418), t17660, uint32_t(1)); }); })) ? TX(46) : ({ 0.0; undefined; }))})}; invoke(t17655, NM(890), SITE(11419), t17656, uint32_t(3)); }); })});
co_return undefined;
}
Value w1125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30941
static Sleeper g1228(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12461 = c[0]; 
Value a2_12462 = ({ const Value t19296 = S37_12461; ({ const Value t19297[] = {({ const Value t19298 = S37_12461; ({ const Value t19299[] = {TX(16), TX(652), TX(653)}; invoke(t19298, NM(887), SITE(12484), t19299, uint32_t(3)); }); }), ({ const Value t19300 = S37_12461; ({ const Value t19301[] = {TX(35), TX(32)}; invoke(t19300, NM(887), SITE(12485), t19301, uint32_t(2)); }); })}; invoke(t19296, NM(888), SITE(12486), t19297, uint32_t(2)); }); });
(void)({ const double t19302 = 2.0; set(a2_12462, NM(115), Value(t19302), SITE(12487)); t19302; });
(void)({ const Value t19303 = TX(1213); set(a2_12462, NM(116), t19303, SITE(12488)); t19303; });
(void)({ const Value t19304 = TX(1214); set(a2_12462, NM(102), t19304, SITE(12489)); t19304; });
(void)(co_await Each{({ const Value t19305 = a2_12462; ({ const Value t19306[] = {get(S37_12461, NM(0), SITE(12490)), get(S37_12461, NM(74), SITE(12491)), made(SHAPE(169), {Value(0.7)})}; invoke(t19305, NM(886), SITE(12492), t19306, uint32_t(3)); }); })});
{ double i_12464 = 0.0;
for (; (i_12464 < 4.0); (i_12464 = (i_12464 + 1.0))) {
{
(void)(co_await Each{({ const Value t19308 = a2_12462; ({ const Value t19309[] = {TX(941), ({ const Value t19310 = S37_12461; ({ const Value t19311[] = {Value(5.0), Value(10.0)}; invoke(t19310, NM(86), SITE(12493), t19311, uint32_t(2)); }); }), made(SHAPE(171), {Value((truthy(({ const Value t19312 = S37_12461; ({ const Value t19313[] = {Value(0.5)}; invoke(t19312, NM(571), SITE(12494), t19313, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t19308, NM(890), SITE(12495), t19309, uint32_t(3)); }); })});
if (truthy(({ const Value t19314 = S37_12461; ({ const Value t19315[] = {Value(0.5)}; invoke(t19314, NM(571), SITE(12496), t19315, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19316 = a2_12462; ({ const Value t19317[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(1194)})}; invoke(t19316, NM(890), SITE(12497), t19317, uint32_t(3)); }); })});
}
}
} }
Value b_12463 = ({ const Value t19318 = S37_12461; ({ const Value t19319[] = {TX(925), TX(35)}; invoke(t19318, NM(888), SITE(12498), t19319, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19320 = b_12463; ({ const Value t19321[] = {Value((num(get(S37_12461, NM(0), SITE(12499))) - 1.0)), get(S37_12461, NM(74), SITE(12500)), made(SHAPE(179), {Value(true)})}; invoke(t19320, NM(886), SITE(12501), t19321, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19322 = S37_12461; ({ const Value t19323[] = {({ const Value t19324 = a2_12462; ({ const Value t19325[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t19324, NM(890), SITE(12502), t19325, uint32_t(3)); }); }), ({ const Value t19326 = b_12463; ({ const Value t19327[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t19326, NM(890), SITE(12503), t19327, uint32_t(3)); }); })}; invoke(t19322, NM(232), SITE(12504), t19323, uint32_t(2)); }); })});
(void)({ const Value t19328 = S37_12461; ({ const Value t19329[] = {({ const Value t19330 = b_12463; ({ const Value t19331[] = {Value((-1.0))}; invoke(t19330, NM(892), SITE(12505), t19331, uint32_t(1)); }); })}; invoke(t19328, NM(283), SITE(12506), t19329, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19332 = a2_12462; ({ const Value t19333[] = {Value(0.0), made(SHAPE(169), {Value(0.7)})}; invoke(t19332, NM(892), SITE(12507), t19333, uint32_t(2)); }); })});
co_return undefined;
}
Value w1228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31384
static Sleeper g1273(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12616 = c[0]; 
Value a2_12617 = ({ const Value t20243 = S37_12616; ({ const Value t20244[] = {({ const Value t20245 = S37_12616; ({ const Value t20246[] = {TX(702), TX(16), TX(653), TX(925)}; invoke(t20245, NM(887), SITE(13093), t20246, uint32_t(4)); }); }), TX(35)}; invoke(t20243, NM(888), SITE(13094), t20244, uint32_t(2)); }); }); Value b_12618 = ({ const Value t20247 = S37_12616; ({ const Value t20248[] = {({ const Value t20249 = S37_12616; ({ const Value t20250[] = {TX(867), TX(653)}; invoke(t20249, NM(887), SITE(13095), t20250, uint32_t(2)); }); }), TX(35)}; invoke(t20247, NM(888), SITE(13096), t20248, uint32_t(2)); }); });
(void)({ const Value t20252 = ({ const Value t20251 = ({ 0.0; undefined; }); set(b_12618, NM(10), t20251, SITE(13097)); t20251; }); set(a2_12617, NM(10), t20252, SITE(13098)); t20252; });
(void)({ const Value t20253 = b_12618; const Value t20255 = get(t20253, NM(0), SITE(13099)); const double t20256 = (num(t20255) - 1.0); set(t20253, NM(0), Value(t20256), SITE(13100)); t20256; });
(void)({ const Value t20257 = S37_12616; ({ const Value t20258[] = {({ const Value t20259 = b_12618; ({ const Value t20260[] = {Value((G.SCOPE_902 + 1.7)), Value(26.8), G.slow_932}; invoke(t20259, NM(886), SITE(13101), t20260, uint32_t(3)); }); })}; invoke(t20257, NM(283), SITE(13102), t20258, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20261 = a2_12617; ({ const Value t20262[] = {Value((G.SCOPE_902 - 0.55)), Value(27.35), G.slow_932}; invoke(t20261, NM(886), SITE(13103), t20262, uint32_t(3)); }); })});
(void)({ const double t20263 = 1.0; set(a2_12617, NM(85), Value(t20263), SITE(13104)); t20263; });
(void)(co_await Each{({ const Value t20264 = a2_12617; ({ const Value t20265[] = {TX(941), ({ const Value t20266 = S37_12616; ({ const Value t20267[] = {Value(9.0), Value(16.0)}; invoke(t20266, NM(86), SITE(13105), t20267, uint32_t(2)); }); })}; invoke(t20264, NM(890), SITE(13106), t20265, uint32_t(2)); }); })});
(void)({ const double t20268 = (-1.0); set(b_12618, NM(85), Value(t20268), SITE(13107)); t20268; });
(void)(co_await Each{({ const Value t20269 = S37_12616; ({ const Value t20270[] = {({ const Value t20271 = a2_12617; ({ const Value t20272[] = {TX(452), Value(2.6)}; invoke(t20271, NM(890), SITE(13108), t20272, uint32_t(2)); }); }), ({ const Value t20273 = b_12618; ({ const Value t20274[] = {TX(663), Value(2.6)}; invoke(t20273, NM(890), SITE(13109), t20274, uint32_t(2)); }); })}; invoke(t20269, NM(232), SITE(13110), t20270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20275 = a2_12617; ({ const Value t20276[] = {Value((G.SCOPE_902 + 0.9)), Value(26.4), G.slow_932}; invoke(t20275, NM(886), SITE(13111), t20276, uint32_t(3)); }); })});
(void)({ const Value t20277 = S37_12616; ({ const Value t20278[] = {({ const Value t20279 = a2_12617; ({ const Value t20280[] = {Value((G.SCOPE_902 + 2.2)), Value(26.6), G.slow_932}; invoke(t20279, NM(886), SITE(13112), t20280, uint32_t(3)); }); })}; invoke(t20277, NM(283), SITE(13113), t20278, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20281 = b_12618; ({ const Value t20282[] = {Value((G.SCOPE_902 - 0.55)), Value(27.3), G.slow_932}; invoke(t20281, NM(886), SITE(13114), t20282, uint32_t(3)); }); })});
(void)({ const double t20283 = 1.0; set(b_12618, NM(85), Value(t20283), SITE(13115)); t20283; });
(void)({ const double t20284 = 1.0; set(a2_12617, NM(85), Value(t20284), SITE(13116)); t20284; });
(void)(co_await Each{({ const Value t20285 = S37_12616; ({ const Value t20286[] = {({ const Value t20287 = b_12618; ({ const Value t20288[] = {TX(941), ({ const Value t20289 = S37_12616; ({ const Value t20290[] = {Value(7.0), Value(12.0)}; invoke(t20289, NM(86), SITE(13117), t20290, uint32_t(2)); }); })}; invoke(t20287, NM(890), SITE(13118), t20288, uint32_t(2)); }); }), ({ const Value t20291 = a2_12617; ({ const Value t20292[] = {TX(47), Value(8.0)}; invoke(t20291, NM(890), SITE(13119), t20292, uint32_t(2)); }); })}; invoke(t20285, NM(232), SITE(13120), t20286, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20293 = S37_12616; ({ const Value t20294[] = {({ const Value t20295 = a2_12617; ({ const Value t20296[] = {Value((G.SCOPE_902 + 4.8)), Value(26.4), G.slow_932}; invoke(t20295, NM(886), SITE(13121), t20296, uint32_t(3)); }); }), ({ const Value t20297 = b_12618; ({ const Value t20298[] = {Value((G.SCOPE_902 + 3.9)), Value(26.5), G.slow_932}; invoke(t20297, NM(886), SITE(13122), t20298, uint32_t(3)); }); })}; invoke(t20293, NM(232), SITE(13123), t20294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20299[] = {S37_12616, a2_12617, b_12618, ({ const Value t20300 = S37_12616; ({ const Value t20301[] = {Value(8.0), Value(14.0)}; invoke(t20300, NM(86), SITE(13124), t20301, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t20299, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20302 = S37_12616; ({ const Value t20303[] = {({ const Value t20304 = a2_12617; ({ const Value t20305[] = {TX(663), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20304, NM(890), SITE(13125), t20305, uint32_t(3)); }); }), ({ const Value t20306 = b_12618; ({ const Value t20307[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20306, NM(890), SITE(13126), t20307, uint32_t(3)); }); })}; invoke(t20302, NM(232), SITE(13127), t20303, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20308 = S37_12616; ({ const Value t20309[] = {({ const Value t20310 = a2_12617; ({ const Value t20311[] = {Value(1.0), G.slow_932}; invoke(t20310, NM(892), SITE(13128), t20311, uint32_t(2)); }); }), ({ const Value t20312 = b_12618; ({ const Value t20313[] = {Value(1.0), G.slow_932}; invoke(t20312, NM(892), SITE(13129), t20313, uint32_t(2)); }); })}; invoke(t20308, NM(232), SITE(13130), t20309, uint32_t(2)); }); })});
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 31582
static Sleeper g1297(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12677 = c[0]; Value d_12678 = c[1]; Value t20709 = c[2]; if (t20709.undef()) t20709 = Value(2.0); Value n3_12679 = t20709; 
(void)({ const bool t20710 = true; set(d_12678, NM(891), Value(t20710), SITE(13384)); t20710; });
{ double i_12680 = 0.0;
for (; less(Value(i_12680), n3_12679, 0); (i_12680 = (i_12680 + 1.0))) {
{
(void)(co_await Each{({ const Value t20712 = d_12678; ({ const Value t20713[] = {({ Value t20716 = get(d_12678, NM(0), SITE(13385)); add(t20716, ({ const Value t20714 = S37_12677; ({ const Value t20715[] = {Value((-0.9)), Value(0.9)}; invoke(t20714, NM(86), SITE(13386), t20715, uint32_t(2)); }); })); }), ({ Value t20719 = get(d_12678, NM(74), SITE(13387)); add(t20719, ({ const Value t20717 = S37_12677; ({ const Value t20718[] = {Value((-0.2)), Value(0.2)}; invoke(t20717, NM(86), SITE(13388), t20718, uint32_t(2)); }); })); }), made(SHAPE(169), {Value(0.7)})}; invoke(t20712, NM(886), SITE(13389), t20713, uint32_t(3)); }); })});
(void)({ const double t20720 = 1.0; set(d_12678, NM(727), Value(t20720), SITE(13390)); t20720; });
(void)(co_await Each{({ const Value t20721 = S37_12677; ({ const Value t20722[] = {({ const Value t20723 = S37_12677; ({ const Value t20724[] = {Value(0.8), Value(2.2)}; invoke(t20723, NM(86), SITE(13391), t20724, uint32_t(2)); }); })}; invoke(t20721, NM(822), SITE(13392), t20722, uint32_t(1)); }); })});
(void)({ const double t20725 = 0.0; set(d_12678, NM(727), Value(t20725), SITE(13393)); t20725; });
}
} }
co_return undefined;
}
Value w1297(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1297(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33306
Value w1383(const Call& c) { (void)c;     Value a2_12943 = c[0]; 
return ({ const Value t22265 = a2_12943; ({ const Value t22266[] = {TX(663), Value(4.0)}; invoke(t22265, NM(890), SITE(14403), t22266, uint32_t(2)); }); });
}
// col 35206
Value f1419(Value o_13164, Value css11_13152, Value mixc12_13153, Value L2_13154, double air_13160) { 
return ({ const Value t22813[] = {({ const Value t22814[] = {({ const Value t22815[] = {({ const Value t22816 = L2_13154; ({ const Value t22817[] = {o_13164}; invoke(t22816, NM(229), SITE(14894), t22817, uint32_t(1)); }); }), get(L2_13154, NM(238), SITE(14895)), Value((air_13160 * 0.8))}; call(mixc12_13153, undefined, t22815, uint32_t(3)); }), get(L2_13154, NM(62), SITE(14896)), Value((0.35 * num(get(L2_13154, NM(179), SITE(14897)))))}; call(mixc12_13153, undefined, t22814, uint32_t(3)); })}; call(css11_13152, undefined, t22813, uint32_t(1)); });
}
Value w1419(const Call& c) { (void)c; const Value css11_13152 = c.fn->held_()[0]; const Value mixc12_13153 = c.fn->held_()[1]; const Value L2_13154 = c.fn->held_()[2]; const double air_13160 = num(c.fn->held_()[3]); return Value(f1419(c[0], css11_13152, mixc12_13153, L2_13154, air_13160)); }
// function 38248
Value w1484(const Call& c) { (void)c;   const double x02_13763 = num(c.fn->held_()[0]); const double x12_13764 = num(c.fn->held_()[1]); const double y02_13765 = num(c.fn->held_()[2]); const double y12_13766 = num(c.fn->held_()[3]);  const Value t24133 = listOf(c[0]); Value x_13784 = element(t24133, 0.0); Value y_13785 = element(t24133, 1.0); 
return Value((((less(x_13784, Value((x02_13763 - 7.0)), 1) && less(x_13784, Value((x12_13764 + 7.0)), 0)) && less(y_13785, Value((y02_13765 - 5.0)), 1)) && less(y_13785, Value((y12_13766 + 5.0)), 0)));
}
// put5 38316
Value f1492(double dy_13829, double w_13830, Value col_13831, double a2_13832, Value A3_13818, Value c2_13816, Value tone3_13819, Value l_13822, Value n3_13824) { if (missing(a2_13832)) a2_13832 = 1.0; 
(void)({ const double t24238 = (num(A3_13818) * a2_13832); set(c2_13816, NM(151), Value(t24238), SITE(15905)); t24238; });
(void)({ const Value t24240 = ({ const Value t24239[] = {col_13831}; call(tone3_13819, undefined, t24239, uint32_t(1)); }); set(c2_13816, NM(131), t24240, SITE(15906)); t24240; });
(void)({ const double t24241 = w_13830; set(c2_13816, NM(135), Value(t24241), SITE(15907)); t24241; });
(void)f1491(dy_13829, c2_13816, l_13822, n3_13824);
(void)({ const Value t24242 = c2_13816; invoke(t24242, NM(136), SITE(15908), nullptr, uint32_t(0)); });
return undefined;
}
// f3 40831
Value f1509(Value s2_13987, Value r_13988, Value w_13989) { 
double c2_13990 = std::cos(num(get(s2_13987, NM(93), SITE(16112)))); double d_13991 = std::sin(num(get(s2_13987, NM(93), SITE(16113))));
return listed({Value(({ double t24502 = (num(r_13988) * c2_13990); (t24502 - (num(w_13989) * d_13991)); })), Value(({ double t24503 = (num(r_13988) * d_13991); (t24503 + (num(w_13989) * c2_13990)); }))});
}
// coat3 42471
Value w1618(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_14279 = truthy(c.fn->held_()[0]); const Value base9_14283 = c.fn->held_()[1]; const Value ctx_14255 = c.fn->held_()[2]; const Value ink_14274 = c.fn->held_()[3]; const Value grey_14294 = c.fn->held_()[4]; const double W6_14280 = num(c.fn->held_()[5]); const Value g_14637 = c.fn->held_()[6]; const Value P14_14272 = c.fn->held_()[7]; const Value tone3_14273 = c.fn->held_()[8]; const double u_14281 = num(c.fn->held_()[9]);  Value L2_14639 = restArgs(c, 0); 
if (tiny_14279) {
{
(void)({ const Value t26542 = base9_14283; set(ctx_14255, NM(151), t26542, SITE(17621)); t26542; });
(void)({ const Value t26543 = ink_14274; set(ctx_14255, NM(49), t26543, SITE(17622)); t26543; });
for (Walk t26544(L2_14639); t26544.next();) { Value q2_14640 = t26544.now();
(void)({ const Value t26545 = ctx_14255; ({ const Value t26546[] = {q2_14640}; invoke(t26545, NM(134), SITE(17623), t26546, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t26547 = grey_14294; set(ctx_14255, NM(131), t26547, SITE(17624)); t26547; });
(void)f1560(Value((W6_14280 * 1.7)), Value(0.95), u_14281, ctx_14255, base9_14283);
for (Walk t26548(L2_14639); t26548.next();) { Value q2_14641 = t26548.now();
(void)({ const Value t26549 = ctx_14255; ({ const Value t26550[] = {q2_14641}; invoke(t26549, NM(136), SITE(17625), t26550, uint32_t(1)); }); });
}
(void)({ const Value t26551 = base9_14283; set(ctx_14255, NM(151), t26551, SITE(17626)); t26551; });
for (Walk t26552(L2_14639); t26552.next();) { Value q2_14642 = t26552.now();
{
(void)({ const Value t26556 = ((equal(q2_14642, get(g_14637, NM(742), SITE(17628))) || equal(q2_14642, get(g_14637, NM(629), SITE(17629)))) ? G.TYRE_1095 : (truthy(({ const Value t26555 = ({ const Value t26554 = P14_14272; !truthy(t26554) ? t26554 : Value(equal(element(G.SUIT_1112, 0.0), TX(1325))); }); !truthy(t26555) ? t26555 : Value(equal(lengthOf(G.SUIT_1112, SITE(17627)), Value(7.0))); })) ? ({ const Value t26553[] = {G.SUIT_1112}; call(tone3_14273, undefined, t26553, uint32_t(1)); }) : G.SUIT_1112)); set(ctx_14255, NM(49), t26556, SITE(17630)); t26556; });
(void)({ const Value t26557 = ctx_14255; ({ const Value t26558[] = {q2_14642}; invoke(t26557, NM(134), SITE(17631), t26558, uint32_t(1)); }); });
}
}
return undefined;
}
// e0 43776
double f1691(Value X_15214, Value world_15190, Value noise3_15199, Value sd_15203, Value calm2_15209) { Globals& G = *now_; 
return ({ double t27538 = ({ double t27536 = (num(({ const Value t27532[] = {({ const Value t27533 = world_15190; ({ const Value t27534[] = {X_15214}; invoke(t27533, NM(87), SITE(18230), t27534, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t27532, uint32_t(1)); })) - 0.25); (t27536 - (0.55 * num(({ const Value t27535[] = {sd_15203, Value(1741.0), Value((num(X_15214) / 7.0))}; call(noise3_15199, undefined, t27535, uint32_t(3)); })))); }); (t27538 - ((0.3 * num(({ const Value t27537[] = {sd_15203, Value(1742.0), Value((num(X_15214) / 1.9))}; call(noise3_15199, undefined, t27537, uint32_t(3)); }))) * num(calm2_15209))); });
}
Value w1691(const Call& c) { (void)c; const Value world_15190 = c.fn->held_()[0]; const Value noise3_15199 = c.fn->held_()[1]; const Value sd_15203 = c.fn->held_()[2]; const Value calm2_15209 = c.fn->held_()[3]; return Value(f1691(c[0], world_15190, noise3_15199, sd_15203, calm2_15209)); }
// function 48787
Value w1851(const Call& c) { Globals& G = *now_; (void)c;   const Value one7_16651 = c.fn->held_()[0]; const Value own__16649 = c.fn->held_()[1]; const Value sun9_16613 = c.fn->held_()[2]; const Value sun2_16612 = c.fn->held_()[3]; const Value L2_16621 = c.fn->held_()[4]; const Value az_16589 = c.fn->held_()[5]; const Value angle_16583 = c.fn->held_()[6]; const Value el2_16585 = c.fn->held_()[7]; const double fog_16601 = num(c.fn->held_()[8]); const Value deck3_16623 = c.fn->held_()[9]; const Value rain2_16591 = c.fn->held_()[10]; const double low9_16602 = num(c.fn->held_()[11]); const double cw_16654 = num(c.fn->held_()[12]); const Value mood_16630 = c.fn->held_()[13]; const Value half5_16586 = c.fn->held_()[14]; const double D9_16582 = num(c.fn->held_()[15]);  Value x_16814 = c[0]; Value ve_16815 = c[1]; Value lay2_16816 = c[2]; 
(void)f1837(x_16814, one7_16651, 0.0, own__16649, az_16589, angle_16583, D9_16582);
Value s2_16817 = f1838(0.0, ({ const Value t30228[] = {ve_16815, Value(0.5), Value(45.0)}; call(G.clamp_25, undefined, t30228, uint32_t(3)); }), one7_16651); Value src_16818 = (truthy(lay2_16816) ? sun9_16613 : sun2_16612); Value F6_16819 = element(get(L2_16621, NM(1211), SITE(19532)), lay2_16816);
double da_16820 = ({ double t30230 = std::fabs((num(az_16589) - num(({ const Value t30229[] = {x_16814}; call(angle_16583, undefined, t30229, uint32_t(1)); })))); Jmod(t30230, G.TAU28_1314); });
if ((da_16820 > M_PI)) {
(void)(da_16820 = ({ double t30231 = G.TAU28_1314; (t30231 - da_16820); }));
}
double c2_16821 = (0.5 + (0.5 * std::cos(da_16820))); double k_16822 = (num(F6_16819) * (0.24 + ((0.76 * c2_16821) * c2_16821))); Value day_2_16823 = ({ const Value t30232[] = {el2_16585, Value(1.0), Value(12.0)}; call(G.ease_28, undefined, t30232, uint32_t(3)); }); Value a1_16824 = ({ const Value t30233[] = {element(src_16818, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp_25, undefined, t30233, uint32_t(3)); }); Value b1_16825 = ({ const Value t30234[] = {element(src_16818, 2.0), Value(0.0), Value(0.11)}; call(G.clamp_25, undefined, t30234, uint32_t(3)); }); double fl_16826 = (1.0 - fog_16601);
double dusk4_16827 = (1.0 - num(day_2_16823)); Value under9_16828 = listed({Value(({ Value t30239 = ({ Value t30238 = element(s2_16817, 0.0); add(t30238, Value(((({ double t30237 = ({ double t30235 = (0.045 * num(day_2_16823)); (t30235 * (1.0 - (0.9 * num(deck3_16623)))); }); (t30237 - (((0.055 * dusk4_16827) * (1.0 - k_16822)) * num(({ const Value t30236[] = {el2_16585, Value((-7.0)), Value((-2.0))}; call(G.ease_28, undefined, t30236, uint32_t(3)); })))); }) + (0.075 * k_16822)) * fl_16826))); }); (num(t30239) - (0.05 * num(rain2_16591))); })), ({ const Value t30240[] = {Value((num(element(s2_16817, 1.0)) * 0.5)), Value((num(a1_16824) * 0.6)), Value(((0.72 * k_16822) * fl_16826))}; call(G.mix_26, undefined, t30240, uint32_t(3)); }), ({ const Value t30241[] = {Value(((num(element(s2_16817, 2.0)) * 0.5) - 0.004)), Value((num(b1_16825) * 0.56)), Value(((0.7 * k_16822) * fl_16826))}; call(G.mix_26, undefined, t30241, uint32_t(3)); })}); Value rim4_16829 = listed({({ Value t30244 = element(s2_16817, 0.0); add(t30244, Value((({ double t30243 = (({ double t30242 = (0.115 * num(day_2_16823)); (t30242 * (1.0 - (0.55 * num(deck3_16623)))); }) + (0.135 * k_16822)); (t30243 + (0.02 * num(get(L2_16621, NM(291), SITE(19533))))); }) * fl_16826))); }), ({ const Value t30245[] = {Value((num(element(s2_16817, 1.0)) * 0.4)), Value((num(a1_16824) * 0.7)), Value((((0.82 * k_16822) * fl_16826) + (((0.25 * num(day_2_16823)) * low9_16602) * fl_16826)))}; call(G.mix_26, undefined, t30245, uint32_t(3)); }), ({ const Value t30246[] = {Value((num(element(s2_16817, 2.0)) * 0.35)), Value((num(b1_16825) * 0.76)), Value((((0.82 * k_16822) * fl_16826) + (((0.25 * num(day_2_16823)) * low9_16602) * fl_16826)))}; call(G.mix_26, undefined, t30246, uint32_t(3)); })});
if ((cw_16654 < 0.01)) {
return listed({({ Arr* t30247 = array(1); spread(t30247, under9_16828); const Value t30247r = call(G.rgb2_1324, undefined, t30247->a, uint32_t(t30247->n)); keep(t30247); t30247r; }), ({ Arr* t30248 = array(1); spread(t30248, rim4_16829); const Value t30248r = call(G.rgb2_1324, undefined, t30248->a, uint32_t(t30248->n)); keep(t30248); t30248r; })});
}
double hu_16830 = (({ Value t30253 = ({ Value t30251 = ({ const Value t30249[] = {Value(4.0), Value((truthy(lay2_16816) ? 54.0 : 62.0)), ({ const Value t30250[] = {el2_16585, Value((truthy(lay2_16816) ? (-5.0) : (-3.0))), Value((truthy(lay2_16816) ? 3.0 : 4.0))}; call(G.ease_28, undefined, t30250, uint32_t(3)); })}; call(G.mix_26, undefined, t30249, uint32_t(3)); }); add(t30251, Value((8.0 * num(mood_16630)))); }); (num(t30253) - (12.0 * num(({ const Value t30252[] = {Value((-num(half5_16586))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t30252, uint32_t(3)); })))); }) * D9_16582); double C3_16831 = ((0.05 + (0.088 * k_16822)) * (truthy(lay2_16816) ? 0.82 : 1.0)); double g_16832 = (cw_16654 * num(({ const Value t30254[] = {Value(k_16822), Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t30254, uint32_t(3)); }))); double l0_16833 = ((Jmax(num(element(s2_16817, 0.0)), 0.3) - 0.13) + (0.05 * k_16822)); Value l1_16834 = ({ const Value t30255[] = {element(s2_16817, 0.0), Value(Jmin(0.82, ({ Value t30257 = add(element(s2_16817, 0.0), Value(0.2)); Jmax(num(t30257), (0.6 + (0.1 * num(({ const Value t30256[] = {el2_16585, Value((-3.0)), Value(3.0)}; call(G.ease_28, undefined, t30256, uint32_t(3)); }))))); }))), Value(k_16822)}; call(G.mix_26, undefined, t30255, uint32_t(3)); });
return listed({({ const Value t30258[] = {({ const Value t30259[] = {element(under9_16828, 0.0), Value(l0_16833), Value(g_16832)}; call(G.mix_26, undefined, t30259, uint32_t(3)); }), ({ const Value t30260[] = {element(under9_16828, 1.0), Value(((num(element(s2_16817, 1.0)) * 0.5) + 0.012)), Value(g_16832)}; call(G.mix_26, undefined, t30260, uint32_t(3)); }), ({ const Value t30261[] = {element(under9_16828, 2.0), Value(((num(element(s2_16817, 2.0)) * 0.35) - 0.022)), Value(g_16832)}; call(G.mix_26, undefined, t30261, uint32_t(3)); })}; call(G.rgb2_1324, undefined, t30258, uint32_t(3)); }), ({ const Value t30262[] = {({ const Value t30263[] = {element(rim4_16829, 0.0), l1_16834, Value(g_16832)}; call(G.mix_26, undefined, t30263, uint32_t(3)); }), ({ const Value t30264[] = {element(rim4_16829, 1.0), Value((C3_16831 * std::cos(hu_16830))), Value(g_16832)}; call(G.mix_26, undefined, t30264, uint32_t(3)); }), ({ const Value t30265[] = {element(rim4_16829, 2.0), Value((C3_16831 * std::sin(hu_16830))), Value(g_16832)}; call(G.mix_26, undefined, t30265, uint32_t(3)); })}; call(G.rgb2_1324, undefined, t30262, uint32_t(3)); })});
}
// mistOf 49105
Value f1858(Value K_16913) { Globals& G = *now_; 
const Value t30376 = K_16913; needObject(t30376); Value L2_16914 = get(t30376, NM(190), SITE(19591)); Value here3_16915 = get(t30376, NM(91), SITE(19592)); Value world_16916 = get(t30376, NM(90), SITE(19593)); Value st4_16917 = get(t30376, NM(92), SITE(19594)); double die2_16918 = ((num(({ const Value t30377[] = {get(world_16916, NM(72), SITE(19595)), Value(887.0), Value(((num(get(st4_16917, NM(93), SITE(19596))) / 24.0) + 0.3))}; call(G.noise_30, undefined, t30377, uint32_t(3)); })) * 0.5) + 0.5); double still11_16919 = (1.0 - num(({ const Value t30378[] = {Value(std::fabs(num(({ const Value t30379 = get(here3_16915, NM(237), SITE(19597)); truthy(t30379) ? t30379 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_28, undefined, t30378, uint32_t(3)); }))); double dawn_16920 = ({ Value t30382 = ({ const Value t30380[] = {get(L2_16914, NM(290), SITE(19598)), Value((-12.0)), Value((-3.0))}; call(G.ease_28, undefined, t30380, uint32_t(3)); }); (num(t30382) * (1.0 - num(({ const Value t30381[] = {get(L2_16914, NM(290), SITE(19599)), Value(4.0), Value(11.0)}; call(G.ease_28, undefined, t30381, uint32_t(3)); })))); });
return ({ const Value t30383[] = {Value(({ double t30394 = ({ double t30392 = ({ double t30390 = ({ double t30388 = (({ double t30387 = (dawn_16920 * num(({ const Value t30384[] = {Value(0.2), Value(1.0), ({ const Value t30385[] = {Value((-num(get(L2_16914, NM(314), SITE(19600))))), Value((-0.3)), Value(0.3)}; call(G.ease_28, undefined, t30385, uint32_t(3)); })}; call(G.mix_26, undefined, t30384, uint32_t(3)); }))); (t30387 * (1.0 - (0.7 * num(({ const Value t30386[] = {get(here3_16915, NM(159), SITE(19601)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t30386, uint32_t(3)); }))))); }) * still11_16919); (t30388 * (1.0 - num(get(here3_16915, NM(69), SITE(19602))))); }); (t30390 * (1.0 - num(({ const Value t30389 = get(here3_16915, NM(163), SITE(19603)); truthy(t30389) ? t30389 : Value(0.0); })))); }); (t30392 * num(({ const Value t30391[] = {Value((die2_16918 + (0.35 * num(get(here3_16915, NM(463), SITE(19604)))))), Value(0.12), Value(0.62)}; call(G.ease_28, undefined, t30391, uint32_t(3)); }))); }); (t30394 * (truthy(get(({ Value t30393 = get(K_16913, NM(344), SITE(19605)); element(t30393, get(here3_16915, NM(348), SITE(19606))); }), NM(453), SITE(19607))) ? 0.1 : 1.0)); }))}; call(G.clamp_25, undefined, t30383, uint32_t(1)); });
}
// rimmed 49227
Value f1867(Value K_17066, Value ink_17067, Value a2_17068) { Globals& G = *now_; 
const Value t30588 = K_17066; needObject(t30588); Value c2_17069 = get(t30588, NM(99), SITE(19766)); Value L2_17070 = get(t30588, NM(190), SITE(19767)); Value css11_17071 = get(t30588, NM(188), SITE(19768)); Value mixc12_17072 = get(t30588, NM(189), SITE(19769)); Value box10_17073 = get(t30588, NM(204), SITE(19770)); Value right_17074 = get(t30588, NM(264), SITE(19771));
if (less(get(L2_17070, NM(182), SITE(19772)), Value(0.02), 0)) {
return ({ const Value t30589[] = {ink_17067, a2_17068}; call(css11_17071, undefined, t30589, uint32_t(2)); });
}
Value g_17075 = ({ const Value t30590 = c2_17069; ({ const Value t30591[] = {get(box10_17073, NM(0), SITE(19773)), Value(0.0), right_17074, Value(0.0)}; invoke(t30590, NM(225), SITE(19774), t30591, uint32_t(4)); }); }); Value S37_17076 = get(L2_17070, NM(77), SITE(19775));
{ double i_17077 = 0.0;
for (; (i_17077 <= 2.0); (i_17077 = (i_17077 + 1.0))) {
(void)({ const Value t30593 = g_17075; ({ const Value t30594[] = {Value((i_17077 / 2.0)), ({ const Value t30595[] = {({ const Value t30596[] = {ink_17067, get(L2_17070, NM(207), SITE(19776)), Value(({ Value t30599 = get(L2_17070, NM(182), SITE(19777)); (num(t30599) * num(({ const Value t30597[] = {Value((0.35 + ({ double t30598 = (0.45 * num(S37_17076)); (t30598 * (i_17077 - 1.0)); })))}; call(G.clamp_25, undefined, t30597, uint32_t(1)); }))); }))}; call(mixc12_17072, undefined, t30596, uint32_t(3)); }), a2_17068}; call(css11_17071, undefined, t30595, uint32_t(2)); })}; invoke(t30593, NM(226), SITE(19778), t30594, uint32_t(2)); }); });
} }
return g_17075;
}
// T5 50877
Value f1911(double i_17675, Box* B8_17246, Box* Y_17245, Value RIM3_17249, Value cap4_17672, Box* RG_17107, Box* ra_17141, Box* rb_17142, Value world_17095, double n3_17660, double i0_17663) { Globals& G = *now_; 
return ({ Value t32750 = ({ const Value t32738[] = {element(B8_17246->v, i_17675), element(Y_17245->v, i_17675), ({ const Value t32739[] = {element(RIM3_17249, i_17675), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t32739, uint32_t(3)); })}; call(G.mix_26, undefined, t32738, uint32_t(3)); }); add(t32750, Value(({ Value t32749 = ({ const Value t32740[] = {element(RIM3_17249, i_17675), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t32740, uint32_t(3)); }); (num(t32749) * ({ Value t32748 = add(cap4_17672, Value(({ double t32746 = ({ Value t32741 = element(B8_17246->v, i_17675); (num(t32741) - num(element(Y_17245->v, i_17675))); }); (t32746 * num(({ Value t32745 = ({ const Value t32743 = ({ const Value t32742 = get(element(RG_17107->v, ra_17141->v), NM(1382), SITE(21222)); truthy(t32742) ? t32742 : get(element(RG_17107->v, rb_17142->v), NM(1382), SITE(21223)); }); truthy(t32743) ? t32743 : Value(0.16); }); add(t32745, Value((0.12 * num(({ const Value t32744[] = {get(world_17095, NM(72), SITE(21224)), Value((742.0 + n3_17660)), Value(((i0_17663 + i_17675) / 5.0))}; call(G.noise_30, undefined, t32744, uint32_t(3)); }))))); }))); }))); Jmin(num(t32748), ({ Value t32747 = element(B8_17246->v, i_17675); (num(t32747) - num(element(Y_17245->v, i_17675))); })); })); }))); });
}
// function 50948
Value w1917(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_17721 = c[0]; Value q2_17722 = c[1]; 
return ({ const Value t32845 = c2_17093->v; const Value t32846 = element(t32845, (truthy(q2_17722) ? TX(87) : TX(88))); ({ const Value t32847[] = {Value(({ Value t32848 = element(p_17721, 0.0); (num(t32848) - (num(element(p_17721, 2.0)) / 2.0)); })), element(p_17721, 1.0)}; call(t32846, t32845, t32847, uint32_t(2)); }); });
}
// winter3 51388
Value f1956(Value l_17987, Value name_17988, Value z_17989, double blur3_17990, Box* tone3_17186, Box* L2_17146, Box* c2_17093, Box* WX_17147, Box* frost_17176, Box* ground4_17179, Box* snowy7_17175, Box* white2_17140, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
Value list4_17991 = ({ Value t33550 = G.SHAPES2_1415; element(t33550, (equal(name_17988, TX(1628)) ? TX(83) : (equal(name_17988, TX(1629)) ? TX(529) : TX(1569)))); }); Value wood4_17992 = ({ const Value t33551[] = {f2114(z_17989, ({ const Value t33552 = L2_17146->v; ({ const Value t33553[] = {(equal(name_17988, TX(1629)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t33552, NM(229), SITE(21707), t33553, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21708)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21709))))))}; call(G.mixc_1313, undefined, t33551, uint32_t(3)); }); double soft9_17993 = (1.0 / (1.0 + (blur3_17990 / 10.0)));
for (Walk t33554(listed({Value(0.0), Value(1.0)})); t33554.next();) { Value pass2_17994 = t33554.now();
{
(void)({ const Value t33555 = c2_17093->v; invoke(t33555, NM(132), SITE(21710), nullptr, uint32_t(0)); });
double W6_17995 = 0.0;
{ double i_17996 = 0.0;
for (; ({ double t33557 = i_17996; less(Value(t33557), lengthOf(l_17987, SITE(21711)), 0); }); (void)(i_17996 = (i_17996 + 5.0))) {
{
Value X_17997 = element(l_17987, (i_17996 + 1.0)); Value Y2_17998 = element(l_17987, (i_17996 + 2.0)); Value T5_17999 = element(l_17987, (i_17996 + 3.0)); Value q2_18000 = element(list4_17991, ({ Value t33560 = ({ double t33559 = ({ Value t33558 = element(l_17987, (i_17996 + 4.0)); Jmod(num(t33558), num(lengthOf(list4_17991, SITE(21712)))); }); add(Value(t33559), lengthOf(list4_17991, SITE(21713))); }); Jmod(num(t33560), num(lengthOf(list4_17991, SITE(21714)))); })); double turn5_18001 = (truthy(double(i32(num(element(l_17987, (i_17996 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_18002 = (less(T5_17999, Value(34.0), 0) ? 1.0 : 0.0); double lean5_18003 = (truthy(WX_17147->v) ? (num(({ const Value t33561 = WX_17147->v; ({ const Value t33562[] = {X_17997, element(l_17987, (i_17996 + 4.0)), name_17988}; invoke(t33561, NM(411), SITE(21715), t33562, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W6_17995 = Jmax(W6_17995, num(T5_17999)));
for (Walk t33563(q2_18000); t33563.next();) { const Value t33564 = listOf(t33563.now()); Value a2_18004 = element(t33564, 0.0); Value b_18005 = element(t33564, 1.0); Value e_18006 = element(t33564, 2.0); Value g_18007 = element(t33564, 3.0); Value deep4_18008 = element(t33564, 4.0);
{
if ((!equal(Value((less(deep4_18008, Value(2.0), 1) ? 0.0 : 1.0)), pass2_17994) || less(deep4_18008, Value(cut3_18002), 0))) {
continue;
}
(void)({ const Value t33565 = c2_17093->v; ({ const Value t33566[] = {add(X_17997, Value((({ double t33567 = (num(a2_18004) * turn5_18001); (t33567 + ((lean5_18003 * num(b_18005)) * num(b_18005))); }) * num(T5_17999)))), Value((num(Y2_17998) - (num(b_18005) * num(T5_17999))))}; invoke(t33565, NM(139), SITE(21716), t33566, uint32_t(2)); }); });
(void)({ const Value t33568 = c2_17093->v; ({ const Value t33569[] = {add(X_17997, Value((({ double t33570 = (num(e_18006) * turn5_18001); (t33570 + ((lean5_18003 * num(g_18007)) * num(g_18007))); }) * num(T5_17999)))), Value((num(Y2_17998) - (num(g_18007) * num(T5_17999))))}; invoke(t33568, NM(138), SITE(21717), t33569, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33571 = TX(70); set(c2_17093->v, NM(130), t33571, SITE(21718)); t33571; });
(void)({ Value t33574 = c2_17093->v; ({ const Value t33573 = ({ const Value t33572[] = {(truthy(pass2_17994) ? f2110(wood4_17992, Value(0.18), snowy7_17175, white2_17140) : wood4_17992), Value(((truthy(pass2_17994) ? 0.66 : 0.95) * soft9_17993))}; call(G.css_1312, undefined, t33572, uint32_t(2)); }); set(t33574, NM(131), t33573, SITE(21719)); t33573; }); });
(void)({ Value t33579 = c2_17093->v; ({ const Value t33578 = (truthy(pass2_17994) ? ({ const Value t33575[] = {Value((W6_17995 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp_25, undefined, t33575, uint32_t(3)); }) : (equal(name_17988, TX(1629)) ? ({ const Value t33576[] = {Value((W6_17995 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp_25, undefined, t33576, uint32_t(3)); }) : ({ const Value t33577[] = {Value((W6_17995 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp_25, undefined, t33577, uint32_t(3)); }))); set(t33579, NM(135), t33578, SITE(21720)); t33578; }); });
(void)({ const Value t33580 = c2_17093->v; invoke(t33580, NM(136), SITE(21721), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33581 = TX(647); set(c2_17093->v, NM(130), t33581, SITE(21722)); t33581; });
return undefined;
}
// function 52682
Value w2035(const Call& c) { (void)c;   const Value z__18576 = c.fn->held_()[0];   
return z__18576;
}
// high4 52682
double f2036(Value X_18589, Value up__18577, Value tip2_18579) { 
return (num(up__18577) * num((truthy(tip2_18579) ? ({ const Value t35402[] = {X_18589}; call(tip2_18579, undefined, t35402, uint32_t(1)); }) : Value(1.0))));
}
// function 53148
Value w2068(const Call& c) { (void)c;   Box* o_18827 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18828 = c.fn->held_()[1]; const Value H5_18829 = c.fn->held_()[2]; const Value beam2_18830 = c.fn->held_()[3]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value world_17095 = c.fn->held_()[15]; Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box10_17094 = c.fn->held_()[31]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[33].b); const Value st4_17096 = c.fn->held_()[34]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return f2069(o_18827->v, z_18828, H5_18829, beam2_18830, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, c2_17093, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193);
}
// function 52510
Value w2182(const Call& c) { (void)c;   const Value RR__17302 = c.fn->held_()[0]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17094 = c.fn->held_()[9]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17095 = c.fn->held_()[11]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return f1700(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), RR__17302);
}
// function 55321
Value w2240(const Call& c) { (void)c;   const double A3_19758 = num(c.fn->held_()[0]); const double G14_19739 = num(c.fn->held_()[1]);  Value q2_19769 = c[0]; 
return Value((less(Value(A3_19758), add(get(q2_19769, NM(81), SITE(24319)), Value(90.0)), 1) && ((A3_19758 + G14_19739) < (num(get(q2_19769, NM(82), SITE(24320))) - 110.0))));
}
// function 57006
Value w2271(const Call& c) { (void)c;   const Value K_19971 = c.fn->held_()[0]; const Value n3_19972 = c.fn->held_()[1]; const Value z_19973 = c.fn->held_()[2]; const Value i0_19974 = c.fn->held_()[3]; const Value N8_19975 = c.fn->held_()[4]; const Value x02_19976 = c.fn->held_()[5]; const Value SP_19978 = c.fn->held_()[6]; const Value Y_19979 = c.fn->held_()[7];   
return f2265(K_19971, n3_19972, z_19973, i0_19974, N8_19975, x02_19976, SP_19978, Y_19979);
}
// function 58881
Value w2349(const Call& c) { Globals& G = *now_; (void)c;   const double C3_20530 = num(c.fn->held_()[0]); const Value k_20524 = c.fn->held_()[1]; const Value W6_20522 = c.fn->held_()[2]; const Value H5_20523 = c.fn->held_()[3]; const Value tops2_20532 = c.fn->held_()[4];  Value K2_20570 = c[0]; Value P15_20571 = c[1]; 
return f2347(K2_20570, P15_20571, ({ const Value t39346[] = {K2_20570, Value(C3_20530)}; call(G.hue_1652, undefined, t39346, uint32_t(2)); }), k_20524, W6_20522, H5_20523, tops2_20532);
}
// rocks 59761
Value f2391(Value K_20764, Value n3_20765, Value z_20766, Value i0_20767, Value N8_20768, Value x02_20769, Value dx_20770, Value SP_20771, Value Y_20772) { Globals& G = *now_; 
Value deep4_20773 = ({ const Value t39861 = get(({ Value t39859 = get(K_20764, NM(344), SITE(25545)); element(t39859, get(K_20764, NM(345), SITE(25546))); }), NM(1496), SITE(25547)); truthy(t39861) ? t39861 : get(({ Value t39860 = get(K_20764, NM(344), SITE(25548)); element(t39860, get(K_20764, NM(347), SITE(25549))); }), NM(1496), SITE(25550)); });
if (((!truthy(deep4_20773) || less(z_20766, Value(150.0), 0)) || less(z_20766, Value(20000.0), 1))) {
return undefined;
}
const Value t39862 = K_20764; needObject(t39862); Value c2_20774 = get(t39862, NM(99), SITE(25551)); Value css11_20775 = get(t39862, NM(188), SITE(25552)); Value mixc12_20776 = get(t39862, NM(189), SITE(25553)); Value L2_20777 = get(t39862, NM(190), SITE(25554)); Value world_20778 = get(t39862, NM(90), SITE(25555)); Value tone3_20779 = get(t39862, NM(248), SITE(25556)); Value sd_20780 = get(world_20778, NM(72), SITE(25557)); double m3_20781 = ({ Value t39863 = get(K_20764, NM(154), SITE(25558)); (num(t39863) / num(add(z_20766, get(K_20764, NM(249), SITE(25559))))); }); Value on13_20782 = ({ const Value t39864[] = {K_20764, TX(1797)}; call(G.share2_1699, undefined, t39864, uint32_t(2)); }); double st4_20783 = Jmax(1.0, Jround((3.0 / num(SP_20771)))); bool rim4_20784 = equal(deep4_20773, TX(1798)); Value D9_20785 = ({ const Value t39865[] = {z_20766}; call(G.dip_1695, undefined, t39865, uint32_t(1)); }); double sh2_20786 = (rim4_20784 ? 0.0 : 0.0);

double a2_20788 = (-1.0);
{ double i_20857 = 0.0;
for (; less(Value(i_20857), N8_20768, 2); (i_20857 = (i_20857 + 1.0))) {
{
bool q2_20858 = (less(Value(i_20857), N8_20768, 0) && f2399(i_20857, i0_20767, dx_20770, Y_20772, K_20764, on13_20782, rim4_20784, z_20766, sd_20780));
if ((q2_20858 && (a2_20788 < 0.0))) {
(void)(a2_20788 = i_20857);
}
if ((q2_20858 || (a2_20788 < 0.0))) {
continue;
}
double b_20859 = (i_20857 - 1.0);
if (((b_20859 - a2_20788) > 2.0)) {
(void)f2392(a2_20788, b_20859, K_20764, D9_20785, sh2_20786, z_20766, m3_20781, sd_20780, i0_20767, dx_20770, on13_20782, css11_20775, c2_20774, x02_20769, SP_20771, Y_20772, st4_20783, tone3_20779, L2_20777, mixc12_20776, n3_20765);
}
(void)(a2_20788 = (-1.0));
}
} }
return undefined;
}
// function 63563
Value w2411(const Call& c) { Globals& G = *now_; (void)c;   const double a2_20938 = num(c.fn->held_()[0]); const double h4_20940 = num(c.fn->held_()[1]); const double w_20939 = num(c.fn->held_()[2]); const Value C3_20941 = c.fn->held_()[3];  Value K2_20960 = c[0]; Value P15_20961 = c[1]; 
(void)({ const Value t40233[] = {K2_20960, P15_20961, listed({listed({Value(a2_20938), Value(0.0)}), listed({Value(a2_20938), Value(h4_20940)}), listed({Value((a2_20938 + w_20939)), Value(h4_20940)}), listed({Value((a2_20938 + w_20939)), Value(0.0)})}), C3_20941, Value(0.34)}; call(G.wash3_1764, undefined, t40233, uint32_t(5)); });
(void)({ const Value t40234 = P15_20961; ({ const Value t40235[] = {Value((a2_20938 + (w_20939 / 2.0))), Value(2.0), Value((w_20939 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t40234, NM(219), SITE(25777), t40235, uint32_t(5)); }); });
return undefined;
}
// function 64718
Value w2466(const Call& c) { (void)c;   const Value K_21312 = c.fn->held_()[0]; const Value load_21317 = c.fn->held_()[1];  Value P15_21323 = c[0]; 
(void)({ const Value t41073 = P15_21323; ({ const Value t41074[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_21312, NM(196), SITE(26302)), Value(1.4)}; invoke(t41073, NM(205), SITE(26303), t41074, uint32_t(3)); }); });
(void)({ const Value t41075[] = {P15_21323}; call(load_21317, undefined, t41075, uint32_t(1)); });
return undefined;
}
// over9 66206
Value f2498(Value K_21489, Value n3_21490, Value z_21491, Value i0_21492, Value N8_21493, Value x02_21494, Value dx_21495, Value SP_21496, Value Y_21497) { Globals& G = *now_; 
if ((equal(z_21491, Value(480.0)) && (less(({ Value t41484; t41484 = ({ const Value t41486 = get(({ Value t41485 = get(K_21489, NM(344), SITE(26547)); element(t41485, get(K_21489, NM(345), SITE(26548))); }), NM(394), SITE(26549)); if (t41486.none()) goto L41483; get(t41486, NM(395), SITE(26550)); }); L41483: t41484; }), Value(1.0), 1) || less(({ Value t41488; t41488 = ({ const Value t41490 = get(({ Value t41489 = get(K_21489, NM(344), SITE(26551)); element(t41489, get(K_21489, NM(347), SITE(26552))); }), NM(394), SITE(26553)); if (t41490.none()) goto L41487; get(t41490, NM(395), SITE(26554)); }); L41487: t41488; }), Value(1.0), 1)))) {
(void)f2492(K_21489);
}
Value A3_21498 = ({ Value t41491 = get(K_21489, NM(344), SITE(26555)); element(t41491, get(K_21489, NM(345), SITE(26556))); }); Value B8_21499 = ({ Value t41492 = get(K_21489, NM(344), SITE(26557)); element(t41492, get(K_21489, NM(347), SITE(26558))); }); const Value t41493 = K_21489; needObject(t41493); Value c2_21500 = get(t41493, NM(99), SITE(26559)); Value css11_21501 = get(t41493, NM(188), SITE(26560)); Value mixc12_21502 = get(t41493, NM(189), SITE(26561)); Value L2_21503 = get(t41493, NM(190), SITE(26562)); Value sharp_21504 = ({ const Value t41494[] = {({ const Value t41495 = get(A3_21498, NM(1507), SITE(26563)); truthy(t41495) ? t41495 : Value(0.0); }), ({ const Value t41496 = get(B8_21499, NM(1507), SITE(26564)); truthy(t41496) ? t41496 : Value(0.0); }), ({ const Value t41497 = get(K_21489, NM(1438), SITE(26565)); truthy(t41497) ? t41497 : Value(0.0); })}; call(G.mix_26, undefined, t41494, uint32_t(3)); }); Value tables_21505 = ({ const Value t41498[] = {({ const Value t41499 = get(A3_21498, NM(1508), SITE(26566)); truthy(t41499) ? t41499 : Value(0.0); }), ({ const Value t41500 = get(B8_21499, NM(1508), SITE(26567)); truthy(t41500) ? t41500 : Value(0.0); }), ({ const Value t41501 = get(K_21489, NM(1438), SITE(26568)); truthy(t41501) ? t41501 : Value(0.0); })}; call(G.mix_26, undefined, t41498, uint32_t(3)); }); Value air_21506 = ({ const Value t41502 = K_21489; ({ const Value t41503[] = {z_21491}; invoke(t41502, NM(256), SITE(26569), t41503, uint32_t(1)); }); }); double sun_21507 = (less(get(L2_21503, NM(222), SITE(26570)), Value(0.04), 1) ? 1.0 : 0.35);
if ((less(sharp_21504, Value(0.05), 1) && less(z_21491, Value(200.0), 1))) {
{
(void)({ const Value t41504 = c2_21500; invoke(t41504, NM(132), SITE(26571), nullptr, uint32_t(0)); });
{ double i_21508 = 3.0;
for (; ({ double t41506 = i_21508; (t41506 < (num(N8_21493) - 3.0)); }); (i_21508 = (i_21508 + 1.0))) {
{
if (!(({ Value t41507 = element(Y_21497, i_21508); less(t41507, element(Y_21497, (i_21508 - 1.0)), 0); }) && ({ Value t41508 = element(Y_21497, i_21508); less(t41508, element(Y_21497, (i_21508 + 1.0)), 2); }))) {
continue;
}
double e_21509 = i_21508; Value top2_21510 = element(Y_21497, i_21508);
while ((({ double t41509 = e_21509; (t41509 < (num(N8_21493) - 1.0)); }) && ({ Value t41510 = element(Y_21497, (e_21509 + 1.0)); less(t41510, Value((num(element(Y_21497, e_21509)) - 0.3)), 3); }))) {
(e_21509 = (e_21509 + 1.0));
}
double fall2_21511 = (num(element(Y_21497, e_21509)) - num(top2_21510));
if ((fall2_21511 < 3.0)) {
{
(void)(i_21508 = ({ double t41511 = i_21508; Jmax(t41511, e_21509); }));
continue;
}
}
Value x_21512 = add(x02_21494, Value((i_21508 * num(SP_21496)))); Value xe_21513 = add(x02_21494, Value((e_21509 * num(SP_21496))));
(void)({ const Value t41512 = c2_21500; ({ const Value t41513[] = {x_21512, top2_21510}; invoke(t41512, NM(139), SITE(26572), t41513, uint32_t(2)); }); });
{ double q2_21515 = (i_21508 + 1.0);
for (; ({ double t41515 = q2_21515; (t41515 <= e_21509); }); (q2_21515 = (q2_21515 + 1.0))) {
(void)({ const Value t41516 = c2_21500; ({ const Value t41517[] = {add(x02_21494, Value((q2_21515 * num(SP_21496)))), element(Y_21497, q2_21515)}; invoke(t41516, NM(138), SITE(26573), t41517, uint32_t(2)); }); });
} }
double lean5_21514 = (({ double t41519 = (num(({ const Value t41518[] = {get(get(K_21489, NM(90), SITE(26574)), NM(72), SITE(26575)), add(Value(1801.0), n3_21490), add(i0_21492, Value(i_21508))}; call(G.hash_29, undefined, t41518, uint32_t(3)); })) - 0.35); (t41519 * (num(xe_21513) - num(x_21512))); }) * 0.7);
(void)({ const Value t41520 = c2_21500; ({ const Value t41521[] = {xe_21513, add(element(Y_21497, e_21509), Value((fall2_21511 * 0.5)))}; invoke(t41520, NM(138), SITE(26576), t41521, uint32_t(2)); }); });
(void)({ const Value t41522 = c2_21500; ({ const Value t41523[] = {({ const Value t41524[] = {x_21512, xe_21513, Value(0.7)}; call(G.mix_26, undefined, t41524, uint32_t(3)); }), add(element(Y_21497, e_21509), Value((fall2_21511 * 0.3))), add(x_21512, Value(lean5_21514)), add(top2_21510, Value((fall2_21511 * 0.9))), add(x_21512, Value((lean5_21514 * 0.4))), add(top2_21510, Value((fall2_21511 * 0.45)))}; invoke(t41522, NM(334), SITE(26577), t41523, uint32_t(6)); }); });
(void)({ const Value t41525 = c2_21500; ({ const Value t41526[] = {Value((num(x_21512) - ((num(xe_21513) - num(x_21512)) * 0.06))), add(top2_21510, Value((fall2_21511 * 0.2))), x_21512, top2_21510}; invoke(t41525, NM(322), SITE(26578), t41526, uint32_t(4)); }); });
(void)(i_21508 = e_21509);
}
} }
(void)({ const Value t41531 = ({ const Value t41527[] = {({ const Value t41528[] = {({ const Value t41529[] = {get(L2_21503, NM(62), SITE(26579)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc12_21502, undefined, t41529, uint32_t(3)); }), get(L2_21503, NM(238), SITE(26580)), Value((num(air_21506) * 0.7))}; call(mixc12_21502, undefined, t41528, uint32_t(3)); }), Value(({ double t41530 = ((0.42 * num(sharp_21504)) * sun_21507); (t41530 * (0.3 + (0.7 * num(get(L2_21503, NM(223), SITE(26581)))))); }))}; call(css11_21501, undefined, t41527, uint32_t(2)); }); set(c2_21500, NM(49), t41531, SITE(26582)); t41531; });
(void)({ const Value t41532 = c2_21500; invoke(t41532, NM(134), SITE(26583), nullptr, uint32_t(0)); });
if (less(z_21491, Value(2700.0), 0)) {
{
(void)({ const Value t41533 = c2_21500; invoke(t41533, NM(132), SITE(26584), nullptr, uint32_t(0)); });
{ double i_21516 = 1.0;
for (; ({ double t41535 = i_21516; (t41535 < (num(N8_21493) - 1.0)); }); (i_21516 = (i_21516 + 1.0))) {
if ((({ Value t41536 = element(Y_21497, i_21516); less(t41536, element(Y_21497, (i_21516 - 1.0)), 0); }) || ({ Value t41537 = element(Y_21497, i_21516); less(t41537, element(Y_21497, (i_21516 + 1.0)), 0); }))) {
{
(void)({ const Value t41538 = c2_21500; ({ const Value t41539[] = {add(x02_21494, Value(((i_21516 - 0.5) * num(SP_21496)))), Value((num(({ Value t41540 = element(Y_21497, i_21516); add(t41540, element(Y_21497, (i_21516 - 1.0))); })) / 2.0))}; invoke(t41538, NM(139), SITE(26585), t41539, uint32_t(2)); }); });
(void)({ const Value t41541 = c2_21500; ({ const Value t41542[] = {add(x02_21494, Value((i_21516 * num(SP_21496)))), element(Y_21497, i_21516)}; invoke(t41541, NM(138), SITE(26586), t41542, uint32_t(2)); }); });
(void)({ const Value t41543 = c2_21500; ({ const Value t41544[] = {add(x02_21494, Value(((i_21516 + 0.5) * num(SP_21496)))), Value((num(({ Value t41545 = element(Y_21497, i_21516); add(t41545, element(Y_21497, (i_21516 + 1.0))); })) / 2.0))}; invoke(t41543, NM(138), SITE(26587), t41544, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t41550 = ({ const Value t41546[] = {({ const Value t41547[] = {G.WARM9_1825, G.WHITE10_1824, Value(0.4)}; call(mixc12_21502, undefined, t41547, uint32_t(3)); }), Value(({ double t41549 = ({ double t41548 = ((0.25 * num(sharp_21504)) * sun_21507); (t41548 * num(get(L2_21503, NM(223), SITE(26588)))); }); (t41549 * (1.0 - num(air_21506))); }))}; call(css11_21501, undefined, t41546, uint32_t(2)); }); set(c2_21500, NM(131), t41550, SITE(26589)); t41550; });
(void)({ const double t41551 = 1.0; set(c2_21500, NM(135), Value(t41551), SITE(26590)); t41551; });
(void)({ const Value t41552 = c2_21500; invoke(t41552, NM(136), SITE(26591), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_21505, Value(0.05), 1) && less(z_21491, Value(1300.0), 1))) {
{
double m3_21517 = ({ Value t41553 = get(K_21489, NM(154), SITE(26592)); (num(t41553) / num(add(z_21491, get(K_21489, NM(249), SITE(26593))))); }); Value base9_21518 = ({ Value t41556 = ({ const Value t41554 = get(K_21489, NM(90), SITE(26594)); ({ const Value t41555[] = {get(K_21489, NM(81), SITE(26595))}; invoke(t41554, NM(338), SITE(26596), t41555, uint32_t(1)); }); }); add(t41556, Value((Jmin((num(z_21491) - 45.0), 5000.0) * 0.004))); }); double sheet9_21519 = (less(z_21491, Value(2600.0), 0) ? 120.0 : (less(z_21491, Value(5000.0), 0) ? 190.0 : (less(z_21491, Value(9000.0), 0) ? 330.0 : (less(z_21491, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark4_21520 = ({ const Value t41557[] = {({ const Value t41558[] = {get(L2_21503, NM(62), SITE(26597)), ({ const Value t41559 = L2_21503; ({ const Value t41560[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t41559, NM(229), SITE(26598), t41560, uint32_t(1)); }); }), Value(0.6)}; call(mixc12_21502, undefined, t41558, uint32_t(3)); }), get(L2_21503, NM(238), SITE(26599)), Value((num(air_21506) * 0.75))}; call(mixc12_21502, undefined, t41557, uint32_t(3)); }); Value F6_21521 = ({ const Value t41561[] = {Value(0.65), Value(0.3), get(L2_21503, NM(292), SITE(26600))}; call(G.mix_26, undefined, t41561, uint32_t(3)); });
Value T__21522 = ({ const Value t41562[] = {N8_21493}; construct(global(NM(485), SITE(26601)), t41562, uint32_t(1)); });
{ double i_21525 = 0.0;
for (; less(Value(i_21525), N8_21493, 0); (i_21525 = (i_21525 + 1.0))) {
(void)({ double t41567 = i_21525; ({ const double t41566 = ((num(({ const Value t41564 = get(K_21489, NM(62), SITE(26602)); ({ const Value t41565[] = {Value((num(add(i0_21492, Value(i_21525))) * num(dx_21495))), z_21491}; invoke(t41564, NM(6), SITE(26603), t41565, uint32_t(2)); }); })) - num(base9_21518)) / sheet9_21519); put(T__21522, Value(t41567), Value(t41566)); t41566; }); });
} }

(void)({ const Value t41568 = c2_21500; invoke(t41568, NM(132), SITE(26604), nullptr, uint32_t(0)); });
Value cr_21524 = Value(array());
{ double i_21527 = 0.0;
for (; less(Value(i_21527), N8_21493, 0); (i_21527 = (i_21527 + 1.0))) {
{
if (less(f2499(i_21527, T__21522), Value(0.84), 0)) {
continue;
}
double e_21528 = i_21527;
while ((({ double t41570 = e_21528; (t41570 < (num(N8_21493) - 1.0)); }) && less(f2499((e_21528 + 1.0), T__21522), Value(0.84), 1))) {
(e_21528 = (e_21528 + 1.0));
}
double h4_21529 = Jmax(2.0, ((0.34 * sheet9_21519) * m3_21517));
(void)({ const Value t41571 = c2_21500; ({ const Value t41572[] = {add(x02_21494, Value(((i_21527 - 0.4) * num(SP_21496)))), add(element(Y_21497, i_21527), Value((h4_21529 * 0.9)))}; invoke(t41571, NM(139), SITE(26605), t41572, uint32_t(2)); }); });
{ double q2_21530 = i_21527;
for (; ({ double t41574 = q2_21530; (t41574 <= e_21528); }); (q2_21530 = (q2_21530 + 1.0))) {
(void)({ const Value t41575 = c2_21500; ({ const Value t41576[] = {add(x02_21494, Value((q2_21530 * num(SP_21496)))), element(Y_21497, q2_21530)}; invoke(t41575, NM(138), SITE(26606), t41576, uint32_t(2)); }); });
} }
(void)({ const Value t41577 = c2_21500; ({ const Value t41578[] = {add(x02_21494, Value(((e_21528 + 0.4) * num(SP_21496)))), add(element(Y_21497, e_21528), Value((h4_21529 * 0.9)))}; invoke(t41577, NM(138), SITE(26607), t41578, uint32_t(2)); }); });
{ double q2_21531 = e_21528;
for (; ({ double t41580 = q2_21531; (t41580 >= i_21527); }); (q2_21531 = (q2_21531 - 1.0))) {
(void)({ const Value t41581 = c2_21500; ({ const Value t41582[] = {add(x02_21494, Value((q2_21531 * num(SP_21496)))), ({ Value t41584 = element(Y_21497, q2_21531); add(t41584, Value((h4_21529 * (0.8 + (0.4 * num(({ const Value t41583[] = {get(get(K_21489, NM(90), SITE(26608)), NM(72), SITE(26609)), add(Value(1810.0), n3_21490), add(i0_21492, Value(q2_21531))}; call(G.hash_29, undefined, t41583, uint32_t(3)); }))))))); })}; invoke(t41581, NM(138), SITE(26610), t41582, uint32_t(2)); }); });
} }
(void)({ const Value t41585 = c2_21500; invoke(t41585, NM(137), SITE(26611), nullptr, uint32_t(0)); });
{ double q2_21532 = i_21527;
for (; ({ double t41587 = q2_21532; (t41587 <= e_21528); }); (q2_21532 = (q2_21532 + 1.0))) {
if (less(({ const Value t41588[] = {get(get(K_21489, NM(90), SITE(26612)), NM(72), SITE(26613)), add(Value(1812.0), n3_21490), add(i0_21492, Value(q2_21532))}; call(G.hash_29, undefined, t41588, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t41589 = cr_21524; ({ const Value t41590[] = {listed({add(x02_21494, Value((q2_21532 * num(SP_21496)))), element(Y_21497, q2_21532), Value(h4_21529)})}; invoke(t41589, NM(5), SITE(26614), t41590, uint32_t(1)); }); });
}
} }
(void)(i_21527 = e_21528);
}
} }
(void)({ const Value t41592 = ({ const Value t41591[] = {dark4_21520, Value((num(F6_21521) * num(tables_21505)))}; call(css11_21501, undefined, t41591, uint32_t(2)); }); set(c2_21500, NM(49), t41592, SITE(26615)); t41592; });
(void)({ const Value t41593 = c2_21500; invoke(t41593, NM(134), SITE(26616), nullptr, uint32_t(0)); });
if (less(z_21491, Value(9000.0), 0)) {
{
(void)({ const Value t41594 = c2_21500; invoke(t41594, NM(132), SITE(26617), nullptr, uint32_t(0)); });
for (Walk t41595(cr_21524); t41595.next();) { const Value t41596 = listOf(t41595.now()); Value x_21533 = element(t41596, 0.0); Value y_21534 = element(t41596, 1.0); Value h4_21535 = element(t41596, 2.0);
{
(void)({ const Value t41597 = c2_21500; ({ const Value t41598[] = {x_21533, add(y_21534, Value((num(h4_21535) * 0.2)))}; invoke(t41597, NM(139), SITE(26618), t41598, uint32_t(2)); }); });
(void)({ const Value t41599 = c2_21500; ({ const Value t41600[] = {add(x_21533, Value(1.0)), add(y_21534, Value((num(h4_21535) * 0.9)))}; invoke(t41599, NM(138), SITE(26619), t41600, uint32_t(2)); }); });
}
}
(void)({ const Value t41603 = ({ const Value t41601[] = {({ const Value t41602[] = {dark4_21520, G.BLACK8_1826, Value(0.4)}; call(mixc12_21502, undefined, t41602, uint32_t(3)); }), Value((0.5 * num(tables_21505)))}; call(css11_21501, undefined, t41601, uint32_t(2)); }); set(c2_21500, NM(131), t41603, SITE(26620)); t41603; });
(void)({ const double t41604 = 0.8; set(c2_21500, NM(135), Value(t41604), SITE(26621)); t41604; });
(void)({ const Value t41605 = c2_21500; invoke(t41605, NM(136), SITE(26622), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41606 = c2_21500; invoke(t41606, NM(132), SITE(26623), nullptr, uint32_t(0)); });
{ double i_21536 = 1.0;
for (; less(Value(i_21536), N8_21493, 0); (i_21536 = (i_21536 + 1.0))) {
for (Walk t41608(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t41608.next();) { const Value t41609 = listOf(t41608.now()); Value u_21537 = element(t41609, 0.0); Value t_21538 = element(t41609, 1.0);
{
Value a2_21539 = f2499(i_21536, T__21522); Value b_21540 = f2499((i_21536 - 1.0), T__21522);
if ((less(a2_21539, add(u_21537, Value(0.05)), 1) && less(b_21540, add(u_21537, Value(0.05)), 1))) {
{
(void)({ const Value t41610 = c2_21500; ({ const Value t41611[] = {add(x02_21494, Value(((i_21536 - 1.0) * num(SP_21496)))), ({ Value t41612 = element(Y_21497, (i_21536 - 1.0)); add(t41612, Value((((num(b_21540) - num(u_21537)) * sheet9_21519) * m3_21517))); })}; invoke(t41610, NM(139), SITE(26624), t41611, uint32_t(2)); }); });
(void)({ const Value t41613 = c2_21500; ({ const Value t41614[] = {add(x02_21494, Value((i_21536 * num(SP_21496)))), ({ Value t41615 = element(Y_21497, i_21536); add(t41615, Value((((num(a2_21539) - num(u_21537)) * sheet9_21519) * m3_21517))); })}; invoke(t41613, NM(138), SITE(26625), t41614, uint32_t(2)); }); });
}
}
(void)({ t_21538; undefined; });
}
}
} }
(void)({ const Value t41618 = ({ const Value t41616[] = {dark4_21520, Value(({ double t41617 = (0.3 * num(tables_21505)); (t41617 * (1.0 - num(air_21506))); }))}; call(css11_21501, undefined, t41616, uint32_t(2)); }); set(c2_21500, NM(131), t41618, SITE(26626)); t41618; });
(void)({ const double t41619 = Jmax(0.8, (5.0 * m3_21517)); set(c2_21500, NM(135), Value(t41619), SITE(26627)); t41619; });
(void)({ const Value t41620 = c2_21500; invoke(t41620, NM(136), SITE(26628), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2498(const Call& c) { (void)c;  return Value(f2498(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// hi 67563
Value f2551(double X_21955, Value dx_21932, Value i0_21929, Value N8_21930, Value Y_21934) { Globals& G = *now_; 
Value u_21956 = ({ const Value t42386[] = {Value(((X_21955 / num(dx_21932)) - num(i0_21929))), Value(0.0), Value((num(N8_21930) - 1.001))}; call(G.clamp_25, undefined, t42386, uint32_t(3)); }); double j_21957 = double(i32(num(u_21956)) | i32(0.0));
return ({ const Value t42387[] = {element(Y_21934, j_21957), element(Y_21934, (j_21957 + 1.0)), Value((num(u_21956) - j_21957))}; call(G.mix_26, undefined, t42387, uint32_t(3)); });
}
// function 67586
Value w2557(const Call& c) { (void)c;   const Value c2_21935 = c.fn->held_()[0];   
return ({ const Value t42410 = c2_21935; invoke(t42410, NM(134), SITE(27159), nullptr, uint32_t(0)); });
}
// function 67735
Value w2572(const Call& c) { (void)c;     Value q2_22111 = c[0]; 
return Value((truthy(get(q2_22111, NM(1516), SITE(27317))) ? 1.0 : (truthy(get(q2_22111, NM(1517), SITE(27316))) ? 0.0 : 1.0)));
}
// f3 69490
Value f2617(Value q2_22492, double d_22493, Value K_22472) { Globals& G = *now_; if (missing(d_22493)) d_22493 = 0.3; 
return ({ const Value t43562 = K_22472; ({ const Value t43563[] = {({ const Value t43564 = K_22472; ({ const Value t43565[] = {({ const Value t43566 = get(K_22472, NM(190), SITE(27852)); ({ const Value t43567[] = {q2_22492}; invoke(t43566, NM(229), SITE(27853), t43567, uint32_t(1)); }); }), G.BLACK10_1908, Value(d_22493)}; invoke(t43564, NM(189), SITE(27854), t43565, uint32_t(3)); }); })}; invoke(t43562, NM(188), SITE(27855), t43563, uint32_t(1)); }); });
}
// function 70371
Value w2670(const Call& c) { (void)c;   const double a2_23007 = num(c.fn->held_()[0]); const double w_23006 = num(c.fn->held_()[1]); const double top2_23005 = num(c.fn->held_()[2]);  Value __23010 = c[0]; Value e_23011 = c[1]; 
return listed({listed({Value((a2_23007 + ((w_23006 * num(add(e_23011, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_23007 + ((w_23006 * num(add(e_23011, Value(1.0)))) / 6.0))), Value(top2_23005)})});
}
// tar2 77818
Value f2779(Value K_23991) { Globals& G = *now_; 
if (truthy(({ const bool t46594 = !truthy(({ const Value t46593[] = {K_23991, TX(97)}; call(G.either_2177, undefined, t46593, uint32_t(2)); })); t46594 ? Value(t46594) : get(K_23991, NM(95), SITE(29612)); }))) {
return undefined;
}
const Value t46595 = K_23991; needObject(t46595); Value world_23992 = get(t46595, NM(90), SITE(29613)); Value box10_23993 = get(t46595, NM(204), SITE(29614)); Value right_23994 = get(t46595, NM(264), SITE(29615)); Value PX_23995 = get(t46595, NM(260), SITE(29616)); Value f3_23996 = get(t46595, NM(154), SITE(29617)); Value dz_23997 = get(t46595, NM(249), SITE(29618)); Value s2_23998 = get(t46595, NM(81), SITE(29619)); Value z_23999 = add(get(K_23991, NM(1359), SITE(29620)), Value(3.6)); double m3_24000 = (num(f3_23996) / num(add(z_23999, dz_23997))); double G14_24001 = 7.4; double a2_24002 = (std::floor(((num(s2_23998) - (({ Value t46597 = ({ const Value t46596[] = {s2_23998, z_23999}; call(PX_23995, undefined, t46596, uint32_t(2)); }); (num(t46597) - num(get(box10_23993, NM(0), SITE(29621)))); }) / m3_24000)) / G14_24001)) - 1.0); double b_24003 = (std::ceil((num(add(s2_23998, Value(((num(right_23994) - num(({ const Value t46598[] = {s2_23998, z_23999}; call(PX_23995, undefined, t46598, uint32_t(2)); }))) / m3_24000)))) / G14_24001)) + 1.0);
{ Box* i_24004 = box(Value(a2_24002));
for (bool t46599 = false;; t46599 = true) { if (t46599) { i_24004 = box(i_24004->v); (i_24004->v = Value((num(i_24004->v) + 1.0)));
 } if (!less(i_24004->v, Value(b_24003), 2)) break;
{
double X_24005 = (num(i_24004->v) * G14_24001); Value t_24008 = ({ const Value t46600 = get(K_23991, NM(173), SITE(29622)); ({ const Value t46601[] = {Value(function(w2782, "", 1, {Value(X_24005)}, 2))}; invoke(t46600, NM(326), SITE(29623), t46601, uint32_t(1)); }); });
if (((!truthy(t_24008) || !truthy(({ const Value t46602 = K_23991; ({ const Value t46603[] = {Value(X_24005), Value(20.0)}; invoke(t46602, NM(269), SITE(29624), t46603, uint32_t(2)); }); }))) || ({ Value t46606 = f2780(0.0, world_23992, i_24004); less(t46606, Value((equal(get(({ const Value t46604 = world_23992; ({ const Value t46605[] = {Value(X_24005), Value(12.0)}; invoke(t46604, NM(6), SITE(29625), t46605, uint32_t(2)); }); }), NM(348), SITE(29626)), TX(1912)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_24009 = ({ Value t46607 = listed({Value(0.0), TX(191), TX(191), Value(1.0), TX(1816), TX(1913), Value(12.0), TX(1267), TX(1914), TX(1915)}); element(t46607, double(i32((f2781(1.0, i_24004, world_23992) * 10.0)) | i32(0.0))); });
(void)({ const Value t46608[] = {K_23991, made(SHAPE(415), {k_24009, Value(X_24005), Value((less(f2780(2.0, world_23992, i_24004), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t46609 = G.COATS4_2158; element(t46609, double(i32((f2781(3.0, i_24004, world_23992) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_23999, Value(function(w2783, "", 1, {world_23992}, 2))}; call(G.park_2157, undefined, t46608, uint32_t(4)); });
}
} }
return undefined;
}
Value w2779(const Call& c) { (void)c;  return Value(f2779(c[0])); }
// r 80344
Value f2840(double n3_24578, double i_24562) { Globals& G = *now_; 
return ({ const Value t48032[] = {Value(i_24562), Value(n3_24578), Value(91.0)}; call(G.hash_29, undefined, t48032, uint32_t(3)); });
}
// put 83317
Value f2892(Value K_24970, Value Q_24971, Value D9_24972, Value X_24973, Value z_24974, Value g_24975, Value o_24976) { Globals& G = *now_; if (missing(o_24976)) o_24976 = Value(object()); 
double pad2_24977 = ({ Value t48939 = get(D9_24972, NM(32), SITE(30925)); (num(t48939) * num(({ const Value t48938 = ({ Value t48937 = G.PAD2_2426; element(t48937, get(D9_24972, NM(9), SITE(30926))); }); truthy(t48938) ? t48938 : Value(1.06); }))); }); double m3_24978 = ({ Value t48940 = get(K_24970, NM(154), SITE(30927)); (num(t48940) / num(add(z_24974, get(K_24970, NM(249), SITE(30928))))); }); double hi_24979 = ({ Value t48942 = add(get(D9_24972, NM(155), SITE(30929)), Value(18.0)); Jmin(num(t48942), num(({ const Value t48941[] = {K_24970, z_24974}; call(G.up2_2427, undefined, t48941, uint32_t(2)); }))); });
(void)({ const Value t48943[] = {K_24970, glue({get(D9_24972, NM(9), SITE(30930)), TX(470), get(D9_24972, NM(32), SITE(30931)), TX(470), get(D9_24972, NM(155), SITE(30932)), TX(470), get(D9_24972, NM(1561), SITE(30933)), TX(470), Value(hi_24979)}), Value(pad2_24977), Value((-2.0)), Value(hi_24979), ({ const Value t48944 = K_24970; ({ const Value t48945[] = {X_24973, z_24974}; invoke(t48944, NM(260), SITE(30934), t48945, uint32_t(2)); }); }), ({ const Value t48946 = K_24970; ({ const Value t48947[] = {g_24975, z_24974}; invoke(t48946, NM(261), SITE(30935), t48947, uint32_t(2)); }); }), Value(m3_24978), Value(function(w2893, "", 1, {D9_24972}, 2)), ({ const Value t48948 = get(o_24976, NM(86), SITE(30936)); !t48948.none() ? t48948 : get(get(K_24970, NM(190), SITE(30937)), NM(179), SITE(30938)); }), o_24976}; call(G.lay_5622, undefined, t48943, uint32_t(11)); });
return undefined;
}
// line8 83484
Value f2913(double h4_25147, double w_25148, Value col_25149, Value c2_25132, Value K_25127, double a2_25138, double z_25129, double G14_25141, double b_25139, Value Q_25128, double H5_25130) { 
(void)({ const Value t49327 = c2_25132; invoke(t49327, NM(132), SITE(31186), nullptr, uint32_t(0)); });
(void)({ const Value t49328 = c2_25132; ({ const Value t49329[] = {({ const Value t49330 = K_25127; ({ const Value t49331[] = {Value(a2_25138), Value(z_25129)}; invoke(t49330, NM(260), SITE(31187), t49331, uint32_t(2)); }); }), f2912(a2_25138, h4_25147, K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49328, NM(139), SITE(31188), t49329, uint32_t(2)); }); });
{ double X_25150 = (std::ceil((a2_25138 / G14_25141)) * G14_25141);
for (; (X_25150 < b_25139); (void)(X_25150 = (X_25150 + G14_25141))) {
(void)({ const Value t49333 = c2_25132; ({ const Value t49334[] = {({ const Value t49335 = K_25127; ({ const Value t49336[] = {Value(X_25150), Value(z_25129)}; invoke(t49335, NM(260), SITE(31189), t49336, uint32_t(2)); }); }), f2912(X_25150, h4_25147, K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49333, NM(138), SITE(31190), t49334, uint32_t(2)); }); });
} }
(void)({ const Value t49337 = c2_25132; ({ const Value t49338[] = {({ const Value t49339 = K_25127; ({ const Value t49340[] = {Value(b_25139), Value(z_25129)}; invoke(t49339, NM(260), SITE(31191), t49340, uint32_t(2)); }); }), f2912(b_25139, h4_25147, K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49337, NM(138), SITE(31192), t49338, uint32_t(2)); }); });
(void)({ const Value t49341 = col_25149; set(c2_25132, NM(131), t49341, SITE(31193)); t49341; });
(void)({ const double t49342 = w_25148; set(c2_25132, NM(135), Value(t49342), SITE(31194)); t49342; });
(void)({ const Value t49343 = c2_25132; invoke(t49343, NM(136), SITE(31195), nullptr, uint32_t(0)); });
return undefined;
}
// cometAt 85006
Value f3094(Value w_26188, Value s2_26189) { Globals& G = *now_; 
Value c2_26190 = ({ const Value t51831 = w_26188; ({ const Value t51832[] = {s2_26189}; invoke(t51831, NM(64), SITE(32729), t51832, uint32_t(1)); }); }); double n3_26191 = 0.0;
if (truthy(({ const Value t51834 = get(c2_26190, NM(1108), SITE(32730)); !truthy(t51834) ? t51834 : Value(less(s2_26189, Value((num(({ Value t51833 = get(get(c2_26190, NM(1108), SITE(32731)), NM(81), SITE(32732)); add(t51833, get(get(c2_26190, NM(1108), SITE(32733)), NM(82), SITE(32734))); })) / 2.0)), 0)); }))) {
(void)(c2_26190 = ({ const Value t51835 = w_26188; ({ const Value t51836[] = {Value((num(get(c2_26190, NM(324), SITE(32735))) - 1.0))}; invoke(t51835, NM(64), SITE(32736), t51836, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_26190, NM(1108), SITE(32737))) && (({ const double t51837 = n3_26191; n3_26191 = (t51837 + 1.0); t51837; }) < 14.0))) {
(void)(c2_26190 = ({ const Value t51838 = w_26188; ({ const Value t51839[] = {Value((num(get(c2_26190, NM(324), SITE(32738))) - 1.0))}; invoke(t51838, NM(64), SITE(32739), t51839, uint32_t(1)); }); }));
}
return (({ Value t51841 = ({ const Value t51840[] = {get(w_26188, NM(72), SITE(32741)), Value(7990.0), Value(Jround(num(get(c2_26190, NM(324), SITE(32742)))))}; call(G.hash_29, undefined, t51840, uint32_t(3)); }); less(t51841, Value(G.COMET_2468), 0); }) ? made(SHAPE(479), {Value(Jround(num(get(c2_26190, NM(324), SITE(32740)))))}) : null);
}
// pet 87091
Value f3174(Value K_26905, Value X_26906, double z_26907, Value kind3_26908, double id_26909, Value o_26910) { Globals& G = *now_; if (missing(o_26910)) o_26910 = Value(object()); 
Value B8_26911 = element(G.BEASTS_772, kind3_26908); Value q2_26912 = ({ const Value t53449[] = {Value(id_26909)}; call(G.coat_852, undefined, t53449, uint32_t(1)); }); Value t_26913 = ({ const Value t53450[] = {K_26905}; call(G.tone__2580, undefined, t53450, uint32_t(1)); }); double m3_26914 = ({ Value t53451 = get(K_26905, NM(154), SITE(33679)); (num(t53451) / num(add(Value(z_26907), get(K_26905, NM(249), SITE(33680))))); }); Value l_26915 = ({ const Value t53452 = element(G.COATS_952, kind3_26908); truthy(t53452) ? t53452 : listed({TX(364)}); });
if (!truthy(({ const Value t53453[] = {B8_26911}; call(G.DRESS_851, undefined, t53453, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t53482 = get(K_26905, NM(99), SITE(33681)); Value t53483 = ({ const Value t53454 = K_26905; ({ const Value t53455[] = {X_26906, Value(z_26907)}; invoke(t53454, NM(260), SITE(33682), t53455, uint32_t(2)); }); }); double t53484 = ({ Value t53463 = add(({ const Value t53456 = K_26905; ({ const Value t53457[] = {((z_26907 < 52.0) ? ({ const Value t53458 = get(K_26905, NM(90), SITE(33683)); ({ const Value t53459[] = {X_26906}; invoke(t53458, NM(338), SITE(33684), t53459, uint32_t(1)); }); }) : ({ const Value t53460 = get(K_26905, NM(62), SITE(33685)); ({ const Value t53461[] = {X_26906, Value(z_26907)}; invoke(t53460, NM(6), SITE(33686), t53461, uint32_t(2)); }); })), Value(z_26907)}; invoke(t53456, NM(261), SITE(33687), t53457, uint32_t(2)); }); }), Value(1.0)); (num(t53463) - (num(({ const Value t53462 = get(o_26910, NM(603), SITE(33688)); truthy(t53462) ? t53462 : Value(0.0); })) * m3_26914)); }); f673(t53482, kind3_26908, t53483, Value(t53484), Value(m3_26914), ({ Obj* t53464 = object(8); t53464->put(NM(32), Value(0.75)); t53464->put(NM(195), ({ const Value t53465 = K_26905; ({ const Value t53466[] = {get(K_26905, NM(195), SITE(33689)), Value(0.7)}; invoke(t53465, NM(188), SITE(33690), t53466, uint32_t(2)); }); })); t53464->put(NM(720), Value(((num(get(K_26905, NM(94), SITE(33691))) * 5.0) + id_26909))); copyInto(t53464, o_26910); t53464->put(NM(134), ({ const Value t53467[] = {get(q2_26912, NM(199), SITE(33692))}; call(t_26913, undefined, t53467, uint32_t(1)); })); t53464->put(NM(281), ({ const Value t53468 = K_26905; ({ const Value t53469[] = {({ const Value t53470 = K_26905; ({ const Value t53471[] = {({ const Value t53472 = get(K_26905, NM(190), SITE(33693)); ({ const Value t53473[] = {({ const Value t53475 = ({ const Value t53474[] = {get(q2_26912, NM(199), SITE(33694))}; call(G.hx6_2581, undefined, t53474, uint32_t(1)); }); ({ const Value t53476[] = {Value(function(w3175, "", 1, {}, 2))}; invoke(t53475, NM(41), SITE(33695), t53476, uint32_t(1)); }); })}; invoke(t53472, NM(229), SITE(33696), t53473, uint32_t(1)); }); }), get(get(K_26905, NM(190), SITE(33697)), NM(62), SITE(33698)), Value((0.2 * num(get(get(K_26905, NM(190), SITE(33699)), NM(179), SITE(33700)))))}; invoke(t53470, NM(189), SITE(33701), t53471, uint32_t(3)); }); })}; invoke(t53468, NM(188), SITE(33702), t53469, uint32_t(1)); }); })); t53464->put(NM(515), ({ const Value t53477[] = {element(l_26915, Jmod(id_26909, num(lengthOf(l_26915, SITE(33703)))))}; call(t_26913, undefined, t53477, uint32_t(1)); })); t53464->put(NM(610), made(SHAPE(269), {({ const Value t53478[] = {get(q2_26912, NM(742), SITE(33704))}; call(t_26913, undefined, t53478, uint32_t(1)); }), ({ const Value t53479[] = {get(q2_26912, NM(119), SITE(33705))}; call(t_26913, undefined, t53479, uint32_t(1)); }), ({ const Value t53481 = get(q2_26912, NM(549), SITE(33706)); !truthy(t53481) ? t53481 : ({ const Value t53480[] = {get(q2_26912, NM(549), SITE(33707))}; call(t_26913, undefined, t53480, uint32_t(1)); }); })})); Value{t53464}; })); });
return undefined;
}
// r 87143
Value f3180(double q2_26982, Value sd_26945, Value n3_26918, Box* e_26970, Box* i_26969) { Globals& G = *now_; 
return ({ const Value t53633[] = {sd_26945, add(({ double t53634 = (3020.0 + (num(n3_26918) * 4.0)); add(Value(t53634), e_26970->v); }), Value((q2_26982 * 50.0))), i_26969->v}; call(G.hash_29, undefined, t53633, uint32_t(3)); });
}
// plan2 89299
Value f3271(Value K_27642, Value rows2_27643, Value key7_27644, Value before2_27645) { Globals& G = *now_; 
const Value t54873 = K_27642; needObject(t54873); Value world_27646 = get(t54873, NM(90), SITE(34603)); Value sd_27647 = get(world_27646, NM(72), SITE(34604)); double L0_27648 = (num(get(get(K_27642, NM(204), SITE(34605)), NM(0), SITE(34606))) - 80.0); double nb_27649 = std::ceil(({ double t54874 = (num(add(get(K_27642, NM(264), SITE(34607)), Value(160.0))) - L0_27648); (t54874 / G.BIN2_2712); })); Value hide_27650 = ({ const Value t54878 = before2_27645; truthy(t54878) ? t54878 : ({ const Value t54876 = ({ const Value t54875[] = {Value(nb_27649)}; construct(global(NM(485), SITE(34608)), t54875, uint32_t(1)); }); ({ const Value t54877[] = {Value(100000.0)}; invoke(t54876, NM(134), SITE(34609), t54877, uint32_t(1)); }); }); }); Value out7_27651 = Value(object());
if ((!truthy(before2_27645) && equal(get(G.NOTE_2699, NM(90), SITE(34610)), world_27646))) {
for (Walk t54879(get(G.NOTE_2699, NM(156), SITE(34611))); t54879.next();) { const Value t54880 = listOf(t54879.now()); Value X_27662 = element(t54880, 0.0); Value w_27663 = element(t54880, 1.0); Value top2_27664 = element(t54880, 2.0); Value Z5_27665 = element(t54880, 3.0);
(void)({ Value t54889 = ({ const Value t54881 = K_27642; ({ const Value t54882[] = {X_27662, Z5_27665}; invoke(t54881, NM(260), SITE(34612), t54882, uint32_t(2)); }); }); Value t54890 = ({ const Value t54883 = K_27642; ({ const Value t54884[] = {add(X_27662, w_27663), Z5_27665}; invoke(t54883, NM(260), SITE(34613), t54884, uint32_t(2)); }); }); f3272(t54889, t54890, add(({ const Value t54885 = K_27642; ({ const Value t54886[] = {add(({ const Value t54887 = world_27646; ({ const Value t54888[] = {X_27662}; invoke(t54887, NM(338), SITE(34614), t54888, uint32_t(1)); }); }), top2_27664), Z5_27665}; invoke(t54885, NM(261), SITE(34615), t54886, uint32_t(2)); }); }), Value(2.0)), L0_27648, nb_27649, hide_27650); });
}
}
for (Walk t54891(rows2_27643); t54891.next();) { Value z_27666 = t54891.now();
{
Value l_27667 = ({ const Value t54892 = Value(array()); put(out7_27651, z_27666, t54892); t54892; }); Value G14_27668 = element(G.GRID_2711, z_27666); double m3_27669 = ({ Value t54893 = get(K_27642, NM(154), SITE(34616)); (num(t54893) / num(add(z_27666, get(K_27642, NM(249), SITE(34617))))); });
{ Box* i_27670 = box(Value((std::floor((({ Value t54898 = get(K_27642, NM(81), SITE(34618)); (num(t54898) - ((({ Value t54897 = ({ const Value t54895 = K_27642; ({ const Value t54896[] = {get(K_27642, NM(81), SITE(34619)), z_27666}; invoke(t54895, NM(260), SITE(34620), t54896, uint32_t(2)); }); }); (num(t54897) - num(get(get(K_27642, NM(204), SITE(34621)), NM(0), SITE(34622)))); }) + 60.0) / m3_27669)); }) / num(G14_27668))) - 1.0)));
for (bool t54894 = false;; t54894 = true) { if (t54894) { i_27670 = box(i_27670->v); (i_27670->v = Value((num(i_27670->v) + 1.0)));
 } if (!({ Value t54903 = i_27670->v; less(t54903, Value(std::ceil((num(({ Value t54902 = get(K_27642, NM(81), SITE(34623)); add(t54902, Value((({ Value t54901 = add(get(K_27642, NM(264), SITE(34624)), Value(60.0)); (num(t54901) - num(({ const Value t54899 = K_27642; ({ const Value t54900[] = {get(K_27642, NM(81), SITE(34625)), z_27666}; invoke(t54899, NM(260), SITE(34626), t54900, uint32_t(2)); }); }))); }) / m3_27669))); })) / num(G14_27668)))), 2); })) break;
{
Value r_27671 = Value(function(w3274, "r", 1, {sd_27647, z_27666, Value(reinterpret_cast<uint64_t>(i_27670), 0)}, 2)); double X_27672 = (num(({ Value t54904 = i_27670->v; add(t54904, Value((0.16 * num(f3274(Value(20.0), sd_27647, z_27666, i_27670))))); })) * num(G14_27668)); Value on13_27673 = ({ const Value t54905 = world_27646; ({ const Value t54906[] = {Value(X_27672), Value(function(w3275, "", 1, {key7_27644}, 2))}; invoke(t54905, NM(266), SITE(34627), t54906, uint32_t(2)); }); });
if (((less(on13_27673, Value(0.1), 0) || less(f3274(Value(0.0), sd_27647, z_27666, i_27670), Value(0.93), 1)) || (less(({ const Value t54907 = world_27646; ({ const Value t54908[] = {Value(X_27672), Value(function(w3276, "", 1, {}, 2))}; invoke(t54907, NM(266), SITE(34628), t54908, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t54909 = get(K_27642, NM(62), SITE(34629)); ({ const Value t54910[] = {Value((X_27672 + 8.0)), z_27666}; invoke(t54909, NM(6), SITE(34630), t54910, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_27666, Value(260.0)) && (equal(get(get(({ const Value t54911 = world_27646; ({ const Value t54912[] = {Value(X_27672)}; invoke(t54911, NM(64), SITE(34631), t54912, uint32_t(1)); }); }), NM(65), SITE(34632)), NM(351), SITE(34633)), TX(2064)) || equal(get(get(({ const Value t54913 = world_27646; ({ const Value t54914[] = {Value(X_27672)}; invoke(t54913, NM(64), SITE(34634), t54914, uint32_t(1)); }); }), NM(65), SITE(34635)), NM(351), SITE(34636)), TX(1768))))) {
continue;
}
double cl_27674 = (equal(key7_27644, TX(2063)) ? (0.34 + (0.8 * num(({ const Value t54915[] = {({ const Value t54916[] = {sd_27647, add(Value(4390.0), z_27666), Value((X_27672 / 520.0))}; call(G.noise_30, undefined, t54916, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_28, undefined, t54915, uint32_t(3)); })))) : 1.0); Value ch2_27675 = ({ const Value t54917 = world_27646; ({ const Value t54918[] = {Value(X_27672)}; invoke(t54917, NM(64), SITE(34637), t54918, uint32_t(1)); }); }); Value lk_27676 = get(get(ch2_27675, NM(65), SITE(34638)), NM(351), SITE(34639)); double mid6_27677 = (num(({ Value t54919 = get(ch2_27675, NM(324), SITE(34640)); add(t54919, get(ch2_27675, NM(82), SITE(34641))); })) / 2.0); double gap3_27678 = (truthy(get(get(ch2_27675, NM(65), SITE(34642)), NM(1602), SITE(34643))) ? (22.0 + (num(z_27666) * 0.13)) : 0.0);
if (truthy(({ const Value t54921 = ({ const double t54920 = gap3_27678; !truthy(t54920) ? Value(t54920) : Value((std::fabs(((X_27672 + (num(G14_27668) / 2.0)) - mid6_27677)) < gap3_27678)); }); !truthy(t54921) ? t54921 : Value(less(z_27666, Value(1000.0), 0)); }))) {
continue;
}
double big3_27679 = (((equal(lk_27676, TX(2065)) || equal(lk_27676, TX(2066))) || equal(lk_27676, TX(1763))) ? 0.5 : ((equal(lk_27676, TX(1768)) || equal(lk_27676, TX(2064))) ? 1.0 : 1.15)); double tall_27680 = Jpow(num(f3274(Value(1.0), sd_27647, z_27666, i_27670)), 2.0); double h4_27681 = ({ double t54922 = Jmax(9.0, ((((less(z_27666, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3274(Value(2.0), sd_27647, z_27666, i_27670)))) + (100.0 * tall_27680)) : (less(z_27666, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3274(Value(2.0), sd_27647, z_27666, i_27670)))) + (170.0 * tall_27680)) : ((50.0 + (70.0 * num(f3274(Value(2.0), sd_27647, z_27666, i_27670)))) + (190.0 * tall_27680)))) * big3_27679) * cl_27674) * Jmin(1.25, num(on13_27673)))); (t54922 * (equal(lk_27676, TX(1763)) ? 0.5 : 1.0)); }); double w_27682 = ({ double t54923 = (num(G14_27668) * 0.96); Jmin(t54923, ((h4_27681 > 90.0) ? (26.0 + (16.0 * num(f3274(Value(3.0), sd_27647, z_27666, i_27670)))) : (15.0 + (22.0 * num(f3274(Value(3.0), sd_27647, z_27666, i_27670)))))); }); Value x_27683 = ({ const Value t54924 = K_27642; ({ const Value t54925[] = {Value(X_27672), z_27666}; invoke(t54924, NM(260), SITE(34644), t54925, uint32_t(2)); }); }); double W6_27684 = (w_27682 * m3_27669); double H5_27685 = (h4_27681 * m3_27669);
if ((less(x_27683, add(get(K_27642, NM(264), SITE(34645)), Value(60.0)), 1) || ({ Value t54926 = add(x_27683, Value(W6_27684)); less(t54926, Value((num(get(get(K_27642, NM(204), SITE(34646)), NM(0), SITE(34647))) - 60.0)), 0); }))) {
continue;
}
Value y_27686 = add(({ const Value t54927 = K_27642; ({ const Value t54928[] = {({ const Value t54929 = get(K_27642, NM(62), SITE(34648)); ({ const Value t54930[] = {({ const Value t54931[] = {Value((X_27672 + (w_27682 / 2.0))), Value(({ Value t54935 = get(K_27642, NM(81), SITE(34649)); (num(t54935) - (({ Value t54934 = ({ const Value t54932 = K_27642; ({ const Value t54933[] = {get(K_27642, NM(81), SITE(34650)), z_27666}; invoke(t54932, NM(260), SITE(34651), t54933, uint32_t(2)); }); }); (num(t54934) - num(get(get(K_27642, NM(204), SITE(34652)), NM(0), SITE(34653)))); }) / m3_27669)); })), ({ Value t54939 = get(K_27642, NM(81), SITE(34654)); add(t54939, Value((({ Value t54938 = get(K_27642, NM(264), SITE(34655)); (num(t54938) - num(({ const Value t54936 = K_27642; ({ const Value t54937[] = {get(K_27642, NM(81), SITE(34656)), z_27666}; invoke(t54936, NM(260), SITE(34657), t54937, uint32_t(2)); }); }))); }) / m3_27669))); })}; call(G.clamp_25, undefined, t54931, uint32_t(3)); }), z_27666}; invoke(t54929, NM(6), SITE(34658), t54930, uint32_t(2)); }); }), z_27666}; invoke(t54927, NM(261), SITE(34659), t54928, uint32_t(2)); }); }), Value(3.0)); double t_27687 = (num(y_27686) - H5_27685); bool glass3_27688 = ((h4_27681 > 70.0) ? less(f3274(Value(4.0), sd_27647, z_27666, i_27670), Value(0.72), 0) : less(f3274(Value(4.0), sd_27647, z_27666, i_27670), Value(0.16), 0)); double u_27689 = double(i32((num(f3274(Value(5.0), sd_27647, z_27666, i_27670)) * 7.0)) | i32(0.0)); Value kind3_27690 = (glass3_27688 ? TX(2067) : (less(f3274(Value(6.0), sd_27647, z_27666, i_27670), Value(0.4), 0) ? TX(2068) : (less(f3274(Value(6.0), sd_27647, z_27666, i_27670), Value(0.7), 0) ? TX(2069) : TX(2070)))); double cw_27691 = ((glass3_27688 ? 3.0 : (equal(kind3_27690, TX(2070)) ? 6.4 : 3.2)) * m3_27669); double cr_27692 = ((glass3_27688 ? 4.0 : 3.2) * m3_27669);
double D9_27693 = (less(z_27666, Value(600.0), 0) ? Jmin(w_27682, 20.0) : 0.0); Value lx2_27694 = ({ const Value t54940 = K_27642; ({ const Value t54941[] = {Value(X_27672), add(z_27666, Value(D9_27693))}; invoke(t54940, NM(260), SITE(34660), t54941, uint32_t(2)); }); }); Value rx_27695 = ({ const Value t54942 = K_27642; ({ const Value t54943[] = {Value((X_27672 + w_27682)), add(z_27666, Value(D9_27693))}; invoke(t54942, NM(260), SITE(34661), t54943, uint32_t(2)); }); }); Value low9_27696 = f3273((Jmin(num(x_27683), num(lx2_27694)) - 1.0), (Jmax(num(add(x_27683, Value(W6_27684))), num(rx_27695)) + 1.0), K_27642, L0_27648, nb_27649, hide_27650);
if (less(low9_27696, Value((t_27687 - (18.0 * m3_27669))), 2)) {
continue;
}
Value form_27697 = ((h4_27681 > 80.0) ? f3274(Value(7.0), sd_27647, z_27666, i_27670) : Value(1.0));
(void)({ const Value t54944 = l_27667; ({ const Value t54945[] = {made(SHAPE(506), {r_27671, i_27670->v, Value(X_27672), lk_27676, Value(w_27682), Value(h4_27681), x_27683, Value(W6_27684), Value(H5_27685), y_27686, Value(t_27687), Value(glass3_27688), Value(u_27689), kind3_27690, Value(cw_27691), Value(cr_27692), form_27697, Value(Jmin(num(y_27686), num(add(low9_27696, Value(1.0)))))})}; invoke(t54944, NM(5), SITE(34662), t54945, uint32_t(1)); }); });
}
} }
for (Walk t54946(l_27667); t54946.next();) { Value q2_27701 = t54946.now();
(void)({ Value t54949 = get(q2_27701, NM(0), SITE(34663)); Value t54950 = ({ Value t54947 = get(q2_27701, NM(0), SITE(34664)); add(t54947, get(q2_27701, NM(736), SITE(34665))); }); f3272(t54949, t54950, add(({ Value t54948 = get(q2_27701, NM(93), SITE(34666)); add(t54948, Value((less(get(q2_27701, NM(355), SITE(34671)), Value(0.2), 0) ? (10.0 * m3_27669) : (less(get(q2_27701, NM(355), SITE(34670)), Value(0.42), 0) ? (0.3 * num(get(q2_27701, NM(176), SITE(34667)))) : (less(get(q2_27701, NM(355), SITE(34669)), Value(0.56), 0) ? (0.3 * num(get(q2_27701, NM(736), SITE(34668)))) : 0.0))))); }), Value(1.0)), L0_27648, nb_27649, hide_27650); });
}
}
}
return made(SHAPE(507), {out7_27651, hide_27650});
}
// ferriswheel 91165
Value f3439(Value K_28950, Value i_28951, Value T4_28952) { Globals& G = *now_; 
Value P14_28953 = ({ const Value t58427[] = {K_28950, T4_28952}; call(G.at6_2743, undefined, t58427, uint32_t(2)); }); const Value t58428 = K_28950; needObject(t58428); Value c2_28954 = get(t58428, NM(99), SITE(36280)); Value L2_28955 = get(t58428, NM(190), SITE(36281)); double R3_28956 = 50.0; double cy_28957 = 62.0; Value q2_28958 = ({ const Value t58429 = T4_28952; ({ const Value t58430[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t58429, NM(197), SITE(36282), t58430, uint32_t(1)); }); }); double a0_28959 = (({ double t58431 = (num(get(K_28950, NM(94), SITE(36283))) * 0.0065); (t58431 * G.TAU50_2618); }) / 6.0); Value n3_28960 = ({ const Value t58432[] = {K_28950}; call(G.eve3_2639, undefined, t58432, uint32_t(1)); }); double W6_28961 = Jmax(1.0, (0.5 * num(get(P14_28953, NM(191), SITE(36284)))));
(void)({ const Value t58433[] = {K_28950, P14_28953, Value(78.0), T4_28952, get(i_28951, NM(72), SITE(36285))}; call(G.quay3_2756, undefined, t58433, uint32_t(5)); });
(void)({ const Value t58434 = P14_28953; ({ const Value t58435[] = {listed({listed({listed({Value(0.0), Value(cy_28957)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_28957)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_28957)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_28957)}), listed({Value(15.0), Value(0.0)})})}), q2_28958, Value(Jmax(1.4, (1.6 * num(get(P14_28953, NM(191), SITE(36286))))))}; invoke(t58434, NM(205), SITE(36287), t58435, uint32_t(3)); }); });
(void)({ const Value t58436 = c2_28954; invoke(t58436, NM(132), SITE(36288), nullptr, uint32_t(0)); });
(void)({ const Value t58437 = c2_28954; ({ const Value t58438[] = {({ const Value t58439 = P14_28953; ({ const Value t58440[] = {Value(0.0)}; invoke(t58439, NM(76), SITE(36289), t58440, uint32_t(1)); }); }), ({ const Value t58441 = P14_28953; ({ const Value t58442[] = {Value(cy_28957)}; invoke(t58441, NM(198), SITE(36290), t58442, uint32_t(1)); }); }), Value((R3_28956 * num(get(P14_28953, NM(191), SITE(36291))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t58437, NM(146), SITE(36292), t58438, uint32_t(5)); }); });
(void)({ const Value t58443 = c2_28954; ({ const Value t58444[] = {({ const Value t58445 = P14_28953; ({ const Value t58446[] = {Value((R3_28956 * 0.93))}; invoke(t58445, NM(76), SITE(36293), t58446, uint32_t(1)); }); }), ({ const Value t58447 = P14_28953; ({ const Value t58448[] = {Value(cy_28957)}; invoke(t58447, NM(198), SITE(36294), t58448, uint32_t(1)); }); })}; invoke(t58443, NM(139), SITE(36295), t58444, uint32_t(2)); }); });
(void)({ const Value t58449 = c2_28954; ({ const Value t58450[] = {({ const Value t58451 = P14_28953; ({ const Value t58452[] = {Value(0.0)}; invoke(t58451, NM(76), SITE(36296), t58452, uint32_t(1)); }); }), ({ const Value t58453 = P14_28953; ({ const Value t58454[] = {Value(cy_28957)}; invoke(t58453, NM(198), SITE(36297), t58454, uint32_t(1)); }); }), Value(((R3_28956 * 0.93) * num(get(P14_28953, NM(191), SITE(36298))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t58449, NM(146), SITE(36299), t58450, uint32_t(5)); }); });
{ double e_28962 = 0.0;
for (; (e_28962 < 24.0); (e_28962 = (e_28962 + 1.0))) {
{
double a2_28963 = (a0_28959 + (({ double t58456 = e_28962; (t58456 * G.TAU50_2618); }) / 24.0));
(void)({ const Value t58457 = c2_28954; ({ const Value t58458[] = {({ const Value t58459 = P14_28953; ({ const Value t58460[] = {Value(0.0)}; invoke(t58459, NM(76), SITE(36300), t58460, uint32_t(1)); }); }), ({ const Value t58461 = P14_28953; ({ const Value t58462[] = {Value(cy_28957)}; invoke(t58461, NM(198), SITE(36301), t58462, uint32_t(1)); }); })}; invoke(t58457, NM(139), SITE(36302), t58458, uint32_t(2)); }); });
(void)({ const Value t58463 = c2_28954; ({ const Value t58464[] = {({ const Value t58465 = P14_28953; ({ const Value t58466[] = {Value((std::cos(a2_28963) * R3_28956))}; invoke(t58465, NM(76), SITE(36303), t58466, uint32_t(1)); }); }), ({ const Value t58467 = P14_28953; ({ const Value t58468[] = {Value((cy_28957 + (std::sin(a2_28963) * R3_28956)))}; invoke(t58467, NM(198), SITE(36304), t58468, uint32_t(1)); }); })}; invoke(t58463, NM(138), SITE(36305), t58464, uint32_t(2)); }); });
}
} }
(void)({ const Value t58469 = q2_28958; set(c2_28954, NM(131), t58469, SITE(36306)); t58469; });
(void)({ const double t58470 = (W6_28961 * 0.9); set(c2_28954, NM(135), Value(t58470), SITE(36307)); t58470; });
(void)({ const Value t58471 = c2_28954; invoke(t58471, NM(136), SITE(36308), nullptr, uint32_t(0)); });
{ double e_28964 = 0.0;
for (; (e_28964 < 72.0); (e_28964 = (e_28964 + 1.0))) {
{
double a2_28965 = (a0_28959 + (({ double t58473 = e_28964; (t58473 * G.TAU50_2618); }) / 72.0));
(void)({ const Value t58474 = P14_28953; ({ const Value t58475[] = {Value((std::cos(a2_28965) * (R3_28956 + 2.0))), Value(((cy_28957 + (std::sin(a2_28965) * (R3_28956 + 2.0))) - 0.6)), Value(1.4), ({ const Value t58476 = T4_28952; ({ const Value t58477[] = {({ Value t58478 = G.BAND_2626; element(t58478, Jmod(e_28964, 6.0)); })}; invoke(t58476, NM(197), SITE(36309), t58477, uint32_t(1)); }); }), Value(false)}; invoke(t58474, NM(207), SITE(36310), t58475, uint32_t(5)); }); });
}
} }
if (less(n3_28960, Value(0.05), 1)) {
{
double k_28966 = std::floor((num(get(K_28950, NM(94), SITE(36311))) / 5.0)); Value cols_28967 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t58479 = c2_28954; invoke(t58479, NM(54), SITE(36312), nullptr, uint32_t(0)); });
(void)({ const Value t58480 = TX(283); set(c2_28954, NM(273), t58480, SITE(36313)); t58480; });
{ double ring5_28968 = 1.0;
for (; (ring5_28968 <= 6.0); (ring5_28968 = (ring5_28968 + 1.0))) {
{
(void)({ const Value t58482 = c2_28954; invoke(t58482, NM(132), SITE(36314), nullptr, uint32_t(0)); });
{ double e_28969 = 0.0;
for (; (e_28969 < 48.0); (e_28969 = (e_28969 + 1.0))) {
{
double a2_28970 = (a0_28959 + (({ double t58484 = e_28969; (t58484 * G.TAU50_2618); }) / 48.0)); double rr2_28971 = ((R3_28956 * ring5_28968) / 6.0);
(void)({ const Value t58485 = c2_28954; ({ const Value t58486[] = {Value((num(({ const Value t58487 = P14_28953; ({ const Value t58488[] = {Value((std::cos(a2_28970) * rr2_28971))}; invoke(t58487, NM(76), SITE(36315), t58488, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t58489 = P14_28953; ({ const Value t58490[] = {Value((cy_28957 + (std::sin(a2_28970) * rr2_28971)))}; invoke(t58489, NM(198), SITE(36316), t58490, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t58485, NM(227), SITE(36317), t58486, uint32_t(4)); }); });
}
} }
(void)({ const Value t58497 = ({ const Value t58491 = K_28950; ({ const Value t58492[] = {({ const Value t58493 = K_28950; ({ const Value t58494[] = {element(cols_28967, Jmod((k_28966 + ring5_28968), 5.0)), element(cols_28967, Jmod(((k_28966 + ring5_28968) + 1.0), 5.0)), ({ const Value t58495[] = {Value(Jmod((num(get(K_28950, NM(94), SITE(36318))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t58495, uint32_t(3)); })}; invoke(t58493, NM(189), SITE(36319), t58494, uint32_t(3)); }); }), Value((num(n3_28960) * (0.55 + (0.4 * std::sin(({ double t58496 = (num(get(K_28950, NM(94), SITE(36320))) * 1.4); (t58496 - (ring5_28968 * 0.9)); }))))))}; invoke(t58491, NM(188), SITE(36321), t58492, uint32_t(2)); }); }); set(c2_28954, NM(49), t58497, SITE(36322)); t58497; });
(void)({ const Value t58498 = c2_28954; invoke(t58498, NM(134), SITE(36323), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t58499 = c2_28954; invoke(t58499, NM(61), SITE(36324), nullptr, uint32_t(0)); });
(void)({ const Value t58500[] = {K_28950, ({ const Value t58501 = P14_28953; ({ const Value t58502[] = {Value(0.0)}; invoke(t58501, NM(76), SITE(36325), t58502, uint32_t(1)); }); }), ({ const Value t58503 = P14_28953; ({ const Value t58504[] = {Value(cy_28957)}; invoke(t58503, NM(198), SITE(36326), t58504, uint32_t(1)); }); }), Value(((R3_28956 * 1.2) * num(get(P14_28953, NM(191), SITE(36327))))), element(cols_28967, Jmod(k_28966, 5.0)), Value((0.3 * num(n3_28960)))}; call(G.glow2_1917, undefined, t58500, uint32_t(6)); });
}
}
(void)({ const Value t58505 = P14_28953; ({ const Value t58506[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t58507 = T4_28952; ({ const Value t58508[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t58507, NM(197), SITE(36328), t58508, uint32_t(1)); }); })}; invoke(t58505, NM(204), SITE(36329), t58506, uint32_t(5)); }); });
return undefined;
}
Value w3439(const Call& c) { (void)c;  return Value(f3439(c[0], c[1], c[2])); }
// function 98257
Value w3624(const Call& c) { (void)c;   const Value q2_30232 = c.fn->held_()[0];  Value y2_30252 = c[0]; Value i_30253 = c[1]; Value l_30254 = c[2]; 
return Value((!truthy(i_30253) || ({ double t61384 = (num(y2_30252) - num(element(l_30254, (num(i_30253) - 1.0)))); (t61384 > ((num(get(q2_30232, NM(155), SITE(38286))) * 0.012) + 0.02)); })));
}
// function 98366
Value w3656(const Call& c) { (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_30386 = c[0]; Value y_30387 = c[1]; Value b2_30388 = c[2]; 
return listed({Value((num(b2_30388) - num(B8_30124->v))), Value((num(y_30387) * 1.3))});
}
// function 98395
Value w3660(const Call& c) { (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_30390 = num(c.fn->held_()[1]);   
return Value((num(B8_30124->v) - o_30390));
}
// ring5 98808
Value f3724(double more7_30791, double y_30792, double n3_30779, double cx_30780, Value at11_30776, Value f3_30775, double cb_30781) { 
return ({ const Value t62014 = global(NM(126), SITE(38837)); ({ const Value t62015[] = {made(SHAPE(9), {Value(n3_30779)}), Value(function(w3725, "", 2, {Value(n3_30779), Value(more7_30791), Value(cx_30780), at11_30776, f3_30775, Value(y_30792), Value(cb_30781)}, 2))}; invoke(t62014, NM(127), SITE(38838), t62015, uint32_t(2)); }); });
}
// face4 99645
Value f3785(double X02_31137, Value X12_31138, double o0_31139, Value o1_31140, Value y02_31141, Value y12_31142, Value c2_31143, double k_31144, Value L2_31085, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { if (missing(k_31144)) k_31144 = 3.0; 
return ({ const Value t62716 = L2_31085; ({ const Value t62717[] = {f3781(Value(X02_31137), Value(o0_31139), y02_31141, out7_31086, cache2_31091, sc_31084, S03_31088), f3781(X12_31138, o1_31140, y02_31141, out7_31086, cache2_31091, sc_31084, S03_31088), f3781(X12_31138, o1_31140, y12_31142, out7_31086, cache2_31091, sc_31084, S03_31088), f3781(Value(X02_31137), Value(o0_31139), y12_31142, out7_31086, cache2_31091, sc_31084, S03_31088), c2_31143, Value(k_31144)}; invoke(t62716, NM(1588), SITE(39184), t62717, uint32_t(6)); }); });
}
// function 101896
Value w3850(const Call& c) { (void)c;     Value l2_31597 = c[0]; 
return ({ const Value t63346 = l2_31597; ({ const Value t63347[] = {Value(function(w3851, "", 1, {}, 2))}; invoke(t63346, NM(41), SITE(39565), t63347, uint32_t(1)); }); });
}
// function 102057
Value w3884(const Call& c) { (void)c;     Value p_31747 = c[0]; 
return listed({element(p_31747, 0.0), element(p_31747, 1.0)});
}
// thin2 102247
double f3911(double z_31918, Value E2_31755) { 
return (truthy(({ const Value t64211 = get(E2_31755, NM(837), SITE(40074)); !truthy(t64211) ? t64211 : Value(less(Value(z_31918), get(E2_31755, NM(837), SITE(40075)), 1)); })) ? 0.5 : 1.0);
}
// function 102411
Value w3951(const Call& c) { (void)c;     Value q2_32129 = c[0]; 
return element(get(q2_32129, NM(571), SITE(40159)), 2.0);
}
// function 104974
Value w4063(const Call& c) { (void)c;     Value v_32676 = c[0]; 
return Value((num(v_32676) * 0.45));
}
// stride 127643
Value f4161(Value p_33295, Value amp_33296, Value run9_33297, Value o_33298) { Globals& G = *now_; 
double L2_33299 = ((truthy(run9_33297) ? G.RUNLONG_3833 : G.LONG5_3832) * num(amp_33296));
(void)({ const Value t66697 = (truthy(run9_33297) ? Value((0.855 - (0.03 * std::cos(({ double t66694 = ((num(p_33295) - 0.14) * 2.0); (t66694 * G.TAU60_3804); }))))) : ({ const Value t66695[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t66696 = ((num(p_33295) - 0.3) * 2.0); (t66696 * G.TAU60_3804); }))))), Value(Jmin(1.0, num(amp_33296)))}; call(G.mix13_3811, undefined, t66695, uint32_t(3)); })); put(o_33298, Value(0.0), t66697); t66697; });
{ double s2_33300 = 0.0;
for (; (s2_33300 < 2.0); (s2_33300 = (s2_33300 + 1.0))) {
{
Value c2_33301 = add(p_33295, Value((s2_33300 * 0.5))); double b_33302 = (3.0 + (s2_33300 * 3.0));
(void)f4159(c2_33301, Value(L2_33299), amp_33296, run9_33297);
(void)({ const Value t66699 = element(G._f_3844, 0.0); put(o_33298, Value(b_33302), t66699); t66699; });
(void)({ const Value t66700 = element(G._f_3844, 1.0); put(o_33298, Value((b_33302 + 1.0)), t66700); t66700; });
(void)({ const Value t66701 = element(G._f_3844, 2.0); put(o_33298, Value((b_33302 + 2.0)), t66701); t66701; });
double w_33303 = std::cos(({ Value t66702 = add(c2_33301, Value(0.53)); (num(t66702) * G.TAU60_3804); })); double ua_33304 = ({ double t66703 = (truthy(run9_33297) ? (5.0 + (34.0 * w_33303)) : ((-4.0) + ((17.0 * w_33303) * num(amp_33296)))); (t66703 * G.D5_3805); }); double el2_33305 = ({ double t66704 = (truthy(run9_33297) ? (88.0 + (14.0 * w_33303)) : (20.0 + ((11.0 * w_33303) * num(amp_33296)))); (t66704 * G.D5_3805); }); double h4_33306 = (9.0 + (s2_33300 * 2.0));
(void)({ const double t66706 = ({ double t66705 = (G.UA_3826 * std::sin(ua_33304)); (t66705 + (G.FA_3827 * std::sin((ua_33304 + el2_33305)))); }); put(o_33298, Value(h4_33306), Value(t66706)); t66706; });
(void)({ const double t66708 = ({ double t66707 = ((-G.UA_3826) * std::cos(ua_33304)); (t66707 - (G.FA_3827 * std::cos((ua_33304 + el2_33305)))); }); put(o_33298, Value((h4_33306 + 1.0)), Value(t66708)); t66708; });
}
} }
(void)({ const double t66710 = ({ double t66709 = (truthy(run9_33297) ? 12.0 : 2.5); (t66709 * G.D5_3805); }); put(o_33298, Value(1.0), Value(t66710)); t66710; });
(void)({ const double t66711 = 0.0; put(o_33298, Value(2.0), Value(t66711)); t66711; });
return undefined;
}
Value w4161(const Call& c) { (void)c;  return Value(f4161(c[0], c[1], c[2], c[3])); }
// function 132079
Value w4216(const Call& c) { (void)c;   const Value q2_33666 = c.fn->held_()[0];  Value a2_33669 = c[0]; Value v_33670 = c[1]; Value i_33671 = c[2]; 
return add(a2_33669, Value((num(v_33670) * num(element(q2_33666, i_33671)))));
}
// nearest 138819
Value f4241(Value from3_33805, Value list4_33806, Value dir_33807) { 
Value a2_33808 = ({ const Value t67759 = from3_33805; invoke(t67759, NM(36), SITE(41884), nullptr, uint32_t(0)); }); double ax2_33809 = (num(({ Value t67760 = get(a2_33808, NM(37), SITE(41885)); add(t67760, get(a2_33808, NM(264), SITE(41886))); })) / 2.0); double ay2_33810 = (num(({ Value t67761 = get(a2_33808, NM(38), SITE(41887)); add(t67761, get(a2_33808, NM(1756), SITE(41888))); })) / 2.0);
Value best2_33811 = null; double cost_33812 = 1000000000.0;
for (Walk t67762(list4_33806); t67762.next();) { Value e_33813 = t67762.now();
{
if (equal(e_33813, from3_33805)) {
continue;
}
Value b_33814 = ({ const Value t67763 = e_33813; invoke(t67763, NM(36), SITE(41889), nullptr, uint32_t(0)); }); double dx_33815 = ((num(({ Value t67764 = get(b_33814, NM(37), SITE(41890)); add(t67764, get(b_33814, NM(264), SITE(41891))); })) / 2.0) - ax2_33809); double dy_33816 = ((num(({ Value t67765 = get(b_33814, NM(38), SITE(41892)); add(t67765, get(b_33814, NM(1756), SITE(41893))); })) / 2.0) - ay2_33810); double gap3_33817 = (equal(dir_33807, TX(771)) ? ({ Value t67766 = get(a2_33808, NM(38), SITE(41894)); (num(t67766) - num(get(b_33814, NM(1756), SITE(41895)))); }) : (equal(dir_33807, TX(2544)) ? ({ Value t67767 = get(b_33814, NM(38), SITE(41896)); (num(t67767) - num(get(a2_33808, NM(1756), SITE(41897)))); }) : (equal(dir_33807, TX(35)) ? ({ Value t67768 = get(a2_33808, NM(37), SITE(41898)); (num(t67768) - num(get(b_33814, NM(264), SITE(41899)))); }) : ({ Value t67769 = get(b_33814, NM(37), SITE(41900)); (num(t67769) - num(get(a2_33808, NM(264), SITE(41901)))); }))));
if ((gap3_33817 < (-3.0))) {
continue;
}
double side7_33818 = ((equal(dir_33807, TX(771)) || equal(dir_33807, TX(2544))) ? ((Jmax(0.0, ({ double t67772 = ({ Value t67770 = get(a2_33808, NM(37), SITE(41902)); Jmax(num(t67770), num(get(b_33814, NM(37), SITE(41903)))); }); (t67772 - ({ Value t67771 = get(a2_33808, NM(264), SITE(41904)); Jmin(num(t67771), num(get(b_33814, NM(264), SITE(41905)))); })); })) * 2.0) + (std::fabs(dx_33815) * 0.2)) : ((Jmax(0.0, ({ double t67775 = ({ Value t67773 = get(a2_33808, NM(38), SITE(41906)); Jmax(num(t67773), num(get(b_33814, NM(38), SITE(41907)))); }); (t67775 - ({ Value t67774 = get(a2_33808, NM(1756), SITE(41908)); Jmin(num(t67774), num(get(b_33814, NM(1756), SITE(41909)))); })); })) * 6.0) + (std::fabs(dy_33816) * 0.3))); double c2_33819 = (Jmax(0.0, gap3_33817) + side7_33818);
if ((c2_33819 < cost_33812)) {
{
(void)(cost_33812 = c2_33819);
(void)(best2_33811 = e_33813);
}
}
}
}
return best2_33811;
}
// over18 139334
Value f4258(Value s2_33949, Value k_33950) { 
(void)({ const Value t67887 = ({ const Value t67886 = get(s2_33949, NM(1815), SITE(42103)); Value t67885 = get(t67886, NM(1821), SITE(42101)); if (!truthy(t67885)) { t67885 = Value(array()); set(t67886, NM(1821), t67885, SITE(42102)); } t67885; }); ({ const Value t67888[] = {k_33950}; invoke(t67887, NM(5), SITE(42104), t67888, uint32_t(1)); }); });
(void)({ const Value t67889 = null; set(get(s2_33949, NM(1815), SITE(42105)), NM(1818), t67889, SITE(42106)); t67889; });
return undefined;
}
// put6 139431
Value f4269(Value t2_33991, Value R3_33985, Box* he2_33852, Box* his2_33853) { 
return (truthy(R3_33985) ? ({ const Value t68038 = ({ const Value t68035 = ({ const Value t68033 = t2_33991; ({ const Value t68034[] = {TX(2628), get(R3_33985, NM(86), SITE(42271))}; invoke(t68033, NM(1497), SITE(42272), t68034, uint32_t(2)); }); }); ({ const Value t68036[] = {TX(2629), ({ const Value t68037[] = {R3_33985}; call(he2_33852->v, undefined, t68037, uint32_t(1)); })}; invoke(t68035, NM(1497), SITE(42273), t68036, uint32_t(2)); }); }); ({ const Value t68039[] = {TX(2630), ({ const Value t68040[] = {R3_33985}; call(his2_33853->v, undefined, t68040, uint32_t(1)); })}; invoke(t68038, NM(1497), SITE(42274), t68039, uint32_t(2)); }); }) : t2_33991);
}
// function 139487
Value w4285(const Call& c) { (void)c;   Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_33847 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_34024 = c.fn->held_()[2]; const Value k_34025 = c.fn->held_()[3]; const Value q2_34027 = c.fn->held_()[4]; const Value s2_34023 = c.fn->held_()[5]; const Value off3_34029 = c.fn->held_()[6];  Value d_34036 = c[0]; 
return ({ const Value t68189[] = {glue({TX(2680), ({ const Value t68190[] = {get(d_34036, NM(78), SITE(42413))}; call(ours3_33847->v, undefined, t68190, uint32_t(1)); })}), listed({TX(1091), get(c2_34024, NM(1), SITE(42414)), k_34025, add(TX(2681), get(d_34036, NM(1), SITE(42415)))}), made(SHAPE(640), {Value(1.0), ({ const Value t68194 = ({ Value t68192; t68192 = ({ const Value t68193 = get(get(q2_34027, NM(127), SITE(42416)), NM(1115), SITE(42417)); if (t68193.none()) goto L68191; get(t68193, NM(451), SITE(42418)); }); L68191: t68192; }); truthy(t68194) ? t68194 : TX(26); }), (!truthy(get(get(q2_34027, NM(127), SITE(42420)), NM(1115), SITE(42421))) ? TX(2682) : (less(lengthOf(f4292(s2_34023), SITE(42419)), Value(1.0), 1) ? TX(2679) : off3_34029))})}; call(ch2_33843->v, undefined, t68189, uint32_t(3)); });
}
// worthOf 139083
Value f4311(Value e_34104, Box* round53_33857) { Globals& G = *now_; 
return ({ const Value t68327[] = {Value((({ double t68331 = ({ double t68330 = ({ double t68329 = G.SHARE3_4120; (t68329 * num(get(get(get(({ Value t68328 = G.KITS_161; element(t68328, get(e_34104, NM(107), SITE(42588))); }), NM(127), SITE(42589)), NM(1387), SITE(42590)), NM(452), SITE(42591)))); }); (t68330 * (truthy(get(e_34104, NM(1661), SITE(42592))) ? 0.6 : 1.0)); }); (t68331 * num(get(e_34104, NM(1806), SITE(42593)))); }) / 100.0))}; call(round53_33857->v, undefined, t68327, uint32_t(1)); });
}
// function 139214
Value w4330(const Call& c) { (void)c;     Value x_34151 = c[0]; 
return get(x_34151, NM(1), SITE(42711));
}
// function 140070
Value w4413(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34392 = c.fn->held_()[0];  Value i2_34408 = c[0]; 
return Value(({ Value t69261 = get(element(G.CARS3_4143, i2_34408), NM(1838), SITE(43348)); less(t69261, Value(Jmin(3.0, num(add(({ const Value t69260[] = {s2_34392}; call(G.tier_4272, undefined, t69260, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// finish 140444
Value f4458(Value s2_34575, Value car3_34576, Value what_34577, Value chance_34578, Value who4_34579) { Globals& G = *now_; 
Value c2_34580 = ({ Value t69827 = G.CARS3_4143; element(t69827, get(car3_34576, NM(78), SITE(43865))); }); Value f3_34581 = element(G.FAULTS_4159, what_34577); Value bad_34582 = ({ const Value t69828[] = {s2_34575, chance_34578}; call(G.hit_4139, undefined, t69828, uint32_t(2)); }); double top2_34583 = (truthy(bad_34582) ? 80.0 : 97.0);
Value t_34584 = TX(26);
Value g_34585 = ({ const Value t69834 = ({ Value t69830; t69830 = ({ const Value t69833 = ({ const Value t69831 = get(car3_34576, NM(1801), SITE(43866)); ({ const Value t69832[] = {Value(function(w4459, "", 1, {what_34577}, 2))}; invoke(t69831, NM(326), SITE(43867), t69832, uint32_t(1)); }); }); if (t69833.none()) goto L69829; get(t69833, NM(192), SITE(43868)); }); L69829: t69830; }); !t69834.none() ? t69834 : Value(1.0); });
if (truthy(({ const Value t69835 = listed({TX(2964), TX(2955), TX(2954)}); ({ const Value t69836[] = {what_34577}; invoke(t69835, NM(241), SITE(43869), t69836, uint32_t(1)); }); }))) {
(void)({ const double t69837 = 0.0; set(car3_34576, NM(1025), Value(t69837), SITE(43870)); t69837; });
}

if (truthy(f3_34581)) {
{
(void)({ const Value t69840 = ({ const Value t69838 = get(car3_34576, NM(1801), SITE(43871)); ({ const Value t69839[] = {Value(function(w4462, "", 1, {what_34577}, 2))}; invoke(t69838, NM(4), SITE(43872), t69839, uint32_t(1)); }); }); set(car3_34576, NM(1801), t69840, SITE(43873)); t69840; });
if (equal(what_34577, TX(2568))) {
(void)({ const double t69841 = top2_34583; set(car3_34576, NM(1808), Value(t69841), SITE(43874)); t69841; });
}
if (equal(what_34577, TX(1203))) {
(void)({ const double t69842 = top2_34583; set(car3_34576, NM(1810), Value(t69842), SITE(43875)); t69842; });
}
if (equal(what_34577, TX(2796))) {
(void)({ const double t69844 = Jround(({ Value t69843 = get(car3_34576, NM(1780), SITE(43876)); Jmax(num(t69843), (44.0 + (18.0 * num(g_34585)))); })); set(car3_34576, NM(1780), Value(t69844), SITE(43877)); t69844; });
}
(void)(t_34584 = glue({get(f3_34581, NM(18), SITE(43878)), TX(2965)}));
}
}
if (equal(what_34577, TX(2964))) {
{
(void)f4460(TX(2571), car3_34576);
(void)({ const double t69846 = Jround(({ Value t69845 = get(car3_34576, NM(1780), SITE(43879)); Jmax(num(t69845), (truthy(bad_34582) ? 66.0 : 80.0)); })); set(car3_34576, NM(1780), Value(t69846), SITE(43880)); t69846; });
if (!equal(get(c2_34580, NM(9), SITE(43881)), TX(1142))) {
(void)({ const double t69847 = Jmax(0.0, Jmin(num(get(car3_34576, NM(1463), SITE(43882))), 550.0)); set(car3_34576, NM(1463), Value(t69847), SITE(43883)); t69847; });
}
(void)(t_34584 = (equal(get(c2_34580, NM(9), SITE(43884)), TX(1142)) ? TX(2966) : TX(2967)));
}
}
if (equal(what_34577, TX(2955))) {
{
(void)f4460(TX(2571), car3_34576);
(void)({ const double t69848 = (truthy(bad_34582) ? 88.0 : 100.0); set(car3_34576, NM(1780), Value(t69848), SITE(43885)); t69848; });
(void)({ const double t69849 = (equal(get(c2_34580, NM(9), SITE(43886)), TX(1142)) ? 9999.0 : 0.0); set(car3_34576, NM(1463), Value(t69849), SITE(43887)); t69849; });
(void)({ const Value t69850 = null; set(car3_34576, NM(557), t69850, SITE(43888)); t69850; });
(void)(t_34584 = (equal(get(c2_34580, NM(9), SITE(43889)), TX(1142)) ? TX(2968) : TX(2969)));
}
}
if (equal(what_34577, TX(2954))) {
{
(void)f4460(TX(2571), car3_34576);
(void)eraseName(car3_34576, NM(1866));
(void)({ const Value t69851 = null; set(car3_34576, NM(557), t69851, SITE(43890)); t69851; });
(void)({ const double t69853 = Jround(num(({ const Value t69852[] = {s2_34575, Value(42.0), Value(78.0)}; call(G.between5_4138, undefined, t69852, uint32_t(3)); }))); set(car3_34576, NM(1780), Value(t69853), SITE(43891)); t69853; });
(void)({ const double t69854 = 9999.0; set(car3_34576, NM(1463), Value(t69854), SITE(43892)); t69854; });
if (truthy(({ const Value t69855[] = {s2_34575, Value(0.3)}; call(G.hit_4139, undefined, t69855, uint32_t(2)); }))) {
(void)({ const Value t69856 = get(car3_34576, NM(1801), SITE(43893)); ({ const Value t69857[] = {made(SHAPE(622), {({ const Value t69858[] = {s2_34575, (truthy(({ const Value t69859 = get(get(G.FAULTS_4159, NM(1712), SITE(43894)), NM(259), SITE(43895)); ({ const Value t69860[] = {({ const Value t69861[] = {get(car3_34576, NM(78), SITE(43896))}; call(G.engineOf_159, undefined, t69861, uint32_t(1)); })}; invoke(t69859, NM(241), SITE(43897), t69860, uint32_t(1)); }); })) ? listed({TX(2970), TX(2796)}) : listed({TX(2971), TX(2972), TX(744), TX(2796)}))}; call(G.pick4_4137, undefined, t69858, uint32_t(2)); }), Value(false)})}; invoke(t69856, NM(5), SITE(43898), t69857, uint32_t(1)); }); });
}
if (truthy(({ const Value t69862[] = {car3_34576, TX(2796)}; call(G.has6_4204, undefined, t69862, uint32_t(2)); }))) {
(void)({ const double t69863 = Jmin(num(get(car3_34576, NM(1780), SITE(43899))), 40.0); set(car3_34576, NM(1780), Value(t69863), SITE(43900)); t69863; });
}
(void)(t_34584 = TX(2973));
}
}
if (equal(what_34577, TX(235))) {
{
(void)f4460(TX(235), car3_34576);
(void)({ const double t69864 = top2_34583; set(car3_34576, NM(1800), Value(t69864), SITE(43901)); t69864; });
(void)(t_34584 = TX(2974));
}
}
if (equal(what_34577, TX(2548))) {
{
(void)f4460(TX(2731), car3_34576);
(void)({ const double t69865 = top2_34583; set(car3_34576, NM(1808), Value(t69865), SITE(43902)); t69865; });
(void)(t_34584 = TX(2975));
}
}
if (equal(what_34577, TX(2546))) {
{
(void)f4460(TX(2572), car3_34576);
(void)({ const double t69866 = top2_34583; set(car3_34576, NM(1810), Value(t69866), SITE(43903)); t69866; });
(void)(t_34584 = TX(2976));
}
}
if (equal(what_34577, TX(1430))) {
{
(void)({ const double t69869 = ({ Value t69868 = get(car3_34576, NM(31), SITE(43904)); Jmax(num(t69868), (truthy(({ const bool t69867 = equal(who4_34579, TX(2705)); t69867 ? Value(t69867) : bad_34582; })) ? 78.0 : 92.0)); }); set(car3_34576, NM(31), Value(t69869), SITE(43905)); t69869; });
(void)({ const Value t69872 = ({ const Value t69870 = get(car3_34576, NM(1801), SITE(43906)); ({ const Value t69871[] = {Value(function(w4463, "", 1, {}, 2))}; invoke(t69870, NM(4), SITE(43907), t69871, uint32_t(1)); }); }); set(car3_34576, NM(1801), t69872, SITE(43908)); t69872; });
(void)(t_34584 = TX(2977));
}
}
if (truthy(({ const Value t69873 = listed({TX(2964), TX(2955), TX(2954)}); ({ const Value t69874[] = {what_34577}; invoke(t69873, NM(241), SITE(43909), t69874, uint32_t(1)); }); }))) {
(void)({ const double t69875 = (equal(who4_34579, TX(2707)) ? 0.8 : ((equal(who4_34579, TX(2701)) && less(get(s2_34575, NM(1862), SITE(43910)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_34576, NM(1809), Value(t69875), SITE(43911)); t69875; });
}
if (truthy(bad_34582)) {
(void)({ const Value t69876 = get(car3_34576, NM(1801), SITE(43912)); ({ const Value t69877[] = {made(SHAPE(622), {TX(2978), Value(false)})}; invoke(t69876, NM(5), SITE(43913), t69877, uint32_t(1)); }); });
}
(void)({ const Value t69878[] = {s2_34575, who4_34579, get(car3_34576, NM(78), SITE(43914)), ({ const Value t69882 = ({ Value t69880; t69880 = ({ const Value t69881 = element(G.JOBS_4283, what_34577); if (t69881.none()) goto L69879; get(t69881, NM(18), SITE(43915)); }); L69879: t69880; }); truthy(t69882) ? t69882 : get(f3_34581, NM(18), SITE(43916)); }), ({ const Value t69883 = element(G.BENCH2_4285, what_34577); truthy(t69883) ? t69883 : listed({TX(2979)}); }), Value((5.0 + (3.0 * num(({ const Value t69884 = listed({TX(2955), TX(2954), TX(235), TX(1430)}); ({ const Value t69885[] = {what_34577}; invoke(t69884, NM(241), SITE(43917), t69885, uint32_t(1)); }); }))))), bad_34582}; call(G.show2_4286, undefined, t69878, uint32_t(7)); });
return t_34584;
}
// function 140447
Value w4459(const Call& c) { (void)c;   const Value what_34577 = c.fn->held_()[0];  Value x_34587 = c[0]; 
return Value(equal(get(x_34587, NM(154), SITE(43918)), what_34577));
}
// view9 142308
Value w4593(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34992 = c[0]; Value t71640 = c[1]; if (t71640.undef()) t71640 = TX(2713); Value screen5_34993 = t71640; Value arg_34994 = c[2]; 
Value v_34995 = (truthy(get(s2_34992, NM(1900), SITE(45764))) ? ({ const Value t71641 = G.V2_4347; ({ const Value t71642[] = {s2_34992}; invoke(t71641, NM(1900), SITE(45755), t71642, uint32_t(1)); }); }) : (truthy(get(s2_34992, NM(454), SITE(45763))) ? ({ const Value t71643 = G.V2_4347; ({ const Value t71644[] = {s2_34992}; invoke(t71643, NM(1309), SITE(45756), t71644, uint32_t(1)); }); }) : (truthy(get(s2_34992, NM(1899), SITE(45762))) ? (equal(get(get(s2_34992, NM(1899), SITE(45759)), NM(1681), SITE(45760)), TX(494)) ? ({ const Value t71645 = G.V2_4347; ({ const Value t71646[] = {s2_34992}; invoke(t71645, NM(195), SITE(45757), t71646, uint32_t(1)); }); }) : ({ const Value t71647 = G.V2_4347; ({ const Value t71648[] = {s2_34992}; invoke(t71647, NM(2023), SITE(45758), t71648, uint32_t(1)); }); })) : ({ const Value t71650 = ({ const Value t71649 = element(G.V2_4347, screen5_34993); truthy(t71649) ? t71649 : get(G.V2_4347, NM(1789), SITE(45761)); }); ({ const Value t71651[] = {s2_34992, arg_34994}; call(t71650, undefined, t71651, uint32_t(2)); }); }))));
(void)({ const Value t71653 = v_34995; Value t71652 = get(t71653, NM(1846), SITE(45765)); if (!truthy(t71652)) { t71652 = ({ const Value t71654[] = {s2_34992}; call(G.base8_4345, undefined, t71654, uint32_t(1)); }); set(t71653, NM(1846), t71652, SITE(45766)); } t71652; });
(void)({ const Value t71656 = v_34995; Value t71655 = get(t71656, NM(1847), SITE(45767)); if (!truthy(t71655)) { t71655 = Value(array()); set(t71656, NM(1847), t71655, SITE(45768)); } t71655; });
for (Walk t71657(get(v_34995, NM(1847), SITE(45769))); t71657.next();) { Value g_34996 = t71657.now();
(void)({ const Value t71660 = ({ const Value t71658 = get(g_34996, NM(1843), SITE(45770)); ({ const Value t71659[] = {Value(function(w4594, "", 1, {s2_34992}, 2))}; invoke(t71658, NM(41), SITE(45771), t71659, uint32_t(1)); }); }); set(g_34996, NM(1843), t71660, SITE(45772)); t71660; });
}
return v_34995;
}
// function 143007
Value w4607(const Call& c) { (void)c;   const Value d_35077 = c.fn->held_()[0];  Value q2_35087 = c[0]; 
return Value((num(q2_35087) * (0.2 + (0.8 * num(d_35077)))));
}
// still5 143122
Value f4619(Value x_35155, Value V3_35156, Value P14_35157, Value s2_35158) { Globals& G = *now_; 
const Value t72017 = V3_35156; needObject(t72017); Value k_35159 = get(t72017, NM(107), SITE(45971)); Value X_35160 = get(t72017, NM(76), SITE(45972)); Value g_35161 = get(t72017, NM(33), SITE(45973)); Value w_35162 = get(t72017, NM(32), SITE(45974)); Value h4_35163 = get(t72017, NM(155), SITE(45975)); Value B8_35164 = get(V3_35156, NM(799), SITE(45976)); Value p_35165 = ({ const Value t72018[] = {x_35155, k_35159}; construct(G.Pen4_3708, t72018, uint32_t(2)); }); Value R3_35166 = ({ const Value t72019[] = {Value(11.0)}; call(G.rng2_4373, undefined, t72019, uint32_t(1)); }); double top2_35167 = ({ double t72020 = (num(g_35161) - (0.42 * num(k_35159))); (t72020 - (G.HIGH4_4371 * num(k_35159))); }); double y02_35168 = Jmax(0.0, top2_35167);
Value G14_35169 = undefined;
(void)({ const Value t72021 = TX(3513); set(x_35155, NM(49), t72021, SITE(45977)); t72021; });
(void)({ const Value t72022 = x_35155; ({ const Value t72023[] = {Value(0.0), Value(0.0), w_35162, B8_35164}; invoke(t72022, NM(235), SITE(45978), t72023, uint32_t(4)); }); });
double bh_35170 = (0.075 * num(k_35159)); double bw_35171 = (0.25 * num(k_35159)); double rows2_35172 = std::ceil(((num(B8_35164) - y02_35168) / bh_35170));
{ double r_35175 = 0.0;
for (; (r_35175 < rows2_35172); (r_35175 = (r_35175 + 1.0))) {
{ double q2_35176 = (-1.0);
for (; ({ double t72026 = (q2_35176 * bw_35171); less(Value(t72026), add(w_35162, Value(bw_35171)), 0); }); (q2_35176 = (q2_35176 + 1.0))) {
{
double a2_35177 = ({ double t72027 = (q2_35176 * bw_35171); (t72027 + (truthy(double(i32(r_35175) & i32(1.0))) ? (bw_35171 / 2.0) : 0.0)); }); double b_35178 = (num(B8_35164) - ((r_35175 + 1.0) * bh_35170)); Value u_35179 = call(R3_35166, undefined, nullptr, uint32_t(0)); bool low9_35180 = ((r_35175 * 0.075) < 1.24);
(void)({ const Value t72028 = (low9_35180 ? glue({TX(2251), Value(double(i32((52.0 + (num(u_35179) * 15.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_35179) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((64.0 + (num(u_35179) * 12.0))) | i32(0.0))), TX(74)}) : glue({TX(2251), Value(double(i32((104.0 + (num(u_35179) * 34.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_35179) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((54.0 + (num(u_35179) * 16.0))) | i32(0.0))), TX(74)})); set(x_35155, NM(49), t72028, SITE(45979)); t72028; });
(void)({ const Value t72029 = x_35155; ({ const Value t72030[] = {Value((a2_35177 + 0.5)), Value((b_35178 + 0.5)), Value((bw_35171 - 1.0)), Value((bh_35170 - 1.0))}; invoke(t72029, NM(235), SITE(45980), t72030, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t72031 = TX(3514); set(x_35155, NM(49), t72031, SITE(45981)); t72031; });
(void)({ const Value t72032 = x_35155; ({ const Value t72033[] = {Value(0.0), Value((num(B8_35164) - (1.24 * num(k_35159)))), w_35162, Value(Jmax(1.0, (0.012 * num(k_35159))))}; invoke(t72032, NM(235), SITE(45982), t72033, uint32_t(4)); }); });
(void)(G14_35169 = ({ const Value t72034 = x_35155; ({ const Value t72035[] = {Value(0.0), Value(y02_35168), Value(0.0), B8_35164}; invoke(t72034, NM(225), SITE(45983), t72035, uint32_t(4)); }); }));
(void)({ const Value t72036 = G14_35169; ({ const Value t72037[] = {Value(0.0), TX(3515)}; invoke(t72036, NM(226), SITE(45984), t72037, uint32_t(2)); }); });
(void)({ const Value t72038 = G14_35169; ({ const Value t72039[] = {Value(0.35), TX(3516)}; invoke(t72038, NM(226), SITE(45985), t72039, uint32_t(2)); }); });
(void)({ const Value t72040 = G14_35169; ({ const Value t72041[] = {Value(0.8), TX(3517)}; invoke(t72040, NM(226), SITE(45986), t72041, uint32_t(2)); }); });
(void)({ const Value t72042 = G14_35169; ({ const Value t72043[] = {Value(1.0), TX(3518)}; invoke(t72042, NM(226), SITE(45987), t72043, uint32_t(2)); }); });
(void)({ const Value t72044 = G14_35169; set(x_35155, NM(49), t72044, SITE(45988)); t72044; });
(void)({ const Value t72045 = x_35155; ({ const Value t72046[] = {Value(0.0), Value(y02_35168), w_35162, Value((num(B8_35164) - y02_35168))}; invoke(t72045, NM(235), SITE(45989), t72046, uint32_t(4)); }); });
{ double n3_35181 = 0.0;
for (; (n3_35181 < 7.0); (n3_35181 = (n3_35181 + 1.0))) {
{
double a2_35182 = (num(call(R3_35166, undefined, nullptr, uint32_t(0))) * num(w_35162)); double z_35183 = ((0.04 + (num(call(R3_35166, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_35159));
(void)(G14_35169 = ({ const Value t72048 = x_35155; ({ const Value t72049[] = {Value(0.0), Value(y02_35168), Value(0.0), Value((y02_35168 + (num(add(Value(1.0), call(R3_35166, undefined, nullptr, uint32_t(0)))) * num(k_35159))))}; invoke(t72048, NM(225), SITE(45990), t72049, uint32_t(4)); }); }));
(void)({ const Value t72050 = G14_35169; ({ const Value t72051[] = {Value(0.0), TX(3519)}; invoke(t72050, NM(226), SITE(45991), t72051, uint32_t(2)); }); });
(void)({ const Value t72052 = G14_35169; ({ const Value t72053[] = {Value(1.0), TX(3520)}; invoke(t72052, NM(226), SITE(45992), t72053, uint32_t(2)); }); });
(void)({ const Value t72054 = G14_35169; set(x_35155, NM(49), t72054, SITE(45993)); t72054; });
(void)({ const Value t72055 = x_35155; ({ const Value t72056[] = {Value(a2_35182), Value(y02_35168), Value(z_35183), Value((2.2 * num(k_35159)))}; invoke(t72055, NM(235), SITE(45994), t72056, uint32_t(4)); }); });
}
} }
if ((top2_35167 > 0.0)) {
{
(void)({ const Value t72057 = TX(3521); set(x_35155, NM(49), t72057, SITE(45995)); t72057; });
(void)({ const Value t72058 = x_35155; ({ const Value t72059[] = {Value(0.0), Value(0.0), w_35162, Value(top2_35167)}; invoke(t72058, NM(235), SITE(45996), t72059, uint32_t(4)); }); });
(void)({ const Value t72060 = p_35165; ({ const Value t72061[] = {Value(0.0), Value(top2_35167), Value(function(w4620, "", 1, {w_35162, k_35159, Value(top2_35167), X_35160, P14_35157}, 2))}; invoke(t72060, NM(6), SITE(45997), t72061, uint32_t(3)); }); });
if ((top2_35167 > (0.5 * num(k_35159)))) {
{
(void)({ const Value t72062 = p_35165; ({ const Value t72063[] = {({ const Value t72064[] = {Value((num(get(P14_35157, NM(99), SITE(45998))) - 1.7))}; call(X_35160, undefined, t72064, uint32_t(1)); }), Value((top2_35167 - (0.1 * num(k_35159)))), Value(function(w4621, "", 1, {}, 2))}; invoke(t72062, NM(6), SITE(45999), t72063, uint32_t(3)); }); });
(void)({ const Value t72065 = p_35165; ({ const Value t72066[] = {({ const Value t72067[] = {add(get(P14_35157, NM(99), SITE(46000)), Value(0.7))}; call(X_35160, undefined, t72067, uint32_t(1)); }), Value((top2_35167 - (0.1 * num(k_35159)))), Value(function(w4622, "", 1, {}, 2))}; invoke(t72065, NM(6), SITE(46001), t72066, uint32_t(3)); }); });
}
}
}
}
(void)(G14_35169 = ({ const Value t72068 = x_35155; ({ const Value t72069[] = {Value(0.0), B8_35164, Value(0.0), g_35161}; invoke(t72068, NM(225), SITE(46002), t72069, uint32_t(4)); }); }));
(void)({ const Value t72070 = G14_35169; ({ const Value t72071[] = {Value(0.0), TX(3522)}; invoke(t72070, NM(226), SITE(46003), t72071, uint32_t(2)); }); });
(void)({ const Value t72072 = G14_35169; ({ const Value t72073[] = {Value(1.0), TX(3523)}; invoke(t72072, NM(226), SITE(46004), t72073, uint32_t(2)); }); });
(void)({ const Value t72074 = G14_35169; set(x_35155, NM(49), t72074, SITE(46005)); t72074; });
(void)({ const Value t72075 = x_35155; ({ const Value t72076[] = {Value(0.0), B8_35164, w_35162, Value((num(g_35161) - num(B8_35164)))}; invoke(t72075, NM(235), SITE(46006), t72076, uint32_t(4)); }); });
for (Walk t72077(listed({listed({add(get(P14_35157, NM(99), SITE(46007)), Value(0.7)), Value(0.34)}), listed({add(get(P14_35157, NM(156), SITE(46008)), Value(0.3)), Value(0.2)}), listed({add(get(P14_35157, NM(97), SITE(46009)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P14_35157, NM(99), SITE(46010))) - 1.3)), Value(0.18)})})); t72077.next();) { const Value t72078 = listOf(t72077.now()); Value a2_35191 = element(t72078, 0.0); Value r_35192 = element(t72078, 1.0);
{
(void)({ const Value t72079 = TX(3524); set(x_35155, NM(49), t72079, SITE(46011)); t72079; });
(void)({ const Value t72080 = x_35155; invoke(t72080, NM(132), SITE(46012), nullptr, uint32_t(0)); });
(void)({ const Value t72081 = x_35155; ({ const Value t72082[] = {({ const Value t72083[] = {a2_35191}; call(X_35160, undefined, t72083, uint32_t(1)); }), Value((num(g_35161) - (0.17 * num(k_35159)))), Value((num(r_35192) * num(k_35159))), Value((0.055 * num(k_35159))), Value(0.0), Value(0.0), G.TAU65_4365}; invoke(t72081, NM(133), SITE(46013), t72082, uint32_t(7)); }); });
(void)({ const Value t72084 = x_35155; ({ const Value t72085[] = {({ Value t72087 = ({ const Value t72086[] = {a2_35191}; call(X_35160, undefined, t72086, uint32_t(1)); }); add(t72087, Value(((num(r_35192) * 0.7) * num(k_35159)))); }), Value((num(g_35161) - (0.13 * num(k_35159)))), Value(((num(r_35192) * 0.5) * num(k_35159))), Value((0.035 * num(k_35159))), Value(0.0), Value(0.0), G.TAU65_4365}; invoke(t72084, NM(133), SITE(46014), t72085, uint32_t(7)); }); });
(void)({ const Value t72088 = x_35155; invoke(t72088, NM(134), SITE(46015), nullptr, uint32_t(0)); });
(void)({ const Value t72089 = TX(3525); set(x_35155, NM(131), t72089, SITE(46016)); t72089; });
(void)({ const double t72090 = 1.0; set(x_35155, NM(135), Value(t72090), SITE(46017)); t72090; });
(void)({ const Value t72091 = x_35155; invoke(t72091, NM(132), SITE(46018), nullptr, uint32_t(0)); });
(void)({ const Value t72092 = x_35155; ({ const Value t72093[] = {Value(({ Value t72095 = ({ const Value t72094[] = {a2_35191}; call(X_35160, undefined, t72094, uint32_t(1)); }); (num(t72095) - ((num(r_35192) * 0.15) * num(k_35159))); })), Value((num(g_35161) - (0.175 * num(k_35159)))), Value(((num(r_35192) * 0.6) * num(k_35159))), Value((0.03 * num(k_35159))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t72092, NM(133), SITE(46019), t72093, uint32_t(7)); }); });
(void)({ const Value t72096 = x_35155; invoke(t72096, NM(136), SITE(46020), nullptr, uint32_t(0)); });
}
}
(void)f4661(x_35155, V3_35156, P14_35157, s2_35158, p_35165, R3_35166);

(void)f4624(TX(3495), Value(function(w4625, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3494), Value(function(w4626, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3496), Value(function(w4627, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3497), Value(function(w4631, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3501), Value(function(w4632, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(622), Value(function(w4635, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3498), Value(function(w4636, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3499), Value(function(w4637, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3504), Value(function(w4638, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
if (!equal(get(s2_35158, NM(2028), SITE(46021)), TX(3526))) {
(void)f4624(TX(3503), Value(function(w4639, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
}
(void)f4624(TX(3509), Value(function(w4640, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3511), Value(function(w4641, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(668), Value(function(w4643, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(1669), Value(function(w4644, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3490), G.vice_3738, undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3491), Value(function(w4645, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3493), Value(function(w4646, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(790), Value(function(w4647, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(2008), Value(function(w4648, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3510), Value(function(w4650, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3512), Value(function(w4652, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3508), Value(function(w4653, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
(void)f4624(TX(3492), Value(function(w4655, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
if (truthy(({ Value t72098; t72098 = ({ const Value t72099 = get(s2_35158, NM(2029), SITE(46022)); if (t72099.none()) goto L72097; get(t72099, NM(1091), SITE(46023)); }); L72097: t72098; }))) {
(void)f4624(TX(3492), Value(function(w4657, "", 1, {}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
}
(void)f4624(TX(3507), Value(function(w4659, "", 1, {s2_35158}, 2)), undefined, p_35165, X_35160, B8_35164, k_35159, P14_35157);
return undefined;
}
Value w4619(const Call& c) { (void)c;  return Value(f4619(c[0], c[1], c[2], c[3])); }
// at 144147
Value w4715(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_35466 = num(c.fn->held_()[0]); const Value a2_35463 = c.fn->held_()[1]; const Value c2_35461 = c.fn->held_()[2]; const Value x_35469 = c.fn->held_()[3]; const double d_35468 = num(c.fn->held_()[4]); const Value ex_35467 = c.fn->held_()[5]; const Value y02_35470 = c.fn->held_()[6]; const Value up6_35465 = c.fn->held_()[7];  Value t_35474 = c[0]; 
if (less(t_35474, Value(cut3_35466), 3)) {
{
Value q2_35477 = ({ const Value t72686 = a2_35463; ({ const Value t72687[] = {t_35474}; invoke(t72686, NM(6), SITE(46421), t72687, uint32_t(1)); }); });
for (Walk t72688(get(q2_35477, NM(2050), SITE(46422))); t72688.next();) { Value m4_35478 = t72688.now();
(void)({ const Value t72689 = get(c2_35461, NM(877), SITE(46423)); set(m4_35478, NM(877), t72689, SITE(46424)); t72689; });
}
return q2_35477;
}
}
double run9_35475 = ({ Value t72692 = ({ const Value t72690[] = {t_35474, Value(0.6), Value(0.75)}; call(G.S16_4411, undefined, t72690, uint32_t(3)); }); (num(t72692) * (1.0 - (0.55 * num(({ const Value t72691[] = {t_35474, Value(1.5), Value(cut3_35466)}; call(G.S16_4411, undefined, t72691, uint32_t(3)); }))))); }); Value m3_35476 = ({ const Value t72693[] = {t_35474, get(c2_35461, NM(877), SITE(46425)), x_35469, Value(d_35468), made(SHAPE(92), {(less(t_35474, Value(0.7), 0) ? TX(3642) : ({ 0.0; undefined; }))})}; call(G.lies2_4418, undefined, t72693, uint32_t(5)); });
if (less(t_35474, Value(0.7), 0)) {
(void)({ const Value t72694[] = {m3_35476, add(ex_35467, Value((d_35468 * 0.12))), add(y02_35470, Value((0.03 * num(({ const Value t72695[] = {Value(Jmin(num(t_35474), 0.6)), Value(0.02)}; call(G.swing2_4399, undefined, t72695, uint32_t(2)); })))))}; call(G.reach4_4414, undefined, t72694, uint32_t(3)); });
} else {
(void)({ const Value t72696[] = {m3_35476, add(ex_35467, Value((d_35468 * 0.5))), Value((G.LIE_4413 + 0.34))}; call(G.reach4_4414, undefined, t72696, uint32_t(3)); });
}
return made(SHAPE(759), {made(SHAPE(235), {up6_35465}), listed({m3_35476}), listed({({ const Value t72697[] = {x_35469, Value(d_35468)}; call(G.board7_4415, undefined, t72697, uint32_t(2)); })}), listed({Value(function(w4716, "", 1, {ex_35467, t_35474, Value(run9_35475), y02_35470}, 2))})});
}
// function 145385
Value w4819(const Call& c) { (void)c;   const Value R3_35842 = c.fn->held_()[0];  Value q2_35873 = c[0]; 
return Value((num(q2_35873) * (0.68 + (0.4 * num(call(R3_35842, undefined, nullptr, uint32_t(0)))))));
}
// function 146253
Value w4886(const Call& c) { (void)c;     Value p2_36070 = c[0]; 
(void)({ const Value t74436 = p2_36070; ({ const Value t74437[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(3969)}; invoke(t74436, NM(97), SITE(47325), t74437, uint32_t(5)); }); });
(void)({ const Value t74438 = p2_36070; ({ const Value t74439[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(3974), Value(0.0)}; invoke(t74438, NM(97), SITE(47326), t74439, uint32_t(6)); }); });
(void)({ const Value t74440 = p2_36070; ({ const Value t74441[] = {TX(3979), Value(0.26), Value(0.23), Value(0.06), TX(3685)}; invoke(t74440, NM(93), SITE(47327), t74441, uint32_t(5)); }); });
(void)({ const Value t74442 = p2_36070; ({ const Value t74443[] = {TX(3980), Value(0.26), Value(0.16), Value(0.04), TX(3956)}; invoke(t74442, NM(93), SITE(47328), t74443, uint32_t(5)); }); });
(void)({ const Value t74444 = p2_36070; ({ const Value t74445[] = {TX(3981), Value(0.21), Value(0.045), Value(0.034), TX(3956)}; invoke(t74444, NM(93), SITE(47329), t74445, uint32_t(5)); }); });
(void)({ const Value t74446 = p2_36070; ({ const Value t74447[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(3982), TX(3956), Value(0.0), Value(0.004)}; invoke(t74446, NM(97), SITE(47330), t74447, uint32_t(8)); }); });
(void)({ const Value t74448 = p2_36070; ({ const Value t74449[] = {Value(0.08), Value(0.19), Value(0.025), TX(3983), Value(0.0)}; invoke(t74448, NM(80), SITE(47331), t74449, uint32_t(5)); }); });
(void)({ const Value t74450 = p2_36070; ({ const Value t74451[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(3984), Value(0.0)}; invoke(t74450, NM(97), SITE(47332), t74451, uint32_t(6)); }); });
return undefined;
}
// function 146287
Value w4894(const Call& c) { (void)c;   const double L2_36080 = num(c.fn->held_()[0]);  Value p3_36083 = c[0]; 
return ({ const Value t74506 = p3_36083; ({ const Value t74507[] = {Value(0.16), Value(function(w4895, "", 0, {p3_36083, Value(L2_36080)}, 2))}; invoke(t74506, NM(952), SITE(47358), t74507, uint32_t(2)); }); });
}
// function 146578
Value w4919(const Call& c) { (void)c;     Value p2_36136 = c[0]; 
(void)({ const Value t74655 = listed({listed({Value(0.5), TX(4033)}), listed({Value(0.62), TX(4034)}), listed({Value(0.71), TX(4035)}), listed({Value(0.7), TX(4036)})}); ({ const Value t74656[] = {Value(function(w4920, "", 1, {p2_36136}, 2))}; invoke(t74655, NM(12), SITE(47457), t74656, uint32_t(1)); }); });
(void)({ const Value t74657 = p2_36136; ({ const Value t74658[] = {TX(4037), Value(0.0), Value(0.84), Value(0.045), TX(3956), TX(35)}; invoke(t74657, NM(93), SITE(47458), t74658, uint32_t(6)); }); });
return undefined;
}
// function 146835
Value w4934(const Call& c) { (void)c;     Value p3_36181 = c[0]; 
return ({ const Value t74779 = p3_36181; ({ const Value t74780[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4063), Value(0.005)}; invoke(t74779, NM(156), SITE(47514), t74780, uint32_t(3)); }); });
}
// shedStar 147385
Value w4958(const Call& c) { Globals& G = *now_; (void)c;     const Value t74985 = c[0]; needObject(t74985); Value P14_36252 = get(t74985, NM(601), SITE(47601)); 
Value X_36253 = get(P14_36252, NM(99), SITE(47602)); double y02_36254 = 0.73; Value r_36255 = ({ const Value t74986[] = {TX(2596), add(X_36253, Value(1.3))}; construct(G.Way2_4405, t74986, uint32_t(2)); }); Value z_36256 = ({ const Value t74987[] = {TX(2615), Value((num(X_36253) - 1.2))}; construct(G.Way2_4405, t74987, uint32_t(2)); }); Value y_36257 = ({ const Value t74988[] = {TX(2701), Value((num(X_36253) - 2.7))}; construct(G.Way2_4405, t74988, uint32_t(2)); });
(void)({ const Value t74999 = ({ const Value t74997 = ({ const Value t74995 = ({ const Value t74993 = ({ const Value t74991 = ({ const Value t74989 = r_36255; ({ const Value t74990[] = {Value((-1.0))}; invoke(t74989, NM(613), SITE(47603), t74990, uint32_t(1)); }); }); ({ const Value t74992[] = {TX(743), Value(2.7)}; invoke(t74991, NM(890), SITE(47604), t74992, uint32_t(2)); }); }); ({ const Value t74994[] = {TX(3644), Value(1.2), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t74993, NM(890), SITE(47605), t74994, uint32_t(3)); }); }); ({ const Value t74996[] = {TX(900), Value(9.0)}; invoke(t74995, NM(890), SITE(47606), t74996, uint32_t(2)); }); }); ({ const Value t74998[] = {TX(773), Value(9.0)}; invoke(t74997, NM(890), SITE(47607), t74998, uint32_t(2)); }); }); invoke(t74999, NM(82), SITE(47608), nullptr, uint32_t(0)); });
(void)({ const Value t75010 = ({ const Value t75008 = ({ const Value t75006 = ({ const Value t75004 = ({ const Value t75002 = ({ const Value t75000 = z_36256; ({ const Value t75001[] = {Value((-1.0))}; invoke(t75000, NM(613), SITE(47609), t75001, uint32_t(1)); }); }); ({ const Value t75003[] = {TX(45), Value(2.4)}; invoke(t75002, NM(890), SITE(47610), t75003, uint32_t(2)); }); }); ({ const Value t75005[] = {Value(1.0)}; invoke(t75004, NM(613), SITE(47611), t75005, uint32_t(1)); }); }); ({ const Value t75007[] = {TX(771), Value(2.2)}; invoke(t75006, NM(890), SITE(47612), t75007, uint32_t(2)); }); }); ({ const Value t75009[] = {TX(452), Value(40.0)}; invoke(t75008, NM(890), SITE(47613), t75009, uint32_t(2)); }); }); invoke(t75010, NM(82), SITE(47614), nullptr, uint32_t(0)); });
(void)({ const Value t75019 = ({ const Value t75017 = ({ const Value t75015 = ({ const Value t75013 = ({ const Value t75011 = y_36257; ({ const Value t75012[] = {Value((num(X_36253) - 1.95)), Value(0.9)}; invoke(t75011, NM(886), SITE(47615), t75012, uint32_t(2)); }); }); ({ const Value t75014[] = {Value(1.0)}; invoke(t75013, NM(613), SITE(47616), t75014, uint32_t(1)); }); }); ({ const Value t75016[] = {TX(743), Value(5.4)}; invoke(t75015, NM(890), SITE(47617), t75016, uint32_t(2)); }); }); ({ const Value t75018[] = {TX(4075), Value(40.0)}; invoke(t75017, NM(890), SITE(47618), t75018, uint32_t(2)); }); }); invoke(t75019, NM(82), SITE(47619), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w4959, "view", 1, {X_36253, Value(y02_36254)}, 2)), listed({listed({Value(0.2), TX(2615), TX(4076)}), listed({Value(4.0), TX(2615), TX(4077)}), listed({Value(8.2), TX(2596), TX(4082)}), listed({Value(13.5), TX(2615), TX(4084)})}), listed({listed({Value(2.87), TX(609), Value(5.0)}), listed({Value(10.9), TX(967)})}), Value(function(w4960, "at", 1, {z_36256, r_36255, y_36257, X_36253, Value(y02_36254)}, 0))});
}
// ribbon 147865
Value f5097(Value c2_36663, Value d_36664) { Globals& G = *now_; 
const Value t75729 = c2_36663; needObject(t75729); Value P14_36665 = get(t75729, NM(601), SITE(48113)); Value G14_36666 = get(t75729, NM(398), SITE(48114)); Value v_36667 = ({ const Value t75730[] = {d_36664}; call(G.kin2_4568, undefined, t75730, uint32_t(1)); }); Value who4_36668 = (truthy(v_36667) ? TX(2615) : TX(2596)); Value m3_36669 = f4974(G14_36666); Value X_36670 = add(get(G14_36666, NM(507), SITE(48115)), Value(0.45)); double c1_36671 = 4.6; double c22_36672 = 8.2; double len_36673 = (truthy(v_36667) ? 16.0 : 14.6); Value z_36674 = ({ const Value t75731[] = {who4_36668, add(X_36670, Value(0.7))}; construct(G.Way2_4405, t75731, uint32_t(2)); }); Value y_36675 = ({ const Value t75732[] = {TX(2701), add(X_36670, Value(0.02))}; construct(G.Way2_4405, t75732, uint32_t(2)); });
(void)({ const Value t75745 = ({ const Value t75743 = ({ const Value t75741 = ({ const Value t75739 = ({ const Value t75737 = ({ const Value t75735 = ({ const Value t75733 = z_36674; ({ const Value t75734[] = {Value(1.0)}; invoke(t75733, NM(613), SITE(48116), t75734, uint32_t(1)); }); }); ({ const Value t75736[] = {TX(48), Value(2.4)}; invoke(t75735, NM(890), SITE(48117), t75736, uint32_t(2)); }); }); ({ const Value t75738[] = {Value((-1.0))}; invoke(t75737, NM(613), SITE(48118), t75738, uint32_t(1)); }); }); ({ const Value t75740[] = {TX(45), Value(2.4)}; invoke(t75739, NM(890), SITE(48119), t75740, uint32_t(2)); }); }); ({ const Value t75742[] = {TX(48), Value(3.4)}; invoke(t75741, NM(890), SITE(48120), t75742, uint32_t(2)); }); }); ({ const Value t75744[] = {TX(45), Value(40.0)}; invoke(t75743, NM(890), SITE(48121), t75744, uint32_t(2)); }); }); invoke(t75745, NM(82), SITE(48122), nullptr, uint32_t(0)); });
(void)({ const Value t75758 = ({ const Value t75756 = ({ const Value t75754 = ({ const Value t75752 = ({ const Value t75750 = ({ const Value t75748 = ({ const Value t75746 = y_36675; ({ const Value t75747[] = {Value(1.0)}; invoke(t75746, NM(613), SITE(48123), t75747, uint32_t(1)); }); }); ({ const Value t75749[] = {TX(922), Value(2.4)}; invoke(t75748, NM(890), SITE(48124), t75749, uint32_t(2)); }); }); ({ const Value t75751[] = {Value((-1.0))}; invoke(t75750, NM(613), SITE(48125), t75751, uint32_t(1)); }); }); ({ const Value t75753[] = {TX(48), Value(3.0)}; invoke(t75752, NM(890), SITE(48126), t75753, uint32_t(2)); }); }); ({ const Value t75755[] = {TX(743), Value(5.0)}; invoke(t75754, NM(890), SITE(48127), t75755, uint32_t(2)); }); }); ({ const Value t75757[] = {TX(969), Value(40.0)}; invoke(t75756, NM(890), SITE(48128), t75757, uint32_t(2)); }); }); invoke(t75758, NM(82), SITE(48129), nullptr, uint32_t(0)); });
return made(SHAPE(804), {Value(len_36673), listed({Value(c1_36671), Value(c22_36672)}), (truthy(v_36667) ? listed({Value(9.2)}) : null), Value((len_36673 - 0.3)), Value(function(w5098, "view", 1, {Value(c1_36671), Value(c22_36672), v_36667, m3_36669, G14_36666, P14_36665}, 2)), (truthy(v_36667) ? listed({listed({Value(0.8), TX(2615), TX(4158)}), listed({Value(5.0), TX(2615), TX(4159)}), listed({Value(11.0), TX(2615), TX(4160)})}) : ({ Arr* t75759 = array(2); spread(t75759, (equal(get(d_36664, NM(107), SITE(48130)), TX(1268)) ? listed({listed({Value(0.8), TX(2596), TX(4161)})}) : Value(array()))); t75759->push(listed({Value(9.0), TX(2596), TX(4162)})); Value{t75759}; })), listed({listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value((truthy(v_36667) ? 8.7 : len_36673))})}), Value(function(w5099, "at", 1, {v_36667, z_36674, y_36675, d_36664, Value(c22_36672), G14_36666, m3_36669, X_36670}, 0))});
}
// view 151179
Value w5331(const Call& c) { Globals& G = *now_; (void)c;   const double A3_37653 = num(c.fn->held_()[0]); const double B8_37654 = num(c.fn->held_()[1]); const Value P14_37648 = c.fn->held_()[2]; const Value view10_37656 = c.fn->held_()[3];  Value t_37657 = c[0]; 
return (truthy(({ const Value t77456[] = {t_37657, Value(A3_37653), Value(B8_37654)}; call(G.on11_4735, undefined, t77456, uint32_t(3)); })) ? listed({get(P14_37648, NM(99), SITE(49264)), Value(1.3), Value((({ Value t77455 = get(P14_37648, NM(264), SITE(49265)); (num(t77455) - num(get(P14_37648, NM(37), SITE(49266)))); }) / 1.7))}) : view10_37656);
}
// go4 153157
Value w5355(const Call& c) { (void)c;   Box* t_37746 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H5_37738 = c.fn->held_()[1];  Value x_37749 = c[0]; Value y_37750 = c[1]; Value hold4_37751 = c[2]; Value t77676 = c[3]; if (t77676.undef()) t77676 = Value(0.4); Value s2_37752 = t77676; 
(void)(t_37746->v = add(t_37746->v, s2_37752));
(void)({ const Value t77677 = H5_37738; ({ const Value t77678[] = {listed({t_37746->v, x_37749, y_37750, hold4_37751})}; invoke(t77677, NM(5), SITE(49445), t77678, uint32_t(1)); }); });
return undefined;
}
// function 156651
Value w5395(const Call& c) { (void)c;   Box* id_37888 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_37886 = c.fn->held_()[1]; const Value key7_37887 = c.fn->held_()[2]; const Value set7_37889 = c.fn->held_()[3];  Value e_37894 = c[0]; 
(void)({ const Value t78196 = e_37894; invoke(t78196, NM(2219), SITE(50042), nullptr, uint32_t(0)); });
(void)(id_37888->v = get(e_37894, NM(2220), SITE(50043)));
{ try {
(void)({ const Value t78198 = el2_37886; ({ const Value t78199[] = {id_37888->v}; invoke(t78198, NM(2221), SITE(50044), t78199, uint32_t(1)); }); });
}
 catch (Thrown& t78197) { (void)t78197; 
} }
(void)f5394(e_37894, el2_37886, key7_37887, set7_37889);
return undefined;
}
// event 128
Value w5473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38065 = c[0]; Value d_38066 = c[1]; 
if (!truthy(get(self, NM(171), SITE(51411)))) {
return undefined;
}
Value at11_38067 = undefined;
{ try {
(void)(at11_38067 = ({ Value t79438; t79438 = ({ const Value t79439 = self; const Value t79440 = get(t79439, NM(494), SITE(51412)); if (t79440.none()) goto L79437; call(t79440, t79439, nullptr, uint32_t(0)); }); L79437: t79438; }));
}
 catch (Thrown& t79436) { (void)t79436; 
} }
(void)({ const Value t79441 = self; ({ const Value t79442[] = {made(SHAPE(972), {k_38065, at11_38067, d_38066})}; invoke(t79441, NM(5), SITE(51413), t79442, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(573), SITE(51414)), SITE(51415)), Value(30.0), 1) || equal(k_38065, TX(4631))) || equal(k_38065, TX(2570)))) {
(void)({ const bool t79443 = true; set(self, NM(2320), Value(t79443), SITE(51416)); t79443; });
}
return undefined;
}
// function 246
Value w5484(const Call& c) { (void)c;     Value v_38111 = c[0]; 
return Value(less(v_38111, Value(21.5), 1));
}
// oursAt 465
Value w5522(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38214 = c[0]; Value out7_38215 = c[1]; 
return Value((less(out7_38215, Value(0.0), 0) ? (2.4 * num(out7_38215)) : ({ double t79846 = (G.LANE_32 * num(out7_38215)); (t79846 + ({ Value t79845 = get(q2_38214, NM(1128), SITE(51784)); (num(t79845) * Jmax(0.0, Jmin(1.0, ((num(out7_38215) - num(get(q2_38214, NM(86), SITE(51785)))) + 1.0)))); })); })));
}
// k 1932
Value f5671(Value d_39027) { 
return ({ const Value t81650 = get(d_39027, NM(29), SITE(53365)); ({ const Value t81651[] = {Value(function(w5672, "", 2, {d_39027}, 2))}; invoke(t81650, NM(41), SITE(53366), t81651, uint32_t(1)); }); });
}
Value w5671(const Call& c) { (void)c;  return Value(f5671(c[0])); }
// live 2112
Value w5703(const Call& c) { (void)c;   const Value fuel2_39116 = c.fn->held_()[0]; const Value oilP2_39113 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value num22_39119 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value clamp50_39112 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_39204 = c[0]; Value S37_39205 = c[1]; Value D9_39206 = c[2]; Value v_39207 = c[3]; 
Value t_39208 = get(v_39207, NM(93), SITE(53553));
(void)({ const Value t81882 = listed({({ const Value t81879[] = {t_39208, D9_39206}; call(fuel2_39116, undefined, t81879, uint32_t(2)); }), ({ const Value t81880[] = {t_39208}; call(oilP2_39113, undefined, t81880, uint32_t(1)); }), ({ const Value t81881[] = {t_39208}; call(water5_39115, undefined, t81881, uint32_t(1)); })}); ({ const Value t81883[] = {Value(function(w5704, "", 2, {p_39204}, 2))}; invoke(t81882, NM(12), SITE(53554), t81883, uint32_t(1)); }); });
(void)({ const Value t81884[] = {p_39204, get(v_39207, NM(867), SITE(53555)), Value(69.0), Value(63.0), Value(18.0), TX(4788), Value(40.0)}; call(num22_39119, undefined, t81884, uint32_t(7)); });
(void)({ Value t81887 = get(v_39207, NM(57), SITE(53556)); f5693(p_39204, t81887, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t81885 = v_39207; ({ const Value t81886[] = {TX(4788), TX(4796)}; invoke(t81885, NM(196), SITE(53557), t81886, uint32_t(2)); }); }), undefined, SOFT7_39127); });
(void)({ const Value t81888 = p_39204; ({ const Value t81889[] = {Value(69.0), Value(27.0), ({ const Value t81890[] = {Value(((-130.0) + (260.0 * num(f5698(v_39207, f5694(D9_39206), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t81890, uint32_t(1)); }), TX(4797), Value(56.0), Value(4.0), TX(4798), Value(10.0)}; invoke(t81888, NM(522), SITE(53558), t81889, uint32_t(8)); }); });
(void)({ const Value t81891 = p_39204; ({ const Value t81892[] = {Value(69.0), Value(27.0), Value(9.0), TX(4799)}; invoke(t81891, NM(207), SITE(53559), t81892, uint32_t(4)); }); });
(void)({ const Value t81893 = p_39204; ({ const Value t81894[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(4800)}; invoke(t81893, NM(306), SITE(53560), t81894, uint32_t(5)); }); });
(void)({ const Value t81895 = p_39204; ({ const Value t81896[] = {Value((-69.0)), Value(27.0), ({ const Value t81897 = p_39204; ({ const Value t81898[] = {S37_39205, get(v_39207, NM(28), SITE(53561))}; invoke(t81897, NM(1353), SITE(53562), t81898, uint32_t(2)); }); }), TX(4797), Value(56.0), Value(4.0), TX(4798), Value(10.0)}; invoke(t81895, NM(522), SITE(53563), t81896, uint32_t(8)); }); });
(void)({ const Value t81899 = p_39204; ({ const Value t81900[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(4799)}; invoke(t81899, NM(207), SITE(53564), t81900, uint32_t(4)); }); });
(void)({ const Value t81901 = p_39204; ({ const Value t81902[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(4800)}; invoke(t81901, NM(306), SITE(53565), t81902, uint32_t(5)); }); });
return undefined;
}
// function 3089
Value w5779(const Call& c) { (void)c;   const Value clamp50_39112 = c.fn->held_()[0]; const Value p_39706 = c.fn->held_()[1];  const Value t83332 = listOf(c[0]); Value x_39712 = element(t83332, 0.0); Value f3_39713 = element(t83332, 1.0); Value bad_39714 = element(t83332, 2.0); 
double h4_39715 = (72.0 * num(({ const Value t83333[] = {f3_39713}; call(clamp50_39112, undefined, t83333, uint32_t(1)); })));
(void)({ const Value t83334 = p_39706; ({ const Value t83335[] = {Value((num(x_39712) - 4.0)), Value((49.0 - h4_39715)), Value(8.0), Value(h4_39715), (truthy(bad_39714) ? TX(4989) : TX(5143))}; invoke(t83334, NM(227), SITE(54402), t83335, uint32_t(5)); }); });
return undefined;
}
// live 3414
Value w5804(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39916 = c[0]; Value S37_39917 = c[1]; Value D9_39918 = c[2]; Value v_39919 = c[3]; 
Value t_39920 = get(v_39919, NM(93), SITE(54668)); Value N8_39921 = TX(5236); Value R02_39922 = TX(5237); Value off3_39923 = TX(5238); Value on13_39924 = listed({Value(!!truthy(get(t_39920, NM(2445), SITE(54669)))), ({ const Value t83819 = get(v_39919, NM(171), SITE(54670)); !truthy(t83819) ? t83819 : Value(less(({ const Value t83818 = get(t_39920, NM(2437), SITE(54671)); !t83818.none() ? t83818 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t83821 = get(v_39919, NM(171), SITE(54672)); !truthy(t83821) ? t83821 : Value(less(({ const Value t83820 = get(t_39920, NM(2419), SITE(54673)); truthy(t83820) ? t83820 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t83822 = get(self, NM(190), SITE(54674)); ({ const Value t83823[] = {Value(function(w5805, "", 2, {p_39916, v_39919, on13_39924}, 2))}; invoke(t83822, NM(12), SITE(54675), t83823, uint32_t(1)); }); });
(void)({ const Value t83824 = p_39916; ({ const Value t83825[] = {get(v_39919, NM(867), SITE(54676)), Value(110.0), Value(39.0), Value(21.0), R02_39922, off3_39923, made(SHAPE(1053), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t83824, NM(2438), SITE(54677), t83825, uint32_t(7)); }); });
(void)({ const Value t83826 = p_39916; ({ const Value t83827[] = {(truthy(get(v_39919, NM(171), SITE(54679))) ? Value(Jround(num(({ const Value t83828 = get(t_39920, NM(2243), SITE(54678)); !t83828.none() ? t83828 : Value(0.0); })))) : TX(26)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_39922, off3_39923, made(SHAPE(1053), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t83826, NM(2438), SITE(54680), t83827, uint32_t(7)); }); });
(void)({ const Value t83829 = p_39916; ({ const Value t83830[] = {get(v_39919, NM(57), SITE(54681)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t83831 = v_39919; ({ const Value t83832[] = {R02_39922, TX(5239)}; invoke(t83831, NM(196), SITE(54682), t83832, uint32_t(2)); }); }), off3_39923, made(SHAPE(1054), {Value(20.0), Value(0.08)})}; invoke(t83829, NM(2438), SITE(54683), t83830, uint32_t(7)); }); });
(void)({ const Value t83833 = p_39916; ({ const Value t83834[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t83835[] = {t_39920}; call(water5_39115, undefined, t83835, uint32_t(1)); }), TX(5240)}; invoke(t83833, NM(2436), SITE(54684), t83834, uint32_t(7)); }); });
(void)({ const Value t83836 = p_39916; ({ const Value t83837[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t83838[] = {Value((num(({ const Value t83839 = get(t_39920, NM(2419), SITE(54685)); truthy(t83839) ? t83839 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp50_39112, undefined, t83838, uint32_t(3)); }), TX(5240)}; invoke(t83836, NM(2436), SITE(54686), t83837, uint32_t(7)); }); });
(void)({ const Value t83840 = p_39916; ({ const Value t83841[] = {Value((-120.0)), Value((-30.0)), ({ const Value t83842[] = {Value(((-60.0) + (240.0 * num(({ const Value t83843[] = {Value((num((truthy(get(v_39919, NM(171), SITE(54688))) ? ({ const Value t83844 = get(t_39920, NM(1803), SITE(54687)); truthy(t83844) ? t83844 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp50_39112, undefined, t83843, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83842, uint32_t(1)); }), TX(4797), Value(44.0), Value(4.0), N8_39921, Value(9.0)}; invoke(t83840, NM(522), SITE(54689), t83841, uint32_t(8)); }); });
(void)({ const Value t83845 = p_39916; ({ const Value t83846[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5241)}; invoke(t83845, NM(207), SITE(54690), t83846, uint32_t(4)); }); });
(void)({ const Value t83847 = p_39916; ({ const Value t83848[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(4855)}; invoke(t83847, NM(306), SITE(54691), t83848, uint32_t(5)); }); });
(void)({ const Value t83849 = p_39916; ({ const Value t83850[] = {Value(76.0), Value(2.0), ({ const Value t83851 = p_39916; ({ const Value t83852[] = {S37_39917, get(v_39919, NM(28), SITE(54692))}; invoke(t83851, NM(1353), SITE(54693), t83852, uint32_t(2)); }); }), TX(4797), Value(76.0), Value(6.0), N8_39921, Value(15.0)}; invoke(t83849, NM(522), SITE(54694), t83850, uint32_t(8)); }); });
(void)({ const Value t83853 = p_39916; ({ const Value t83854[] = {Value(76.0), Value(2.0), Value(14.0), TX(5241)}; invoke(t83853, NM(207), SITE(54695), t83854, uint32_t(4)); }); });
(void)({ const Value t83855 = p_39916; ({ const Value t83856[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(4855)}; invoke(t83855, NM(306), SITE(54696), t83856, uint32_t(5)); }); });
return undefined;
}
// function 4918
Value w5901(const Call& c) { (void)c;   const Value g_40596 = c.fn->held_()[0]; const Value s2_40595 = c.fn->held_()[1];  Value c2_40597 = c[0]; Value i_40598 = c[1]; 
return ({ const Value t85231 = g_40596; ({ const Value t85232[] = {Value((num(i_40598) / (num(lengthOf(s2_40595, SITE(55514))) - 1.0))), c2_40597}; invoke(t85231, NM(226), SITE(55515), t85232, uint32_t(2)); }); });
}
// live 5270
Value w5941(const Call& c) { Globals& G = *now_; (void)c;     Value p_40814 = c[0]; Value S37_40815 = c[1]; Value D9_40816 = c[2]; Value v_40817 = c[3]; 
(void)({ const Value t85752 = p_40814; ({ const Value t85753[] = {get(v_40817, NM(57), SITE(55857)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t85754 = v_40817; ({ const Value t85755[] = {TX(5445), TX(5446)}; invoke(t85754, NM(196), SITE(55858), t85755, uint32_t(2)); }); }), ({ Obj* t85756 = object(2); copyInto(t85756, G.SQUARE_192); t85756->put(NM(2400), Value(27.0)); Value{t85756}; })}; invoke(t85752, NM(2430), SITE(55859), t85753, uint32_t(6)); }); });
(void)({ const Value t85757 = p_40814; ({ const Value t85758[] = {get(v_40817, NM(867), SITE(55860)), Value(32.5), Value(19.5), Value(12.0), TX(5437), ({ Obj* t85759 = object(3); copyInto(t85759, G.SQUARE_192); t85759->put(NM(93), Value(0.15)); t85759->put(NM(2400), Value(37.0)); Value{t85759}; })}; invoke(t85757, NM(2430), SITE(55861), t85758, uint32_t(6)); }); });
(void)({ const Value t85760 = p_40814; ({ const Value t85761[] = {get(v_40817, NM(2439), SITE(55862)), Value(55.0), Value(37.0), Value(7.6), TX(5447), made(SHAPE(1063), {Value(700.0), Value(20.0)})}; invoke(t85760, NM(60), SITE(55863), t85761, uint32_t(6)); }); });
(void)({ const Value t85762 = p_40814; ({ const Value t85763[] = {Value(0.0), Value(1.0), ({ const Value t85764 = p_40814; ({ const Value t85765[] = {S37_40815, get(v_40817, NM(28), SITE(55864))}; invoke(t85764, NM(1353), SITE(55865), t85765, uint32_t(2)); }); }), TX(4797), Value(79.0), Value(6.0), TX(5439), Value(14.0)}; invoke(t85762, NM(522), SITE(55866), t85763, uint32_t(8)); }); });
(void)({ const Value t85766 = p_40814; ({ const Value t85767[] = {Value(0.0), Value(1.0), Value(12.0), TX(5448)}; invoke(t85766, NM(207), SITE(55867), t85767, uint32_t(4)); }); });
(void)({ const Value t85768 = p_40814; ({ const Value t85769[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5449)}; invoke(t85768, NM(306), SITE(55868), t85769, uint32_t(5)); }); });
return undefined;
}
// function 5289
Value w5943(const Call& c) { (void)c;     Value q2_40821 = c[0]; Value i_40822 = c[1]; 
return Value((num(q2_40821) * (truthy(double(i32(num(i_40822)) & i32(1.0))) ? 0.965 : 0.975)));
}
// back 5915
Value w5989(const Call& c) { Globals& G = *now_; (void)c;     Value p_41077 = c[0]; Value S37_41078 = c[1]; 
Value x_41079 = get(p_41077, NM(0), SITE(56475));
(void)({ const Value t86757 = TX(4874); set(x_41079, NM(49), t86757, SITE(56476)); t86757; });
(void)({ const Value t86758 = TX(5655); set(x_41079, NM(131), t86758, SITE(56477)); t86758; });
(void)({ const double t86759 = 1.6; set(x_41079, NM(135), Value(t86759), SITE(56478)); t86759; });
for (Walk t86760(listed({Value(1.0), Value(0.0)})); t86760.next();) { Value w_41080 = t86760.now();
{
(void)({ const Value t86761 = x_41079; invoke(t86761, NM(132), SITE(56479), nullptr, uint32_t(0)); });
for (Walk t86762(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t86762.next();) { const Value t86763 = listOf(t86762.now()); Value a2_41081 = element(t86763, 0.0); Value b_41082 = element(t86763, 1.0);
{
(void)({ const Value t86764 = x_41079; ({ const Value t86765[] = {Value(((num(a2_41081) * 78.0) + 20.0)), Value((num(b_41082) * 78.0))}; invoke(t86764, NM(139), SITE(56480), t86765, uint32_t(2)); }); });
(void)({ const Value t86766 = x_41079; ({ const Value t86767[] = {Value((num(a2_41081) * 78.0)), Value((num(b_41082) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU3_166)}; invoke(t86766, NM(146), SITE(56481), t86767, uint32_t(5)); }); });
}
}
if (truthy(w_41080)) { (void)({ const Value t86768 = x_41079; invoke(t86768, NM(136), SITE(56482), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t86769 = x_41079; invoke(t86769, NM(134), SITE(56483), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t86770 = p_41077; ({ const Value t86771[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(4874)}; invoke(t86770, NM(207), SITE(56484), t86771, uint32_t(4)); }); });
(void)({ const Value t86772 = p_41077; ({ const Value t86773[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(5655)}; invoke(t86772, NM(306), SITE(56485), t86773, uint32_t(5)); }); });
(void)({ const Value t86774 = p_41077; ({ const Value t86775[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(4874)}; invoke(t86774, NM(227), SITE(56486), t86775, uint32_t(5)); }); });
for (Walk t86776(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t86776.next();) { const Value t86777 = listOf(t86776.now()); Value a2_41083 = element(t86777, 0.0); Value b_41084 = element(t86777, 1.0);
(void)({ const Value t86778 = p_41077; ({ const Value t86779[] = {Value((num(a2_41083) * 80.0)), Value((num(b_41084) * 80.0)), Value(7.5), Value((((num(a2_41083) * num(b_41084)) * 0.9) + 0.2))}; invoke(t86778, NM(2446), SITE(56487), t86779, uint32_t(4)); }); });
}
(void)({ const Value t86780 = p_41077; ({ const Value t86781[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(4864)}; invoke(t86780, NM(207), SITE(56488), t86781, uint32_t(4)); }); });
(void)({ const Value t86782 = p_41077; ({ const Value t86783[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(4779)}; invoke(t86782, NM(306), SITE(56489), t86783, uint32_t(5)); }); });
(void)({ const Value t86784 = p_41077; ({ const Value t86785[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(5656), TX(5573)}; invoke(t86784, NM(650), SITE(56490), t86785, uint32_t(5)); }); });
(void)({ const Value t86786 = p_41077; ({ const Value t86787[] = {S37_41078, Value(75.0), made(SHAPE(1082), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(5657), TX(5657), TX(5658)}), Value((truthy(get(S37_41078, NM(411), SITE(56491))) ? 800.0 : 0.0))})}; invoke(t86786, NM(2431), SITE(56492), t86787, uint32_t(3)); }); });
(void)({ const Value t86788 = p_41077; ({ const Value t86789[] = {S37_41078, Value(43.0), Value(18.5), TX(5657), made(SHAPE(1083), {G.RAF_184, Value((truthy(get(S37_41078, NM(411), SITE(56493))) ? 500.0 : 0.0))})}; invoke(t86788, NM(2432), SITE(56494), t86789, uint32_t(5)); }); });
(void)({ const Value t86790 = p_41077; ({ const Value t86791[] = {TX(5643), Value(0.0), Value((-28.0)), Value(9.6), TX(5657), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86790, NM(60), SITE(56495), t86791, uint32_t(6)); }); });
(void)({ const Value t86792 = p_41077; ({ const Value t86793[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4266), TX(1550)}; invoke(t86792, NM(204), SITE(56496), t86793, uint32_t(7)); }); });
return undefined;
}
// quadraticCurveTo 8696
Value w6172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41914 = c[0]; Value b_41915 = c[1]; Value x_41916 = c[2]; Value y_41917 = c[3]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = true);
(void)(G.ax_291 = x_41916);
(void)(G.ay_292 = y_41917);
(void)({ const Value t88944[] = {Value((num(add(a2_41914, x_41916)) / 2.0)), Value((num(add(b_41915, y_41917)) / 2.0))}; call(G.see_287, undefined, t88944, uint32_t(2)); });
(void)({ const Value t88945[] = {x_41916, y_41917}; call(G.see_287, undefined, t88945, uint32_t(2)); });
(void)({ const Value t88946 = get(G.P_274, NM(322), SITE(58033)); ({ const Value t88947[] = {self, a2_41914, b_41915, x_41916, y_41917}; invoke(t88946, NM(272), SITE(58034), t88947, uint32_t(5)); }); });
return undefined;
}
// r 8969
Value f6199(double n3_41990, Value sd_41987, Value i_41984) { Globals& G = *now_; 
return ({ const Value t89050[] = {sd_41987, Value((2600.0 + n3_41990)), i_41984}; call(G.hash_29, undefined, t89050, uint32_t(3)); });
}
// view 9097
Value w6214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42092 = c[0]; Value z_42093 = c[1]; 
if (((({ Value t89243 = get(self, NM(100), SITE(58314)); equal(t89243, ({ 0.0; undefined; })); }) || less(X_42092, get(self, NM(100), SITE(58315)), 0)) || less(X_42092, get(self, NM(169), SITE(58316)), 1))) {
(void)({ const Value t89244 = self; ({ const Value t89245[] = {X_42092, X_42092}; invoke(t89244, NM(83), SITE(58317), t89245, uint32_t(2)); }); });
}
for (Walk t89246(get(self, NM(156), SITE(58318))); t89246.next();) { Value b_42094 = t89246.now();
if ((less(z_42093, get(b_42094, NM(173), SITE(58319)), 0) && ({ double t89248 = std::fabs((num(X_42092) - num(get(b_42094, NM(81), SITE(58320))))); (t89248 < ({ double t89247 = (num(get(b_42094, NM(314), SITE(58321))) * 0.92); (t89247 + (num(z_42093) * 0.42)); })); }))) {
return Value((less(get(b_42094, NM(173), SITE(58322)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// burg 9456
Value w6235(const Call& c) { Globals& G = *now_; (void)c;     Value K_42176 = c[0]; Value i_42177 = c[1]; Value T4_42178 = c[2]; 
const Value t89391 = T4_42178; needObject(t89391); Value r_42179 = get(t89391, NM(97), SITE(58414)); double m3_42180 = (Jmax(num(get(T4_42178, NM(191), SITE(58415))), 0.4) * 1.45); double flip4_42181 = (less(({ const Value t89392[] = {Value(1.0)}; call(r_42179, undefined, t89392, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P14_42182 = ({ const Value t89393[] = {K_42176, get(T4_42178, NM(76), SITE(58416)), add(get(T4_42178, NM(33), SITE(58417)), Value(3.0)), Value(m3_42180), get(T4_42178, NM(195), SITE(58418)), Value(flip4_42181)}; call(G.pen_333, undefined, t89393, uint32_t(6)); }); Value stone2_42183 = listed({({ const Value t89394 = T4_42178; ({ const Value t89395[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t89394, NM(197), SITE(58419), t89395, uint32_t(1)); }); }), ({ const Value t89396 = K_42176; ({ const Value t89397[] = {G.WARM4_330, Value((0.32 * num(({ const Value t89398 = get(K_42176, NM(190), SITE(58420)); ({ const Value t89399[] = {({ const Value t89400[] = {Value(8.0)}; call(r_42179, undefined, t89400, uint32_t(1)); })}; invoke(t89398, NM(224), SITE(58421), t89399, uint32_t(1)); }); }))))}; invoke(t89396, NM(188), SITE(58422), t89397, uint32_t(2)); }); })}); Value slate_42184 = (less(get(K_42176, NM(300), SITE(58425)), Value(0.4), 1) ? ({ const Value t89401 = T4_42178; ({ const Value t89402[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t89401, NM(197), SITE(58423), t89402, uint32_t(1)); }); }) : ({ const Value t89403 = T4_42178; ({ const Value t89404[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t89403, NM(197), SITE(58424), t89404, uint32_t(1)); }); }));
(void)({ const double t89405 = 0.8; set(get(K_42176, NM(99), SITE(58426)), NM(135), Value(t89405), SITE(58427)); t89405; });
(void)({ const Value t89406 = P14_42182; ({ const Value t89407[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T4_42178, NM(1106), SITE(58428))}; invoke(t89406, NM(203), SITE(58429), t89407, uint32_t(2)); }); });
(void)({ const Value t89408 = P14_42182; ({ const Value t89409[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone2_42183}; invoke(t89408, NM(203), SITE(58430), t89409, uint32_t(2)); }); });
(void)({ const Value t89410 = P14_42182; ({ const Value t89411[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone2_42183}; invoke(t89410, NM(204), SITE(58431), t89411, uint32_t(5)); }); });
(void)({ const Value t89412 = P14_42182; ({ const Value t89413[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_42184}; invoke(t89412, NM(203), SITE(58432), t89413, uint32_t(2)); }); });
(void)({ const Value t89414 = P14_42182; ({ const Value t89415[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone2_42183}; invoke(t89414, NM(204), SITE(58433), t89415, uint32_t(5)); }); });
(void)({ const Value t89416 = P14_42182; ({ const Value t89417[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_42184}; invoke(t89416, NM(203), SITE(58434), t89417, uint32_t(2)); }); });
(void)({ const Value t89418 = P14_42182; ({ const Value t89419[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone2_42183}; invoke(t89418, NM(204), SITE(58435), t89419, uint32_t(5)); }); });
for (Walk t89420(listed({Value((-9.3)), Value(0.6)})); t89420.next();) { Value a2_42185 = t89420.now();
{
(void)({ const Value t89421 = P14_42182; ({ const Value t89422[] = {a2_42185, Value(29.0), Value(3.2), Value(6.5), stone2_42183}; invoke(t89421, NM(204), SITE(58436), t89422, uint32_t(5)); }); });
(void)({ const Value t89423 = P14_42182; ({ const Value t89424[] = {listed({listed({Value((num(a2_42185) - 0.4)), Value(35.5)}), listed({add(a2_42185, Value(1.6)), Value(42.5)}), listed({add(a2_42185, Value(3.6)), Value(35.5)})}), slate_42184}; invoke(t89423, NM(203), SITE(58437), t89424, uint32_t(2)); }); });
}
}
(void)({ const Value t89425 = P14_42182; ({ const Value t89426[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_42184}; invoke(t89425, NM(203), SITE(58438), t89426, uint32_t(2)); }); });
(void)({ const Value t89427 = P14_42182; ({ const Value t89428[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone2_42183}; invoke(t89427, NM(204), SITE(58439), t89428, uint32_t(5)); }); });
(void)({ const Value t89429 = P14_42182; ({ const Value t89430[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_42184}; invoke(t89429, NM(203), SITE(58440), t89430, uint32_t(2)); }); });
(void)({ Value t89443 = get(K_42176, NM(99), SITE(58450)); ({ const Value t89442 = ({ const Value t89431 = K_42176; ({ const Value t89432[] = {({ const Value t89433 = K_42176; ({ const Value t89434[] = {({ const Value t89435 = K_42176; ({ const Value t89436[] = {({ const Value t89437 = get(K_42176, NM(190), SITE(58441)); ({ const Value t89438[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t89437, NM(229), SITE(58442), t89438, uint32_t(1)); }); }), get(get(K_42176, NM(190), SITE(58443)), NM(62), SITE(58444)), Value(0.4)}; invoke(t89435, NM(189), SITE(58445), t89436, uint32_t(3)); }); }), G.WARM4_330, Value((0.8 * num(({ const Value t89439 = get(K_42176, NM(190), SITE(58446)); ({ const Value t89440[] = {({ const Value t89441[] = {Value(9.0)}; call(r_42179, undefined, t89441, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t89439, NM(171), SITE(58447), t89440, uint32_t(4)); }); }))))}; invoke(t89433, NM(189), SITE(58448), t89434, uint32_t(3)); }); })}; invoke(t89431, NM(188), SITE(58449), t89432, uint32_t(1)); }); }); set(t89443, NM(49), t89442, SITE(58451)); t89442; }); });
for (Walk t89444(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t89444.next();) { const Value t89445 = listOf(t89444.now()); Value a2_42186 = element(t89445, 0.0); Value b_42187 = element(t89445, 1.0);
(void)({ const Value t89446 = get(K_42176, NM(99), SITE(58452)); ({ const Value t89447[] = {({ const Value t89448 = P14_42182; ({ const Value t89449[] = {a2_42186}; invoke(t89448, NM(76), SITE(58453), t89449, uint32_t(1)); }); }), ({ const Value t89450 = P14_42182; ({ const Value t89451[] = {b_42187}; invoke(t89450, NM(198), SITE(58454), t89451, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_42180))), Value(Jmax(1.1, (1.5 * m3_42180)))}; invoke(t89446, NM(235), SITE(58455), t89447, uint32_t(4)); }); });
}
return undefined;
}
// rib 10622
Value f6350(Value X_42842, Value col_42843, double w_42844, Value cut3_42826, double N8_42828, Value H5_42816, Value c2_42811, double z0_42814, Value B8_42813, Value K_42807) { Globals& G = *now_; 
{ double a2_42845 = 0.0;
for (; (a2_42845 < 3.0); (a2_42845 = (a2_42845 + 1.0))) {
{
Value u0_42846 = element(cut3_42826, a2_42845); Value u1_42847 = element(cut3_42826, (a2_42845 + 1.0)); double rise_42848 = ((a2_42845 == 1.0) ? 15.0 : 11.0); Value up6_42849 = Value(array()); Value lo_42850 = Value(array()); Value bars5_42851 = Value(array());
{ double e_42852 = 0.0;
for (; (e_42852 <= N8_42828); (e_42852 = (e_42852 + 1.0))) {
{
double v_42853 = (e_42852 / N8_42828); Value z_42854 = f6349(({ const Value t91188[] = {u0_42846, u1_42847, Value(v_42853)}; call(G.mix_26, undefined, t91188, uint32_t(3)); }), z0_42814, B8_42813); double h4_42855 = (((4.0 * v_42853) * (1.0 - v_42853)) * rise_42848);
(void)({ const Value t91189 = up6_42849; ({ const Value t91190[] = {f6346(X_42842, add(add(H5_42816, Value(h4_42855)), Value(1.6)), z_42854, K_42807)}; invoke(t91189, NM(5), SITE(59539), t91190, uint32_t(1)); }); });
(void)({ const Value t91191 = lo_42850; ({ const Value t91192[] = {f6346(X_42842, Value((num(add(H5_42816, Value((h4_42855 * 0.9)))) - 0.2)), z_42854, K_42807)}; invoke(t91191, NM(5), SITE(59540), t91192, uint32_t(1)); }); });
if (truthy(({ const double t91193 = e_42852; !truthy(t91193) ? Value(t91193) : Value((e_42852 < N8_42828)); }))) {
(void)({ const Value t91194 = bars5_42851; ({ const Value t91195[] = {listed({f6346(X_42842, H5_42816, z_42854, K_42807), f6346(X_42842, add(H5_42816, Value(h4_42855)), z_42854, K_42807)})}; invoke(t91194, NM(5), SITE(59541), t91195, uint32_t(1)); }); });
}
}
} }
(void)f6347(({ Arr* t91196 = array(2); spread(t91196, up6_42849); spread(t91196, ({ const Value t91197 = lo_42850; invoke(t91197, NM(177), SITE(59542), nullptr, uint32_t(0)); })); Value{t91196}; }), col_42843, undefined, c2_42811, K_42807);
(void)({ const Value t91198 = c2_42811; invoke(t91198, NM(132), SITE(59543), nullptr, uint32_t(0)); });
for (Walk t91199(bars5_42851); t91199.next();) { const Value t91200 = listOf(t91199.now()); Value s2_42856 = element(t91200, 0.0); Value t_42857 = element(t91200, 1.0);
{
(void)({ const Value t91201 = c2_42811; ({ Arr* t91202 = array(1); spread(t91202, s2_42856); const Value t91202r = invoke(t91201, NM(139), SITE(59544), t91202->a, uint32_t(t91202->n)); keep(t91202); t91202r; }); });
(void)({ const Value t91203 = c2_42811; ({ Arr* t91204 = array(1); spread(t91204, t_42857); const Value t91204r = invoke(t91203, NM(138), SITE(59545), t91204->a, uint32_t(t91204->n)); keep(t91204); t91204r; }); });
}
}
(void)({ const Value t91205 = col_42843; set(c2_42811, NM(131), t91205, SITE(59546)); t91205; });
(void)({ const double t91206 = w_42844; set(c2_42811, NM(135), Value(t91206), SITE(59547)); t91206; });
(void)({ const Value t91207 = c2_42811; invoke(t91207, NM(136), SITE(59548), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// top2 11520
double f6410(Value a2_43295, double h4_43280, Value i_43271) { Globals& G = *now_; 
return ((h4_43280 + (7.0 * num(({ const Value t92370[] = {get(i_43271, NM(72), SITE(60354)), Value(3.0), Value((num(a2_43295) * 5.0))}; call(G.noise_30, undefined, t92370, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_43295)), 1.9)));
}
// cattledrive 12228
Value w6447(const Call& c) { Globals& G = *now_; (void)c;     Value K_43561 = c[0]; Value q2_43562 = c[1]; Value T4_43563 = c[2]; 
double a2_43564 = (Jmod(({ double t93181 = (num(get(K_43561, NM(94), SITE(60971))) * 1.05); (t93181 + (num(({ const Value t93179 = T4_43563; ({ const Value t93180[] = {Value(1.0)}; invoke(t93179, NM(97), SITE(60972), t93180, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t93182 = K_43561; needObject(t93182); Value c2_43565 = get(t93182, NM(99), SITE(60973)); const Value t93183 = T4_43563; needObject(t93183); Value m3_43566 = get(t93183, NM(191), SITE(60974));
(void)({ const Value t93184 = c2_43565; const Value t93186 = get(t93184, NM(151), SITE(60975)); const double t93187 = (num(t93186) * num(({ const Value t93188[] = {Value(((119.0 - std::fabs(a2_43564)) / 9.0))}; call(G.clamp_25, undefined, t93188, uint32_t(1)); }))); set(t93184, NM(151), Value(t93187), SITE(60976)); t93187; });
{ double j_43567 = 0.0;
for (; (j_43567 < 8.0); (j_43567 = (j_43567 + 1.0))) {
{
double X_43568 = ({ double t93191 = ({ Value t93190 = add(get(q2_43562, NM(81), SITE(60977)), Value(a2_43564)); (num(t93190) - (j_43567 * 3.1)); }); (t93191 - (truthy(j_43567) ? 2.0 : 0.0)); }); const Value t93194 = listOf(({ const Value t93192 = T4_43563; ({ const Value t93193[] = {Value(X_43568)}; invoke(t93192, NM(6), SITE(60978), t93193, uint32_t(1)); }); })); Value x_43569 = element(t93194, 0.0); Value y_43570 = element(t93194, 1.0);
if (!truthy(j_43567)) {
{
(void)({ const Value t93195 = K_43561; ({ const Value t93196[] = {Value((X_43568 + 1.8)), get(q2_43562, NM(74), SITE(60979)), made(SHAPE(1132), {TX(344), TX(6038), Value(2.0), TX(6039), Value((num(get(K_43561, NM(94), SITE(60980))) * 4.6)), TX(915), Value(1.0)})}; invoke(t93195, NM(96), SITE(60981), t93196, uint32_t(3)); }); });
}
}
(void)({ const Value t93197 = K_43561; ({ const Value t93198[] = {TX(433), Value(X_43568), get(q2_43562, NM(74), SITE(60982)), made(SHAPE(1133), {Value(1.0), Value(({ double t93199 = (num(get(K_43561, NM(94), SITE(60983))) * 3.4); (t93199 + (j_43567 * 1.3)); })), ({ Value t93200 = listed({TX(6021), TX(6022), TX(6024)}); element(t93200, Jmod(j_43567, 3.0)); }), ((Jmod(j_43567, 3.0) == 2.0) ? TX(6025) : null), Value(true), ({ Value t93201 = get(K_43561, NM(94), SITE(60984)); add(t93201, Value(j_43567)); })})}; invoke(t93197, NM(914), SITE(60985), t93198, uint32_t(4)); }); });
{ double e_43571 = 0.0;
for (; (e_43571 < 7.0); (e_43571 = (e_43571 + 1.0))) {
{
(void)({ const Value t93207 = ({ const Value t93203 = T4_43563; ({ const Value t93204[] = {({ Value t93206 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(120.0), Value(150.0), Value(80.0)})}); element(t93206, Jmod(({ double t93205 = e_43571; (t93205 + j_43567); }), 4.0)); })}; invoke(t93203, NM(134), SITE(60986), t93204, uint32_t(1)); }); }); set(c2_43565, NM(49), t93207, SITE(60987)); t93207; });
(void)({ const Value t93208 = c2_43565; invoke(t93208, NM(132), SITE(60988), nullptr, uint32_t(0)); });
(void)({ const Value t93209 = c2_43565; ({ const Value t93210[] = {add(x_43569, Value(((1.12 + (Jmod(e_43571, 4.0) * 0.14)) * num(m3_43566)))), Value((num(y_43570) - (({ double t93211 = (1.7 + ((e_43571 > 3.0) ? 0.2 : 0.0)); (t93211 + (truthy(j_43567) ? 0.0 : 0.12)); }) * num(m3_43566)))), Value((0.1 * num(m3_43566))), Value(0.0), Value(G.TAU10_407)}; invoke(t93209, NM(146), SITE(60989), t93210, uint32_t(5)); }); });
(void)({ const Value t93212 = c2_43565; invoke(t93212, NM(134), SITE(60990), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t93213 = K_43561; ({ const Value t93214[] = {({ Obj* t93215 = object(2); copyInto(t93215, q2_43562); t93215->put(NM(81), Value(((num(add(get(q2_43562, NM(81), SITE(60991)), Value(a2_43564))) - 28.0) + 0.0))); Value{t93215}; }), Value(0.01), Value(9.0), ({ Obj* t93216 = object(4); copyInto(t93216, ({ const Value t93217 = K_43561; ({ const Value t93218[] = {get(q2_43562, NM(78), SITE(60992))}; invoke(t93217, NM(323), SITE(60993), t93218, uint32_t(1)); }); })); t93216->put(NM(10), TX(915)); t93216->put(NM(115), Value(2.0)); t93216->put(NM(116), TX(6039)); Value{t93216}; }), null}; invoke(t93213, NM(1444), SITE(60994), t93214, uint32_t(5)); }); });
return undefined;
}
// function 13100
Value w6496(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_43984 = c.fn->held_()[0];  const Value t94554 = listOf(c[0]); Value a2_43990 = element(t94554, 0.0); Value h4_43991 = element(t94554, 1.0); Value k_43992 = element(t94554, 2.0); 
double w_43993 = 13.0; double b_43994 = (num(h4_43991) * 0.5); Value wall4_43995 = (equal(k_43992, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t94555 = P14_43984; ({ const Value t94556[] = {add(a2_43990, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall4_43995}; invoke(t94555, NM(204), SITE(61948), t94556, uint32_t(5)); }); });
(void)({ const Value t94557 = P14_43984; ({ const Value t94558[] = {listed({listed({add(a2_43990, Value(9.0)), Value(24.0)}), listed({add(a2_43990, Value(14.0)), Value(38.0)}), listed({add(a2_43990, Value(50.0)), Value(38.0)}), listed({add(a2_43990, Value(55.0)), Value(24.0)})}), ({ const Value t94559 = P14_43984; ({ const Value t94560[] = {G.COPPER2_434}; invoke(t94559, NM(209), SITE(61949), t94560, uint32_t(1)); }); })}; invoke(t94557, NM(203), SITE(61950), t94558, uint32_t(2)); }); });
(void)({ const Value t94561 = P14_43984; ({ const Value t94562[] = {a2_43990, Value(0.0), Value(w_43993), Value(b_43994), wall4_43995}; invoke(t94561, NM(204), SITE(61951), t94562, uint32_t(5)); }); });
(void)({ const Value t94563 = P14_43984; ({ const Value t94564[] = {listed({listed({a2_43990, Value(0.0)}), listed({a2_43990, Value(b_43994)}), listed({add(a2_43990, Value(w_43993)), Value(b_43994)}), listed({add(a2_43990, Value(w_43993)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_43992) * 0.05)))}; invoke(t94563, NM(212), SITE(61952), t94564, uint32_t(3)); }); });
if (equal(k_43992, Value(2.0))) {
{
(void)({ const Value t94565 = P14_43984; ({ const Value t94566[] = {listed({listed({Value((num(a2_43990) - 1.0)), Value(b_43994)}), listed({add(a2_43990, Value(2.0)), Value((b_43994 + 8.0))}), listed({add(a2_43990, Value(2.0)), Value((b_43994 + 16.0))}), listed({a2_43990, Value((b_43994 + 18.0))}), listed({add(a2_43990, Value(3.0)), Value((b_43994 + 27.0))}), listed({add(a2_43990, Value(5.2)), Value((b_43994 + 30.0))}), listed({add(a2_43990, Value((w_43993 / 2.0))), h4_43991}), listed({add(a2_43990, Value(7.8)), Value((b_43994 + 30.0))}), listed({add(a2_43990, Value(10.0)), Value((b_43994 + 27.0))}), listed({add(a2_43990, Value(13.0)), Value((b_43994 + 18.0))}), listed({add(a2_43990, Value(11.0)), Value((b_43994 + 16.0))}), listed({add(a2_43990, Value(11.0)), Value((b_43994 + 8.0))}), listed({add(a2_43990, Value(14.0)), Value(b_43994)})}), G.COPPER2_434}; invoke(t94565, NM(203), SITE(61953), t94566, uint32_t(2)); }); });
}
} else {
if (equal(k_43992, Value(3.0))) {
{
(void)({ const Value t94567 = P14_43984; ({ const Value t94568[] = {listed({listed({Value((num(a2_43990) - 1.0)), Value(b_43994)}), listed({Value((num(a2_43990) - 1.4)), Value((b_43994 + 5.0))}), listed({add(a2_43990, Value(2.0)), Value((b_43994 + 12.0))}), listed({add(a2_43990, Value(3.6)), Value((b_43994 + 13.0))}), listed({add(a2_43990, Value(3.6)), Value((b_43994 + 20.0))}), listed({add(a2_43990, Value(2.6)), Value((b_43994 + 24.0))}), listed({add(a2_43990, Value((w_43993 / 2.0))), h4_43991}), listed({add(a2_43990, Value(10.4)), Value((b_43994 + 24.0))}), listed({add(a2_43990, Value(9.4)), Value((b_43994 + 20.0))}), listed({add(a2_43990, Value(9.4)), Value((b_43994 + 13.0))}), listed({add(a2_43990, Value(11.0)), Value((b_43994 + 12.0))}), listed({add(a2_43990, Value(14.4)), Value((b_43994 + 5.0))}), listed({add(a2_43990, Value(14.0)), Value(b_43994)})}), G.COPPER2_434}; invoke(t94567, NM(203), SITE(61954), t94568, uint32_t(2)); }); });
}
} else {
(void)({ const Value t94569 = P14_43984; ({ const Value t94570[] = {listed({listed({Value((num(a2_43990) - 0.8)), Value(b_43994)}), listed({add(a2_43990, Value((w_43993 / 2.0))), h4_43991}), listed({add(add(a2_43990, Value(w_43993)), Value(0.8)), Value(b_43994)})}), (truthy(k_43992) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_434)}; invoke(t94569, NM(203), SITE(61955), t94570, uint32_t(2)); }); });
}
}
(void)({ const Value t94571 = P14_43984; ({ const Value t94572[] = {add(a2_43990, Value((w_43993 / 2.0))), Value((b_43994 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t94571, NM(207), SITE(61956), t94572, uint32_t(5)); }); });
return undefined;
}
// tollcastle 13724
Value w6535(const Call& c) { Globals& G = *now_; (void)c;     Value K_44357 = c[0]; Value i_44358 = c[1]; Value T4_44359 = c[2]; 
Value R3_44360 = ({ const Value t95687[] = {K_44357}; call(G.river2_428, undefined, t95687, uint32_t(1)); });
if (!truthy(R3_44360)) {
return undefined;
}
Value P14_44361 = ({ Value t95693 = ({ Obj* t95688 = object(2); copyInto(t95688, T4_44359); t95688->put(NM(33), ({ const Value t95689 = K_44357; ({ const Value t95690[] = {get(R3_44360, NM(395), SITE(62614)), get(i_44358, NM(74), SITE(62615))}; invoke(t95689, NM(261), SITE(62616), t95690, uint32_t(2)); }); })); Value{t95688}; }); f89(K_44357, t95693, made(SHAPE(171), {Value((less(({ const Value t95691 = T4_44359; ({ const Value t95692[] = {Value(1.0)}; invoke(t95691, NM(97), SITE(62617), t95692, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_44362 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t95694 = P14_44361; ({ const Value t95695[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t95694, NM(203), SITE(62618), t95695, uint32_t(2)); }); });
(void)({ const Value t95696 = P14_44361; ({ const Value t95697[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_44362}; invoke(t95696, NM(203), SITE(62619), t95697, uint32_t(2)); }); });
(void)({ const Value t95698 = P14_44361; ({ const Value t95699[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t95700 = P14_44361; ({ const Value t95701[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t95700, NM(209), SITE(62620), t95701, uint32_t(1)); }); })}; invoke(t95698, NM(203), SITE(62621), t95699, uint32_t(2)); }); });
for (Walk t95702(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t95702.next();) { Value a2_44363 = t95702.now();
{
(void)({ const Value t95703 = P14_44361; ({ const Value t95704[] = {a2_44363, Value(11.0), Value(3.4), Value(5.0), w_44362}; invoke(t95703, NM(204), SITE(62622), t95704, uint32_t(5)); }); });
(void)({ const Value t95705 = P14_44361; ({ const Value t95706[] = {listed({listed({Value((num(a2_44363) - 0.4)), Value(16.0)}), listed({add(a2_44363, Value(1.7)), Value(20.4)}), listed({add(a2_44363, Value(3.8)), Value(16.0)})}), ({ const Value t95707 = P14_44361; ({ const Value t95708[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t95707, NM(209), SITE(62623), t95708, uint32_t(1)); }); })}; invoke(t95705, NM(203), SITE(62624), t95706, uint32_t(2)); }); });
}
}
(void)({ const Value t95709 = P14_44361; ({ const Value t95710[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_44362}; invoke(t95709, NM(204), SITE(62625), t95710, uint32_t(5)); }); });
(void)({ const Value t95711 = P14_44361; ({ const Value t95712[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t95713 = P14_44361; ({ const Value t95714[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t95713, NM(209), SITE(62626), t95714, uint32_t(1)); }); })}; invoke(t95711, NM(203), SITE(62627), t95712, uint32_t(2)); }); });
(void)({ const Value t95715 = P14_44361; ({ const Value t95716[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_44358, NM(72), SITE(62628)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t95715, NM(214), SITE(62629), t95716, uint32_t(10)); }); });
(void)({ const Value t95717 = P14_44361; ({ const Value t95718[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_44358, NM(72), SITE(62630)), Value(1.0))}; invoke(t95717, NM(214), SITE(62631), t95718, uint32_t(9)); }); });
(void)({ const Value t95719 = P14_44361; ({ const Value t95720[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t95719, NM(212), SITE(62632), t95720, uint32_t(3)); }); });
(void)({ const Value t95721 = P14_44361; ({ const Value t95722[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t95721, NM(212), SITE(62633), t95722, uint32_t(3)); }); });
(void)({ const Value t95723 = P14_44361; ({ const Value t95724[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P14_44361, NM(196), SITE(62634)), Value(0.8)}; invoke(t95723, NM(205), SITE(62635), t95724, uint32_t(3)); }); });
(void)({ const Value t95725[] = {K_44357, P14_44361, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_273, undefined, t95725, uint32_t(5)); });
return undefined;
}
// breakdown 16063
Value w6728(const Call& c) { Globals& G = *now_; (void)c;     Value K_45446 = c[0]; Value q2_45447 = c[1]; Value T4_45448 = c[2]; 
(void)({ const Value t98481 = K_45446; ({ const Value t98482[] = {made(SHAPE(415), {({ Value t98483 = listed({TX(1915), TX(2112), TX(1914), TX(6047)}); element(t98483, Jmod(std::fabs(num(get(q2_45447, NM(78), SITE(64358)))), 4.0)); }), get(q2_45447, NM(81), SITE(64359)), Value(1.0), Value(0.0), Value(4.3), ({ Value t98484 = listed({TX(6121), TX(224), TX(6122), TX(6123)}); element(t98484, Jmod(std::fabs(num(get(q2_45447, NM(78), SITE(64360)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_45447, NM(74), SITE(64361)), get(T4_45448, NM(1407), SITE(64362))}; invoke(t98481, NM(1442), SITE(64363), t98482, uint32_t(3)); }); });
Value P14_45449 = f89(K_45446, T4_45448, undefined);
{
Value d_45450 = ({ Value t98486 = made(SHAPE(1179), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t98486, ({ Value t98485 = listed({TX(1915), TX(2112), TX(1914), TX(6047)}); element(t98485, Jmod(std::fabs(num(get(q2_45447, NM(78), SITE(64364)))), 4.0)); })); });
(void)({ const Value t98487 = P14_45449; ({ const Value t98488[] = {listed({listed({d_45450, Value(1.02)}), listed({add(d_45450, Value(0.72)), Value(1.82)}), listed({add(d_45450, Value(0.8)), Value(1.76)}), listed({add(d_45450, Value(0.1)), Value(0.96)})}), ({ const Value t98492 = ({ const Value t98490 = ({ Value t98489 = listed({TX(6121), TX(224), TX(6122), TX(6123)}); element(t98489, Jmod(std::fabs(num(get(q2_45447, NM(78), SITE(64365)))), 4.0)); }); ({ const Value t98491[] = {regex(TX(6124), "g")}; invoke(t98490, NM(1014), SITE(64366), t98491, uint32_t(1)); }); }); ({ const Value t98493[] = {Value(function(w6729, "", 1, {}, 2))}; invoke(t98492, NM(41), SITE(64367), t98493, uint32_t(1)); }); })}; invoke(t98487, NM(203), SITE(64368), t98488, uint32_t(2)); }); });
(void)({ const Value t98494 = P14_45449; ({ const Value t98495[] = {listed({listed({listed({add(d_45450, Value(0.62)), Value(1.68)}), listed({add(d_45450, Value(0.85)), Value(0.92)})})}), get(P14_45449, NM(196), SITE(64369)), Value(0.8)}; invoke(t98494, NM(205), SITE(64370), t98495, uint32_t(3)); }); });
}
(void)({ const Value t98496 = P14_45449; ({ const Value t98497[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t98496, NM(203), SITE(64371), t98497, uint32_t(2)); }); });
(void)({ const Value t98498 = P14_45449; ({ const Value t98499[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t98498, NM(220), SITE(64372), t98499, uint32_t(7)); }); });
(void)({ const Value t98500[] = {K_45446, q2_45447, Value(3.0), made(SHAPE(1180), {TX(46), Value((-1.0)), TX(6106)})}; call(G.one2_498, undefined, t98500, uint32_t(4)); });
if (less(({ const Value t98501 = T4_45448; ({ const Value t98502[] = {Value(3.0)}; invoke(t98501, NM(97), SITE(64373), t98502, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t98503[] = {K_45446, q2_45447, Value((-3.2)), made(SHAPE(1180), {TX(48), Value(1.0), TX(6106)}), Value(1.0)}; call(G.one2_498, undefined, t98503, uint32_t(5)); });
}
if ((std::sin((num(get(K_45446, NM(94), SITE(64374))) * 5.0)) > 0.0)) {
{
(void)({ const Value t98504 = P14_45449; ({ const Value t98505[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t98504, NM(217), SITE(64375), t98505, uint32_t(6)); }); });
(void)({ const Value t98506 = P14_45449; ({ const Value t98507[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t98506, NM(217), SITE(64376), t98507, uint32_t(6)); }); });
}
}
return undefined;
}
// species 16230
Value w6746(const Call& c) { (void)c;     Value r_45531 = c[0]; 
return (less(r_45531, Value(0.62), 0) ? listed({TX(70), Value(9.0), Value(16.0)}) : (less(r_45531, Value(0.78), 0) ? listed({TX(1628), Value(16.0), Value(25.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// tail 19201
Value w6896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_46029 = c[0]; Value half5_46030 = c[1]; Value rel_46031 = c[2]; 
return Value((num(add(add(gap3_46029, Value((2.0 * num(half5_46030)))), Value(3.0))) / Jmax(1.0, num(rel_46031))));
}
// at11 19809
Value f6955(Value k_46392, Value L2_46385, Value o_46372, Value m3_46387, Value e_46380, Value W6_46375) { 
return ({ Arr* t100750 = array(2); spread(t100750, L2_46385); t100750->push(({ Obj* t100751 = object(4); t100751->put(NM(524), o_46372); copyInto(t100751, ({ const Value t100752[] = {k_46392}; call(m3_46387, undefined, t100752, uint32_t(1)); })); t100751->put(NM(1145), get(e_46380, NM(1145), SITE(66493))); t100751->put(NM(1146), W6_46375); Value{t100751}; })); Value{t100750}; });
}
// tree 21799
Value w7139(const Call& c) { Globals& G = *now_; (void)c;     Value t_47177 = c[0]; 
return made(SHAPE(1261), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t103130[] = {Value((num(t_47177) * 1.7))}; call(G.sin2_668, undefined, t103130, uint32_t(1)); }))))});
}
// ground 25715
Value w7238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47508 = c[0]; Value z_47509 = c[1]; Value side7_47510 = c[2]; 
return (less(side7_47510, Value(0.0), 0) ? ({ const Value t103685 = get(self, NM(62), SITE(69362)); ({ const Value t103686[] = {X_47508, z_47509}; invoke(t103685, NM(6), SITE(69363), t103686, uint32_t(2)); }); }) : ({ Value t103687 = get(self, NM(32), SITE(69364)); Value t103688 = get(self, NM(62), SITE(69365)); f679(t103687, t103688, X_47508, z_47509, get(self, NM(291), SITE(69366))); }));
}
// box3 25952
Value w7284(const Call& c) { Globals& G = *now_; (void)c;     Value x_47708 = c[0]; Value y_47709 = c[1]; Value len_47710 = c[2]; Value wid_47711 = c[3]; Value t104106 = c[4]; if (t104106.undef()) t104106 = Value(0.0); Value yaw_47712 = t104106; 
return made(SHAPE(77), {x_47708, y_47709, Value((num(len_47710) / 2.0)), Value((num(wid_47711) / 2.0)), ({ const Value t104107[] = {yaw_47712}; call(G.cos5_810, undefined, t104107, uint32_t(1)); }), ({ const Value t104108[] = {yaw_47712}; call(G.sin5_809, undefined, t104108, uint32_t(1)); })});
}
// others 27108
Value w7367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(78), SITE(70406))) ? ({ const Value t105060 = get(self, NM(156), SITE(70404)); ({ const Value t105061[] = {Value(function(w7368, "", 1, {}, 2))}; invoke(t105060, NM(4), SITE(70405), t105061, uint32_t(1)); }); }) : Value(array()));
}
// function 27790
Value w7422(const Call& c) { (void)c;   const Value S37_48194 = c.fn->held_()[0]; const Value v_48200 = c.fn->held_()[1];  Value c2_48210 = c[0]; 
return ({ const Value t105866 = Value(function(w7423, "", 0, {S37_48194, c2_48210, v_48200}, 0)); call(t105866, undefined, nullptr, uint32_t(0)); });
}
// function 32707
static Sleeper g7552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48569 = c[0]; 
Value a2_48570 = ({ const Value t108125 = S37_48569; ({ const Value t108126[] = {TX(665)}; invoke(t108125, NM(888), SITE(72855), t108126, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108127 = a2_48570; ({ const Value t108128[] = {get(S37_48569, NM(0), SITE(72856)), get(S37_48569, NM(74), SITE(72857))}; invoke(t108127, NM(886), SITE(72858), t108128, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108129 = a2_48570; ({ const Value t108130[] = {TX(663), Value(6.0)}; invoke(t108129, NM(890), SITE(72859), t108130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108131 = a2_48570; ({ const Value t108132[] = {TX(778), ({ const Value t108133 = S37_48569; ({ const Value t108134[] = {Value(6.0), Value(12.0)}; invoke(t108133, NM(86), SITE(72860), t108134, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(({ const Value t108137 = S37_48569; ({ const Value t108138[] = {Value(0.4)}; invoke(t108137, NM(571), SITE(72862), t108138, uint32_t(1)); }); })) ? TX(993) : (truthy(({ const Value t108135 = S37_48569; ({ const Value t108136[] = {Value(0.5)}; invoke(t108135, NM(571), SITE(72861), t108136, uint32_t(1)); }); })) ? TX(729) : ({ 0.0; undefined; })))})}; invoke(t108131, NM(890), SITE(72863), t108132, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108139 = a2_48570; ({ const Value t108140[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(795)})}; invoke(t108139, NM(890), SITE(72864), t108140, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108141 = a2_48570; invoke(t108141, NM(892), SITE(72865), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 33482
Value w7579(const Call& c) { Globals& G = *now_; (void)c;     Value L2_48653 = c[0]; Value x_48654 = c[1]; Value z_48655 = c[2]; 
return ({ const Value t108574 = ({ const Value t108572 = get(L2_48653, NM(815), SITE(73172)); !truthy(t108572) ? t108572 : Value(({ Value t108571 = ({ const Value t108570[] = {Value((num(x_48654) - num(get(get(L2_48653, NM(815), SITE(73173)), NM(0), SITE(73174)))))}; call(G.abs6_955, undefined, t108570, uint32_t(1)); }); less(t108571, Value(((num(get(get(L2_48653, NM(815), SITE(73175)), NM(11), SITE(73176))) / 2.0) + 0.22)), 0); })); }); !truthy(t108574) ? t108574 : Value(less(({ const Value t108573[] = {Value((num(z_48655) - num(get(get(L2_48653, NM(815), SITE(73177)), NM(74), SITE(73178)))))}; call(G.abs6_955, undefined, t108573, uint32_t(1)); }), Value(1.08), 0)); });
}
// function 34253
Value w7657(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_48918 = c.fn->held_()[0];  Value g_48921 = c[0]; 
return ({ const Value t109534 = ({ const bool t109530 = less(get(g_48921, NM(93), SITE(74030)), Value(0.0), 0); t109530 ? Value(t109530) : get(g_48921, NM(896), SITE(74031)); }); !truthy(t109534) ? t109534 : ({ const Value t109531[] = {g_48921, ({ Value t109532 = get(a2_48918, NM(0), SITE(74032)); add(t109532, get(get(self, NM(897), SITE(74033)), NM(81), SITE(74034))); }), get(a2_48918, NM(74), SITE(74035)), Value(((num(({ const Value t109533[] = {g_48921}; call(G.width_827, undefined, t109533, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_991, undefined, t109531, uint32_t(5)); }); });
}
// function 37905
Value w7903(const Call& c) { (void)c;   const Value g_50185 = c.fn->held_()[0];  const Value t112164 = listOf(c[0]); Value c2_50186 = element(t112164, 0.0); Value p_50187 = element(t112164, 1.0); 
return ({ const Value t112165 = g_50185; ({ const Value t112166[] = {p_50187, c2_50186}; invoke(t112165, NM(226), SITE(76005), t112166, uint32_t(2)); }); });
}
// function 41280
Value w7976(const Call& c) { (void)c;     Value t_50454 = c[0]; 
return ({ const Value t112738 = regex(TX(1567), ""); ({ const Value t112739[] = {t_50454}; invoke(t112738, NM(186), SITE(76309), t112739, uint32_t(1)); }); });
}
// function 44720
Value w8156(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51566 = c.fn->held_()[0]; const Value s1_51567 = c.fn->held_()[1]; const Value ph_51560 = c.fn->held_()[2]; const double ca_51563 = num(c.fn->held_()[3]); const double sa_51564 = num(c.fn->held_()[4]); const Value k_51565 = c.fn->held_()[5];  Value U2_51568 = c[0]; Value Z5_51569 = c[1]; Value lod_51570 = c[2]; 
Value m3_51571 = ({ const Value t114542[] = {add(Value((num(U2_51568) * 0.14)), s0_51566), ({ Value t114543 = add(Value((num(Z5_51569) * 0.14)), s1_51567); add(t114543, Value((num(ph_51560) * 0.004))); })}; call(G.fb_1196, undefined, t114542, uint32_t(2)); }); Value n3_51572 = ({ const Value t114544[] = {add(Value((num(U2_51568) * 0.8)), s1_51567), Value((num(Z5_51569) * 0.8))}; call(G.fb_1196, undefined, t114544, uint32_t(2)); }); double x_51573 = ({ double t114547 = ({ double t114546 = ({ double t114545 = (num(U2_51568) * ca_51563); (t114545 + (num(Z5_51569) * sa_51564)); }); (t114546 + (0.11 * num(m3_51571))); }); (t114547 + (0.02 * num(n3_51572))); }); double y_51574 = ({ double t114549 = ({ double t114548 = ((-num(U2_51568)) * sa_51564); (t114548 + (num(Z5_51569) * ca_51563)); }); (t114549 + (0.11 * num(m3_51571))); }); Value g_51575 = ({ const Value t114550[] = {add(Value(((x_51573 * num(k_51565)) * 0.15)), s0_51566), add(Value(((y_51574 * num(k_51565)) * 0.105)), s1_51567)}; call(G.wo_1197, undefined, t114550, uint32_t(2)); }); Value big3_51576 = ({ const Value t114551[] = {({ Value t114553 = ({ const Value t114552[] = {add(add(Value((num(U2_51568) * 0.15)), s1_51567), Value(0.3)), add(Value((num(Z5_51569) * 0.15)), s0_51566)}; call(G.fb_1196, undefined, t114552, uint32_t(2)); }); add(t114553, Value((0.22 * num(n3_51572)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_28, undefined, t114551, uint32_t(3)); }); double q2_51577 = ({ double t114555 = ({ double t114554 = (num(g_51575) - 0.55); (t114554 + (0.2 * num(n3_51572))); }); (t114555 + (0.16 * (num(big3_51576) - 0.6))); });
(void)(G.A_1198 = Value((num(({ const Value t114556[] = {Value(0.5), ({ const Value t114557[] = {Value(q2_51577), Value(0.0), Value(0.24)}; call(G.ease_28, undefined, t114557, uint32_t(3)); }), lod_51570}; call(G.mix_26, undefined, t114556, uint32_t(3)); })) * num(big3_51576))));
(void)(G.H2_1199 = Value((0.06 * q2_51577)));
(void)(G.O_1200 = Value((0.04 + ((0.62 * num(({ const Value t114558[] = {Value(q2_51577), Value(0.06), Value(0.46)}; call(G.ease_28, undefined, t114558, uint32_t(3)); }))) * num(lod_51570)))));
return undefined;
}
// function 45300
Value w8181(const Call& c) { (void)c;     const Value t114755 = listOf(c[0]); Value z_51740 = element(t114755, 0.0); Value gap3_51741 = element(t114755, 1.0); Value w_51742 = element(t114755, 2.0); 
return made(SHAPE(1398), {TX(6420), z_51740, gap3_51741, w_51742, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// side2 45349
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value v_51753 = c[0]; Value most_51754 = c[1]; 
(void)(v_51753 = Value(Jmin(num(v_51753), num(most_51754))));
for (Walk t114759(G.SIDES_1249); t114759.next();) { Value q2_51755 = t114759.now();
if (less(q2_51755, v_51753, 3)) {
return q2_51755;
}
}
return Value(640.0);
}
// blend_ 45398
Value w8190(const Call& c) { (void)c;   const Value world_51763 = c.fn->held_()[0]; const Value s2_51764 = c.fn->held_()[1];  Value k_51772 = c[0]; 
return ({ const Value t114856 = world_51763; ({ const Value t114857[] = {s2_51764, Value(function(w8191, "", 1, {k_51772}, 2))}; invoke(t114856, NM(266), SITE(77138), t114857, uint32_t(2)); }); });
}
// tell 46432
Value w8234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_52061 = c[0]; Value t115953 = c[1]; if (t115953.undef()) t115953 = Value(object()); const Value t115954 = t115953; needObject(t115954); Value t115955 = get(t115954, NM(209), SITE(78249)); if (t115955.undef()) t115955 = Value(0.0); Value roof4_52062 = t115955; Value t115956 = get(t115954, NM(2706), SITE(78250)); if (t115956.undef()) t115956 = Value(false); Value easy2_52063 = t115956; Value volume_52064 = get(t115954, NM(2188), SITE(78251)); Value t115957 = get(t115954, NM(2026), SITE(78252)); if (t115957.undef()) t115957 = null; Value as_52065 = t115957; 
Value o_52066 = ({ const Value t115958 = as_52065; truthy(t115958) ? t115958 : get(self, NM(1276), SITE(78253)); });
if (!truthy(o_52066)) {
return undefined;
}
Value L2_52067 = listed({listed({Value(90.0), ({ const Value t115959 = get(o_52066, NM(2699), SITE(78254)); truthy(t115959) ? t115959 : Value(0.0); }), Value(0.01)}), listed({Value(91.0), ({ const Value t115960 = get(o_52066, NM(2679), SITE(78255)); truthy(t115960) ? t115960 : Value(0.0); }), Value(0.01)}), listed({Value(92.0), ({ const Value t115961 = (truthy(as_52065) ? get(as_52065, NM(2515), SITE(78256)) : get(self, NM(2702), SITE(78257))); truthy(t115961) ? t115961 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t115964 = ({ const Value t115962 = get(o_52066, NM(69), SITE(78258)); truthy(t115962) ? t115962 : Value(0.0); }); (num(t115964) * (1.0 - num(({ const Value t115963 = get(o_52066, NM(856), SITE(78259)); truthy(t115963) ? t115963 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t115965 = get(o_52066, NM(1260), SITE(78260)); truthy(t115965) ? t115965 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t115966 = get(o_52066, NM(163), SITE(78261)); truthy(t115966) ? t115966 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t115967 = get(o_52066, NM(77), SITE(78262)); truthy(t115967) ? t115967 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t115968[] = {Value(({ Value t115972 = ({ const Value t115969 = get(o_52066, NM(1261), SITE(78263)); truthy(t115969) ? t115969 : Value(0.0); }); (num(t115972) * num(({ const Value t115970[] = {Value((num(({ const Value t115971 = get(o_52066, NM(285), SITE(78264)); truthy(t115971) ? t115971 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp_25, undefined, t115970, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t115968, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_52066, NM(427), SITE(78265))) ? Value(1.0) : roof4_52062), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_52063) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_52065) ? Value(0.0) : ({ const Value t115973 = self; invoke(t115973, NM(2705), SITE(78266), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t115976 = ({ const Value t115974 = get(o_52066, NM(69), SITE(78267)); truthy(t115974) ? t115974 : Value(0.0); }); (num(t115976) * num(({ const Value t115975 = get(o_52066, NM(856), SITE(78268)); truthy(t115975) ? t115975 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(240), SITE(78270))) ? Value(0.0) : ({ const Value t115977 = get(o_52066, NM(285), SITE(78269)); truthy(t115977) ? t115977 : Value(0.0); })), Value(0.3)})});
if (truthy(as_52065)) {
(void)({ const Value t115978 = L2_52067; ({ const Value t115979[] = {listed({Value(102.0), ({ const Value t115980 = get(as_52065, NM(515), SITE(78271)); truthy(t115980) ? t115980 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t115981 = get(as_52065, NM(465), SITE(78272)); !t115981.none() ? t115981 : Value(20.0); }), Value(0.5)})}; invoke(t115978, NM(5), SITE(78273), t115979, uint32_t(2)); }); });
}
if (!equal(volume_52064, ({ 0.0; undefined; }))) {
(void)({ const Value t115982 = L2_52067; ({ const Value t115983[] = {listed({Value(98.0), volume_52064, Value(0.01)})}; invoke(t115982, NM(5), SITE(78274), t115983, uint32_t(1)); }); });
}
for (Walk t115984(L2_52067); t115984.next();) { const Value t115985 = listOf(t115984.now()); Value k_52068 = element(t115985, 0.0); Value v_52069 = element(t115985, 1.0); Value e_52070 = element(t115985, 2.0);
if (((({ Value t115986 = element(G.TOLD_1280, k_52068); equal(t115986, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD_1280, k_52068)) - num(v_52069)))), e_52070, 3)) || (equal(v_52069, Value(0.0)) && !equal(element(G.TOLD_1280, k_52068), Value(0.0))))) {
{
(void)({ const Value t115987 = v_52069; put(G.TOLD_1280, k_52068, t115987); t115987; });
(void)({ const Value t115988[] = {k_52068, Value(num(({ const Value t115989 = v_52069; ({ const Value t115990[] = {Value(3.0)}; invoke(t115989, NM(145), SITE(78275), t115990, uint32_t(1)); }); })))}; call(send2_52061, undefined, t115988, uint32_t(2)); });
}
}
}
return undefined;
}
// funnel 47409
Value w8315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52439 = c[0]; 
Value q2_52440 = get(get(get(self, NM(32), SITE(79355)), NM(383), SITE(79356)), NM(2690), SITE(79357));
if ((!truthy(q2_52440) || less(get(q2_52440, NM(818), SITE(79358)), Value(0.01), 0))) {
return undefined;
}
const Value t117332 = K_52439; needObject(t117332); Value c2_52441 = get(t117332, NM(99), SITE(79359)); Value css11_52442 = get(t117332, NM(188), SITE(79360)); Value mixc12_52443 = get(t117332, NM(189), SITE(79361)); Value L2_52444 = get(t117332, NM(190), SITE(79362)); Value box10_52445 = get(t117332, NM(204), SITE(79363)); Value time_52446 = get(t117332, NM(94), SITE(79364)); Value WHITE30_52447 = get(t117332, NM(992), SITE(79365)); Value z_52448 = get(q2_52440, NM(74), SITE(79366)); double m3_52449 = ({ Value t117333 = get(K_52439, NM(154), SITE(79367)); (num(t117333) / num(add(z_52448, get(K_52439, NM(249), SITE(79368))))); }); Value G14_52450 = ({ const Value t117334 = self; ({ const Value t117335[] = {K_52439, get(q2_52440, NM(76), SITE(79369)), z_52448}; invoke(t117334, NM(336), SITE(79370), t117335, uint32_t(3)); }); }); double H5_52451 = Jmax(430.0, ((({ Value t117338 = ({ const Value t117336 = K_52439; ({ const Value t117337[] = {G14_52450, z_52448}; invoke(t117336, NM(261), SITE(79371), t117337, uint32_t(2)); }); }); (num(t117338) - num(get(box10_52445, NM(33), SITE(79372)))); }) + 30.0) / m3_52449)); double tip2_52454 = (H5_52451 * Jpow((1.0 - num(get(q2_52440, NM(818), SITE(79373)))), 1.4)); double slim2_52455 = (1.0 - (0.72 * num(get(q2_52440, NM(313), SITE(79374))))); Value x02_52457 = ({ const Value t117339 = K_52439; ({ const Value t117340[] = {get(q2_52440, NM(76), SITE(79375)), z_52448}; invoke(t117339, NM(260), SITE(79376), t117340, uint32_t(2)); }); });
if ((less(x02_52457, Value((num(get(box10_52445, NM(0), SITE(79377))) - (260.0 * m3_52449))), 0) || less(x02_52457, add(get(K_52439, NM(264), SITE(79378)), Value((260.0 * m3_52449))), 1))) {
return undefined;
}
Value air_52458 = ({ const Value t117341[] = {Value((num(({ const Value t117342 = K_52439; ({ const Value t117343[] = {z_52448}; invoke(t117342, NM(256), SITE(79379), t117343, uint32_t(1)); }); })) * 0.8))}; call(G.clamp_25, undefined, t117341, uint32_t(1)); }); Value cloud_52459 = ({ const Value t117344[] = {({ const Value t117345[] = {({ const Value t117346[] = {get(L2_52444, NM(38), SITE(79380)), get(L2_52444, NM(62), SITE(79381)), Value(0.34)}; call(mixc12_52443, undefined, t117346, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L2_52444, NM(223), SITE(79382)))))}; call(mixc12_52443, undefined, t117345, uint32_t(3)); }), get(L2_52444, NM(238), SITE(79383)), Value((num(air_52458) * 0.7))}; call(mixc12_52443, undefined, t117344, uint32_t(3)); }); Value soil_52460 = ({ const Value t117347[] = {({ const Value t117348[] = {get(K_52439, NM(336), SITE(79384)), ({ const Value t117349 = L2_52444; ({ const Value t117350[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t117349, NM(229), SITE(79385), t117350, uint32_t(1)); }); }), Value(0.6)}; call(mixc12_52443, undefined, t117348, uint32_t(3)); }), get(L2_52444, NM(238), SITE(79386)), air_52458}; call(mixc12_52443, undefined, t117347, uint32_t(3)); }); double N8_52461 = 44.0; Value hs_52462 = ({ const Value t117351 = global(NM(126), SITE(79387)); ({ const Value t117352[] = {made(SHAPE(9), {Value((N8_52461 + 1.0))}), Value(function(w8319, "", 2, {Value(tip2_52454), Value(H5_52451), Value(N8_52461)}, 2))}; invoke(t117351, NM(127), SITE(79388), t117352, uint32_t(2)); }); }); Value y12_52464 = f8317(Value(H5_52451), K_52439, G14_52450, z_52448); Value y02_52465 = f8317(Value(tip2_52454), K_52439, G14_52450, z_52448);
(void)({ const Value t117353 = c2_52441; invoke(t117353, NM(54), SITE(79389), nullptr, uint32_t(0)); });
(void)({ const Value t117354 = TX(70); set(c2_52441, NM(129), t117354, SITE(79390)); t117354; });
{
double R3_52479 = (420.0 * m3_52449);
(void)({ const Value t117355 = get(self, NM(141), SITE(79391)); ({ const Value t117356[] = {c2_52441, f8316(Value(H5_52451), K_52439, q2_52440, time_52446, z_52448), add(y12_52464, Value(4.0)), Value((R3_52479 * 1.5)), Value(((62.0 * m3_52449) + 12.0)), ({ const Value t117357[] = {cloud_52459, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc12_52443, undefined, t117357, uint32_t(3)); }), Value(({ double t117359 = (0.9 * num(({ const Value t117358[] = {get(q2_52440, NM(93), SITE(79392)), Value(0.0), Value(5.0)}; call(G.ease_28, undefined, t117358, uint32_t(3)); }))); (t117359 * (1.0 - (0.6 * num(get(q2_52440, NM(313), SITE(79393)))))); }))}; invoke(t117355, NM(59), SITE(79394), t117356, uint32_t(7)); }); });
}
double dusty2_52466 = ({ Value t117361 = ({ const Value t117360[] = {get(q2_52440, NM(818), SITE(79395)), Value(0.72), Value(1.0)}; call(G.ease_28, undefined, t117360, uint32_t(3)); }); (num(t117361) * (1.0 - (0.5 * num(get(q2_52440, NM(313), SITE(79396)))))); }); Value swarm_52467 = Value(function(w8322, "swarm", 1, {Value(dusty2_52466), css11_52442, mixc12_52443, L2_52444, air_52458, c2_52441, time_52446, q2_52440, Value(slim2_52455), Value(m3_52449), K_52439, z_52448, G14_52450, self}, 2));
Value foot7_52468 = Value(function(w8323, "foot7", 2, {q2_52440, Value(slim2_52455), time_52446, c2_52441, K_52439, z_52448, Value(m3_52449), soil_52460, Value(dusty2_52466), G14_52450, self}, 2));
(void)({ const Value t117362[] = {Value(false), Value(0.8)}; call(foot7_52468, undefined, t117362, uint32_t(2)); });
(void)({ const Value t117363[] = {Value(false)}; call(swarm_52467, undefined, t117363, uint32_t(1)); });
Value g_52469 = ({ const Value t117364 = c2_52441; ({ const Value t117365[] = {Value(0.0), y12_52464, Value(0.0), add(y02_52465, Value(1.0))}; invoke(t117364, NM(225), SITE(79397), t117365, uint32_t(4)); }); });
(void)({ const Value t117366 = g_52469; ({ const Value t117367[] = {Value(0.0), ({ const Value t117368[] = {cloud_52459, Value(0.0)}; call(css11_52442, undefined, t117368, uint32_t(2)); })}; invoke(t117366, NM(226), SITE(79398), t117367, uint32_t(2)); }); });
(void)({ const Value t117369 = g_52469; ({ const Value t117370[] = {Value(0.12), ({ const Value t117371[] = {cloud_52459, Value(0.8)}; call(css11_52442, undefined, t117371, uint32_t(2)); })}; invoke(t117369, NM(226), SITE(79399), t117370, uint32_t(2)); }); });
(void)({ const Value t117372 = g_52469; ({ const Value t117373[] = {Value(0.4), ({ const Value t117374[] = {cloud_52459, Value(0.97)}; call(css11_52442, undefined, t117374, uint32_t(2)); })}; invoke(t117372, NM(226), SITE(79400), t117373, uint32_t(2)); }); });
(void)({ const Value t117375 = g_52469; ({ const Value t117376[] = {Value(0.78), ({ const Value t117377[] = {({ const Value t117378[] = {cloud_52459, soil_52460, Value(0.25)}; call(mixc12_52443, undefined, t117378, uint32_t(3)); }), Value(0.95)}; call(css11_52442, undefined, t117377, uint32_t(2)); })}; invoke(t117375, NM(226), SITE(79401), t117376, uint32_t(2)); }); });
(void)({ const Value t117379 = g_52469; ({ const Value t117380[] = {Value(1.0), ({ const Value t117381[] = {({ const Value t117382[] = {cloud_52459, soil_52460, Value(0.6)}; call(mixc12_52443, undefined, t117382, uint32_t(3)); }), Value(0.9)}; call(css11_52442, undefined, t117381, uint32_t(2)); })}; invoke(t117379, NM(226), SITE(79402), t117380, uint32_t(2)); }); });
(void)f8324(1.2, 1.2, 0.14, g_52469, c2_52441, N8_52461, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450);
(void)f8324(1.1, 1.1, 0.3, g_52469, c2_52441, N8_52461, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450);
(void)f8324(1.0, 1.0, 1.0, g_52469, c2_52441, N8_52461, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450);
{ double i_52516 = 0.0;
for (; (i_52516 < 6.0); (i_52516 = (i_52516 + 1.0))) {
(void)({ double t117385 = (0.45 - (0.24 * i_52516)); f8324(t117385, 0.985, 0.055, ({ const Value t117384[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css11_52442, undefined, t117384, uint32_t(1)); }), c2_52441, N8_52461, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450); });
} }
{ double i_52517 = 0.0;
for (; (i_52517 < 5.0); (i_52517 = (i_52517 + 1.0))) {
(void)({ double t117389 = (0.97 - (0.015 * i_52517)); double t117390 = ((-0.1) - (0.17 * i_52517)); f8324(t117389, t117390, 0.05, ({ const Value t117387[] = {({ const Value t117388[] = {get(L2_52444, NM(238), SITE(79403)), WHITE30_52447, Value(0.4)}; call(mixc12_52443, undefined, t117388, uint32_t(3)); })}; call(css11_52442, undefined, t117387, uint32_t(1)); }), c2_52441, N8_52461, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450); });
} }
(void)({ const double t117391 = 1.0; set(c2_52441, NM(151), Value(t117391), SITE(79404)); t117391; });
{ double i_52518 = 0.0;
for (; (i_52518 < 11.0); (i_52518 = (i_52518 + 1.0))) {
{
const Value t117393 = listOf(f46(time_52446, Value(0.13), Value(i_52518), Value(87.0))); Value u_52519 = element(t117393, 0.0); Value r_52520 = element(t117393, 1.0); Value sh2_52521 = ({ const Value t117394[] = {Value(1.0)}; call(r_52520, undefined, t117394, uint32_t(1)); });
(void)({ const Value t117401 = ({ const Value t117395[] = {(less(sh2_52521, Value(0.5), 0) ? ({ const Value t117396[] = {cloud_52459, get(L2_52444, NM(238), SITE(79405)), Value(0.5)}; call(mixc12_52443, undefined, t117396, uint32_t(3)); }) : ({ const Value t117397[] = {cloud_52459, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc12_52443, undefined, t117397, uint32_t(3)); })), Value(({ double t117400 = (0.16 * num(({ const Value t117398[] = {u_52519, Value(0.0), Value(0.15)}; call(G.ease_28, undefined, t117398, uint32_t(3)); }))); (t117400 * (1.0 - num(({ const Value t117399[] = {u_52519, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t117399, uint32_t(3)); })))); }))}; call(css11_52442, undefined, t117395, uint32_t(2)); }); set(c2_52441, NM(131), t117401, SITE(79406)); t117401; });
(void)({ const double t117404 = Jmax(1.0, ({ double t117403 = ((2.5 + (5.0 * num(({ const Value t117402[] = {Value(2.0)}; call(r_52520, undefined, t117402, uint32_t(1)); })))) * m3_52449); (t117403 * (1.0 + (2.0 * num(u_52519)))); })); set(c2_52441, NM(135), Value(t117404), SITE(79407)); t117404; });
(void)({ const Value t117405 = c2_52441; invoke(t117405, NM(132), SITE(79408), nullptr, uint32_t(0)); });
double h4_52522 = (tip2_52454 + (((H5_52451 * 0.86) - tip2_52454) * num(u_52519)));
if ((h4_52522 < (tip2_52454 + 4.0))) {
continue;
}
double w_52523 = (f8318(Value(h4_52522), q2_52440, slim2_52455, H5_52451, time_52446, tip2_52454) * m3_52449);
{ double e_52524 = 0.0;
for (; (e_52524 <= 6.0); (e_52524 = (e_52524 + 1.0))) {
{
double a2_52525 = (M_PI * (0.06 + ((0.88 * e_52524) / 6.0))); double X_52526 = (num(f8316(Value((h4_52522 + ((34.0 * e_52524) / 6.0))), K_52439, q2_52440, time_52446, z_52448)) - ((std::cos(a2_52525) * w_52523) * 0.93)); Value Y_52527 = add(f8317(Value((h4_52522 + ((34.0 * e_52524) / 6.0))), K_52439, G14_52450, z_52448), Value(((std::sin(a2_52525) * w_52523) * 0.16)));
(void)({ const Value t117407 = c2_52441; const Value t117408 = element(t117407, (truthy(e_52524) ? TX(87) : TX(88))); ({ const Value t117409[] = {Value(X_52526), Y_52527}; call(t117408, t117407, t117409, uint32_t(2)); }); });
}
} }
(void)({ const Value t117410 = c2_52441; invoke(t117410, NM(136), SITE(79409), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t117411[] = {Value(true)}; call(swarm_52467, undefined, t117411, uint32_t(1)); });
(void)({ const Value t117412[] = {Value(true), Value(0.9)}; call(foot7_52468, undefined, t117412, uint32_t(2)); });
(void)({ const Value t117413 = get(self, NM(141), SITE(79410)); ({ const Value t117414[] = {c2_52441, ({ const Value t117415 = K_52439; ({ const Value t117416[] = {get(q2_52440, NM(76), SITE(79411)), z_52448}; invoke(t117415, NM(260), SITE(79412), t117416, uint32_t(2)); }); }), Value((num(y02_52465) - (3.0 * m3_52449))), Value(((((num(get(q2_52440, NM(97), SITE(79413))) * 2.4) * slim2_52455) + 34.0) * m3_52449)), Value((((num(get(q2_52440, NM(97), SITE(79414))) * 0.8) + 12.0) * m3_52449)), soil_52460, Value((0.8 * dusty2_52466))}; invoke(t117413, NM(59), SITE(79415), t117414, uint32_t(7)); }); });
(void)({ const Value t117417 = c2_52441; invoke(t117417, NM(61), SITE(79416), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 48839
Value w8421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t119156 = 0.0; set(self, NM(100), Value(t119156), SITE(80749)); t119156; });
(void)({ const double t119157 = 0.0; set(self, NM(81), Value(t119157), SITE(80750)); t119157; });
(void)({ const double t119158 = 0.0; set(self, NM(93), Value(t119158), SITE(80751)); t119158; });
return self;
}
// function 54679
Value w8583(const Call& c) { Globals& G = *now_; (void)c;   const Value X_54548 = c.fn->held_()[0]; const Value wide3_54549 = c.fn->held_()[1];  Value q2_54550 = c[0]; 
return ({ const Value t121744 = ({ const bool t121741 = equal(get(q2_54550, NM(9), SITE(82401)), TX(159)); !t121741 ? Value(t121741) : ({ Value t121740 = G.AIR4_1473; element(t121740, get(q2_54550, NM(140), SITE(82402))); }); }); !truthy(t121744) ? t121744 : Value(({ double t121743 = std::fabs((num(X_54548) - num(get(q2_54550, NM(81), SITE(82403))))); less(Value(t121743), add(({ Value t121742 = G.AIR4_1473; element(t121742, get(q2_54550, NM(140), SITE(82404))); }), wide3_54549), 0); })); });
}
// head2 56731
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55539 = c[0]; Value x_55540 = c[1]; Value y_55541 = c[2]; Value r_55542 = c[3]; Value n3_55543 = c[4]; 
Value l_55544 = Value(array());
{ double e_55545 = 0.0;
for (; less(Value(e_55545), n3_55543, 0); (e_55545 = (e_55545 + 1.0))) {
{
double a2_55546 = ({ double t123828 = (e_55545 / num(n3_55543)); (t123828 * G.TAU31_1561); }); double k_55547 = (num(r_55542) * ({ double t123830 = (truthy(double(i32(e_55545) & i32(1.0))) ? 0.8 : 1.04); (t123830 + (0.14 * (num(({ const Value t123829[] = {s2_55539, Value(e_55545), n3_55543}; call(G.hash_29, undefined, t123829, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t123831 = l_55544; ({ const Value t123832[] = {listed({add(x_55540, Value((std::cos(a2_55546) * k_55547))), Value(Jmax(0.02, num(add(y_55541, Value(((std::sin(a2_55546) * k_55547) * 0.8))))))})}; invoke(t123831, NM(5), SITE(83674), t123832, uint32_t(1)); }); });
}
} }
return l_55544;
}
// rig 56781
Value w8829(const Call& c) { Globals& G = *now_; (void)c;     Value name_55582 = c[0]; Value high4_55583 = c[1]; Value box10_55584 = c[2]; Value ribs3_55585 = c[3]; 
(void)({ Value t123889 = G.RIG_1591; ({ const Value t123888 = listed({({ const Value t123886[] = {box10_55584}; call(G.P23_1565, undefined, t123886, uint32_t(1)); }), ({ const Value t123887[] = {ribs3_55585}; call(G.P23_1565, undefined, t123887, uint32_t(1)); })}); put(t123889, name_55582, t123888); t123888; }); });
(void)({ Value t123890 = made(SHAPE(1466), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(6621), TX(6622), TX(6623), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_1588, TX(6624)}); f2247(name_55582, t123890, made(SHAPE(1467), {Value(3.4), Value((-12.3)), high4_55583, TX(6625), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// function 57228
Value w8841(const Call& c) { (void)c;     Value b_55647 = c[0]; 
return listed({listed({Value((-9.7)), b_55647}), listed({Value(9.7), b_55647})});
}
// arch 57629
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value K_55854 = c[0]; Value i_55855 = c[1]; Value T4_55856 = c[2]; 
const Value t124930 = T4_55856; needObject(t124930); Value r_55857 = get(t124930, NM(97), SITE(84304)); const Value t124931 = K_55854; needObject(t124931); Value c2_55858 = get(t124931, NM(99), SITE(84305)); Value L2_55859 = get(t124931, NM(190), SITE(84306)); double m3_55860 = (num(get(T4_55856, NM(191), SITE(84307))) * 1.5); Value P14_55861 = ({ const Value t124932[] = {K_55854, get(T4_55856, NM(76), SITE(84308)), add(get(T4_55856, NM(33), SITE(84309)), Value(2.0)), Value(m3_55860), get(T4_55856, NM(195), SITE(84310)), ({ const Value t124933[] = {K_55854}; call(G.sunSide_1594, undefined, t124933, uint32_t(1)); })}; call(G.pen3_1569, undefined, t124932, uint32_t(6)); }); Value g_55862 = ({ const Value t124934[] = {K_55854}; call(G.dusk_1595, undefined, t124934, uint32_t(1)); });
(void)({ const double t124935 = 0.9; set(c2_55858, NM(135), Value(t124935), SITE(84311)); t124935; });
(void)({ const Value t124936 = c2_55858; invoke(t124936, NM(132), SITE(84312), nullptr, uint32_t(0)); });
Value l_55864 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_55865 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t124937 = l_55864; ({ const Value t124938[] = {Value(function(w8866, "", 2, {c2_55858, P14_55861}, 2))}; invoke(t124937, NM(12), SITE(84313), t124938, uint32_t(1)); }); });
(void)({ const Value t124939 = c2_55858; invoke(t124939, NM(137), SITE(84314), nullptr, uint32_t(0)); });
(void)({ const Value t124940 = q2_55865; ({ const Value t124941[] = {Value(function(w8867, "", 2, {c2_55858, P14_55861}, 2))}; invoke(t124940, NM(12), SITE(84315), t124941, uint32_t(1)); }); });
(void)({ const Value t124942 = c2_55858; invoke(t124942, NM(137), SITE(84316), nullptr, uint32_t(0)); });
(void)({ const Value t124943 = f8865(listed({Value(188.0), Value(104.0), Value(70.0)}), K_55854, i_55855, L2_55859, g_55862); set(c2_55858, NM(49), t124943, SITE(84317)); t124943; });
(void)({ const Value t124944 = c2_55858; ({ const Value t124945[] = {TX(194)}; invoke(t124944, NM(134), SITE(84318), t124945, uint32_t(1)); }); });
(void)({ const Value t124946 = get(T4_55856, NM(195), SITE(84319)); set(c2_55858, NM(131), t124946, SITE(84320)); t124946; });
(void)({ const Value t124947 = c2_55858; invoke(t124947, NM(136), SITE(84321), nullptr, uint32_t(0)); });
(void)({ const Value t124948 = P14_55861; ({ const Value t124949[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t124950 = K_55854; ({ const Value t124951[] = {({ const Value t124952 = get(K_55854, NM(190), SITE(84322)); ({ const Value t124953[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t124952, NM(229), SITE(84323), t124953, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L2_55859, NM(222), SITE(84324)))))))}; invoke(t124950, NM(188), SITE(84325), t124951, uint32_t(2)); }); }), Value(false)}; invoke(t124948, NM(203), SITE(84326), t124949, uint32_t(3)); }); });
(void)({ const Value t124954 = P14_55861; ({ const Value t124955[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t124956 = K_55854; ({ const Value t124957[] = {({ const Value t124958 = get(K_55854, NM(190), SITE(84327)); ({ const Value t124959[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t124958, NM(229), SITE(84328), t124959, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L2_55859, NM(222), SITE(84329)))))))}; invoke(t124956, NM(188), SITE(84330), t124957, uint32_t(2)); }); }), Value(false)}; invoke(t124954, NM(203), SITE(84331), t124955, uint32_t(3)); }); });
(void)({ const Value t124960 = P14_55861; ({ const Value t124961[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t124962 = K_55854; ({ const Value t124963[] = {({ const Value t124964 = get(K_55854, NM(190), SITE(84332)); ({ const Value t124965[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t124964, NM(229), SITE(84333), t124965, uint32_t(1)); }); }), Value(0.6)}; invoke(t124962, NM(188), SITE(84334), t124963, uint32_t(2)); }); }), Value(0.8)}; invoke(t124960, NM(205), SITE(84335), t124961, uint32_t(3)); }); });
(void)({ r_55857; undefined; });
return undefined;
}
// pronghorn 57836
Value w8894(const Call& c) { (void)c;     Value K_56016 = c[0]; Value q2_56017 = c[1]; Value T4_56018 = c[2]; 
(void)({ const Value t125453 = K_56016; ({ const Value t125454[] = {q2_56017, TX(6686), made(SHAPE(1106), {Value(double(i32((3.0 + (num(({ const Value t125455 = T4_56018; ({ const Value t125456[] = {Value(1.0)}; invoke(t125455, NM(97), SITE(84699), t125456, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(6687), TX(6688)}), listed({TX(6689), TX(6690)})})})}; invoke(t125453, NM(1419), SITE(84700), t125454, uint32_t(3)); }); });
return undefined;
}
// species 60104
Value w9065(const Call& c) { (void)c;     Value r_56689 = c[0]; 
return (less(r_56689, Value(0.5), 0) ? listed({TX(6761), Value(0.8), Value(2.0)}) : (less(r_56689, Value(0.72), 0) ? listed({TX(6968), Value(2.0), Value(4.6)}) : (less(r_56689, Value(0.86), 0) ? listed({TX(6763), Value(0.6), Value(1.4)}) : listed({TX(95), Value(0.7), Value(2.8)}))));
}
// function 61691
Value w9230(const Call& c) { (void)c;   const Value q2_57710 = c.fn->held_()[0]; const Value K_57709 = c.fn->held_()[1];  Value X_57717 = c[0]; 
return (less(get(q2_57710, NM(74), SITE(87184)), Value(52.0), 0) ? ({ const Value t129526 = get(K_57709, NM(90), SITE(87179)); ({ const Value t129527[] = {X_57717}; invoke(t129526, NM(338), SITE(87180), t129527, uint32_t(1)); }); }) : ({ const Value t129528 = get(K_57709, NM(62), SITE(87181)); ({ const Value t129529[] = {X_57717, get(q2_57710, NM(74), SITE(87182))}; invoke(t129528, NM(6), SITE(87183), t129529, uint32_t(2)); }); }));
}
// oldtractors 62809
Value w9361(const Call& c) { Globals& G = *now_; (void)c;     Value K_58434 = c[0]; Value q2_58435 = c[1]; Value T4_58436 = c[2]; 
Value g_58437 = ({ const Value t131274[] = {K_58434, Value(110.0), Value(3.4), Value((num(({ const Value t131275 = T4_58436; ({ const Value t131276[] = {Value(1.0)}; invoke(t131275, NM(97), SITE(88277), t131276, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131274, uint32_t(4)); }); Value d_58438 = ({ const Value t131277 = get(g_58437, NM(85), SITE(88278)); truthy(t131277) ? t131277 : Value(1.0); });
{ double e_58439 = 0.0;
for (; (e_58439 < 4.0); (e_58439 = (e_58439 + 1.0))) {
{
double X_58440 = ({ Value t131280 = ({ Value t131279 = get(q2_58435, NM(81), SITE(88279)); add(t131279, get(g_58437, NM(0), SITE(88280))); }); (num(t131280) - ((num(d_58438) * e_58439) * 5.4)); }); const Value t131283 = listOf(({ const Value t131281 = T4_58436; ({ const Value t131282[] = {Value(X_58440)}; invoke(t131281, NM(6), SITE(88281), t131282, uint32_t(1)); }); })); Value x_58441 = element(t131283, 0.0); Value y_58442 = element(t131283, 1.0);
(void)({ const Value t131284 = G.small3_1758; ({ const Value t131285[] = {K_58434, ({ Obj* t131286 = object(2); copyInto(t131286, q2_58435); t131286->put(NM(78), ({ Value t131287 = get(q2_58435, NM(78), SITE(88282)); add(t131287, Value(e_58439)); })); Value{t131286}; }), ({ Obj* t131288 = object(4); copyInto(t131288, T4_58436); t131288->put(NM(0), x_58441); t131288->put(NM(33), y_58442); t131288->put(NM(97), Value(function(w9362, "r", 0, {d_58438}, 2))); Value{t131288}; })}; invoke(t131284, NM(2800), SITE(88283), t131285, uint32_t(3)); }); });
(void)({ const Value t131289 = get(K_58434, NM(99), SITE(88284)); invoke(t131289, NM(54), SITE(88285), nullptr, uint32_t(0)); });
(void)({ const Value t131290 = get(K_58434, NM(99), SITE(88286)); ({ const Value t131291[] = {Value(0.0), Value(((-0.72) * num(get(T4_58436, NM(191), SITE(88287)))))}; invoke(t131290, NM(153), SITE(88288), t131291, uint32_t(2)); }); });
(void)({ const Value t131292 = K_58434; ({ const Value t131293[] = {Value((X_58440 - (0.72 * num(d_58438)))), get(q2_58435, NM(74), SITE(88289)), ({ Obj* t131294 = object(5); copyInto(t131294, ({ const Value t131295 = K_58434; ({ const Value t131296[] = {({ Value t131297 = get(q2_58435, NM(78), SITE(88290)); add(t131297, Value(e_58439)); })}; invoke(t131295, NM(323), SITE(88291), t131296, uint32_t(1)); }); })); t131294->put(NM(84), TX(847)); t131294->put(NM(85), d_58438); t131294->put(NM(115), Value(2.0)); t131294->put(NM(107), Value(0.96)); Value{t131294}; })}; invoke(t131292, NM(96), SITE(88292), t131293, uint32_t(3)); }); });
(void)({ const Value t131298 = get(K_58434, NM(99), SITE(88293)); invoke(t131298, NM(61), SITE(88294), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// day8 62887
Value w9369(const Call& c) { (void)c;     Value K_58470 = c[0]; 
return Value((less(get(get(K_58470, NM(190), SITE(88342)), NM(321), SITE(88343)), Value((-3.0)), 1) && less(get(get(K_58470, NM(91), SITE(88344)), NM(69), SITE(88345)), Value(0.3), 0)));
}
// big3 63295
Value f9406(Value t_58749, double a2_58750, double b_58751, double h4_58752, Value q2_58753, double on13_58754, double tilt2_58755, Value K_58742, Value P14_58745, Value d_58746) { Globals& G = *now_; if (missing(tilt2_58755)) tilt2_58755 = 0.0; 
Value c2_58756 = get(K_58742, NM(99), SITE(88809));
(void)({ const Value t132164 = c2_58756; invoke(t132164, NM(54), SITE(88810), nullptr, uint32_t(0)); });
(void)({ const Value t132165 = c2_58756; ({ const Value t132166[] = {({ const Value t132167 = P14_58745; ({ const Value t132168[] = {Value(a2_58750)}; invoke(t132167, NM(76), SITE(88811), t132168, uint32_t(1)); }); }), ({ const Value t132169 = P14_58745; ({ const Value t132170[] = {Value(b_58751)}; invoke(t132169, NM(198), SITE(88812), t132170, uint32_t(1)); }); })}; invoke(t132165, NM(153), SITE(88813), t132166, uint32_t(2)); }); });
(void)({ const Value t132171 = c2_58756; ({ const Value t132172[] = {Value(tilt2_58755)}; invoke(t132171, NM(526), SITE(88814), t132172, uint32_t(1)); }); });
(void)({ const Value t132175 = ({ const Value t132173 = K_58742; ({ const Value t132174[] = {Value((h4_58752 * num(get(P14_58745, NM(191), SITE(88815))))), Value(700.0)}; invoke(t132173, NM(247), SITE(88816), t132174, uint32_t(2)); }); }); set(c2_58756, NM(48), t132175, SITE(88817)); t132175; });
(void)({ const Value t132176 = TX(34); set(c2_58756, NM(52), t132176, SITE(88818)); t132176; });
(void)({ const Value t132177 = TX(70); set(c2_58756, NM(129), t132177, SITE(88819)); t132177; });
(void)({ const Value t132180 = ({ const Value t132178 = P14_58745; ({ const Value t132179[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t132178, NM(199), SITE(88820), t132179, uint32_t(1)); }); }); set(c2_58756, NM(131), t132180, SITE(88821)); t132180; });
(void)({ const double t132181 = Jmax(2.0, (0.3 * num(get(P14_58745, NM(191), SITE(88822))))); set(c2_58756, NM(135), Value(t132181), SITE(88823)); t132181; });
(void)({ const Value t132182 = c2_58756; ({ const Value t132183[] = {t_58749, Value(0.0), Value(0.0)}; invoke(t132182, NM(1666), SITE(88824), t132183, uint32_t(3)); }); });
(void)({ const Value t132192 = ({ const Value t132184 = K_58742; ({ const Value t132185[] = {({ const Value t132186 = K_58742; ({ const Value t132187[] = {({ const Value t132188 = get(K_58742, NM(190), SITE(88825)); ({ const Value t132189[] = {q2_58753}; invoke(t132188, NM(229), SITE(88826), t132189, uint32_t(1)); }); }), ({ const Value t132190 = K_58742; ({ const Value t132191[] = {q2_58753, G.WHITE2_261, Value(0.4)}; invoke(t132190, NM(189), SITE(88827), t132191, uint32_t(3)); }); }), Value((num(d_58746) * on13_58754))}; invoke(t132186, NM(189), SITE(88828), t132187, uint32_t(3)); }); })}; invoke(t132184, NM(188), SITE(88829), t132185, uint32_t(1)); }); }); set(c2_58756, NM(49), t132192, SITE(88830)); t132192; });
(void)({ const Value t132193 = c2_58756; ({ const Value t132194[] = {t_58749, Value(0.0), Value(0.0)}; invoke(t132193, NM(53), SITE(88831), t132194, uint32_t(3)); }); });
(void)({ const Value t132195 = c2_58756; invoke(t132195, NM(61), SITE(88832), nullptr, uint32_t(0)); });
if (truthy(on13_58754)) {
(void)({ const Value t132196 = P14_58745; ({ const Value t132197[] = {Value(a2_58750), Value((b_58751 + (h4_58752 * 0.4))), Value((h4_58752 * 1.4)), q2_58753, Value(0.3)}; invoke(t132196, NM(219), SITE(88833), t132197, uint32_t(5)); }); });
}
return undefined;
}
// pumpkids 65057
Value w9606(const Call& c) { Globals& G = *now_; (void)c;     Value K_59624 = c[0]; Value q2_59625 = c[1]; Value T4_59626 = c[2]; 
Value P14_59627 = ({ const Value t133806[] = {K_59624, q2_59625, T4_59626}; call(G.straight2_1836, undefined, t133806, uint32_t(3)); }); Value iron_59628 = ({ const Value t133807 = T4_59626; ({ const Value t133808[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t133807, NM(134), SITE(89687), t133808, uint32_t(1)); }); }); double a2_59629 = (std::sin((num(get(K_59624, NM(94), SITE(89688))) * 3.0)) * 0.3);
(void)({ const Value t133809 = P14_59627; ({ const Value t133810[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t133811 = T4_59626; ({ const Value t133812[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t133811, NM(134), SITE(89689), t133812, uint32_t(1)); }); })}; invoke(t133809, NM(204), SITE(89690), t133810, uint32_t(5)); }); });
(void)({ const Value t133813 = P14_59627; ({ const Value t133814[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_59628}; invoke(t133813, NM(204), SITE(89691), t133814, uint32_t(5)); }); });
(void)({ const Value t133815 = P14_59627; ({ const Value t133816[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_59629))})})}), iron_59628, Value(Jmax(1.8, (0.08 * num(get(P14_59627, NM(191), SITE(89692))))))}; invoke(t133815, NM(205), SITE(89693), t133816, uint32_t(3)); }); });
if (less(get(get(K_59624, NM(190), SITE(89694)), NM(223), SITE(89695)), Value(0.2), 1)) {
(void)({ const Value t133817 = P14_59627; ({ const Value t133818[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t133819 = K_59624; ({ const Value t133820[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t133819, NM(188), SITE(89696), t133820, uint32_t(2)); }); }), Value(1.4)}; invoke(t133817, NM(205), SITE(89697), t133818, uint32_t(3)); }); });
}
(void)({ const Value t133821[] = {P14_59627, ({ const Value t133822 = T4_59626; ({ const Value t133823[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133822, NM(134), SITE(89698), t133823, uint32_t(1)); }); }), Value(0.0)}; call(G.can_1842, undefined, t133821, uint32_t(3)); });
(void)({ const Value t133824 = P14_59627; ({ const Value t133825[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t133826 = T4_59626; ({ const Value t133827[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133826, NM(134), SITE(89699), t133827, uint32_t(1)); }); })}; invoke(t133824, NM(203), SITE(89700), t133825, uint32_t(2)); }); });
(void)({ const Value t133828 = K_59624; ({ const Value t133829[] = {Value((num(get(q2_59625, NM(81), SITE(89701))) - 1.25)), get(q2_59625, NM(74), SITE(89702)), ({ Obj* t133830 = object(4); copyInto(t133830, ({ const Value t133831 = K_59624; ({ const Value t133832[] = {get(q2_59625, NM(78), SITE(89703))}; invoke(t133831, NM(323), SITE(89704), t133832, uint32_t(1)); }); })); t133830->put(NM(107), Value(0.74)); t133830->put(NM(84), TX(608)); t133830->put(NM(85), Value(1.0)); Value{t133830}; })}; invoke(t133828, NM(96), SITE(89705), t133829, uint32_t(3)); }); });
{ double j_59630 = 0.0;
for (; ({ double t133835 = j_59630; less(Value(t133835), ({ const Value t133834[] = {T4_59626, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133834, uint32_t(4)); }), 0); }); (j_59630 = (j_59630 + 1.0))) {
(void)({ const Value t133836 = K_59624; ({ const Value t133837[] = {({ Value t133838 = add(get(q2_59625, NM(81), SITE(89706)), Value(1.5)); add(t133838, Value((j_59630 * 0.8))); }), ({ Value t133839 = get(q2_59625, NM(74), SITE(89707)); add(t133839, Value((0.2 * j_59630))); }), ({ Obj* t133840 = object(4); copyInto(t133840, ({ const Value t133841 = K_59624; ({ const Value t133842[] = {add(({ Value t133843 = get(q2_59625, NM(78), SITE(89708)); add(t133843, Value(j_59630)); }), Value(1.0))}; invoke(t133841, NM(323), SITE(89709), t133842, uint32_t(1)); }); })); t133840->put(NM(107), Value((0.6 + (0.2 * num(({ const Value t133844 = T4_59626; ({ const Value t133845[] = {Value((9.0 + j_59630))}; invoke(t133844, NM(97), SITE(89710), t133845, uint32_t(1)); }); })))))); t133840->put(NM(84), ((j_59630 == 1.0) ? TX(940) : TX(48))); t133840->put(NM(85), Value((-1.0))); Value{t133840}; })}; invoke(t133836, NM(96), SITE(89711), t133837, uint32_t(3)); }); });
} }
return undefined;
}
// function 65478
Value w9659(const Call& c) { (void)c;   const Value T4_59908 = c.fn->held_()[0]; const Value K_59906 = c.fn->held_()[1]; const Value i_59907 = c.fn->held_()[2];   
return f9656(listed({listed({TX(1022), Value((-27.0)), Value(1.0)}), listed({TX(1134), Value((-22.0)), Value(1.0)}), listed({TX(1329), Value(22.0), Value((-1.0))}), listed({TX(1329), Value(25.0), Value((-1.0))}), listed({TX(1329), Value(29.0), Value((-1.0))}), listed({TX(7182), Value(12.0), Value((-1.0))}), listed({TX(7182), Value(14.5), Value((-1.0))}), listed({TX(1328), Value(36.0), Value((-1.0))}), listed({TX(7181), Value((-13.0)), Value(1.0)}), listed({TX(7181), Value((-10.0)), Value(1.0)}), listed({TX(854), Value(3.0), Value(1.0)}), listed({TX(856), Value((-38.0)), Value(1.0)})}), T4_59908, K_59906, i_59907);
}
// disc 67290
Value w9843(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60684 = c.fn->held_()[0]; const Value X_60685 = c.fn->held_()[1]; const Value Y_60686 = c.fn->held_()[2]; const Value m3_60681 = c.fn->held_()[3]; const Value ink_60682 = c.fn->held_()[4]; const Value x_60679 = c.fn->held_()[5]; const Value dir_60683 = c.fn->held_()[6]; const Value y_60680 = c.fn->held_()[7];  Value a2_60710 = c[0]; Value b_60711 = c[1]; Value r_60712 = c[2]; Value f3_60713 = c[3]; Value s2_60714 = c[4]; 
(void)({ const Value t137146 = c2_60684; invoke(t137146, NM(132), SITE(91883), nullptr, uint32_t(0)); });
(void)({ const Value t137147 = c2_60684; ({ const Value t137148[] = {f9837(a2_60710, x_60679, m3_60681, dir_60683), Value(f9838(b_60711, y_60680, m3_60681)), Value(std::fabs((num(r_60712) * num(m3_60681)))), Value(0.0), Value(G.TAU36_1905)}; invoke(t137147, NM(146), SITE(91884), t137148, uint32_t(5)); }); });
if (truthy(f3_60713)) {
{
(void)({ const Value t137149 = f3_60713; set(c2_60684, NM(49), t137149, SITE(91885)); t137149; });
(void)({ const Value t137150 = c2_60684; invoke(t137150, NM(134), SITE(91886), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_60714)) {
{
(void)({ const Value t137151 = ink_60682; set(c2_60684, NM(131), t137151, SITE(91887)); t137151; });
(void)({ const Value t137152 = c2_60684; invoke(t137152, NM(136), SITE(91888), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bamboo 67440
Value w9864(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60847 = c[0]; 
Value m3_60848 = Value(array());
{ double i_60850 = 0.0;
for (; (i_60850 < 9.0); (i_60850 = (i_60850 + 1.0))) {
{
double u_60851 = (((i_60850 / 8.0) * 2.0) - 1.0); double a2_60852 = ((u_60851 * 0.34) + (0.1 * (num(({ const Value t137359[] = {s2_60847, Value(i_60850)}; call(G.hash_29, undefined, t137359, uint32_t(2)); })) - 0.5))); double L2_60853 = (0.78 + (0.22 * num(({ const Value t137360[] = {s2_60847, Value(i_60850), Value(2.0)}; call(G.hash_29, undefined, t137360, uint32_t(3)); })))); double x12_60854 = ((std::sin(a2_60852) * L2_60853) * 0.7); double y12_60855 = ((std::cos(a2_60852) * L2_60853) * 0.78); double x2_60856 = ((x12_60854 + (u_60851 * 0.17)) + (0.06 * (num(({ const Value t137361[] = {s2_60847, Value(i_60850), Value(5.0)}; call(G.hash_29, undefined, t137361, uint32_t(3)); })) - 0.5))); double y2_60857 = (y12_60855 + 0.1);
(void)({ const Value t137362 = m3_60848; ({ const Value t137363[] = {({ const Value t137364[] = {Value((u_60851 * 0.06)), Value(0.0), Value(x12_60854), Value(y12_60855), Value(0.008), Value(0.006)}; call(G.stick3_1927, undefined, t137364, uint32_t(6)); }), ({ const Value t137365[] = {Value(x12_60854), Value(y12_60855), Value(x2_60856), Value(y2_60857), Value(0.006), Value(0.003)}; call(G.stick3_1927, undefined, t137365, uint32_t(6)); })}; invoke(t137362, NM(5), SITE(91982), t137363, uint32_t(2)); }); });
{ double e_60858 = 0.0;
for (; (e_60858 < 4.0); (e_60858 = (e_60858 + 1.0))) {
{
double v_60859 = (0.45 + (0.18 * e_60858)); Value px3_60860 = ({ const Value t137367[] = {Value((u_60851 * 0.06)), Value(x12_60854), Value(v_60859)}; call(G.mix_26, undefined, t137367, uint32_t(3)); }); double py2_60861 = (y12_60855 * v_60859);
(void)({ const Value t137368 = m3_60848; ({ const Value t137369[] = {({ const Value t137370[] = {Value(({ double t137372 = ({ double t137371 = (num(s2_60847) * 9.0); (t137371 + (i_60850 * 5.0)); }); (t137372 + e_60858); })), add(px3_60860, Value((0.06 * (num(({ const Value t137373[] = {s2_60847, Value(i_60850), Value((e_60858 + 9.0))}; call(G.hash_29, undefined, t137373, uint32_t(3)); })) - 0.5)))), Value((py2_60861 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_1930, undefined, t137370, uint32_t(7)); })}; invoke(t137368, NM(5), SITE(91983), t137369, uint32_t(1)); }); });
}
} }
(void)({ const Value t137374 = m3_60848; ({ const Value t137375[] = {({ const Value t137376[] = {Value(({ double t137377 = (num(s2_60847) * 7.0); (t137377 + i_60850); })), Value((x2_60856 * 0.95)), Value((y2_60857 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t137376, uint32_t(7)); })}; invoke(t137374, NM(5), SITE(91984), t137375, uint32_t(1)); }); });
}
} }
Value g_60849 = ({ const Value t137378[] = {m3_60848}; call(G.many3_1926, undefined, t137378, uint32_t(1)); });
(void)({ const double t137379 = 14.0; set(g_60849, NM(1392), Value(t137379), SITE(91985)); t137379; });
(void)({ const Value t137380 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_60849, NM(305), t137380, SITE(91986)); t137380; });
return g_60849;
}
// banana 67525
Value w9874(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137464[] = {Value(6.0), ({ const Value t137465[] = {G.banana2_1934}; call(G.mid3_1941, undefined, t137465, uint32_t(1)); })}; call(G.set6_1924, undefined, t137464, uint32_t(2)); });
}
// junk 68674
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value K_61301 = c[0]; Value i_61302 = c[1]; Value T4_61303 = c[2]; 
const Value t138669 = T4_61303; needObject(t138669); Value r_61304 = get(t138669, NM(97), SITE(92799)); const Value t138670 = K_61301; needObject(t138670); Value c2_61305 = get(t138670, NM(99), SITE(92800)); Value css11_61306 = get(t138670, NM(188), SITE(92801)); Value L2_61307 = get(t138670, NM(190), SITE(92802)); const Value t138674 = listOf(({ const Value t138671[] = {({ Value t138673 = get(K_61301, NM(94), SITE(92803)); add(t138673, Value((400.0 * num(({ const Value t138672[] = {Value(1.0)}; call(r_61304, undefined, t138672, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_1712, undefined, t138671, uint32_t(4)); })); Value u_61308 = element(t138674, 0.0); Value off3_61309 = element(t138674, 1.0); Value turned3_61310 = element(t138674, 2.0); Value y_61311 = ({ const Value t138675 = K_61301; ({ const Value t138676[] = {Value(0.0), add(get(i_61302, NM(74), SITE(92804)), off3_61309)}; invoke(t138675, NM(261), SITE(92805), t138676, uint32_t(2)); }); }); Value x_61312 = ({ const Value t138677 = K_61301; ({ const Value t138678[] = {add(get(i_61302, NM(81), SITE(92806)), u_61308), add(get(i_61302, NM(74), SITE(92807)), off3_61309)}; invoke(t138677, NM(260), SITE(92808), t138678, uint32_t(2)); }); }); double m3_61313 = Jmax((({ Value t138680 = get(K_61301, NM(154), SITE(92809)); (num(t138680) / num(({ Value t138679 = add(get(i_61302, NM(74), SITE(92810)), off3_61309); add(t138679, get(K_61301, NM(249), SITE(92811))); }))); }) * 1.25), 0.5); Value P14_61314 = ({ const Value t138681[] = {K_61301, x_61312, y_61311, Value(m3_61313), get(T4_61303, NM(195), SITE(92812)), ({ const Value t138682[] = {turned3_61310, Value(0.3)}; call(G.broad_1713, undefined, t138682, uint32_t(2)); })}; call(G.pen4_1916, undefined, t138681, uint32_t(6)); });
(void)({ const double t138683 = 0.9; set(c2_61305, NM(135), Value(t138683), SITE(92813)); t138683; });
(void)({ const Value t138684[] = {K_61301, x_61312, y_61311, Value((27.0 * m3_61313)), Value((3.0 * m3_61313)), Value(0.3)}; call(G.mirrorOf_1963, undefined, t138684, uint32_t(6)); });
(void)({ const Value t138685 = P14_61314; ({ const Value t138686[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t138687 = T4_61303; ({ const Value t138688[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t138687, NM(197), SITE(92814), t138688, uint32_t(1)); }); })}; invoke(t138685, NM(456), SITE(92815), t138686, uint32_t(2)); }); });
(void)({ const Value t138689 = P14_61314; ({ const Value t138690[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t138691 = T4_61303; ({ const Value t138692[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t138691, NM(197), SITE(92816), t138692, uint32_t(1)); }); })}; invoke(t138689, NM(204), SITE(92817), t138690, uint32_t(5)); }); });
if ((m3_61313 > 0.8)) {
{ double e_61320 = 0.0;
for (; (e_61320 < 7.0); (e_61320 = (e_61320 + 1.0))) {
(void)({ const Value t138694 = P14_61314; ({ const Value t138695[] = {Value(((-8.4) + (e_61320 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t138696[] = {K_61301, ({ const Value t138697[] = {Value((10.0 + e_61320))}; call(r_61304, undefined, t138697, uint32_t(1)); })}; call(G.pane3_1915, undefined, t138696, uint32_t(2)); }), Value(false)}; invoke(t138694, NM(204), SITE(92818), t138695, uint32_t(6)); }); });
} }
}
(void)f9922((-7.0), 14.0, 6.5, P14_61314, T4_61303, m3_61313, css11_61306);
(void)f9922(0.6, 19.0, 8.6, P14_61314, T4_61303, m3_61313, css11_61306);
(void)f9922(8.8, 13.0, 6.0, P14_61314, T4_61303, m3_61313, css11_61306);
if (less(get(L2_61307, NM(179), SITE(92819)), Value(0.01), 1)) {
{
(void)({ const Value t138698[] = {K_61301, P14_61314, ({ const Value t138699 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t138700[] = {Value(function(w9924, "", 1, {}, 2))}; invoke(t138699, NM(41), SITE(92820), t138700, uint32_t(1)); }); }), G.WARM11_1907, Value(1.0), Value(1.4)}; call(G.lampRow_1966, undefined, t138698, uint32_t(6)); });
(void)({ const Value t138702 = ({ const Value t138701[] = {G.WARM11_1907, Value((0.2 * num(get(L2_61307, NM(179), SITE(92821)))))}; call(css11_61306, undefined, t138701, uint32_t(2)); }); set(c2_61305, NM(49), t138702, SITE(92822)); t138702; });
for (Walk t138703(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t138703.next();) { Value a2_61322 = t138703.now();
(void)({ const Value t138704 = c2_61305; ({ const Value t138705[] = {({ const Value t138706 = P14_61314; ({ const Value t138707[] = {a2_61322}; invoke(t138706, NM(76), SITE(92823), t138707, uint32_t(1)); }); }), add(y_61311, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t138704, NM(235), SITE(92824), t138705, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 70885
Value w10056(const Call& c) { (void)c;   const Value K_62338 = c.fn->held_()[0]; const Value i_62339 = c.fn->held_()[1];  Value X_62352 = c[0]; 
return ({ const Value t141779 = get(K_62338, NM(62), SITE(94794)); ({ const Value t141780[] = {X_62352, get(i_62339, NM(74), SITE(94795))}; invoke(t141779, NM(6), SITE(94796), t141780, uint32_t(2)); }); });
}
// band5 71953
Value f10137(Value j_62992, Value raw_62986) { Globals& G = *now_; 
return ({ const Value t143410 = G.LOTS2_2045; ({ const Value t143411[] = {Value(function(w10138, "", 1, {raw_62986, j_62992}, 2))}; invoke(t143410, NM(475), SITE(95789), t143411, uint32_t(1)); }); });
}
// night4 73038
Value w10243(const Call& c) { (void)c;     Value e_63710 = c[0]; 
return Value(less(get(e_63710, NM(179), SITE(97137)), Value(0.75), 1));
}
// wat 74744
Value w10367(const Call& c) { Globals& G = *now_; (void)c;     Value K_64069 = c[0]; Value i_64070 = c[1]; Value T4_64071 = c[2]; 
Value P14_64072 = ({ const Value t146385[] = {K_64069, T4_64071, i_64070}; call(G.P03_2110, undefined, t146385, uint32_t(3)); }); Value mat5_64073 = ({ const Value t146386[] = {K_64069}; call(G.near6_1913, undefined, t146386, uint32_t(1)); }); const Value t146387 = K_64069; needObject(t146387); Value L2_64074 = get(t146387, NM(190), SITE(97543)); Value gold_64075 = ({ const Value t146388[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_64073, undefined, t146388, uint32_t(1)); }); Value red_64076 = ({ const Value t146389[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_64073, undefined, t146389, uint32_t(1)); }); Value rim4_64077 = ({ const Value t146390[] = {listed({Value(84.0), Value(122.0), Value(92.0)})}; call(mat5_64073, undefined, t146390, uint32_t(1)); }); Value w_64078 = ({ const Value t146391[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_64073, undefined, t146391, uint32_t(1)); });
(void)({ const Value t146392 = P14_64072; ({ const Value t146393[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t146394[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_64073, undefined, t146394, uint32_t(1)); })}; invoke(t146392, NM(204), SITE(97544), t146393, uint32_t(5)); }); });
(void)({ const Value t146395 = P14_64072; ({ const Value t146396[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_64078}; invoke(t146395, NM(204), SITE(97545), t146396, uint32_t(5)); }); });
(void)({ const Value t146397 = P14_64072; ({ const Value t146398[] = {({ const Value t146401 = ({ const Value t146399 = global(NM(126), SITE(97546)); ({ const Value t146400[] = {made(SHAPE(9), {Value(21.0)}), Value(function(w10368, "", 2, {}, 2))}; invoke(t146399, NM(127), SITE(97547), t146400, uint32_t(2)); }); }); ({ const Value t146402[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t146401, NM(360), SITE(97548), t146402, uint32_t(1)); }); }), gold_64075, Value(1.4)}; invoke(t146397, NM(205), SITE(97549), t146398, uint32_t(3)); }); });
(void)({ const Value t146403 = P14_64072; ({ const Value t146404[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_64078}; invoke(t146403, NM(204), SITE(97550), t146404, uint32_t(5)); }); });
{ double e_64082 = 0.0;
for (; (e_64082 < 8.0); (e_64082 = (e_64082 + 1.0))) {
{
double x_64083 = ((-13.8) + (e_64082 * 3.94));
(void)({ const Value t146406 = P14_64072; ({ const Value t146407[] = {Value((x_64083 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold_64075}; invoke(t146406, NM(204), SITE(97551), t146407, uint32_t(5)); }); });
(void)({ const Value t146408 = P14_64072; ({ const Value t146409[] = {listed({listed({Value((x_64083 - 0.7)), Value(8.9)}), listed({Value(x_64083), Value(7.7)}), listed({Value((x_64083 + 0.7)), Value(8.9)})}), gold_64075, Value(false)}; invoke(t146408, NM(203), SITE(97552), t146409, uint32_t(3)); }); });
}
} }
for (Walk t146410(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t146410.next();) { Value x_64084 = t146410.now();
{
(void)({ const Value t146411 = P14_64072; ({ const Value t146412[] = {Value((num(x_64084) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t146413[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_64073, undefined, t146413, uint32_t(1)); })}; invoke(t146411, NM(204), SITE(97553), t146412, uint32_t(5)); }); });
(void)({ const Value t146414 = P14_64072; ({ const Value t146415[] = {listed({listed({Value((num(x_64084) - 0.95)), Value(6.6)}), listed({x_64084, Value(8.2)}), listed({add(x_64084, Value(0.95)), Value(6.6)})}), gold_64075}; invoke(t146414, NM(203), SITE(97554), t146415, uint32_t(2)); }); });
}
}
(void)({ const Value t146416 = P14_64072; ({ const Value t146417[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t146418 = K_64069; ({ const Value t146419[] = {({ const Value t146420 = K_64069; ({ const Value t146421[] = {({ const Value t146422 = L2_64074; ({ const Value t146423[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t146422, NM(229), SITE(97555), t146423, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L2_64074, NM(179), SITE(97556)))))}; invoke(t146420, NM(189), SITE(97557), t146421, uint32_t(3)); }); })}; invoke(t146418, NM(188), SITE(97558), t146419, uint32_t(1)); }); })}; invoke(t146416, NM(204), SITE(97559), t146417, uint32_t(5)); }); });
(void)({ const Value t146424 = P14_64072; ({ const Value t146425[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold_64075}; invoke(t146424, NM(203), SITE(97560), t146425, uint32_t(2)); }); });

(void)f10369(17.6, 8.6, 3.0, 0.55, P14_64072, red_64076, rim4_64077, T4_64071, gold_64075);
(void)f10369(14.0, 11.0, 3.2, 0.5, P14_64072, red_64076, rim4_64077, T4_64071, gold_64075);
(void)({ const Value t146426 = P14_64072; ({ const Value t146427[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold_64075}; invoke(t146426, NM(203), SITE(97561), t146427, uint32_t(2)); }); });
(void)({ const Value t146428 = P14_64072; ({ const Value t146429[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_64076}; invoke(t146428, NM(203), SITE(97562), t146429, uint32_t(2)); }); });
(void)({ const Value t146430 = P14_64072; ({ const Value t146431[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold_64075, Value(false)}; invoke(t146430, NM(203), SITE(97563), t146431, uint32_t(3)); }); });
for (Walk t146432(listed({Value((-1.0)), Value(1.0)})); t146432.next();) { Value d_64090 = t146432.now();
(void)({ const Value t146433 = P14_64072; ({ const Value t146434[] = {listed({listed({Value((num(d_64090) * 7.4)), Value(11.4)}), listed({Value((num(d_64090) * 8.8)), Value(11.6), Value((num(d_64090) * 9.1)), Value(13.6)})}), null, gold_64075, Value(Jmax(1.4, (0.24 * num(get(T4_64071, NM(191), SITE(97564))))))}; invoke(t146433, NM(456), SITE(97565), t146434, uint32_t(4)); }); });
}
(void)({ const Value t146435 = P14_64072; ({ const Value t146436[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold_64075}; invoke(t146435, NM(203), SITE(97566), t146436, uint32_t(2)); }); });
if (less(get(L2_64074, NM(179), SITE(97567)), Value(0.02), 1)) {
{
(void)({ const Value t146437[] = {K_64069, ({ const Value t146438 = P14_64072; ({ const Value t146439[] = {Value(0.0)}; invoke(t146438, NM(76), SITE(97568), t146439, uint32_t(1)); }); }), ({ const Value t146440 = P14_64072; ({ const Value t146441[] = {Value(9.0)}; invoke(t146440, NM(198), SITE(97569), t146441, uint32_t(1)); }); }), Value((24.0 * num(get(T4_64071, NM(191), SITE(97570))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L2_64074, NM(179), SITE(97571)))))}; call(G.glow2_1917, undefined, t146437, uint32_t(6)); });
(void)({ const Value t146442[] = {K_64069, P14_64072, ({ const Value t146443 = global(NM(126), SITE(97572)); ({ const Value t146444[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10370, "", 2, {}, 2))}; invoke(t146443, NM(127), SITE(97573), t146444, uint32_t(2)); }); }), G.WARM10_1875, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t146442, uint32_t(6)); });
}
}
for (Walk t146445(listed({Value((-1.0)), Value(1.0)})); t146445.next();) { Value d_64093 = t146445.now();
{
(void)({ const Value t146446 = P14_64072; ({ const Value t146447[] = {listed({listed({listed({Value((num(d_64093) * 19.0)), Value(0.0)}), listed({Value((num(d_64093) * 19.0)), Value(8.0)})})}), gold_64075, Value(1.6)}; invoke(t146446, NM(205), SITE(97574), t146447, uint32_t(3)); }); });
(void)({ const Value t146448 = P14_64072; ({ const Value t146449[] = {listed({listed({Value((num(d_64093) * 19.0)), Value(8.0)}), listed({Value(((num(d_64093) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_64069, NM(94), SITE(97575))) * 2.6)))))}), listed({Value(((num(d_64093) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_64093) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_64093) * 19.0)), Value(5.6)})}), ({ const Value t146450[] = {(less(d_64093, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_64073, undefined, t146450, uint32_t(1)); })}; invoke(t146448, NM(203), SITE(97576), t146449, uint32_t(2)); }); });
}
}
if ((less(get(K_64069, NM(68), SITE(97577)), Value(5.5), 1) && less(get(K_64069, NM(68), SITE(97578)), Value(18.5), 0))) {
{ double e_64094 = 0.0;
for (; (e_64094 < 4.0); (e_64094 = (e_64094 + 1.0))) {
(void)({ const Value t146452 = K_64069; ({ const Value t146453[] = {Value(({ double t146454 = (num(get(i_64070, NM(81), SITE(97579))) - 6.0); (t146454 + (e_64094 * 3.4)); })), Value((num(get(i_64070, NM(74), SITE(97580))) - 1.2)), ({ Obj* t146455 = object(3); copyInto(t146455, ({ const Value t146456 = K_64069; ({ const Value t146457[] = {Value(double(i32(num(({ Value t146458 = get(i_64070, NM(72), SITE(97581)); add(t146458, Value(e_64094)); }))) & i32(4095.0)))}; invoke(t146456, NM(323), SITE(97582), t146457, uint32_t(1)); }); })); copyInto(t146455, ((e_64094 < 3.0) ? made(SHAPE(1657), {TX(7281), TX(7281), TX(7024)}) : Value(object()))); t146455->put(NM(85), Value((truthy(double(i32(e_64094) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t146455}; })}; invoke(t146452, NM(96), SITE(97583), t146453, uint32_t(3)); }); });
} }
}
return undefined;
}
// softly 74860
Value w10390(const Call& c) { (void)c;     Value z_64173 = c[0]; Value f3_64174 = c[1]; 
if (less(z_64173, Value(100.0), 0)) {
return ({ const Value t146583[] = {Value(0.0)}; call(f3_64174, undefined, t146583, uint32_t(1)); });
}
double r_64175 = Jmin((num(z_64173) * 0.42), 520.0);
return Value((num(({ Value t146594 = ({ Value t146592 = ({ Value t146590 = ({ Value t146588 = ({ Value t146586 = ({ const Value t146584[] = {Value((-r_64175))}; call(f3_64174, undefined, t146584, uint32_t(1)); }); add(t146586, ({ const Value t146585[] = {Value(((-r_64175) * 0.6))}; call(f3_64174, undefined, t146585, uint32_t(1)); })); }); add(t146588, ({ const Value t146587[] = {Value(((-r_64175) * 0.2))}; call(f3_64174, undefined, t146587, uint32_t(1)); })); }); add(t146590, ({ const Value t146589[] = {Value((r_64175 * 0.2))}; call(f3_64174, undefined, t146589, uint32_t(1)); })); }); add(t146592, ({ const Value t146591[] = {Value((r_64175 * 0.6))}; call(f3_64174, undefined, t146591, uint32_t(1)); })); }); add(t146594, ({ const Value t146593[] = {Value(r_64175)}; call(f3_64174, undefined, t146593, uint32_t(1)); })); })) / 6.0));
}
// function 76576
Value w10493(const Call& c) { (void)c;     Value x_64681 = c[0]; 
return listed({listed({x_64681, Value(5.4)}), listed({x_64681, Value(9.0)})});
}
// keydeer 77424
Value w10567(const Call& c) { Globals& G = *now_; (void)c;     Value K_65263 = c[0]; Value q2_65264 = c[1]; Value T4_65265 = c[2]; 
double n3_65266 = (1.0 + double(i32((num(({ const Value t149648 = T4_65265; ({ const Value t149649[] = {Value(1.0)}; invoke(t149648, NM(97), SITE(99469), t149649, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_65268 = 0.0;
for (; (j_65268 < n3_65266); (j_65268 = (j_65268 + 1.0))) {
(void)({ const Value t149651 = K_65263; ({ const Value t149652[] = {TX(1682), ({ Value t149653 = get(q2_65264, NM(81), SITE(99470)); add(t149653, Value((j_65268 * 1.8))); }), ({ Value t149654 = get(q2_65264, NM(74), SITE(99471)); add(t149654, Value((0.4 * j_65268))); }), made(SHAPE(1667), {Value((less(({ const Value t149655 = T4_65265; ({ const Value t149656[] = {Value((4.0 + j_65268))}; invoke(t149655, NM(97), SITE(99472), t149656, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t149657 = (num(get(K_65263, NM(94), SITE(99473))) * 0.3); (t149657 + (j_65268 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(7524), Value(({ double t149658 = (num(get(K_65263, NM(94), SITE(99474))) * 2.0); (t149658 + j_65268); }))})}; invoke(t149651, NM(914), SITE(99475), t149652, uint32_t(4)); }); });
} }
Value P14_65267 = ({ const Value t149659[] = {K_65263, T4_65265}; call(G.small5_2154, undefined, t149659, uint32_t(2)); });
(void)({ const Value t149660 = P14_65267; ({ const Value t149661[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t149662 = T4_65265; ({ const Value t149663[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t149662, NM(134), SITE(99476), t149663, uint32_t(1)); }); }), Value(1.6)}; invoke(t149660, NM(205), SITE(99477), t149661, uint32_t(3)); }); });
(void)({ const Value t149664 = P14_65267; ({ const Value t149665[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t149666 = T4_65265; ({ const Value t149667[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t149666, NM(134), SITE(99478), t149667, uint32_t(1)); }); })}; invoke(t149664, NM(203), SITE(99479), t149665, uint32_t(2)); }); });
(void)({ const Value t149668 = P14_65267; ({ const Value t149669[] = {TX(7525), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t149670 = K_65263; ({ const Value t149671[] = {G.BLACK13_2144}; invoke(t149670, NM(188), SITE(99480), t149671, uint32_t(1)); }); })}; invoke(t149668, NM(60), SITE(99481), t149669, uint32_t(5)); }); });
return undefined;
}
// dryport 79473
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value K_66240 = c[0]; Value i_66241 = c[1]; Value T4_66242 = c[2]; 
Value P14_66243 = ({ const Value t152509[] = {K_66240, i_66241, T4_66242}; call(G.float_2155, undefined, t152509, uint32_t(3)); }); const Value t152510 = T4_66242; needObject(t152510); Value mat5_66244 = get(t152510, NM(197), SITE(101134)); Value m3_66245 = get(t152510, NM(191), SITE(101135)); Value con_66246 = ({ const Value t152511[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_66244, undefined, t152511, uint32_t(1)); });
(void)({ const Value t152512 = P14_66243; ({ const Value t152513[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t152514[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_66244, undefined, t152514, uint32_t(1)); })}; invoke(t152512, NM(204), SITE(101136), t152513, uint32_t(5)); }); });
for (Walk t152515(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t152515.next();) { const Value t152516 = listOf(t152515.now()); Value x_66249 = element(t152516, 0.0); Value w_66250 = element(t152516, 1.0);
{
(void)({ const Value t152517 = P14_66243; ({ const Value t152518[] = {listed({listed({Value((num(x_66249) - num(w_66250))), Value(3.2)}), listed({Value(((num(x_66249) - num(w_66250)) + 1.0)), Value(24.0), x_66249, Value(25.0)}), listed({Value((num(add(x_66249, w_66250)) - 1.0)), Value(24.0), add(x_66249, w_66250), Value(3.2)})}), con_66246}; invoke(t152517, NM(456), SITE(101137), t152518, uint32_t(2)); }); });
(void)({ const Value t152519 = P14_66243; ({ const Value t152520[] = {listed({listed({add(x_66249, Value((num(w_66250) * 0.3))), Value(3.2)}), listed({add(x_66249, Value((num(w_66250) * 0.55))), Value(23.0), x_66249, Value(25.0)}), listed({Value((num(add(x_66249, w_66250)) - 1.0)), Value(24.0), add(x_66249, w_66250), Value(3.2)})}), ({ const Value t152521[] = {K_66240, Value(0.1)}; call(G.dark2_2219, undefined, t152521, uint32_t(2)); }), Value(false)}; invoke(t152519, NM(456), SITE(101138), t152520, uint32_t(3)); }); });
(void)({ const Value t152522 = P14_66243; ({ const Value t152523[] = {Value((num(x_66249) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_66246}; invoke(t152522, NM(204), SITE(101139), t152523, uint32_t(5)); }); });
}
}
Value st4_66247 = ({ const Value t152524[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_66244, undefined, t152524, uint32_t(1)); });
(void)({ const Value t152525 = P14_66243; ({ const Value t152526[] = {({ Arr* t152527 = array(6); t152527->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t152527->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t152527->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t152527, ({ const Value t152528 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t152529[] = {Value(function(w10725, "", 1, {}, 2))}; invoke(t152528, NM(41), SITE(101140), t152529, uint32_t(1)); }); })); t152527->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t152527->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t152527}; }), st4_66247, Value(Jmax(1.4, (1.8 * num(m3_66245))))}; invoke(t152525, NM(205), SITE(101141), t152526, uint32_t(3)); }); });
Value S37_66248 = ({ const Value t152530[] = {K_66240, ({ const Value t152531 = K_66240; ({ const Value t152532[] = {add(get(i_66241, NM(81), SITE(101142)), Value(118.0)), Value((num(get(i_66241, NM(74), SITE(101143))) - 16.0))}; invoke(t152531, NM(260), SITE(101144), t152532, uint32_t(2)); }); }), ({ const Value t152533 = K_66240; ({ const Value t152534[] = {Value(0.0), Value((num(get(i_66241, NM(74), SITE(101145))) - 16.0))}; invoke(t152533, NM(261), SITE(101146), t152534, uint32_t(2)); }); }), Value(({ Value t152536 = get(K_66240, NM(154), SITE(101147)); (num(t152536) / num(({ double t152535 = (num(get(i_66241, NM(74), SITE(101148))) - 16.0); add(Value(t152535), get(K_66240, NM(249), SITE(101149))); }))); })), get(P14_66243, NM(196), SITE(101150))}; call(G.pen4_1916, undefined, t152530, uint32_t(5)); });
(void)({ const Value t152537 = S37_66248; ({ const Value t152538[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t152539[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_66244, undefined, t152539, uint32_t(1)); })}; invoke(t152537, NM(456), SITE(101151), t152538, uint32_t(2)); }); });
(void)({ const Value t152540 = S37_66248; ({ const Value t152541[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t152542[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_66244, undefined, t152542, uint32_t(1)); })}; invoke(t152540, NM(204), SITE(101152), t152541, uint32_t(5)); }); });
{ double e_66252 = 0.0;
for (; (e_66252 < 4.0); (e_66252 = (e_66252 + 1.0))) {
(void)({ const Value t152544 = S37_66248; ({ const Value t152545[] = {Value(((-40.0) + (e_66252 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t152546[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_66244, undefined, t152546, uint32_t(1)); })}; invoke(t152544, NM(204), SITE(101153), t152545, uint32_t(5)); }); });
} }
(void)({ const Value t152547[] = {K_66240, P14_66243, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t152547, uint32_t(6)); });
if (truthy(({ const Value t152548[] = {K_66240}; call(G.day13_2222, undefined, t152548, uint32_t(1)); }))) {
{ double e_66253 = 0.0;
for (; (e_66253 < 3.0); (e_66253 = (e_66253 + 1.0))) {
(void)({ Value t152556 = get(K_66240, NM(99), SITE(101154)); Value t152557 = ({ const Value t152550 = P14_66243; ({ const Value t152551[] = {Value((112.0 + (e_66253 * 2.0)))}; invoke(t152550, NM(76), SITE(101155), t152551, uint32_t(1)); }); }); Value t152558 = ({ const Value t152552 = P14_66243; ({ const Value t152553[] = {Value((17.0 - (e_66253 * 4.0)))}; invoke(t152552, NM(198), SITE(101156), t152553, uint32_t(1)); }); }); double t152559 = ((3.0 + e_66253) * num(m3_66245)); Value t152560 = ({ const Value t152554 = K_66240; ({ const Value t152555[] = {get(get(K_66240, NM(190), SITE(101157)), NM(238), SITE(101158)), G.WHITE16_2209, Value((0.5 * num(get(get(K_66240, NM(190), SITE(101159)), NM(223), SITE(101160)))))}; invoke(t152554, NM(189), SITE(101161), t152555, uint32_t(3)); }); }); f52(t152556, t152557, t152558, t152559, t152560, Value(0.22), Value(e_66253)); });
} }
}
return undefined;
}
// function 79806
Value w10756(const Call& c) { (void)c;     Value x_66482 = c[0]; 
return f10754(listed({listed({x_66482, Value(0.4)}), listed({x_66482, Value(13.0)})}));
}
// function 80099
Value w10786(const Call& c) { (void)c;     Value __66695 = c[0]; Value e_66696 = c[1]; 
return listed({Value(((-2.2) + (num(e_66696) * 0.2))), Value((truthy(double(i32(num(e_66696)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 80976
Value w10867(const Call& c) { (void)c;     Value e_66984 = c[0]; 
return Value(less(get(get(e_66984, NM(91), SITE(102310)), NM(69), SITE(102311)), Value(0.3), 0));
}
// function 81843
Value w10925(const Call& c) { (void)c;     Value i_67119 = c[0]; 
return Value(equal(get(i_67119, NM(9), SITE(102487)), TX(97)));
}
// function 82431
Value w11001(const Call& c) { (void)c;   const Value k_67520 = c.fn->held_()[0];  Value v_67521 = c[0]; 
return Value(((num(v_67521) * num(k_67520)) + 14.0));
}
// goal 82731
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67709 = c[0]; Value w_67710 = c[1]; 
(void)({ const Value t155994 = B8_67709; ({ const Value t155995[] = {listed({listed({Value(((-num(w_67710)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_67710)) / 2.0)), Value(2.44)}), listed({Value((num(w_67710) / 2.0)), Value(2.44)}), listed({Value((num(w_67710) / 2.0)), Value(0.0)})}), G.WHITE17_2377, Value(0.12)}; invoke(t155994, NM(195), SITE(103017), t155995, uint32_t(3)); }); });
{ double x_67711 = ((-num(w_67710)) / 2.0);
for (; ({ double t155997 = x_67711; (t155997 <= (num(w_67710) / 2.0)); }); (void)(x_67711 = (x_67711 + 0.3))) {
(void)({ const Value t155998 = B8_67709; ({ const Value t155999[] = {listed({listed({Value(x_67711), Value(0.0)}), listed({Value(x_67711), Value(2.44)})}), G.WHITE17_2377, Value(0.02), Value(0.5)}; invoke(t155998, NM(195), SITE(103018), t155999, uint32_t(4)); }); });
} }
{ double y_67712 = 0.3;
for (; (y_67712 < 2.4); (void)(y_67712 = (y_67712 + 0.3))) {
(void)({ const Value t156001 = B8_67709; ({ const Value t156002[] = {listed({listed({Value(((-num(w_67710)) / 2.0)), Value(y_67712)}), listed({Value((num(w_67710) / 2.0)), Value(y_67712)})}), G.WHITE17_2377, Value(0.02), Value(0.5)}; invoke(t156001, NM(195), SITE(103019), t156002, uint32_t(4)); }); });
} }
return undefined;
}
// statue 82769
Value w11039(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67726 = c[0]; 
(void)({ const Value t156055 = B8_67726; ({ const Value t156056[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2364, 2.0)}; invoke(t156055, NM(204), SITE(103042), t156056, uint32_t(5)); }); });
(void)({ const Value t156057 = B8_67726; ({ const Value t156058[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2364, 1.0)}; invoke(t156057, NM(204), SITE(103043), t156058, uint32_t(5)); }); });
(void)({ const Value t156059 = B8_67726; ({ const Value t156060[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t156059, NM(203), SITE(103044), t156060, uint32_t(2)); }); });
(void)({ const Value t156061 = B8_67726; ({ const Value t156062[] = {TX(7706), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t156061, NM(60), SITE(103045), t156062, uint32_t(5)); }); });
return undefined;
}
// PY 84004
Value w11138(const Call& c) { (void)c;   const double S37_68065 = num(c.fn->held_()[0]);  Value y_68069 = c[0]; 
return Value(((-num(y_68069)) * S37_68065));
}
// function 86081
Value w11223(const Call& c) { (void)c;   const double k_68335 = num(c.fn->held_()[0]); const Value B8_68332 = c.fn->held_()[1];  Value q2_68336 = c[0]; 
return listed({Value((num(element(q2_68336, 0.0)) * k_68335)), Value((num(element(q2_68336, 1.0)) * k_68335)), Value(({ Value t157351 = element(q2_68336, 2.0); (num(t157351) * (k_68335 + (0.06 * num(get(B8_68332, NM(86), SITE(103862)))))); }))});
}
// who 87098
Value w11296(const Call& c) { (void)c;     Value K_68809 = c[0]; Value X_68810 = c[1]; Value z_68811 = c[2]; Value o_68812 = c[3]; 
(void)({ const Value t158788 = o_68812; Value t158787 = get(t158788, NM(1), SITE(104719)); if (t158787.none()) { t158787 = Value(Jround(num(X_68810))); set(t158788, NM(1), t158787, SITE(104720)); } t158787; });
double m3_68813 = ({ Value t158789 = get(K_68809, NM(154), SITE(104721)); (num(t158789) / num(add(z_68811, get(K_68809, NM(249), SITE(104722))))); }); Value x_68814 = ({ const Value t158790 = K_68809; ({ const Value t158791[] = {X_68810, z_68811}; invoke(t158790, NM(260), SITE(104723), t158791, uint32_t(2)); }); });
if ((less(x_68814, Value((num(get(get(K_68809, NM(204), SITE(104724)), NM(0), SITE(104725))) - 30.0)), 0) || less(x_68814, add(get(K_68809, NM(264), SITE(104726)), Value(30.0)), 1))) {
return undefined;
}
Value y_68815 = add(({ const Value t158792 = K_68809; ({ const Value t158793[] = {(less(z_68811, Value(52.0), 0) ? ({ const Value t158794 = get(K_68809, NM(90), SITE(104727)); ({ const Value t158795[] = {X_68810}; invoke(t158794, NM(338), SITE(104728), t158795, uint32_t(1)); }); }) : ({ const Value t158796 = get(K_68809, NM(62), SITE(104729)); ({ const Value t158797[] = {X_68810, z_68811}; invoke(t158796, NM(6), SITE(104730), t158797, uint32_t(2)); }); })), z_68811}; invoke(t158792, NM(261), SITE(104731), t158793, uint32_t(2)); }); }), Value(1.0)); const Value t158798 = K_68809; needObject(t158798); Value c2_68816 = get(t158798, NM(99), SITE(104732)); Value L2_68817 = get(t158798, NM(190), SITE(104733));
if (less(get(L2_68817, NM(222), SITE(104734)), Value(0.05), 1)) {
(void)({ Value t158800 = add(x_68814, Value(((num(({ const Value t158799 = get(o_68812, NM(603), SITE(104735)); truthy(t158799) ? t158799 : Value(0.0); })) * m3_68813) * 0.3))); Value t158801 = Value(function(w11297, "", 1, {K_68809}, 2)); f57(c2_68816, t158800, y_68815, (0.42 * m3_68813), Value(Jmax(1.0, (0.06 * m3_68813))), t158801, (0.4 * num(get(L2_68817, NM(222), SITE(104736))))); });
}
(void)f3172(K_68809, x_68814, y_68815, m3_68813, o_68812);
return undefined;
}
// habitat 87554
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value K_68937 = c[0]; Value i_68938 = c[1]; Value T4_68939 = c[2]; 
Value P14_68940 = ({ const Value t159153[] = {K_68937, i_68938, T4_68939}; call(G.begin2_2574, undefined, t159153, uint32_t(3)); }); Value mat5_68941 = ({ const Value t159154[] = {K_68937, T4_68939}; call(G.matOf_2591, undefined, t159154, uint32_t(2)); }); const Value t159155 = K_68937; needObject(t159155); Value L2_68942 = get(t159155, NM(190), SITE(104939)); bool red_68943 = false; Value wall4_68944 = ({ const Value t159156[] = {({ Value t159157 = G.HULL4_2571; element(t159157, Jmod(num(get(i_68938, NM(72), SITE(104940))), 3.0)); })}; call(mat5_68941, undefined, t159156, uint32_t(1)); }); double n3_68945 = (2.0 + Jmod(num(get(i_68938, NM(72), SITE(104941))), 2.0));
{ double e_68947 = 0.0;
for (; (e_68947 < n3_68945); (e_68947 = (e_68947 + 1.0))) {
{
double x2_68948 = ((-15.0) + (e_68947 * 12.0));
(void)({ const Value t159159 = P14_68940; ({ const Value t159160[] = {listed({listed({Value((x2_68948 - 5.4)), Value(1.2)}), listed({Value((x2_68948 - 5.4)), Value(4.6)}), listed({Value((x2_68948 - 5.0)), Value(6.4), Value(x2_68948), Value(6.4)}), listed({Value((x2_68948 + 5.0)), Value(6.4), Value((x2_68948 + 5.4)), Value(4.6)}), listed({Value((x2_68948 + 5.4)), Value(1.2)})}), wall4_68944}; invoke(t159159, NM(456), SITE(104942), t159160, uint32_t(2)); }); });
(void)({ const Value t159161 = P14_68940; ({ const Value t159162[] = {listed({listed({listed({Value((x2_68948 - 5.4)), Value(3.6)}), listed({Value((x2_68948 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_68948 - 2.6)), Value(1.2)}), listed({Value((x2_68948 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_68948 + 2.6)), Value(1.2)}), listed({Value((x2_68948 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t159161, NM(205), SITE(104943), t159162, uint32_t(3)); }); });
(void)({ const Value t159163 = P14_68940; ({ const Value t159164[] = {Value(x2_68948), Value(4.6), Value(0.8), ({ const Value t159165[] = {K_68937, ({ const Value t159166[] = {get(i_68938, NM(72), SITE(104944)), Value(e_68947)}; call(G.hash_29, undefined, t159166, uint32_t(2)); })}; call(G.pane3_1915, undefined, t159165, uint32_t(2)); }), Value(true)}; invoke(t159163, NM(207), SITE(104945), t159164, uint32_t(5)); }); });
if (truthy(e_68947)) {
(void)({ const Value t159167 = P14_68940; ({ const Value t159168[] = {Value((x2_68948 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t159169[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_68941, undefined, t159169, uint32_t(1)); })}; invoke(t159167, NM(204), SITE(104946), t159168, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t159170 = P14_68940; ({ const Value t159171[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t159172[] = {(red_68943 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_68941, undefined, t159172, uint32_t(1)); })}; invoke(t159170, NM(456), SITE(104947), t159171, uint32_t(2)); }); });
double x_68946 = (((-15.0) + (n3_68945 * 12.0)) - 3.0);
(void)({ const Value t159173 = P14_68940; ({ const Value t159174[] = {Value(x_68946), Value(0.0), Value(4.4), Value(3.6), ({ const Value t159175[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_68941, undefined, t159175, uint32_t(1)); })}; invoke(t159173, NM(204), SITE(104948), t159174, uint32_t(5)); }); });
(void)({ const Value t159176 = P14_68940; ({ const Value t159177[] = {Value((x_68946 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t159178 = K_68937; ({ const Value t159179[] = {({ const Value t159180 = K_68937; ({ const Value t159181[] = {({ const Value t159182 = mat5_68941; ({ const Value t159183[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t159182, NM(1593), SITE(104949), t159183, uint32_t(1)); }); }), G.WARM20_2563, Value((0.8 * num(get(L2_68942, NM(179), SITE(104950)))))}; invoke(t159180, NM(189), SITE(104951), t159181, uint32_t(3)); }); })}; invoke(t159178, NM(188), SITE(104952), t159179, uint32_t(1)); }); })}; invoke(t159176, NM(204), SITE(104953), t159177, uint32_t(5)); }); });
if (less(get(L2_68942, NM(179), SITE(104954)), Value(0.02), 1)) {
(void)({ const Value t159184[] = {K_68937, ({ const Value t159185 = P14_68940; ({ const Value t159186[] = {Value((x_68946 + 2.2))}; invoke(t159185, NM(76), SITE(104955), t159186, uint32_t(1)); }); }), ({ const Value t159187 = P14_68940; ({ const Value t159188[] = {Value(2.0)}; invoke(t159187, NM(198), SITE(104956), t159188, uint32_t(1)); }); }), Value((3.4 * num(get(P14_68940, NM(191), SITE(104957))))), G.WARM20_2563, Value((0.6 * num(get(L2_68942, NM(179), SITE(104958)))))}; call(G.glow2_1917, undefined, t159184, uint32_t(6)); });
}
(void)({ Value t159191 = ({ const Value t159189[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_68941, undefined, t159189, uint32_t(1)); }); f3200(K_68937, P14_68940, (-24.0), Value(6.0), Value(2.2), Value(0.7), t159191, ({ const Value t159190[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_68941, undefined, t159190, uint32_t(1)); })); });
(void)({ const Value t159192 = P14_68940; ({ const Value t159193[] = {listed({listed({listed({Value((x_68946 + 7.0)), Value(0.0)}), listed({Value((x_68946 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t159192, NM(205), SITE(104959), t159193, uint32_t(3)); }); });
(void)({ const Value t159194[] = {K_68937, P14_68940, Value((x_68946 + 7.0)), Value(9.2)}; call(G.blinker_2592, undefined, t159194, uint32_t(4)); });
(void)({ const Value t159195[] = {K_68937, add(add(get(i_68938, NM(81), SITE(104960)), Value(x_68946)), Value(9.0)), Value((num(get(i_68938, NM(74), SITE(104961))) - 2.0)), ({ Obj* t159196 = object(2); t159196->put(NM(85), Value((-1.0))); copyInto(t159196, ({ const Value t159197[] = {K_68937, get(i_68938, NM(81), SITE(104962)), Value(Jmod(num(get(i_68938, NM(72), SITE(104963))), 5.0))}; call(G.leap2_2585, undefined, t159197, uint32_t(3)); })); Value{t159196}; })}; call(G.who_2584, undefined, t159195, uint32_t(4)); });
return undefined;
}
// turnOf 89141
Value w11464(const Call& c) { Globals& G = *now_; (void)c;     Value l_69735 = c[0]; Value s2_69736 = c[1]; 
return element(l_69735, ({ const Value t160751[] = {Value((std::floor(num(s2_69736)) + std::floor((num(s2_69736) / 4.0)))), lengthOf(l_69735, SITE(105759))}; call(G.mod2_2693, undefined, t160751, uint32_t(2)); }));
}
// signOn 89145
Value w11467(const Call& c) { Globals& G = *now_; (void)c;     Value K_69741 = c[0]; 
Value t_69742 = ({ const Value t160753[] = {K_69741}; call(G.hourOf_2628, undefined, t160753, uint32_t(1)); });
return Value(((less(t_69742, Value(5.0), 1) && less(t_69742, Value(15.5), 0)) ? 0.35 : ((less(t_69742, Value(2.0), 0) || less(t_69742, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// function 89850
Value w11502(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69919 = c.fn->held_()[0]; const Value P14_69920 = c.fn->held_()[1]; const Value G14_69923 = c.fn->held_()[2]; const double n3_69926 = num(c.fn->held_()[3]); const Value X_69924 = c.fn->held_()[4];   
return ({ const Value t160995[] = {K_69919, P14_69920, Value((num(G14_69923) * 0.5)), Value((num(G14_69923) * 0.5)), Value((n3_69926 + 1.0)), X_69924}; call(G.townhouse2_2723, undefined, t160995, uint32_t(6)); });
}
// footbridge 91696
Value w11571(const Call& c) { Globals& G = *now_; (void)c;     Value K_70385 = c[0]; Value i_70386 = c[1]; Value T4_70387 = c[2]; 
Value P14_70388 = ({ const Value t162064[] = {K_70385, T4_70387}; call(G.at6_2743, undefined, t162064, uint32_t(2)); }); Value q2_70389 = get(T4_70387, NM(197), SITE(106444)); double w_70390 = 46.0;
Value deck3_70392 = Value(array()); Value top2_70393 = Value(array()); Value l_70394 = Value(array());
{ double e_70396 = 0.0;
for (; (e_70396 <= 16.0); (e_70396 = (e_70396 + 1.0))) {
{
double u_70397 = (e_70396 / 16.0);
(void)({ const Value t162066 = deck3_70392; ({ const Value t162067[] = {listed({Value(((-w_70390) + ((2.0 * w_70390) * u_70397))), Value(f11572(u_70397, K_70385))})}; invoke(t162066, NM(5), SITE(106445), t162067, uint32_t(1)); }); });
(void)({ const Value t162068 = top2_70393; ({ const Value t162069[] = {listed({Value(((-w_70390) + ((2.0 * w_70390) * u_70397))), Value((22.0 - (11.4 * std::sin((u_70397 * M_PI)))))})}; invoke(t162068, NM(5), SITE(106446), t162069, uint32_t(1)); }); });
(void)({ const Value t162070 = l_70394; ({ const Value t162071[] = {listed({element(deck3_70392, e_70396), element(top2_70393, e_70396)})}; invoke(t162070, NM(5), SITE(106447), t162071, uint32_t(1)); }); });
}
} }
for (Walk t162072(listed({Value((-w_70390)), Value(w_70390)})); t162072.next();) { Value a2_70398 = t162072.now();
{
(void)({ const Value t162073 = P14_70388; ({ const Value t162074[] = {Value((num(a2_70398) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t162075[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_70389, undefined, t162075, uint32_t(1)); })}; invoke(t162073, NM(204), SITE(106448), t162074, uint32_t(5)); }); });
(void)({ const Value t162076 = P14_70388; ({ const Value t162077[] = {listed({listed({Value((num(a2_70398) - ((14.0 * Jsign(num(a2_70398))) * (-1.0)))), Value((-8.0))}), listed({add(a2_70398, Value(((14.0 * Jsign(num(a2_70398))) * (-0.2)))), Value(13.0)}), listed({add(a2_70398, Value((Jsign(num(a2_70398)) * 26.0))), Value(18.0)}), listed({add(a2_70398, Value((Jsign(num(a2_70398)) * 30.0))), Value((-8.0))})}), ({ const Value t162078[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_70389, undefined, t162078, uint32_t(1)); })}; invoke(t162076, NM(203), SITE(106449), t162077, uint32_t(2)); }); });
(void)({ const Value t162079[] = {K_70385, P14_70388, add(a2_70398, Value((Jsign(num(a2_70398)) * 12.0))), Value(13.0), TX(2150), Value(1.0), null, Value(12.0)}; call(G.grow2_2680, undefined, t162079, uint32_t(8)); });
(void)({ const Value t162080[] = {K_70385, P14_70388, add(a2_70398, Value((Jsign(num(a2_70398)) * 20.0))), Value(17.0), TX(2187), Value(2.0), null, Value(14.0)}; call(G.grow2_2680, undefined, t162080, uint32_t(8)); });
}
}
(void)({ const Value t162081 = P14_70388; ({ const Value t162082[] = {l_70394, get(T4_70387, NM(195), SITE(106450)), Value(0.7)}; invoke(t162081, NM(205), SITE(106451), t162082, uint32_t(3)); }); });
(void)({ const Value t162083 = P14_70388; ({ const Value t162084[] = {listed({top2_70393}), ({ const Value t162085[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_70389, undefined, t162085, uint32_t(1)); }), Value(1.4)}; invoke(t162083, NM(205), SITE(106452), t162084, uint32_t(3)); }); });
(void)({ const Value t162086 = P14_70388; ({ const Value t162087[] = {listed({deck3_70392}), ({ const Value t162088[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_70389, undefined, t162088, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P14_70388, NM(191), SITE(106453))))))}; invoke(t162086, NM(205), SITE(106454), t162087, uint32_t(3)); }); });
if (less(get(get(K_70385, NM(190), SITE(106455)), NM(223), SITE(106456)), Value(0.3), 1)) {
{ double e_70399 = 0.0;
for (; (e_70399 < 2.0); (e_70399 = (e_70399 + 1.0))) {
{
double u_70400 = Jmod(num(({ double t162093 = ({ double t162090 = (num(get(K_70385, NM(94), SITE(106457))) * 0.012); (t162090 + (e_70399 * 0.37)); }); add(Value(t162093), ({ const Value t162091 = T4_70387; ({ const Value t162092[] = {Value(3.0)}; invoke(t162091, NM(97), SITE(106458), t162092, uint32_t(1)); }); })); })), 1.0); double x_70401 = ((-w_70390) + ((2.0 * w_70390) * u_70400)); Value k_70402 = ({ const Value t162094 = K_70385; ({ const Value t162095[] = {({ Value t162096 = get(i_70386, NM(72), SITE(106459)); add(t162096, Value(e_70399)); })}; invoke(t162094, NM(323), SITE(106460), t162095, uint32_t(1)); }); }); double a2_70403 = Jmin(Jmin(1.0, (u_70400 * 12.0)), ((1.0 - u_70400) * 12.0));
(void)({ const Value t162097 = P14_70388; ({ const Value t162098[] = {listed({listed({listed({Value(x_70401), Value((f11572(u_70400, K_70385) + 0.4))}), listed({Value(x_70401), Value((f11572(u_70400, K_70385) + 1.6))})})}), ({ const Value t162099 = K_70385; ({ const Value t162100[] = {({ const Value t162101 = K_70385; ({ const Value t162102[] = {get(k_70402, NM(102), SITE(106461))}; invoke(t162101, NM(1440), SITE(106462), t162102, uint32_t(1)); }); }), Value(a2_70403)}; invoke(t162099, NM(188), SITE(106463), t162100, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P14_70388, NM(191), SITE(106464))))))}; invoke(t162097, NM(205), SITE(106465), t162098, uint32_t(3)); }); });
(void)({ const Value t162103 = P14_70388; ({ const Value t162104[] = {Value(x_70401), Value((f11572(u_70400, K_70385) + 1.9)), Value(0.2), ({ const Value t162105 = K_70385; ({ const Value t162106[] = {({ const Value t162107 = K_70385; ({ const Value t162108[] = {get(k_70402, NM(104), SITE(106466))}; invoke(t162107, NM(1440), SITE(106467), t162108, uint32_t(1)); }); }), Value(a2_70403)}; invoke(t162105, NM(188), SITE(106468), t162106, uint32_t(2)); }); }), Value(false)}; invoke(t162103, NM(207), SITE(106469), t162104, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// y 91698
double f11572(double u_70395, Value K_70385) { 
return ((14.0 - (5.0 * std::sin((u_70395 * M_PI)))) + (0.2 * std::sin(((num(get(K_70385, NM(94), SITE(106470))) * 0.9) + (u_70395 * 6.0)))));
}
// monkeys 93391
Value w11739(const Call& c) { (void)c;     Value K_71544 = c[0]; Value q2_71545 = c[1]; Value T4_71546 = c[2]; 
double n3_71547 = (3.0 + double(i32((num(({ const Value t165507 = T4_71546; ({ const Value t165508[] = {Value(1.0)}; invoke(t165507, NM(97), SITE(108336), t165508, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_71548 = 0.0;
for (; (j_71548 < n3_71547); (j_71548 = (j_71548 + 1.0))) {
{
bool go4_71549 = less(({ const Value t165510 = T4_71546; ({ const Value t165511[] = {Value((3.0 + j_71548))}; invoke(t165510, NM(97), SITE(108337), t165511, uint32_t(1)); }); }), Value(0.3), 0); double u_71550 = ({ double t165512 = (num(get(K_71544, NM(94), SITE(108338))) * 0.27); (t165512 + (j_71548 * 2.0)); });
(void)({ const Value t165513 = K_71544; ({ const Value t165514[] = {(go4_71549 ? TX(7925) : TX(563)), add(({ Value t165515 = get(q2_71545, NM(81), SITE(108339)); add(t165515, Value(((j_71548 - (n3_71547 / 2.0)) * 1.3))); }), Value((go4_71549 ? (std::sin(u_71550) * 2.4) : 0.0))), get(q2_71545, NM(74), SITE(108340)), made(SHAPE(1776), {Value((go4_71549 ? ((std::cos(u_71550) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t165516 = T4_71546; ({ const Value t165517[] = {Value((9.0 + j_71548))}; invoke(t165516, NM(97), SITE(108341), t165517, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_71549 ? Value(((((std::sin(u_71550) * 2.4) * ((std::cos(u_71550) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t165519 = (num(({ const Value t165518 = get(q2_71545, NM(78), SITE(108342)); truthy(t165518) ? t165518 : Value(1.0); })) * 7.0); (t165519 + j_71548); })), Value((go4_71549 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t165520 = (num(get(K_71544, NM(94), SITE(108343))) * 0.17); (t165520 + (j_71548 * 2.0)); })) * 5.0) - 2.0))))), TX(7842), TX(7843), Value(((j_71548 == 2.0) ? 0.6 : 1.0))})}; invoke(t165513, NM(914), SITE(108344), t165514, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 93550
Value w11761(const Call& c) { (void)c;   const Value P14_71672 = c.fn->held_()[0]; const Value f3_71673 = c.fn->held_()[1];   
(void)({ const Value t165836 = P14_71672; ({ const Value t165837[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t165838[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_71673, undefined, t165838, uint32_t(1)); }), Value(1.6)}; invoke(t165836, NM(205), SITE(108512), t165837, uint32_t(3)); }); });
return undefined;
}
// eve4 93963
Value w11789(const Call& c) { (void)c;     Value e_71787 = c[0]; 
return Value(less(get(e_71787, NM(179), SITE(108664)), Value(0.3), 1));
}
// function 95326
Value w11883(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z5_72142 = c.fn->held_()[0];  Value K_72144 = c[0]; 
(void)({ const Value t166689 = get(K_72144, NM(62), SITE(109088)); set(self, NM(62), t166689, SITE(109089)); t166689; });
{ double i_72145 = 6.0;
for (; (i_72145 < 12.0); (i_72145 = (i_72145 + 1.0))) {
(void)({ Value t166694 = get(self, NM(2881), SITE(109091)); double t166695 = i_72145; ({ const Value t166693 = ({ const Value t166691 = K_72144; ({ const Value t166692[] = {Value(i_72145), element(Z5_72142, i_72145)}; invoke(t166691, NM(859), SITE(109090), t166692, uint32_t(2)); }); }); put(t166694, Value(t166695), t166693); t166693; }); });
} }
return Value(1.0);
}
// add9 96998
Value f12120(Value p_73350, Value q2_73351, double k2_73352) { 
return listed({({ Value t168564 = element(p_73350, 0.0); add(t168564, Value((num(element(q2_73351, 0.0)) * k2_73352))); }), ({ Value t168565 = element(p_73350, 1.0); add(t168565, Value((num(element(q2_73351, 1.0)) * k2_73352))); }), ({ Value t168566 = element(p_73350, 2.0); add(t168566, Value((num(element(q2_73351, 2.0)) * k2_73352))); })});
}
// key2 98633
Value w12306(const Call& c) { (void)c;     Value q2_74237 = c[0]; 
return ({ const Value t169784 = ({ const Value t169782 = listed({get(q2_74237, NM(297), SITE(111296)), get(q2_74237, NM(598), SITE(111297)), get(q2_74237, NM(597), SITE(111298)), get(q2_74237, NM(599), SITE(111299))}); ({ const Value t169783[] = {Value(function(w12307, "", 1, {}, 2))}; invoke(t169782, NM(41), SITE(111300), t169783, uint32_t(1)); }); }); invoke(t169784, NM(42), SITE(111301), nullptr, uint32_t(0)); });
}
// function 100235
Value w12407(const Call& c) { (void)c;     Value i_74635 = c[0]; 
return Value((equal(get(i_74635, NM(9), SITE(112078)), TX(97)) && !truthy(get(i_74635, NM(1115), SITE(112079)))));
}
// function 100236
Value w12410(const Call& c) { (void)c;   const double s2_74637 = num(c.fn->held_()[0]);  Value i_74638 = c[0]; 
return Value((less(Value(s2_74637), get(i_74638, NM(81), SITE(112084)), 1) && less(Value(s2_74637), get(i_74638, NM(82), SITE(112085)), 0)));
}
// W6 100638
Value f12487(Value X_75010, Value side7_74946) { 
return listed({Value(Jmod(num(X_75010), 4000.0)), Value((num(side7_74946) * 3.0))});
}
// land 100990
Value w12541(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out7_75345 = c.fn->held_()[0]; const Value sg_75348 = c.fn->held_()[1];  Value X_75364 = c[0]; Value o_75365 = c[1]; 
Value p_75366 = ({ const Value t172230 = self; ({ const Value t172231[] = {X_75364, out7_75345}; invoke(t172230, NM(199), SITE(113556), t172231, uint32_t(2)); }); });
return (({ double t172237 = (num(o_75365) * num(sg_75348)); less(Value(t172237), add((less(sg_75348, Value(0.0), 0) ? get(p_75366, NM(1628), SITE(113560)) : get(p_75366, NM(1655), SITE(113561))), Value(1.0)), 0); }) ? get(p_75366, NM(176), SITE(113557)) : ({ const Value t172232 = self; ({ const Value t172233[] = {({ Obj* t172234 = object(2); copyInto(t172234, p_75366); t172234->put(NM(81), X_75364); Value{t172234}; }), sg_75348, Value(std::fabs(num(o_75365))), ({ const Value t172235 = self; ({ const Value t172236[] = {p_75366, o_75365}; invoke(t172235, NM(2885), SITE(113558), t172236, uint32_t(2)); }); })}; invoke(t172232, NM(726), SITE(113559), t172233, uint32_t(4)); }); }));
}
// vanface 103555
Value w12724(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76169 = c[0]; Value t174145 = c[1]; if (t174145.undef()) t174145 = Value(88.0); Value W6_76170 = t174145; 
(void)({ Value t174147 = ({ const Value t174146[] = {listed({Value((num(W6_76170) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W6_76170) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W6_76170, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W6_76170) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W6_76170) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3161, undefined, t174146, uint32_t(5)); }); double t174148 = (num(W6_76170) - 18.0); f4036(P14_76169, t174147, Value(76.0), Value(104.0), Value(t174148), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t174149 = P14_76169; ({ const Value t174150[] = {TX(1711), ({ const Value t174151[] = {listed({Value((num(W6_76170) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W6_76170, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W6_76170, Value(4.0)), Value(104.0), Value(5.0)}), listed({W6_76170, Value(100.0), Value(3.0)})}; call(G.pp_3161, undefined, t174151, uint32_t(4)); })}; invoke(t174149, NM(217), SITE(114874), t174150, uint32_t(2)); }); });
return undefined;
}
// lid 103579
Value w12725(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76171 = c[0]; 
(void)({ const Value t174152[] = {P14_76171, ({ const Value t174153[] = {G.PICK_3212}; call(G.shell2_3167, undefined, t174153, uint32_t(1)); }), Value(function(w12726, "", 0, {P14_76171}, 2))}; call(G.inside7_3169, undefined, t174152, uint32_t(3)); });
(void)({ const Value t174154 = P14_76171; ({ const Value t174155[] = {({ const Value t174156[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3162, undefined, t174156, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t174154, NM(192), SITE(114875), t174155, uint32_t(4)); }); });
return undefined;
}
// first 106099
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76616 = c[0]; Value back4_76617 = c[1]; 
if (!truthy(back4_76617)) {
(void)f4080(P14_76616, 92.0, 88.0, 46.0, undefined);
} else {
{
(void)({ const Value t176844 = P14_76616; ({ const Value t176845[] = {({ const Value t176846[] = {Value(56.0), Value(20.0), Value(80.0), Value(110.0)}; call(G.bx_3162, undefined, t176846, uint32_t(4)); }), TX(2338)}; invoke(t176844, NM(169), SITE(115644), t176845, uint32_t(2)); }); });
(void)f4080(P14_76616, 92.0, 88.0, 46.0, undefined);
}
}
(void)({ const Value t176847 = P14_76616; ({ const Value t176848[] = {({ const Value t176849[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3162, undefined, t176849, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t176847, NM(154), SITE(115645), t176848, uint32_t(2)); }); });
(void)({ const Value t176850 = P14_76616; ({ const Value t176851[] = {({ const Value t176852[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3162, undefined, t176852, uint32_t(4)); }), TX(2304)}; invoke(t176850, NM(169), SITE(115646), t176851, uint32_t(2)); }); });
(void)({ const Value t176853 = P14_76616; ({ const Value t176854[] = {({ const Value t176855[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3162, undefined, t176855, uint32_t(5)); }), TX(2304)}; invoke(t176853, NM(154), SITE(115647), t176854, uint32_t(2)); }); });
(void)({ const Value t176856 = P14_76616; ({ const Value t176857[] = {({ const Value t176858[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3162, undefined, t176858, uint32_t(5)); }), TX(1410)}; invoke(t176856, NM(154), SITE(115648), t176857, uint32_t(2)); }); });
(void)({ const Value t176859 = P14_76616; ({ const Value t176860[] = {({ const Value t176861[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3162, undefined, t176861, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t176859, NM(192), SITE(115649), t176860, uint32_t(4)); }); });
return undefined;
}
// front 107089
Value w12982(const Call& c) { (void)c;     Value P14_76805 = c[0]; 
(void)f4088(P14_76805, 1.0);
return undefined;
}
// back 107520
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76894 = c[0]; 
(void)({ const Value t178629[] = {P14_76894, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3284, undefined, t178629, uint32_t(5)); });
(void)({ const Value t178630[] = {P14_76894, ({ const Value t178631[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3162, undefined, t178631, uint32_t(4)); }), Value(function(w13020, "", 0, {P14_76894}, 2))}; call(G.inside7_3169, undefined, t178630, uint32_t(3)); });
(void)({ const Value t178632[] = {P14_76894, TX(23), ({ const Value t178633[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3162, undefined, t178633, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178632, uint32_t(3)); });
(void)({ const Value t178634[] = {P14_76894, TX(1711), ({ const Value t178635[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3162, undefined, t178635, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178634, uint32_t(3)); });
return undefined;
}
// dash 111840
Value w13217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77965 = c[0]; 
(void)({ const Value t187308 = P14_77965; ({ const Value t187309[] = {({ const Value t187310[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box5_3321, undefined, t187310, uint32_t(5)); }), TX(1407)}; invoke(t187308, NM(169), SITE(119160), t187309, uint32_t(2)); }); });
(void)({ const Value t187311 = P14_77965; ({ const Value t187312[] = {({ const Value t187313[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box5_3321, undefined, t187313, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t187311, NM(1710), SITE(119161), t187312, uint32_t(4)); }); });
Value t_77966 = ({ const Value t187314[] = {TX(9981)}; call(G.half2_3316, undefined, t187314, uint32_t(1)); });
(void)({ const Value t187315 = P14_77965; ({ const Value t187316[] = {t_77966}; invoke(t187315, NM(154), SITE(119162), t187316, uint32_t(1)); }); });
(void)({ const Value t187317 = P14_77965; ({ const Value t187318[] = {t_77966, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.1)}), listed({Value(0.85), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t187317, NM(192), SITE(119163), t187318, uint32_t(4)); }); });
(void)({ const Value t187319 = P14_77965; ({ const Value t187320[] = {t_77966, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1621), Value(0.9)}), listed({Value(0.24), TX(1621), Value(0.0)}), listed({Value(0.33), TX(1339), Value(0.35)}), listed({Value(0.42), TX(1621), Value(0.0)}), listed({Value(0.58), TX(1621), Value(0.0)}), listed({Value(0.67), TX(1339), Value(0.35)}), listed({Value(0.76), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t187319, NM(1708), SITE(119164), t187320, uint32_t(4)); }); });
(void)({ const Value t187321 = P14_77965; ({ const Value t187322[] = {t_77966, Value(0.5), TX(2299), Value(0.8)}; invoke(t187321, NM(156), SITE(119165), t187322, uint32_t(4)); }); });
Value c2_77967 = ({ const Value t187323[] = {TX(9982)}; call(G.half2_3316, undefined, t187323, uint32_t(1)); });
(void)({ const Value t187324 = P14_77965; ({ const Value t187325[] = {c2_77967, TX(1407)}; invoke(t187324, NM(154), SITE(119166), t187325, uint32_t(2)); }); });
(void)({ const Value t187326 = P14_77965; ({ const Value t187327[] = {c2_77967, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1407)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1407)}), listed({Value(1.0), TX(1551)})})}; invoke(t187326, NM(192), SITE(119167), t187327, uint32_t(4)); }); });
(void)({ const Value t187328 = P14_77965; ({ const Value t187329[] = {c2_77967, Value(0.45), TX(1408), Value(0.6)}; invoke(t187328, NM(156), SITE(119168), t187329, uint32_t(4)); }); });
(void)({ const Value t187330 = P14_77965; ({ const Value t187331[] = {({ const Value t187332[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_3320, undefined, t187332, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t187330, NM(154), SITE(119169), t187331, uint32_t(2)); }); });
(void)({ const Value t187333 = P14_77965; ({ const Value t187334[] = {({ const Value t187335[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_3320, undefined, t187335, uint32_t(3)); }), TX(1408)}; invoke(t187333, NM(154), SITE(119170), t187334, uint32_t(2)); }); });
for (Walk t187336(listed({listed({Value((-4.0)), TX(22)}), listed({Value(0.0), TX(1410)}), listed({Value(4.0), listed({Value(52.0), Value(104.0), Value(66.0)})})})); t187336.next();) { const Value t187337 = listOf(t187336.now()); Value x_77968 = element(t187337, 0.0); Value q2_77969 = element(t187337, 1.0);
(void)({ const Value t187338 = P14_77965; ({ const Value t187339[] = {({ const Value t187340[] = {x_77968, Value((-46.6)), Value(0.9)}; call(G.ov2_3320, undefined, t187340, uint32_t(3)); }), q2_77969}; invoke(t187338, NM(154), SITE(119171), t187339, uint32_t(2)); }); });
}
return undefined;
}
// bonnet 112700
Value w13257(const Call& c) { (void)c;     Value P14_78190 = c[0]; 
(void)({ const Value t188759 = P14_78190; ({ const Value t188760[] = {TX(10259), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t188759, NM(192), SITE(119684), t188760, uint32_t(4)); }); });
(void)({ const Value t188761 = P14_78190; ({ const Value t188762[] = {TX(10260), Value(0.4), TX(2299), Value(0.6)}; invoke(t188761, NM(156), SITE(119685), t188762, uint32_t(4)); }); });
Value S37_78191 = TX(10261);
(void)({ const Value t188763 = P14_78190; ({ const Value t188764[] = {S37_78191}; invoke(t188763, NM(154), SITE(119686), t188764, uint32_t(1)); }); });
(void)({ const Value t188765 = P14_78190; ({ const Value t188766[] = {S37_78191, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t188765, NM(192), SITE(119687), t188766, uint32_t(4)); }); });
(void)({ const Value t188767 = P14_78190; ({ const Value t188768[] = {S37_78191, Value(0.4), TX(2299), Value(0.6)}; invoke(t188767, NM(156), SITE(119688), t188768, uint32_t(4)); }); });
(void)({ const Value t188769 = P14_78190; ({ const Value t188770[] = {TX(10262), Value(0.9), TX(1408), Value(1.0)}; invoke(t188769, NM(156), SITE(119689), t188770, uint32_t(4)); }); });
(void)({ const Value t188771 = P14_78190; ({ const Value t188772[] = {TX(10263), Value(0.9), TX(1408), Value(1.0)}; invoke(t188771, NM(156), SITE(119690), t188772, uint32_t(4)); }); });
return undefined;
}
// rear 112913
Value w13265(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78225 = c[0]; 
Value D9_78226 = ({ const Value t189090[] = {G.B21_3384}; call(G.sym_3368, undefined, t189090, uint32_t(1)); });
(void)({ const Value t189091 = P14_78225; ({ const Value t189092[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t189091, NM(513), SITE(119818), t189092, uint32_t(3)); }); });
(void)({ const Value t189093[] = {P14_78225, Value(128.0), Value(13.0), Value(30.0)}; call(G.under5_3374, undefined, t189093, uint32_t(4)); });
(void)({ const Value t189094 = P14_78225; ({ const Value t189095[] = {D9_78226}; invoke(t189094, NM(154), SITE(119819), t189095, uint32_t(1)); }); });
(void)({ const Value t189096[] = {P14_78225, D9_78226, Value(89.8), Value(23.0), Value(144.2)}; call(G.round11_3372, undefined, t189096, uint32_t(5)); });
(void)({ const Value t189097[] = {P14_78225, D9_78226, Value(54.0), Value(62.0), Value(68.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t189097, uint32_t(7)); });
(void)({ const Value t189098[] = {P14_78225, D9_78226, Value(33.0), Value(45.0), Value(57.0), TX(1400), Value(0.3)}; call(G.band4_3373, undefined, t189098, uint32_t(7)); });
Value W6_78227 = TX(10336);
(void)({ const Value t189099[] = {P14_78225, W6_78227, TX(10337), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t189099, uint32_t(6)); });
(void)({ const Value t189100 = P14_78225; ({ const Value t189101[] = {W6_78227, Value(0.45), TX(2299), Value(0.7)}; invoke(t189100, NM(156), SITE(119820), t189101, uint32_t(4)); }); });
Value S37_78228 = TX(10338);
(void)({ const Value t189102 = P14_78225; ({ const Value t189103[] = {S37_78228}; invoke(t189102, NM(154), SITE(119821), t189103, uint32_t(1)); }); });
(void)({ const Value t189104 = P14_78225; ({ const Value t189105[] = {S37_78228, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.4), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t189104, NM(192), SITE(119822), t189105, uint32_t(4)); }); });
(void)({ const Value t189106 = P14_78225; ({ const Value t189107[] = {TX(10339), Value(0.5), TX(2299), Value(0.8)}; invoke(t189106, NM(156), SITE(119823), t189107, uint32_t(4)); }); });
(void)({ const Value t189108 = P14_78225; ({ const Value t189109[] = {TX(1405), TX(10340), TX(8024)}; invoke(t189108, NM(217), SITE(119824), t189109, uint32_t(3)); }); });
(void)({ const Value t189110 = P14_78225; ({ const Value t189111[] = {({ const Value t189112[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_3370, undefined, t189112, uint32_t(4)); }), TX(1408)}; invoke(t189110, NM(154), SITE(119825), t189111, uint32_t(2)); }); });
(void)({ const Value t189113 = P14_78225; ({ const Value t189114[] = {TX(10341), Value(1.2), TX(1408), Value(1.0)}; invoke(t189113, NM(156), SITE(119826), t189114, uint32_t(4)); }); });
(void)({ const Value t189115 = P14_78225; ({ const Value t189116[] = {TX(10342), Value(0.8), TX(1408), Value(1.0)}; invoke(t189115, NM(156), SITE(119827), t189116, uint32_t(4)); }); });
(void)({ const Value t189117 = P14_78225; ({ const Value t189118[] = {TX(10343), TX(2304)}; invoke(t189117, NM(154), SITE(119828), t189118, uint32_t(2)); }); });
(void)({ const Value t189119 = P14_78225; ({ const Value t189120[] = {TX(10344), Value(0.55), TX(2299), Value(0.85)}; invoke(t189119, NM(1709), SITE(119829), t189120, uint32_t(4)); }); });
(void)({ const Value t189121 = P14_78225; ({ const Value t189122[] = {TX(10345), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t189121, NM(1710), SITE(119830), t189122, uint32_t(4)); }); });
(void)({ const Value t189123 = P14_78225; ({ const Value t189124[] = {TX(10346), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t189123, NM(1710), SITE(119831), t189124, uint32_t(4)); }); });
(void)({ const Value t189125 = P14_78225; ({ const Value t189126[] = {({ const Value t189127[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_3370, undefined, t189127, uint32_t(3)); }), TX(2318)}; invoke(t189125, NM(154), SITE(119832), t189126, uint32_t(2)); }); });
(void)({ const Value t189128 = P14_78225; ({ const Value t189129[] = {({ const Value t189130[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_3370, undefined, t189130, uint32_t(3)); }), TX(1408)}; invoke(t189128, NM(154), SITE(119833), t189129, uint32_t(2)); }); });
(void)({ const Value t189131 = P14_78225; ({ const Value t189132[] = {({ const Value t189133[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_3370, undefined, t189133, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t189131, NM(156), SITE(119834), t189132, uint32_t(4)); }); });
Value L2_78229 = TX(10347);
(void)({ const Value t189134 = P14_78225; ({ const Value t189135[] = {L2_78229, TX(1408)}; invoke(t189134, NM(169), SITE(119835), t189135, uint32_t(2)); }); });
(void)({ const Value t189136 = P14_78225; ({ const Value t189137[] = {TX(23), TX(10348), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t189136, NM(217), SITE(119836), t189137, uint32_t(3)); }); });
(void)({ const Value t189138 = P14_78225; ({ const Value t189139[] = {TX(10349), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t189138, NM(169), SITE(119837), t189139, uint32_t(2)); }); });
(void)({ const Value t189140 = P14_78225; ({ const Value t189141[] = {TX(10350), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t189140, NM(169), SITE(119838), t189141, uint32_t(2)); }); });
(void)({ const Value t189142 = P14_78225; ({ const Value t189143[] = {TX(1711), TX(10351), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t189142, NM(217), SITE(119839), t189143, uint32_t(3)); }); });
(void)({ const Value t189144 = P14_78225; ({ const Value t189145[] = {TX(2329), TX(10352), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t189144, NM(217), SITE(119840), t189145, uint32_t(3)); }); });
(void)({ const Value t189146 = P14_78225; ({ const Value t189147[] = {TX(10353), Value(0.7), TX(1408), Value(1.0)}; invoke(t189146, NM(1709), SITE(119841), t189147, uint32_t(4)); }); });
(void)({ const Value t189148 = P14_78225; ({ const Value t189149[] = {L2_78229, Value(0.45), TX(2299), Value(0.8)}; invoke(t189148, NM(1709), SITE(119842), t189149, uint32_t(4)); }); });
(void)({ const Value t189150 = P14_78225; ({ const Value t189151[] = {TX(10354), Value(0.4), TX(2299), Value(0.45)}; invoke(t189150, NM(1709), SITE(119843), t189151, uint32_t(4)); }); });
Value N8_78230 = TX(10355);
(void)({ const Value t189152 = P14_78225; ({ const Value t189153[] = {N8_78230, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.7), TX(1400), Value(0.45)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t189152, NM(192), SITE(119844), t189153, uint32_t(4)); }); });
(void)({ const Value t189154 = P14_78225; ({ const Value t189155[] = {({ const Value t189156[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box6_3371, undefined, t189156, uint32_t(5)); }), TX(1408)}; invoke(t189154, NM(154), SITE(119845), t189155, uint32_t(2)); }); });
(void)({ const Value t189157 = P14_78225; ({ const Value t189158[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t189157, NM(542), SITE(119846), t189158, uint32_t(4)); }); });
(void)({ const Value t189159 = P14_78225; ({ const Value t189160[] = {TX(142), TX(10356), TX(8024)}; invoke(t189159, NM(217), SITE(119847), t189160, uint32_t(3)); }); });
Value U2_78231 = TX(10357);
(void)({ const Value t189161 = P14_78225; ({ const Value t189162[] = {U2_78231, TX(2304)}; invoke(t189161, NM(154), SITE(119848), t189162, uint32_t(2)); }); });
(void)({ const Value t189163 = P14_78225; ({ const Value t189164[] = {U2_78231, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t189163, NM(192), SITE(119849), t189164, uint32_t(4)); }); });
(void)({ const Value t189165 = P14_78225; ({ const Value t189166[] = {TX(10358), TX(1408)}; invoke(t189165, NM(154), SITE(119850), t189166, uint32_t(2)); }); });
{ double x_78232 = (-40.0);
for (; (x_78232 <= 40.0); (void)(x_78232 = (x_78232 + 4.0))) {
(void)({ const Value t189168 = P14_78225; ({ const Value t189169[] = {glue({TX(2295), Value(x_78232), TX(10359)}), Value(0.4), TX(2318), Value(0.5)}; invoke(t189168, NM(156), SITE(119851), t189169, uint32_t(4)); }); });
} }
(void)({ const Value t189170 = P14_78225; ({ const Value t189171[] = {U2_78231, Value(0.4), TX(2299), Value(0.6)}; invoke(t189170, NM(156), SITE(119852), t189171, uint32_t(4)); }); });
(void)({ const Value t189172 = P14_78225; ({ const Value t189173[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t189172, NM(709), SITE(119853), t189173, uint32_t(3)); }); });
(void)({ const Value t189174 = P14_78225; ({ const Value t189175[] = {({ const Value t189176[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_3370, undefined, t189176, uint32_t(3)); }), Value(0.8), TX(1407), Value(0.9)}; invoke(t189174, NM(1709), SITE(119854), t189175, uint32_t(4)); }); });
return undefined;
}
// front 112963
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78233 = c[0]; 
Value D9_78234 = ({ const Value t189177[] = {G.F21_3385}; call(G.sym_3368, undefined, t189177, uint32_t(1)); });
(void)({ const Value t189178 = P14_78233; ({ const Value t189179[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t189178, NM(513), SITE(119855), t189179, uint32_t(3)); }); });
(void)({ const Value t189180 = P14_78233; ({ const Value t189181[] = {D9_78234}; invoke(t189180, NM(154), SITE(119856), t189181, uint32_t(1)); }); });
(void)({ const Value t189182[] = {P14_78233, D9_78234, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_3372, undefined, t189182, uint32_t(5)); });
Value W6_78235 = TX(10360);
(void)({ const Value t189183[] = {P14_78233, W6_78235, TX(10361), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t189183, uint32_t(6)); });
(void)({ const Value t189184 = P14_78233; ({ const Value t189185[] = {({ const Value t189186[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box6_3371, undefined, t189186, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189184, NM(154), SITE(119857), t189185, uint32_t(3)); }); });
(void)({ const Value t189187 = P14_78233; ({ const Value t189188[] = {TX(10362), Value(0.9), TX(1408), Value(1.0)}; invoke(t189187, NM(156), SITE(119858), t189188, uint32_t(4)); }); });
(void)({ const Value t189189 = P14_78233; ({ const Value t189190[] = {TX(10363), Value(0.9), TX(1408), Value(1.0)}; invoke(t189189, NM(156), SITE(119859), t189190, uint32_t(4)); }); });
Value N8_78236 = TX(10364);
(void)({ const Value t189191 = P14_78233; ({ const Value t189192[] = {N8_78236, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.16)})})}; invoke(t189191, NM(192), SITE(119860), t189192, uint32_t(4)); }); });
(void)({ const Value t189193 = P14_78233; ({ const Value t189194[] = {TX(10365), Value(0.5), TX(2299), Value(0.85)}; invoke(t189193, NM(1709), SITE(119861), t189194, uint32_t(4)); }); });
(void)({ const Value t189195 = P14_78233; ({ const Value t189196[] = {TX(10366), Value(1.6), TX(1400), Value(0.28)}; invoke(t189195, NM(1709), SITE(119862), t189196, uint32_t(4)); }); });
Value G14_78237 = TX(10367);
(void)({ const Value t189197 = P14_78233; ({ const Value t189198[] = {G14_78237, TX(1408)}; invoke(t189197, NM(154), SITE(119863), t189198, uint32_t(2)); }); });
{ double x_78241 = (-36.0);
for (; (x_78241 <= 36.0); (void)(x_78241 = (x_78241 + 4.0))) {
(void)({ const Value t189200 = P14_78233; ({ const Value t189201[] = {glue({TX(2295), Value((x_78241 - 2.0)), TX(10368), Value((x_78241 - 2.0)), TX(10369)}), Value(0.35), TX(2318), Value(0.5)}; invoke(t189200, NM(156), SITE(119864), t189201, uint32_t(4)); }); });
} }
(void)({ const Value t189202 = P14_78233; ({ const Value t189203[] = {TX(10370), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t189202, NM(156), SITE(119865), t189203, uint32_t(4)); }); });
(void)({ const Value t189204 = P14_78233; ({ const Value t189205[] = {G14_78237, Value(0.5), TX(2299), Value(0.8)}; invoke(t189204, NM(156), SITE(119866), t189205, uint32_t(4)); }); });
(void)({ const Value t189206 = P14_78233; ({ const Value t189207[] = {({ const Value t189208[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_3370, undefined, t189208, uint32_t(3)); }), TX(1408)}; invoke(t189206, NM(154), SITE(119867), t189207, uint32_t(2)); }); });
(void)({ const Value t189209 = P14_78233; ({ const Value t189210[] = {({ const Value t189211[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_3370, undefined, t189211, uint32_t(3)); }), TX(2318), Value(0.9)}; invoke(t189209, NM(154), SITE(119868), t189210, uint32_t(3)); }); });
(void)({ const Value t189212 = P14_78233; ({ const Value t189213[] = {({ const Value t189214[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_3370, undefined, t189214, uint32_t(3)); }), TX(1408), Value(0.7)}; invoke(t189212, NM(154), SITE(119869), t189213, uint32_t(3)); }); });
(void)({ const Value t189215 = P14_78233; ({ const Value t189216[] = {({ const Value t189217[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_3370, undefined, t189217, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t189215, NM(156), SITE(119870), t189216, uint32_t(4)); }); });
Value L2_78238 = TX(10371);
(void)({ const Value t189218 = P14_78233; ({ const Value t189219[] = {L2_78238, TX(1408)}; invoke(t189218, NM(169), SITE(119871), t189219, uint32_t(2)); }); });
(void)({ const Value t189220 = P14_78233; ({ const Value t189221[] = {TX(10372), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t189220, NM(169), SITE(119872), t189221, uint32_t(2)); }); });
(void)({ const Value t189222 = P14_78233; ({ const Value t189223[] = {TX(1711), TX(10373), TX(1410)}; invoke(t189222, NM(217), SITE(119873), t189223, uint32_t(3)); }); });
(void)({ const Value t189224 = P14_78233; ({ const Value t189225[] = {({ const Value t189226[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_3370, undefined, t189226, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t189224, NM(169), SITE(119874), t189225, uint32_t(2)); }); });
(void)({ const Value t189227 = P14_78233; ({ const Value t189228[] = {TX(166), ({ const Value t189229[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_3370, undefined, t189229, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t189227, NM(217), SITE(119875), t189228, uint32_t(3)); }); });
(void)({ const Value t189230 = P14_78233; ({ const Value t189231[] = {({ const Value t189232[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_3370, undefined, t189232, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t189230, NM(169), SITE(119876), t189231, uint32_t(2)); }); });
(void)({ const Value t189233 = P14_78233; ({ const Value t189234[] = {({ const Value t189235[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_3370, undefined, t189235, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t189233, NM(169), SITE(119877), t189234, uint32_t(2)); }); });
(void)({ const Value t189236 = P14_78233; ({ const Value t189237[] = {TX(8000), TX(10374), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t189236, NM(217), SITE(119878), t189237, uint32_t(3)); }); });
(void)({ const Value t189238 = P14_78233; ({ const Value t189239[] = {TX(10375), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t189238, NM(169), SITE(119879), t189239, uint32_t(2)); }); });
(void)({ const Value t189240 = P14_78233; ({ const Value t189241[] = {TX(10376), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t189240, NM(1709), SITE(119880), t189241, uint32_t(4)); }); });
(void)({ const Value t189242 = P14_78233; ({ const Value t189243[] = {L2_78238, Value(0.5), TX(2299), Value(0.8)}; invoke(t189242, NM(1709), SITE(119881), t189243, uint32_t(4)); }); });
Value M6_78239 = TX(10377);
(void)({ const Value t189244 = P14_78233; ({ const Value t189245[] = {M6_78239, TX(1408)}; invoke(t189244, NM(154), SITE(119882), t189245, uint32_t(2)); }); });
{ double r_78242 = 0.0;
for (; (r_78242 < 4.0); (r_78242 = (r_78242 + 1.0))) {
{ double x_78243 = ((-36.0) + (Jmod(r_78242, 2.0) * 2.0));
for (; (x_78243 <= 36.0); (void)(x_78243 = (x_78243 + 4.0))) {
if (({ double t189248 = std::fabs(x_78243); (t189248 < (34.0 + (r_78242 * 1.6))); })) {
(void)({ const Value t189249 = P14_78233; ({ const Value t189250[] = {glue({TX(2295), Value((x_78243 - 1.6)), TX(25), Value((30.4 + (r_78242 * 3.0))), TX(10378)}), Value(0.35), TX(2318), Value(0.5)}; invoke(t189249, NM(156), SITE(119883), t189250, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t189251 = P14_78233; ({ const Value t189252[] = {M6_78239, Value(0.5), TX(2299), Value(0.7)}; invoke(t189251, NM(156), SITE(119884), t189252, uint32_t(4)); }); });
Value F6_78240 = TX(10379);
(void)({ const Value t189253 = P14_78233; ({ const Value t189254[] = {F6_78240, TX(1408)}; invoke(t189253, NM(169), SITE(119885), t189254, uint32_t(2)); }); });
for (Walk t189255(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t189255.next();) { const Value t189256 = listOf(t189255.now()); Value y_78244 = element(t189256, 0.0); Value x_78245 = element(t189256, 1.0); Value q2_78246 = element(t189256, 2.0);
{
(void)({ const Value t189257 = P14_78233; ({ const Value t189258[] = {glue({TX(2295), q2_78246, TX(25), add(y_78244, Value(0.6)), TX(10380), add(y_78244, Value(0.4)), TX(10381), Value((num(y_78244) - 0.4)), TX(183), x_78245, TX(25), Value((num(y_78244) - 1.6)), TX(10382), Value((num(y_78244) - 1.6)), TX(10383), Value((num(y_78244) - 1.8)), TX(183), Value((num(q2_78246) - 0.5)), TX(25), Value((num(y_78244) - 1.4)), TX(2297)}), TX(2304)}; invoke(t189257, NM(169), SITE(119886), t189258, uint32_t(2)); }); });
(void)({ const Value t189259 = P14_78233; ({ const Value t189260[] = {glue({TX(2295), Value((num(q2_78246) - 0.2)), TX(25), add(y_78244, Value(0.5)), TX(10380), add(y_78244, Value(0.3)), TX(10381), Value((num(y_78244) - 0.5)), TX(183), x_78245, TX(25), Value((num(y_78244) - 1.6))}), Value(0.5), TX(2318), Value(0.8)}; invoke(t189259, NM(1709), SITE(119887), t189260, uint32_t(4)); }); });
}
}
(void)({ const Value t189261 = P14_78233; ({ const Value t189262[] = {F6_78240, Value(0.45), TX(2299), Value(0.6)}; invoke(t189261, NM(1709), SITE(119888), t189262, uint32_t(4)); }); });
(void)({ const Value t189263 = P14_78233; ({ const Value t189264[] = {TX(10384), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t189263, NM(192), SITE(119889), t189264, uint32_t(4)); }); });
(void)({ const Value t189265 = P14_78233; ({ const Value t189266[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t189265, NM(542), SITE(119890), t189266, uint32_t(4)); }); });
(void)({ const Value t189267 = P14_78233; ({ const Value t189268[] = {TX(10385), TX(1408)}; invoke(t189267, NM(154), SITE(119891), t189268, uint32_t(2)); }); });
(void)({ const Value t189269 = P14_78233; ({ const Value t189270[] = {TX(10386), Value(0.4), TX(2299), Value(0.5)}; invoke(t189269, NM(1709), SITE(119892), t189270, uint32_t(4)); }); });
(void)({ const Value t189271 = P14_78233; ({ const Value t189272[] = {TX(10387), Value(0.4), TX(2299), Value(0.35)}; invoke(t189271, NM(1709), SITE(119893), t189272, uint32_t(4)); }); });
return undefined;
}
// function 113762
Value w13299(const Call& c) { (void)c;     const Value t190666 = listOf(c[0]); Value q2_78415 = element(t190666, 0.0); Value a2_78416 = element(t190666, 1.0); 
return listed({q2_78415, (less(a2_78416, Value(0.0), 0) ? TX(1551) : TX(1408)), Value(std::fabs(num(a2_78416)))});
}
// bonnet 114576
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78659 = c[0]; 
Value mid6_78660 = TX(10937); Value wl_78661 = TX(10938); Value wr_78662 = TX(10939);
(void)({ const Value t192029 = P14_78659; ({ const Value t192030[] = {mid6_78660, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192029, NM(192), SITE(120972), t192030, uint32_t(4)); }); });
(void)({ const Value t192031 = P14_78659; ({ const Value t192032[] = {TX(10940), Value(0.4), TX(2299), Value(0.4)}; invoke(t192031, NM(156), SITE(120973), t192032, uint32_t(4)); }); });
for (Walk t192033(listed({wl_78661, wr_78662})); t192033.next();) { Value d_78663 = t192033.now();
{
(void)({ const Value t192034 = P14_78659; ({ const Value t192035[] = {d_78663, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192034, NM(192), SITE(120974), t192035, uint32_t(4)); }); });
(void)({ const Value t192036 = P14_78659; ({ const Value t192037[] = {d_78663, Value(0.4), TX(2299), Value(0.5)}; invoke(t192036, NM(156), SITE(120975), t192037, uint32_t(4)); }); });
}
}
(void)({ const Value t192038 = P14_78659; ({ const Value t192039[] = {TX(10941), Value(0.7), TX(2317), Value(0.9)}; invoke(t192038, NM(156), SITE(120976), t192039, uint32_t(4)); }); });
(void)({ const Value t192040 = P14_78659; ({ const Value t192041[] = {TX(10942), Value(0.7), TX(2317), Value(0.9)}; invoke(t192040, NM(156), SITE(120977), t192041, uint32_t(4)); }); });
(void)({ const Value t192042 = P14_78659; ({ const Value t192043[] = {({ const Value t192044[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3403, undefined, t192044, uint32_t(4)); }), TX(1407)}; invoke(t192042, NM(154), SITE(120978), t192043, uint32_t(2)); }); });
(void)({ const Value t192045 = P14_78659; ({ const Value t192046[] = {({ const Value t192047[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3403, undefined, t192047, uint32_t(4)); }), TX(1407)}; invoke(t192045, NM(154), SITE(120979), t192046, uint32_t(2)); }); });
return undefined;
}
// front 115583
Value w13380(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78895 = c[0]; 
(void)({ const Value t193732 = P14_78895; ({ const Value t193733[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t193732, NM(513), SITE(121634), t193733, uint32_t(3)); }); });
(void)({ const Value t193734 = P14_78895; ({ const Value t193735[] = {TX(11271), TX(1408)}; invoke(t193734, NM(154), SITE(121635), t193735, uint32_t(2)); }); });
Value O2_78896 = ({ const Value t193736[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_3400, undefined, t193736, uint32_t(1)); });
(void)({ const Value t193737[] = {P14_78895, O2_78896, Value(90.75), Value(131.5), made(SHAPE(1889), {Value(0.45), Value(0.3)})}; call(G.shell3_3404, undefined, t193737, uint32_t(5)); });
(void)({ const Value t193738[] = {P14_78895, ({ const Value t193739[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_3400, undefined, t193739, uint32_t(1)); }), ({ const Value t193740[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3400, undefined, t193740, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t193738, uint32_t(6)); });
(void)({ const Value t193741 = P14_78895; ({ const Value t193742[] = {TX(11272), Value(1.0), TX(1408)}; invoke(t193741, NM(156), SITE(121636), t193742, uint32_t(3)); }); });
(void)({ const Value t193743 = P14_78895; ({ const Value t193744[] = {TX(11273), Value(1.0), TX(1408)}; invoke(t193743, NM(156), SITE(121637), t193744, uint32_t(3)); }); });
(void)({ const Value t193745 = P14_78895; ({ const Value t193746[] = {({ const Value t193747[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3400, undefined, t193747, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1339), Value(0.75)}), listed({Value(0.45), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t193745, NM(192), SITE(121638), t193746, uint32_t(4)); }); });
(void)({ const Value t193748[] = {P14_78895, TX(11274), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1400), Value(0.35)})})}; call(G.side4_3408, undefined, t193748, uint32_t(5)); });
for (Walk t193749(listed({Value(1.0)})); t193749.next();) { Value x_78902 = t193749.now();
(void)({ const Value t193750 = P14_78895; ({ const Value t193751[] = {TX(11275), Value(0.5), TX(1400), Value(0.7)}; invoke(t193750, NM(1709), SITE(121639), t193751, uint32_t(4)); }); });
}
(void)({ const Value t193752 = P14_78895; ({ const Value t193753[] = {TX(11276), Value(0.95), TX(1408), Value(0.85)}; invoke(t193752, NM(156), SITE(121640), t193753, uint32_t(4)); }); });
(void)({ const Value t193754 = P14_78895; ({ const Value t193755[] = {TX(11277), Value(0.6), TX(1408), Value(0.75)}; invoke(t193754, NM(1709), SITE(121641), t193755, uint32_t(4)); }); });
(void)({ const Value t193756 = P14_78895; ({ const Value t193757[] = {TX(11278), Value(0.4), TX(2299), Value(0.55)}; invoke(t193756, NM(1709), SITE(121642), t193757, uint32_t(4)); }); });
(void)({ const Value t193758[] = {P14_78895, TX(11279), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.35), TX(1339), Value(0.5)}), listed({Value(0.7), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.4)})})}; call(G.side4_3408, undefined, t193758, uint32_t(5)); });
Value L2_78897 = TX(11280);
(void)({ const Value t193759 = P14_78895; ({ const Value t193760[] = {TX(11281), TX(1339), Value(0.45)}; invoke(t193759, NM(169), SITE(121643), t193760, uint32_t(3)); }); });
(void)({ const Value t193761 = P14_78895; ({ const Value t193762[] = {TX(11282), Value(0.4), TX(1400), Value(0.5)}; invoke(t193761, NM(1709), SITE(121644), t193762, uint32_t(4)); }); });
(void)({ const Value t193763 = P14_78895; ({ const Value t193764[] = {L2_78897, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t193763, NM(169), SITE(121645), t193764, uint32_t(2)); }); });
Value i_78898 = TX(11283);
(void)({ const Value t193765 = P14_78895; ({ const Value t193766[] = {i_78898, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t193765, NM(169), SITE(121646), t193766, uint32_t(2)); }); });
(void)({ const Value t193767 = P14_78895; ({ const Value t193768[] = {i_78898, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t193767, NM(1710), SITE(121647), t193768, uint32_t(4)); }); });
(void)({ const Value t193769 = P14_78895; ({ const Value t193770[] = {TX(11284), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t193769, NM(169), SITE(121648), t193770, uint32_t(2)); }); });
(void)({ const Value t193771 = P14_78895; ({ const Value t193772[] = {({ const Value t193773[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3402, undefined, t193773, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t193771, NM(169), SITE(121649), t193772, uint32_t(2)); }); });
(void)({ const Value t193774 = P14_78895; ({ const Value t193775[] = {({ const Value t193776[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3402, undefined, t193776, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t193774, NM(1709), SITE(121650), t193775, uint32_t(4)); }); });
(void)({ const Value t193777 = P14_78895; ({ const Value t193778[] = {({ const Value t193779[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_3403, undefined, t193779, uint32_t(3)); }), TX(1408)}; invoke(t193777, NM(169), SITE(121651), t193778, uint32_t(2)); }); });
(void)({ const Value t193780 = P14_78895; ({ const Value t193781[] = {TX(166), ({ const Value t193782[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_3403, undefined, t193782, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t193780, NM(217), SITE(121652), t193781, uint32_t(3)); }); });
if (!truthy(({ const Value t193783[] = {P14_78895, TX(166)}; call(G.on2_3406, undefined, t193783, uint32_t(2)); }))) {
(void)({ const Value t193784 = P14_78895; ({ const Value t193785[] = {({ const Value t193786[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_3403, undefined, t193786, uint32_t(3)); }), TX(1551), Value(0.7)}; invoke(t193784, NM(169), SITE(121653), t193785, uint32_t(3)); }); });
}
(void)({ const Value t193787 = P14_78895; ({ const Value t193788[] = {TX(8000), ({ const Value t193789[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_3403, undefined, t193789, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t193787, NM(217), SITE(121654), t193788, uint32_t(3)); }); });
(void)({ const Value t193790 = P14_78895; ({ const Value t193791[] = {({ const Value t193792[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_3403, undefined, t193792, uint32_t(3)); }), TX(1408), Value(0.5)}; invoke(t193790, NM(169), SITE(121655), t193791, uint32_t(3)); }); });
(void)({ const Value t193793 = P14_78895; ({ const Value t193794[] = {TX(1711), TX(11285), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t193793, NM(217), SITE(121656), t193794, uint32_t(3)); }); });
for (Walk t193795(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t193795.next();) { Value x_78903 = t193795.now();
(void)({ const Value t193796 = P14_78895; ({ const Value t193797[] = {glue({TX(2295), x_78903, TX(10179), add(x_78903, Value(0.6)), TX(11286)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t193796, NM(1709), SITE(121657), t193797, uint32_t(4)); }); });
}
(void)({ const Value t193798 = P14_78895; ({ const Value t193799[] = {TX(11287), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t193798, NM(1709), SITE(121658), t193799, uint32_t(4)); }); });
(void)({ const Value t193800 = P14_78895; ({ const Value t193801[] = {TX(11288), TX(1551), Value(0.22)}; invoke(t193800, NM(169), SITE(121659), t193801, uint32_t(3)); }); });
(void)({ const Value t193802 = P14_78895; ({ const Value t193803[] = {L2_78897, Value(0.5), TX(1408), Value(0.85)}; invoke(t193802, NM(1709), SITE(121660), t193803, uint32_t(4)); }); });
(void)({ const Value t193804 = P14_78895; ({ const Value t193805[] = {({ const Value t193806[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_3400, undefined, t193806, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.45), TX(1339), Value(0.25)}), listed({Value(0.8), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t193804, NM(192), SITE(121661), t193805, uint32_t(4)); }); });
(void)({ const Value t193807 = P14_78895; ({ const Value t193808[] = {TX(11289), TX(1400), Value(0.55)}; invoke(t193807, NM(169), SITE(121662), t193808, uint32_t(3)); }); });
(void)({ const Value t193809 = P14_78895; ({ const Value t193810[] = {TX(11289), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.3)})})}; invoke(t193809, NM(1710), SITE(121663), t193810, uint32_t(4)); }); });
(void)({ const Value t193811 = P14_78895; ({ const Value t193812[] = {TX(11290), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t193811, NM(1709), SITE(121664), t193812, uint32_t(4)); }); });
Value e_78899 = TX(11291);
(void)({ const Value t193813 = P14_78895; ({ const Value t193814[] = {e_78899, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(0.8), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t193813, NM(192), SITE(121665), t193814, uint32_t(4)); }); });
(void)({ const Value t193815 = P14_78895; ({ const Value t193816[] = {TX(11292), Value(0.4), TX(2299), Value(0.5)}; invoke(t193815, NM(1709), SITE(121666), t193816, uint32_t(4)); }); });
Value m3_78900 = TX(11293);
(void)({ const Value t193817 = P14_78895; ({ const Value t193818[] = {m3_78900, TX(1408)}; invoke(t193817, NM(154), SITE(121667), t193818, uint32_t(2)); }); });
for (Walk t193819(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t193819.next();) { const Value t193820 = listOf(t193819.now()); Value y_78904 = element(t193820, 0.0); Value x_78905 = element(t193820, 1.0);
(void)({ const Value t193821 = P14_78895; ({ const Value t193822[] = {glue({TX(2295), Value((-num(x_78905))), TX(25), add(y_78904, Value(0.4)), TX(11294), Value((num(y_78904) - 0.4)), TX(8189), Value((num(y_78904) - 0.4)), TX(183), x_78905, TX(25), add(y_78904, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t193821, NM(156), SITE(121668), t193822, uint32_t(4)); }); });
}
(void)({ const Value t193823 = P14_78895; ({ const Value t193824[] = {TX(11295), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t193823, NM(1709), SITE(121669), t193824, uint32_t(4)); }); });
(void)({ const Value t193825 = P14_78895; ({ const Value t193826[] = {TX(11296), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t193825, NM(1709), SITE(121670), t193826, uint32_t(4)); }); });
(void)({ const Value t193827 = P14_78895; ({ const Value t193828[] = {m3_78900, Value(0.5), TX(1408), Value(0.8)}; invoke(t193827, NM(156), SITE(121671), t193828, uint32_t(4)); }); });
Value b_78901 = TX(11297);
(void)({ const Value t193829 = P14_78895; ({ const Value t193830[] = {b_78901, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t193829, NM(192), SITE(121672), t193830, uint32_t(4)); }); });
(void)({ const Value t193831 = P14_78895; ({ const Value t193832[] = {TX(11298), Value(0.35), TX(2299), Value(0.4)}; invoke(t193831, NM(156), SITE(121673), t193832, uint32_t(4)); }); });
(void)({ const Value t193833 = P14_78895; ({ const Value t193834[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t193833, NM(542), SITE(121674), t193834, uint32_t(4)); }); });
return undefined;
}
// draw 119443
Value w13538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80013 = c[0]; Value L2_80014 = c[1]; Value X_80015 = c[2]; 
const Value t200877 = listOf(({ const Value t200876[] = {P14_80013, L2_80014, X_80015, made(SHAPE(1899), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3494, undefined, t200876, uint32_t(4)); })); Value x_80016 = element(t200877, 0.0); Value y_80017 = element(t200877, 1.0);
(void)({ const Value t200878[] = {P14_80013, Value((num(x_80016) * 0.7)), Value((num(x_80016) * 0.5)), Value(0.0), Value((num(y_80017) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3480, undefined, t200878, uint32_t(7)); });
(void)({ const Value t200879[] = {P14_80013, ({ const Value t200880[] = {Value((num(x_80016) * 0.9)), Value(0.0), Value((num(x_80016) * 0.86)), Value((num(y_80017) - 12.0))}; call(G.two5_3491, undefined, t200880, uint32_t(4)); }), Value(0.18)}; call(G.fold_3485, undefined, t200879, uint32_t(3)); });
return undefined;
}
// n3 121676
double f13745(double q2_81142, Value time_81122) { 
return ({ double t203854 = (std::sin((num(time_81122) * q2_81142)) * 0.6); (t203854 + (std::sin((((num(time_81122) * q2_81142) * 1.73) + 1.1)) * 0.4)); });
}
// V 122776
Value w13874(const Call& c) { (void)c;     Value x_81869 = c[0]; Value y_81870 = c[1]; Value r_81871 = c[2]; Value o_81872 = c[3]; 
return ({ Obj* t205928 = object(5); t205928->put(NM(107), TX(4722)); t205928->put(NM(0), x_81869); t205928->put(NM(33), y_81870); t205928->put(NM(97), r_81871); copyInto(t205928, o_81872); Value{t205928}; });
}
// bar 122782
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value p_81878 = c[0]; Value x_81879 = c[1]; Value y_81880 = c[2]; Value w_81881 = c[3]; Value h4_81882 = c[4]; Value f3_81883 = c[5]; Value on13_81884 = c[6]; Value t205930 = c[7]; if (t205930.undef()) t205930 = TX(2519); Value off3_81885 = t205930; 
(void)({ const Value t205931 = p_81878; ({ const Value t205932[] = {x_81879, y_81880, w_81881, h4_81882, off3_81885}; invoke(t205931, NM(227), SITE(128336), t205932, uint32_t(5)); }); });
(void)({ const Value t205933 = p_81878; ({ const Value t205934[] = {x_81879, y_81880, Value((num(w_81881) * num(({ const Value t205935[] = {f3_81883}; call(G.clamp11_3597, undefined, t205935, uint32_t(1)); })))), h4_81882, on13_81884}; invoke(t205933, NM(227), SITE(128337), t205934, uint32_t(5)); }); });
return undefined;
}
// door 125262
Value w14099(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82917 = c[0]; 
Value I2_82918 = TX(12972);
(void)({ const Value t209081 = D9_82917; ({ const Value t209082[] = {I2_82918, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t209081, NM(154), SITE(130377), t209082, uint32_t(2)); }); });
(void)({ const Value t209083 = D9_82917; ({ const Value t209084[] = {I2_82918, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t209083, NM(306), SITE(130378), t209084, uint32_t(4)); }); });
for (Walk t209085(listed({Value(20.0), Value(36.0), Value(52.0)})); t209085.next();) { Value b_82919 = t209085.now();
(void)({ const Value t209086 = D9_82917; ({ const Value t209087[] = {listed({listed({b_82919, Value(8.6)}), listed({Value((num(b_82919) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t209086, NM(156), SITE(130379), t209087, uint32_t(4)); }); });
}
(void)({ const Value t209088 = D9_82917; ({ const Value t209089[] = {TX(12973), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t209088, NM(154), SITE(130380), t209089, uint32_t(4)); }); });
(void)({ const Value t209090 = D9_82917; ({ const Value t209091[] = {TX(12974), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t209090, NM(156), SITE(130381), t209091, uint32_t(5)); }); });
(void)({ const Value t209092 = D9_82917; ({ const Value t209093[] = {({ const Value t209094 = D9_82917; ({ const Value t209095[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t209094, NM(204), SITE(130382), t209095, uint32_t(5)); }); }), TX(1408)}; invoke(t209092, NM(154), SITE(130383), t209093, uint32_t(2)); }); });
(void)({ const Value t209096 = D9_82917; ({ const Value t209097[] = {({ const Value t209098 = D9_82917; ({ const Value t209099[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t209098, NM(204), SITE(130384), t209099, uint32_t(5)); }); }), TX(2336), Value(0.85), Value(1.0)}; invoke(t209096, NM(154), SITE(130385), t209097, uint32_t(4)); }); });
(void)({ const Value t209100 = D9_82917; ({ const Value t209101[] = {TX(12975), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t209100, NM(156), SITE(130386), t209101, uint32_t(4)); }); });
(void)({ const Value t209102 = D9_82917; ({ const Value t209103[] = {TX(12976), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t209102, NM(154), SITE(130387), t209103, uint32_t(2)); }); });
(void)({ const Value t209104[] = {D9_82917, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_3661, undefined, t209104, uint32_t(4)); });
return undefined;
}
// constructor 125539
Value w14128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t209365 = call(G.sheet6_3667, undefined, nullptr, uint32_t(0)); set(self, NM(508), t209365, SITE(130553)); t209365; });
(void)({ const Value t209366 = call(G.sheet6_3667, undefined, nullptr, uint32_t(0)); set(self, NM(182), t209366, SITE(130554)); t209366; });
(void)({ const Value t209367 = construct(G.Clock_3676, nullptr, uint32_t(0)); set(self, NM(2457), t209367, SITE(130555)); t209367; });
(void)({ const Value t209369 = ({ const Value t209368[] = {G.chief_3633}; construct(G.Clocks_3634, t209368, uint32_t(1)); }); set(self, NM(1992), t209369, SITE(130556)); t209369; });
(void)({ const Value t209370 = TX(26); set(self, NM(1205), t209370, SITE(130557)); t209370; });
(void)({ const double t209371 = 0.0; set(self, NM(6), Value(t209371), SITE(130558)); t209371; });
return self;
}
// pen 126008
Value w14173(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen6_3786;
}
// starSide 126014
Value w14179(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_5924;
}
// jack 126054
Value w14214(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_3722;
}
// constructor 126135
Value w14244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83188 = c[0]; Value k_83189 = c[1]; 
(void)({ const Value t209838 = x_83188; set(self, NM(0), t209838, SITE(130982)); t209838; });
(void)({ const Value t209839 = k_83189; set(self, NM(107), t209839, SITE(130983)); t209839; });
(void)({ const bool t209840 = less(k_83189, Value(74.0), 1); set(self, NM(801), Value(t209840), SITE(130984)); t209840; });
return self;
}
// function 126190
Value w14251(const Call& c) { (void)c;   const Value x_83220 = c.fn->held_()[0];  Value p_83221 = c[0]; Value i_83222 = c[1]; 
return (truthy(i_83222) ? ({ const Value t209904 = x_83220; ({ const Value t209905[] = {element(p_83221, 0.0), element(p_83221, 1.0)}; invoke(t209904, NM(138), SITE(131034), t209905, uint32_t(2)); }); }) : ({ const Value t209906 = x_83220; ({ const Value t209907[] = {element(p_83221, 0.0), element(p_83221, 1.0)}; invoke(t209906, NM(139), SITE(131035), t209907, uint32_t(2)); }); }));
}
// basket2 126812
Value w14321(const Call& c) { Globals& G = *now_; (void)c;     Value p_83503 = c[0]; Value t210686 = c[1]; if (t210686.undef()) t210686 = Value(object()); Value s2_83504 = t210686; 
(void)({ const Value t210687 = p_83503; ({ const Value t210688[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t210687, NM(281), SITE(131471), t210688, uint32_t(3)); }); });
(void)({ const Value t210689 = p_83503; ({ const Value t210690[] = {TX(13109), ({ const Value t210691 = p_83503; ({ const Value t210692[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(13110)}), listed({Value(1.0), TX(13111)})}; invoke(t210691, NM(192), SITE(131472), t210692, uint32_t(6)); }); })}; invoke(t210689, NM(755), SITE(131473), t210690, uint32_t(2)); }); });
{ double n3_83505 = 0.0;
for (; (n3_83505 < 9.0); (n3_83505 = (n3_83505 + 1.0))) {
(void)({ const Value t210694 = p_83503; ({ const Value t210695[] = {listed({listed({Value((0.06 + (n3_83505 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_83505 * 0.078))), Value(0.15)})}), TX(13112), Value(0.01)}; invoke(t210694, NM(156), SITE(131474), t210695, uint32_t(3)); }); });
} }
(void)({ const Value t210696 = p_83503; ({ const Value t210697[] = {TX(13113), TX(13114), Value(0.0)}; invoke(t210696, NM(755), SITE(131475), t210697, uint32_t(3)); }); });
if (truthy(get(s2_83504, NM(204), SITE(131476)))) {
{
(void)({ const Value t210698 = p_83503; ({ const Value t210699[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD4_3711, Value(0.025)}; invoke(t210698, NM(156), SITE(131477), t210699, uint32_t(3)); }); });
(void)({ const Value t210700 = p_83503; ({ const Value t210701[] = {Value(0.68), Value(0.66), Value(function(w14322, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t210700, NM(404), SITE(131478), t210701, uint32_t(4)); }); });
(void)({ const Value t210702 = p_83503; ({ const Value t210703[] = {TX(7595), Value(0.68), Value(0.665), Value(0.085), TX(13115)}; invoke(t210702, NM(93), SITE(131479), t210703, uint32_t(5)); }); });
(void)({ const Value t210704 = p_83503; ({ const Value t210705[] = {TX(3562), Value(0.68), Value(0.575), Value(0.085), TX(13115)}; invoke(t210704, NM(93), SITE(131480), t210705, uint32_t(5)); }); });
}
}
if (truthy(get(s2_83504, NM(353), SITE(131481)))) {
{
(void)({ const Value t210706 = p_83503; ({ const Value t210707[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD4_3711, Value(0.025)}; invoke(t210706, NM(156), SITE(131482), t210707, uint32_t(3)); }); });
(void)({ const Value t210708 = p_83503; ({ const Value t210709[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(13057)}; invoke(t210708, NM(97), SITE(131483), t210709, uint32_t(5)); }); });
(void)({ const Value t210710 = p_83503; ({ const Value t210711[] = {element(get(s2_83504, NM(353), SITE(131484)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3392)}; invoke(t210710, NM(93), SITE(131485), t210711, uint32_t(5)); }); });
(void)({ const Value t210712 = p_83503; ({ const Value t210713[] = {element(get(s2_83504, NM(353), SITE(131486)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(3710)}; invoke(t210712, NM(93), SITE(131487), t210713, uint32_t(5)); }); });
}
}
return undefined;
}
// function 126852
Value w14325(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83508 = c.fn->held_()[0]; const Value f3_83509 = c.fn->held_()[1]; const Value d_83510 = c.fn->held_()[2]; const Value w_83511 = c.fn->held_()[3];  Value p2_83521 = c[0]; 
return ({ const Value t210757[] = {p2_83521, s2_83508, f3_83509, d_83510, w_83511}; call(G.head4_3759, undefined, t210757, uint32_t(5)); });
}
// mesh2 127286
Value w14389(const Call& c) { Globals& G = *now_; (void)c;     Value p_83682 = c[0]; Value x_83683 = c[1]; Value push_83684 = c[2]; Value near11_83685 = c[3]; 
double y12_83686 = 2.0;
for (Walk t211139((truthy(near11_83685) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t211139.next();) { Value q2_83689 = t211139.now();
{
Value l_83690 = Value(array());
{ double y_83691 = 0.0;
for (; (y_83691 <= (y12_83686 + 0.01)); (void)(y_83691 = (y_83691 + 0.1))) {
(void)({ const Value t211141 = l_83690; ({ const Value t211142[] = {listed({({ Value t211143 = f14390(y_83691, x_83683, push_83684, y12_83686, near11_83685); add(t211143, Value((num(q2_83689) * (1.0 - (0.25 * num(push_83684)))))); }), Value(y_83691)})}; invoke(t211141, NM(5), SITE(131735), t211142, uint32_t(1)); }); });
} }
(void)({ const Value t211144 = p_83682; ({ const Value t211145[] = {l_83690, TX(13220), Value(0.04)}; invoke(t211144, NM(156), SITE(131736), t211145, uint32_t(3)); }); });
(void)({ const Value t211146 = p_83682; ({ const Value t211147[] = {l_83690, TX(2486), Value(0.026)}; invoke(t211146, NM(156), SITE(131737), t211147, uint32_t(3)); }); });
}
}
{ double y_83692 = 0.12;
for (; (y_83692 < y12_83686); (void)(y_83692 = (y_83692 + 0.22))) {
(void)({ const Value t211149 = p_83682; ({ const Value t211150[] = {listed({listed({f14390(y_83692, x_83683, push_83684, y12_83686, near11_83685), Value(y_83692)}), listed({({ Value t211152 = f14390(y_83692, x_83683, push_83684, y12_83686, near11_83685); add(t211152, Value(({ double t211151 = (truthy(near11_83685) ? 0.52 : 0.4); (t211151 * (1.0 - (0.25 * num(push_83684)))); }))); }), Value((y_83692 + 0.02))})}), TX(2487), Value(0.02)}; invoke(t211149, NM(156), SITE(131738), t211150, uint32_t(3)); }); });
} }
if (truthy(near11_83685)) {
{
(void)({ const Value t211153 = p_83682; ({ const Value t211154[] = {add(x_83683, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(2501), G.INK6_3773, Value(0.02)}; invoke(t211153, NM(97), SITE(131739), t211154, uint32_t(7)); }); });
{ double y_83693 = 0.2;
for (; (y_83693 < 2.1); (void)(y_83693 = (y_83693 + 0.4))) {
(void)({ const Value t211156 = p_83682; ({ const Value t211157[] = {add(x_83683, Value(0.56)), Value(y_83693), Value(0.1), Value(0.16), TX(2477), Value(0.0)}; invoke(t211156, NM(97), SITE(131740), t211157, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// sip 127746
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value o_83891 = c[0]; Value u_83892 = c[1]; 
double s2_83893 = ({ Value t211492 = ({ const Value t211490[] = {Value(((Jmod(num(u_83892), 6.0) - 2.0) * 2.0))}; call(G.ease9_3812, undefined, t211490, uint32_t(1)); }); (num(t211492) * (1.0 - num(({ const Value t211491[] = {Value(((Jmod(num(u_83892), 6.0) - 3.6) * 2.0))}; call(G.ease9_3812, undefined, t211491, uint32_t(1)); })))); });
(void)({ const Value t211493[] = {o_83891, Value(G.STAND2_3829), Value((2.0 - (4.0 * s2_83893))), Value((4.0 - (16.0 * s2_83893))), TX(743), TX(1968)}; call(G.pose2_3845, undefined, t211493, uint32_t(6)); });
(void)({ const Value t211495 = ({ const Value t211494[] = {Value(0.24), Value(0.13), Value(s2_83893)}; call(G.mix13_3811, undefined, t211494, uint32_t(3)); }); put(o_83891, Value(11.0), t211495); t211495; });
(void)({ const Value t211497 = ({ const Value t211496[] = {Value((-0.3)), Value(0.06), Value(s2_83893)}; call(G.mix13_3811, undefined, t211496, uint32_t(3)); }); put(o_83891, Value(12.0), t211497); t211497; });
return undefined;
}
// clip 128334
Value w14468(const Call& c) { (void)c;     Value x_84016 = c[0]; Value keys3_84017 = c[1]; Value first3_84018 = c[2]; 
return made(SHAPE(1995), {TX(13231), x_84016, keys3_84017, get(element(keys3_84017, (num(lengthOf(keys3_84017, SITE(132119))) - 1.0)), NM(93), SITE(132120)), first3_84018});
}
// full 130901
Value w14641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t215823 = ({ const Value t215821 = ({ const Value t215820 = ({ const Value t215819 = get(G.CHIP_125, NM(171), SITE(135589)); !truthy(t215819) ? t215819 : Value(less(get(self, NM(107), SITE(135590)), Value(1.0), 3)); }); !truthy(t215820) ? t215820 : Value(!!truthy(get(self, NM(1353), SITE(135591)))); }); !truthy(t215821) ? t215821 : Value(!truthy(get(self, NM(1993), SITE(135592)))); }); !truthy(t215823) ? t215823 : ({ const Value t215822 = self; invoke(t215822, NM(1376), SITE(135593), nullptr, uint32_t(0)); }); });
}
// set7 130914
Value w14643(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_85350 = c.fn->held_()[0];  Value k_85355 = c[0]; Value v_85356 = c[1]; 
if (!equal(element(get(self, NM(2816), SITE(135640)), k_85355), v_85356)) {
(void)({ const Value t215857 = ({ const Value t215856 = v_85356; put(get(self, NM(2816), SITE(135641)), k_85355, t215856); t215856; }); put(S37_85350, k_85355, t215857); t215857; });
}
return undefined;
}
// function 131709
Value w14734(const Call& c) { (void)c;     Value c2_85697 = c[0]; 
return glue({TX(13322), ({ const Value t216998 = c2_85697; ({ const Value t216999[] = {Value(0.0)}; invoke(t216998, NM(122), SITE(136841), t216999, uint32_t(1)); }); }), TX(1371)});
}
// function 131866
Value w14760(const Call& c) { Globals& G = *now_; (void)c;   const Value i_85752 = c.fn->held_()[0];  Value p_85776 = c[0]; Value n3_85777 = c[1]; 
return glue({TX(13417), n3_85777, TX(13418), ({ const Value t217276[] = {get(p_85776, NM(86), SITE(137151))}; call(G.h_3943, undefined, t217276, uint32_t(1)); }), TX(13395), Value(equal(p_85776, ({ const Value t217277[] = {i_85752}; call(G.worn_1078, undefined, t217277, uint32_t(1)); }))), TX(4448), (equal(p_85776, ({ const Value t217278[] = {i_85752}; call(G.worn_1078, undefined, t217278, uint32_t(1)); })) ? TX(2241) : TX(26)), TX(4409), ({ const Value t217279[] = {p_85776}; call(G.chip2_3945, undefined, t217279, uint32_t(1)); }), TX(4396)});
}
// doused 132583
Value w14817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_85927 = get(self, NM(907), SITE(137814));
if (truthy(({ const Value t217940 = get(n3_85927, NM(2262), SITE(137815)); truthy(t217940) ? t217940 : Value((!truthy(get(n3_85927, NM(1211), SITE(137816))) && !truthy(get(get(n3_85927, NM(2201), SITE(137817)), NM(1211), SITE(137818))))); }))) {
return undefined;
}
(void)({ const bool t217941 = true; set(n3_85927, NM(2262), Value(t217941), SITE(137819)); t217941; });
(void)({ const bool t217942 = false; set(n3_85927, NM(1211), Value(t217942), SITE(137820)); t217942; });
(void)({ const Value t217943 = null; set(n3_85927, NM(3362), t217943, SITE(137821)); t217943; });
if ((less(get(self, NM(1999), SITE(137822)), Value(0.0), 1) && !truthy(get(n3_85927, NM(1915), SITE(137823))))) {
{
(void)({ const double t217944 = Jmin(num(get(self, NM(1999), SITE(137824))), 0.5); set(self, NM(1999), Value(t217944), SITE(137825)); t217944; });
(void)({ const double t217945 = Jmin(num(get(self, NM(1416), SITE(137826))), 3.0); set(self, NM(1416), Value(t217945), SITE(137827)); t217945; });
return ({ const Value t217946 = self; ({ const Value t217947[] = {Value(0.8), Value(3.0), listed({TX(13465), TX(13460)}), made(SHAPE(2067), {Value(0.15), Value(0.8)})}; invoke(t217946, NM(3346), SITE(137828), t217947, uint32_t(4)); }); });
}
}
double w_85928 = (truthy(({ const Value t217952 = ({ const Value t217948 = get(self, NM(1323), SITE(137829)); ({ const Value t217949[] = {Value(function(w14818, "", 1, {self}, 2))}; invoke(t217948, NM(8), SITE(137830), t217949, uint32_t(1)); }); }); truthy(t217952) ? t217952 : ({ const Value t217950 = get(self, NM(418), SITE(137831)); ({ const Value t217951[] = {Value(function(w14819, "", 1, {}, 2))}; invoke(t217950, NM(8), SITE(137832), t217951, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t217953 = self; ({ const Value t217954[] = {Value(0.2)}; invoke(t217953, NM(3097), SITE(137833), t217954, uint32_t(1)); }); });
(void)({ const Value t217957 = ({ const Value t217955 = get(self, NM(418), SITE(137834)); ({ const Value t217956[] = {Value(function(w14820, "", 1, {}, 2))}; invoke(t217955, NM(4), SITE(137835), t217956, uint32_t(1)); }); }); set(self, NM(418), t217957, SITE(137836)); t217957; });
(void)({ const Value t217958 = self; ({ const Value t217959[] = {Value(3.0), listed({TX(955), TX(955), TX(13473)}), made(SHAPE(2067), {Value(0.6), Value(w_85928)})}; invoke(t217958, NM(2577), SITE(137837), t217959, uint32_t(3)); }); });
(void)({ const Value t217960 = self; ({ const Value t217961[] = {Value((num(get(self, NM(1010), SITE(137838))) * 0.5)), Value(2.0), listed({TX(1203), TX(13459)}), made(SHAPE(2064), {Value((w_85928 + 2.0))})}; invoke(t217960, NM(3346), SITE(137839), t217961, uint32_t(4)); }); });
return undefined;
}
// crashed 132600
Value w14821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_85932 = c[0]; 
Value p_85933 = get(self, NM(2961), SITE(137845)); Value n3_85934 = get(self, NM(907), SITE(137846));
if (truthy(get(n3_85934, NM(823), SITE(137847)))) {
return undefined;
}
(void)({ const Value t217964 = get(self, NM(93), SITE(137848)); set(n3_85934, NM(823), t217964, SITE(137849)); t217964; });
(void)({ const double t217965 = 0.0; set(self, NM(3333), Value(t217965), SITE(137850)); t217965; });
(void)({ const double t217966 = 0.0; set(p_85933, NM(1512), Value(t217966), SITE(137851)); t217966; });
(void)({ const bool t217967 = true; set(n3_85934, NM(3360), Value(t217967), SITE(137852)); t217967; });
if (less(kmh_85932, Value(22.0), 0)) {
{
(void)({ const Value t217968 = self; ({ const Value t217969[] = {Value(2.0), Value(0.3)}; invoke(t217968, NM(1971), SITE(137853), t217969, uint32_t(2)); }); });
(void)({ const Value t217970 = self; ({ const Value t217971[] = {Value(2.0), listed({TX(13460), TX(13464)}), made(SHAPE(2063), {Value(0.4), Value(true)})}; invoke(t217970, NM(2577), SITE(137854), t217971, uint32_t(3)); }); });
(void)({ const Value t217972 = self; ({ const Value t217973[] = {Value(0.8), Value(2.0), TX(712), made(SHAPE(2067), {Value(0.4), Value(1.8)})}; invoke(t217972, NM(3346), SITE(137855), t217973, uint32_t(4)); }); });
(void)({ const Value t217974 = self; ({ const Value t217975[] = {Value(0.2)}; invoke(t217974, NM(3097), SITE(137856), t217975, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t217976 = p_85933; const Value t217978 = get(t217976, NM(3336), SITE(137857)); const double t217979 = (num(t217978) + 1.0); set(t217976, NM(3336), Value(t217979), SITE(137858)); t217979; });
(void)({ const Value t217980 = self; ({ const Value t217981[] = {Value(3.0), Value(0.12)}; invoke(t217980, NM(1971), SITE(137859), t217981, uint32_t(2)); }); });
for (Walk t217982(({ const Value t217983 = get(self, NM(928), SITE(137860)); truthy(t217983) ? t217983 : Value(array()); })); t217982.next();) { Value v_85935 = t217982.now();
if (({ Value t217984 = get(v_85935, NM(479), SITE(137861)); less(t217984, add(get(self, NM(93), SITE(137862)), Value(0.15)), 1); })) {
(void)({ const Value t217985 = self; ({ const Value t217986[] = {v_85935, Value(0.12)}; invoke(t217985, NM(881), SITE(137863), t217986, uint32_t(2)); }); });
}
}
(void)({ const double t217987 = 0.0; set(get(self, NM(433), SITE(137864)), NM(3364), Value(t217987), SITE(137865)); t217987; });
(void)({ const Value t217988 = self; ({ const Value t217989[] = {Value(3.0), listed({TX(967), TX(967), TX(13460)}), made(SHAPE(2069), {Value(1.0), Value((less(kmh_85932, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t217988, NM(2577), SITE(137866), t217989, uint32_t(3)); }); });
if (less(get(self, NM(3328), SITE(137867)), Value(0.2), 1)) {
{
(void)({ const Value t217990 = self; ({ const Value t217991[] = {Value(3.0), TX(13467), made(SHAPE(2070), {add(Value(1.3), ({ const Value t217992 = self; invoke(t217992, NM(1274), SITE(137868), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t217990, NM(857), SITE(137869), t217991, uint32_t(3)); }); });
(void)({ const Value t217993 = self; ({ const Value t217994[] = {Value(0.8), Value(3.0), TX(13469), made(SHAPE(2064), {Value((4.2 + (2.0 * num(({ const Value t217995 = self; invoke(t217995, NM(1274), SITE(137870), nullptr, uint32_t(0)); })))))})}; invoke(t217993, NM(3346), SITE(137871), t217994, uint32_t(4)); }); });
}
}
(void)({ const double t217996 = 1.0; set(self, NM(1999), Value(t217996), SITE(137872)); t217996; });
(void)({ const bool t217997 = true; set(n3_85934, NM(921), Value(t217997), SITE(137873)); t217997; });
(void)({ const double t217998 = 0.0; set(self, NM(3334), Value(t217998), SITE(137874)); t217998; });
(void)({ const double t218000 = (13.0 + (5.0 * num(({ const Value t217999 = self; invoke(t217999, NM(1274), SITE(137875), nullptr, uint32_t(0)); })))); set(self, NM(1416), Value(t218000), SITE(137876)); t218000; });
(void)({ const double t218001 = 0.0; set(self, NM(3332), Value(t218001), SITE(137877)); t218001; });
return undefined;
}
// deal 132981
Value w14873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_86108 = c[0]; 
if (truthy(({ const Value t218676 = ({ const bool t218673 = ((!truthy(({ const Value t218670 = self; invoke(t218670, NM(3380), SITE(138524), nullptr, uint32_t(0)); })) || !truthy(({ const Value t218671 = self; invoke(t218671, NM(91), SITE(138525), nullptr, uint32_t(0)); }))) || ({ Value t218672 = get(self, NM(2361), SITE(138526)); equal(t218672, Value(G.RUN2_3953)); })); t218673 ? Value(t218673) : get(self, NM(3382), SITE(138527)); }); truthy(t218676) ? t218676 : Value(less(({ const Value t218675 = add(({ const Value t218674 = get(self, NM(3383), SITE(138528)); truthy(t218674) ? t218674 : Value(0.0); }), dt_86108); set(self, NM(3383), t218675, SITE(138529)); t218675; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t218677 = 0.0; set(self, NM(3383), Value(t218677), SITE(138530)); t218677; });
Value need3_86109 = Value(object());
for (Walk t218678(G.HAND_3964); t218678.next();) { Value g_86110 = t218678.now();
{
(void)({ const Value t218680 = add(({ const Value t218679 = element(need3_86109, g_86110); truthy(t218679) ? t218679 : Value(0.0); }), Value(1.0)); put(need3_86109, g_86110, t218680); t218680; });
if (((({ Value t218681 = get(self, NM(1010), SITE(138531)); less(t218681, element(element(G.KIND11_3959, g_86110), 2.0), 0); }) || !truthy(element(get(self, NM(1752), SITE(138532)), g_86110))) || ({ Value t218683 = lengthOf(({ const Value t218682 = element(get(self, NM(522), SITE(138533)), g_86110); truthy(t218682) ? t218682 : Value(array()); }), SITE(138534)); less(t218683, element(need3_86109, g_86110), 3); }))) {
continue;
}
Value S37_86111 = get(self, NM(3329), SITE(138535)); double top2_86112 = (0.36 + (0.7 * num(get(self, NM(1010), SITE(138536))))); Value L2_86113 = ({ const Value t218684 = element(get(self, NM(1752), SITE(138537)), g_86110); ({ const Value t218685[] = {Value(function(w14874, "", 1, {Value(top2_86112), g_86110, S37_86111, self}, 2))}; invoke(t218684, NM(4), SITE(138538), t218685, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86113, SITE(138539)))) {
continue;
}
Value c2_86114 = element(L2_86113, double(i32(({ Value t218687 = ({ const Value t218686 = self; invoke(t218686, NM(1274), SITE(138540), nullptr, uint32_t(0)); }); (num(t218687) * num(lengthOf(L2_86113, SITE(138541)))); })) | i32(0.0)));
(void)({ const Value t218691 = ({ const Value t218689 = get(self, NM(522), SITE(138542)); const Value t218690 = g_86110; Value t218688 = element(t218689, t218690); if (!truthy(t218688)) { t218688 = Value(array()); put(t218689, t218690, t218688); } t218688; }); ({ const Value t218692[] = {get(c2_86114, NM(1), SITE(138543))}; invoke(t218691, NM(5), SITE(138544), t218692, uint32_t(1)); }); });
(void)({ const bool t218693 = true; set(self, NM(3382), Value(t218693), SITE(138545)); t218693; });
(void)({ const Value t218696 = ({ const Value t218694 = self; ({ const Value t218695[] = {get(c2_86114, NM(1), SITE(138546))}; invoke(t218694, NM(1213), SITE(138547), t218695, uint32_t(1)); }); }); ({ const Value t218697[] = {Value(function(w14875, "", 0, {self}, 2))}; invoke(t218696, NM(1224), SITE(138548), t218697, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 133405
Value w15054(const Call& c) { Globals& G = *now_; (void)c;     Value e_86361 = c[0]; 
return Value((({ Value t220209 = ({ const Value t220205[] = {e_86361, TX(138), TX(104), TX(105), TX(6074)}; call(G.at9_3975, undefined, t220205, uint32_t(5)); }); (num(t220209) * num(({ Value t220208 = ({ Value t220206 = get(e_86361, NM(223), SITE(139445)); add(t220206, get(e_86361, NM(3415), SITE(139446))); }); add(t220208, Value(({ double t220207 = (0.3 * num(get(e_86361, NM(292), SITE(139447)))); (t220207 * ((less(get(e_86361, NM(68), SITE(139448)), Value(5.0), 1) && less(get(e_86361, NM(68), SITE(139449)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 133596
Value w15182(const Call& c) { (void)c;     Value e_86497 = c[0]; 
return Value(({ double t220941 = ({ double t220940 = ({ Value t220937 = ({ const Value t220933 = e_86497; ({ const Value t220934[] = {TX(77), TX(1760), TX(1573)}; invoke(t220933, NM(6), SITE(139818), t220934, uint32_t(3)); }); }); (num(t220937) * (truthy(({ const Value t220935 = e_86497; ({ const Value t220936[] = {TX(1569)}; invoke(t220935, NM(6), SITE(139819), t220936, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t220940 * num(({ const Value t220938 = e_86497; ({ const Value t220939[] = {Value(1.0), Value(6.0)}; invoke(t220938, NM(350), SITE(139820), t220939, uint32_t(2)); }); }))); }); (t220941 * (truthy(get(e_86497, NM(2879), SITE(139821))) ? 0.9 : 1.1)); }));
}
// function 133649
Value w15231(const Call& c) { (void)c;     Value e_86546 = c[0]; 
return Value((({ Value t221253 = ({ const Value t221249 = e_86546; ({ const Value t221250[] = {TX(185)}; invoke(t221249, NM(6), SITE(140002), t221250, uint32_t(1)); }); }); (num(t221253) * num(({ const Value t221251 = e_86546; ({ const Value t221252[] = {Value((-3.0)), Value(1.0)}; invoke(t221251, NM(350), SITE(140003), t221252, uint32_t(2)); }); }))); }) * 1.6));
}
// function 134264
Value w15346(const Call& c) { (void)c;     const Value t222664 = listOf(c[0]); Value k_86881 = element(t222664, 0.0); Value L2_86882 = element(t222664, 1.0); Value w_86883 = element(t222664, 2.0); 
return listed({k_86881, add(L2_86882, Value((20.0 * std::log10(num(w_86883)))))});
}
// pane 136994
Value w15617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_88079 = c[0]; Value t_88080 = c[1]; 
const Value t226470 = listOf(get(self, NM(310), SITE(144650))); Value X_88081 = element(t226470, 0.0); Value Y_88082 = element(t226470, 1.0); Value W6_88083 = element(t226470, 2.0); Value H5_88084 = element(t226470, 3.0); Value d_88085 = get(get(self, NM(81), SITE(144651)), NM(755), SITE(144652)); double x02_88086 = Jmax(0.0, std::floor(((num(X_88081) - 6.0) * num(d_88085)))); double y02_88087 = Jmax(0.0, std::floor(((num(Y_88082) - 6.0) * num(d_88085)))); double w_88088 = ({ double t226471 = (num(get(get(self, NM(3138), SITE(144653)), NM(51), SITE(144654))) - x02_88086); Jmin(t226471, std::ceil((num(add(W6_88083, Value(12.0))) * num(d_88085)))); }); double h4_88089 = ({ double t226472 = (num(get(get(self, NM(3138), SITE(144655)), NM(338), SITE(144656))) - y02_88087); Jmin(t226472, std::ceil((num(add(H5_88084, Value(12.0))) * num(d_88085)))); });
Value c2_88090 = get(self, NM(228), SITE(144657));
if ((!truthy(c2_88090) || ({ Value t226473 = get(c2_88090, NM(266), SITE(144658)); !equal(t226473, get(self, NM(3138), SITE(144659))); }))) {
{
(void)(c2_88090 = ({ const Value t226476 = ({ const Value t226474 = global(NM(30), SITE(144660)); ({ const Value t226475[] = {TX(303)}; invoke(t226474, NM(591), SITE(144661), t226475, uint32_t(1)); }); }); set(self, NM(228), t226476, SITE(144662)); t226476; }));
(void)({ Value t226478 = c2_88090; ({ const Value t226477 = get(self, NM(3138), SITE(144663)); set(t226478, NM(266), t226477, SITE(144664)); t226477; }); });
(void)({ const double t226479 = w_88088; set(c2_88090, NM(51), Value(t226479), SITE(144665)); t226479; });
(void)({ const double t226480 = h4_88089; set(c2_88090, NM(338), Value(t226480), SITE(144666)); t226480; });
(void)({ const Value t226483 = ({ const Value t226481 = c2_88090; ({ const Value t226482[] = {TX(304)}; invoke(t226481, NM(592), SITE(144667), t226482, uint32_t(1)); }); }); ({ const Value t226484[] = {get(self, NM(3138), SITE(144668)), Value(x02_88086), Value(y02_88087), Value(w_88088), Value(h4_88089), Value(0.0), Value(0.0), Value(w_88088), Value(h4_88089)}; invoke(t226483, NM(152), SITE(144669), t226484, uint32_t(9)); }); });
}
}
Value g_88091 = ({ const Value t226485 = c2_88090; ({ const Value t226486[] = {TX(304)}; invoke(t226485, NM(592), SITE(144670), t226486, uint32_t(1)); }); });
(void)({ const Value t226487 = g_88091; ({ const Value t226488[] = {d_88085, Value(0.0), Value(0.0), d_88085, Value((-x02_88086)), Value((-y02_88087))}; invoke(t226487, NM(1008), SITE(144671), t226488, uint32_t(6)); }); });
(void)({ const Value t226489 = self; ({ const Value t226490[] = {g_88091, t_88080, X_88081, Y_88082, W6_88083, H5_88084}; invoke(t226489, NM(1845), SITE(144672), t226490, uint32_t(6)); }); });
(void)({ const Value t226493 = ({ const Value t226491 = F6_88079; ({ const Value t226492[] = {get(self, NM(3138), SITE(144673)), c2_88090, Value(x02_88086), Value(y02_88087)}; invoke(t226491, NM(981), SITE(144674), t226492, uint32_t(4)); }); }); set(self, NM(3519), t226493, SITE(144675)); t226493; });
return undefined;
}
// lefty 138049
Value w15711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(2236), SITE(146083))) && !!truthy(get(self, NM(90), SITE(146084)))) && equal(get(get(get(self, NM(90), SITE(146085)), NM(62), SITE(146086)), NM(77), SITE(146087)), TX(35))) && !truthy(get(get(self, NM(90), SITE(146088)), NM(63), SITE(146089)))));
}
// can 138854
Value w15808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3283), SITE(147477)))) {
return ({ const Value t229019 = ({ Value t229017; t229017 = ({ const Value t229018 = get(global(NM(1080), SITE(147478)), NM(3589), SITE(147479)); if (t229018.none()) goto L229016; get(t229018, NM(3588), SITE(147480)); }); L229016: t229017; }); !t229019.none() ? t229019 : null; });
}
Value p_88884 = ({ const Value t229020 = get(self, NM(705), SITE(147481)); invoke(t229020, NM(326), SITE(147482), nullptr, uint32_t(0)); });
return (truthy(p_88884) ? Value(!!truthy(({ Value t229022; t229022 = ({ const Value t229023 = get(p_88884, NM(3584), SITE(147483)); if (t229023.none()) goto L229021; get(t229023, NM(3585), SITE(147484)); }); L229021: t229022; }))) : null);
}
// ok 140387
Value w15991(const Call& c) { (void)c;     Value s2_89210 = c[0]; 
return ({ const Value t229627 = get(s2_89210, NM(1363), SITE(147924)); ({ const Value t229628[] = {Value(function(w15992, "", 1, {s2_89210}, 2))}; invoke(t229627, NM(8), SITE(147925), t229628, uint32_t(1)); }); });
}
// ok 140401
Value w16034(const Call& c) { (void)c;      
return Value(true);
}
// function 140654
Value w16072(const Call& c) { (void)c;   const Value c2_89318 = c.fn->held_()[0];  Value g_89321 = c[0]; 
return Value(({ Value t229943 = get(g_89321, NM(898), SITE(148173)); !equal(t229943, get(c2_89318, NM(1), SITE(148174))); }));
}
// sponsor 140941
Value w16098(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89427 = c[0]; Value k_89428 = c[1]; 
(void)({ const Value t230388[] = {s2_89427}; call(G.free2_4290, undefined, t230388, uint32_t(1)); });
Value o_89429 = ({ Value t230389 = get(s2_89427, NM(1816), SITE(148458)); element(t230389, num(k_89428)); });
(void)({ const Value t230390[] = {({ const Value t230391 = o_89429; !truthy(t230391) ? t230391 : Value(less(lengthOf(get(s2_89427, NM(1817), SITE(148459)), SITE(148460)), Value(2.0), 0)); }), TX(13973)}; call(G.need2_4289, undefined, t230390, uint32_t(2)); });
(void)({ const Value t230392 = get(s2_89427, NM(1817), SITE(148461)); ({ const Value t230393[] = {o_89429}; invoke(t230392, NM(5), SITE(148462), t230393, uint32_t(1)); }); });
(void)({ const Value t230394 = Value(array()); set(s2_89427, NM(1816), t230394, SITE(148463)); t230394; });
(void)f4379(s2_89427, get(o_89429, NM(603), SITE(148464)), TX(2941));
(void)({ const Value t230395[] = {s2_89427, glue({({ const Value t230396[] = {get(o_89429, NM(1752), SITE(148465))}; call(G.cap2_4196, undefined, t230396, uint32_t(1)); }), TX(13974), (truthy(({ const Value t230398 = regex(TX(13976), ""); ({ const Value t230399[] = {get(o_89429, NM(60), SITE(148468))}; invoke(t230398, NM(186), SITE(148469), t230399, uint32_t(1)); }); })) ? get(o_89429, NM(60), SITE(148466)) : add(TX(13975), ({ const Value t230397[] = {get(o_89429, NM(60), SITE(148467))}; call(G.low6_4197, undefined, t230397, uint32_t(1)); }))), TX(13977), get(o_89429, NM(837), SITE(148470)), TX(13978), ({ const Value t230400[] = {get(o_89429, NM(603), SITE(148471))}; call(G.money_4132, undefined, t230400, uint32_t(1)); }), TX(13979), ({ const Value t230401[] = {Value(({ Value t230402 = get(o_89429, NM(828), SITE(148472)); (num(t230402) - num(get(o_89429, NM(603), SITE(148473)))); }))}; call(G.money_4132, undefined, t230401, uint32_t(1)); }), TX(13980)})}; call(G.note_4199, undefined, t230395, uint32_t(2)); });
return undefined;
}
// on 141268
Value w16126(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89508 = c[0]; 
(void)({ const Value t230807[] = {({ const Value t230808 = get(s2_89508, NM(1900), SITE(148822)); truthy(t230808) ? t230808 : get(s2_89508, NM(454), SITE(148823)); }), TX(14070)}; call(G.need2_4289, undefined, t230807, uint32_t(2)); });
if (truthy(({ const Value t230809 = get(s2_89508, NM(454), SITE(148824)); !truthy(t230809) ? t230809 : Value(!truthy(get(s2_89508, NM(1900), SITE(148825)))); }))) {
{
(void)({ const Value t230810[] = {Value(false), TX(14071)}; call(G.need2_4289, undefined, t230810, uint32_t(2)); });
}
}
(void)({ const Value t230811 = null; set(s2_89508, NM(1900), t230811, SITE(148826)); t230811; });
return undefined;
}
// function 141295
Value w16144(const Call& c) { (void)c;   const Value s2_89531 = c.fn->held_()[0];  Value v_89532 = c[0]; 
return Value(less(v_89532, Value((1500.0 + (num(get(s2_89531, NM(18), SITE(148862))) * 90.0))), 2));
}
// tripFuel 141404
Value w16153(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89549 = c[0]; Value car3_89550 = c[1]; 
return Value((!equal(get(q2_89549, NM(223), SITE(148895)), TX(2989)) ? 0.0 : ((equal(get(({ Value t230878 = G.CARS3_4143; element(t230878, get(car3_89550, NM(78), SITE(148892))); }), NM(9), SITE(148893)), TX(2795)) || equal(get(car3_89550, NM(78), SITE(148894)), Value(14.0))) ? 40.0 : 10.0)));
}
// quiet 142813
Value w16378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t232670; t232670 = ({ const Value t232671 = get(get(get(self, NM(3283), SITE(150956)), NM(616), SITE(150957)), NM(2158), SITE(150958)); if (t232671.none()) goto L232669; get(t232671, NM(1855), SITE(150959)); }); L232669: t232670; }))) {
return undefined;
}
(void)({ const Value t232672[] = {get(self, NM(167), SITE(150961))}; call(global(NM(2196), SITE(150960)), undefined, t232672, uint32_t(1)); });
(void)({ const double t232673 = 0.0; set(self, NM(167), Value(t232673), SITE(150962)); t232673; });
(void)({ const Value t232674 = get(get(self, NM(3283), SITE(150963)), NM(2052), SITE(150964)); ({ const Value t232675[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t232674, NM(2174), SITE(150965), t232675, uint32_t(2)); }); });
(void)({ const bool t232676 = true; set(get(get(get(self, NM(3283), SITE(150966)), NM(616), SITE(150967)), NM(2158), SITE(150968)), NM(892), Value(t232676), SITE(150969)); t232676; });
(void)({ const Value t232677 = self; invoke(t232677, NM(61), SITE(150970), nullptr, uint32_t(0)); });
return undefined;
}
// dying 143341
Value w16394(const Call& c) { (void)c;     Value t_90050 = c[0]; 
double q2_90051 = Jmod(num(t_90050), 11.0);
return Value(((q2_90051 < 1.6) ? (((std::sin((q2_90051 * 41.0)) * std::sin((q2_90051 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_90051 < 7.5) ? 1.0 : ((q2_90051 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_90051 * 60.0))))) : 1.0))));
}
// HALF 144041
Value w16515(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF4_4433);
}
// answer 144049
Value w16523(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_4475;
}
// function 144811
Value w16603(const Call& c) { (void)c;     Value c2_90550 = c[0]; 
return ({ const Value t233950 = c2_90550; ({ const Value t233951[] = {TX(3653), Value(function(w16604, "", 1, {c2_90550}, 2))}; invoke(t233950, NM(2073), SITE(152019), t233951, uint32_t(2)); }); });
}
// function 145161
Value w16676(const Call& c) { (void)c;   const Value P14_90740 = c.fn->held_()[0]; const double u_90745 = num(c.fn->held_()[1]);  Value p_90746 = c[0]; 
return ({ const Value t234389 = p_90746; ({ const Value t234390[] = {add(get(get(get(P14_90740, NM(6), SITE(152380)), NM(3674), SITE(152381)), NM(0), SITE(152382)), Value(0.16)), Value(0.26), Value(function(w16677, "", 1, {Value(u_90745)}, 2))}; invoke(t234389, NM(404), SITE(152383), t234390, uint32_t(3)); }); });
}
// mixc11 145310
Value w16753(const Call& c) { (void)c;     Value a2_90811 = c[0]; Value b_90812 = c[1]; Value u_90813 = c[2]; 
return ({ const Value t234603 = a2_90811; ({ const Value t234604[] = {Value(function(w16754, "", 2, {b_90812, u_90813}, 2))}; invoke(t234603, NM(41), SITE(152533), t234604, uint32_t(1)); }); });
}
// function 146025
Value w16823(const Call& c) { (void)c;   Box* n3_90995 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_90996 = c[0]; 
return ({ const Value t235180 = p2_90996; ({ const Value t235181[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_90995->v)) & i32(1.0))) ? TX(14827) : TX(3690)), Value(0.017)}; invoke(t235180, NM(156), SITE(152961), t235181, uint32_t(3)); }); });
}
// rest4 146626
Value w16874(const Call& c) { (void)c;      
return Value(0.0);
}
// function 146678
Value w16889(const Call& c) { (void)c;     Value p2_91167 = c[0]; 
for (Walk t235624(listed({Value((-0.12)), Value(0.12)})); t235624.next();) { Value a2_91168 = t235624.now();
(void)({ const Value t235625 = p2_91167; ({ const Value t235626[] = {listed({listed({Value((-1.05)), a2_91168}), listed({Value(1.05), a2_91168})}), TX(4018), Value(0.03)}; invoke(t235625, NM(215), SITE(153312), t235626, uint32_t(3)); }); });
}
{ double n3_91169 = 0.0;
for (; (n3_91169 < 8.0); (n3_91169 = (n3_91169 + 1.0))) {
(void)({ const Value t235628 = p2_91167; ({ const Value t235629[] = {Value(((-0.9) + (n3_91169 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(2464)}; invoke(t235628, NM(97), SITE(153313), t235629, uint32_t(5)); }); });
} }
return undefined;
}
// function 146764
Value w16917(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91239 = c[0]; 
const Value t235876 = c2_91239; needObject(t235876); Value P14_91240 = get(t235876, NM(601), SITE(153480)); Value w_91241 = ({ const Value t235877[] = {TX(2701), get(P14_91240, NM(420), SITE(153481))}; construct(G.Way2_4405, t235877, uint32_t(2)); });
(void)({ const Value t235888 = ({ const Value t235886 = ({ const Value t235884 = ({ const Value t235882 = ({ const Value t235880 = ({ const Value t235878 = w_91241; ({ const Value t235879[] = {Value(1.0)}; invoke(t235878, NM(613), SITE(153482), t235879, uint32_t(1)); }); }); ({ const Value t235881[] = {TX(711), Value(3.0)}; invoke(t235880, NM(890), SITE(153483), t235881, uint32_t(2)); }); }); ({ const Value t235883[] = {TX(1200), Value(3.0)}; invoke(t235882, NM(890), SITE(153484), t235883, uint32_t(2)); }); }); ({ const Value t235885[] = {TX(931), Value(1.6)}; invoke(t235884, NM(890), SITE(153485), t235885, uint32_t(2)); }); }); ({ const Value t235887[] = {TX(1035), Value(2.6)}; invoke(t235886, NM(890), SITE(153486), t235887, uint32_t(2)); }); }); invoke(t235888, NM(82), SITE(153487), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91241, NM(93), SITE(153488)), Value(array()), Value(array()), Value(function(w16918, "at", 1, {w_91241}, 2))});
}
// function 146773
Value w16919(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_91245 = c.fn->held_()[0];  Value c2_91247 = c[0]; 
return (truthy(get(get(c2_91247, NM(601), SITE(153491)), NM(892), SITE(153492))) ? ({ const Value t235891 = get(G.STORIES2_4556, NM(3594), SITE(153490)); const Value t235892 = element(t235891, Value(1.0)); ({ const Value t235893[] = {c2_91247}; call(t235892, t235891, t235893, uint32_t(1)); }); }) : ({ const Value t235894[] = {c2_91247}; call(f3_91245, undefined, t235894, uint32_t(1)); }));
}
// function 146781
Value w16926(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147291
Value w16996(const Call& c) { Globals& G = *now_; (void)c;   const Value r_91459 = c.fn->held_()[0]; const Value t_91448 = c.fn->held_()[1];  Value p2_91460 = c[0]; 
(void)({ const Value t236523 = p2_91460; ({ const Value t236524[] = {Value(0.0), Value(0.0), r_91459, TX(2477)}; invoke(t236523, NM(80), SITE(153856), t236524, uint32_t(4)); }); });
(void)({ const Value t236525 = p2_91460; ({ const Value t236526[] = {Value(0.0), Value(0.0), Value((num(r_91459) * 0.55)), TX(3561)}; invoke(t236525, NM(80), SITE(153857), t236526, uint32_t(4)); }); });
(void)({ const Value t236527 = p2_91460; ({ const Value t236528[] = {Value(0.0), Value(0.0), Value((num(r_91459) * 0.16)), TX(2477), Value(0.0)}; invoke(t236527, NM(80), SITE(153858), t236528, uint32_t(5)); }); });
{ double n3_91461 = 0.0;
for (; (n3_91461 < 12.0); (n3_91461 = (n3_91461 + 1.0))) {
(void)({ const Value t236530 = p2_91460; ({ const Value t236531[] = {listed({listed({Value(((std::cos(({ double t236533 = (({ double t236532 = n3_91461; (t236532 * num(G.TAU71_4562)); }) / 12.0); (t236533 + (num(t_91448) * 0.5)); })) * num(r_91459)) * 0.78)), Value(((std::sin(({ double t236535 = (({ double t236534 = n3_91461; (t236534 * num(G.TAU71_4562)); }) / 12.0); (t236535 + (num(t_91448) * 0.5)); })) * num(r_91459)) * 0.78))}), listed({Value((std::cos((({ double t236537 = (({ double t236536 = n3_91461; (t236536 * num(G.TAU71_4562)); }) / 12.0); (t236537 + (num(t_91448) * 0.5)); }) + 0.12)) * num(r_91459))), Value((std::sin((({ double t236539 = (({ double t236538 = n3_91461; (t236538 * num(G.TAU71_4562)); }) / 12.0); (t236539 + (num(t_91448) * 0.5)); }) + 0.12)) * num(r_91459)))})}), TX(4980), Value(0.05)}; invoke(t236530, NM(156), SITE(153859), t236531, uint32_t(3)); }); });
} }
return undefined;
}
// play 147340
Value w17030(const Call& c) { (void)c;   const Value d_91530 = c.fn->held_()[0];  Value c2_91531 = c[0]; 
return f5097(c2_91531, d_91530);
}
// function 148491
Value w17082(const Call& c) { Globals& G = *now_; (void)c;     Value t_91697 = c[0]; 
return Value(less(t_91697, Value(G.HALF7_4637), 1));
}
// function 148899
Value w17126(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91785 = c[0]; 
const Value t237080 = c2_91785; needObject(t237080); Value P14_91786 = get(t237080, NM(601), SITE(154215)); Value x02_91787 = add(get(P14_91786, NM(97), SITE(154216)), Value(0.72)); Value x12_91788 = add(get(P14_91786, NM(97), SITE(154217)), Value(1.12)); Value w_91789 = ({ const Value t237081[] = {TX(2705), get(P14_91786, NM(420), SITE(154218))}; construct(G.Way2_4405, t237081, uint32_t(2)); });
(void)({ const Value t237092 = ({ const Value t237090 = ({ const Value t237088 = ({ const Value t237086 = ({ const Value t237084 = ({ const Value t237082 = w_91789; ({ const Value t237083[] = {TX(48), Value(3.0)}; invoke(t237082, NM(890), SITE(154219), t237083, uint32_t(2)); }); }); ({ const Value t237085[] = {add(get(P14_91786, NM(97), SITE(154220)), Value(0.1))}; invoke(t237084, NM(886), SITE(154221), t237085, uint32_t(1)); }); }); ({ const Value t237087[] = {Value(1.0)}; invoke(t237086, NM(613), SITE(154222), t237087, uint32_t(1)); }); }); ({ const Value t237089[] = {TX(743), Value(2.6)}; invoke(t237088, NM(890), SITE(154223), t237089, uint32_t(2)); }); }); ({ const Value t237091[] = {get(P14_91786, NM(420), SITE(154224))}; invoke(t237090, NM(886), SITE(154225), t237091, uint32_t(1)); }); }); invoke(t237092, NM(82), SITE(154226), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {add(get(w_91789, NM(93), SITE(154227)), Value(0.5)), listed({listed({Value(4.2), TX(2705), TX(495)})}), listed({listed({Value(5.2), TX(1127), Value(0.0), Value(0.85)})}), Value(function(w17127, "at", 1, {w_91789, x02_91787, x12_91788}, 0))});
}
// at 148935
Value w17136(const Call& c) { (void)c;   const double stop2_91815 = num(c.fn->held_()[0]); const Value P14_91809 = c.fn->held_()[1]; const Value w_91814 = c.fn->held_()[2]; const Value r_91811 = c.fn->held_()[3]; const Value G14_91810 = c.fn->held_()[4]; const Value a2_91812 = c.fn->held_()[5]; const Value c2_91808 = c.fn->held_()[6]; const double v_91813 = num(c.fn->held_()[7]);  Value t_91819 = c[0]; 
double back4_91820 = ((({ double t237162 = Jmin((stop2_91815 - 0.5), (num(get(P14_91809, NM(264), SITE(154284))) - 0.9)); (t237162 - num(get(P14_91809, NM(420), SITE(154285)))); }) / 1.9) + 1.9); Value m3_91821 = ({ const Value t237163 = w_91814; ({ const Value t237164[] = {t_91819}; invoke(t237163, NM(6), SITE(154286), t237164, uint32_t(1)); }); }); double x_91822 = (less(t_91819, Value(back4_91820), 0) ? Jmin(num(f17135(t_91819, a2_91812, v_91813)), stop2_91815) : Jmin(stop2_91815, ((num(get(m3_91821, NM(0), SITE(154287))) - 0.1) - num(r_91811)))); bool gone2_91823 = less(t_91819, Value((num(get(w_91814, NM(93), SITE(154288))) - 0.1)), 1);
if ((({ Value t237165 = get(m3_91821, NM(79), SITE(154289)); !equal(t237165, ({ 0.0; undefined; })); }) && less(t_91819, Value(back4_91820), 1))) {
{
(void)({ const double t237166 = (-1.0); set(m3_91821, NM(85), Value(t237166), SITE(154290)); t237166; });
(void)({ const double t237167 = 1.0; set(m3_91821, NM(606), Value(t237167), SITE(154291)); t237167; });
(void)({ const Value t237168 = made(SHAPE(566), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_91821, NM(601), t237168, SITE(154292)); t237168; });
}
}
return made(SHAPE(2350), {m3_91821, (gone2_91823 ? Value(array()) : listed({Value(function(w17137, "", 1, {Value(x_91822), r_91811, G14_91810, a2_91812, c2_91808}, 2))}))});
}
// function 149368
Value w17248(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_92084 = c.fn->held_()[0];  Value k_92087 = c[0]; 
return ({ const Value t237853 = ({ const Value t237851 = self; ({ const Value t237852[] = {k_92087}; invoke(t237851, NM(10), SITE(154855), t237852, uint32_t(1)); }); }); !truthy(t237853) ? t237853 : Value(!equal(k_92087, element(get(self, NM(1276), SITE(154856)), id_92084))); });
}
// skip 150030
Value w17319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92310 = get(self, NM(304), SITE(155629));
if (!truthy(r_92310)) {
return Value(false);
}
(void)({ const Value t238656 = null; set(self, NM(1904), t238656, SITE(155630)); t238656; });
(void)({ Value t238658; t238658 = ({ const Value t238659 = get(self, NM(2052), SITE(155631)); const Value t238660 = get(t238659, NM(1971), SITE(155632)); if (t238660.none()) goto L238657; call(t238660, t238659, nullptr, uint32_t(0)); }); L238657: t238658; });
(void)({ const double t238661 = 1.0; set(r_92310, NM(3707), Value(t238661), SITE(155633)); t238661; });
(void)({ const Value t238662 = self; ({ const Value t238663[] = {Value(true)}; invoke(t238662, NM(478), SITE(155634), t238663, uint32_t(1)); }); });
(void)({ Value t238665; t238665 = ({ const Value t238666 = get(self, NM(2052), SITE(155635)); const Value t238667 = get(t238666, NM(2270), SITE(155636)); if (t238667.none()) goto L238664; ({ const Value t238668[] = {Value(array())}; call(t238667, t238666, t238668, uint32_t(1)); }); }); L238664: t238665; });
return Value(true);
}
// things 150173
Value w17343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V3_92359 = get(self, NM(2067), SITE(155900));
if (!truthy(V3_92359)) {
return Value(array());
}
Value l_92360 = ({ const Value t238936 = ({ const Value t238934 = get(get(self, NM(418), SITE(155901)), NM(413), SITE(155902)); ({ const Value t238935[] = {Value(function(w17344, "", 1, {}, 2))}; invoke(t238934, NM(4), SITE(155903), t238935, uint32_t(1)); }); }); ({ const Value t238937[] = {Value(function(w17345, "", 1, {V3_92359}, 2))}; invoke(t238936, NM(41), SITE(155904), t238937, uint32_t(1)); }); });
if (truthy(({ Value t238939; t238939 = ({ const Value t238941 = ({ Value t238940 = G.PLACE3_4605; element(t238940, get(self, NM(392), SITE(155905))); }); if (t238941.none()) goto L238938; get(t238941, NM(1326), SITE(155906)); }); L238938: t238939; }))) {
(void)({ const Value t238942 = l_92360; ({ Arr* t238943 = array(1); spread(t238943, ({ const Value t238945 = ({ Value t238944 = G.PLACE3_4605; element(t238944, get(self, NM(392), SITE(155907))); }); ({ const Value t238946[] = {self}; invoke(t238945, NM(1326), SITE(155908), t238946, uint32_t(1)); }); })); const Value t238943r = invoke(t238942, NM(5), SITE(155909), t238943->a, uint32_t(t238943->n)); keep(t238943); t238943r; }); });
}
if (equal(get(self, NM(392), SITE(155910)), TX(2705))) {
{
const Value t238951 = listOf(({ const Value t238950 = ({ Value t238948; t238948 = ({ const Value t238949 = get(self, NM(150), SITE(155911)); if (t238949.none()) goto L238947; get(t238949, NM(3653), SITE(155912)); }); L238947: t238948; }); truthy(t238950) ? t238950 : listed({get(get(self, NM(418), SITE(155913)), NM(1509), SITE(155914)), Value(2.0)}); })); Value a2_92363 = element(t238951, 0.0); Value b_92364 = element(t238951, 1.0);
(void)({ const Value t238952 = l_92360; ({ const Value t238953[] = {made(SHAPE(2339), {TX(15078), Value(({ Value t238956 = ({ const Value t238954 = V3_92359; ({ const Value t238955[] = {a2_92363}; invoke(t238954, NM(76), SITE(155915), t238955, uint32_t(1)); }); }); (num(t238956) - (0.12 * num(get(V3_92359, NM(107), SITE(155916))))); })), Value(({ Value t238958 = get(V3_92359, NM(799), SITE(155917)); (num(t238958) - ({ Value t238957 = add(b_92364, Value(0.12)); (num(t238957) * num(get(V3_92359, NM(107), SITE(155918)))); })); })), Value((0.24 * num(get(V3_92359, NM(107), SITE(155919))))), Value((0.3 * num(get(V3_92359, NM(107), SITE(155920)))))}), made(SHAPE(2339), {TX(1130), ({ const Value t238959 = V3_92359; ({ const Value t238960[] = {add(element(get(get(self, NM(418), SITE(155921)), NM(346), SITE(155922)), 1.0), Value(0.2))}; invoke(t238959, NM(76), SITE(155923), t238960, uint32_t(1)); }); }), ({ Value t238961 = get(V3_92359, NM(33), SITE(155924)); add(t238961, Value((0.3 * num(get(V3_92359, NM(107), SITE(155925)))))); }), Value((1.3 * num(get(V3_92359, NM(107), SITE(155926))))), Value((1.1 * num(get(V3_92359, NM(107), SITE(155927)))))}), made(SHAPE(2339), {TX(6075), ({ const Value t238962 = V3_92359; ({ const Value t238963[] = {element(get(get(self, NM(418), SITE(155928)), NM(346), SITE(155929)), 0.0)}; invoke(t238962, NM(76), SITE(155930), t238963, uint32_t(1)); }); }), ({ Value t238964 = get(V3_92359, NM(33), SITE(155931)); add(t238964, Value((0.1 * num(get(V3_92359, NM(107), SITE(155932)))))); }), Value((3.3 * num(get(V3_92359, NM(107), SITE(155933))))), Value((1.4 * num(get(V3_92359, NM(107), SITE(155934)))))})}; invoke(t238952, NM(5), SITE(155935), t238953, uint32_t(3)); }); });
(void)({ const Value t238965 = get(get(self, NM(418), SITE(155936)), NM(218), SITE(155937)); ({ const Value t238966[] = {Value(function(w17346, "", 2, {l_92360, V3_92359}, 2))}; invoke(t238965, NM(12), SITE(155938), t238966, uint32_t(1)); }); });
}
}
return ({ const Value t238967 = l_92360; ({ const Value t238968[] = {Value(function(w17347, "", 1, {V3_92359}, 2))}; invoke(t238967, NM(4), SITE(155939), t238968, uint32_t(1)); }); });
}
// still 150442
Value w17390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92521 = c[0]; Value w_92522 = c[1]; Value h4_92523 = c[2]; Value d_92524 = c[3]; Value z_92525 = c[4]; Value ox_92526 = c[5]; Value oy_92527 = c[6]; Value s2_92528 = c[7]; Value a2_92529 = c[8]; 
Value key7_92530 = ({ const Value t239539 = listed({get(self, NM(392), SITE(156483)), get(s2_92528, NM(2030), SITE(156484)), get(s2_92528, NM(2034), SITE(156485)), get(s2_92528, NM(204), SITE(156486)), get(s2_92528, NM(2033), SITE(156487)), get(s2_92528, NM(2045), SITE(156488)), get(s2_92528, NM(2044), SITE(156489)), get(s2_92528, NM(2028), SITE(156490)), get(s2_92528, NM(2031), SITE(156491)), ({ Value t239528; t239528 = ({ const Value t239529 = get(s2_92528, NM(2029), SITE(156492)); if (t239529.none()) goto L239527; get(t239529, NM(2126), SITE(156493)); }); L239527: t239528; }), ({ Value t239531; t239531 = ({ const Value t239532 = get(s2_92528, NM(2029), SITE(156494)); if (t239532.none()) goto L239530; get(t239532, NM(254), SITE(156495)); }); L239530: t239531; }), ({ Value t239534; t239534 = ({ const Value t239536 = ({ Value t239535 = G.PLACE3_4605; element(t239535, get(self, NM(392), SITE(156496))); }); if (t239536.none()) goto L239533; const Value t239537 = get(t239536, NM(167), SITE(156497)); if (t239537.none()) goto L239533; ({ const Value t239538[] = {s2_92528}; call(t239537, t239536, t239538, uint32_t(1)); }); }); L239533: t239534; })}); invoke(t239539, NM(42), SITE(156498), nullptr, uint32_t(0)); }); Value make6_92531 = Value(function(w17391, "make6", 3, {w_92522, d_92524, h4_92523, s2_92528, self}, 2));
if (!equal(get(get(self, NM(3708), SITE(156499)), NM(167), SITE(156500)), key7_92530)) {
(void)({ const Value t239540 = made(SHAPE(2435), {key7_92530}); set(self, NM(3708), t239540, SITE(156501)); t239540; });
}
if (!truthy(get(get(self, NM(3708), SITE(156502)), NM(73), SITE(156503)))) {
(void)({ Value t239543 = get(self, NM(3708), SITE(156504)); ({ const Value t239542 = ({ const Value t239541[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_92531, undefined, t239541, uint32_t(3)); }); set(t239543, NM(73), t239542, SITE(156505)); t239542; }); });
}
if (equal(z_92525, Value(1.0))) {
{
(void)({ const Value t239544 = x_92521; ({ const Value t239545[] = {get(get(self, NM(3708), SITE(156506)), NM(73), SITE(156507)), Value(0.0), Value(0.0), w_92522, h4_92523}; invoke(t239544, NM(152), SITE(156508), t239545, uint32_t(5)); }); });
return undefined;
}
}
Value at11_92532 = ({ const Value t239546 = listed({z_92525, ox_92526, oy_92527}); invoke(t239546, NM(42), SITE(156509), nullptr, uint32_t(0)); });
if (truthy(({ const Value t239547 = get(get(self, NM(1305), SITE(156510)), NM(497), SITE(156511)); !truthy(t239547) ? t239547 : Value(!equal(get(get(self, NM(3708), SITE(156512)), NM(6), SITE(156513)), at11_92532)); }))) {
{
(void)({ Value t239550 = get(self, NM(3708), SITE(156514)); ({ const Value t239549 = ({ const Value t239548[] = {z_92525, ox_92526, oy_92527}; call(make6_92531, undefined, t239548, uint32_t(3)); }); set(t239550, NM(173), t239549, SITE(156515)); t239549; }); });
(void)({ const Value t239551 = at11_92532; set(get(self, NM(3708), SITE(156516)), NM(6), t239551, SITE(156517)); t239551; });
}
}
if (truthy(({ const bool t239552 = equal(get(get(self, NM(3708), SITE(156518)), NM(6), SITE(156519)), at11_92532); !t239552 ? Value(t239552) : get(get(self, NM(1305), SITE(156520)), NM(497), SITE(156521)); }))) {
(void)({ const Value t239553 = x_92521; ({ const Value t239554[] = {get(get(self, NM(3708), SITE(156522)), NM(173), SITE(156523)), Value(0.0), Value(0.0), w_92522, h4_92523}; invoke(t239553, NM(152), SITE(156524), t239554, uint32_t(5)); }); });
} else {
(void)({ const Value t239555 = x_92521; ({ const Value t239556[] = {get(get(self, NM(3708), SITE(156525)), NM(73), SITE(156526)), ox_92526, oy_92527, Value((num(w_92522) * num(z_92525))), Value((num(h4_92523) * num(z_92525)))}; invoke(t239555, NM(152), SITE(156527), t239556, uint32_t(5)); }); });
}
return undefined;
}
// function 150520
Value w17404(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92591 = c[0]; 
return ({ const Value t239700[] = {p3_92591, TX(15104)}; call(G.brick_3769, undefined, t239700, uint32_t(2)); });
}
// function 150540
Value w17408(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92579 = c.fn->held_()[0];  Value p2_92600 = c[0]; 
return ({ const Value t239717[] = {p2_92600, get(s2_92579, NM(3693), SITE(156698))}; call(G.drawing_4393, undefined, t239717, uint32_t(2)); });
}
// function 150674
Value w17449(const Call& c) { (void)c;   const Value id_92668 = c.fn->held_()[0];  Value c3_92684 = c[0]; 
return Value(({ Value t240010 = get(c3_92684, NM(1), SITE(156963)); equal(t240010, Value(num(id_92668))); }));
}
// label 150695
Value w17453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_92689 = !!truthy(get(get(self, NM(331), SITE(156975)), NM(304), SITE(156976)));
(void)({ const Value t240024 = get(get(self, NM(204), SITE(156977)), NM(43), SITE(156978)); ({ const Value t240025[] = {TX(15126), Value(run9_92689)}; invoke(t240024, NM(44), SITE(156979), t240025, uint32_t(2)); }); });
(void)({ const Value t240026 = get(self, NM(3730), SITE(156980)); ({ const Value t240027[] = {TX(4430), (run9_92689 ? TX(15127) : glue({({ const Value t240029 = ({ Value t240028 = G.ROOM12_4693; element(t240028, get(get(self, NM(331), SITE(156981)), NM(392), SITE(156982))); }); truthy(t240029) ? t240029 : TX(15128); }), TX(15129)}))}; invoke(t240026, NM(2217), SITE(156983), t240027, uint32_t(2)); }); });
return undefined;
}
// function 150964
Value w17500(const Call& c) { (void)c;     Value p2_92816 = c[0]; 
{ double n3_92817 = 0.0;
for (; (n3_92817 < 3.0); (n3_92817 = (n3_92817 + 1.0))) {
(void)({ const Value t240253 = p2_92816; ({ const Value t240254[] = {Value(0.0), Value((n3_92817 * 0.012)), Value(function(w17501, "", 1, {}, 2)), Value((0.1 * (n3_92817 - 1.0)))}; invoke(t240253, NM(404), SITE(157192), t240254, uint32_t(4)); }); });
} }
(void)({ const Value t240255 = p2_92816; ({ const Value t240256[] = {Value(0.0), Value(0.05), Value(0.016), TX(15158), Value(0.0)}; invoke(t240255, NM(80), SITE(157193), t240256, uint32_t(5)); }); });
return undefined;
}
// function 151233
Value w17528(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92883 = c[0]; 
return ({ const Value t240397 = p3_92883; ({ const Value t240398[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(3853), G.INK16_4733, Value(0.06)}; invoke(t240397, NM(97), SITE(157276), t240398, uint32_t(7)); }); });
}
// function 151395
Value w17559(const Call& c) { (void)c;   const Value q2_92942 = c.fn->held_()[0];  Value c2_92943 = c[0]; 
return Value(({ Value t240606 = get(c2_92943, NM(78), SITE(157453)); equal(t240606, get(q2_92942, NM(78), SITE(157454))); }));
}
// function 151770
Value w17608(const Call& c) { Globals& G = *now_; (void)c;   const Value b_93129 = c.fn->held_()[0]; const Value y_93165 = c.fn->held_()[1];  Value __93166 = c[0]; Value i_93167 = c[1]; 
return listed({({ const Value t241111[] = {element(b_93129, 0.0), element(b_93129, 1.0), Value((num(i_93167) / 23.0))}; call(G.mix31_4760, undefined, t241111, uint32_t(3)); }), add(y_93165, Value((0.05 * std::sin(num(add(Value((num(i_93167) * 1.3)), y_93165))))))});
}
// function 152160
Value w17666(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93413 = c.fn->held_()[0];  Value v_93415 = c[0]; Value i_93416 = c[1]; 
return Value(double(i32(num(({ const Value t241775[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_93416), v_93415, o_93413}; call(G.mix31_4760, undefined, t241775, uint32_t(3)); }))) | i32(0.0)));
}
// function 152468
Value w17703(const Call& c) { (void)c;   const Value t_93500 = c.fn->held_()[0];  const Value t242151 = listOf(c[0]); Value a2_93503 = element(t242151, 0.0); Value d_93504 = element(t242151, 1.0); 
return Value((less(t_93500, a2_93503, 3) && less(t_93500, add(a2_93503, d_93504), 0)));
}
// calendar 152865
Value w17734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242764 = self; needObject(t242764); Value x_93746 = get(t242764, NM(0), SITE(159093)); Value L2_93747 = get(t242764, NM(190), SITE(159094)); Value T4_93748 = get(t242764, NM(798), SITE(159095)); Value c2_93749 = get(L2_93747, NM(1089), SITE(159096)); Value k_93750 = get(c2_93749, NM(32), SITE(159097)); Value p_93751 = ({ const Value t242765[] = {x_93746, k_93750}; construct(G.Pen5_4812, t242765, uint32_t(2)); }); Value on13_93752 = (equal(get(self, NM(171), SITE(159099)), TX(2785)) ? get(self, NM(93), SITE(159098)) : Value((-1.0))); double z_93753 = (num(k_93750) * num(get(get(self, NM(1305), SITE(159100)), NM(81), SITE(159101))));
(void)({ const Value t242766 = p_93751; ({ const Value t242767[] = {add(get(c2_93749, NM(0), SITE(159102)), Value(2.0)), add(get(c2_93749, NM(33), SITE(159103)), Value(4.0)), Value(function(w17735, "", 1, {}, 2))}; invoke(t242766, NM(6), SITE(159104), t242767, uint32_t(3)); }); });
(void)({ const Value t242768 = p_93751; ({ const Value t242769[] = {get(c2_93749, NM(0), SITE(159105)), get(c2_93749, NM(33), SITE(159106)), Value(function(w17736, "", 1, {Value(z_93753), on13_93752, T4_93748, self}, 2))}; invoke(t242768, NM(6), SITE(159107), t242769, uint32_t(3)); }); });
return undefined;
}
// function 153035
Value w17764(const Call& c) { (void)c;   const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const Value col_93883 = c.fn->held_()[2]; const Value line8_93884 = c.fn->held_()[3];  Value p2_93886 = c[0]; 
(void)({ const Value t243090 = p2_93886; ({ const Value t243091[] = {listed({listed({Value(((-w_93858) / 2.0)), Value((((-h4_93859) / 2.0) + 0.003))}), listed({Value((((-w_93858) / 2.0) + 0.004)), Value(((-h4_93859) / 2.0))}), listed({Value(((w_93858 / 2.0) - 0.003)), Value(((-h4_93859) / 2.0))}), listed({Value((w_93858 / 2.0)), Value((((-h4_93859) / 2.0) + 0.004))}), listed({Value((w_93858 / 2.0)), Value((h4_93859 / 2.0))}), listed({Value(((-w_93858) / 2.0)), Value((h4_93859 / 2.0))})}), col_93883, line8_93884, Value(0.001)}; invoke(t243090, NM(571), SITE(159289), t243091, uint32_t(4)); }); });
return undefined;
}
// function 153065
Value w17773(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_93904 = c.fn->held_()[0]; const double u_93899 = num(c.fn->held_()[1]); const Value vv_93905 = c.fn->held_()[2]; const Value r_93903 = c.fn->held_()[3]; Box* i_93898 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_93910 = c[0]; 
return ({ const Value t243120 = p_93910; ({ const Value t243121[] = {Value((num(uu_93904) * u_93899)), Value((num(vv_93905) * u_93899)), Value(function(w17774, "", 1, {self}, 2)), Value(({ double t243123 = (num(r_93903) * u_93899); (t243123 + (((num(({ const Value t243122[] = {Value(5.0), i_93898->v}; call(G.hash_29, undefined, t243122, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_93899 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_93899 * M_PI))) * num(({ const Value t243124[] = {Value(6.0), i_93898->v}; call(G.hash_29, undefined, t243124, uint32_t(2)); })))))}; invoke(t243120, NM(404), SITE(159303), t243121, uint32_t(6)); }); });
}
// function 153141
Value w17791(const Call& c) { (void)c;     Value q2_93976 = c[0]; 
return element(q2_93976, 1.0);
}
// function 153144
Value w17796(const Call& c) { (void)c;   const Value keep4_93974 = c.fn->held_()[0];  Value q2_93983 = c[0]; 
return ({ const Value t243224 = keep4_93974; ({ const Value t243225[] = {q2_93983}; invoke(t243224, NM(10), SITE(159352), t243225, uint32_t(1)); }); });
}
// photo 153436
Value w17825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94075 = c[0]; 
Value q2_94076 = get(get(self, NM(755), SITE(159625)), NM(898), SITE(159626));
(void)({ const Value t243541 = p_94075; ({ const Value t243542[] = {Value(0.112), Value(0.0), Value(function(w17826, "", 1, {q2_94076}, 2))}; invoke(t243541, NM(404), SITE(159627), t243542, uint32_t(3)); }); });
return undefined;
}
// night9 154022
Value w17906(const Call& c) { (void)c;     Value p_94448 = c[0]; Value w_94449 = c[1]; Value h4_94450 = c[2]; Value a2_94451 = c[3]; Value b_94452 = c[4]; 
(void)({ const Value t244383 = p_94448; ({ const Value t244384[] = {Value((-0.1)), Value((-0.1)), add(w_94449, Value(0.2)), add(h4_94450, Value(0.2)), ({ const Value t244385 = p_94448; ({ const Value t244386[] = {Value(0.0), Value(0.0), Value(0.0), h4_94450, listed({Value(0.0), b_94452}), listed({Value(1.0), a2_94451})}; invoke(t244385, NM(192), SITE(160170), t244386, uint32_t(6)); }); }), Value(0.0)}; invoke(t244383, NM(97), SITE(160171), t244384, uint32_t(6)); }); });
return undefined;
}
// live 154375
Value w17951(const Call& c) { Globals& G = *now_; (void)c;     Value p_94631 = c[0]; Value t_94632 = c[1]; 
double f3_94633 = ({ double t244891 = (0.05 * num(({ const Value t244890[] = {Value((num(t_94632) * 2.3))}; call(G.sin9_4891, undefined, t244890, uint32_t(1)); }))); (t244891 * (less(t_94632, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t244892 = p_94631; ({ const Value t244893[] = {Value(2.13), Value(0.96), Value(function(w17952, "", 1, {Value(f3_94633)}, 2)), Value((-0.02))}; invoke(t244892, NM(404), SITE(160371), t244893, uint32_t(4)); }); });
(void)({ const Value t244894[] = {p_94631, t_94632, TX(2701), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t244895 = object(3); t244895->put(NM(85), Value((-1.0))); t244895->put(NM(84), (less(t_94632, Value(4.0), 0) ? TX(48) : TX(452))); copyInto(t244895, (less(t_94632, Value(4.0), 1) ? made(SHAPE(793), {made(SHAPE(2343), {listed({({ const Value t244896[] = {Value(0.1), Value(0.5), ({ const Value t244897[] = {t_94632, Value(4.0), Value(4.5)}; call(G.st3_4843, undefined, t244897, uint32_t(3)); })}; call(G.mix37_4888, undefined, t244896, uint32_t(3)); }), ({ const Value t244898[] = {Value((-0.4)), Value((-0.22)), ({ const Value t244899[] = {t_94632, Value(4.0), Value(4.5)}; call(G.st3_4843, undefined, t244899, uint32_t(3)); })}; call(G.mix37_4888, undefined, t244898, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t244895}; })}; call(G.walk3_4897, undefined, t244894, uint32_t(5)); });
return undefined;
}
// pic 155332
Value w18123(const Call& c) { Globals& G = *now_; (void)c;     Value g_95064 = c[0]; 
return glue({TX(15871), get(g_95064, NM(78), SITE(160925)), TX(13413), (truthy(get(g_95064, NM(1752), SITE(160928))) ? glue({TX(15872), ({ const Value t246105[] = {get(g_95064, NM(1752), SITE(160926))}; call(G.idOf_1079, undefined, t246105, uint32_t(1)); }), TX(15873)}) : glue({TX(15874), ({ const Value t246106 = get(g_95064, NM(990), SITE(160927)); !t246106.none() ? t246106 : Value(0.0); }), TX(15873)})), TX(15875)});
}
// function 155395
Value w18138(const Call& c) { Globals& G = *now_; (void)c;     const Value t246144 = listOf(c[0]); Value n3_95083 = element(t246144, 0.0); Value v_95084 = element(t246144, 1.0); 
return glue({TX(15886), ({ const Value t246145[] = {v_95084}; call(G.low8_4936, undefined, t246145, uint32_t(1)); }), TX(4409), n3_95083, TX(15887), Value(Jmax(3.0, Jround(num(v_95084)))), TX(15888)});
}
// open 155438
Value w18148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246241 = ({ const Value t246239 = get(get(self, NM(3283), SITE(161028)), NM(1479), SITE(161029)); ({ const Value t246240[] = {TX(4414), null}; invoke(t246239, NM(147), SITE(161030), t246240, uint32_t(2)); }); }); set(self, NM(81), t246241, SITE(161031)); t246241; });
if (truthy(({ const Value t246243 = get(self, NM(81), SITE(161032)); !truthy(t246243) ? t246243 : Value(({ Value t246242 = get(get(self, NM(81), SITE(161033)), NM(141), SITE(161034)); !equal(t246242, Value(G.VERSION_4125)); })); }))) {
(void)({ const Value t246244 = f4557(get(self, NM(81), SITE(161035))); set(self, NM(81), t246244, SITE(161036)); t246244; });
}
if (truthy(get(self, NM(81), SITE(161037)))) {
(void)f4551(get(self, NM(81), SITE(161038)));
}
(void)({ const Value t246245 = self; invoke(t246245, NM(868), SITE(161039), nullptr, uint32_t(0)); });
(void)({ const Value t246246 = listed({TX(2713)}); set(self, NM(6), t246246, SITE(161040)); t246246; });
if (truthy(({ Value t246248; t246248 = ({ const Value t246250 = ({ const Value t246249 = get(self, NM(81), SITE(161041)); if (t246249.none()) goto L246247; get(t246249, NM(1899), SITE(161042)); }); if (t246250.none()) goto L246247; get(t246250, NM(1108), SITE(161043)); }); L246247: t246248; }))) {
{
(void)eraseName(get(get(self, NM(81), SITE(161044)), NM(1899), SITE(161045)), NM(1108));
(void)({ const Value t246252 = ({ Value t246251 = get(self, NM(81), SITE(161046)); f4509(t246251, made(SHAPE(2531), {null, Value(0.0)})); }); set(self, NM(81), t246252, SITE(161047)); t246252; });
(void)({ const Value t246253 = self; invoke(t246253, NM(54), SITE(161048), nullptr, uint32_t(0)); });
(void)({ const Value t246254 = TX(15898); set(self, NM(1476), t246254, SITE(161049)); t246254; });
}
}
(void)({ const Value t246255 = null; set(self, NM(265), t246255, SITE(161050)); t246255; });
(void)({ const Value t246256 = self; invoke(t246256, NM(1971), SITE(161051), nullptr, uint32_t(0)); });
(void)({ const Value t246257 = get(self, NM(3757), SITE(161052)); invoke(t246257, NM(901), SITE(161053), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(81), SITE(161054)))) {
(void)({ const Value t246258 = self; invoke(t246258, NM(1762), SITE(161055), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(484), SITE(161056)), NM(171), SITE(161057)))) {
(void)({ const Value t246259 = get(self, NM(484), SITE(161058)); invoke(t246259, NM(802), SITE(161059), nullptr, uint32_t(0)); });
}
(void)({ const Value t246260 = self; invoke(t246260, NM(271), SITE(161060), nullptr, uint32_t(0)); });
return undefined;
}
// function 155759
Value w18185(const Call& c) { (void)c;   const Value s2_95161 = c.fn->held_()[0];  Value __95162 = c[0]; Value k_95163 = c[1]; 
return glue({TX(15927), (less(k_95163, get(s2_95161, NM(1849), SITE(161551)), 0) ? TX(2241) : TX(26)), TX(13327)});
}
// words 155776
Value w18200(const Call& c) { (void)c;     Value k_95198 = c[0]; 
return ({ Value t246767 = ({ const Value t246764 = element(k_95198, 0.0); invoke(t246764, NM(1525), SITE(161652), nullptr, uint32_t(0)); }); add(t246767, ({ const Value t246765 = k_95198; ({ const Value t246766[] = {Value(1.0)}; invoke(t246765, NM(187), SITE(161653), t246766, uint32_t(1)); }); })); });
}
// function 155852
Value w18238(const Call& c) { (void)c;     Value g_95279 = c[0]; 
return get(g_95279, NM(1843), SITE(161976));
}
// handUp 156759
Value w18365(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(G.handOff_5019) && (({ Value t247926 = ({ const Value t247925 = global(NM(997), SITE(162783)); invoke(t247925, NM(907), SITE(162784), nullptr, uint32_t(0)); }); (num(t247926) - num(G.handAt_5018)); }) > 350.0))) {
(void)({ const Value t247927[] = {Value(false)}; call(G.hand4_5021, undefined, t247927, uint32_t(1)); });
}
return undefined;
}
// level 157236
Value w18464(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16294), ({ const Value t248315 = ({ const Value t248313 = G.LEVELS3_3519; ({ const Value t248314[] = {Value(function(w18465, "", 2, {}, 2))}; invoke(t248313, NM(41), SITE(163164), t248314, uint32_t(1)); }); }); ({ const Value t248316[] = {TX(26)}; invoke(t248315, NM(42), SITE(163165), t248316, uint32_t(1)); }); }), TX(4392), (truthy(lengthOf(({ const Value t248318[] = {get(G.S36_4966, NM(395), SITE(163169)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.changed_3520, undefined, t248318, uint32_t(2)); }), SITE(163170))) ? glue({TX(16295), get(G.S36_4966, NM(395), SITE(163166)), TX(16296), get(({ Value t248317 = G.LEVELS3_3519; element(t248317, get(G.S36_4966, NM(395), SITE(163167))); }), NM(18), SITE(163168)), TX(16297)}) : TX(26)), TX(16298)});
}
// function 157240
Value w18468(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_95582 = c.fn->held_()[0]; const Value m3_95581 = c.fn->held_()[1];  Value k_95586 = c[0]; 
const Value t248336 = listOf(({ const Value t248334 = G.RULES_3516; ({ const Value t248335[] = {Value(function(w18469, "", 1, {k_95586}, 2))}; invoke(t248334, NM(326), SITE(163186), t248335, uint32_t(1)); }); })); Value name_95587 = element(t248336, 1.0); Value o_95588 = element(t248336, 2.0); Value note2_95589 = element(t248336, 4.0);
return ({ const Value t248337[] = {add(TX(16233), k_95586), name_95587, ((equal(k_95586, TX(235)) && equal(get(G.S36_4966, NM(988), SITE(163189)), TX(15))) ? ({ const Value t248340 = ({ const Value t248338 = o_95588; ({ const Value t248339[] = {Value(function(w18470, "", 2, {}, 2))}; invoke(t248338, NM(41), SITE(163187), t248339, uint32_t(1)); }); }); ({ const Value t248341[] = {Value(1.0)}; invoke(t248340, NM(187), SITE(163188), t248341, uint32_t(1)); }); }) : o_95588), (equal(k_95586, TX(235)) ? call(G.boxNow_5009, undefined, nullptr, uint32_t(0)) : element(get(G.S36_4966, NM(2184), SITE(163190)), k_95586)), add(note2_95589, (truthy(({ const Value t248342 = fr_95582; ({ const Value t248343[] = {k_95586}; invoke(t248342, NM(241), SITE(163191), t248343, uint32_t(1)); }); })) ? TX(16304) : TX(26))), (truthy(({ const Value t248344 = m3_95581; ({ const Value t248345[] = {k_95586}; invoke(t248344, NM(241), SITE(163192), t248345, uint32_t(1)); }); })) ? TX(4472) : TX(26))}; call(G.ask_5098, undefined, t248337, uint32_t(6)); });
}
// function 157261
Value w18479(const Call& c) { Globals& G = *now_; (void)c;     const Value t248422 = listOf(c[0]); Value k_95603 = element(t248422, 0.0); Value n3_95604 = element(t248422, 1.0); 
return (equal(k_95603, TX(725)) ? ({ const Value t248424 = ({ const Value t248423[] = {k_95603, n3_95604, element(get(G.S36_4966, NM(557), SITE(163286)), k_95603), Value(1.0)}; call(G.slide2_5101, undefined, t248423, uint32_t(4)); }); ({ const Value t248425[] = {regex(TX(16391), ""), glue({TX(16392), Value((truthy(get(get(G.S36_4966, NM(557), SITE(163289)), NM(2190), SITE(163290))) ? std::log2(num(get(get(G.S36_4966, NM(557), SITE(163287)), NM(2190), SITE(163288)))) : (-1.1))), TX(15873)})}; invoke(t248424, NM(1497), SITE(163291), t248425, uint32_t(2)); }); }) : ({ const Value t248426[] = {k_95603, n3_95604, element(get(G.S36_4966, NM(557), SITE(163292)), k_95603), Value(1.6)}; call(G.slide2_5101, undefined, t248426, uint32_t(4)); }));
}
// function 157426
Value w18542(const Call& c) { Globals& G = *now_; (void)c;     const Value t248904 = listOf(c[0]); Value a2_95682 = element(t248904, 0.0); Value c2_95683 = element(t248904, 1.0); 
return listed({a2_95682, ({ const Value t248908 = ({ const Value t248906 = ({ const Value t248905[] = {c2_95683}; call(G.codes_4108, undefined, t248905, uint32_t(1)); }); ({ const Value t248907[] = {Value(function(w18543, "", 1, {}, 2))}; invoke(t248906, NM(4), SITE(163708), t248907, uint32_t(1)); }); }); invoke(t248908, NM(42), SITE(163709), nullptr, uint32_t(0)); })});
}
// paint 157770
Value w18574(const Call& c) { Globals& G = *now_; (void)c;     Value i_95706 = c[0]; Value v_95707 = c[1]; 
Value p_95708 = ({ const Value t248961 = G.store4_3934; ({ const Value t248962[] = {TX(3894), Value(object())}; invoke(t248961, NM(147), SITE(163768), t248962, uint32_t(2)); }); });
(void)({ const Value t248963 = v_95707; put(p_95708, i_95706, t248963); t248963; });
(void)({ const Value t248964 = G.store4_3934; ({ const Value t248965[] = {TX(3894), p_95708}; invoke(t248964, NM(150), SITE(163769), t248965, uint32_t(2)); }); });
(void)call(G.dress6_4977, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157977
Value w18655(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t249181 = !equal(get(G.S36_4966, NM(988), SITE(163937)), TX(15)); !t249181 ? Value(t249181) : call(G.togDemo_5079, undefined, nullptr, uint32_t(0)); });
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w4, "roadshape.js:52 function"},
{(const void*)f7, "roadshape.js:69 surfaces"},
{(const void*)f17, "draw.js:30 speak"},
{(const void*)f19, "draw.js:67 num"},
{(const void*)f212, "alpsview.js:114 form"},
{(const void*)f247, "road.js:10 safe"},
{(const void*)f252, "road.js:55 build7"}, {(const void*)w252, "road.js:55 build7"},
{(const void*)f443, "roadcars.js:166 limb6"},
{(const void*)w528, "figure.js:196 map"},
{(const void*)w542, "figure.js:197 flowers"},
{(const void*)w549, "figure.js:197 grinder"},
{(const void*)w741, "roadstop.js:35 rect"},
{(const void*)w746, "roadstop.js:38 disc"},
{(const void*)w853, "stationlocal.js:64 function"},
{(const void*)w916, "stationlocal.js:109 function"},
{(const void*)w932, "stationlocal.js:120 function"},
{(const void*)w938, "stationlocal.js:121 function"},
{(const void*)g960, "stationlocal.js:131 function"}, {(const void*)w960, "stationlocal.js:131 function"},
{(const void*)g1049, "stationwild.js:22 function"}, {(const void*)w1049, "stationwild.js:22 function"},
{(const void*)g1102, "stationwild.js:48 function"}, {(const void*)w1102, "stationwild.js:48 function"},
{(const void*)g1110, "stationwild.js:54 function"}, {(const void*)w1110, "stationwild.js:54 function"},
{(const void*)g1125, "stationwild.js:56 function"}, {(const void*)w1125, "stationwild.js:56 function"},
{(const void*)g1228, "stationrest.js:67 function"}, {(const void*)w1228, "stationrest.js:67 function"},
{(const void*)g1273, "stationmoonrest.js:34 function"}, {(const void*)w1273, "stationmoonrest.js:34 function"},
{(const void*)g1297, "stationplays.js:17 sniff"}, {(const void*)w1297, "stationplays.js:17 sniff"},
{(const void*)w1383, "stationmoon.js:35 function"},
{(const void*)f1419, "roadsky.js:54 col"}, {(const void*)w1419, "roadsky.js:54 col"},
{(const void*)w1484, "carpipes.js:24 function"},
{(const void*)f1492, "carpipes.js:44 put5"},
{(const void*)f1509, "carart.js:1219 f3"},
{(const void*)w1618, "carart.js:1474 coat3"},
{(const void*)f1691, "roadpaint.js:46 e0"}, {(const void*)w1691, "roadpaint.js:46 e0"},
{(const void*)w1851, "light.js:128 function"},
{(const void*)f1858, "lightview.js:8 mistOf"},
{(const void*)f1867, "lightview.js:38 rimmed"},
{(const void*)f1911, "roadview.js:335 T5"},
{(const void*)w1917, "roadview.js:344 function"},
{(const void*)f1956, "roadview.js:407 winter3"},
{(const void*)w2035, "roadview.js:576 function"},
{(const void*)f2036, "roadview.js:576 high4"},
{(const void*)w2068, "roadview.js:639 function"},
{(const void*)w2182, "roadview.js:543 function"},
{(const void*)w2240, "alpsland.js:68 function"},
{(const void*)w2271, "nevadaview.js:108 function"},
{(const void*)w2349, "nevadaland.js:115 function"},
{(const void*)f2391, "nevadacanyon.js:31 rocks"},
{(const void*)w2411, "nevadacity.js:127 function"},
{(const void*)w2466, "africalittles.js:21 function"},
{(const void*)f2498, "africaview.js:115 over9"}, {(const void*)w2498, "africaview.js:115 over9"},
{(const void*)f2551, "asiaview.js:81 hi"},
{(const void*)w2557, "asiaview.js:86 function"},
{(const void*)w2572, "asiaview.js:115 function"},
{(const void*)f2617, "asiaview.js:375 f3"},
{(const void*)w2670, "asiaplaces.js:117 function"},
{(const void*)f2779, "floridaview.js:318 tar2"}, {(const void*)w2779, "floridaview.js:318 tar2"},
{(const void*)f2840, "floridacity.js:13 r"},
{(const void*)f2892, "mooncity.js:28 put"},
{(const void*)f2913, "mooncity.js:52 line8"},
{(const void*)f3094, "moonsky.js:26 cometAt"},
{(const void*)f3174, "dreamview.js:21 pet"},
{(const void*)f3180, "dreamview.js:36 r"},
{(const void*)f3271, "japantokyo.js:45 plan2"},
{(const void*)f3439, "japansights.js:79 ferriswheel"}, {(const void*)w3439, "japansights.js:79 ferriswheel"},
{(const void*)w3624, "form3.js:137 function"},
{(const void*)w3656, "form3.js:116 function"},
{(const void*)w3660, "form3.js:117 function"},
{(const void*)f3724, "houses.js:38 ring5"},
{(const void*)f3785, "meet.js:17 face4"},
{(const void*)w3850, "skin.js:30 function"},
{(const void*)w3884, "solid.js:22 function"},
{(const void*)f3911, "solid.js:49 thin2"},
{(const void*)w3951, "solid.js:70 function"},
{(const void*)w4063, "traffic.js:350 function"},
{(const void*)f4161, "scene.js:112 stride"}, {(const void*)w4161, "scene.js:112 stride"},
{(const void*)w4216, "rival.js:14 function"},
{(const void*)f4241, "pad.js:57 nearest"},
{(const void*)f4258, "builder.js:63 over18"},
{(const void*)f4269, "builder.js:90 put6"},
{(const void*)w4285, "builder.js:119 function"},
{(const void*)f4311, "builder.js:18 worthOf"},
{(const void*)w4330, "builder.js:46 function"},
{(const void*)w4413, "career.js:337 function"},
{(const void*)f4458, "career.js:493 finish"},
{(const void*)w4459, "career.js:494 function"},
{(const void*)w4593, "career.js:866 view9"},
{(const void*)w4607, "shopyard.js:7 function"},
{(const void*)f4619, "shoprudy.js:18 still5"}, {(const void*)w4619, "shoprudy.js:18 still5"},
{(const void*)w4715, "shopunder.js:33 at"},
{(const void*)w4819, "shopdrive.js:32 function"},
{(const void*)w4886, "shophome.js:60 function"},
{(const void*)w4894, "shophome.js:64 function"},
{(const void*)w4919, "shophome.js:110 function"},
{(const void*)w4934, "shopshed.js:17 function"},
{(const void*)w4958, "shopshed.js:134 shedStar"},
{(const void*)f5097, "shopshed.js:292 ribbon"},
{(const void*)w5331, "shopbig.js:52 view"},
{(const void*)w5355, "tin.js:23 go4"},
{(const void*)w5395, "main.js:190 function"},
{(const void*)w5473, "report.js:24 event"},
{(const void*)w5484, "report.js:42 function"},
{(const void*)w5522, "roadshape.js:20 oursAt"},
{(const void*)f5671, "draw.js:223 k"}, {(const void*)w5671, "draw.js:223 k"},
{(const void*)w5703, "dials2.js:22 live"},
{(const void*)w5779, "dials2.js:221 function"},
{(const void*)w5804, "dials2.js:294 live"},
{(const void*)w5901, "dials.js:68 function"},
{(const void*)w5941, "dials.js:146 live"},
{(const void*)w5943, "dials.js:150 function"},
{(const void*)w5989, "dials.js:267 back"},
{(const void*)w6172, "form.js:39 quadraticCurveTo"},
{(const void*)f6199, "water.js:47 r"},
{(const void*)w6214, "water.js:83 view"},
{(const void*)w6235, "germanyview.js:37 burg"},
{(const void*)f6350, "germanydom.js:67 rib"},
{(const void*)f6410, "alpsview.js:78 top2"},
{(const void*)w6447, "alpsview.js:141 cattledrive"},
{(const void*)w6496, "germanysights.js:62 function"},
{(const void*)w6535, "germanysights.js:126 tollcastle"},
{(const void*)w6728, "germanylittles.js:111 breakdown"},
{(const void*)w6746, "europe.js:29 species"},
{(const void*)w6896, "roadclose.js:16 tail"},
{(const void*)f6955, "roadroom.js:56 at11"},
{(const void*)w7139, "figure.js:103 tree"},
{(const void*)w7238, "roadside.js:29 ground"},
{(const void*)w7284, "roadyard.js:25 box3"},
{(const void*)w7367, "roadstop.js:119 others"},
{(const void*)w7422, "stationlocal.js:9 function"},
{(const void*)g7552, "stationplays.js:113 function"}, {(const void*)w7552, "stationplays.js:113 function"},
{(const void*)w7579, "stationway.js:48 ours"},
{(const void*)w7657, "stationlife.js:134 function"},
{(const void*)w7903, "paint.js:77 function"},
{(const void*)w7976, "carart.js:1331 function"},
{(const void*)w8156, "cloudpaint.js:165 function"},
{(const void*)w8181, "clouds.js:87 function"},
{(const void*)w8185, "clouds.js:109 side2"},
{(const void*)w8190, "clouds.js:119 blend_"},
{(const void*)w8234, "weather.js:148 tell"},
{(const void*)w8315, "wild.js:144 funnel"},
{(const void*)w8421, "light.js:154 constructor"},
{(const void*)w8583, "alpsvillage.js:13 function"},
{(const void*)w8814, "nevadaview.js:36 head2"},
{(const void*)w8829, "nevadaview.js:59 rig"},
{(const void*)w8841, "nevadaview.js:161 function"},
{(const void*)w8864, "nevadaview.js:225 arch"},
{(const void*)w8894, "nevadaview.js:264 pronghorn"},
{(const void*)w9065, "nevadathird.js:26 species"},
{(const void*)w9230, "nevadalittles.js:19 function"},
{(const void*)w9361, "nevadalittles.js:181 oldtractors"},
{(const void*)w9369, "nevadacity.js:5 day8"},
{(const void*)f9406, "nevadacity.js:78 big3"},
{(const void*)w9606, "africalittles.js:75 pumpkids"},
{(const void*)w9659, "africaview.js:29 function"},
{(const void*)w9843, "asiaview.js:16 disc"},
{(const void*)w9864, "asiaview.js:45 bamboo"},
{(const void*)w9874, "asiaview.js:53 banana"},
{(const void*)w9921, "asiaview.js:270 junk"},
{(const void*)w10056, "asiaplaces.js:187 function"},
{(const void*)f10137, "africaplaces.js:90 band5"},
{(const void*)w10243, "africa.js:9 night4"},
{(const void*)w10367, "asiabazaar.js:71 wat"},
{(const void*)w10390, "asia.js:17 softly"},
{(const void*)w10493, "floridaview.js:164 function"},
{(const void*)w10567, "floridaview.js:250 keydeer"},
{(const void*)w10724, "floridaplaces.js:211 dryport"},
{(const void*)w10756, "floridaplaces.js:240 function"},
{(const void*)w10786, "floridaplaces.js:278 function"},
{(const void*)w10867, "florida.js:65 function"},
{(const void*)w10925, "moonplace.js:17 function"},
{(const void*)w11001, "moontown.js:13 function"},
{(const void*)w11033, "moontown.js:57 goal"},
{(const void*)w11039, "moontown.js:62 statue"},
{(const void*)w11138, "mooncity.js:127 PY"},
{(const void*)w11223, "moonlockview.js:125 function"},
{(const void*)w11296, "dreamview.js:23 who"},
{(const void*)w11320, "dreamview.js:114 habitat"},
{(const void*)w11464, "japantokyo.js:5 turnOf"},
{(const void*)w11467, "japantokyo.js:7 signOn"},
{(const void*)w11502, "japantokyo.js:155 function"},
{(const void*)w11571, "japanplaces.js:42 footbridge"},
{(const void*)f11572, "japanplaces.js:42 y"},
{(const void*)w11739, "japanlittles.js:132 monkeys"},
{(const void*)w11761, "japanlittles.js:152 function"},
{(const void*)w11789, "japan.js:4 eve4"},
{(const void*)w11883, "stamps.js:68 function"},
{(const void*)f12120, "moon.js:118 add9"},
{(const void*)w12306, "houses.js:4 key2"},
{(const void*)w12407, "scene.js:70 function"},
{(const void*)w12410, "scene.js:71 function"},
{(const void*)f12487, "scene.js:137 W6"},
{(const void*)w12541, "scene.js:205 land"},
{(const void*)w12724, "traffic.js:168 vanface"},
{(const void*)w12725, "traffic.js:172 lid"},
{(const void*)w12920, "traffic.js:503 first"},
{(const void*)w12982, "traffic.js:615 front"},
{(const void*)w13019, "traffic.js:663 back"},
{(const void*)w13217, "young.js:643 dash"},
{(const void*)w13257, "street.js:145 bonnet"},
{(const void*)w13265, "street.js:216 rear"},
{(const void*)w13266, "street.js:230 front"},
{(const void*)w13299, "street.js:505 function"},
{(const void*)w13344, "icons.js:295 bonnet"},
{(const void*)w13380, "icons.js:689 front"},
{(const void*)w13538, "hoods.js:53 draw"},
{(const void*)f13745, "others.js:34 n3"},
{(const void*)w13874, "clocks.js:26 V"},
{(const void*)w13876, "clocks.js:32 bar"},
{(const void*)w14099, "cars2.js:27 door"},
{(const void*)w14128, "cab.js:29 constructor"},
{(const void*)w14173, "shopwrecks.js:1 pen"},
{(const void*)w14179, "shopwrecks.js:1 starSide"},
{(const void*)w14214, "shopthings.js:1 jack"},
{(const void*)w14244, "shopthings.js:19 constructor"},
{(const void*)w14251, "shopthings.js:26 function"},
{(const void*)w14321, "shopthings.js:121 basket2"},
{(const void*)w14325, "shopthings.js:127 function"},
{(const void*)w14389, "shopwrecks.js:105 mesh2"},
{(const void*)w14433, "scene.js:139 sip"},
{(const void*)w14468, "scene.js:250 clip"},
{(const void*)w14641, "ride.js:18 full"},
{(const void*)w14643, "ride.js:21 set7"},
{(const void*)w14734, "garage.js:15 function"},
{(const void*)w14760, "garage.js:53 function"},
{(const void*)w14817, "crowd.js:137 doused"},
{(const void*)w14821, "crowd.js:143 crashed"},
{(const void*)w14873, "crowd.js:262 deal"},
{(const void*)w15054, "surroundlife.js:168 function"},
{(const void*)w15182, "surround.js:92 function"},
{(const void*)w15231, "surround.js:144 function"},
{(const void*)w15346, "surround.js:288 function"},
{(const void*)w15617, "stage.js:163 pane"},
{(const void*)w15711, "tour.js:58 lefty"},
{(const void*)w15808, "rumble.js:10 can"},
{(const void*)w15991, "career.js:454 ok"},
{(const void*)w16034, "career.js:464 ok"},
{(const void*)w16072, "career.js:523 function"},
{(const void*)w16098, "career.js:553 sponsor"},
{(const void*)w16126, "career.js:590 on"},
{(const void*)w16144, "career.js:602 function"},
{(const void*)w16153, "career.js:640 tripFuel"},
{(const void*)w16378, "careerrun.js:105 quiet"},
{(const void*)w16394, "shoprudy.js:58 dying"},
{(const void*)w16515, "shopollie.js:1 HALF"},
{(const void*)w16523, "shopollie.js:1 answer"},
{(const void*)w16603, "shopollie.js:102 function"},
{(const void*)w16676, "shopollie.js:181 function"},
{(const void*)w16753, "shopdrive.js:6 mixc11"},
{(const void*)w16823, "shophome.js:36 function"},
{(const void*)w16874, "shophome.js:119 rest4"},
{(const void*)w16889, "shophome.js:131 function"},
{(const void*)w16917, "shophome.js:141 function"},
{(const void*)w16919, "shophome.js:144 function"},
{(const void*)w16926, "shophome.js:146 function"},
{(const void*)w16996, "shopshed.js:94 function"},
{(const void*)w17030, "shopshed.js:116 play"},
{(const void*)w17082, "shopacts.js:169 function"},
{(const void*)w17126, "shoplife.js:25 function"},
{(const void*)w17136, "shoplife.js:28 at"},
{(const void*)w17248, "shopvoice.js:53 function"},
{(const void*)w17319, "shop.js:32 skip"},
{(const void*)w17343, "shop.js:57 things"},
{(const void*)w17390, "shop.js:101 still"},
{(const void*)w17404, "shop.js:112 function"},
{(const void*)w17408, "shop.js:116 function"},
{(const void*)w17449, "shopview.js:44 function"},
{(const void*)w17453, "shopview.js:50 label"},
{(const void*)w17500, "shopdeal.js:83 function"},
{(const void*)w17528, "shopbig.js:57 function"},
{(const void*)w17559, "shopfilm.js:43 function"},
{(const void*)w17608, "firstplaces.js:73 function"},
{(const void*)w17666, "firstplaces.js:162 function"},
{(const void*)w17703, "firstevening.js:74 function"},
{(const void*)w17734, "firstevening.js:145 calendar"},
{(const void*)w17764, "firstevening.js:176 function"},
{(const void*)w17773, "firstevening.js:180 function"},
{(const void*)w17791, "tin.js:16 function"},
{(const void*)w17796, "tin.js:16 function"},
{(const void*)w17825, "tin.js:84 photo"},
{(const void*)w17906, "weekcard.js:32 night9"},
{(const void*)w17951, "weekcard.js:92 live"},
{(const void*)w18123, "careerview.js:8 pic"},
{(const void*)w18138, "careerview.js:64 function"},
{(const void*)w18148, "careerview.js:74 open"},
{(const void*)w18185, "careerview.js:135 function"},
{(const void*)w18200, "careerview.js:145 words"},
{(const void*)w18238, "careerview.js:187 function"},
{(const void*)w18365, "main.js:212 handUp"},
{(const void*)w18464, "main.js:296 level"},
{(const void*)w18468, "main.js:297 function"},
{(const void*)w18479, "main.js:305 function"},
{(const void*)w18542, "main.js:352 function"},
{(const void*)w18574, "main.js:402 paint"},
{(const void*)w18655, "main.js:430 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
