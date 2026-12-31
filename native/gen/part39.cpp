#include "game.hpp"
// num 417
Value f4(Value x_7542, Value text2_7543, Value right_7544, Value y_7545, Value font_7546, Value color_7547, Value align_7548) { Globals& G = *now_; if (missing(align_7548)) align_7548 = TX(9); 
if ((({ Value t43 = color_7547; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_7542, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_7547 = G.BLUSH_51);
}
(void)({ const Value t44 = font_7546; set(x_7542, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_7547; set(x_7542, NM(27), t45, SITE(43)); t45; });
Value w_7549 = get(({ const Value t46 = x_7542; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text2_7543 = Value(toStr(text2_7543)));

Value total2_7551 = Value(0.0);
for (Walk t48(text2_7543); t48.next();) { Value c2_7556 = t48.now();
(void)(total2_7551 = ({ Value t49 = total2_7551; add(t49, f5(c2_7556, w_7549, x_7542)); }));
}
Value p0_7552 = (equal(align_7548, TX(9)) ? Value((num(right_7544) - num(total2_7551))) : (equal(align_7548, TX(11)) ? Value((num(right_7544) - (num(total2_7551) / 2.0))) : right_7544)); Value more7_7553 = ({ const Value t50[] = {x_7542}; call(G.firm_49, undefined, t50, uint32_t(1)); }); Value a2_7554 = get(x_7542, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_7542, NM(31), t51, SITE(47)); t51; });
{ double i_7557 = 0.0;
for (; ({ double t55 = i_7557; (t55 < (less(more7_7553, Value(0.0), 1) ? (((({ Value t53 = color_7547; equal(t53, G.BLUSH_51); }) || ({ Value t54 = color_7547; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_7547, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_7557 = (i_7557 + 1.0))) {
{
if (truthy(i_7557)) {
(void)({ const double t56 = (num(a2_7554) * num(more7_7553)); set(x_7542, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_7558 = p0_7552;
for (Walk t57(text2_7543); t57.next();) { Value c2_7559 = t57.now();
{
Value k_7560 = f5(c2_7559, w_7549, x_7542);
(void)({ const Value t58 = x_7542; ({ const Value t59[] = {c2_7559, ({ Value t60 = p_7558; add(t60, Value((num(k_7560) / 2.0))); }), y_7545}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_7558 = add(p_7558, k_7560));
}
}
}
} }
if (less(more7_7553, Value(0.0), 1)) {
(void)({ const Value t61 = a2_7554; set(x_7542, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_7542, NM(31), t62, SITE(52)); t62; });
return total2_7551;
}
// function 9984
Value w44(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7837 = c.fn->held_()[0]; const Value p_7843 = c.fn->held_()[1]; const Value w_7840 = c.fn->held_()[2]; const Value q2_7842 = c.fn->held_()[3];   
return ({ const Value t488 = K_7837; ({ const Value t489[] = {get(p_7843, NM(113), SITE(384)), get(p_7843, NM(138), SITE(385)), ({ Obj* t490 = object(5); copyInto(t490, ({ Value t493 = get(w_7840, NM(79), SITE(386)); Value t494 = get(p_7843, NM(145), SITE(387)); f50(t493, t494, ({ Obj* t491 = object(3); copyInto(t491, q2_7842); t491->put(NM(133), Value(0.0)); t491->put(NM(155), ({ const Value t492[] = {w_7840, get(p_7843, NM(113), SITE(388))}; call(G.wearAt_357, undefined, t492, uint32_t(2)); })); Value{t491}; })); })); t490->put(NM(144), get(p_7843, NM(144), SITE(389))); t490->put(NM(141), get(p_7843, NM(141), SITE(390))); t490->put(NM(143), get(p_7843, NM(143), SITE(391))); t490->put(NM(50), add(Value(600000.0), get(p_7843, NM(140), SITE(392)))); Value{t490}; })}; invoke(t488, NM(156), SITE(393), t489, uint32_t(3)); }); });
}
// scatter 10432
Value f72(Value here3_8016, Value space2_8017) { if (missing(space2_8017)) space2_8017 = Value(0.0); 
double damp_8019 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t737 = get(here3_8016, NM(204), SITE(589)); !t737.none() ? t737 : Value(50000.0); })))))); double veil4_8020 = Jmax(0.0, Jmin(1.0, num(({ const Value t738 = get(here3_8016, NM(205), SITE(590)); truthy(t738) ? t738 : Value(0.0); })))); double cloud2_8021 = f73(({ const Value t739 = get(here3_8016, NM(206), SITE(591)); truthy(t739) ? t739 : Value(0.0); }), 0.15, 0.75); double wet7_8022 = f73(({ const Value t740 = get(here3_8016, NM(133), SITE(592)); truthy(t740) ? t740 : Value(0.0); }), 0.0, 0.25); double a2_8023 = (1.0 - num(space2_8017));
return made(SHAPE(15), {Value((truthy(space2_8017) ? 0.01 : (0.038 + (a2_8023 * (((((0.05 * damp_8019) + (0.035 * veil4_8020)) + (0.06 * cloud2_8021)) + (0.03 * wet7_8022)) + (0.04 * Jmin(1.0, num(({ const Value t741 = get(here3_8016, NM(209), SITE(593)); truthy(t741) ? t741 : Value(0.0); }))))))))), Value((truthy(space2_8017) ? 0.02 : 0.14)), Value((1.0 - (a2_8023 * Jmin(0.55, (((0.22 * damp_8019) + (0.16 * veil4_8020)) + (0.2 * cloud2_8021))))))});
}
// function 13183
Value w229(const Call& c) { Globals& G = *now_; (void)c;     Value k_9298 = c[0]; 
return Value(!truthy(({ const Value t2821 = G.RHINE_565; ({ const Value t2822[] = {k_9298}; invoke(t2821, NM(305), SITE(1853), t2822, uint32_t(1)); }); })));
}
// strip5 16271
Value f273(double z1_9656, double h1_9657, double z2_9658, double h22_9659, Value col_9660, Value line8_9661, Value c2_9637, double n3_9649, Value XS_9648, Value PX_9642, Value PY_9643, Value css12_9638, Value K_9634, Value world_9641) { if (missing(line8_9661)) line8_9661 = Value(true); 
(void)({ const Value t3785 = c2_9637; invoke(t3785, NM(179), SITE(2479), nullptr, uint32_t(0)); });
{ double i_9662 = 0.0;
for (; (i_9662 <= n3_9649); (i_9662 = (i_9662 + 1.0))) {
{
Value X_9663 = element(XS_9648, i_9662);
(void)({ const Value t3787 = c2_9637; ({ const Value t3788[] = {({ const Value t3789[] = {X_9663, Value(z1_9656)}; call(PX_9642, undefined, t3789, uint32_t(2)); }), ({ const Value t3790[] = {add(f272(X_9663, world_9641), Value(h1_9657)), Value(z1_9656)}; call(PY_9643, undefined, t3790, uint32_t(2)); })}; invoke(t3787, NM(185), SITE(2480), t3788, uint32_t(2)); }); });
}
} }
{ double i_9664 = n3_9649;
for (; (i_9664 >= 0.0); (i_9664 = (i_9664 - 1.0))) {
{
Value X_9665 = element(XS_9648, i_9664);
(void)({ const Value t3792 = c2_9637; ({ const Value t3793[] = {({ const Value t3794[] = {X_9665, Value(z2_9658)}; call(PX_9642, undefined, t3794, uint32_t(2)); }), ({ const Value t3795[] = {add(f272(X_9665, world_9641), Value(h22_9659)), Value(z2_9658)}; call(PY_9643, undefined, t3795, uint32_t(2)); })}; invoke(t3792, NM(185), SITE(2481), t3793, uint32_t(2)); }); });
}
} }
(void)({ const Value t3796 = c2_9637; invoke(t3796, NM(184), SITE(2482), nullptr, uint32_t(0)); });
(void)({ const Value t3798 = ({ const Value t3797[] = {col_9660}; call(css12_9638, undefined, t3797, uint32_t(1)); }); set(c2_9637, NM(27), t3798, SITE(2483)); t3798; });
(void)({ const Value t3799 = c2_9637; invoke(t3799, NM(181), SITE(2484), nullptr, uint32_t(0)); });
if (truthy(line8_9661)) {
{
(void)({ const Value t3800 = get(K_9634, NM(268), SITE(2485)); set(c2_9637, NM(178), t3800, SITE(2486)); t3800; });
(void)({ const double t3801 = 0.9; set(c2_9637, NM(182), Value(t3801), SITE(2487)); t3801; });
(void)({ const Value t3802 = c2_9637; invoke(t3802, NM(183), SITE(2488), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 20307
Value w321(const Call& c) { (void)c;     Value q2_10027 = c[0]; 
return Value((((equal(get(q2_10027, NM(57), SITE(2896)), TX(48)) || equal(get(q2_10027, NM(57), SITE(2897)), TX(65))) || equal(get(q2_10027, NM(57), SITE(2898)), TX(49))) || equal(get(q2_10027, NM(57), SITE(2899)), TX(205))));
}
// blind 20862
Value f450(Value s2_10610, Box* find2_10069, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { Globals& G = *now_; 
Value c2_10611 = f436(s2_10610, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); double k_10612 = std::floor(((num(s2_10610) - num(get(c2_10611, NM(128), SITE(3613)))) / 20.0)); Value m3_10613 = ({ const Value t5548 = c2_10611; Value t5547 = get(t5548, NM(429), SITE(3614)); if (!truthy(t5547)) { t5547 = construct(global(NM(422), SITE(3616)), nullptr, uint32_t(0)); set(t5548, NM(429), t5547, SITE(3615)); } t5547; });
Value v_10614 = ({ const Value t5549 = m3_10613; ({ const Value t5550[] = {Value(k_10612)}; invoke(t5549, NM(196), SITE(3617), t5550, uint32_t(1)); }); });
if (({ Value t5551 = v_10614; equal(t5551, ({ 0.0; undefined; })); })) {
{
Value x_10615 = ({ const Value t5552[] = {Value(((k_10612 * 20.0) + 10.0)), Value(0.0), get(c2_10611, NM(191), SITE(3618))}; call(G.clamp4_255, undefined, t5552, uint32_t(3)); });
(void)({ const Value t5553 = m3_10613; ({ const Value t5554[] = {Value(k_10612), (v_10614 = Value(((std::fabs(num(element(({ const Value t5555 = c2_10611; ({ const Value t5556[] = {x_10615}; invoke(t5555, NM(464), SITE(3619), t5556, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5557 = c2_10611; ({ const Value t5558[] = {x_10615}; invoke(t5557, NM(454), SITE(3620), t5558, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5553, NM(199), SITE(3621), t5554, uint32_t(2)); }); });
}
}
return v_10614;
}
Value w450(const Call& c) { (void)c; Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f450(c[0], find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); }
// function 20877
Value w455(const Call& c) { (void)c;     Value R4_10626 = c[0]; 
return ({ const Value t5583 = get(R4_10626, NM(535), SITE(3626)); truthy(t5583) ? t5583 : Value(0.0); });
}
// veil 30034
Value w774(const Call& c) { (void)c;   const bool fine_12556 = truthy(c.fn->held_()[0]); Box* c2_12543 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_12565 = c[0]; Value t11286 = c[1]; if (t11286.undef()) t11286 = Value(0.26); Value low9_12566 = t11286; Value t11287 = c[2]; if (t11287.undef()) t11287 = Value(0.0); Value hi_12567 = t11287; 
if (!fine_12556) {
return undefined;
}
Value g_12568 = ({ const Value t11288 = c2_12543->v; ({ const Value t11289[] = {Value(0.0), top3_12565, Value(0.0), Value(0.0)}; invoke(t11288, NM(294), SITE(7327), t11289, uint32_t(4)); }); });
(void)({ const Value t11290 = g_12568; ({ const Value t11291[] = {Value(0.0), glue({TX(661), hi_12567, TX(22)})}; invoke(t11290, NM(45), SITE(7328), t11291, uint32_t(2)); }); });
(void)({ const Value t11292 = g_12568; ({ const Value t11293[] = {Value(0.34), TX(595)}; invoke(t11292, NM(45), SITE(7329), t11293, uint32_t(2)); }); });
(void)({ const Value t11294 = g_12568; ({ const Value t11295[] = {Value(0.45), TX(557)}; invoke(t11294, NM(45), SITE(7330), t11295, uint32_t(2)); }); });
(void)({ const Value t11296 = g_12568; ({ const Value t11297[] = {Value(1.0), glue({TX(662), low9_12566, TX(22)})}; invoke(t11296, NM(45), SITE(7331), t11297, uint32_t(2)); }); });
(void)({ const Value t11298 = g_12568; set(c2_12543->v, NM(27), t11298, SITE(7332)); t11298; });
(void)({ const Value t11299 = c2_12543->v; invoke(t11299, NM(181), SITE(7333), nullptr, uint32_t(0)); });
return undefined;
}
// tamed 31114
Value f806(Value q2_12931, bool dry6_12932) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_12931)), TX(125))) {
{
Box* day17_12933 = box(Value(NAN)); Box* was_12934 = box(null);
return Value(function(w807, "", 1, {Value(reinterpret_cast<uint64_t>(day17_12933), 0), Value(reinterpret_cast<uint64_t>(was_12934), 0), q2_12931, Value(dry6_12932)}, 2));
}
}
return (truthy(({ const Value t12520[] = {q2_12931}; call(G.colour_1190, undefined, t12520, uint32_t(1)); })) ? f805(q2_12931, Value(dry6_12932)) : q2_12931);
}
// function 32613
Value w863(const Call& c) { (void)c;   const Value d_13291 = c.fn->held_()[0];  const Value t13512 = listOf(c[0]); Value V4_13295 = element(t13512, 0.0); Value x_13296 = element(t13512, 1.0); Value y_13297 = element(t13512, 2.0); 
return listed({({ const Value t13513 = V4_13295; ({ const Value t13514[] = {x_13296}; invoke(t13513, NM(113), SITE(8724), t13514, uint32_t(1)); }); }), ({ const Value t13515 = V4_13295; ({ const Value t13516[] = {add(y_13297, d_13291)}; invoke(t13515, NM(270), SITE(8725), t13516, uint32_t(1)); }); })});
}
// boxes 32810
Value f889(Value K_13456, Value i_13457, Value ink2_13458, Value level2_13459) { 
const Value t13750 = K_13456; needObject(t13750); Value c2_13460 = get(t13750, NM(159), SITE(8870)); Value world_13461 = get(t13750, NM(149), SITE(8871)); Value css12_13462 = get(t13750, NM(262), SITE(8872)); Value mixc17_13463 = get(t13750, NM(263), SITE(8873)); Value PX_13464 = get(t13750, NM(322), SITE(8874)); Value PY_13465 = get(t13750, NM(323), SITE(8875)); Value f3_13466 = get(t13750, NM(201), SITE(8876)); Value dz_13467 = get(t13750, NM(313), SITE(8877)); Value line8_13468 = get(t13750, NM(49), SITE(8878));
return Value(function(w891, "", 1, {f3_13466, dz_13467, PX_13464, i_13457, PY_13465, K_13456, c2_13460, css12_13462, ink2_13458, mixc17_13463, line8_13468, level2_13459, world_13461}, 2));
}
// function 32911
Value w910(const Call& c) { Globals& G = *now_; (void)c;   const Value world_13538 = c.fn->held_()[0]; const Value i_13534 = c.fn->held_()[1]; const Value look7_13548 = c.fn->held_()[2]; const Value own9_13549 = c.fn->held_()[3]; const Value K_13533 = c.fn->held_()[4]; const Value B13_13558 = c.fn->held_()[5]; const Value T5_13551 = c.fn->held_()[6];   
return ({ const Value t13934 = ({ const Value t13933 = ({ const Value t13932 = ({ Value t13931 = G.KINDS4_1286; element(t13931, ({ const Value t13930[] = {get(get(world_13538, NM(79), SITE(8997)), NM(50), SITE(8998)), i_13534}; call(G.kindOf_640, undefined, t13930, uint32_t(2)); })); }); truthy(t13932) ? t13932 : get(look7_13548, NM(387), SITE(8999)); }); truthy(t13933) ? t13933 : get(own9_13549, NM(387), SITE(9000)); }); ({ const Value t13935[] = {K_13533, i_13534, B13_13558, T5_13551}; call(t13934, undefined, t13935, uint32_t(4)); }); });
}
// function 33625
Value w946(const Call& c) { (void)c;   const Value P15_13696 = c.fn->held_()[0]; const Value css12_13687 = c.fn->held_()[1]; const Value mixc17_13688 = c.fn->held_()[2]; const Value n3_13698 = c.fn->held_()[3]; const Value c2_13685 = c.fn->held_()[4]; const Value look7_13695 = c.fn->held_()[5]; const Value K_13683 = c.fn->held_()[6]; const Value box10_13693 = c.fn->held_()[7]; const Value out10_13694 = c.fn->held_()[8];  Value x_13733 = c[0]; Value q2_13734 = c[1]; 
return ({ double t14338 = (num(x_13733) - 1.0); Value t14339 = add(x_13733, Value(1.0)); f934(24.55, t14338, t14339, Value(function(w947, "", 1, {x_13733, P15_13696, q2_13734, css12_13687, mixc17_13688, n3_13698, c2_13685, look7_13695, K_13683}, 2)), box10_13693, out10_13694, c2_13685); });
}
// function 33625
Value w947(const Call& c) { (void)c;   const Value x_13733 = c.fn->held_()[0]; const Value P15_13696 = c.fn->held_()[1]; const Value q2_13734 = c.fn->held_()[2]; const Value css12_13687 = c.fn->held_()[3]; const Value mixc17_13688 = c.fn->held_()[4]; const Value n3_13698 = c.fn->held_()[5]; const Value c2_13685 = c.fn->held_()[6]; const Value look7_13695 = c.fn->held_()[7]; const Value K_13683 = c.fn->held_()[8];  Value B13_13735 = c[0]; 
Value m3_13736 = get(B13_13735, NM(264), SITE(9290));
(void)({ const Value t14340 = B13_13735; ({ const Value t14341[] = {Value((num(x_13733) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t14342[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_13696, undefined, t14342, uint32_t(1)); })}; invoke(t14340, NM(244), SITE(9291), t14341, uint32_t(5)); }); });
(void)({ const Value t14343 = B13_13735; ({ const Value t14344[] = {listed({listed({listed({x_13733, Value(4.3)}), listed({add(x_13733, Value((truthy(q2_13734) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_13736)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t14343, NM(275), SITE(9292), t14344, uint32_t(4)); }); });
Value xl_13737 = add(x_13733, Value((truthy(q2_13734) ? 0.75 : (-0.75)))); Value X_13738 = ({ const Value t14345 = B13_13735; ({ const Value t14346[] = {xl_13737}; invoke(t14345, NM(113), SITE(9293), t14346, uint32_t(1)); }); }); Value Y_13739 = ({ const Value t14347 = B13_13735; ({ const Value t14348[] = {Value(4.42), xl_13737}; invoke(t14347, NM(270), SITE(9294), t14348, uint32_t(2)); }); });
(void)({ const Value t14352 = ({ const Value t14349[] = {({ const Value t14350[] = {({ const Value t14351[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_13696, undefined, t14351, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_13698}; call(mixc17_13688, undefined, t14350, uint32_t(3)); })}; call(css12_13687, undefined, t14349, uint32_t(1)); }); set(c2_13685, NM(27), t14352, SITE(9295)); t14352; });
(void)({ const Value t14353 = c2_13685; ({ const Value t14354[] = {Value((num(X_13738) - (0.24 * num(m3_13736)))), Y_13739, Value((0.48 * num(m3_13736))), Value((0.1 * num(m3_13736)))}; invoke(t14353, NM(46), SITE(9296), t14354, uint32_t(4)); }); });
if (less(n3_13698, Value(0.01), 1)) {
{
Value g_13740 = ({ const Value t14355 = c2_13685; ({ const Value t14356[] = {X_13738, Y_13739, Value(0.0), X_13738, Y_13739, Value((3.0 * num(m3_13736)))}; invoke(t14355, NM(44), SITE(9297), t14356, uint32_t(6)); }); });
(void)({ const Value t14357 = g_13740; ({ const Value t14358[] = {Value(0.0), ({ const Value t14359[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_13698)))}; call(css12_13687, undefined, t14359, uint32_t(2)); })}; invoke(t14357, NM(45), SITE(9298), t14358, uint32_t(2)); }); });
(void)({ const Value t14360 = g_13740; ({ const Value t14361[] = {Value(1.0), ({ const Value t14362[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_13687, undefined, t14362, uint32_t(2)); })}; invoke(t14360, NM(45), SITE(9299), t14361, uint32_t(2)); }); });
(void)({ const Value t14363 = g_13740; set(c2_13685, NM(27), t14363, SITE(9300)); t14363; });
(void)({ const Value t14364 = c2_13685; ({ const Value t14365[] = {Value((num(X_13738) - (3.0 * num(m3_13736)))), Value((num(Y_13739) - (3.0 * num(m3_13736)))), Value((6.0 * num(m3_13736))), Value((6.0 * num(m3_13736)))}; invoke(t14364, NM(46), SITE(9301), t14365, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t14366 = q2_13734; !truthy(t14366) ? t14366 : get(look7_13695, NM(509), SITE(9302)); }))) {
(void)({ const Value t14367 = look7_13695; ({ const Value t14368[] = {K_13683, B13_13735, P15_13696, x_13733}; invoke(t14367, NM(509), SITE(9303), t14368, uint32_t(4)); }); });
} else {
if (truthy(q2_13734)) {
{
(void)({ const Value t14369 = B13_13735; ({ const Value t14370[] = {listed({listed({Value((num(x_13733) - 0.06)), Value(3.2)}), listed({Value((num(x_13733) - 0.62)), Value(3.44)}), listed({Value((num(x_13733) - 0.62)), Value(2.94)})}), ({ const Value t14371[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_13696, undefined, t14371, uint32_t(1)); })}; invoke(t14369, NM(306), SITE(9304), t14370, uint32_t(2)); }); });
(void)({ const Value t14372 = B13_13735; ({ const Value t14373[] = {Value((num(x_13733) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t14374[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_13696, undefined, t14374, uint32_t(1)); })}; invoke(t14372, NM(244), SITE(9305), t14373, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 35161
Value w1167(const Call& c) { (void)c;   const Value S37_14301 = c.fn->held_()[0];  Value a2_14305 = c[0]; Value i_14306 = c[1]; 
return ({ const Value t17311 = a2_14305; ({ const Value t17312[] = {element(listed({TX(1059), TX(769), TX(768)}), i_14306), ({ const Value t17313 = S37_14301; ({ const Value t17314[] = {Value(9.0), Value(14.0)}; invoke(t17313, NM(145), SITE(11165), t17314, uint32_t(2)); }); }), made(SHAPE(119), {element(listed({TX(641), TX(770), TX(787)}), i_14306)})}; invoke(t17311, NM(962), SITE(11166), t17312, uint32_t(3)); }); });
}
// function 35834
Value w1255(const Call& c) { (void)c;   Box* busy3_14472 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_14472->v, NM(898), SITE(12118));
}
// function 36368
Value w1302(const Call& c) { (void)c;     Value m3_14616 = c[0]; 
(void)({ const double t19867 = 0.0; set(m3_14616, NM(679), Value(t19867), SITE(12930)); t19867; });
(void)({ const double t19868 = 0.0; set(m3_14616, NM(804), Value(t19868), SITE(12931)); t19868; });
(void)({ const Value t19869 = TX(1141); set(m3_14616, NM(986), t19869, SITE(12932)); t19869; });
return undefined;
}
// function 36694
static Sleeper g1339(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14708 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t20433 = S37_14708; ({ const Value t20434[] = {Value(0.1)}; invoke(t20433, NM(894), SITE(13265), t20434, uint32_t(1)); }); })});
co_return undefined;
}
Value w1339(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1339(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36828
Value w1363(const Call& c) { (void)c;     Value a2_14766 = c[0]; 
return ({ const Value t20750 = a2_14766; ({ const Value t20751[] = {Value((-1.0))}; invoke(t20750, NM(964), SITE(13460), t20751, uint32_t(1)); }); });
}
// function 36830
static Sleeper g1364(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14767 = c[0]; 
Value l_14768 = listed({({ const Value t20752 = S37_14767; ({ const Value t20753[] = {TX(1048), TX(13)}; invoke(t20752, NM(960), SITE(13461), t20753, uint32_t(2)); }); }), ({ const Value t20754 = S37_14767; ({ const Value t20755[] = {TX(815), TX(13)}; invoke(t20754, NM(960), SITE(13462), t20755, uint32_t(2)); }); }), ({ const Value t20756 = S37_14767; ({ const Value t20757[] = {TX(1048), TX(13)}; invoke(t20756, NM(960), SITE(13463), t20757, uint32_t(2)); }); })});
(void)({ const Value t20758 = S37_14767; ({ const Value t20759[] = {TX(1320), Value((-24.0)), element(l_14768, 0.0)}; invoke(t20758, NM(943), SITE(13464), t20759, uint32_t(3)); }); });
{ double r_14770 = 0.0;
for (; (r_14770 < 5.0); (r_14770 = (r_14770 + 1.0))) {
{
Value at15_14771 = ({ Value t20763 = get(S37_14767, NM(7), SITE(13465)); add(t20763, ({ const Value t20761 = S37_14767; ({ const Value t20762[] = {Value((-2.5)), Value(2.5)}; invoke(t20761, NM(145), SITE(13466), t20762, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t20764 = S37_14767; ({ Arr* t20765 = array(1); spread(t20765, ({ const Value t20766 = l_14768; ({ const Value t20767[] = {Value(function(w1365, "", 2, {at15_14771, S37_14767}, 2))}; invoke(t20766, NM(16), SITE(13467), t20767, uint32_t(1)); }); })); const Value t20765r = invoke(t20764, NM(299), SITE(13468), t20765->a, uint32_t(t20765->n)); keep(t20765); t20765r; }); })});
if (truthy(({ const Value t20768 = S37_14767; ({ const Value t20769[] = {Value(0.5)}; invoke(t20768, NM(253), SITE(13469), t20769, uint32_t(1)); }); }))) {
(void)({ const Value t20770 = S37_14767; ({ const Value t20771[] = {TX(1062), Value((-21.0)), element(l_14768, Jmod(r_14770, 3.0))}; invoke(t20770, NM(943), SITE(13470), t20771, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20772 = S37_14767; ({ const Value t20773[] = {({ const Value t20774 = element(l_14768, Jmod(r_14770, 3.0)); ({ const Value t20775[] = {TX(1054), Value(1.4)}; invoke(t20774, NM(962), SITE(13471), t20775, uint32_t(2)); }); }), ({ const Value t20776 = element(l_14768, Jmod((r_14770 + 1.0), 3.0)); ({ const Value t20777[] = {TX(826), Value(1.4)}; invoke(t20776, NM(962), SITE(13472), t20777, uint32_t(2)); }); })}; invoke(t20772, NM(299), SITE(13473), t20773, uint32_t(2)); }); })});
}
} }
Value m3_14769 = ({ const Value t20778 = S37_14767; ({ const Value t20779[] = {TX(991), TX(13)}; invoke(t20778, NM(960), SITE(13474), t20779, uint32_t(2)); }); });
(void)({ const Value t20780 = TX(1063); set(m3_14769, NM(143), t20780, SITE(13475)); t20780; });
(void)({ const Value t20781 = m3_14769; ({ const Value t20782[] = {TX(1156), Value((-24.0))}; invoke(t20781, NM(1007), SITE(13476), t20782, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20783 = m3_14769; ({ const Value t20784[] = {Value((num(get(S37_14767, NM(7), SITE(13477))) - 4.0)), get(S37_14767, NM(138), SITE(13478))}; invoke(t20783, NM(958), SITE(13479), t20784, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20785 = m3_14769; ({ const Value t20786[] = {TX(1063), Value(1.6)}; invoke(t20785, NM(962), SITE(13480), t20786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20787 = S37_14767; ({ Arr* t20788 = array(2); t20788->push(({ const Value t20789 = m3_14769; ({ const Value t20790[] = {Value((-1.0))}; invoke(t20789, NM(964), SITE(13481), t20790, uint32_t(1)); }); })); spread(t20788, ({ const Value t20791 = l_14768; ({ const Value t20792[] = {Value(function(w1366, "", 1, {}, 2))}; invoke(t20791, NM(16), SITE(13482), t20792, uint32_t(1)); }); })); const Value t20788r = invoke(t20787, NM(299), SITE(13483), t20788->a, uint32_t(t20788->n)); keep(t20788); t20788r; }); })});
co_return undefined;
}
Value w1364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 37251
Value f1407(Value P15_14908) { Globals& G = *now_; 

(void)({ Value t21593 = made(SHAPE(286), {listed({TX(763), TX(772), TX(71)}), Value(1.0)}); f1408(TX(1337), 0.0, t21593, Value(function(w1411, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21594 = made(SHAPE(287), {listed({TX(763), TX(772), TX(753)}), Value(6.0)}); f1408(TX(1338), 0.0, t21594, Value(function(w1412, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21595 = made(SHAPE(287), {listed({TX(763), TX(772), TX(753)}), Value(8.0)}); f1408(TX(1339), 1.0, t21595, Value(function(w1413, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21596 = made(SHAPE(287), {listed({TX(71), TX(772), TX(763)}), Value(4.0)}); f1408(TX(1340), 1.0, t21596, Value(function(w1414, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21598 = made(SHAPE(288), {TX(754)}); f1409(TX(1341), 0.0, t21598, ({ const Value t21597[] = {made(SHAPE(278), {listed({TX(766), TX(991), TX(1048), TX(815), TX(812)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1269), TX(770), TX(1342)}), listed({TX(1113), TX(717), TX(1343)}), listed({TX(1113), TX(908), TX(1344)})})})}; call(G.meal_1356, undefined, t21597, uint32_t(1)); }), P15_14908); });
(void)({ Value t21600 = made(SHAPE(288), {TX(754)}); f1409(TX(1345), 0.0, t21600, ({ const Value t21599[] = {made(SHAPE(289), {listed({TX(40), TX(765), TX(766), TX(991)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1113), TX(908), TX(1346)}), listed({TX(1269), TX(770), TX(504)})})})}; call(G.meal_1356, undefined, t21599, uint32_t(1)); }), P15_14908); });
(void)({ Value t21602 = made(SHAPE(288), {TX(754)}); f1409(TX(1347), 0.0, t21602, ({ const Value t21601[] = {made(SHAPE(289), {listed({TX(773), TX(1091), TX(782)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1269), TX(928), TX(1348)}), listed({TX(1113), TX(787), TX(932)})})})}; call(G.meal_1356, undefined, t21601, uint32_t(1)); }), P15_14908); });
(void)({ Value t21604 = made(SHAPE(288), {TX(754)}); f1409(TX(1349), 1.0, t21604, ({ const Value t21603[] = {made(SHAPE(289), {listed({TX(40), TX(765), TX(766)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1114), TX(786)}), listed({TX(969), TX(786)}), listed({TX(1113), TX(787), TX(1344)})})})}; call(G.meal_1356, undefined, t21603, uint32_t(1)); }), P15_14908); });
(void)({ Value t21605 = made(SHAPE(288), {TX(754)}); f1409(TX(1350), 0.0, t21605, Value(function(w1415, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21606 = made(SHAPE(288), {TX(754)}); f1409(TX(1351), 0.0, t21606, Value(function(w1416, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21607 = made(SHAPE(288), {TX(754)}); f1409(TX(1352), 2.0, t21607, Value(function(w1417, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21608 = made(SHAPE(290), {TX(71), Value(1.0), TX(1354)}); f1409(TX(1353), 1.0, t21608, Value(function(w1418, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21609 = made(SHAPE(291), {get(G.WC_1321, NM(899), SITE(14031)), TX(71), Value(1.0)}); f1409(TX(1355), 0.0, t21609, Value(function(w1419, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21610 = made(SHAPE(291), {Value((num(get(G.WC_1321, NM(899), SITE(14032))) - 2.0)), TX(71), Value(1.0)}); f1409(TX(1356), 0.0, t21610, Value(function(w1420, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21611 = made(SHAPE(291), {get(G.WC_1321, NM(126), SITE(14033)), TX(71), Value(1.0)}); f1409(TX(1357), 0.0, t21611, Value(function(w1424, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21612 = made(SHAPE(291), {Value(G.BOARD2_1324), TX(71), Value(1.0)}); f1409(TX(1358), 0.0, t21612, Value(function(w1425, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21613 = made(SHAPE(291), {Value(G.SCOPE_1325), TX(753), Value(1.0)}); f1409(TX(1359), 0.0, t21613, Value(function(w1430, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21614 = made(SHAPE(287), {TX(753), Value(3.0)}); f1409(TX(1360), 0.0, t21614, Value(function(w1431, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21615 = made(SHAPE(287), {listed({TX(71), TX(792), TX(772)}), Value(2.4)}); f1409(TX(1361), 0.0, t21615, Value(function(w1434, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21616 = made(SHAPE(287), {listed({TX(753), TX(763)}), Value(3.4)}); f1409(TX(1362), 0.0, t21616, Value(function(w1435, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21617 = made(SHAPE(287), {TX(753), Value(8.0)}); f1409(TX(1363), 0.0, t21617, Value(function(w1436, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21618 = made(SHAPE(287), {TX(753), Value(4.0)}); f1409(TX(1364), 1.0, t21618, Value(function(w1440, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21619 = made(SHAPE(287), {TX(753), Value(4.6)}); f1409(TX(1365), 1.0, t21619, Value(function(w1445, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21620 = made(SHAPE(287), {TX(753), Value(4.0)}); f1409(TX(1366), 1.0, t21620, Value(function(w1451, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21621 = made(SHAPE(291), {get(G.WC_1321, NM(899), SITE(14034)), TX(71), Value(1.0)}); f1409(TX(1367), 2.0, t21621, Value(function(w1452, "", 1, {}, 0)), P15_14908); });
(void)({ Value t21622 = made(SHAPE(292), {TX(754), Value(true), TX(1369)}); f1409(TX(1368), 3.0, t21622, Value(function(w1453, "", 1, {}, 0)), P15_14908); });
return undefined;
}
// function 37503
static Sleeper g1435(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14995 = c[0]; 
Value a2_14996 = ({ const Value t22244 = S37_14995; ({ const Value t22245[] = {({ const Value t22246 = S37_14995; ({ const Value t22247[] = {TX(766), TX(782), TX(812), TX(991)}; invoke(t22246, NM(959), SITE(14421), t22247, uint32_t(4)); }); }), ({ const Value t22248 = S37_14995; ({ const Value t22249[] = {TX(13), TX(9)}; invoke(t22248, NM(959), SITE(14422), t22249, uint32_t(2)); }); })}; invoke(t22244, NM(960), SITE(14423), t22245, uint32_t(2)); }); });
(void)({ const Value t22250 = ({ 0.0; undefined; }); set(a2_14996, NM(58), t22250, SITE(14424)); t22250; });
(void)(co_await Each{({ const Value t22251 = a2_14996; ({ const Value t22252[] = {get(S37_14995, NM(7), SITE(14425)), get(S37_14995, NM(138), SITE(14426)), G.slow2_1360}; invoke(t22251, NM(958), SITE(14427), t22252, uint32_t(3)); }); })});
Value b_14997 = ({ const Value t22253 = S37_14995; ({ const Value t22254[] = {TX(1043), get(S37_14995, NM(7), SITE(14428)), add(get(S37_14995, NM(138), SITE(14429)), Value(0.1)), made(SHAPE(217), {({ const Value t22255 = S37_14995; ({ const Value t22256[] = {TX(1380), TX(447), TX(1381)}; invoke(t22255, NM(959), SITE(14430), t22256, uint32_t(3)); }); })})}; invoke(t22253, NM(967), SITE(14431), t22254, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22257 = a2_14996; ({ const Value t22258[] = {TX(212), Value(1.8)}; invoke(t22257, NM(962), SITE(14432), t22258, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22259 = a2_14996; ({ const Value t22260[] = {TX(723), Value(5.0)}; invoke(t22259, NM(962), SITE(14433), t22260, uint32_t(2)); }); })});
Value t0_14998 = get(S37_14995, NM(152), SITE(14434)); Value T5_14999 = ({ const Value t22261 = S37_14995; ({ const Value t22262[] = {Value(30.0), Value(60.0)}; invoke(t22261, NM(145), SITE(14435), t22262, uint32_t(2)); }); });
while (less(Value((num(get(S37_14995, NM(152), SITE(14436))) - num(t0_14998))), T5_14999, 0)) {
(void)(co_await Each{({ const Value t22263 = a2_14996; ({ const Value t22264[] = {TX(1318), Value(8.0)}; invoke(t22263, NM(962), SITE(14437), t22264, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t22265 = a2_14996; ({ const Value t22266[] = {TX(723), Value(3.0)}; invoke(t22265, NM(962), SITE(14438), t22266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22267 = a2_14996; ({ const Value t22268[] = {TX(825), Value(3.3)}; invoke(t22267, NM(962), SITE(14439), t22268, uint32_t(2)); }); })});
(void)({ const bool t22269 = true; set(b_14997, NM(968), Value(t22269), SITE(14440)); t22269; });
(void)(co_await Each{({ const Value t22270 = a2_14996; ({ const Value t22271[] = {Value(0.0), G.slow2_1360}; invoke(t22270, NM(964), SITE(14441), t22271, uint32_t(2)); }); })});
co_return undefined;
}
Value w1435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37530
Value w1439(const Call& c) { (void)c;     Value a2_15009 = c[0]; 
return ({ const Value t22314 = a2_15009; ({ const Value t22315[] = {Value((-1.0)), made(SHAPE(208), {Value(1.2)})}; invoke(t22314, NM(964), SITE(14466), t22315, uint32_t(2)); }); });
}
// function 39108
Value w1482(const Call& c) { (void)c;     Value a2_15188 = c[0]; 
return Value(({ const double t23383 = (-1.0); set(a2_15188, NM(144), Value(t23383), SITE(15173)); t23383; }));
}
// function 39109
Value w1483(const Call& c) { (void)c;   const Value S37_15183 = c.fn->held_()[0];  Value a2_15190 = c[0]; 
return ({ const Value t23384 = a2_15190; ({ const Value t23385[] = {({ const Value t23386 = S37_15183; ({ const Value t23387[] = {TX(1063), TX(910), TX(856), TX(884)}; invoke(t23386, NM(959), SITE(15174), t23387, uint32_t(4)); }); }), Value(2.6)}; invoke(t23384, NM(962), SITE(15175), t23385, uint32_t(2)); }); });
}
// drawPost 42689
Value f1603(Value K_15720, Value kind3_15721, Value x_15722, double y_15723, double m3_15724, Value far7_15725, double g_15726, double smear_15727, Value mo_15728) { Globals& G = *now_; 
const Value t25196 = K_15720; needObject(t25196); Value c2_15729 = get(t25196, NM(159), SITE(16703)); Value css12_15730 = get(t25196, NM(262), SITE(16704)); Value mixc17_15731 = get(t25196, NM(263), SITE(16705)); Value L3_15732 = get(t25196, NM(191), SITE(16706)); Value paint4_15733 = Value(function(w1604, "paint4", 1, {mixc17_15731, kind3_15721, L3_15732, Value(g_15726)}, 2));
if (equal(kind3_15721, TX(409))) {
{
Value shines_15747 = Value(function(w1605, "shines", 1, {mixc17_15731, L3_15732, Value(g_15726)}, 2));
(void)f1607(K_15720, x_15722, y_15723, m3_15724, paint4_15733, shines_15747, smear_15727);
return undefined;
}
}
Value P15_15734 = ({ const Value t25197 = element(G.POST_980, kind3_15721); truthy(t25197) ? t25197 : get(G.POST_980, NM(1066), SITE(16707)); }); Value w0_15735 = get(P15_15734, NM(4), SITE(16708)); double W9_15736 = ({ double t25201 = ((num(w0_15735) * m3_15724) + ((smear_15727 * m3_15724) * 0.22)); (t25201 + (truthy(({ const Value t25200 = mo_15728; !truthy(t25200) ? t25200 : Value(!truthy(far7_15725)); })) ? (0.3 * num(({ const Value t25198 = mo_15728; ({ const Value t25199[] = {Value(m3_15724)}; invoke(t25198, NM(895), SITE(16709), t25199, uint32_t(1)); }); }))) : 0.0)); }); double thin2_15737 = ({ double t25203 = Jpow(((num(w0_15735) * m3_15724) / W9_15736), 0.5); (t25203 * (truthy(({ const Value t25202 = mo_15728; !truthy(t25202) ? t25202 : Value(!truthy(far7_15725)); })) ? (1.0 - (0.5 * num(get(mo_15728, NM(207), SITE(16710))))) : 1.0)); }); double H6_15738 = (num(get(P15_15734, NM(454), SITE(16711))) * m3_15724); Value eye4_15739 = (truthy(far7_15725) ? get(P15_15734, NM(362), SITE(16712)) : get(P15_15734, NM(124), SITE(16713)));
(void)({ const Value t25205 = ({ const Value t25204[] = {f1604(get(P15_15734, NM(6), SITE(16714)), undefined, mixc17_15731, kind3_15721, L3_15732, g_15726), Value((0.95 * thin2_15737))}; call(css12_15730, undefined, t25204, uint32_t(2)); }); set(c2_15729, NM(27), t25205, SITE(16715)); t25205; });
(void)({ const Value t25206 = c2_15729; ({ const Value t25207[] = {Value((num(x_15722) - (W9_15736 / 2.0))), Value((y_15723 - H6_15738)), Value(W9_15736), Value(H6_15738)}; invoke(t25206, NM(46), SITE(16716), t25207, uint32_t(4)); }); });
if (truthy(get(P15_15734, NM(584), SITE(16717)))) {
{
const Value t25208 = listOf(get(P15_15734, NM(584), SITE(16718))); Value a2_15749 = element(t25208, 0.0); Value b_15750 = element(t25208, 1.0); double t_15751 = (({ double t25209 = (num(get(P15_15734, NM(1067), SITE(16719))) * m3_15724); (t25209 * (truthy(far7_15725) ? 0.5 : (-0.5))); }) * 0.6); double l_15752 = (num(x_15722) - (W9_15736 / 2.0)); Value r_15753 = add(x_15722, Value((W9_15736 / 2.0)));
(void)({ const Value t25211 = ({ const Value t25210[] = {f1604(get(P15_15734, NM(193), SITE(16720)), Value(0.4), mixc17_15731, kind3_15721, L3_15732, g_15726), Value((0.9 * thin2_15737))}; call(css12_15730, undefined, t25210, uint32_t(2)); }); set(c2_15729, NM(27), t25211, SITE(16721)); t25211; });
(void)({ const Value t25212 = c2_15729; invoke(t25212, NM(179), SITE(16722), nullptr, uint32_t(0)); });
(void)({ const Value t25213 = c2_15729; ({ const Value t25214[] = {Value(l_15752), Value(((y_15723 - (num(a2_15749) * m3_15724)) - t_15751))}; invoke(t25213, NM(186), SITE(16723), t25214, uint32_t(2)); }); });
(void)({ const Value t25215 = c2_15729; ({ const Value t25216[] = {r_15753, Value(((y_15723 - (num(a2_15749) * m3_15724)) + t_15751))}; invoke(t25215, NM(185), SITE(16724), t25216, uint32_t(2)); }); });
(void)({ const Value t25217 = c2_15729; ({ const Value t25218[] = {r_15753, Value(((y_15723 - (num(b_15750) * m3_15724)) + t_15751))}; invoke(t25217, NM(185), SITE(16725), t25218, uint32_t(2)); }); });
(void)({ const Value t25219 = c2_15729; ({ const Value t25220[] = {Value(l_15752), Value(((y_15723 - (num(b_15750) * m3_15724)) - t_15751))}; invoke(t25219, NM(185), SITE(16726), t25220, uint32_t(2)); }); });
(void)({ const Value t25221 = c2_15729; invoke(t25221, NM(184), SITE(16727), nullptr, uint32_t(0)); });
(void)({ const Value t25222 = c2_15729; invoke(t25222, NM(181), SITE(16728), nullptr, uint32_t(0)); });
}
}
double ey_15741 = (y_15723 - (num(get(P15_15734, NM(846), SITE(16729))) * m3_15724));
if (truthy(eye4_15739)) {
{
if (truthy(get(P15_15734, NM(15), SITE(16730)))) {
{
double R4_15756 = Jmax(1.3, (num(get(P15_15734, NM(15), SITE(16731))) * m3_15724));
(void)({ const Value t25223 = f1606(eye4_15739, 0.98, css12_15730, g_15726, mixc17_15731, L3_15732, thin2_15737); set(c2_15729, NM(27), t25223, SITE(16732)); t25223; });
(void)({ const Value t25224 = c2_15729; invoke(t25224, NM(179), SITE(16733), nullptr, uint32_t(0)); });
(void)({ const Value t25225 = c2_15729; ({ const Value t25226[] = {x_15722, Value(ey_15741), Value((R4_15756 + ((W9_15736 - (num(w0_15735) * m3_15724)) / 2.0))), Value(R4_15756), Value(0.0), Value(0.0), Value(G.TAU22_1463)}; invoke(t25225, NM(180), SITE(16734), t25226, uint32_t(7)); }); });
(void)({ const Value t25227 = c2_15729; invoke(t25227, NM(181), SITE(16735), nullptr, uint32_t(0)); });
(void)({ const Value t25229 = ({ const Value t25228[] = {f1604(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc17_15731, kind3_15721, L3_15732, g_15726), Value((0.5 * thin2_15737))}; call(css12_15730, undefined, t25228, uint32_t(2)); }); set(c2_15729, NM(178), t25229, SITE(16736)); t25229; });
(void)({ const double t25230 = 0.6; set(c2_15729, NM(182), Value(t25230), SITE(16737)); t25230; });
(void)({ const Value t25231 = c2_15729; invoke(t25231, NM(183), SITE(16738), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_15721, TX(404))) {
{
double w_15757 = Jmax(W9_15736, (0.1 * m3_15724));
(void)({ const Value t25232 = f1606(eye4_15739, 0.95, css12_15730, g_15726, mixc17_15731, L3_15732, thin2_15737); set(c2_15729, NM(27), t25232, SITE(16739)); t25232; });
(void)({ const Value t25233 = c2_15729; ({ const Value t25234[] = {Value((num(x_15722) - (w_15757 / 2.0))), Value((y_15723 - (1.18 * m3_15724))), Value(w_15757), Value((0.12 * m3_15724))}; invoke(t25233, NM(46), SITE(16740), t25234, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t25237 = ({ const Value t25236 = ({ const Value t25235 = far7_15725; !truthy(t25235) ? t25235 : Value(!equal(kind3_15721, TX(405))); }); !truthy(t25236) ? t25236 : Value(!equal(kind3_15721, TX(406))); }); !truthy(t25237) ? t25237 : Value(!equal(kind3_15721, TX(408))); }))) {
{
(void)({ const Value t25238 = f1606(eye4_15739, 0.9, css12_15730, g_15726, mixc17_15731, L3_15732, thin2_15737); set(c2_15729, NM(27), t25238, SITE(16741)); t25238; });
for (Walk t25239(listed({Value(0.035), Value((-0.075))})); t25239.next();) { Value d_15758 = t25239.now();
(void)({ const Value t25240 = c2_15729; ({ const Value t25241[] = {Value((num(x_15722) - (W9_15736 * 0.24))), Value((ey_15741 + (num(d_15758) * m3_15724))), Value((W9_15736 * 0.48)), Value((0.055 * m3_15724))}; invoke(t25240, NM(46), SITE(16742), t25241, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t25242 = f1606(eye4_15739, 0.9, css12_15730, g_15726, mixc17_15731, L3_15732, thin2_15737); set(c2_15729, NM(27), t25242, SITE(16743)); t25242; });
(void)({ const Value t25243 = c2_15729; ({ const Value t25244[] = {Value((num(x_15722) - (W9_15736 * 0.3))), Value((ey_15741 - (0.085 * m3_15724))), Value((W9_15736 * 0.6)), Value((0.17 * m3_15724))}; invoke(t25243, NM(46), SITE(16744), t25244, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_15742 = ({ const Value t25245[] = {Value(((g_15726 - 0.25) / 0.6))}; call(G.clamp4_255, undefined, t25245, uint32_t(1)); }); Value glow4_15743 = ({ const Value t25246 = eye4_15739; truthy(t25246) ? t25246 : (equal(kind3_15721, TX(98)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_1464); }); Value col_15744 = (truthy(({ const Value t25247 = eye4_15739; !truthy(t25247) ? t25247 : Value(less(element(eye4_15739, 1.0), Value(200.0), 1)); })) ? G.LAMP2_1464 : glow4_15743);
if (less(ring7_15742, Value(0.0), 1)) {
{
(void)({ const Value t25249 = ({ const Value t25248[] = {col_15744, Value(((0.05 * num(ring7_15742)) * thin2_15737))}; call(css12_15730, undefined, t25248, uint32_t(2)); }); set(c2_15729, NM(27), t25249, SITE(16745)); t25249; });
(void)({ const Value t25250 = c2_15729; invoke(t25250, NM(179), SITE(16746), nullptr, uint32_t(0)); });
(void)({ const Value t25251 = c2_15729; ({ const Value t25252[] = {x_15722, Value(ey_15741), Value(5.0), Value(0.0), Value(G.TAU22_1463)}; invoke(t25251, NM(195), SITE(16747), t25252, uint32_t(5)); }); });
(void)({ const Value t25253 = c2_15729; invoke(t25253, NM(181), SITE(16748), nullptr, uint32_t(0)); });
(void)({ Value t25255; t25255 = ({ const Value t25256 = mo_15728; if (t25256.none()) goto L25254; ({ const Value t25257[] = {K_15720, x_15722, Value(ey_15741), Value(m3_15724), col_15744, ring7_15742}; invoke(t25256, NM(286), SITE(16749), t25257, uint32_t(6)); }); }); L25254: t25255; });
}
}
return undefined;
}
// lit7 42710
Value f1606(Value col2_15754, double a2_15755, Value css12_15730, double g_15726, Value mixc17_15731, Value L3_15732, double thin2_15737) { Globals& G = *now_; 
return ({ const Value t25265[] = {((g_15726 > 0.02) ? ({ const Value t25266[] = {({ const Value t25267 = L3_15732; ({ const Value t25268[] = {col2_15754}; invoke(t25267, NM(296), SITE(16756), t25268, uint32_t(1)); }); }), ({ const Value t25269[] = {col2_15754, G.LAMP2_1464, Value(0.35)}; call(mixc17_15731, undefined, t25269, uint32_t(3)); }), Value(Jmin(1.0, g_15726))}; call(mixc17_15731, undefined, t25266, uint32_t(3)); }) : ({ const Value t25270 = L3_15732; ({ const Value t25271[] = {col2_15754}; invoke(t25270, NM(296), SITE(16757), t25271, uint32_t(1)); }); })), Value((a2_15755 * thin2_15737))}; call(css12_15730, undefined, t25265, uint32_t(2)); });
}
// function 43679
Value w1625(const Call& c) { (void)c;     Value q2_15933 = c[0]; 
return element(q2_15933, 0.0);
}
// f3 47843
Value f1749(Value q2_16887, Value col_16888, Value base10_16741, double al_16874, Value ctx_16713, Value line8_16884, Value free4_16878, double W9_16738, double u_16739) { 
(void)({ const double t27638 = (num(base10_16741) * al_16874); set(ctx_16713, NM(30), Value(t27638), SITE(18319)); t27638; });
(void)({ const Value t27639 = line8_16884; set(ctx_16713, NM(178), t27639, SITE(18320)); t27639; });
(void)({ const double t27640 = ((truthy(free4_16878) ? (W9_16738 * 1.5) : 1.0) / u_16739); set(ctx_16713, NM(182), Value(t27640), SITE(18321)); t27640; });
(void)({ const Value t27641 = ctx_16713; ({ const Value t27642[] = {q2_16887}; invoke(t27641, NM(183), SITE(18322), t27642, uint32_t(1)); }); });
(void)({ const Value t27643 = col_16888; set(ctx_16713, NM(27), t27643, SITE(18323)); t27643; });
(void)({ const Value t27644 = ctx_16713; ({ const Value t27645[] = {q2_16887}; invoke(t27644, NM(181), SITE(18324), t27645, uint32_t(1)); }); });
return undefined;
}
// recipe 50565
Value f1811(Value o_17682, Value q2_17683, Value out10_17684) { Globals& G = *now_; if (missing(out10_17684)) out10_17684 = Value(object()); 
const Value t29568 = q2_17683; needObject(t29568); Value land2_17685 = get(t29568, NM(79), SITE(19376)); Value seed2_17686 = get(t29568, NM(136), SITE(19377)); Value s2_17687 = get(t29568, NM(78), SITE(19378)); Value t_17688 = get(t29568, NM(152), SITE(19379)); Value t29569 = get(t29568, NM(292), SITE(19380)); if (t29569.undef()) t29569 = Value(200.0); Value day17_17689 = t29569; Value t29570 = get(t29568, NM(420), SITE(19381)); if (t29570.undef()) t29570 = Value(0.87); Value lat2_17690 = t29570; Value t29571 = get(t29568, NM(349), SITE(19382)); if (t29571.undef()) t29571 = Value(30.0); Value el2_17691 = t29571; Value c2_17692 = ({ const Value t29572[] = {({ const Value t29573 = get(o_17682, NM(206), SITE(19383)); !t29573.none() ? t29573 : Value(0.0); })}; call(G.clamp4_255, undefined, t29572, uint32_t(1)); }); Value R4_17693 = ({ const Value t29574 = get(q2_17683, NM(403), SITE(19384)); truthy(t29574) ? t29574 : Value(object()); }); Value sere_17695 = f1812(TX(1690), R4_17693); double h4_17696 = Jmod((Jmod(num(t_17688), 24.0) + 24.0), 24.0); double doy_17697 = ({ double t29577 = ({ double t29576 = ({ Value t29575 = add(day17_17689, Value((num(t_17688) / 24.0))); Jmod(num(t29575), G.YEAR2_1660); }); (t29576 + G.YEAR2_1660); }); Jmod(t29577, G.YEAR2_1660); }); bool south_17698 = less(lat2_17690, Value(0.0), 0); Value T5_17699 = add(Value((num(day17_17689) * 24.0)), t_17688); Value temp_17700 = ({ const Value t29578 = get(o_17682, NM(134), SITE(19385)); !t29578.none() ? t29578 : Value(15.0); }); Value rain2_17701 = ({ const Value t29579[] = {({ const Value t29581 = ({ const Value t29580 = get(o_17682, NM(118), SITE(19386)); !t29580.none() ? t29580 : get(o_17682, NM(133), SITE(19387)); }); !t29581.none() ? t29581 : Value(0.0); })}; call(G.clamp4_255, undefined, t29579, uint32_t(1)); }); Value fit4_17702 = ({ const Value t29582 = element(G.FIT_1664, land2_17685); truthy(t29582) ? t29582 : get(G.FIT_1664, NM(579), SITE(19388)); });
double summer3_17703 = (0.5 - (0.5 * std::cos(({ double t29583 = ((doy_17697 - (south_17698 ? 202.0 : 20.0)) / G.YEAR2_1660); (t29583 * G.TAU26_1658); })))); Value warm16_17704 = ({ const Value t29584[] = {temp_17700, Value(5.0), Value(21.0)}; call(G.ease_258, undefined, t29584, uint32_t(3)); }); double grow3_17705 = ({ double t29586 = (num(({ const Value t29585[] = {Value(h4_17696)}; call(G.day__1666, undefined, t29585, uint32_t(1)); })) * num(warm16_17704)); (t29586 * (1.0 - (0.2 * num(sere_17695)))); }); double late3_17706 = ({ double t29591 = ({ Value t29589 = ({ const Value t29587[] = {Value(h4_17696), Value(11.8), Value(15.0)}; call(G.ease_258, undefined, t29587, uint32_t(3)); }); (num(t29589) * (1.0 - num(({ const Value t29588[] = {Value(h4_17696), Value(20.5), Value(23.6)}; call(G.ease_258, undefined, t29588, uint32_t(3)); })))); }); (t29591 * num(({ const Value t29590[] = {temp_17700, Value(12.0), Value(24.0)}; call(G.ease_258, undefined, t29590, uint32_t(3)); }))); }); Value sea_17707 = f1812(TX(233), R4_17693); double low__17708 = (equal(land2_17685, TX(43)) ? 0.7 : (equal(land2_17685, TX(35)) ? (0.7 - (0.45 * num(sere_17695))) : 0.0)); Value crag2_17709 = ({ const Value t29592[] = {Value(low__17708), Value(0.7), f1812(TX(1691), R4_17693)}; call(G.mix3_256, undefined, t29592, uint32_t(3)); }); Value hills5_17710 = ({ const Value t29593[] = {crag2_17709, Value(1.0), f1812(TX(207), R4_17693)}; call(G.mix3_256, undefined, t29593, uint32_t(3)); }); Value wind_17711 = ({ const Value t29594[] = {Value((num(({ const Value t29595 = get(o_17682, NM(344), SITE(19389)); !t29595.none() ? t29595 : Value(3.0); })) / 12.0))}; call(G.clamp4_255, undefined, t29594, uint32_t(1)); }); double frost_17712 = (1.0 - num(({ const Value t29596[] = {temp_17700, Value((-3.0)), Value(8.0)}; call(G.ease_258, undefined, t29596, uint32_t(3)); })));
Value own9_17713 = made(SHAPE(343), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_17705))), Value(((0.22 + (1.5 * grow3_17705)) + (0.5 * num(sea_17707)))), Value((0.2 + (1.2 * grow3_17705))), Value((0.05 + ((1.3 * grow3_17705) * (0.4 + (0.6 * summer3_17703))))), Value((0.15 + ((0.8 * num(warm16_17704)) * (0.4 + (0.6 * summer3_17703))))), Value(((1.9 * late3_17706) * (((equal(land2_17685, TX(34)) || equal(land2_17685, TX(62))) || equal(land2_17685, TX(79))) ? (0.25 + (0.75 * summer3_17703)) : (summer3_17703 * summer3_17703)))), Value((1.1 - (0.3 * grow3_17705))), Value(1.0), Value((((1.1 - (0.4 * grow3_17705)) + (0.5 * num(sea_17707))) + (0.3 * frost_17712))), Value((({ double t29597 = (1.05 + (0.4 * num(sea_17707))); (t29597 + (0.3 * num(wind_17711))); }) - (0.25 * grow3_17705))), Value(({ double t29603 = (0.55 + (0.7 * ({ double t29602 = ({ Value t29600 = ({ const Value t29598[] = {Value(h4_17696), Value(4.0), Value(5.5)}; call(G.ease_258, undefined, t29598, uint32_t(3)); }); (num(t29600) * (1.0 - num(({ const Value t29599[] = {Value(h4_17696), Value(8.0), Value(10.0)}; call(G.ease_258, undefined, t29599, uint32_t(3)); })))); }); Jmax(t29602, num(({ const Value t29601[] = {Value(h4_17696), Value(16.0), Value(18.5)}; call(G.ease_258, undefined, t29601, uint32_t(3)); }))); }))); (t29603 + (0.3 * num(sea_17707))); })), Value(((0.3 + (0.75 * grow3_17705)) + (0.25 * num(wind_17711)))), Value((0.1 + ((((0.9 * late3_17706) + (0.3 * num(wind_17711))) * (0.35 + (0.65 * summer3_17703))) * num(warm16_17704)))), Value((0.7 + (0.6 * frost_17712))), Value(({ double t29604 = (0.25 + (0.9 * num(hills5_17710))); (t29604 * (0.55 + (0.8 * num(wind_17711)))); })), Value((0.4 + (0.4 * num(wind_17711)))), Value((((({ double t29607 = (1.5 * num(({ const Value t29605[] = {Value(h4_17696), Value(4.5), Value(7.0)}; call(G.ease_258, undefined, t29605, uint32_t(3)); }))); (t29607 * (1.0 - num(({ const Value t29606[] = {Value(h4_17696), Value(11.0), Value(14.5)}; call(G.ease_258, undefined, t29606, uint32_t(3)); })))); }) * summer3_17703) * num(warm16_17704)) + 0.12)), Value((((0.1 + ({ double t29610 = (1.25 * num(({ const Value t29608[] = {Value(h4_17696), Value(15.5), Value(18.5)}; call(G.ease_258, undefined, t29608, uint32_t(3)); }))); (t29610 * (1.0 - num(({ const Value t29609[] = {Value(h4_17696), Value(21.5), Value(23.5)}; call(G.ease_258, undefined, t29609, uint32_t(3)); })))); })) * summer3_17703) * num(warm16_17704)))});
(void)({ const Value t29611 = own9_17713; const Value t29613 = get(t29611, NM(1208), SITE(19390)); const double t29614 = (num(t29613) * (1.0 - (0.6 * num(sere_17695)))); set(t29611, NM(1208), Value(t29614), SITE(19391)); t29614; });
(void)({ const Value t29615 = own9_17713; const Value t29617 = get(t29615, NM(1011), SITE(19392)); const double t29618 = (num(t29617) * (1.0 - (0.5 * num(sere_17695)))); set(t29615, NM(1011), Value(t29618), SITE(19393)); t29618; });
if (equal(land2_17685, TX(62))) {
{
(void)({ const Value t29619 = own9_17713; const Value t29621 = get(t29619, NM(1208), SITE(19394)); const double t29622 = (num(t29621) * (1.0 + (3.0 * num(sea_17707)))); set(t29619, NM(1208), Value(t29622), SITE(19395)); t29622; });
(void)({ const Value t29623 = own9_17713; const Value t29625 = get(t29623, NM(1011), SITE(19396)); const double t29626 = (num(t29625) * (1.0 + (1.5 * num(sea_17707)))); set(t29623, NM(1011), Value(t29626), SITE(19397)); t29626; });
(void)({ const Value t29627 = own9_17713; const Value t29629 = get(t29627, NM(1202), SITE(19398)); const double t29630 = (num(t29629) * (1.0 - (0.9 * num(sea_17707)))); set(t29627, NM(1202), Value(t29630), SITE(19399)); t29630; });
(void)({ const Value t29631 = own9_17713; const Value t29633 = get(t29631, NM(1200), SITE(19400)); const double t29634 = (num(t29633) * (1.0 - (0.85 * num(sea_17707)))); set(t29631, NM(1200), Value(t29634), SITE(19401)); t29634; });
}
}
Value w_17714 = ({ const Value t29636 = out10_17684; Value t29635 = get(t29636, NM(4), SITE(19402)); if (!truthy(t29635)) { t29635 = Value(object()); set(t29636, NM(4), t29635, SITE(19403)); } t29635; });
double sum5_17715 = 0.0;
{ double i_17728 = 0.0;
for (; ({ double t29638 = i_17728; less(Value(t29638), lengthOf(G.NAMES4_1662, SITE(19404)), 0); }); (i_17728 = (i_17728 + 1.0))) {
{
Value k_17729 = ({ Value t29639 = G.NAMES4_1662; element(t29639, i_17728); }); double n3_17730 = ({ double t29644 = (0.68 * num(({ const Value t29640[] = {seed2_17686, Value((3000.0 + i_17728)), Value(({ double t29641 = (num(s2_17687) / G.WAY_1668); (t29641 + (num(T5_17699) * G.HOURS_1669)); }))}; call(G.noise_260, undefined, t29640, uint32_t(3)); }))); (t29644 + (0.42 * num(({ const Value t29642[] = {seed2_17686, Value((3040.0 + i_17728)), Value(({ double t29643 = (num(s2_17687) / (G.WAY_1668 * 0.43)); (t29643 - ((num(T5_17699) * G.HOURS_1669) * 1.3)); }))}; call(G.noise_260, undefined, t29642, uint32_t(3)); })))); }); double v_17731 = ({ double t29649 = (({ double t29648 = ({ Value t29646 = ({ const Value t29645 = element(fit4_17702, k_17729); !t29645.none() ? t29645 : Value(1.0); }); (num(t29646) * num(element(own9_17713, k_17729))); }); (t29648 * num(add(Value(0.004), ({ const Value t29647[] = {c2_17692, get(element(G.SKIES_1661, k_17729), NM(159), SITE(19405))}; call(G.bell2_1665, undefined, t29647, uint32_t(2)); })))); }) * std::exp((1.75 * n3_17730))); Jpow(t29649, G.SHARP2_1667); });
(void)({ const double t29650 = v_17731; put(w_17714, k_17729, Value(t29650)); t29650; });
(void)(sum5_17715 = (sum5_17715 + v_17731));
}
} }
Value a2_17716 = ({ const Value t29652 = out10_17684; Value t29651 = get(t29652, NM(125), SITE(19406)); if (!truthy(t29651)) { t29651 = Value(object()); set(t29652, NM(125), t29651, SITE(19407)); } t29651; });
for (Walk t29653(G.OF2_1663); t29653.next();) { Value k_17732 = t29653.now();
(void)({ const double t29654 = 0.0; put(a2_17716, k_17732, Value(t29654)); t29654; });
}
Value top3_17717 = TX(1692); double most_17718 = 0.0;
for (Walk t29655(G.NAMES4_1662); t29655.next();) { Value k_17733 = t29655.now();
{
double v_17734 = ({ const Value t29656 = w_17714; const Value t29657 = k_17733; const Value t29658 = element(t29656, t29657); const double t29659 = (num(t29658) / sum5_17715); put(t29656, t29657, Value(t29659)); t29659; });
if ((v_17734 > most_17718)) {
{
(void)(most_17718 = v_17734);
(void)(top3_17717 = k_17733);
}
}
Value e_17735 = element(G.SKIES_1661, k_17733);
for (Keys t29660(e_17735); t29660.next();) { Value m3_17736 = t29660.now();
if (!equal(m3_17736, TX(248))) {
(void)({ const Value t29661 = a2_17716; const Value t29662 = m3_17736; const Value t29663 = element(t29661, t29662); const Value t29664 = add(t29663, Value((v_17734 * num(element(e_17735, m3_17736))))); put(t29661, t29662, t29664); t29664; });
}
}
}
}
Value wet7_17719 = ({ const Value t29665[] = {rain2_17701, Value(0.02), Value(0.3)}; call(G.ease_258, undefined, t29665, uint32_t(3)); }); double dry6_17720 = (1.0 - num(wet7_17719));
for (Walk t29666(G.OF2_1663); t29666.next();) { Value k_17737 = t29666.now();
(void)({ const Value t29667 = a2_17716; const Value t29668 = k_17737; const Value t29669 = element(t29667, t29668); const double t29670 = (num(t29669) * num((((equal(k_17737, TX(762)) || equal(k_17737, TX(1694))) || equal(k_17737, TX(1695))) ? Value(1.0) : ((equal(k_17737, TX(1693)) || equal(k_17737, TX(1688))) ? ({ const Value t29671[] = {Value(1.0), Value(0.35), wet7_17719}; call(G.mix3_256, undefined, t29671, uint32_t(3)); }) : Value((dry6_17720 * num(({ const Value t29672[] = {Value(1.0), Value(0.6), wet7_17719}; call(G.mix3_256, undefined, t29672, uint32_t(3)); })))))))); put(t29667, t29668, Value(t29670)); t29670; });
}
(void)({ const double t29674 = ({ Value t29673 = get(a2_17716, NM(151), SITE(19408)); Jmax(num(t29673), (0.9 * num(wet7_17719))); }); set(a2_17716, NM(151), Value(t29674), SITE(19409)); t29674; });
(void)({ const double t29677 = ({ double t29676 = ({ Value t29675 = get(a2_17716, NM(1183), SITE(19410)); (num(t29675) * (1.0 - (0.3 * num(wet7_17719)))); }); Jmax(t29676, (0.55 * num(wet7_17719))); }); set(a2_17716, NM(1183), Value(t29677), SITE(19411)); t29677; });
(void)({ const double t29681 = ({ Value t29680 = get(a2_17716, NM(1184), SITE(19412)); Jmax(num(t29680), ({ double t29679 = (0.7 * num(wet7_17719)); (t29679 * (1.0 - num(({ const Value t29678[] = {rain2_17701, Value(0.5), Value(1.0)}; call(G.ease_258, undefined, t29678, uint32_t(3)); })))); })); }); set(a2_17716, NM(1184), Value(t29681), SITE(19413)); t29681; });
if (less(get(o_17682, NM(1202), SITE(19414)), Value(0.02), 1)) {
(void)({ const double t29686 = ({ Value t29685 = get(a2_17716, NM(1212), SITE(19415)); Jmax(num(t29685), ({ double t29684 = (0.8 * num(({ const Value t29682[] = {get(o_17682, NM(1202), SITE(19416))}; call(G.clamp4_255, undefined, t29682, uint32_t(1)); }))); (t29684 * (1.0 - num(({ const Value t29683[] = {c2_17692, Value(0.8), Value(1.0)}; call(G.ease_258, undefined, t29683, uint32_t(3)); })))); })); }); set(a2_17716, NM(1212), Value(t29686), SITE(19417)); t29686; });
}
(void)({ const double t29700 = ({ double t29699 = ({ Value t29694 = get(a2_17716, NM(1213), SITE(19418)); double t29695 = (0.95 * num(({ const Value t29687[] = {rain2_17701, Value(0.08), Value(0.45)}; call(G.ease_258, undefined, t29687, uint32_t(3)); }))); double t29696 = (0.8 * num(({ const Value t29688[] = {({ const Value t29689 = get(o_17682, NM(1202), SITE(19419)); !t29689.none() ? t29689 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_258, undefined, t29688, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t29694), t29695), t29696), ({ double t29693 = (0.7 * num(({ const Value t29690[] = {({ const Value t29691 = get(o_17682, NM(344), SITE(19420)); !t29691.none() ? t29691 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_258, undefined, t29690, uint32_t(3)); }))); (t29693 * num(({ const Value t29692[] = {c2_17692, Value(0.4), Value(0.8)}; call(G.ease_258, undefined, t29692, uint32_t(3)); }))); })); }); (t29699 * (1.0 - num(({ const Value t29697[] = {({ const Value t29698 = get(o_17682, NM(209), SITE(19421)); !t29698.none() ? t29698 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_258, undefined, t29697, uint32_t(3)); })))); }); set(a2_17716, NM(1213), Value(t29700), SITE(19422)); t29700; });
Value heap5_17721 = ({ const Value t29701[] = {Value(0.35), Value(1.0), Value(({ double t29703 = (0.6 * num(sea_17707)); Jmax(Jmax(grow3_17705, t29703), (0.55 * num(({ const Value t29702[] = {c2_17692, Value(0.5), Value(0.9)}; call(G.ease_258, undefined, t29702, uint32_t(3)); })))); }))}; call(G.mix3_256, undefined, t29701, uint32_t(3)); });
(void)({ const Value t29704 = a2_17716; const Value t29706 = get(t29704, NM(1214), SITE(19423)); const double t29707 = (num(t29706) * num(heap5_17721)); set(t29704, NM(1214), Value(t29707), SITE(19424)); t29707; });
(void)({ const Value t29708 = a2_17716; const Value t29710 = get(t29708, NM(1215), SITE(19425)); const double t29711 = (num(t29710) * num(heap5_17721)); set(t29708, NM(1215), Value(t29711), SITE(19426)); t29711; });
(void)({ const Value t29712 = a2_17716; const Value t29714 = get(t29712, NM(1216), SITE(19427)); const double t29715 = (num(t29714) * ({ Value t29717 = ({ const Value t29716[] = {el2_17691, Value((-4.0)), Value(2.0)}; call(G.ease_258, undefined, t29716, uint32_t(3)); }); (num(t29717) * ((equal(land2_17685, TX(62)) || equal(land2_17685, TX(79))) ? 0.4 : 1.0)); })); set(t29712, NM(1216), Value(t29715), SITE(19428)); t29715; });
double calm2_17722 = (1.0 - num(({ const Value t29718[] = {({ const Value t29720 = ({ const Value t29719 = get(o_17682, NM(803), SITE(19429)); !t29719.none() ? t29719 : get(o_17682, NM(344), SITE(19430)); }); !t29720.none() ? t29720 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_258, undefined, t29718, uint32_t(3)); }))); double dawn_17723 = ({ Value t29723 = ({ const Value t29721[] = {Value(h4_17696), Value(2.5), Value(5.5)}; call(G.ease_258, undefined, t29721, uint32_t(3)); }); (num(t29723) * (1.0 - num(({ const Value t29722[] = {Value(h4_17696), Value((8.4 + (2.0 * frost_17712))), Value((10.4 + (2.2 * frost_17712)))}; call(G.ease_258, undefined, t29722, uint32_t(3)); })))); }); double eve6_17724 = ({ double t29726 = (num(({ const Value t29724[] = {Value(h4_17696), Value(20.0), Value(22.5)}; call(G.ease_258, undefined, t29724, uint32_t(3)); })) * 0.4); (t29726 + ((h4_17696 < 3.0) ? (0.4 * (1.0 - num(({ const Value t29725[] = {Value(h4_17696), Value(0.0), Value(3.0)}; call(G.ease_258, undefined, t29725, uint32_t(3)); })))) : 0.0)); }); Value chance_17725 = ({ const Value t29727[] = {({ Value t29731 = ({ const Value t29728[] = {seed2_17686, Value(3090.0), Value(({ double t29729 = (num(s2_17687) / 26000.0); (t29729 + (num(T5_17699) * 0.11)); }))}; call(G.noise_260, undefined, t29728, uint32_t(3)); }); add(t29731, Value((0.25 * (1.0 - num(({ const Value t29730[] = {temp_17700, Value(4.0), Value(16.0)}; call(G.ease_258, undefined, t29730, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_258, undefined, t29727, uint32_t(3)); }); Value damp_17726 = ({ const Value t29732[] = {Value((equal(land2_17685, TX(35)) ? 0.45 : 1.0)), Value(0.06), sere_17695}; call(G.mix3_256, undefined, t29732, uint32_t(3)); });
(void)({ const Value t29754 = ({ const Value t29733[] = {Value(({ double t29753 = ({ double t29749 = ({ double t29736 = (((num(({ const Value t29734[] = {Value((dawn_17723 + eve6_17724))}; call(G.clamp4_255, undefined, t29734, uint32_t(1)); })) * calm2_17722) * num(chance_17725)) * num(damp_17726)); (t29736 * (1.0 - num(({ const Value t29735[] = {c2_17692, Value(0.4), Value(0.9)}; call(G.ease_258, undefined, t29735, uint32_t(3)); })))); }); double t29750 = (({ double t29743 = (({ double t29740 = (0.8 * num(({ const Value t29737[] = {({ const Value t29738 = get(o_17682, NM(519), SITE(19431)); !t29738.none() ? t29738 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_258, undefined, t29737, uint32_t(3)); }))); (t29740 * (1.0 - num(({ const Value t29739[] = {rain2_17701, Value(0.02), Value(0.2)}; call(G.ease_258, undefined, t29739, uint32_t(3)); })))); }) * calm2_17722); (t29743 * num(({ const Value t29741[] = {({ const Value t29742[] = {seed2_17686, Value(3091.0), Value((num(s2_17687) / 15000.0))}; call(G.noise_260, undefined, t29742, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_258, undefined, t29741, uint32_t(3)); }))); }) * num(damp_17726)); Jmax(Jmax(t29749, t29750), ({ double t29748 = (0.75 * num(({ const Value t29744[] = {({ const Value t29745 = get(o_17682, NM(1217), SITE(19432)); !t29745.none() ? t29745 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_258, undefined, t29744, uint32_t(3)); }))); (t29748 * (1.0 - num(({ const Value t29746[] = {({ const Value t29747 = get(o_17682, NM(1217), SITE(19433)); !t29747.none() ? t29747 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_258, undefined, t29746, uint32_t(3)); })))); })); }); (t29753 * (1.0 - num(({ const Value t29751[] = {({ const Value t29752 = get(o_17682, NM(1218), SITE(19434)); !t29752.none() ? t29752 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t29751, uint32_t(3)); })))); }))}; call(G.clamp4_255, undefined, t29733, uint32_t(1)); }); set(out10_17684, NM(1185), t29754, SITE(19435)); t29754; });
(void)({ const Value t29766 = ({ const Value t29755[] = {Value(({ double t29765 = ({ double t29761 = ({ double t29759 = ({ double t29757 = ((equal(land2_17685, TX(43)) ? 1.0 : (0.5 * num(({ const Value t29756[] = {Value((num(hills5_17710) * 4.0))}; call(G.clamp4_255, undefined, t29756, uint32_t(1)); })))) * calm2_17722); (t29757 * (1.0 - num(wet7_17719))); }); (t29759 * (1.0 - num(({ const Value t29758[] = {c2_17692, Value(0.55), Value(0.95)}; call(G.ease_258, undefined, t29758, uint32_t(3)); })))); }); (t29761 * num(({ const Value t29760[] = {Value(dawn_17723), Value((1.0 - (0.45 * grow3_17705))), Value(frost_17712)}; call(G.mix3_256, undefined, t29760, uint32_t(3)); }))); }); (t29765 * num(({ const Value t29762[] = {add(({ const Value t29763[] = {seed2_17686, Value(3092.0), Value(({ double t29764 = (num(s2_17687) / 40000.0); (t29764 + (num(T5_17699) * 0.05)); }))}; call(G.noise_260, undefined, t29763, uint32_t(3)); }), Value((0.5 * frost_17712))), Value((-0.05)), Value(0.45)}; call(G.ease_258, undefined, t29762, uint32_t(3)); }))); }))}; call(G.clamp4_255, undefined, t29755, uint32_t(1)); }); set(out10_17684, NM(332), t29766, SITE(19436)); t29766; });
{
double ln_17738 = (std::fabs(num(lat2_17690)) / G.RAD4_1659); double week2_17739 = (south_17698 ? std::fabs((Jmod(((doy_17697 - 355.0) + 547.0), G.YEAR2_1660) - 182.0)) : std::fabs((doy_17697 - 178.0)));
(void)({ Value t29780 = get(out10_17684, NM(125), SITE(19437)); ({ const double t29779 = ({ double t29778 = ({ double t29775 = ({ double t29773 = ({ double t29771 = ({ Value t29769 = ({ const Value t29767[] = {Value(ln_17738), Value(44.0), Value(49.0)}; call(G.ease_258, undefined, t29767, uint32_t(3)); }); (num(t29769) * (1.0 - num(({ const Value t29768[] = {Value(week2_17739), Value(28.0), Value(46.0)}; call(G.ease_258, undefined, t29768, uint32_t(3)); })))); }); (t29771 * num(({ const Value t29770[] = {Value((-num(el2_17691))), Value(5.5), Value(8.0)}; call(G.ease_258, undefined, t29770, uint32_t(3)); }))); }); (t29773 * (1.0 - num(({ const Value t29772[] = {Value((-num(el2_17691))), Value(14.0), Value(17.0)}; call(G.ease_258, undefined, t29772, uint32_t(3)); })))); }); (t29775 * (1.0 - num(({ const Value t29774[] = {c2_17692, Value(0.3), Value(0.7)}; call(G.ease_258, undefined, t29774, uint32_t(3)); })))); }); (t29778 * num(({ const Value t29776[] = {({ const Value t29777[] = {seed2_17686, Value(3093.0), Value(((std::floor(((num(T5_17699) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_260, undefined, t29777, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_258, undefined, t29776, uint32_t(3)); }))); }); set(t29780, NM(1219), Value(t29779), SITE(19438)); t29779; }); });
}
(void)({ const double t29786 = ({ Value t29785 = ({ const Value t29781[] = {get(a2_17716, NM(1220), SITE(19439)), Value(0.35), Value(0.7)}; call(G.ease_258, undefined, t29781, uint32_t(3)); }); (num(t29785) * num(({ const Value t29782[] = {({ const Value t29783[] = {seed2_17686, Value(3094.0), Value(({ double t29784 = (num(s2_17687) / 30000.0); (t29784 + (num(T5_17699) * 0.3)); }))}; call(G.noise_260, undefined, t29783, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_258, undefined, t29782, uint32_t(3)); }))); }); set(out10_17684, NM(1221), Value(t29786), SITE(19440)); t29786; });
(void)({ const Value t29787 = top3_17717; set(out10_17684, NM(13), t29787, SITE(19441)); t29787; });
(void)({ const double t29788 = most_17718; set(out10_17684, NM(3), Value(t29788), SITE(19442)); t29788; });
(void)({ const Value t29789 = c2_17692; set(out10_17684, NM(887), t29789, SITE(19443)); t29789; });
return out10_17684;
}
// strong 56050
double f1966(Value p_18928) { 
return (0.36 + (0.64 * num(p_18928)));
}
// function 56121
Value w1972(const Call& c) { (void)c;   const Value M7_18895 = c.fn->held_()[0]; const Value f3_18983 = c.fn->held_()[1];  Value q2_18984 = c[0]; Value i_18985 = c[1]; 
return ({ const bool t31980 = less(i_18985, M7_18895, 2); !t31980 ? Value(t31980) : ({ const Value t31979[] = {q2_18984}; call(f3_18983, undefined, t31979, uint32_t(1)); }); });
}
// function 56127
Value w1978(const Call& c) { (void)c;   const Value loose3_18918 = c.fn->held_()[0]; const Value S37_18901 = c.fn->held_()[1];  Value q2_18993 = c[0]; 
return Value((less(get(q2_18993, NM(207), SITE(20870)), Value(0.3), 1) && !truthy(f1974(q2_18993, S37_18901))));
}
// notch 58924
double f2096(Value i_20221, Value way3_20208, Box* X02_19890, double dX_19889, Value world_19757, Value P15_19893, Value V4_19894) { Globals& G = *now_; 
double h5_20222 = num(({ double t35184 = (f2095(i_20221, P15_19893, V4_19894) * num(way3_20208)); add(Value(t35184), add(X02_19890->v, Value((num(i_20221) * dX_19889)))); }));
return Jmax(0.0, ({ double t35187 = (1.3 + (1.8 * num(({ const Value t35185[] = {get(world_19757, NM(136), SITE(22776)), Value(1760.0), Value((h5_20222 / 2.3))}; call(G.noise_260, undefined, t35185, uint32_t(3)); })))); (t35187 + (1.5 * (num(({ const Value t35186[] = {get(world_19757, NM(136), SITE(22777)), Value(1761.0), Value(Jround((h5_20222 / 0.9)))}; call(G.hash_259, undefined, t35186, uint32_t(3)); })) - 0.5))); }));
}
// band7 59076
Value f2114(double u0_20369, double u1_20370, double k2_20371, Box* c2_19755, Value runs5_20334, Value x02_20284, Box* SP_19857, Value Y2_20285, Box* land2_19773, double i0_20282, double dx_20281, Value z_20280, double M_2_20343, Value world_19757, double n3_20279, Value way3_20333, Value from3_20288, Box* PX_19791, Value z2_20296, Box* PY_19792, Value R4_20289, Box* f3_19776, Value R22_20298, double dx2_20297, double G17_20340, Box* carX_19786, Box* s2_19778, Box* dz_19768, Box* yh_19788, Box* H0_19785, Box* bot_19789) { if (missing(k2_20371)) k2_20371 = 0.0; 
(void)({ const Value t35438 = c2_19755->v; invoke(t35438, NM(179), SITE(22881), nullptr, uint32_t(0)); });
for (Walk t35439(runs5_20334); t35439.next();) { const Value t35440 = listOf(t35439.now()); Value p_20372 = element(t35440, 0.0); Value q2_20373 = element(t35440, 1.0);
{
{ Value j_20375 = p_20372;
for (; less(j_20375, q2_20373, 2); (j_20375 = Value((num(j_20375) + 1.0)))) {
{
const Value t35443 = listOf((truthy(u0_20369) ? f2112(j_20375, u0_20369, i0_20282, dx_20281, way3_20333, from3_20288, world_19757, n3_20279, x02_20284, SP_19857, PX_19791, z2_20296, Y2_20285, PY_19792, R4_20289, land2_19773, f3_19776, z_20280, R22_20298, dx2_20297, G17_20340, carX_19786, s2_19778, dz_19768, yh_19788, H0_19785) : listed({add(x02_20284, Value(({ Value t35442 = j_20375; (num(t35442) * num(SP_19857->v)); }))), element(Y2_20285, j_20375)}))); Value x_20376 = element(t35443, 0.0); Value y_20377 = element(t35443, 1.0);
if (equal(j_20375, p_20372)) { (void)({ const Value t35444 = c2_19755->v; ({ const Value t35445[] = {x_20376, y_20377}; invoke(t35444, NM(186), SITE(22882), t35445, uint32_t(2)); }); });
 } else { (void)({ const Value t35446 = c2_19755->v; ({ const Value t35447[] = {x_20376, y_20377}; invoke(t35446, NM(185), SITE(22883), t35447, uint32_t(2)); }); });
 }
}
} }

(void)f2115(q2_20373, 1.0, false, k2_20371, u0_20369, x02_20284, SP_19857, Y2_20285, u1_20370, land2_19773, i0_20282, dx_20281, z_20280, M_2_20343, c2_19755, world_19757, n3_20279, way3_20333, from3_20288, PX_19791, z2_20296, PY_19792, R4_20289, f3_19776, R22_20298, dx2_20297, G17_20340, carX_19786, s2_19778, dz_19768, yh_19788, H0_19785, bot_19789);
{ Value j_20390 = q2_20373;
for (; less(j_20390, p_20372, 3); (j_20390 = Value((num(j_20390) - 1.0)))) {
(void)({ const Value t35449 = c2_19755->v; ({ Arr* t35450 = array(1); spread(t35450, f2113(j_20390, u1_20370, k2_20371, R4_20289, land2_19773, n3_20279, f3_19776, i0_20282, way3_20333, dx_20281, M_2_20343, world_19757, bot_19789, z_20280, from3_20288, x02_20284, SP_19857, PX_19791, z2_20296, Y2_20285, PY_19792, R22_20298, dx2_20297, G17_20340, carX_19786, s2_19778, dz_19768, yh_19788, H0_19785)); const Value t35450r = invoke(t35449, NM(185), SITE(22884), t35450->a, uint32_t(t35450->n)); keep(t35450); t35450r; }); });
} }
(void)f2115(p_20372, (-1.0), true, k2_20371, u0_20369, x02_20284, SP_19857, Y2_20285, u1_20370, land2_19773, i0_20282, dx_20281, z_20280, M_2_20343, c2_19755, world_19757, n3_20279, way3_20333, from3_20288, PX_19791, z2_20296, PY_19792, R4_20289, f3_19776, R22_20298, dx2_20297, G17_20340, carX_19786, s2_19778, dz_19768, yh_19788, H0_19785, bot_19789);
(void)({ const Value t35451 = c2_19755->v; invoke(t35451, NM(184), SITE(22885), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59834
Value w2182(const Call& c) { Globals& G = *now_; (void)c;   const Value l_20864 = c.fn->held_()[0]; const Value name_20865 = c.fn->held_()[1]; Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_20890 = c[0]; 
Value T6_20891 = element(l_20864, add(i_20890, Value(3.0))); double w2_20892 = Jmax(0.6, (num(T6_20891) * 0.024));
if (truthy(({ const bool t36680 = less(T6_20891, Value(13.0), 0); t36680 ? Value(t36680) : ({ const Value t36679 = ({ const bool t36678 = !truthy(get(element(l_20864, i_20890), NM(229), SITE(23568))); !t36678 ? Value(t36678) : element(G.STEM_1969, name_20865); }); !truthy(t36679) ? t36679 : Value(!equal(name_20865, TX(120))); }); }))) {
return undefined;
}
Value up6_20893 = (equal(name_20865, TX(120)) ? Value(0.64) : ({ const Value t36681[] = {element(l_20864, i_20890)}; call(G.topOf_1979, undefined, t36681, uint32_t(1)); })); double h5_20894 = ((w2_20892 / 2.0) / num(T6_20891));
if (truthy(WX_19813->v)) {
(void)(G.BEND_1990 = ({ const Value t36682 = WX_19813->v; ({ const Value t36683[] = {element(l_20864, add(i_20890, Value(1.0))), element(l_20864, add(i_20890, Value(4.0))), name_20865}; invoke(t36682, NM(464), SITE(23569), t36683, uint32_t(3)); }); }));
}
(void)({ const Value t36684[] = {c2_19755->v, ({ const Value t36685 = get(element(l_20864, i_20890), NM(229), SITE(23570)); truthy(t36685) ? t36685 : listed({listed({Value((-h5_20894)), Value(0.0)}), listed({Value((-h5_20894)), up6_20893}), listed({Value(h5_20894), up6_20893}), listed({Value(h5_20894), Value(0.0)})}); }), element(l_20864, add(i_20890, Value(1.0))), element(l_20864, add(i_20890, Value(2.0))), T6_20891}; call(G.poly_1991, undefined, t36684, uint32_t(5)); });
return undefined;
}
// eachTree 59862
Value f2183(Value l_20897, Value draw4_20898, Value line9_20899, Box* c2_19755) { Globals& G = *now_; 

{ double i_20903 = 0.0;
for (; ({ double t36687 = i_20903; less(Value(t36687), lengthOf(l_20897, SITE(23571)), 0); }); (void)(i_20903 = (i_20903 + 5.0))) {
if (less(element(l_20897, (i_20903 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t36688 = c2_19755->v; invoke(t36688, NM(179), SITE(23572), nullptr, uint32_t(0)); });
(void)({ const Value t36689[] = {Value(i_20903)}; call(draw4_20898, undefined, t36689, uint32_t(1)); });
(void)({ const Value t36690 = c2_19755->v; invoke(t36690, NM(181), SITE(23573), nullptr, uint32_t(0)); });
}
}
} }
(void)f2184(34.0, c2_19755, l_20897, draw4_20898);
(void)({ const Value t36691[] = {Value(function(w2185, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; call(G.plain_505, undefined, t36691, uint32_t(1)); });
if (truthy(line9_20899)) {
(void)f2184(1000000000.0, c2_19755, l_20897, draw4_20898);
}
return undefined;
}
// signAt 58537
Value f2403(Value X_22341, Value world_19757, Box* land2_19773) { Globals& G = *now_; 
Value q2_22342 = ({ const Value t40469 = world_19757; ({ const Value t40470[] = {X_22341}; invoke(t40469, NM(146), SITE(25776), t40470, uint32_t(1)); }); });
return ({ Value t40475 = ({ const Value t40471[] = {q2_22342}; call(G.farOf_274, undefined, t40471, uint32_t(1)); }); add(t40475, ({ const Value t40472[] = {q2_22342, Value((-1.0)), ({ const Value t40473 = get(land2_19773->v, NM(114), SITE(25777)); ({ const Value t40474[] = {X_22341, Value((-1.0))}; invoke(t40473, NM(534), SITE(25778), t40474, uint32_t(2)); }); })}; call(G.signOff_1204, undefined, t40472, uint32_t(3)); })); });
}
// function 58584
Value w2413(const Call& c) { (void)c;   Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_19756 = c.fn->held_()[2]; Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_22366 = c[0]; Value i_22367 = c[1]; Value l_22368 = c[2]; 
return Value(((equal(({ const Value t40486 = l_22368; ({ const Value t40487[] = {b_22366}; invoke(t40486, NM(382), SITE(25809), t40487, uint32_t(1)); }); }), i_22367) && ({ Value t40490 = ({ Value t40488 = get(b_22366, NM(78), SITE(25810)); add(t40488, get(b_22366, NM(370), SITE(25811))); }); less(t40490, Value((num(s2_19778->v) - (({ double t40489 = ((num(carX_19786->v) - num(get(box10_19756, NM(7), SITE(25812)))) + 60.0); (t40489 * num(add(get(b_22366, NM(362), SITE(25813)), dz_19768->v))); }) / num(f3_19776->v)))), 1); })) && ({ double t40493 = ({ Value t40491 = get(b_22366, NM(78), SITE(25814)); (num(t40491) - num(get(b_22366, NM(370), SITE(25815)))); }); less(Value(t40493), add(s2_19778->v, Value((({ double t40492 = ((num(right_19790->v) - num(carX_19786->v)) + 60.0); (t40492 * num(add(get(b_22366, NM(362), SITE(25816)), dz_19768->v))); }) / num(f3_19776->v)))), 0); })));
}
// side7 68788
double f2690(double i_24079, Value i0_24010, Value dx_24013, Value w_24071, Value sun_24043, Value k_24072, Value sd_24023, Value n3_24008) { 
return ({ double t43775 = (({ Value t43774 = f2689(({ double t43772 = (num(add(i0_24010, Value(i_24079))) * num(dx_24013)); (t43772 + (num(w_24071) * 0.2)); }), sd_24023, n3_24008, w_24071); (num(t43774) - num(f2689(({ double t43773 = (num(add(i0_24010, Value(i_24079))) * num(dx_24013)); (t43773 - (num(w_24071) * 0.2)); }), sd_24023, n3_24008, w_24071))); }) * num(sun_24043)); (t43775 * (truthy(k_24072) ? 1.0 : (-1.0))); });
}
// on13 72682
double f2716(double X_24299, Value K_24282, Value zr_24283) { 
Value w_24300 = get(K_24282, NM(149), SITE(28260)); Value c2_24301 = ({ const Value t44306 = w_24300; ({ const Value t44307[] = {Value(X_24299)}; invoke(t44306, NM(117), SITE(28261), t44307, uint32_t(1)); }); }); Value R4_24302 = ({ Value t44308 = get(K_24282, NM(399), SITE(28262)); element(t44308, get(c2_24301, NM(119), SITE(28263))); });
if (!truthy(get(R4_24302, NM(1573), SITE(28264)))) {
return 0.0;
}
if (less(get(R4_24302, NM(1573), SITE(28265)), zr_24283, 2)) {
return 1.0;
}
if (!truthy(get(R4_24302, NM(440), SITE(28266)))) {
return 0.0;
}
Value CITY3_24303 = listed({TX(39), TX(2010), TX(1994)}); double d_24304 = (truthy(({ const Value t44313 = CITY3_24303; ({ const Value t44314[] = {get(({ const Value t44315 = w_24300; ({ const Value t44316[] = {add(get(c2_24301, NM(76), SITE(28273)), Value(1.0))}; invoke(t44315, NM(117), SITE(28274), t44316, uint32_t(1)); }); }), NM(119), SITE(28275))}; invoke(t44313, NM(305), SITE(28276), t44314, uint32_t(1)); }); })) ? (num(get(c2_24301, NM(76), SITE(28267))) - X_24299) : (truthy(({ const Value t44309 = CITY3_24303; ({ const Value t44310[] = {get(({ const Value t44311 = w_24300; ({ const Value t44312[] = {Value((num(get(c2_24301, NM(128), SITE(28269))) - 1.0))}; invoke(t44311, NM(117), SITE(28270), t44312, uint32_t(1)); }); }), NM(119), SITE(28271))}; invoke(t44309, NM(305), SITE(28272), t44310, uint32_t(1)); }); })) ? (X_24299 - num(get(c2_24301, NM(128), SITE(28268)))) : 1000000000.0));
return (less(Value(d_24304), element(made(SHAPE(458), {Value(5200.0), Value(1700.0)}), zr_24283), 0) ? 1.0 : 0.0);
}
// q2 73426
Value f2738(double n3_24407, Value s2_24393) { Globals& G = *now_; 
return ({ const Value t44529[] = {s2_24393, Value(n3_24407)}; call(G.hash_259, undefined, t44529, uint32_t(2)); });
}
// camping 74269
Value f2762(Value K_24594, Value X_24595, Value z_24596, Value i_24597, Value T5_24598) { Globals& G = *now_; 
Value P15_24599 = ({ const Value t44904[] = {K_24594, X_24595, z_24596}; call(G.spot_2409, undefined, t44904, uint32_t(3)); }); Value Q5_24600 = Value(function(w2763, "Q5", 1, {K_24594, X_24595, z_24596}, 2)); Value wood4_24601 = ({ const Value t44905 = T5_24598; ({ const Value t44906[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t44905, NM(181), SITE(28630), t44906, uint32_t(1)); }); }); bool big3_24602 = less(({ const Value t44907[] = {i_24597, Value(5.0)}; call(G.hash_259, undefined, t44907, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t44908 = add(X_24595, Value(9.0)); Value t44909 = add(z_24596, Value(1.5)); f2750(K_24594, TX(2060), t44908, t44909, Value(7.0), i_24597, Value(function(w2764, "", 1, {T5_24598}, 2)), undefined, undefined); });
(void)({ const Value t44910 = K_24594; ({ const Value t44911[] = {made(SHAPE(461), {(big3_24602 ? TX(2061) : TX(2062)), X_24595, Value(1.0), Value(0.0), Value(5.2), (big3_24602 ? TX(459) : TX(2063)), Value(0.0), Value(1.0), Value(true)}), z_24596, Value(function(w2765, "", 1, {z_24596, K_24594}, 2))}; invoke(t44910, NM(1510), SITE(28631), t44911, uint32_t(3)); }); });
(void)({ const Value t44912 = P15_24599; ({ const Value t44913[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t44914 = T5_24598; ({ const Value t44915[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t44914, NM(181), SITE(28632), t44915, uint32_t(1)); }); })}; invoke(t44912, NM(274), SITE(28633), t44913, uint32_t(2)); }); });
(void)({ const Value t44916 = P15_24599; ({ const Value t44917[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_24601, Value(1.3)}; invoke(t44916, NM(275), SITE(28634), t44917, uint32_t(3)); }); });
for (Walk t44918(listed({Value((-3.9)), Value((-2.9))})); t44918.next();) { Value a2_24607 = t44918.now();
(void)({ const Value t44919 = P15_24599; ({ const Value t44920[] = {listed({listed({listed({Value((num(a2_24607) - 0.25)), Value(0.0)}), listed({add(a2_24607, Value(0.2)), Value(0.46)}), listed({Value((num(a2_24607) - 0.3)), Value(0.5)}), listed({Value((num(a2_24607) - 0.42)), Value(1.0)})}), listed({listed({add(a2_24607, Value(0.22)), Value(0.0)}), listed({Value((num(a2_24607) - 0.22)), Value(0.46)})})}), get(T5_24598, NM(268), SITE(28635)), Value(1.1)}; invoke(t44919, NM(275), SITE(28636), t44920, uint32_t(3)); }); });
}
Value nite_24603 = ({ const Value t44921[] = {K_24594, i_24597}; call(G.lamp4_2399, undefined, t44921, uint32_t(2)); });
(void)({ const Value t44922[] = {K_24594, nite_24603, Value(function(w2766, "", 0, {K_24594, P15_24599, X_24595, z_24596, i_24597}, 2))}; call(G.show_2400, undefined, t44922, uint32_t(3)); });
(void)({ const Value t44923[] = {K_24594, Value((1.0 - num(nite_24603))), Value(function(w2767, "", 0, {K_24594, X_24595, z_24596, i_24597}, 2))}; call(G.show_2400, undefined, t44923, uint32_t(3)); });
(void)({ Q5_24600; undefined; });
return undefined;
}
// fronts6 75101
Value f2777(Value K_24646) { Globals& G = *now_; 
const Value t45076 = K_24646; needObject(t45076); Value world_24647 = get(t45076, NM(149), SITE(28709)); Value right_24648 = get(t45076, NM(326), SITE(28710)); Value box10_24649 = get(t45076, NM(112), SITE(28711)); Value PX_24650 = get(t45076, NM(322), SITE(28712)); Value PY_24651 = get(t45076, NM(323), SITE(28713)); Value f3_24652 = get(t45076, NM(201), SITE(28714)); Value dz_24653 = get(t45076, NM(313), SITE(28715)); Value s2_24654 = get(t45076, NM(78), SITE(28716)); Value around2_24655 = get(t45076, NM(217), SITE(28717)); Value clearOf_24656 = get(t45076, NM(331), SITE(28718)); double z_24657 = 60.0; double m3_24658 = (num(f3_24652) / num(add(Value(z_24657), dz_24653))); double G17_24659 = 13.0; double a2_24660 = std::floor(((num(s2_24654) - ((({ Value t45078 = ({ const Value t45077[] = {s2_24654, Value(z_24657)}; call(PX_24650, undefined, t45077, uint32_t(2)); }); (num(t45078) - num(get(box10_24649, NM(7), SITE(28719)))); }) + 70.0) / m3_24658)) / G17_24659)); double b_24661 = std::ceil((num(add(s2_24654, Value((((num(right_24648) - num(({ const Value t45079[] = {s2_24654, Value(z_24657)}; call(PX_24650, undefined, t45079, uint32_t(2)); }))) + 20.0) / m3_24658)))) / G17_24659)); Value mat5_24662 = ({ const Value t45080[] = {K_24646}; call(G.near5_2142, undefined, t45080, uint32_t(1)); }); Value ink2_24663 = ({ const Value t45081 = K_24646; ({ const Value t45082[] = {get(K_24646, NM(49), SITE(28720)), Value(0.75)}; invoke(t45081, NM(262), SITE(28721), t45082, uint32_t(2)); }); });
(void)({ const double t45083 = 1.0; set(get(K_24646, NM(159), SITE(28722)), NM(182), Value(t45083), SITE(28723)); t45083; });
(void)({ const Value t45084 = ink2_24663; set(get(K_24646, NM(159), SITE(28724)), NM(178), t45084, SITE(28725)); t45084; });
{ Box* i_24664 = box(Value(a2_24660));
for (bool t45085 = false;; t45085 = true) { if (t45085) { i_24664 = box(i_24664->v); (i_24664->v = Value((num(i_24664->v) + 1.0)));
 } if (!less(i_24664->v, Value(b_24661), 2)) break;
{
double X_24665 = (num(i_24664->v) * G17_24659); Value r_24666 = Value(function(w2778, "r", 1, {world_24647, Value(reinterpret_cast<uint64_t>(i_24664), 0)}, 2)); Value t_24667 = ({ const Value t45086[] = {K_24646, Value(X_24665)}; call(G.homeAt_373, undefined, t45086, uint32_t(2)); });
if (truthy(({ const bool t45090 = (!truthy(t_24667) || !truthy(({ const Value t45087[] = {Value((X_24665 + 6.0)), Value(22.0)}; call(clearOf_24656, undefined, t45087, uint32_t(2)); }))); t45090 ? Value(t45090) : ({ const Value t45088 = around2_24655; ({ const Value t45089[] = {Value(function(w2779, "", 1, {Value(X_24665)}, 2))}; invoke(t45088, NM(56), SITE(28726), t45089, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_24668 = ({ const Value t45091[] = {K_24646, ({ const Value t45092[] = {Value(X_24665), Value(z_24657)}; call(PX_24650, undefined, t45092, uint32_t(2)); }), add(({ const Value t45093[] = {({ const Value t45094 = world_24647; ({ const Value t45095[] = {Value((X_24665 + 5.0))}; invoke(t45094, NM(42), SITE(28727), t45095, uint32_t(1)); }); }), Value(z_24657)}; call(PY_24651, undefined, t45093, uint32_t(2)); }), Value(2.0)), Value(m3_24658), ink2_24663}; call(G.pen4_2144, undefined, t45091, uint32_t(5)); });
if (truthy(({ const double t45096 = double(i32(num(i_24664->v)) & i32(1.0)); !truthy(t45096) ? Value(t45096) : Value(less(f2778(Value(0.0), world_24647, i_24664), Value(0.68), 1)); }))) {
{
(void)({ Value t45099 = (less(f2778(Value(20.0), world_24647, i_24664), Value(0.5), 0) ? TX(2068) : TX(2069)); double t45100 = (7.0 + (2.0 * num(f2778(Value(21.0), world_24647, i_24664)))); Value t45101 = i_24664->v; Value t45102 = ({ 0.0; undefined; }); f2750(K_24646, t45099, Value((X_24665 + 6.0)), Value(z_24657), Value(t45100), t45101, mat5_24662, t45102, ({ const Value t45097 = P15_24668; ({ const Value t45098[] = {Value(0.0)}; invoke(t45097, NM(270), SITE(28728), t45098, uint32_t(1)); }); })); });
(void)({ const Value t45103[] = {K_24646, ({ const Value t45104[] = {K_24646, i_24664->v, Value((-2.0))}; call(G.day10_2398, undefined, t45104, uint32_t(3)); }), Value(function(w2780, "", 0, {K_24646, P15_24668, Value(X_24665), Value(z_24657), Value(reinterpret_cast<uint64_t>(i_24664), 0)}, 2))}; call(G.show_2400, undefined, t45103, uint32_t(3)); });
continue;
}
}
(void)f2768(K_24646, P15_24668, r_24666, mat5_24662, i_24664->v, Value(X_24665));
}
} }
return undefined;
}
Value w2777(const Call& c) { (void)c;  return Value(f2777(c[0])); }
// y 75189
Value f2790(double k_24759, Value V4_24756, double M7_24753) { 
return element(V4_24756, (k_24759 + (2.0 * M7_24753)));
}
// function 86895
Value w3063(const Call& c) { (void)c;   const Value dim15_27209 = c.fn->held_()[0]; const Value c2_27208 = c.fn->held_()[1];  Value p_27212 = c[0]; Value v_27213 = c[1]; Value t50398 = c[2]; if (t50398.undef()) t50398 = Value(true); Value s2_27214 = t50398; 
(void)({ const Value t50400 = ({ const Value t50399[] = {v_27213}; call(dim15_27209, undefined, t50399, uint32_t(1)); }); set(c2_27208, NM(27), t50400, SITE(31817)); t50400; });
(void)({ const Value t50401 = c2_27208; ({ const Value t50402[] = {p_27212}; invoke(t50401, NM(181), SITE(31818), t50402, uint32_t(1)); }); });
if (truthy(s2_27214)) {
(void)({ const Value t50403 = c2_27208; ({ const Value t50404[] = {p_27212}; invoke(t50403, NM(183), SITE(31819), t50404, uint32_t(1)); }); });
}
return undefined;
}
// function 87783
Value w3119(const Call& c) { (void)c;   const Value w_27710 = c.fn->held_()[0];  Value __27736 = c[0]; Value e_27737 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_27737) * (num(w_27710) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_27737) * (num(w_27710) - 0.8)) / 9.0))), Value(2.35)})});
}
// tower4 89481
Value f3131(Value K_27826, Value P15_27827, double i_27828, double w_27829, double fl_27830) { Globals& G = *now_; 
const Value t51793 = K_27826; needObject(t51793); Value c2_27831 = get(t51793, NM(159), SITE(32489)); Value L3_27832 = get(t51793, NM(191), SITE(32490)); Value mat5_27834 = ({ const Value t51794[] = {K_27826}; call(G.near6_2489, undefined, t51794, uint32_t(1)); }); double F6_27835 = 3.25; double form2_27836 = double(i32((num(f3132(1.0, i_27828)) * 4.0)) | i32(0.0)); double y02_27837 = 8.0; double H6_27838 = (y02_27837 + (fl_27830 * F6_27835)); Value wall5_27839 = ({ const Value t51795[] = {((form2_27836 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t51796 = G.PASTEL_2730; element(t51796, double(i32((num(f3132(2.0, i_27828)) * 8.0)) | i32(0.0))); }))}; call(mat5_27834, undefined, t51795, uint32_t(1)); }); Value pale2_27840 = ({ const Value t51797[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_27834, undefined, t51797, uint32_t(1)); }); Value glassy_27841 = ({ const Value t51798 = K_27826; ({ const Value t51799[] = {({ const Value t51800 = K_27826; ({ const Value t51801[] = {({ const Value t51802 = K_27826; ({ const Value t51803[] = {({ const Value t51804 = L3_27832; ({ const Value t51805[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t51804, NM(296), SITE(32491), t51805, uint32_t(1)); }); }), get(L3_27832, NM(302), SITE(32492)), Value(0.28)}; invoke(t51802, NM(263), SITE(32493), t51803, uint32_t(3)); }); }), get(L3_27832, NM(79), SITE(32494)), Value(0.1)}; invoke(t51800, NM(263), SITE(32495), t51801, uint32_t(3)); }); })}; invoke(t51798, NM(262), SITE(32496), t51799, uint32_t(1)); }); }); Value col_27842 = ({ Value t51807 = G.NEON3_2487; element(t51807, ({ Value t51806 = listed({TX(2148), TX(2150), TX(2149), TX(2151)}); element(t51806, double(i32((num(f3132(3.0, i_27828)) * 4.0)) | i32(0.0))); })); }); bool big3_27843 = less(get(P15_27827, NM(264), SITE(32497)), Value(2.4), 1);
(void)({ const Value t51808 = P15_27827; ({ const Value t51809[] = {Value((-1.6)), Value((-1.5)), Value((w_27829 + 3.2)), Value((y02_27837 + 1.5)), ({ const Value t51810[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_27834, undefined, t51810, uint32_t(1)); })}; invoke(t51808, NM(112), SITE(32498), t51809, uint32_t(5)); }); });
(void)({ const Value t51811 = P15_27827; ({ const Value t51812[] = {Value(0.6), Value(0.4), Value((w_27829 - 1.2)), Value(4.0), ({ const Value t51813 = K_27826; ({ const Value t51814[] = {({ const Value t51815 = K_27826; ({ const Value t51816[] = {({ const Value t51817 = L3_27832; ({ const Value t51818[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t51817, NM(296), SITE(32499), t51818, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t51819 = L3_27832; ({ const Value t51820[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51819, NM(131), SITE(32500), t51820, uint32_t(4)); }); }))))}; invoke(t51815, NM(263), SITE(32501), t51816, uint32_t(3)); }); })}; invoke(t51813, NM(262), SITE(32502), t51814, uint32_t(1)); }); })}; invoke(t51811, NM(112), SITE(32503), t51812, uint32_t(5)); }); });
(void)f282(K_27826, P15_27827, Value(0.6), 0.4, (w_27829 - 1.2), 4.0, Value(i_27828), ({ const Value t51821 = L3_27832; ({ const Value t51822[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51821, NM(131), SITE(32504), t51822, uint32_t(4)); }); }));
(void)({ const Value t51823 = P15_27827; ({ const Value t51824[] = {Value((-2.0)), Value((y02_27837 - 0.7)), Value((w_27829 + 4.0)), Value(0.9), pale2_27840}; invoke(t51823, NM(112), SITE(32505), t51824, uint32_t(5)); }); });
for (Walk t51825(listed({Value(0.06), Value(0.5), Value(0.94)})); t51825.next();) { Value e_27845 = t51825.now();
(void)({ Value t51832 = ({ const Value t51826[] = {K_27826, ({ const Value t51827 = P15_27827; ({ const Value t51828[] = {Value(0.0)}; invoke(t51827, NM(113), SITE(32506), t51828, uint32_t(1)); }); }), ({ const Value t51829 = P15_27827; ({ const Value t51830[] = {Value(y02_27837)}; invoke(t51829, NM(270), SITE(32507), t51830, uint32_t(1)); }); }), get(P15_27827, NM(264), SITE(32508)), get(P15_27827, NM(268), SITE(32509))}; call(G.pen5_2492, undefined, t51826, uint32_t(5)); }); double t51833 = (w_27829 * num(e_27845)); double t51834 = double(i32((i_27828 + (num(e_27845) * 9.0))) | i32(0.0)); f3055(K_27826, t51832, Value(t51833), Value(5.4), Value(t51834), ({ const Value t51831[] = {G.LEAF3_2853}; call(mat5_27834, undefined, t51831, uint32_t(1)); }), undefined); });
}
(void)({ const Value t51835 = P15_27827; ({ const Value t51836[] = {Value(0.0), Value(y02_27837), Value(w_27829), Value((H6_27838 - y02_27837)), wall5_27839}; invoke(t51835, NM(112), SITE(32510), t51836, uint32_t(5)); }); });
(void)({ const Value t51837 = P15_27827; ({ const Value t51838[] = {Value((w_27829 * 0.04)), Value(y02_27837), Value((w_27829 * 0.92)), Value((H6_27838 - y02_27837)), glassy_27841, Value(false)}; invoke(t51837, NM(112), SITE(32511), t51838, uint32_t(6)); }); });
if (less(get(L3_27832, NM(223), SITE(32512)), Value(0.01), 1)) {
{ double g_27846 = 0.0;
for (; (g_27846 < 7.0); (g_27846 = (g_27846 + 1.0))) {
{
Value on13_27847 = ({ const Value t51840 = L3_27832; ({ const Value t51841[] = {({ const Value t51842[] = {Value(i_27828), Value(g_27846), Value(5.0)}; call(G.hash_259, undefined, t51842, uint32_t(3)); }), ({ const Value t51843[] = {Value(i_27828), Value(g_27846), Value(6.0)}; call(G.hash_259, undefined, t51843, uint32_t(3)); })}; invoke(t51840, NM(298), SITE(32513), t51841, uint32_t(2)); }); });
if (less(on13_27847, Value(0.03), 0)) {
continue;
}
(void)({ const Value t51844 = c2_27831; invoke(t51844, NM(179), SITE(32514), nullptr, uint32_t(0)); });
double n3_27848 = 6.0;
{ double f3_27849 = 0.0;
for (; (f3_27849 < fl_27830); (f3_27849 = (f3_27849 + 1.0))) {
{ double e_27850 = 0.0;
for (; (e_27850 < n3_27848); (e_27850 = (e_27850 + 1.0))) {
if (({ double t51848 = double(i32((num(({ const Value t51847[] = {Value(i_27828), Value(f3_27849), Value(e_27850)}; call(G.hash_259, undefined, t51847, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t51848 == g_27846); })) {
(void)({ const Value t51849 = c2_27831; ({ const Value t51850[] = {({ const Value t51851 = P15_27827; ({ const Value t51852[] = {Value((w_27829 * (0.06 + ((e_27850 * 0.9) / n3_27848))))}; invoke(t51851, NM(113), SITE(32515), t51852, uint32_t(1)); }); }), ({ const Value t51853 = P15_27827; ({ const Value t51854[] = {Value(((y02_27837 + (f3_27849 * F6_27835)) + 2.7))}; invoke(t51853, NM(270), SITE(32516), t51854, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_27829 * 0.11) * num(get(P15_27827, NM(264), SITE(32517)))))), Value(Jmax(1.1, (2.0 * num(get(P15_27827, NM(264), SITE(32518))))))}; invoke(t51849, NM(244), SITE(32519), t51850, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t51857 = ({ const Value t51855 = K_27826; ({ const Value t51856[] = {((g_27846 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM19_2852), Value((0.84 * num(on13_27847)))}; invoke(t51855, NM(262), SITE(32520), t51856, uint32_t(2)); }); }); set(c2_27831, NM(27), t51857, SITE(32521)); t51857; });
(void)({ const Value t51858 = c2_27831; invoke(t51858, NM(181), SITE(32522), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t51859 = c2_27831; invoke(t51859, NM(179), SITE(32523), nullptr, uint32_t(0)); });
{ double f3_27851 = 0.0;
for (; (f3_27851 <= fl_27830); (f3_27851 = (f3_27851 + 1.0))) {
{
Value y_27852 = ({ const Value t51861 = P15_27827; ({ const Value t51862[] = {Value((y02_27837 + (f3_27851 * F6_27835)))}; invoke(t51861, NM(270), SITE(32524), t51862, uint32_t(1)); }); }); double q2_27853 = ({ double t51863 = (f3_27851 * 0.42); (t51863 + (num(f3132(4.0, i_27828)) * 6.0)); }); double a2_27854 = ((form2_27836 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_27853))))) : ((form2_27836 == 1.0) ? (-0.3) : ((form2_27836 == 2.0) ? (truthy(Jmod(double(i32(f3_27851) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_27855 = ((form2_27836 == 0.0) ? ((w_27829 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_27853 + 2.4)))))) : ((form2_27836 == 1.0) ? (w_27829 + 0.3) : ((form2_27836 == 2.0) ? (truthy(Jmod(double(i32(f3_27851) >> (u32(2.0) & 31)), 2.0)) ? (w_27829 + 0.2) : (w_27829 + 1.6)) : (w_27829 + 1.2))));
(void)({ const Value t51864 = c2_27831; ({ const Value t51865[] = {({ const Value t51866 = P15_27827; ({ const Value t51867[] = {Value(a2_27854)}; invoke(t51866, NM(113), SITE(32525), t51867, uint32_t(1)); }); }), y_27852}; invoke(t51864, NM(186), SITE(32526), t51865, uint32_t(2)); }); });
(void)({ const Value t51868 = c2_27831; ({ const Value t51869[] = {({ const Value t51870 = P15_27827; ({ const Value t51871[] = {Value(b_27855)}; invoke(t51870, NM(113), SITE(32527), t51871, uint32_t(1)); }); }), y_27852}; invoke(t51868, NM(185), SITE(32528), t51869, uint32_t(2)); }); });
}
} }
(void)({ const Value t51872 = pale2_27840; set(c2_27831, NM(178), t51872, SITE(32529)); t51872; });
(void)({ const double t51873 = Jmax(1.1, (0.5 * num(get(P15_27827, NM(264), SITE(32530))))); set(c2_27831, NM(182), Value(t51873), SITE(32531)); t51873; });
(void)({ const Value t51874 = c2_27831; invoke(t51874, NM(183), SITE(32532), nullptr, uint32_t(0)); });
if (big3_27843) {
{
(void)({ const double t51875 = 0.7; set(c2_27831, NM(182), Value(t51875), SITE(32533)); t51875; });
(void)({ const Value t51878 = ({ const Value t51876 = K_27826; ({ const Value t51877[] = {get(K_27826, NM(49), SITE(32534)), Value(0.3)}; invoke(t51876, NM(262), SITE(32535), t51877, uint32_t(2)); }); }); set(c2_27831, NM(178), t51878, SITE(32536)); t51878; });
(void)({ const Value t51879 = c2_27831; invoke(t51879, NM(179), SITE(32537), nullptr, uint32_t(0)); });
{ double f3_27856 = 0.0;
for (; (f3_27856 < fl_27830); (f3_27856 = (f3_27856 + 1.0))) {
{
Value y_27857 = ({ const Value t51881 = P15_27827; ({ const Value t51882[] = {Value(((y02_27837 + (f3_27856 * F6_27835)) + 1.15))}; invoke(t51881, NM(270), SITE(32538), t51882, uint32_t(1)); }); });
(void)({ const Value t51883 = c2_27831; ({ const Value t51884[] = {({ const Value t51885 = P15_27827; ({ const Value t51886[] = {Value((-0.2))}; invoke(t51885, NM(113), SITE(32539), t51886, uint32_t(1)); }); }), y_27857}; invoke(t51883, NM(186), SITE(32540), t51884, uint32_t(2)); }); });
(void)({ const Value t51887 = c2_27831; ({ const Value t51888[] = {({ const Value t51889 = P15_27827; ({ const Value t51890[] = {Value((w_27829 * 0.3))}; invoke(t51889, NM(113), SITE(32541), t51890, uint32_t(1)); }); }), y_27857}; invoke(t51887, NM(185), SITE(32542), t51888, uint32_t(2)); }); });
(void)({ const Value t51891 = c2_27831; ({ const Value t51892[] = {({ const Value t51893 = P15_27827; ({ const Value t51894[] = {Value((w_27829 * 0.68))}; invoke(t51893, NM(113), SITE(32543), t51894, uint32_t(1)); }); }), y_27857}; invoke(t51891, NM(186), SITE(32544), t51892, uint32_t(2)); }); });
(void)({ const Value t51895 = c2_27831; ({ const Value t51896[] = {({ const Value t51897 = P15_27827; ({ const Value t51898[] = {Value((w_27829 + 0.2))}; invoke(t51897, NM(113), SITE(32545), t51898, uint32_t(1)); }); }), y_27857}; invoke(t51895, NM(185), SITE(32546), t51896, uint32_t(2)); }); });
}
} }
(void)({ const Value t51899 = c2_27831; invoke(t51899, NM(183), SITE(32547), nullptr, uint32_t(0)); });
}
}
if (!(form2_27836 == 1.0)) {
(void)({ const Value t51900 = P15_27827; ({ const Value t51901[] = {Value((w_27829 * 0.44)), Value(y02_27837), Value((w_27829 * 0.1)), Value(((H6_27838 - y02_27837) + 2.0)), wall5_27839}; invoke(t51900, NM(112), SITE(32548), t51901, uint32_t(5)); }); });
}
if ((form2_27836 == 1.0)) {
{
(void)({ const Value t51902 = P15_27827; ({ const Value t51903[] = {listed({listed({Value(0.0), Value(H6_27838)}), listed({Value((w_27829 * 0.2)), Value((H6_27838 + 3.4))}), listed({Value(w_27829), Value((H6_27838 + 6.4))}), listed({Value(w_27829), Value(H6_27838)})}), wall5_27839}; invoke(t51902, NM(274), SITE(32549), t51903, uint32_t(2)); }); });
(void)({ const Value t51904 = P15_27827; ({ const Value t51905[] = {listed({listed({Value((w_27829 * 0.08)), Value((H6_27838 + 0.5))}), listed({Value((w_27829 * 0.22)), Value((H6_27838 + 2.8))}), listed({Value((w_27829 * 0.94)), Value((H6_27838 + 5.4))}), listed({Value((w_27829 * 0.94)), Value((H6_27838 + 0.5))})}), glassy_27841}; invoke(t51904, NM(274), SITE(32550), t51905, uint32_t(2)); }); });
}
} else {
if ((form2_27836 == 3.0)) {
{ double e_27858 = 0.0;
for (; (e_27858 < 3.0); (e_27858 = (e_27858 + 1.0))) {
(void)({ const Value t51907 = P15_27827; ({ const Value t51908[] = {Value((w_27829 * (0.12 + (0.1 * e_27858)))), Value((H6_27838 + (e_27858 * 3.0))), Value((w_27829 * (0.76 - (0.2 * e_27858)))), Value(3.0), (truthy(double(i32(e_27858) & i32(1.0))) ? pale2_27840 : wall5_27839)}; invoke(t51907, NM(112), SITE(32551), t51908, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t51909 = P15_27827; ({ const Value t51910[] = {Value((w_27829 * 0.2)), Value(H6_27838), Value((w_27829 * 0.6)), Value(4.4), pale2_27840}; invoke(t51909, NM(112), SITE(32552), t51910, uint32_t(5)); }); });
}
}
if (less(get(L3_27832, NM(223), SITE(32553)), Value(0.01), 1)) {
{
(void)({ const Value t51911[] = {K_27826, P15_27827, ((form2_27836 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_27838 + 0.3))}), listed({Value((w_27829 * 0.2)), Value((H6_27838 + 3.7))}), listed({Value(w_27829), Value((H6_27838 + 6.7))})})}) : listed({listed({listed({Value((w_27829 * 0.1)), Value((H6_27838 + 0.4))}), listed({Value((w_27829 * 0.9)), Value((H6_27838 + 0.4))})}), listed({listed({Value((w_27829 * 0.44)), Value(y02_27837)}), listed({Value((w_27829 * 0.44)), Value(H6_27838)})})})), col_27842, Value(1.3), ({ const Value t51912 = L3_27832; ({ const Value t51913[] = {f3132(7.0, i_27828), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51912, NM(131), SITE(32554), t51913, uint32_t(4)); }); })}; call(G.tube4_2494, undefined, t51911, uint32_t(6)); });
(void)({ const Value t51914 = P15_27827; ({ const Value t51915[] = {Value((w_27829 * 0.5)), Value((H6_27838 + ((form2_27836 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t51916 = K_27826; ({ const Value t51917[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_27832, NM(223), SITE(32555))}; invoke(t51916, NM(262), SITE(32556), t51917, uint32_t(2)); }); }), Value(false)}; invoke(t51914, NM(261), SITE(32557), t51915, uint32_t(5)); }); });
}
}
return undefined;
}
// function 93025
Value w3246(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28579 = c.fn->held_()[0]; const double X_28655 = num(c.fn->held_()[1]); const double z_28657 = num(c.fn->held_()[2]); const double sd_28658 = num(c.fn->held_()[3]); const Value seen2_28577 = c.fn->held_()[4]; const Value K_28567 = c.fn->held_()[5]; const Value Q5_28568 = c.fn->held_()[6];   
return f3231(TX(2193), Value(X_28655), Value(z_28657), Value(3.0), Value(3.0), Value(Jmod(sd_28658, 3.0)), G.KIOSK_3022, seen2_28577, K_28567, Q5_28568);
}
// apron 93836
Value f3339(Value K_29214, Value t_29215) { 
for (Walk t55247(get(t_29215, NM(77), SITE(34656))); t55247.next();) { Value h4_29216 = t55247.now();
(void)f3340(K_29214, h4_29216);
}
return undefined;
}
Value w3339(const Call& c) { (void)c;  return Value(f3339(c[0], c[1])); }
// pave 93839
Value f3340(Value K_29217, Value h4_29218) { Globals& G = *now_; 
const Value t55248 = K_29217; needObject(t55248); Value c2_29219 = get(t55248, NM(159), SITE(34657)); Value PX_29220 = get(t55248, NM(322), SITE(34658)); Value PY_29221 = get(t55248, NM(323), SITE(34659)); Value world_29222 = get(t55248, NM(149), SITE(34660)); Value bot_29223 = get(t55248, NM(320), SITE(34661)); Value L3_29224 = get(t55248, NM(191), SITE(34662));
if (({ double t55251 = ({ Value t55249 = get(h4_29218, NM(126), SITE(34663)); Jmin(num(t55249), num(get(K_29217, NM(148), SITE(34664)))); }); (t55251 <= ({ Value t55250 = get(h4_29218, NM(125), SITE(34665)); Jmax(num(t55250), num(get(K_29217, NM(147), SITE(34666)))); })); })) {
return undefined;
}
if (equal(get(h4_29218, NM(57), SITE(34667)), TX(1511))) {
{
(void)({ const Value t55252 = c2_29219; invoke(t55252, NM(35), SITE(34668), nullptr, uint32_t(0)); });
for (Walk t55253(get(K_29217, NM(217), SITE(34669))); t55253.next();) { Value q2_29225 = t55253.now();
{
if ((((!equal(get(q2_29225, NM(57), SITE(34670)), TX(41)) && !equal(get(q2_29225, NM(57), SITE(34671)), TX(42))) || ({ Value t55254 = get(q2_29225, NM(78), SITE(34672)); less(t55254, get(h4_29218, NM(125), SITE(34673)), 0); })) || ({ Value t55255 = get(q2_29225, NM(78), SITE(34674)); less(t55255, get(h4_29218, NM(126), SITE(34675)), 1); }))) {
continue;
}
double R4_29226 = 222.0; double n3_29227 = 74.0;
if ((({ Value t55256 = add(get(q2_29225, NM(78), SITE(34676)), Value(R4_29226)); less(t55256, get(K_29217, NM(147), SITE(34677)), 0); }) || ({ double t55257 = (num(get(q2_29225, NM(78), SITE(34678))) - R4_29226); less(Value(t55257), get(K_29217, NM(148), SITE(34679)), 1); }))) {
continue;
}
(void)({ const Value t55258 = c2_29219; invoke(t55258, NM(179), SITE(34680), nullptr, uint32_t(0)); });
(void)({ const Value t55259 = c2_29219; ({ const Value t55260[] = {Value((num(get(get(K_29217, NM(112), SITE(34681)), NM(7), SITE(34682))) - 40.0)), Value((num(get(get(K_29217, NM(112), SITE(34683)), NM(8), SITE(34684))) - 40.0)), Value((({ Value t55261 = get(K_29217, NM(326), SITE(34685)); (num(t55261) - num(get(get(K_29217, NM(112), SITE(34686)), NM(7), SITE(34687)))); }) + 80.0)), Value(((num(bot_29223) - num(get(get(K_29217, NM(112), SITE(34688)), NM(8), SITE(34689)))) + 80.0))}; invoke(t55259, NM(244), SITE(34690), t55260, uint32_t(4)); }); });
(void)({ const Value t55262 = c2_29219; ({ const Value t55263[] = {({ const Value t55264[] = {Value((num(get(q2_29225, NM(78), SITE(34691))) - R4_29226)), Value(28.2)}; call(PX_29220, undefined, t55264, uint32_t(2)); }), ({ const Value t55265[] = {({ const Value t55266 = world_29222; ({ const Value t55267[] = {Value((num(get(q2_29225, NM(78), SITE(34692))) - R4_29226))}; invoke(t55266, NM(42), SITE(34693), t55267, uint32_t(1)); }); }), Value(28.2)}; call(PY_29221, undefined, t55265, uint32_t(2)); })}; invoke(t55262, NM(186), SITE(34694), t55263, uint32_t(2)); }); });
{ double i_29231 = 0.0;
for (; (i_29231 <= n3_29227); (i_29231 = (i_29231 + 1.0))) {
(void)f3341(Value(({ double t55269 = (num(get(q2_29225, NM(78), SITE(34695))) - R4_29226); (t55269 + (((2.0 * R4_29226) * i_29231) / n3_29227)); })), 28.2, c2_29219, PX_29220, PY_29221, world_29222);
} }
{ double i_29232 = n3_29227;
for (; (i_29232 >= 0.0); (i_29232 = (i_29232 - 1.0))) {
{
double d_29233 = ((-R4_29226) + (((2.0 * R4_29226) * i_29232) / n3_29227));
(void)({ Value t55272 = add(get(q2_29225, NM(78), SITE(34696)), Value(d_29233)); f3341(t55272, Jmin(28.2, num(({ const Value t55271[] = {Value(d_29233)}; call(G.tarmac_1228, undefined, t55271, uint32_t(1)); }))), c2_29219, PX_29220, PY_29221, world_29222); });
}
} }
(void)({ const Value t55273 = c2_29219; invoke(t55273, NM(184), SITE(34697), nullptr, uint32_t(0)); });
(void)({ const Value t55274 = c2_29219; ({ const Value t55275[] = {TX(284)}; invoke(t55274, NM(316), SITE(34698), t55275, uint32_t(1)); }); });
}
}
}
}
{
double a2_29234 = ({ Value t55276 = get(h4_29218, NM(125), SITE(34699)); Jmax(num(t55276), num(get(K_29217, NM(147), SITE(34700)))); }); double b_29235 = ({ Value t55277 = get(h4_29218, NM(126), SITE(34701)); Jmin(num(t55277), num(get(K_29217, NM(148), SITE(34702)))); });
if ((b_29235 <= a2_29234)) {
return undefined;
}
double zb_29236 = ({ double t55279 = Jmax(4.0, ({ double t55278 = (4.6 * num(get(K_29217, NM(201), SITE(34703)))); (t55278 / Jmax(1.0, (num(bot_29223) - num(get(K_29217, NM(656), SITE(34704)))))); })); (t55279 - num(get(K_29217, NM(313), SITE(34705)))); }); Value col_29237 = ({ Value t55280 = made(SHAPE(519), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t55280, get(h4_29218, NM(57), SITE(34706))); }); double n3_29238 = Jmax(2.0, std::ceil(((b_29235 - a2_29234) / 8.0)));
(void)({ const Value t55281 = c2_29219; invoke(t55281, NM(179), SITE(34707), nullptr, uint32_t(0)); });
{ double i_29240 = 0.0;
for (; (i_29240 <= n3_29238); (i_29240 = (i_29240 + 1.0))) {
{
Value X_29241 = ({ const Value t55283[] = {Value(a2_29234), Value(b_29235), Value((i_29240 / n3_29238))}; call(G.mix3_256, undefined, t55283, uint32_t(3)); });
(void)({ const Value t55284 = c2_29219; ({ const Value t55285[] = {({ const Value t55286[] = {X_29241, Value(28.1)}; call(PX_29220, undefined, t55286, uint32_t(2)); }), ({ const Value t55287[] = {add(({ const Value t55288 = world_29222; ({ const Value t55289[] = {X_29241}; invoke(t55288, NM(42), SITE(34708), t55289, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_29221, undefined, t55287, uint32_t(2)); })}; invoke(t55284, NM(185), SITE(34709), t55285, uint32_t(2)); }); });
}
} }
(void)({ const Value t55290 = c2_29219; ({ const Value t55291[] = {({ const Value t55292[] = {Value(b_29235), Value(zb_29236)}; call(PX_29220, undefined, t55292, uint32_t(2)); }), add(bot_29223, Value(2.0))}; invoke(t55290, NM(185), SITE(34710), t55291, uint32_t(2)); }); });
(void)({ const Value t55293 = c2_29219; ({ const Value t55294[] = {({ const Value t55295[] = {Value(a2_29234), Value(zb_29236)}; call(PX_29220, undefined, t55295, uint32_t(2)); }), add(bot_29223, Value(2.0))}; invoke(t55293, NM(185), SITE(34711), t55294, uint32_t(2)); }); });
(void)({ const Value t55296 = c2_29219; invoke(t55296, NM(184), SITE(34712), nullptr, uint32_t(0)); });
(void)({ const Value t55303 = ({ const Value t55297 = K_29217; ({ const Value t55298[] = {({ const Value t55299 = K_29217; ({ const Value t55300[] = {({ const Value t55301 = L3_29224; ({ const Value t55302[] = {col_29237}; invoke(t55301, NM(296), SITE(34713), t55302, uint32_t(1)); }); }), get(L3_29224, NM(79), SITE(34714)), Value(0.12)}; invoke(t55299, NM(263), SITE(34715), t55300, uint32_t(3)); }); })}; invoke(t55297, NM(262), SITE(34716), t55298, uint32_t(1)); }); }); set(c2_29219, NM(27), t55303, SITE(34717)); t55303; });
(void)({ const Value t55304 = c2_29219; invoke(t55304, NM(181), SITE(34718), nullptr, uint32_t(0)); });
(void)({ const Value t55305 = c2_29219; invoke(t55305, NM(35), SITE(34719), nullptr, uint32_t(0)); });
(void)({ const Value t55306 = c2_29219; invoke(t55306, NM(316), SITE(34720), nullptr, uint32_t(0)); });
for (Walk t55307(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t55309 = made(SHAPE(519), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t55309, get(h4_29218, NM(57), SITE(34721))); })})})); t55307.next();) { const Value t55308 = listOf(t55307.now()); Value z0_29242 = element(t55308, 0.0); Value z1_29243 = element(t55308, 1.0); Value q2_29244 = element(t55308, 2.0);
{
if (less(add(z1_29243, get(K_29217, NM(313), SITE(34722))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t55310 = c2_29219; invoke(t55310, NM(179), SITE(34723), nullptr, uint32_t(0)); });
(void)({ const Value t55311 = c2_29219; ({ const Value t55312[] = {({ const Value t55313[] = {Value(a2_29234), z0_29242}; call(PX_29220, undefined, t55313, uint32_t(2)); }), ({ const Value t55314[] = {({ const Value t55315 = world_29222; ({ const Value t55316[] = {Value(a2_29234)}; invoke(t55315, NM(42), SITE(34724), t55316, uint32_t(1)); }); }), z0_29242}; call(PY_29221, undefined, t55314, uint32_t(2)); })}; invoke(t55311, NM(186), SITE(34725), t55312, uint32_t(2)); }); });
{ double i_29245 = 1.0;
for (; (i_29245 <= n3_29238); (i_29245 = (i_29245 + 1.0))) {
{
Value X_29246 = ({ const Value t55318[] = {Value(a2_29234), Value(b_29235), Value((i_29245 / n3_29238))}; call(G.mix3_256, undefined, t55318, uint32_t(3)); });
(void)({ const Value t55319 = c2_29219; ({ const Value t55320[] = {({ const Value t55321[] = {X_29246, z0_29242}; call(PX_29220, undefined, t55321, uint32_t(2)); }), ({ const Value t55322[] = {({ const Value t55323 = world_29222; ({ const Value t55324[] = {X_29246}; invoke(t55323, NM(42), SITE(34726), t55324, uint32_t(1)); }); }), z0_29242}; call(PY_29221, undefined, t55322, uint32_t(2)); })}; invoke(t55319, NM(185), SITE(34727), t55320, uint32_t(2)); }); });
}
} }
{ double i_29247 = n3_29238;
for (; (i_29247 >= 0.0); (i_29247 = (i_29247 - 1.0))) {
{
Value X_29248 = ({ const Value t55326[] = {Value(a2_29234), Value(b_29235), Value((i_29247 / n3_29238))}; call(G.mix3_256, undefined, t55326, uint32_t(3)); });
(void)({ const Value t55327 = c2_29219; ({ const Value t55328[] = {({ const Value t55329[] = {X_29248, z1_29243}; call(PX_29220, undefined, t55329, uint32_t(2)); }), ({ const Value t55330[] = {({ const Value t55331 = world_29222; ({ const Value t55332[] = {X_29248}; invoke(t55331, NM(42), SITE(34728), t55332, uint32_t(1)); }); }), z1_29243}; call(PY_29221, undefined, t55330, uint32_t(2)); })}; invoke(t55327, NM(185), SITE(34729), t55328, uint32_t(2)); }); });
}
} }
(void)({ const Value t55333 = c2_29219; invoke(t55333, NM(184), SITE(34730), nullptr, uint32_t(0)); });
(void)({ const Value t55340 = ({ const Value t55334 = K_29217; ({ const Value t55335[] = {({ const Value t55336 = K_29217; ({ const Value t55337[] = {({ const Value t55338 = L3_29224; ({ const Value t55339[] = {q2_29244}; invoke(t55338, NM(296), SITE(34731), t55339, uint32_t(1)); }); }), get(L3_29224, NM(79), SITE(34732)), Value(0.14)}; invoke(t55336, NM(263), SITE(34733), t55337, uint32_t(3)); }); })}; invoke(t55334, NM(262), SITE(34734), t55335, uint32_t(1)); }); }); set(c2_29219, NM(27), t55340, SITE(34735)); t55340; });
(void)({ const Value t55341 = c2_29219; invoke(t55341, NM(181), SITE(34736), nullptr, uint32_t(0)); });
}
}
double calm2_29239 = (1.0 - num(({ const Value t55342[] = {Value((num(get(K_29217, NM(397), SITE(34737))) / 1.1))}; call(G.clamp4_255, undefined, t55342, uint32_t(1)); })));
if ((calm2_29239 > 0.04)) {
{
(void)({ const Value t55343 = c2_29219; invoke(t55343, NM(179), SITE(34738), nullptr, uint32_t(0)); });
{ double X_29249 = (std::ceil((a2_29234 / 3.0)) * 3.0);
for (; (X_29249 < b_29235); (void)(X_29249 = (X_29249 + 3.0))) {
{
(void)({ const Value t55345 = c2_29219; ({ const Value t55346[] = {({ const Value t55347[] = {Value(X_29249), Value(28.0)}; call(PX_29220, undefined, t55347, uint32_t(2)); }), ({ const Value t55348[] = {({ const Value t55349 = world_29222; ({ const Value t55350[] = {Value(X_29249)}; invoke(t55349, NM(42), SITE(34739), t55350, uint32_t(1)); }); }), Value(28.0)}; call(PY_29221, undefined, t55348, uint32_t(2)); })}; invoke(t55345, NM(186), SITE(34740), t55346, uint32_t(2)); }); });
(void)({ const Value t55351 = c2_29219; ({ const Value t55352[] = {({ const Value t55353[] = {Value(X_29249), Value(24.7)}; call(PX_29220, undefined, t55353, uint32_t(2)); }), ({ const Value t55354[] = {({ const Value t55355 = world_29222; ({ const Value t55356[] = {Value(X_29249)}; invoke(t55355, NM(42), SITE(34741), t55356, uint32_t(1)); }); }), Value(24.7)}; call(PY_29221, undefined, t55354, uint32_t(2)); })}; invoke(t55351, NM(185), SITE(34742), t55352, uint32_t(2)); }); });
}
} }
(void)({ const Value t55359 = ({ const Value t55357 = K_29217; ({ const Value t55358[] = {get(K_29217, NM(49), SITE(34743)), Value((0.2 * calm2_29239))}; invoke(t55357, NM(262), SITE(34744), t55358, uint32_t(2)); }); }); set(c2_29219, NM(178), t55359, SITE(34745)); t55359; });
(void)({ const double t55360 = 0.8; set(c2_29219, NM(182), Value(t55360), SITE(34746)); t55360; });
(void)({ const Value t55361 = c2_29219; invoke(t55361, NM(183), SITE(34747), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55362 = c2_29219; invoke(t55362, NM(40), SITE(34748), nullptr, uint32_t(0)); });
}
if (equal(get(h4_29218, NM(57), SITE(34749)), TX(1511))) {
(void)({ const Value t55363 = c2_29219; invoke(t55363, NM(40), SITE(34750), nullptr, uint32_t(0)); });
}
return undefined;
}
// census 94077
Value f3368(Value w_29396, Value Q5_29397, Value a2_29398, Value b_29399, Value rec_29400, Value st4_29401) { Globals& G = *now_; if (missing(st4_29401)) st4_29401 = Value(object()); 
double mid5_29402 = (num(add(a2_29398, b_29399)) / 2.0); Value K_29403 = ({ Obj* t55651 = object(25); t55651->put(NM(1629), rec_29400); t55651->put(NM(149), w_29396); t55651->put(NM(78), Value(mid5_29402)); t55651->put(NM(147), a2_29398); t55651->put(NM(148), b_29399); t55651->put(NM(112), made(SHAPE(89), {a2_29398, Value((-1000000.0))})); t55651->put(NM(326), b_29399); t55651->put(NM(320), Value(0.0)); t55651->put(NM(656), Value(0.0)); t55651->put(NM(201), Value(1.0)); t55651->put(NM(313), Value(0.0)); t55651->put(NM(657), Value(0.0)); t55651->put(NM(322), Value(function(w3369, "PX", 1, {}, 2))); t55651->put(NM(323), Value(function(w3370, "PY", 1, {}, 2))); t55651->put(NM(188), Value(function(w3371, "span", 2, {a2_29398, b_29399}, 2))); t55651->put(NM(159), G.NOTHING_3041); t55651->put(NM(262), Value(function(w3372, "css", 0, {}, 2))); t55651->put(NM(263), Value(function(w3373, "mixc", 1, {}, 2))); t55651->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t55651->put(NM(397), Value(0.0)); t55651->put(NM(132), Value(13.0)); t55651->put(NM(153), Value(20.0)); t55651->put(NM(217), Value(array())); t55651->put(NM(191), made(SHAPE(522), {Value(function(w3374, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t55651, st4_29401); Value{t55651}; });
if (truthy(get(Q5_29397, NM(364), SITE(34961)))) {
(void)f3294(K_29403, Q5_29397);
} else {
(void)({ Value t55652 = get(Q5_29397, NM(362), SITE(34962)); f3351(K_29403, Q5_29397, t55652, Value(1000000000.0), Value(0.0), Value(function(w3375, "", 1, {}, 2))); });
}
if (!truthy(get(st4_29401, NM(576), SITE(34963)))) {
(void)f3226(K_29403, Q5_29397);
}
return undefined;
}
// roof 94918
Value f3414(Value K_29810, Value q2_29811, double a2_29812, double b_29813) { Globals& G = *now_; 
const Value t56413 = K_29810; needObject(t56413); Value c2_29814 = get(t56413, NM(159), SITE(35436)); Value f3_29815 = get(t56413, NM(201), SITE(35437)); Value dz_29816 = get(t56413, NM(313), SITE(35438)); Value PX_29817 = get(t56413, NM(322), SITE(35439)); Value PY_29818 = get(t56413, NM(323), SITE(35440)); double m3_29819 = (num(f3_29815) / num(add(G.Z0_3064, dz_29816)));
{ Box* i_29824 = box(Value(std::floor((a2_29812 / G.P12_3072))));
for (bool t56414 = false;; t56414 = true) { if (t56414) { i_29824 = box(i_29824->v); (i_29824->v = Value((num(i_29824->v) + 1.0)));
 } if (!({ Value t56415 = i_29824->v; less(t56415, Value(std::ceil((b_29813 / G.P12_3072))), 2); })) break;
{
double X2_29825 = ({ Value t56416 = add(i_29824->v, Value(0.5)); (num(t56416) * G.P12_3072); });
if ((((X2_29825 - 6.0) < (num(get(q2_29811, NM(125), SITE(35441))) - 1.0)) || less(Value((X2_29825 + 6.0)), add(get(q2_29811, NM(126), SITE(35442)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t56417[] = {K_29810, glue({TX(2272), Value(Jmod((Jmod(num(i_29824->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t56418[] = {Value(X2_29825), G.Z0_3064}; call(PX_29817, undefined, t56418, uint32_t(2)); }), ({ const Value t56419[] = {Value((num(({ Value t56420 = f3415(Value(X2_29825), K_29810); add(t56420, Value(G.H3_3066)); })) - 0.04)), G.Z0_3064}; call(PY_29818, undefined, t56419, uint32_t(2)); }), Value(m3_29819), Value(function(w3416, "", 1, {Value(reinterpret_cast<uint64_t>(i_29824), 0)}, 2))}; call(G.lay_6823, undefined, t56417, uint32_t(9)); });
}
} }
Value X_29821 = ({ Value t56423 = add(get(q2_29811, NM(125), SITE(35443)), Value(52.0)); add(t56423, Value((30.0 * num(({ const Value t56421[] = {({ const Value t56422[] = {q2_29811}; call(G.sum2_3088, undefined, t56422, uint32_t(1)); }), Value(4.0)}; call(G.hash_259, undefined, t56421, uint32_t(2)); }))))); }); Value x_29822 = ({ const Value t56424[] = {X_29821, G.Z0_3064}; call(PX_29817, undefined, t56424, uint32_t(2)); });
if (((less(({ const Value t56425[] = {({ const Value t56426[] = {q2_29811}; call(G.sum2_3088, undefined, t56426, uint32_t(1)); }), Value(5.0)}; call(G.hash_259, undefined, t56425, uint32_t(2)); }), Value(0.7), 0) && less(x_29822, Value((num(get(get(K_29810, NM(112), SITE(35444)), NM(7), SITE(35445))) - 30.0)), 1)) && less(x_29822, add(get(K_29810, NM(326), SITE(35446)), Value(30.0)), 0))) {
{
(void)({ Value t56432 = ({ const Value t56427[] = {add(({ Value t56428 = f3415(X_29821, K_29810); add(t56428, Value(G.H3_3066)); }), Value(1.48)), G.Z0_3064}; call(PY_29818, undefined, t56427, uint32_t(2)); }); f3466(K_29810, x_29822, t56432, m3_29819, made(SHAPE(531), {({ const Value t56429 = K_29810; ({ const Value t56430[] = {G.BLACK17_3069, Value(0.6)}; invoke(t56429, NM(262), SITE(35447), t56430, uint32_t(2)); }); }), add(({ const Value t56431[] = {q2_29811}; call(G.sum2_3088, undefined, t56431, uint32_t(1)); }), Value(3.0)), TX(883), Value(1.0)})); });
double t_29827 = Jmod((num(get(K_29810, NM(153), SITE(35448))) * 1.7), 5.0);
if ((t_29827 < 1.6)) {
{
double s2_29828 = (0.4 + (0.6 * num(({ const Value t56433[] = {Value(std::floor((num(get(K_29810, NM(153), SITE(35449))) * 24.0))), Value(3.0)}; call(G.hash_259, undefined, t56433, uint32_t(2)); }))));
(void)({ const Value t56434[] = {K_29810, add(x_29822, Value((0.5 * m3_29819))), ({ const Value t56435[] = {add(({ Value t56436 = f3415(X_29821, K_29810); add(t56436, Value(G.H3_3066)); }), Value(1.8)), G.Z0_3064}; call(PY_29818, undefined, t56435, uint32_t(2)); }), Value((1.6 * m3_29819)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_29828))}; call(G.glow3_2493, undefined, t56434, uint32_t(6)); });
}
}
}
}
return undefined;
}
// at15 96550
Value f3497(double p_30431, Value q2_30432, double x_30421, double u_30427, double v_30428, Value y_30422) { 
return listed({Value(((x_30421 + (p_30431 * u_30427)) - (num(q2_30432) * v_30428))), ({ Value t57842 = add(y_30422, Value((p_30431 * v_30428))); add(t57842, Value((num(q2_30432) * u_30427))); })});
}
// function 97099
Value w3512(const Call& c) { (void)c;   const double i_30514 = num(c.fn->held_()[0]); const Value K_30510 = c.fn->held_()[1];  Value e_30528 = c[0]; 
return Value(Jmod(num(add(Value(f3511(i_30514, K_30510)), e_30528)), 5.0));
}
// r 99246
Value f3653(double n3_31573, double s2_31567) { Globals& G = *now_; 
return ({ const Value t60528[] = {Value(s2_31567), Value(n3_31573), Value(71.0)}; call(G.hash_259, undefined, t60528, uint32_t(3)); });
}
// pagoda 99655
Value f3691(Value K_31812, Value P15_31813, double x_31814, double H6_31815, double n3_31816, Value o_31817) { Globals& G = *now_; if (missing(H6_31815)) H6_31815 = 32.0; if (missing(n3_31816)) n3_31816 = 5.0; if (missing(o_31817)) o_31817 = Value(object()); 
Value f3_31818 = ({ const Value t61024[] = {K_31812}; call(G.near6_2489, undefined, t61024, uint32_t(1)); }); Value red_31819 = get(o_31817, NM(24), SITE(38018)); Value s2_31820 = ({ const Value t61025 = get(o_31817, NM(78), SITE(38019)); truthy(t61025) ? t61025 : Value(1.0); }); Value tile_31821 = ({ const Value t61026[] = {({ const Value t61029 = get(o_31817, NM(1685), SITE(38020)); truthy(t61029) ? t61029 : ({ Value t61028 = G.TILE5_3319; element(t61028, ({ const Value t61027[] = {s2_31820, Value(3.0)}; call(G.mod2_3278, undefined, t61027, uint32_t(2)); })); }); })}; call(f3_31818, undefined, t61026, uint32_t(1)); }); double body3_31822 = (H6_31815 * 0.7); double sh3_31823 = (body3_31822 / (n3_31816 + 0.2));
Box* y_31824 = box(Value(1.0));
(void)({ const Value t61030 = P15_31813; ({ const Value t61031[] = {Value((x_31814 - (H6_31815 * 0.15))), Value(0.0), Value((H6_31815 * 0.3)), Value(1.0), ({ const Value t61032[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31818, undefined, t61032, uint32_t(1)); })}; invoke(t61030, NM(112), SITE(38021), t61031, uint32_t(5)); }); });
{ double e_31828 = 0.0;
for (; (e_31828 < n3_31816); (e_31828 = (e_31828 + 1.0))) {
{
double k_31829 = (1.0 - (e_31828 * 0.085)); double w_31830 = ((H6_31815 * 0.19) * k_31829); double h4_31831 = (sh3_31823 * (truthy(e_31828) ? 0.5 : 0.62));
(void)({ const Value t61034 = P15_31813; ({ const Value t61035[] = {Value((x_31814 - (w_31830 / 2.0))), y_31824->v, Value(w_31830), Value(h4_31831), ({ const Value t61036[] = {G.PLASTER4_3321}; call(f3_31818, undefined, t61036, uint32_t(1)); })}; invoke(t61034, NM(112), SITE(38022), t61035, uint32_t(5)); }); });
Value wood4_31832 = ({ const Value t61037[] = {(truthy(red_31819) ? G.VERM_3209 : element(G.WOOD4_3320, 1.0))}; call(f3_31818, undefined, t61037, uint32_t(1)); });
(void)({ const Value t61038 = P15_31813; ({ const Value t61039[] = {({ const Value t61040 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t61041[] = {Value(function(w3692, "", 1, {Value(x_31814), Value(w_31830), Value(reinterpret_cast<uint64_t>(y_31824), 0), Value(h4_31831)}, 2))}; invoke(t61040, NM(16), SITE(38023), t61041, uint32_t(1)); }); }), wood4_31832, Value(Jmax(1.0, (0.3 * num(get(P15_31813, NM(264), SITE(38024))))))}; invoke(t61038, NM(275), SITE(38025), t61039, uint32_t(3)); }); });
(void)({ const Value t61042 = P15_31813; ({ const Value t61043[] = {Value((x_31814 - (w_31830 * 0.16))), y_31824->v, Value((w_31830 * 0.32)), Value((h4_31831 * 0.74)), ({ const Value t61044 = K_31812; ({ const Value t61045[] = {({ const Value t61046 = K_31812; ({ const Value t61047[] = {({ const Value t61048 = get(K_31812, NM(191), SITE(38026)); ({ const Value t61049[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t61048, NM(296), SITE(38027), t61049, uint32_t(1)); }); }), G.WARM24_3205, Value(({ double t61051 = (0.6 * num(({ const Value t61050[] = {K_31812}; call(G.eve3_3224, undefined, t61050, uint32_t(1)); }))); (t61051 * (truthy(e_31828) ? 0.3 : 1.0)); }))}; invoke(t61046, NM(263), SITE(38028), t61047, uint32_t(3)); }); })}; invoke(t61044, NM(262), SITE(38029), t61045, uint32_t(1)); }); }), Value(false)}; invoke(t61042, NM(112), SITE(38030), t61043, uint32_t(6)); }); });
if (truthy(e_31828)) {
{
(void)({ const Value t61052 = P15_31813; ({ const Value t61053[] = {Value((x_31814 - (w_31830 * 0.66))), Value((num(y_31824->v) - 0.1)), Value((w_31830 * 1.32)), Value(0.24), wood4_31832, Value(false)}; invoke(t61052, NM(112), SITE(38031), t61053, uint32_t(6)); }); });
(void)({ const Value t61054 = P15_31813; ({ const Value t61055[] = {listed({listed({listed({Value((x_31814 - (w_31830 * 0.66))), add(y_31824->v, Value(0.8))}), listed({Value((x_31814 + (w_31830 * 0.66))), add(y_31824->v, Value(0.8))})})}), wood4_31832, Value(1.0)}; invoke(t61054, NM(275), SITE(38032), t61055, uint32_t(3)); }); });
}
}
(void)({ const Value t61056[] = {K_31812, P15_31813, Value(x_31814), Value((w_31830 * 1.06)), Value((num(add(y_31824->v, Value(h4_31831))) - 0.1)), Value((sh3_31823 * 0.16)), red_31819}; call(G.brackets_3328, undefined, t61056, uint32_t(7)); });
(void)(y_31824->v = add(y_31824->v, Value((h4_31831 + (sh3_31823 * 0.08)))));
(void)({ const Value t61057[] = {K_31812, P15_31813, Value(x_31814), Value(w_31830), y_31824->v, Value((sh3_31823 * ((e_31828 == (n3_31816 - 1.0)) ? 0.5 : 0.34))), tile_31821, made(SHAPE(571), {TX(195), Value(((H6_31815 * 0.1) * k_31829)), Value((H6_31815 * 0.013)), Value(0.7), (truthy(red_31819) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_3233, undefined, t61057, uint32_t(8)); });
(void)(y_31824->v = ({ Value t61058 = y_31824->v; add(t61058, Value((sh3_31823 * ((e_31828 == (n3_31816 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_31825 = ({ const Value t61059[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_31818, undefined, t61059, uint32_t(1)); }); double top3_31826 = H6_31815; Value l_31827 = Value(array());
(void)({ const Value t61060 = P15_31813; ({ const Value t61061[] = {listed({listed({listed({Value(x_31814), y_31824->v}), listed({Value(x_31814), Value(top3_31826)})})}), q2_31825, Value(Jmax(1.2, (0.22 * num(get(P15_31813, NM(264), SITE(38033))))))}; invoke(t61060, NM(275), SITE(38034), t61061, uint32_t(3)); }); });
{ double e_31834 = 0.0;
for (; (e_31834 < 9.0); (e_31834 = (e_31834 + 1.0))) {
(void)({ const Value t61063 = l_31827; ({ const Value t61064[] = {listed({listed({Value((x_31814 - ((H6_31815 * 0.017) * (1.0 - (e_31834 * 0.05))))), ({ Value t61066 = add(y_31824->v, Value(1.0)); add(t61066, Value((({ double t61065 = ((top3_31826 - num(y_31824->v)) - 3.0); (t61065 * e_31834); }) / 9.0))); })}), listed({Value((x_31814 + ((H6_31815 * 0.017) * (1.0 - (e_31834 * 0.05))))), ({ Value t61068 = add(y_31824->v, Value(1.0)); add(t61068, Value((({ double t61067 = ((top3_31826 - num(y_31824->v)) - 3.0); (t61067 * e_31834); }) / 9.0))); })})})}; invoke(t61063, NM(2), SITE(38035), t61064, uint32_t(1)); }); });
} }
(void)({ const Value t61069 = P15_31813; ({ const Value t61070[] = {l_31827, q2_31825, Value(Jmax(1.0, (0.24 * num(get(P15_31813, NM(264), SITE(38036))))))}; invoke(t61069, NM(275), SITE(38037), t61070, uint32_t(3)); }); });
(void)({ const Value t61071 = P15_31813; ({ const Value t61072[] = {Value(x_31814), Value(top3_31826), Value((H6_31815 * 0.008)), q2_31825, Value(false)}; invoke(t61071, NM(261), SITE(38038), t61072, uint32_t(5)); }); });
return undefined;
}
// function 99741
Value w3700(const Call& c) { (void)c;   const double a2_31866 = num(c.fn->held_()[0]); const double w_31867 = num(c.fn->held_()[1]); const double y12_31875 = num(c.fn->held_()[2]);  Value __31886 = c[0]; Value e_31887 = c[1]; 
return listed({listed({Value((a2_31866 + (w_31867 * (0.1 + (0.1 * num(e_31887)))))), Value((y12_31875 + 0.8))}), listed({Value((a2_31866 + (w_31867 * (0.1 + (0.1 * num(e_31887)))))), Value((y12_31875 + 1.15))})});
}
// templehall 100161
Value f3728(Value K_32106, Value i_32107, Value T5_32108) { Globals& G = *now_; 
Value P15_32109 = ({ const Value t61927[] = {K_32106, T5_32108}; call(G.at7_3331, undefined, t61927, uint32_t(2)); }); Value s2_32110 = get(i_32107, NM(136), SITE(38386)); double w_32111 = (20.0 + (8.0 * num(({ const Value t61928 = T5_32108; ({ const Value t61929[] = {Value(1.0)}; invoke(t61928, NM(157), SITE(38387), t61929, uint32_t(1)); }); }))));
(void)({ const Value t61930[] = {K_32106, P15_32109, listed({listed({Value(((-w_32111) * 0.82)), Value(11.0), TX(2329)}), listed({Value((w_32111 * 0.8)), Value(10.0), TX(2376)}), listed({Value((w_32111 * 1.02)), Value(8.0), TX(2337)})}), s2_32110}; call(G.trees_3336, undefined, t61930, uint32_t(4)); });
(void)f3688(K_32106, P15_32109, 0.0, w_32111, made(SHAPE(583), {s2_32110, Value(less(({ const Value t61931 = T5_32108; ({ const Value t61932[] = {Value(2.0)}; invoke(t61931, NM(157), SITE(38388), t61932, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t61934 = listed({TX(2397), TX(2398), TX(2399), TX(2400)}); element(t61934, ({ const Value t61933[] = {s2_32110, Value(4.0)}; call(G.mod2_3278, undefined, t61933, uint32_t(2)); })); })}));
for (Walk t61935(listed({Value(((-w_32111) * 0.56)), Value((w_32111 * 0.56))})); t61935.next();) { Value a2_32113 = t61935.now();
(void)({ const Value t61936[] = {K_32106, P15_32109, a2_32113, Value(2.4)}; call(G.lantern_3325, undefined, t61936, uint32_t(4)); });
}
(void)f3729(K_32106, P15_32109, ((-w_32111) * 0.98), s2_32110);
Value t_32112 = ({ const Value t61937[] = {K_32106}; call(G.hourOf_3213, undefined, t61937, uint32_t(1)); });
if ((less(t_32112, Value(6.0), 1) && less(t_32112, Value(18.0), 0))) {
(void)({ const Value t61938[] = {K_32106, add(get(i_32107, NM(78), SITE(38389)), Value(3.0)), Value((num(get(i_32107, NM(138), SITE(38390))) - 0.4)), Value(3.0), s2_32110, Value((w_32111 * 0.6))}; call(G.crowd_3333, undefined, t61938, uint32_t(6)); });
}
return undefined;
}
Value w3728(const Call& c) { (void)c;  return Value(f3728(c[0], c[1], c[2])); }
// rows3 104584
Value f3799(Value sc_32741, Value X_32742, Value z_32743, Value n3_32744, Value side7_32745) { Globals& G = *now_; 
Value w_32746 = get(sc_32741, NM(4), SITE(39221)); Value id_32747 = get(get(w_32746, NM(79), SITE(39222)), NM(50), SITE(39223)); Value sd_32748 = get(w_32746, NM(136), SITE(39224)); double o_32749 = (less(side7_32745, Value(0.0), 1) ? 700000.0 : 0.0); Value Q5_32750 = element(G.Z4_3466, n3_32744);
if ((((!equal(id_32747, TX(146)) && !equal(id_32747, TX(79))) || less(Q5_32750, Value(3600.0), 1)) || less(Q5_32750, Value(68.0), 0))) {
return null;
}
if (equal(id_32747, TX(146))) {
{
if (less(Q5_32750, Value(900.0), 1)) {
return null;
}
Value a2_32754 = ({ const Value t63615 = w_32746; ({ const Value t63616[] = {X_32742, Value(function(w3800, "", 1, {}, 2))}; invoke(t63615, NM(328), SITE(39225), t63616, uint32_t(2)); }); });
if ((less(a2_32754, Value(0.5), 0) || less(({ const Value t63617[] = {({ Value t63620 = ({ const Value t63618[] = {sd_32748, add(Value(3500.0), n3_32744), Value(({ Value t63619 = add(X_32742, Value(o_32749)); (num(t63619) / (90.0 + (num(Q5_32750) * 0.5))); }))}; call(G.noise_260, undefined, t63618, uint32_t(3)); }); add(t63620, Value((num(a2_32754) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_258, undefined, t63617, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_32755 = get(sc_32741, NM(358), SITE(39226)); double f3_32756 = ({ Value t63623 = ({ const Value t63621[] = {d_32755, Value(104.0), Value(114.0)}; call(G.ease_258, undefined, t63621, uint32_t(3)); }); (num(t63623) * (1.0 - num(({ const Value t63622[] = {d_32755, Value(124.0), Value(136.0)}; call(G.ease_258, undefined, t63622, uint32_t(3)); })))); });
return made(SHAPE(593), {f805(({ const Value t63624[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_32756))}; call(G.mixc5_3468, undefined, t63624, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q5_32750) / 90.0))), add(Value(10.0), n3_32744)});
}
}
if (less(({ const Value t63625 = w_32746; ({ const Value t63626[] = {X_32742, Value(function(w3801, "", 1, {}, 2))}; invoke(t63625, NM(328), SITE(39227), t63626, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_32751 = less(({ const Value t63627 = w_32746; ({ const Value t63628[] = {X_32742, Value(function(w3802, "", 1, {}, 2))}; invoke(t63627, NM(328), SITE(39228), t63628, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t63629[] = {sd_32748, Value(1950.0), Value(({ double t63631 = ({ Value t63630 = add(X_32742, Value(o_32749)); (num(t63630) / num(add(Value(700.0), Q5_32750))); }); (t63631 + (num(n3_32744) * 1.7)); }))}; call(G.noise_260, undefined, t63629, uint32_t(3)); }), Value((tea2_32751 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_32752 = (tea2_32751 ? TX(938) : element(f2843(get(sc_32741, NM(358), SITE(39229)), Value(1.0)), 0.0)); Value c2_32753 = (equal(k_32752, TX(938)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_32752, TX(66)) || equal(k_32752, TX(37))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_32752, TX(44)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_32752, TX(2073)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(594), {c2_32753, Value(1.0), Value((num(element(G.RISE3_3474, Q5_32750)) * (tea2_32751 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_32744)});
}
// function 104589
Value w3800(const Call& c) { (void)c;     Value q2_32757 = c[0]; 
return ({ const Value t63632 = get(q2_32757, NM(1588), SITE(39230)); truthy(t63632) ? t63632 : Value(0.0); });
}
// function 104630
Value w3808(const Call& c) { (void)c;   const Value w_32799 = c.fn->held_()[0]; const double S03_32796 = num(c.fn->held_()[1]); const Value len2_32797 = c.fn->held_()[2];  Value u_32802 = c[0]; 
return Value(less(({ const Value t63710 = w_32799; ({ const Value t63711[] = {Value((S03_32796 + (num(u_32802) * num(len2_32797)))), Value(function(w3809, "", 1, {}, 2))}; invoke(t63710, NM(328), SITE(39263), t63711, uint32_t(2)); }); }), Value(0.1), 1));
}
// function 105056
Value w3875(const Call& c) { (void)c;   const double X_33427 = num(c.fn->held_()[0]);  Value q2_33442 = c[0]; 
return Value(((X_33427 > (num(get(q2_33442, NM(78), SITE(39830))) - 14.0)) && less(Value(X_33427), add(get(q2_33442, NM(76), SITE(39831)), Value(14.0)), 0)));
}
// box10 105159
Value f3893(double x02_33561, Value x12_33562, double y02_33563, double y12_33564, Value t_33565, Value col_33566, double k_33567, Value F6_33531, Value s2_33534, Value R4_33532, Value H6_33541, Value out10_33536, Value L3_33530) { Globals& G = *now_; if (missing(k_33567)) k_33567 = 1.0; 
Value a2_33568 = ({ const Value t64785[] = {Value((num(s2_33534) - (num(t_33565) / 2.0)))}; call(F6_33531, undefined, t64785, uint32_t(1)); }); Value c2_33569 = ({ const Value t64786[] = {add(s2_33534, Value((num(t_33565) / 2.0)))}; call(F6_33531, undefined, t64786, uint32_t(1)); }); Value a22_33570 = ({ const Value t64787[] = {Value((num(s2_33534) - ((num(t_33565) / 2.0) * k_33567)))}; call(F6_33531, undefined, t64787, uint32_t(1)); }); Value c22_33571 = ({ const Value t64788[] = {add(s2_33534, Value(((num(t_33565) / 2.0) * k_33567)))}; call(F6_33531, undefined, t64788, uint32_t(1)); }); double m3_33572 = (num(add(Value(x02_33561), x12_33562)) / 2.0); double u0_33573 = (m3_33572 + ((x02_33561 - m3_33572) * k_33567)); double u1_33574 = (m3_33572 + ((num(x12_33562) - m3_33572) * k_33567));
(void)({ Value t64790 = f3894(a22_33570, Value(u0_33573), y02_33563, R4_33532, H6_33541, out10_33536); Value t64791 = f3894(a22_33570, Value(u1_33574), y02_33563, R4_33532, H6_33541, out10_33536); Value t64792 = f3894(a2_33568, x12_33562, y12_33564, R4_33532, H6_33541, out10_33536); Value t64793 = f3894(a2_33568, Value(x02_33561), y12_33564, R4_33532, H6_33541, out10_33536); f3892(t64790, t64791, t64792, t64793, ({ const Value t64789[] = {col_33566, Value(0.86)}; call(G.dim2_3511, undefined, t64789, uint32_t(2)); }), L3_33530); });
(void)({ Value t64795 = f3894(c22_33571, Value(u1_33574), y02_33563, R4_33532, H6_33541, out10_33536); Value t64796 = f3894(c22_33571, Value(u0_33573), y02_33563, R4_33532, H6_33541, out10_33536); Value t64797 = f3894(c2_33569, Value(x02_33561), y12_33564, R4_33532, H6_33541, out10_33536); Value t64798 = f3894(c2_33569, x12_33562, y12_33564, R4_33532, H6_33541, out10_33536); f3892(t64795, t64796, t64797, t64798, ({ const Value t64794[] = {col_33566, Value(0.86)}; call(G.dim2_3511, undefined, t64794, uint32_t(2)); }), L3_33530); });
(void)({ Value t64800 = f3894(c22_33571, Value(u0_33573), y02_33563, R4_33532, H6_33541, out10_33536); Value t64801 = f3894(a22_33570, Value(u0_33573), y02_33563, R4_33532, H6_33541, out10_33536); Value t64802 = f3894(a2_33568, Value(x02_33561), y12_33564, R4_33532, H6_33541, out10_33536); Value t64803 = f3894(c2_33569, Value(x02_33561), y12_33564, R4_33532, H6_33541, out10_33536); f3892(t64800, t64801, t64802, t64803, ({ const Value t64799[] = {col_33566, Value(0.98)}; call(G.dim2_3511, undefined, t64799, uint32_t(2)); }), L3_33530); });
(void)({ Value t64805 = f3894(a22_33570, Value(u1_33574), y02_33563, R4_33532, H6_33541, out10_33536); Value t64806 = f3894(c22_33571, Value(u1_33574), y02_33563, R4_33532, H6_33541, out10_33536); Value t64807 = f3894(c2_33569, x12_33562, y12_33564, R4_33532, H6_33541, out10_33536); Value t64808 = f3894(a2_33568, x12_33562, y12_33564, R4_33532, H6_33541, out10_33536); f3892(t64805, t64806, t64807, t64808, ({ const Value t64804[] = {col_33566, Value(0.76)}; call(G.dim2_3511, undefined, t64804, uint32_t(2)); }), L3_33530); });
return undefined;
}
// part 105452
Value f3931(Value e_33844, Value g_33845, bool along3_33846) { Globals& G = *now_; 
if (along3_33846) {
{
double d_33852 = ({ Value t65352 = get(g_33845, NM(78), SITE(40312)); (num(t65352) - num(get(e_33844, NM(78), SITE(40313)))); }); Value own9_33853 = get(get(e_33844, NM(1029), SITE(40314)), NM(311), SITE(40315)); Value his2_33854 = get(get(g_33845, NM(1029), SITE(40316)), NM(311), SITE(40317)); double x_33855 = (truthy(({ const Value t65360 = own9_33853; !truthy(t65360) ? t65360 : Value(({ Value t65359 = get(own9_33853, NM(157), SITE(40327)); !equal(t65359, ({ 0.0; undefined; })); })); })) ? ((d_33852 > 0.0) ? ({ Value t65353 = get(own9_33853, NM(157), SITE(40318)); (num(t65353) - num(get(e_33844, NM(78), SITE(40319)))); }) : ({ Value t65354 = get(e_33844, NM(78), SITE(40320)); (num(t65354) - num(get(own9_33853, NM(203), SITE(40321)))); })) : (truthy(({ const Value t65358 = his2_33854; !truthy(t65358) ? t65358 : Value(({ Value t65357 = get(his2_33854, NM(157), SITE(40326)); !equal(t65357, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_33852) - ((d_33852 > 0.0) ? ({ Value t65355 = get(g_33845, NM(78), SITE(40322)); (num(t65355) - num(get(his2_33854, NM(203), SITE(40323)))); }) : ({ Value t65356 = get(his2_33854, NM(157), SITE(40324)); (num(t65356) - num(get(g_33845, NM(78), SITE(40325)))); }))) : (std::fabs(d_33852) / 2.0)));
return ({ const Value t65361[] = {Value((x_33855 / std::fabs(d_33852))), Value(0.04), Value(0.96)}; call(G.clamp4_255, undefined, t65361, uint32_t(3)); });
}
}
double a2_33847 = ({ Value t65362 = get(e_33844, NM(138), SITE(40328)); Jmin(num(t65362), num(get(g_33845, NM(138), SITE(40329)))); }); double b_33848 = ({ Value t65363 = get(e_33844, NM(138), SITE(40330)); Jmax(num(t65363), num(get(g_33845, NM(138), SITE(40331)))); }); Value n3_33849 = ({ const Value t65364[] = {Value(b_33848)}; call(G.rowOf2_3471, undefined, t65364, uint32_t(1)); }); Value q2_33850 = ((a2_33847 < 57.0) ? Value(57.0) : ({ Value t65365 = G.ROWS_3_3470; element(t65365, add(n3_33849, Value(1.0))); }));
double v_33851 = ((less(q2_33850, Value(a2_33847), 1) && less(q2_33850, Value(b_33848), 0)) ? ((num(q2_33850) - a2_33847) / (b_33848 - a2_33847)) : 0.5);
return ({ const Value t65366[] = {Value((({ Value t65367 = get(e_33844, NM(138), SITE(40332)); less(t65367, get(g_33845, NM(138), SITE(40333)), 0); }) ? v_33851 : (1.0 - v_33851))), Value(0.04), Value(0.96)}; call(G.clamp4_255, undefined, t65366, uint32_t(3)); });
}
// pumps2 105979
bool f4014(Value T5_34210, Value L3_34211, Value k_34212, Value dock_34213, double n3_34214) { Globals& G = *now_; 
const Value t65928 = T5_34210; needObject(t65928); Value box10_34215 = get(t65928, NM(112), SITE(40881)); Value a2_34216 = get(t65928, NM(125), SITE(40882)); Value q2_34217 = element(G.OLDPUMP_606, k_34212);
if (equal(k_34212, TX(749))) {
{
for (Walk t65929(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t65929.next();) { const Value t65930 = listOf(t65929.now()); Value u_34226 = element(t65930, 0.0); Value e_34227 = element(t65930, 1.0);
{
Value s2_34228 = add(dock_34213, u_34226); double h4_34229 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t65931[] = {Value(n3_34214), e_34227, Value(7.0)}; call(G.hash_259, undefined, t65931, uint32_t(3)); }))))));
(void)({ double t65932 = G.P13_3549; f4012(L3_34211, a2_34216, s2_34228, t65932, 0.33, 0.15, 1.06, element(G.DRUMS_607, e_34227), 3.0, Value(1.0), MISSING); });
(void)({ double t65933 = G.P13_3549; Value t65934 = (truthy(e_34227) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f4012(L3_34211, a2_34216, s2_34228, t65933, 0.15, 1.06, h4_34229, t65934, G.UNDER2_3552, undefined, MISSING); });
(void)({ double t65935 = G.P13_3549; f4012(L3_34211, a2_34216, s2_34228, t65935, 0.15, h4_34229, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t65936 = G.P13_3549; f4012(L3_34211, a2_34216, s2_34228, t65936, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_34217)) {
return false;
}
const Value t65937 = listOf(q2_34217); Value b_34218 = element(t65937, 0.0); Value c2_34219 = element(t65937, 1.0); double x02_34220 = (num(dock_34213) - 0.36); Value x12_34221 = add(dock_34213, Value(0.36)); double u0_34222 = (num(dock_34213) - 0.2); Value u1_34223 = add(dock_34213, Value(0.2)); double o0_34224 = (G.P13_3549 - 0.25); double o1_34225 = (G.P13_3549 + 0.25);
(void)({ const Value t65938[] = {Value(x02_34220), x12_34221, Value(o0_34224), Value(o1_34225), Value(0.15), Value(1.4), b_34218}; call(box10_34215, undefined, t65938, uint32_t(7)); });
(void)({ const Value t65939[] = {Value((num(dock_34213) - 0.375)), add(dock_34213, Value(0.375)), Value((G.P13_3549 - 0.265)), Value((G.P13_3549 + 0.265)), Value(0.5), Value(0.8), c2_34219}; call(box10_34215, undefined, t65939, uint32_t(7)); });
(void)({ const Value t65940 = L3_34211; ({ const Value t65941[] = {({ const Value t65942[] = {Value(x02_34220), Value(o0_34224), Value(1.4)}; call(a2_34216, undefined, t65942, uint32_t(3)); }), ({ const Value t65943[] = {Value(x02_34220), Value(o1_34225), Value(1.4)}; call(a2_34216, undefined, t65943, uint32_t(3)); }), ({ const Value t65944[] = {Value(u0_34222), Value((G.P13_3549 + 0.16)), Value(1.68)}; call(a2_34216, undefined, t65944, uint32_t(3)); }), ({ const Value t65945[] = {Value(u0_34222), Value((G.P13_3549 - 0.16)), Value(1.68)}; call(a2_34216, undefined, t65945, uint32_t(3)); }), ({ const Value t65946[] = {b_34218, Value(0.92)}; call(G.dim4_3550, undefined, t65946, uint32_t(2)); }), Value(3.0)}; invoke(t65940, NM(1660), SITE(40883), t65941, uint32_t(6)); }); });
(void)({ const Value t65947 = L3_34211; ({ const Value t65948[] = {({ const Value t65949[] = {x12_34221, Value(o1_34225), Value(1.4)}; call(a2_34216, undefined, t65949, uint32_t(3)); }), ({ const Value t65950[] = {x12_34221, Value(o0_34224), Value(1.4)}; call(a2_34216, undefined, t65950, uint32_t(3)); }), ({ const Value t65951[] = {u1_34223, Value((G.P13_3549 - 0.16)), Value(1.68)}; call(a2_34216, undefined, t65951, uint32_t(3)); }), ({ const Value t65952[] = {u1_34223, Value((G.P13_3549 + 0.16)), Value(1.68)}; call(a2_34216, undefined, t65952, uint32_t(3)); }), ({ const Value t65953[] = {b_34218, Value(0.75)}; call(G.dim4_3550, undefined, t65953, uint32_t(2)); }), Value(3.0)}; invoke(t65947, NM(1660), SITE(40884), t65948, uint32_t(6)); }); });
(void)({ const Value t65954 = L3_34211; ({ const Value t65955[] = {({ const Value t65956[] = {x12_34221, Value(o0_34224), Value(1.4)}; call(a2_34216, undefined, t65956, uint32_t(3)); }), ({ const Value t65957[] = {Value(x02_34220), Value(o0_34224), Value(1.4)}; call(a2_34216, undefined, t65957, uint32_t(3)); }), ({ const Value t65958[] = {Value(u0_34222), Value((G.P13_3549 - 0.16)), Value(1.68)}; call(a2_34216, undefined, t65958, uint32_t(3)); }), ({ const Value t65959[] = {u1_34223, Value((G.P13_3549 - 0.16)), Value(1.68)}; call(a2_34216, undefined, t65959, uint32_t(3)); }), ({ const Value t65960[] = {b_34218, Value(0.85)}; call(G.dim4_3550, undefined, t65960, uint32_t(2)); }), Value(3.0)}; invoke(t65954, NM(1660), SITE(40885), t65955, uint32_t(6)); }); });
(void)({ const Value t65961 = L3_34211; ({ const Value t65962[] = {({ const Value t65963[] = {Value(x02_34220), Value(o1_34225), Value(1.4)}; call(a2_34216, undefined, t65963, uint32_t(3)); }), ({ const Value t65964[] = {x12_34221, Value(o1_34225), Value(1.4)}; call(a2_34216, undefined, t65964, uint32_t(3)); }), ({ const Value t65965[] = {u1_34223, Value((G.P13_3549 + 0.16)), Value(1.68)}; call(a2_34216, undefined, t65965, uint32_t(3)); }), ({ const Value t65966[] = {Value(u0_34222), Value((G.P13_3549 + 0.16)), Value(1.68)}; call(a2_34216, undefined, t65966, uint32_t(3)); }), ({ const Value t65967[] = {b_34218, Value(0.95)}; call(G.dim4_3550, undefined, t65967, uint32_t(2)); }), Value(3.0)}; invoke(t65961, NM(1660), SITE(40886), t65962, uint32_t(6)); }); });
for (Walk t65968(listed({Value((-1.0)), Value(1.0)})); t65968.next();) { Value e_34230 = t65968.now();
{

(void)f4017((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_34230, a2_34216, dock_34213, L3_34211);
(void)f4017((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_34230, a2_34216, dock_34213, L3_34211);
(void)f4017(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_34230, a2_34216, dock_34213, L3_34211);
(void)f4017(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_34230, a2_34216, dock_34213, L3_34211);
Value H6_34233 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_34247 = 1.0;
for (; ({ double t65970 = n4_34247; less(Value(t65970), lengthOf(H6_34233, SITE(40887)), 0); }); (n4_34247 = (n4_34247 + 1.0))) {
{
const Value t65971 = listOf(element(H6_34233, (n4_34247 - 1.0))); Value p_34248 = element(t65971, 0.0); Value r_34249 = element(t65971, 1.0); const Value t65972 = listOf(element(H6_34233, n4_34247)); Value t_34250 = element(t65972, 0.0); Value w_34251 = element(t65972, 1.0); double g_34252 = ({ double t65973 = (num(t_34250) - num(p_34248)); Jhypot(t65973, (num(w_34251) - num(r_34249))); }); double u_34253 = (((num(w_34251) - num(r_34249)) / g_34252) * 0.02); double v_34254 = (((-(num(t_34250) - num(p_34248))) / g_34252) * 0.02);
(void)({ Value t65974 = listed({listed({Value((num(p_34248) - u_34253)), Value((num(r_34249) - v_34254))}), listed({add(p_34248, Value(u_34253)), add(r_34249, Value(v_34254))}), listed({add(t_34250, Value(u_34253)), add(w_34251, Value(v_34254))}), listed({Value((num(t_34250) - u_34253)), Value((num(w_34251) - v_34254))})}); f4015(t65974, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_34230, a2_34216, dock_34213, L3_34211); });
(void)({ Value t65975 = listed({listed({add(p_34248, Value(u_34253)), add(r_34249, Value(v_34254))}), listed({Value((num(p_34248) - u_34253)), Value((num(r_34249) - v_34254))}), listed({Value((num(t_34250) - u_34253)), Value((num(w_34251) - v_34254))}), listed({add(t_34250, Value(u_34253)), add(w_34251, Value(v_34254))})}); f4015(t65975, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_34230, a2_34216, dock_34213, L3_34211); });
}
} }
}
}
(void)({ double t65976 = G.P13_3549; Value t65977 = listed({Value(246.0), Value(236.0), Value(208.0)}); f4012(L3_34211, a2_34216, dock_34213, t65976, 0.11, 1.68, 1.86, t65977, G.UNDER2_3552, Value(0.0), 0.23); });
(void)({ double t65978 = G.P13_3549; Value t65979 = listed({Value(250.0), Value(242.0), Value(218.0)}); f4012(L3_34211, a2_34216, dock_34213, t65978, 0.23, 1.86, 2.08, t65979, G.UNDER2_3552, Value(1.0), 0.1); });
return true;
}
// wordMesh 106135
Value f4024(Value sc_34295, Value i_34296, Value out10_34297) { Globals& G = *now_; 
Value c2_34298 = get(i_34296, NM(1730), SITE(40972)); Value V4_34299 = Value(array()); Value k_34300 = ({ const Value t66082[] = {get(get(get(sc_34295, NM(4), SITE(40973)), NM(79), SITE(40974)), NM(50), SITE(40975)), get(i_34296, NM(140), SITE(40976))}; call(G.kindOf_640, undefined, t66082, uint32_t(2)); });
Value S37_34302 = element(G.SLABS_605, k_34300); Value own9_34303 = ({ const Value t66084 = S37_34302; !truthy(t66084) ? t66084 : ({ const Value t66083 = Value(function(w4026, "", 0, {S37_34302}, 2)); call(t66083, undefined, nullptr, uint32_t(0)); }); });
for (Walk t66085(({ const Value t66090 = ({ const Value t66089 = ({ const Value t66087 = own9_34303; truthy(t66087) ? t66087 : element(G.HANG_3567, k_34300); }); truthy(t66089) ? t66089 : ({ Value t66088 = G.HANG_3567; element(t66088, get(get(get(sc_34295, NM(4), SITE(40977)), NM(79), SITE(40978)), NM(50), SITE(40979))); }); }); truthy(t66090) ? t66090 : G.FLAT_3568; })); t66085.next();) { const Value t66086 = listOf(t66085.now()); Value road6_34312 = element(t66086, 0.0); Value x_34313 = element(t66086, 1.0); Value o_34314 = element(t66086, 2.0); Value h4_34315 = element(t66086, 3.0); Value z_34316 = element(t66086, 4.0);
{
Value p_34318 = ({ Value t66091 = get(c2_34298, NM(254), SITE(40980)); f4027(t66091, get(c2_34298, NM(256), SITE(40981)), road6_34312, i_34296, x_34313, z_34316, o_34314, h4_34315, sc_34295, out10_34297); }); Value q2_34319 = ({ Value t66092 = get(c2_34298, NM(255), SITE(40982)); f4027(t66092, get(c2_34298, NM(256), SITE(40983)), road6_34312, i_34296, x_34313, z_34316, o_34314, h4_34315, sc_34295, out10_34297); }); Value r_34320 = ({ Value t66093 = get(c2_34298, NM(255), SITE(40984)); f4027(t66093, get(c2_34298, NM(257), SITE(40985)), road6_34312, i_34296, x_34313, z_34316, o_34314, h4_34315, sc_34295, out10_34297); }); Value t_34321 = ({ Value t66094 = get(c2_34298, NM(254), SITE(40986)); f4027(t66094, get(c2_34298, NM(257), SITE(40987)), road6_34312, i_34296, x_34313, z_34316, o_34314, h4_34315, sc_34295, out10_34297); });
for (Walk t66095(listed({listed({p_34318, Value(0.0), Value(1.0)}), listed({q2_34319, Value(1.0), Value(1.0)}), listed({r_34320, Value(1.0), Value(0.0)}), listed({p_34318, Value(0.0), Value(1.0)}), listed({r_34320, Value(1.0), Value(0.0)}), listed({t_34321, Value(0.0), Value(0.0)})})); t66095.next();) { const Value t66096 = listOf(t66095.now()); Value v_34324 = element(t66096, 0.0); Value u_34325 = element(t66096, 1.0); Value w_34326 = element(t66096, 2.0);
(void)({ const Value t66097 = V4_34299; ({ Arr* t66098 = array(3); spread(t66098, v_34324); t66098->push(u_34325); t66098->push(w_34326); const Value t66098r = invoke(t66097, NM(2), SITE(40988), t66098->a, uint32_t(t66098->n)); keep(t66098); t66098r; }); });
}
}
}
return ({ const Value t66099[] = {V4_34299}; construct(global(NM(539), SITE(40989)), t66099, uint32_t(1)); });
}
// function 106377
Value w4042(const Call& c) { (void)c;   const Value ro_34431 = c.fn->held_()[0];  Value p2_34455 = c[0]; 
return add(f4038(p2_34455), Value(0.4));
}
// depth 112265
Value f4265(Value s2_36273, Value H6_36274) { Globals& G = *now_; 
const Value t69323 = s2_36273; needObject(t69323); Value w_36275 = get(t69323, NM(4), SITE(42757)); Value h4_36276 = get(t69323, NM(202), SITE(42758)); Value r_36277 = get(t69323, NM(278), SITE(42759)); bool apex_36278 = (({ Value t69324 = get(s2_36273, NM(13), SITE(42760)); less(t69324, Value((0.3 * num(get(s2_36273, NM(478), SITE(42761))))), 0); }) && less(lengthOf(get(s2_36273, NM(253), SITE(42762)), SITE(42763)), Value(4.0), 1));
Value dome3_36279 = ({ const Value t69331 = ({ const Value t69328 = ({ const Value t69327 = ({ const Value t69325 = r_36277; !truthy(t69325) ? t69325 : get(r_36277, NM(15), SITE(42764)); }); !truthy(t69327) ? t69327 : Value(({ Value t69326 = get(r_36277, NM(202), SITE(42765)); less(t69326, Value((0.62 * num(get(r_36277, NM(4), SITE(42766))))), 0); })); }); !truthy(t69328) ? t69328 : Value(less(h4_36276, Value((1.4 * num(w_36275))), 1)); }); !truthy(t69331) ? t69331 : Value(({ Value t69330 = ({ const Value t69329[] = {Value((num(get(r_36277, NM(4), SITE(42767))) - num(w_36275)))}; call(G.abs10_3766, undefined, t69329, uint32_t(1)); }); less(t69330, Value((0.25 * num(w_36275))), 0); })); });
bool cone5_36280 = ((((((!truthy(r_36277) && !truthy(get(s2_36273, NM(1206), SITE(42768)))) && less(w_36275, Value(11.0), 0)) && less(h4_36276, Value((0.85 * num(w_36275))), 1)) && ({ Value t69332 = get(s2_36273, NM(13), SITE(42769)); less(t69332, Value((0.2 * num(w_36275))), 0); })) && less(lengthOf(get(s2_36273, NM(253), SITE(42770)), SITE(42771)), Value(9.0), 0)) && less(get(s2_36273, NM(181), SITE(42772)), Value(0.62), 0));
(void)({ const Value t69349 = (truthy(({ const Value t69348 = ({ const Value t69336 = ({ const Value t69334 = ({ const Value t69333 = get(s2_36273, NM(284), SITE(42773)); truthy(t69333) ? t69333 : dome3_36279; }); truthy(t69334) ? t69334 : Value(cone5_36280); }); truthy(t69336) ? t69336 : Value(((({ Value t69335 = get(H6_36274, NM(15), SITE(42774)); !equal(t69335, ({ 0.0; undefined; })); }) && less(h4_36276, get(H6_36274, NM(15), SITE(42775)), 3)) && less(w_36275, Value(200.0), 0))); }); truthy(t69348) ? t69348 : ({ const Value t69347 = ({ const Value t69345 = ({ const Value t69344 = ({ const Value t69338 = ({ const bool t69337 = !less(get(H6_36274, NM(15), SITE(42776)), h4_36276, 1); !t69337 ? Value(t69337) : get(s2_36273, NM(15), SITE(42777)); }); !truthy(t69338) ? t69338 : Value(!equal(get(s2_36273, NM(1777), SITE(42778)), TX(2501))); }); !truthy(t69344) ? t69344 : Value(({ Value t69343 = ({ const Value t69339[] = {Value(({ Value t69342 = ({ Value t69340 = get(s2_36273, NM(254), SITE(42779)); add(t69340, get(s2_36273, NM(255), SITE(42780))); }); (num(t69342) - (2.0 * num(({ const Value t69341[] = {get(s2_36273, NM(253), SITE(42781))}; call(G.middle2_3780, undefined, t69341, uint32_t(1)); })))); }))}; call(G.abs10_3766, undefined, t69339, uint32_t(1)); }); less(t69343, Value((0.12 * num(w_36275))), 0); })); }); !truthy(t69345) ? t69345 : Value(!((equal(get(s2_36273, NM(1777), SITE(42782)), TX(70)) && less(w_36275, Value(14.0), 1)) && less(w_36275, Value((1.5 * num(h4_36276))), 1))); }); !truthy(t69347) ? t69347 : Value(({ Value t69346 = get(s2_36273, NM(13), SITE(42783)); less(t69346, Value((num(get(s2_36273, NM(478), SITE(42784))) * 1.05)), 0); })); }); })) ? TX(1946) : TX(2503)); set(s2_36273, NM(57), t69349, SITE(42785)); t69349; });
if (truthy(({ const bool t69352 = equal(get(s2_36273, NM(1777), SITE(42786)), TX(70)); !t69352 ? Value(t69352) : ({ const Value t69351 = get(H6_36274, NM(1782), SITE(42787)); truthy(t69351) ? t69351 : Value((((({ Value t69350 = get(s2_36273, NM(13), SITE(42788)); less(t69350, Value((1.03 * num(get(s2_36273, NM(478), SITE(42789))))), 1); }) && less(w_36275, Value((2.6 * num(h4_36276))), 1)) && less(w_36275, Value(5.0), 1)) && !truthy(r_36277))); }); }))) {
{
(void)({ const Value t69353 = TX(2504); set(s2_36273, NM(57), t69353, SITE(42790)); t69353; });
(void)({ const Value t69356 = ({ const Value t69355 = get(H6_36274, NM(900), SITE(42791)); truthy(t69355) ? t69355 : ({ const Value t69354[] = {Value((0.2 * num(w_36275))), Value(1.5), Value(34.0)}; call(G.clamp4_255, undefined, t69354, uint32_t(3)); }); }); set(s2_36273, NM(900), t69356, SITE(42792)); t69356; });
return undefined;
}
}
if (truthy(({ const bool t69367 = (!truthy(r_36277) && equal(get(s2_36273, NM(1777), SITE(42793)), TX(70))); !t69367 ? Value(t69367) : ({ const Value t69366 = ({ const Value t69364 = ({ const Value t69358 = ({ const Value t69357 = get(H6_36274, NM(1381), SITE(42794)); !truthy(t69357) ? t69357 : Value(less(h4_36276, get(H6_36274, NM(1381), SITE(42795)), 3)); }); !truthy(t69358) ? t69358 : Value(less(w_36275, Value(24.0), 1)); }); truthy(t69364) ? t69364 : ({ const Value t69363 = ({ const Value t69361 = ({ const Value t69360 = ({ const Value t69359[] = {get(s2_36273, NM(159), SITE(42796))}; call(G.green3_3773, undefined, t69359, uint32_t(1)); }); !truthy(t69360) ? t69360 : Value(less(w_36275, Value(30.0), 1)); }); !truthy(t69361) ? t69361 : Value(less(h4_36276, Value(4.0), 1)); }); !truthy(t69363) ? t69363 : Value(({ Value t69362 = get(s2_36273, NM(13), SITE(42797)); less(t69362, Value((0.93 * num(get(s2_36273, NM(478), SITE(42798))))), 0); })); }); }); truthy(t69366) ? t69366 : Value((((less(w_36275, Value(14.0), 1) && less(get(s2_36273, NM(181), SITE(42799)), Value(0.56), 0)) && ({ Value t69365 = get(s2_36273, NM(13), SITE(42800)); less(t69365, Value((0.12 * num(w_36275))), 0); })) && less(lengthOf(get(s2_36273, NM(253), SITE(42801)), SITE(42802)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t69368 = TX(725); set(s2_36273, NM(57), t69368, SITE(42803)); t69368; });
(void)({ const Value t69371 = ({ const Value t69370 = get(H6_36274, NM(900), SITE(42804)); truthy(t69370) ? t69370 : ({ const Value t69369[] = {Value((((less(get(s2_36273, NM(181), SITE(42805)), Value(0.56), 0) || (less(get(s2_36273, NM(181), SITE(42806)), Value(0.64), 0) && less(lengthOf(get(s2_36273, NM(253), SITE(42807)), SITE(42808)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_36275))), Value(10.0), Value(260.0)}; call(G.clamp4_255, undefined, t69369, uint32_t(3)); }); }); set(s2_36273, NM(900), t69371, SITE(42809)); t69371; });
return undefined;
}
}
if (equal(get(s2_36273, NM(57), SITE(42810)), TX(1946))) {
(void)({ const Value t69372 = w_36275; set(s2_36273, NM(900), t69372, SITE(42811)); t69372; });
} else {
if (equal(get(s2_36273, NM(1777), SITE(42812)), TX(2501))) {
(void)({ const Value t69374 = ({ const Value t69373 = get(H6_36274, NM(614), SITE(42813)); truthy(t69373) ? t69373 : Value(0.3); }); set(s2_36273, NM(900), t69374, SITE(42814)); t69374; });
} else {
if (equal(get(s2_36273, NM(1777), SITE(42815)), TX(1870))) {
(void)({ const Value t69375 = w_36275; set(s2_36273, NM(900), t69375, SITE(42816)); t69375; });
} else {
if (truthy(r_36277)) {
{
Value rise_36281 = get(r_36277, NM(202), SITE(42817));
if (truthy(({ const Value t69382 = ({ const Value t69376 = get(r_36277, NM(15), SITE(42818)); !truthy(t69376) ? t69376 : Value(less(get(r_36277, NM(4), SITE(42819)), Value(26.0), 0)); }); !truthy(t69382) ? t69382 : Value(({ Value t69381 = ({ const Value t69377[] = {Value(({ Value t69380 = ({ Value t69378 = get(r_36277, NM(254), SITE(42820)); add(t69378, get(r_36277, NM(255), SITE(42821))); }); (num(t69380) - (2.0 * num(({ const Value t69379[] = {get(r_36277, NM(253), SITE(42822))}; call(G.middle2_3780, undefined, t69379, uint32_t(1)); })))); }))}; call(G.abs10_3766, undefined, t69377, uint32_t(1)); }); less(t69381, Value((0.1 * num(get(r_36277, NM(4), SITE(42823))))), 0); })); }))) { (void)({ const Value t69383 = TX(1946); set(r_36277, NM(57), t69383, SITE(42824)); t69383; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t69393 = ({ const bool t69387 = ((({ Value t69384 = get(r_36277, NM(202), SITE(42825)); less(t69384, Value((0.9 * num(get(r_36277, NM(4), SITE(42826))))), 1); }) && less(get(r_36277, NM(4), SITE(42827)), Value(26.0), 0)) && ({ Value t69385 = get(r_36277, NM(13), SITE(42828)); less(t69385, Value((0.9 * num(get(r_36277, NM(478), SITE(42829))))), 0); })); !t69387 ? Value(t69387) : ({ const Value t69386[] = {r_36277}; call(G.taper2_3779, undefined, t69386, uint32_t(1)); }); }); !truthy(t69393) ? t69393 : Value(({ Value t69392 = ({ const Value t69388[] = {Value(({ Value t69391 = ({ Value t69389 = get(r_36277, NM(254), SITE(42830)); add(t69389, get(r_36277, NM(255), SITE(42831))); }); (num(t69391) - (2.0 * num(({ const Value t69390[] = {get(r_36277, NM(253), SITE(42832))}; call(G.middle2_3780, undefined, t69390, uint32_t(1)); })))); }))}; call(G.abs10_3766, undefined, t69388, uint32_t(1)); }); less(t69392, Value((0.1 * num(get(r_36277, NM(4), SITE(42833))))), 0); })); }))) {
(void)({ const Value t69394 = TX(1946); set(r_36277, NM(57), t69394, SITE(42834)); t69394; });
}
(void)({ const Value t69397 = ((equal(get(r_36277, NM(57), SITE(42835)), TX(1946)) || (({ Value t69396 = get(r_36277, NM(13), SITE(42836)); less(t69396, Value((0.24 * num(get(r_36277, NM(478), SITE(42837))))), 0); }) && (less(w_36275, Value(9.0), 0) || less(h4_36276, Value((1.3 * num(w_36275))), 1)))) ? w_36275 : ({ const Value t69395[] = {Value((2.35 * num(rise_36281))), Value(Jmin(4.2, num(w_36275))), Value(Jmax(6.0, Jmin((1.15 * num(w_36275)), 30.0)))}; call(G.clamp4_255, undefined, t69395, uint32_t(3)); })); set(s2_36273, NM(900), t69397, SITE(42838)); t69397; });
}
} else {
if (apex_36278) {
(void)({ const Value t69399 = ({ const Value t69398[] = {Value((1.35 * num(w_36275))), Value(3.0), Value(40.0)}; call(G.clamp4_255, undefined, t69398, uint32_t(3)); }); set(s2_36273, NM(900), t69399, SITE(42839)); t69399; });
} else {
(void)({ const Value t69402 = (less(h4_36276, Value((1.35 * num(w_36275))), 1) ? ({ const Value t69400[] = {w_36275, Value(0.4), Value(55.0)}; call(G.clamp4_255, undefined, t69400, uint32_t(3)); }) : ({ const Value t69401[] = {Value((0.62 * num(w_36275))), Value(1.6), Value((less(w_36275, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_255, undefined, t69401, uint32_t(3)); })); set(s2_36273, NM(900), t69402, SITE(42840)); t69402; });
}
}
}
}
}
if (truthy(({ const Value t69405 = ({ const Value t69404 = ({ const Value t69403 = get(H6_36274, NM(1583), SITE(42841)); !truthy(t69403) ? t69403 : Value(equal(get(s2_36273, NM(1777), SITE(42842)), TX(70))); }); !truthy(t69404) ? t69404 : Value(equal(get(s2_36273, NM(57), SITE(42843)), TX(2503))); }); !truthy(t69405) ? t69405 : Value(less(w_36275, Value(2.2), 1)); }))) {
(void)({ const double t69407 = ({ Value t69406 = get(s2_36273, NM(900), SITE(42844)); Jmax(num(t69406), num(get(H6_36274, NM(1583), SITE(42845)))); }); set(s2_36273, NM(900), Value(t69407), SITE(42846)); t69407; });
}
if (truthy(get(H6_36274, NM(158), SITE(42847)))) {
(void)({ const double t69409 = ({ Value t69408 = get(s2_36273, NM(900), SITE(42848)); Jmin(num(t69408), num(get(H6_36274, NM(158), SITE(42849)))); }); set(s2_36273, NM(900), Value(t69409), SITE(42850)); t69409; });
}
if (truthy(({ const Value t69410 = get(H6_36274, NM(900), SITE(42851)); !truthy(t69410) ? t69410 : Value(!(equal(get(s2_36273, NM(1777), SITE(42852)), TX(2501)) && less(get(H6_36274, NM(900), SITE(42853)), Value(5.0), 1))); }))) {
(void)({ const Value t69411 = get(H6_36274, NM(900), SITE(42854)); set(s2_36273, NM(900), t69411, SITE(42855)); t69411; });
}
return undefined;
}
// function 112776
Value w4349(const Call& c) { (void)c;     Value v_36688 = c[0]; 
return element(v_36688, 1.0);
}
// function 112881
Value w4374(const Call& c) { (void)c;     Value m3_36812 = c[0]; 
return made(SHAPE(637), {m3_36812, f4371(get(m3_36812, NM(203), SITE(43626))), get(m3_36812, NM(478), SITE(43627))});
}
// function 114149
Value w4483(const Call& c) { (void)c;     Value f3_37524 = c[0]; Value i_37525 = c[1]; 
return ({ const Value t71489 = i_37525; set(f3_37524, NM(140), t71489, SITE(44611)); t71489; });
}
// function 114152
Value w4485(const Call& c) { (void)c;     Value a2_37528 = c[0]; Value b_37529 = c[1]; 
return Value(({ Value t71493 = get(b_37529, NM(247), SITE(44616)); (num(t71493) - num(get(a2_37528, NM(247), SITE(44617)))); }));
}
// leaf4 115331
Value f4626(double i2_38414, Value sc_38347, Value l_38366, double z_38362, Value side7_38360, Value sd_38353) { 
return ({ const Value t73040 = ({ const Value t73036 = sc_38347; ({ const Value t73037[] = {({ const Value t73038 = sc_38347; ({ const Value t73039[] = {get(element(l_38366, i2_38414), NM(78), SITE(45563)), Value(z_38362), side7_38360}; invoke(t73038, NM(1447), SITE(45564), t73039, uint32_t(3)); }); }), Value(0.5)}; invoke(t73036, NM(309), SITE(45565), t73037, uint32_t(2)); }); }); ({ const Value t73041[] = {Value(function(w4627, "", 1, {sd_38353, l_38366, Value(i2_38414), Value(z_38362)}, 2))}; invoke(t73040, NM(16), SITE(45566), t73041, uint32_t(1)); }); });
}
// tone3 115331
Value f4628(double i2_38416, double j_38417, double ledge_38418, Value l_38366, Value sd_38353, double z_38362, Value N8_38400, double i0_38395, Value ga_38404, Value gb_38405, Value c2_38398) { Globals& G = *now_; 
Value s2_38419 = get(element(l_38366, i2_38416), NM(78), SITE(45568)); Value p_38420 = ({ const Value t73043 = element(l_38366, (i2_38416 - 1.0)); truthy(t73043) ? t73043 : element(l_38366, i2_38416); }); Value q2_38421 = ({ const Value t73044 = element(l_38366, (i2_38416 + 1.0)); truthy(t73044) ? t73044 : element(l_38366, i2_38416); }); double turn6_38422 = ({ double t73047 = ({ Value t73045 = element(get(q2_38421, NM(142), SITE(45569)), j_38417); (num(t73045) - num(element(get(p_38420, NM(142), SITE(45570)), j_38417))); }); (t73047 / Jmax(6.0, ({ Value t73046 = get(q2_38421, NM(78), SITE(45571)); (num(t73046) - num(get(p_38420, NM(78), SITE(45572)))); }))); }); double k_38423 = (num(({ double t73053 = ({ double t73051 = ({ double t73050 = (0.95 + (0.13 * num(({ const Value t73048[] = {sd_38353, Value(1619.0), Value(((num(s2_38419) / 41.0) + (j_38417 * 0.8))), Value((z_38362 + (j_38417 * 0.9)))}; call(G.noise2_261, undefined, t73048, uint32_t(4)); })))); (t73050 + (0.05 * num(({ const Value t73049[] = {sd_38353, Value(1623.0), Value(((num(s2_38419) / 12.0) + (j_38417 * 3.0)))}; call(G.noise_260, undefined, t73049, uint32_t(3)); })))); }); (t73051 + ((0.06 * j_38417) / num(N8_38400))); }); add(Value(t73053), ({ const Value t73052[] = {Value((turn6_38422 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_255, undefined, t73052, uint32_t(3)); })); })) * (truthy(ledge_38418) ? 1.1 : 1.0)); Value u_38424 = (truthy(ledge_38418) ? ({ const Value t73054[] = {Value((0.24 + (0.5 * num(({ const Value t73055[] = {sd_38353, Value(1622.0), Value((num(s2_38419) / 26.0)), Value(j_38417)}; call(G.noise2_261, undefined, t73055, uint32_t(4)); })))))}; call(G.clamp4_255, undefined, t73054, uint32_t(1)); }) : Value(0.0)); Value g_38425 = ((i2_38416 == i0_38395) ? ga_38404 : gb_38405);
return listed({Value((num(({ Value t73057 = element(c2_38398, 0.0); add(t73057, Value((({ Value t73056 = element(g_38425, 0.0); (num(t73056) - num(element(c2_38398, 0.0))); }) * num(u_38424)))); })) * k_38423)), Value((num(({ Value t73059 = element(c2_38398, 1.0); add(t73059, Value((({ Value t73058 = element(g_38425, 1.0); (num(t73058) - num(element(c2_38398, 1.0))); }) * num(u_38424)))); })) * k_38423)), Value((num(({ Value t73061 = element(c2_38398, 2.0); add(t73061, Value((({ Value t73060 = element(g_38425, 2.0); (num(t73060) - num(element(c2_38398, 2.0))); }) * num(u_38424)))); })) * k_38423))});
}
// W9 115368
Value f4643(Value p_38500, Value z_38501, Value S03_38444) { 
return listed({Value((num(({ double t73182 = Jmod(num(S03_38444), 4000.0); add(Value(t73182), get(p_38500, NM(78), SITE(45631))); })) - num(S03_38444))), z_38501});
}
// U2 118930
Value f4766(Value p_39207, double dir_39199, double r_39198, double tw_38983, double kE_38985, double S37_38973, double sideY_38982, double th2_38984, double TT_38975) { 
return ({ double t74717 = (dir_39199 * num(element(p_39207, 0.0))); f4763(Value(t74717), element(p_39207, 1.0), Value(r_39198), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); });
}
// function 119197
Value w4833(const Call& c) { (void)c;   const Value a2_39514 = c.fn->held_()[0];  Value q2_39522 = c[0]; 
return Value(std::fabs(({ Value t75069 = element(q2_39522, 1.0); (num(t75069) - num(get(a2_39514, NM(157), SITE(46661)))); })));
}
// wide4 148262
Value f5108(double cx_41352, double cy_41353, double rx_41354, double ry_41355, Value list5_41356, Value x_41335) { 
(void)({ const Value t78504 = x_41335; invoke(t78504, NM(35), SITE(48662), nullptr, uint32_t(0)); });
(void)({ const Value t78505 = x_41335; ({ const Value t78506[] = {Value(cx_41352), Value(cy_41353)}; invoke(t78505, NM(200), SITE(48663), t78506, uint32_t(2)); }); });
(void)({ const Value t78507 = x_41335; ({ const Value t78508[] = {Value(1.0), Value((ry_41355 / rx_41354))}; invoke(t78507, NM(175), SITE(48664), t78508, uint32_t(2)); }); });
Value g2_41357 = ({ const Value t78509 = x_41335; ({ const Value t78510[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_41354)}; invoke(t78509, NM(44), SITE(48665), t78510, uint32_t(6)); }); });
for (Walk t78511(list5_41356); t78511.next();) { const Value t78512 = listOf(t78511.now()); Value t_41358 = element(t78512, 0.0); Value c3_41359 = element(t78512, 1.0);
(void)({ const Value t78513 = g2_41357; ({ const Value t78514[] = {t_41358, c3_41359}; invoke(t78513, NM(45), SITE(48666), t78514, uint32_t(2)); }); });
}
(void)({ const Value t78515 = g2_41357; set(x_41335, NM(27), t78515, SITE(48667)); t78515; });
(void)({ const Value t78516 = x_41335; ({ const Value t78517[] = {Value((-rx_41354)), Value((-rx_41354)), Value((2.0 * rx_41354)), Value((2.0 * rx_41354))}; invoke(t78516, NM(46), SITE(48668), t78517, uint32_t(4)); }); });
(void)({ const Value t78518 = x_41335; invoke(t78518, NM(40), SITE(48669), nullptr, uint32_t(0)); });
return undefined;
}
// function 148740
Value w5122(const Call& c) { Globals& G = *now_; (void)c;     Value v_41430 = c[0]; 
return Value(({ double t78662 = G.COLD_4762; (t78662 * num(({ const Value t78661[] = {v_41430, Value(G.FILM_4761)}; call(G.wetShare_4767, undefined, t78661, uint32_t(2)); }))); }));
}
// function 152180
Value w5137(const Call& c) { (void)c;   const Value was_41518 = c.fn->held_()[0];  Value q3_41524 = c[0]; 
return Value(({ Value t78826 = get(q3_41524, NM(22), SITE(48830)); !equal(t78826, ({ Value t78824; t78824 = ({ const Value t78825 = was_41518; if (t78825.none()) goto L78823; get(t78825, NM(22), SITE(48831)); }); L78823: t78824; })); }));
}
// did 158115
Value f5162(Value s2_41731, Value c2_41732, Value step4_41733, Value bad_41734, Value who4_41735, Box* FAULTS2_41637, Box* cap4_41665, Box* the2_41659, Box* canHave2_41675, Box* bodily_41695, Box* known4_41645, Box* stamp3_41647, Box* sponsorOffers2_41677, Box* OWNED2_41694) { Globals& G = *now_; 
Value b_41736 = get(c2_41732, NM(477), SITE(49042)); Value kit5_41737 = ({ Value t79064 = G.KITS_121; element(t79064, get(b_41736, NM(163), SITE(49043))); }); Value x_41738 = ({ const Value t79065 = get(kit5_41737, NM(670), SITE(49044)); ({ const Value t79066[] = {Value(function(w5163, "", 1, {step4_41733}, 2))}; invoke(t79065, NM(380), SITE(49045), t79066, uint32_t(1)); }); });
if (equal(step4_41733, TX(753))) {
{
Value e2_41744 = get(b_41736, NM(1993), SITE(49046)); Value done2_41745 = ({ const Value t79067 = get(b_41736, NM(898), SITE(49047)); ({ const Value t79068[] = {Value(function(w5164, "", 1, {}, 2))}; invoke(t79067, NM(53), SITE(49048), t79068, uint32_t(1)); }); }); bool all6_41746 = !truthy(f5211(c2_41732)); Value kept16_41747 = get(b_41736, NM(682), SITE(49049));
if (all6_41746) {
(void)({ const Value t79069 = global(NM(51), SITE(49050)); ({ const Value t79070[] = {e2_41744, made(SHAPE(735), {Value(Jround(num(get(c2_41732, NM(1914), SITE(49051))))), Value(Jround(num(get(c2_41732, NM(1998), SITE(49052))))), get(c2_41732, NM(1535), SITE(49053)), ({ const Value t79071 = get(c2_41732, NM(1989), SITE(49054)); ({ const Value t79072[] = {Value(function(w5165, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0)}, 2))}; invoke(t79071, NM(53), SITE(49055), t79072, uint32_t(1)); }); }), Value(Jround(num(get(c2_41732, NM(1996), SITE(49056))))), Value(Jround(num(get(c2_41732, NM(1921), SITE(49057))))), get(c2_41732, NM(429), SITE(49058)), get(c2_41732, NM(1997), SITE(49059))})}; invoke(t79069, NM(453), SITE(49060), t79070, uint32_t(2)); }); });
}
(void)({ const Value t79073 = made(SHAPE(736), {done2_41745, Value(all6_41746), kept16_41747}); set(e2_41744, NM(1135), t79073, SITE(49061)); t79073; });
(void)f5158(c2_41732, ({ const Value t79077 = ({ const Value t79074 = kept16_41747; !truthy(t79074) ? t79074 : Value(!truthy(f5216(b_41736))); }); truthy(t79077) ? t79077 : Value(!truthy(({ const Value t79075 = get(b_41736, NM(898), SITE(49062)); ({ const Value t79076[] = {TX(60)}; invoke(t79075, NM(305), SITE(49063), t79076, uint32_t(1)); }); }))); }), FAULTS2_41637, OWNED2_41694, bodily_41695);
(void)f5208(s2_41731, TX(2822), e2_41744);
return glue({({ const Value t79078[] = {get(kit5_41737, NM(1236), SITE(49064))}; call(cap4_41665->v, undefined, t79078, uint32_t(1)); }), TX(2823), ({ const Value t79079[] = {get(kit5_41737, NM(100), SITE(49065))}; call(cap4_41665->v, undefined, t79079, uint32_t(1)); }), TX(2824)});
}
}
(void)({ const Value t79080 = get(b_41736, NM(898), SITE(49066)); ({ const Value t79081[] = {step4_41733}; invoke(t79080, NM(2), SITE(49067), t79081, uint32_t(1)); }); });
if (truthy(({ const Value t79086 = ({ const Value t79085 = ({ const Value t79082 = bad_41734; !truthy(t79082) ? t79082 : get(x_41738, NM(1592), SITE(49068)); }); !truthy(t79085) ? t79085 : Value(!truthy(({ const Value t79083 = get(b_41736, NM(1592), SITE(49069)); ({ const Value t79084[] = {get(x_41738, NM(1592), SITE(49070))}; invoke(t79083, NM(305), SITE(49071), t79084, uint32_t(1)); }); }))); }); !truthy(t79086) ? t79086 : Value(less(lengthOf(get(b_41736, NM(1592), SITE(49072)), SITE(49073)), Value(2.0), 0)); }))) {
(void)({ const Value t79087 = get(b_41736, NM(1592), SITE(49074)); ({ const Value t79088[] = {get(x_41738, NM(1592), SITE(49075))}; invoke(t79087, NM(2), SITE(49076), t79088, uint32_t(1)); }); });
}
(void)({ const Value t79089 = made(SHAPE(737), {TX(2825), Value(0.0), Value(0.0)}); set(c2_41732, NM(1992), t79089, SITE(49077)); t79089; });
if (equal(step4_41733, TX(2826))) {
return glue({({ const Value t79090[] = {get(kit5_41737, NM(1236), SITE(49078))}; call(cap4_41665->v, undefined, t79090, uint32_t(1)); }), TX(2827), ({ const Value t79091[] = {get(c2_41732, NM(140), SITE(49079))}; call(the2_41659->v, undefined, t79091, uint32_t(1)); }), TX(2828)});
}
if (truthy(f5211(c2_41732))) {
return glue({(truthy(({ const Value t79092 = get(b_41736, NM(682), SITE(49083)); !truthy(t79092) ? t79092 : get(x_41738, NM(682), SITE(49084)); })) ? get(get(x_41738, NM(682), SITE(49080)), NM(65), SITE(49081)) : get(x_41738, NM(65), SITE(49082))), TX(2829), get(f5211(c2_41732), NM(65), SITE(49085)), TX(2830)});
}
Value e_41739 = get(b_41736, NM(1993), SITE(49086)); Value place9_41740 = ({ Value t79093 = get(b_41736, NM(163), SITE(49087)); f5215(t79093, get(b_41736, NM(682), SITE(49088))); }); Value o_41741 = get(c2_41732, NM(86), SITE(49089));
(void)({ const Value t79094 = place9_41740; set(c2_41732, NM(140), t79094, SITE(49090)); t79094; });
(void)({ const Value t79095 = null; set(c2_41732, NM(1992), t79095, SITE(49091)); t79095; });
(void)({ const Value t79096 = global(NM(51), SITE(49092)); ({ const Value t79097[] = {c2_41732, made(SHAPE(738), {get(e_41739, NM(1994), SITE(49093)), get(e_41739, NM(1995), SITE(49094)), ({ const Value t79098 = get(e_41739, NM(1996), SITE(49095)); !t79098.none() ? t79098 : Value(97.0); }), get(e_41739, NM(1535), SITE(49096)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t79099 = get(e_41739, NM(1997), SITE(49097)); truthy(t79099) ? t79099 : Value(1.0); }), Value(0.0)})}; invoke(t79096, NM(453), SITE(49098), t79097, uint32_t(2)); }); });
if (truthy(({ const bool t79100 = !truthy(get(b_41736, NM(682), SITE(49099))); t79100 ? Value(t79100) : f5216(b_41736); }))) {
(void)({ const Value t79102 = ({ const Value t79101 = get(e_41739, NM(1921), SITE(49100)); !t79101.none() ? t79101 : Value((truthy(get(b_41736, NM(682), SITE(49101))) ? 80.0 : 95.0)); }); set(c2_41732, NM(1921), t79102, SITE(49102)); t79102; });
}
if (truthy(get(e_41739, NM(429), SITE(49103)))) {
(void)({ const double t79103 = 1.0; set(c2_41732, NM(429), Value(t79103), SITE(49104)); t79103; });
} else {
(void)eraseName(c2_41732, NM(429));
}
(void)eraseName(c2_41732, NM(199));
(void)eraseName(get(c2_41732, NM(574), SITE(49105)), NM(1991));
(void)eraseName(c2_41732, NM(2000));
(void)eraseName(c2_41732, NM(2001));
(void)({ const Value t79111 = ({ Arr* t79104 = array(3); spread(t79104, ({ const Value t79105 = get(c2_41732, NM(1989), SITE(49106)); ({ const Value t79106[] = {Value(function(w5167, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_41695), 0), b_41736, Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0)}, 2))}; invoke(t79105, NM(53), SITE(49107), t79106, uint32_t(1)); }); })); spread(t79104, get(e_41739, NM(1989), SITE(49108))); spread(t79104, ({ const Value t79109 = ({ const Value t79107 = get(b_41736, NM(1592), SITE(49109)); ({ const Value t79108[] = {Value(function(w5168, "", 1, {c2_41732, Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0), b_41736, Value(reinterpret_cast<uint64_t>(canHave2_41675), 0), place9_41740}, 2))}; invoke(t79107, NM(53), SITE(49110), t79108, uint32_t(1)); }); }); ({ const Value t79110[] = {Value(function(w5170, "", 1, {}, 2))}; invoke(t79109, NM(16), SITE(49111), t79110, uint32_t(1)); }); })); Value{t79104}; }); set(c2_41732, NM(1989), t79111, SITE(49112)); t79111; });
if (truthy(({ const Value t79112 = get(b_41736, NM(1592), SITE(49113)); ({ const Value t79113[] = {TX(2831)}; invoke(t79112, NM(305), SITE(49114), t79113, uint32_t(1)); }); }))) {
(void)({ const double t79114 = Jmin(num(get(c2_41732, NM(1996), SITE(49115))), 34.0); set(c2_41732, NM(1996), Value(t79114), SITE(49116)); t79114; });
}
if (!truthy(({ Value t79115 = f5213(s2_41731); element(t79115, add(TX(2832), get(b_41736, NM(163), SITE(49117)))); }))) {
{
(void)f5209(s2_41731, add(TX(2832), get(b_41736, NM(163), SITE(49118))), MISSING);
(void)({ const Value t79116[] = {s2_41731, get(kit5_41737, NM(2002), SITE(49119))}; call(known4_41645->v, undefined, t79116, uint32_t(2)); });
(void)({ Value t79119 = get(s2_41731, NM(2003), SITE(49120)); ({ const Value t79118 = ({ const Value t79117[] = {s2_41731}; call(stamp3_41647->v, undefined, t79117, uint32_t(1)); }); set(t79119, NM(1164), t79118, SITE(49121)); t79118; }); });
if ((!truthy(lengthOf(get(s2_41731, NM(2004), SITE(49122)), SITE(49123))) && less(lengthOf(get(s2_41731, NM(2005), SITE(49124)), SITE(49125)), Value(2.0), 0))) {
(void)({ const Value t79121 = ({ const Value t79120[] = {s2_41731}; call(sponsorOffers2_41677->v, undefined, t79120, uint32_t(1)); }); set(s2_41731, NM(2004), t79121, SITE(49126)); t79121; });
}
}
}
return get(kit5_41737, NM(898), SITE(49127));
}
Value w5162(const Call& c) { (void)c; Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_41665 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_41659 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_41675 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_41695 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_41645 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_41677 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_41694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5162(c[0], c[1], c[2], c[3], c[4], FAULTS2_41637, cap4_41665, the2_41659, canHave2_41675, bodily_41695, known4_41645, stamp3_41647, sponsorOffers2_41677, OWNED2_41694)); }
// answer3 158378
Value f5176(Value s2_41772, Value q2_41773, Value yes_41774, Box* stamp3_41647, Box* note2_41640, Box* a2_41661, Box* own9_41648, Box* cash3_41642, Box* pay2_41641, Box* worth3_41674, Box* bodily_41695, Box* show4_41676, Box* money2_41667, Box* between6_41651, Box* known4_41645, Box* OWNED2_41694, Box* makeCar2_41662, Box* pick7_41652, Box* carName2_41657, Box* low9_41666, Box* FAULTS2_41637) { Globals& G = *now_; 
if (equal(get(q2_41773, NM(163), SITE(49194)), TX(2846))) {
{
if (truthy(yes_41774)) {
(void)f5209(s2_41772, get(q2_41773, NM(1135), SITE(49195)), MISSING);
} else {
(void)({ Value t79189 = ({ const Value t79187 = get(s2_41772, NM(2003), SITE(49198)); Value t79186 = get(t79187, NM(2014), SITE(49196)); if (!truthy(t79186)) { t79186 = Value(object()); set(t79187, NM(2014), t79186, SITE(49197)); } t79186; }); Value t79190 = get(q2_41773, NM(1135), SITE(49199)); ({ const Value t79188 = add(({ const Value t79185[] = {s2_41772}; call(stamp3_41647->v, undefined, t79185, uint32_t(1)); }), Value(7.0)); put(t79189, t79190, t79188); t79188; }); });
}
if (truthy(yes_41774)) {
(void)({ const Value t79191[] = {s2_41772, glue({TX(2847), ({ const Value t79192[] = {get(({ Value t79193 = G.KITS_121; element(t79193, get(q2_41773, NM(1135), SITE(49200))); }), NM(6), SITE(49201))}; call(a2_41661->v, undefined, t79192, uint32_t(1)); }), TX(2848), get(({ Value t79194 = G.KITS_121; element(t79194, get(q2_41773, NM(1135), SITE(49202))); }), NM(100), SITE(49203)), TX(2849)})}; call(note2_41640->v, undefined, t79191, uint32_t(2)); });
}
return undefined;
}
}
Value d_41775 = get(get(s2_41772, NM(2003), SITE(49204)), NM(2006), SITE(49205));
if (!truthy(d_41775)) {
return undefined;
}
Value D10_41776 = ({ Value t79195 = G.DOOMED_122; element(t79195, get(d_41775, NM(163), SITE(49206))); });
if (truthy(({ const bool t79196 = equal(get(q2_41773, NM(163), SITE(49207)), TX(2850)); !t79196 ? Value(t79196) : yes_41774; }))) {
{
(void)({ const Value t79197 = TX(2851); set(d_41775, NM(1527), t79197, SITE(49208)); t79197; });
(void)({ const Value t79198 = made(SHAPE(745), {TX(2852), get(d_41775, NM(163), SITE(49209)), TX(2853), get(D10_41776, NM(2016), SITE(49210)), listed({TX(2854), TX(2855)}), listed({TX(2856), TX(2857)})}); set(s2_41772, NM(812), t79198, SITE(49211)); t79198; });
return undefined;
}
}
if (truthy(({ const bool t79199 = equal(get(q2_41773, NM(163), SITE(49212)), TX(2852)); !t79199 ? Value(t79199) : yes_41774; }))) {
{
Value c2_41777 = ({ const Value t79200[] = {s2_41772, get(d_41775, NM(50), SITE(49213))}; call(own9_41648->v, undefined, t79200, uint32_t(2)); });
(void)({ const Value t79201[] = {s2_41772, get(D10_41776, NM(507), SITE(49214))}; call(cash3_41642->v, undefined, t79201, uint32_t(2)); });
(void)({ const Value t79202[] = {s2_41772, Value((-num(get(D10_41776, NM(507), SITE(49215))))), TX(2858)}; call(pay2_41641->v, undefined, t79202, uint32_t(3)); });
(void)f5228(c2_41777, bodily_41695, OWNED2_41694, FAULTS2_41637);
(void)({ const Value t79204 = ({ const Value t79203[] = {c2_41777}; call(worth3_41674->v, undefined, t79203, uint32_t(1)); }); set(c2_41777, NM(1161), t79204, SITE(49216)); t79204; });
(void)({ const Value t79205 = global(NM(51), SITE(49217)); ({ const Value t79206[] = {c2_41777, made(SHAPE(746), {get(D10_41776, NM(969), SITE(49218)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_41777, NM(1921), SITE(49219))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_41775, NM(163), SITE(49220)), add(({ const Value t79207[] = {s2_41772}; call(stamp3_41647->v, undefined, t79207, uint32_t(1)); }), Value(1.0)), get(D10_41776, NM(576), SITE(49221))})}; invoke(t79205, NM(453), SITE(49222), t79206, uint32_t(2)); }); });
(void)({ const Value t79210 = ({ const Value t79208 = get(c2_41777, NM(1989), SITE(49223)); ({ const Value t79209[] = {bodily_41695->v}; invoke(t79208, NM(53), SITE(49224), t79209, uint32_t(1)); }); }); set(c2_41777, NM(1989), t79210, SITE(49225)); t79210; });
(void)eraseName(c2_41777, NM(199));
(void)eraseName(get(c2_41777, NM(574), SITE(49226)), NM(1991));
(void)({ const Value t79213 = ({ const Value t79211 = get(s2_41772, NM(2011), SITE(49227)); ({ const Value t79212[] = {Value(function(w5177, "", 1, {c2_41777}, 2))}; invoke(t79211, NM(53), SITE(49228), t79212, uint32_t(1)); }); }); set(s2_41772, NM(2011), t79213, SITE(49229)); t79213; });
(void)({ const Value t79214 = TX(753); set(d_41775, NM(1527), t79214, SITE(49230)); t79214; });
(void)({ const Value t79215[] = {s2_41772, TX(2859), get(D10_41776, NM(6), SITE(49231)), get(D10_41776, NM(65), SITE(49232)), listed({TX(1213), TX(2860), TX(2861)}), Value(6.0), Value(true)}; call(show4_41676->v, undefined, t79215, uint32_t(7)); });
(void)({ const Value t79216[] = {s2_41772, glue({TX(2862), ({ const Value t79217[] = {get(D10_41776, NM(507), SITE(49233))}; call(money2_41667->v, undefined, t79217, uint32_t(1)); }), TX(2863), get(D10_41776, NM(100), SITE(49234)), TX(2864)})}; call(note2_41640->v, undefined, t79216, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_41773, NM(163), SITE(49235)), TX(2865))) {
{
(void)({ Value t79218 = get(d_41775, NM(163), SITE(49236)); f5173(s2_41772, t79218, get(d_41775, NM(50), SITE(49237)), own9_41648, makeCar2_41662, between6_41651, pick7_41652, worth3_41674, stamp3_41647, note2_41640, carName2_41657, low9_41666); });
return undefined;
}
}
(void)({ const Value t79219 = TX(2866); set(d_41775, NM(1527), t79219, SITE(49238)); t79219; });
(void)({ const Value t79223 = ({ Value t79222 = add(({ const Value t79220[] = {s2_41772}; call(stamp3_41647->v, undefined, t79220, uint32_t(1)); }), Value(3.0)); add(t79222, Value(std::floor(num(({ const Value t79221[] = {s2_41772, Value(0.0), Value(3.0)}; call(between6_41651->v, undefined, t79221, uint32_t(3)); }))))); }); set(d_41775, NM(54), t79223, SITE(49239)); t79223; });
(void)({ const Value t79224[] = {s2_41772, Value(0.5)}; call(known4_41645->v, undefined, t79224, uint32_t(2)); });
(void)({ const Value t79225[] = {s2_41772, glue({TX(2867), get(D10_41776, NM(100), SITE(49240)), TX(2868)}), TX(2869)}; call(note2_41640->v, undefined, t79225, uint32_t(3)); });
return undefined;
}
Value w5176(const Call& c) { (void)c; Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_41640 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_41661 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41642 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41641 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_41674 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_41695 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_41676 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_41667 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_41651 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_41645 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_41694 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_41662 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_41652 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_41657 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_41666 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5176(c[0], c[1], c[2], stamp3_41647, note2_41640, a2_41661, own9_41648, cash3_41642, pay2_41641, worth3_41674, bodily_41695, show4_41676, money2_41667, between6_41651, known4_41645, OWNED2_41694, makeCar2_41662, pick7_41652, carName2_41657, low9_41666, FAULTS2_41637)); }
// idle 158327
Value w5256(const Call& c) { (void)c;   const Value free4_41673 = c.fn->held_()[0]; Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41644 = c.fn->held_()[2]; Box* ready7_41649 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_41703 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_41640 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_42003 = c[0]; Value id_42004 = c[1]; 
(void)({ const Value t79888[] = {s2_42003}; call(free4_41673, undefined, t79888, uint32_t(1)); });
Value c2_42005 = ({ const Value t79889[] = {s2_42003, id_42004}; call(own9_41648->v, undefined, t79889, uint32_t(2)); });
(void)({ const Value t79890[] = {({ const Value t79895 = ({ Value t79892; t79892 = ({ const Value t79893 = c2_42005; if (t79893.none()) goto L79891; get(t79893, NM(2006), SITE(49887)); }); L79891: t79892; }); !truthy(t79895) ? t79895 : ({ const Value t79894[] = {s2_42003, c2_42005}; call(ready7_41649->v, undefined, t79894, uint32_t(2)); }); }), TX(3028)}; call(need3_41644, undefined, t79890, uint32_t(2)); });
(void)f5171(s2_42003, c2_42005, TX(2987), stamp3_41647, note2_41640);
return undefined;
}
// sky2 163326
Value f5574(Value a2_43067, Value b_43068, Value p2_43058, double x02_43052, double y02_43053, double W9_43050, double H6_43051) { 
return ({ const Value t83735 = p2_43058; ({ const Value t83736[] = {Value(x02_43052), Value(y02_43053), Value(W9_43050), Value(H6_43051), ({ const Value t83737 = p2_43058; ({ const Value t83738[] = {Value(0.0), Value(y02_43053), Value(0.0), Value((y02_43053 + H6_43051)), listed({Value(0.0), b_43068}), listed({Value(1.0), a2_43067})}; invoke(t83737, NM(265), SITE(53554), t83738, uint32_t(6)); }); }), Value(0.0)}; invoke(t83735, NM(157), SITE(53555), t83736, uint32_t(6)); }); });
}
// function 163675
Value w5602(const Call& c) { (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p2_43242 = c[0]; 
return f5637(p2_43242);
}
// function 165000
Value w5724(const Call& c) { (void)c;     Value p2_43656 = c[0]; 
(void)({ const Value t84888 = p2_43656; ({ const Value t84889[] = {TX(4067), TX(3951), TX(4068), Value(0.006)}; invoke(t84888, NM(247), SITE(54256), t84889, uint32_t(4)); }); });
return undefined;
}
// function 165225
Value w5752(const Call& c) { (void)c;   const Value d_43714 = c.fn->held_()[0];  Value q2_43723 = c[0]; 
return Value((num(q2_43723) * (0.2 + (0.8 * num(d_43714)))));
}
// function 165226
Value w5753(const Call& c) { Globals& G = *now_; (void)c;   const double w_43710 = num(c.fn->held_()[0]); const double h4_43711 = num(c.fn->held_()[1]); const Value lo_43718 = c.fn->held_()[2]; const Value up6_43717 = c.fn->held_()[3]; const Value wet7_43715 = c.fn->held_()[4]; const Value z_43719 = c.fn->held_()[5]; const Value t_43713 = c.fn->held_()[6]; const Value s2_43712 = c.fn->held_()[7]; const Value d_43714 = c.fn->held_()[8];  Value p2_43724 = c[0]; 
(void)({ const Value t85104 = p2_43724; ({ const Value t85105[] = {Value(0.0), Value(0.0), Value(w_43710), Value(h4_43711), ({ const Value t85106 = p2_43724; ({ const Value t85107[] = {Value(0.0), Value((h4_43711 * 0.3)), Value(0.0), Value(h4_43711), listed({Value(0.0), ({ const Value t85108[] = {lo_43718}; call(G.css10_5414, undefined, t85108, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t85109[] = {up6_43717}; call(G.css10_5414, undefined, t85109, uint32_t(1)); })})}; invoke(t85106, NM(265), SITE(54355), t85107, uint32_t(6)); }); }), Value(0.0)}; invoke(t85104, NM(157), SITE(54356), t85105, uint32_t(6)); }); });
(void)({ const Value t85110 = p2_43724; ({ const Value t85111[] = {glue({TX(4139), Value((h4_43711 * 0.34)), TX(1623), Value((w_43710 * 0.4)), TX(231), Value((h4_43711 * 0.52)), TX(231), Value(w_43710), TX(231), Value((h4_43711 * 0.36)), TX(4140)}), f5749((equal(wet7_43715, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_43714), Value(0.0)}; invoke(t85110, NM(247), SITE(54357), t85111, uint32_t(3)); }); });
(void)({ const Value t85112 = p2_43724; ({ const Value t85113[] = {glue({TX(4139), Value((h4_43711 * 0.25)), TX(1623), Value((w_43710 * 0.6)), TX(231), Value((h4_43711 * 0.33)), TX(231), Value(w_43710), TX(231), Value((h4_43711 * 0.22)), TX(4140)}), f5749((equal(wet7_43715, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_43719, TX(4141)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_43714), Value(0.0)}; invoke(t85112, NM(247), SITE(54358), t85113, uint32_t(3)); }); });
(void)({ const Value t85114 = p2_43724; ({ const Value t85115[] = {Value((w_43710 * 0.72)), Value((h4_43711 * 0.2)), Value(function(w5754, "", 1, {z_43719, t_43713, d_43714}, 2))}; invoke(t85114, NM(457), SITE(54359), t85115, uint32_t(3)); }); });
(void)({ const Value t85116 = p2_43724; ({ const Value t85117[] = {listed({listed({Value(0.0), Value((h4_43711 * 0.47))}), listed({Value((w_43710 * 0.62)), Value((h4_43711 * 0.46))})}), f5749(listed({Value(200.0), Value(200.0), Value(196.0)}), d_43714), Value(0.006)}; invoke(t85116, NM(203), SITE(54360), t85117, uint32_t(3)); }); });
if (!truthy(wet7_43715)) {
(void)({ const Value t85118 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t85119[] = {Value(function(w5755, "", 2, {p2_43724, Value(h4_43711), t_43713, d_43714}, 2))}; invoke(t85118, NM(21), SITE(54361), t85119, uint32_t(1)); }); });
}
(void)({ const Value t85120 = p2_43724; ({ const Value t85121[] = {({ const Value t85122[] = {Value((w_43710 * 0.1)), Value((w_43710 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_43713) * 0.11)))))}; call(G.mix22_5371, undefined, t85122, uint32_t(3)); }), Value((h4_43711 * 0.1)), Value(function(w5757, "", 1, {t_43713, d_43714}, 2)), Value(0.0), Value(((std::cos((num(t_43713) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t85120, NM(457), SITE(54362), t85121, uint32_t(6)); }); });
if (({ Value t85123 = get(s2_43712, NM(2278), SITE(54363)); !equal(t85123, ({ 0.0; undefined; })); })) {
{
double u_43737 = (Jmod(num(t_43713), 26.0) / 9.0);
if ((u_43737 < 1.0)) {
(void)({ const Value t85124 = p2_43724; ({ const Value t85125[] = {({ const Value t85126[] = {Value((-0.2)), Value((w_43710 + 0.2)), Value(u_43737)}; call(G.mix22_5371, undefined, t85126, uint32_t(3)); }), Value(((h4_43711 * 0.8) + (0.03 * std::sin((num(t_43713) * 1.3))))), Value(function(w5758, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_43713) * 3.0))))}; invoke(t85124, NM(457), SITE(54364), t85125, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t85127 = get(s2_43712, NM(2279), SITE(54365)); !truthy(t85127) ? t85127 : Value(!equal(wet7_43715, Value(1.0))); }))) {
(void)({ const Value t85128 = p2_43724; ({ const Value t85129[] = {Value((w_43710 * 0.3)), Value((h4_43711 * 0.15)), Value(function(w5759, "", 1, {}, 2))}; invoke(t85128, NM(457), SITE(54366), t85129, uint32_t(3)); }); });
}
if ((less(d_43714, Value(0.35), 0) && !truthy(wet7_43715))) {
{ double n3_43742 = 0.0;
for (; (n3_43742 < 8.0); (n3_43742 = (n3_43742 + 1.0))) {
(void)({ const Value t85131 = p2_43724; ({ const Value t85132[] = {Value(((Jmod((n3_43742 * 37.0), 100.0) / 100.0) * w_43710)), Value((h4_43711 * (0.6 + (Jmod((n3_43742 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3854), Value(((0.35 - num(d_43714)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t85131, NM(157), SITE(54367), t85132, uint32_t(6)); }); });
} }
}
if (equal(wet7_43715, Value(1.0))) {
{ double n3_43743 = 0.0;
for (; (n3_43743 < 30.0); (n3_43743 = (n3_43743 + 1.0))) {
{
double a2_43744 = ((Jmod((n3_43743 * 61.0), 100.0) / 100.0) * w_43710); double b_43745 = (h4_43711 - Jmod(({ double t85134 = ((Jmod((n3_43743 * 37.0), 100.0) / 100.0) * h4_43711); (t85134 + (num(t_43713) * 2.6)); }), h4_43711));
(void)({ const Value t85135 = p2_43724; ({ const Value t85136[] = {listed({listed({Value(a2_43744), Value(b_43745)}), listed({Value((a2_43744 - 0.008)), Value((b_43745 - 0.05))})}), TX(3856), Value(0.004)}; invoke(t85135, NM(203), SITE(54368), t85136, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_43715, Value(2.0))) {
{ double n3_43746 = 0.0;
for (; (n3_43746 < 30.0); (n3_43746 = (n3_43746 + 1.0))) {
(void)({ const Value t85138 = p2_43724; ({ const Value t85139[] = {Value(Jmod(({ double t85141 = ((Jmod((n3_43746 * 61.0), 100.0) / 100.0) * w_43710); (t85141 + (0.03 * std::sin(({ double t85140 = (num(t_43713) * 0.8); (t85140 + n3_43746); })))); }), w_43710)), Value((h4_43711 - Jmod(({ double t85142 = ((Jmod((n3_43746 * 37.0), 100.0) / 100.0) * h4_43711); (t85142 + (num(t_43713) * 0.22)); }), h4_43711))), Value(0.012), Value(0.012), TX(3857), Value(0.0)}; invoke(t85138, NM(157), SITE(54369), t85139, uint32_t(6)); }); });
} }
}
if (equal(wet7_43715, Value(3.0))) {
(void)({ const Value t85143 = p2_43724; ({ const Value t85144[] = {Value(0.0), Value(0.0), Value(w_43710), Value(h4_43711), ({ const Value t85145[] = {({ const Value t85146[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_43714}; call(G.mixc15_5413, undefined, t85146, uint32_t(3)); }), Value(0.6)}; call(G.css10_5414, undefined, t85145, uint32_t(2)); }), Value(0.0)}; invoke(t85143, NM(157), SITE(54370), t85144, uint32_t(6)); }); });
}
return undefined;
}
// function 167103
Value w5904(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44174 = c.fn->held_()[0];  Value p4_44196 = c[0]; 
return ({ const Value t86617[] = {p4_44196, made(SHAPE(814), {t_44174})}; call(G.mouse_1796, undefined, t86617, uint32_t(2)); });
}
// slide4 168167
Value f6014(Value t_44545, double x02_44540, Value G17_44537, double t0_44539) { Globals& G = *now_; 
return ({ const Value t87334[] = {Value(x02_44540), Value((num(get(G17_44537, NM(577), SITE(55575))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_44545) - t0_44539))) * 1.8))))}; call(G.mix25_5507, undefined, t87334, uint32_t(3)); });
}
// function 168206
Value w6029(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44587 = c[0]; 
return ({ const Value t87431[] = {p2_44587, Value(1.0)}; call(G.shadesOn_5519, undefined, t87431, uint32_t(2)); });
}
// function 168234
Value w6042(const Call& c) { (void)c;     Value p4_44620 = c[0]; 
return f1861(p4_44620, undefined);
}
// function 168531
Value w6109(const Call& c) { (void)c;   const double l_44881 = num(c.fn->held_()[0]); const double W9_44883 = num(c.fn->held_()[1]); const Value high4_44873 = c.fn->held_()[2]; const double r_44882 = num(c.fn->held_()[3]); const Value V4_44868 = c.fn->held_()[4]; const Value G17_44872 = c.fn->held_()[5]; const Value k_44878 = c.fn->held_()[6]; const Value wx_44874 = c.fn->held_()[7];  Value p2_44884 = c[0]; 
(void)({ const Value t87963 = p2_44884; ({ const Value t87964[] = {Value(l_44881), Value(0.42), Value(W9_44883), Value((num(high4_44873) - 0.42)), ({ const Value t87965 = p2_44884; ({ const Value t87966[] = {Value(0.0), Value(0.42), Value(0.0), high4_44873, listed({Value(0.0), TX(1755)}), listed({Value(0.5), TX(1750)}), listed({Value(1.0), TX(1657)})}; invoke(t87965, NM(265), SITE(56036), t87966, uint32_t(7)); }); }), Value(0.0)}; invoke(t87963, NM(157), SITE(56037), t87964, uint32_t(6)); }); });
{ double a2_44888 = (std::ceil((l_44881 / 1.15)) * 1.15);
for (; (a2_44888 < r_44882); (void)(a2_44888 = (a2_44888 + 1.15))) {
{
(void)({ const Value t87968 = p2_44884; ({ const Value t87969[] = {listed({listed({Value(a2_44888), Value(0.42)}), listed({Value(a2_44888), high4_44873})}), TX(4560), Value(0.012)}; invoke(t87968, NM(203), SITE(56038), t87969, uint32_t(3)); }); });
(void)({ const Value t87970 = p2_44884; ({ const Value t87971[] = {listed({listed({Value((a2_44888 + 0.014)), Value(0.42)}), listed({Value((a2_44888 + 0.014)), high4_44873})}), TX(1742), Value(0.008)}; invoke(t87970, NM(203), SITE(56039), t87971, uint32_t(3)); }); });
}
} }
(void)({ const Value t87972 = p2_44884; ({ const Value t87973[] = {Value(l_44881), Value(0.0), Value(W9_44883), Value(0.42), ({ const Value t87974 = p2_44884; ({ const Value t87975[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4561)}), listed({Value(1.0), TX(4562)})}; invoke(t87974, NM(265), SITE(56040), t87975, uint32_t(6)); }); }), Value(0.0)}; invoke(t87972, NM(157), SITE(56041), t87973, uint32_t(6)); }); });
(void)({ const Value t87976 = p2_44884; ({ const Value t87977[] = {listed({listed({Value(l_44881), Value(0.42)}), listed({Value(r_44882), Value(0.42)})}), TX(4355), Value(0.014)}; invoke(t87976, NM(203), SITE(56042), t87977, uint32_t(3)); }); });
double u_44885 = 2.3;
{ double a2_44889 = (std::floor((l_44881 / u_44885)) * u_44885);
for (; (a2_44889 < r_44882); (void)(a2_44889 = (a2_44889 + u_44885))) {
{
(void)({ const Value t87979 = p2_44884; ({ const Value t87980[] = {Value((a2_44889 + 0.08)), Value((num(high4_44873) - 0.62)), Value((u_44885 - 0.16)), Value(0.44), TX(4563), Value(1.0), Value(0.02)}; invoke(t87979, NM(157), SITE(56043), t87980, uint32_t(7)); }); });
for (Walk t87981(listed({Value(0.1), Value(0.2), Value(0.3)})); t87981.next();) { Value q2_44890 = t87981.now();
(void)({ const Value t87982 = p2_44884; ({ const Value t87983[] = {Value((a2_44889 + 0.16)), add(add(Value((num(high4_44873) - 0.62)), q2_44890), Value(0.01)), Value((u_44885 - 0.32)), Value(0.035), TX(342), Value(0.0), Value(0.017)}; invoke(t87982, NM(157), SITE(56044), t87983, uint32_t(7)); }); });
}
(void)({ const Value t87984 = p2_44884; ({ const Value t87985[] = {Value((a2_44889 + 0.08)), Value((num(high4_44873) - 0.62)), Value((u_44885 - 0.16)), Value(0.44), null, TX(4564), Value(0.02), Value(0.02)}; invoke(t87984, NM(157), SITE(56045), t87985, uint32_t(8)); }); });
}
} }
(void)({ const Value t87986 = p2_44884; ({ const Value t87987[] = {Value(l_44881), Value((num(high4_44873) - 0.12)), Value(W9_44883), Value(0.12), TX(4565), Value(1.0)}; invoke(t87986, NM(157), SITE(56046), t87987, uint32_t(6)); }); });
{ double a2_44891 = (std::floor((l_44881 / 0.6)) * 0.6);
for (; (a2_44891 < r_44882); (void)(a2_44891 = (a2_44891 + 0.6))) {
(void)({ const Value t87989 = p2_44884; ({ const Value t87990[] = {listed({listed({Value(a2_44891), Value((num(high4_44873) - 0.12))}), listed({Value(a2_44891), high4_44873})}), TX(4566), Value(0.012)}; invoke(t87989, NM(203), SITE(56047), t87990, uint32_t(3)); }); });
} }
(void)({ const Value t87991 = p2_44884; ({ const Value t87992[] = {Value(l_44881), high4_44873, Value(W9_44883), Value(3.0), TX(1723), Value(1.0)}; invoke(t87991, NM(157), SITE(56048), t87992, uint32_t(6)); }); });
(void)({ const Value t87993 = p2_44884; ({ const Value t87994[] = {Value(l_44881), add(high4_44873, Value(0.16)), Value(W9_44883), Value(0.03), TX(464), Value(0.0)}; invoke(t87993, NM(157), SITE(56049), t87994, uint32_t(6)); }); });
Value mid5_44886 = (({ Value t87995 = get(V4_44868, NM(1099), SITE(56051)); equal(t87995, ({ 0.0; undefined; })); }) ? get(G17_44872, NM(159), SITE(56050)) : Value((l_44881 + (W9_44883 / 2.0)))); double s2_44887 = 0.3;
if (({ Value t87996 = add(high4_44873, Value(0.95)); less(t87996, Value(((num(get(V4_44868, NM(8), SITE(56052))) / num(k_44878)) + 0.1)), 0); })) {
{
(void)({ const Value t87997 = p2_44884; ({ const Value t87998[] = {Value((num(mid5_44886) - 1.35)), add(high4_44873, Value(0.3)), Value(2.7), Value(0.46), TX(4238), Value(1.0), Value(0.02)}; invoke(t87997, NM(157), SITE(56053), t87998, uint32_t(7)); }); });
(void)({ const Value t87999 = p2_44884; ({ const Value t88000[] = {TX(4567), mid5_44886, add(high4_44873, Value(0.43)), Value(s2_44887), TX(3765)}; invoke(t87999, NM(152), SITE(56054), t88000, uint32_t(5)); }); });
}
}
(void)({ const Value t88001 = p2_44884; ({ const Value t88002[] = {Value((num(wx_44874) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1730), Value(1.0), Value(0.03)}; invoke(t88001, NM(157), SITE(56055), t88002, uint32_t(7)); }); });
(void)({ const Value t88003 = p2_44884; ({ const Value t88004[] = {wx_44874, Value(1.12), Value(0.8), Value(0.82), TX(4568), Value(0.0)}; invoke(t88003, NM(157), SITE(56056), t88004, uint32_t(6)); }); });
(void)({ const Value t88005 = p2_44884; ({ const Value t88006[] = {wx_44874, Value(1.12), Value(0.8), Value(0.82), Value(function(w6110, "", 1, {wx_44874}, 2))}; invoke(t88005, NM(316), SITE(56057), t88006, uint32_t(5)); }); });
return undefined;
}
// at 168683
Value w6135(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_44988 = num(c.fn->held_()[0]); const Value c2_44980 = c.fn->held_()[1]; const Value wx_44989 = c.fn->held_()[2]; const double dir_44990 = num(c.fn->held_()[3]); const double F6_44987 = num(c.fn->held_()[4]); const Value ex_44984 = c.fn->held_()[5]; const double y02_44991 = num(c.fn->held_()[6]); const double up6_44986 = num(c.fn->held_()[7]); const bool lift6_44985 = truthy(c.fn->held_()[8]); const double mouth2_44992 = num(c.fn->held_()[9]); const Value mx_44983 = c.fn->held_()[10]; const Value d_44982 = c.fn->held_()[11]; const Value G17_44981 = c.fn->held_()[12];  Value t_44994 = c[0]; 
if (less(t_44994, Value(cut3_44988), 0)) {
{
double run9_45000 = ({ Value t88187 = ({ const Value t88185[] = {t_44994, Value(0.6), Value(0.75)}; call(G.S21_5570, undefined, t88185, uint32_t(3)); }); (num(t88187) * (1.0 - (0.55 * num(({ const Value t88186[] = {t_44994, Value(1.5), Value(cut3_44988)}; call(G.S21_5570, undefined, t88186, uint32_t(3)); }))))); }); Value m4_45001 = ({ Value t88188 = get(c2_44980, NM(949), SITE(56149)); Value t88189 = listed({listed({Value(0.0), wx_44989, TX(1519), made(SHAPE(119), {TX(4013)})}), listed({Value(0.9), wx_44989, TX(70), made(SHAPE(119), {TX(875)})})}); f5674(t_44994, t88188, t88189, made(SHAPE(1011), {Value(dir_44990), Value(F6_44987)})); });
if (less(t_44994, Value(0.9), 0)) {
(void)({ double t88191 = (num(ex_44984) - (dir_44990 * 0.12)); f5675(m4_45001, Value(t88191), Value((Jmin(y02_44991, (F6_44987 + 1.92)) + (0.03 * num(({ const Value t88190[] = {Value(Jmin(num(t_44994), 0.6)), Value(0.02)}; call(G.swing2_5347, undefined, t88190, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1012), {made(SHAPE(273), {Value(up6_44986)}), Value(up6_44986), Value(!lift6_44985), listed({m4_45001}), listed({Value(function(w6136, "", 1, {ex_44984, Value(F6_44987), Value(lift6_44985), t_44994, Value(run9_45000), Value(y02_44991), Value(mouth2_44992)}, 2))})});
}
}
double u_44995 = (num(t_44994) - cut3_44988); Value m3_44996 = ({ Value t88192 = get(c2_44980, NM(949), SITE(56150)); Value t88193 = listed({listed({Value(0.0), mx_44983, TX(4163)})}); f5674(Value(u_44995), t88192, t88193, made(SHAPE(210), {Value((-num(d_44982)))})); }); double tilt2_44997 = ({ Value t88196 = ({ const Value t88194[] = {Value(u_44995), Value(0.25), Value(0.6)}; call(G.S21_5570, undefined, t88194, uint32_t(3)); }); (num(t88196) * (1.0 - num(({ const Value t88195[] = {Value(u_44995), Value(1.7), Value(2.0)}; call(G.S21_5570, undefined, t88195, uint32_t(3)); })))); }); double hx7_44998 = (num(mx_44983) - (num(d_44982) * 0.42)); Value hy2_44999 = ({ const Value t88197[] = {Value(1.18), add(get(G17_44981, NM(2256), SITE(56151)), Value(0.34)), ({ const Value t88198[] = {Value(u_44995), Value(0.1), Value(0.4)}; call(G.S21_5570, undefined, t88198, uint32_t(3)); })}; call(G.mix27_5566, undefined, t88197, uint32_t(3)); });
(void)f5675(m3_44996, Value(hx7_44998), hy2_44999, made(SHAPE(987), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1013), {made(SHAPE(1014), {Value((1.0 - num(({ const Value t88199[] = {Value(u_44995), Value(1.9), Value(2.2)}; call(G.S21_5570, undefined, t88199, uint32_t(3)); }))))}), listed({m3_44996}), listed({Value(function(w6139, "", 1, {Value(hx7_44998), hy2_44999, c2_44980, Value(tilt2_44997), d_44982, G17_44981}, 2))})});
}
// hoisting 168738
Value f6149(Value c2_45029, Value G17_45030, Value y_45031, double dx_45032, double pump_45033) { Globals& G = *now_; 
const Value t88265 = ({ const Value t88264[] = {G17_45030}; call(G.arch3_5579, undefined, t88264, uint32_t(1)); }); needObject(t88265); Value d_45034 = get(t88265, NM(247), SITE(56177)); Value post2_45035 = get(t88265, NM(926), SITE(56178)); Value out10_45036 = get(t88265, NM(964), SITE(56179)); Value hook_45037 = add(add(y_45031, get(G17_45030, NM(220), SITE(56180))), Value(0.2)); double arm3_45038 = std::asin(num(({ const Value t88266[] = {Value(((num(add(hook_45037, Value(0.1))) - 1.42) / Jmax(num(out10_45036), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp42_5567, undefined, t88266, uint32_t(3)); }))); double L3_45039 = ((num(out10_45036) / std::cos(arm3_45038)) - 0.2); Value X_45040 = add(post2_45035, Value((num(d_45034) * dx_45032)));
return made(SHAPE(1018), {X_45040, d_45034, Value(function(w6150, "draw", 2, {X_45040, Value(arm3_45038), Value(L3_45039), Value(pump_45033), y_45031, G17_45030, d_45034, out10_45036}, 2)), Value((num(X_45040) - (num(d_45034) * num(out10_45036))))});
}
// function 168782
Value w6158(const Call& c) { (void)c;   const Value X_45068 = c.fn->held_()[0]; const double F6_45066 = num(c.fn->held_()[1]); const Value y_45076 = c.fn->held_()[2]; const bool engine3_45067 = truthy(c.fn->held_()[3]); const Value G17_45063 = c.fn->held_()[4]; const double down5_45075 = num(c.fn->held_()[5]); const Value show4_45077 = c.fn->held_()[6]; const Value mx_45071 = c.fn->held_()[7]; const double dir_45072 = num(c.fn->held_()[8]); const bool fresh4_45078 = truthy(c.fn->held_()[9]);  Value p_45081 = c[0]; 
(void)({ const Value t88329 = p_45081; ({ const Value t88330[] = {X_45068, Value(F6_45066), Value(function(w6159, "", 1, {y_45076, Value(F6_45066)}, 2))}; invoke(t88329, NM(457), SITE(56223), t88330, uint32_t(3)); }); });
(void)({ const Value t88331 = p_45081; ({ const Value t88332[] = {X_45068, y_45076, Value(function(w6160, "", 1, {Value(engine3_45067), G17_45063, Value(down5_45075)}, 2))}; invoke(t88331, NM(457), SITE(56224), t88332, uint32_t(3)); }); });
if (truthy(show4_45077)) {
(void)({ const Value t88333 = p_45081; ({ const Value t88334[] = {add(mx_45071, Value((dir_45072 * 0.36))), Value((F6_45066 + 1.46)), Value(function(w6162, "", 1, {Value(fresh4_45078)}, 2)), Value(0.0), Value(1.15)}; invoke(t88333, NM(457), SITE(56225), t88334, uint32_t(5)); }); });
}
return undefined;
}
// function 171683
Value w6314(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45701 = c.fn->held_()[0]; const double B13_45697 = num(c.fn->held_()[1]); const Value d_45690 = c.fn->held_()[2];  Value p2_45720 = c[0]; 
(void)({ const Value t89405 = p2_45720; ({ const Value t89406[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t89405, NM(340), SITE(56972), t89406, uint32_t(3)); }); });
(void)({ const Value t89407 = p2_45720; ({ const Value t89408[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4690), G.INK16_5681, Value(0.012)}; invoke(t89407, NM(157), SITE(56973), t89408, uint32_t(7)); }); });
for (Walk t89409(listed({Value(0.12), Value(0.26), Value(0.4)})); t89409.next();) { Value y_45721 = t89409.now();
(void)({ const Value t89410 = p2_45720; ({ const Value t89411[] = {listed({listed({Value((-0.24)), y_45721}), listed({Value(0.24), y_45721})}), TX(4691), Value(0.012)}; invoke(t89410, NM(203), SITE(56974), t89411, uint32_t(3)); }); });
}
(void)({ const Value t89412 = p2_45720; ({ const Value t89413[] = {TX(4692), Value(0.0), Value(0.3), Value(0.07), TX(4693)}; invoke(t89412, NM(152), SITE(56975), t89413, uint32_t(5)); }); });
(void)({ const Value t89414 = p2_45720; ({ const Value t89415[] = {Value(0.0), Value(0.5), Value(function(w6315, "", 1, {t_45701, Value(B13_45697), d_45690}, 2))}; invoke(t89414, NM(457), SITE(56976), t89415, uint32_t(3)); }); });
if (less(t_45701, Value(B13_45697), 1)) {
(void)({ const Value t89416 = p2_45720; ({ const Value t89417[] = {Value(0.02), Value(0.0), Value(function(w6316, "", 1, {t_45701}, 2))}; invoke(t89416, NM(457), SITE(56977), t89417, uint32_t(3)); }); });
}
return undefined;
}
// function 179726
Value w6373(const Call& c) { Globals& G = *now_; (void)c;     const Value t90123 = listOf(c[0]); Value k_45973 = element(t90123, 0.0); Value v_45974 = element(t90123, 1.0); 
return ({ const Value t90124 = G.host3_5989; ({ const Value t90125[] = {TX(2815), made(SHAPE(1096), {k_45973, v_45974})}; invoke(t90124, NM(2386), SITE(57594), t90125, uint32_t(2)); }); });
}
// function 179853
Value w6383(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_45984 = c.fn->held_()[0]; Box* ran3_45985 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_45986 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at15_45987 = (num(({ const Value t90210 = global(NM(1071), SITE(57724)); invoke(t90210, NM(979), SITE(57725), nullptr, uint32_t(0)); })) - num(t0_45984)); Value t_45988 = get(G.host3_5989, NM(979), SITE(57726));
if (!equal(get(G.S36_6008, NM(347), SITE(57727)), TX(223))) {
return f6381(undefined);
}
if (truthy(ran3_45985->v)) {
{
double q2_45989 = ({ Value t90212 = ({ const Value t90211 = global(NM(1071), SITE(57728)); invoke(t90211, NM(979), SITE(57729), nullptr, uint32_t(0)); }); (num(t90212) - num(ran3_45985->v)); });
(void)({ const Value t90213 = G.host3_5989; ({ const Value t90214[] = {TX(4826), made(SHAPE(1102), {Value((((q2_45989 > 1100.0) && (q2_45989 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t90213, NM(2386), SITE(57730), t90214, uint32_t(2)); }); });
if ((q2_45989 > 4200.0)) {
(void)f6381(Value(true));
}
return undefined;
}
}
if (((at15_45987 > 400.0) && !truthy(key7_45986->v))) {
{
(void)(key7_45986->v = Value(true));
(void)({ const Value t90215 = G.host3_5989; ({ const Value t90216[] = {TX(1247), made(SHAPE(67), {Value(true)})}; invoke(t90215, NM(2386), SITE(57731), t90216, uint32_t(2)); }); });
}
}
if (((at15_45987 > 700.0) && less(get(t_45988, NM(2390), SITE(57732)), Value(0.0), 1))) {
{
(void)(ran3_45985->v = ({ const Value t90217 = global(NM(1071), SITE(57733)); invoke(t90217, NM(979), SITE(57734), nullptr, uint32_t(0)); }));
(void)({ const Value t90218 = G.host3_5989; ({ const Value t90219[] = {TX(1247), made(SHAPE(67), {Value(false)})}; invoke(t90218, NM(2386), SITE(57735), t90219, uint32_t(2)); }); });
}
} else {
if (((at15_45987 > 9000.0) || ((at15_45987 > 700.0) && less(get(t_45988, NM(1914), SITE(57736)), Value(0.0), 2)))) {
(void)f6381(Value(true));
}
}
return undefined;
}
// querySelector 11
Value w6465(const Call& c) { (void)c;      
return null;
}
// function 301
Value w6504(const Call& c) { (void)c;   const Value F6_46330 = c.fn->held_()[0]; const Value k_46331 = c.fn->held_()[1];  Value e_46332 = c[0]; 
Value o_46333 = ({ Value t92146; t92146 = ({ const Value t92147 = get(F6_46330, NM(2266), SITE(59850)); if (t92147.none()) goto L92145; get(t92147, NM(124), SITE(59851)); }); L92145: t92146; });
if (!truthy(o_46333)) {
return undefined;
}
(void)({ const Value t92148 = Value(function(w6505, "", 1, {F6_46330}, 2)); set(o_46333, NM(2425), t92148, SITE(59852)); t92148; });
(void)({ const Value t92149 = get(e_46332, NM(2515), SITE(59853)); set(o_46333, NM(2516), t92149, SITE(59854)); t92149; });
(void)({ const Value t92150 = o_46333; ({ const Value t92151[] = {({ const Value t92152[] = {k_46331, made(SHAPE(1127), {Value(false), Value(true), get(e_46332, NM(2424), SITE(59855)), get(e_46332, NM(2518), SITE(59856)), get(e_46332, NM(2519), SITE(59857)), get(e_46332, NM(2419), SITE(59858)), get(e_46332, NM(2420), SITE(59859)), get(e_46332, NM(2520), SITE(59860)), get(e_46332, NM(2521), SITE(59861))})}; construct((truthy(({ const Value t92153 = k_46331; ({ const Value t92154[] = {TX(5122)}; invoke(t92153, NM(379), SITE(59864), t92154, uint32_t(1)); }); })) ? global(NM(2522), SITE(59862)) : global(NM(2523), SITE(59863))), t92152, uint32_t(2)); })}; invoke(t92150, NM(2524), SITE(59865), t92151, uint32_t(1)); }); });
(void)({ const double t92155 = 0.0; set(o_46333, NM(2516), Value(t92155), SITE(59866)); t92155; });
return undefined;
}
// shows 694
Value w6553(const Call& c) { Globals& G = *now_; (void)c;     Value k_46501 = c[0]; 
return Value((!((equal(k_46501, TX(5180)) && !truthy(get(G.EYE_104, NM(1847), SITE(60286)))) && equal(get(G.HUD_66, NM(248), SITE(60287)), Value(1.0))) && ({ Value t92551 = ({ const Value t92550 = element(({ Value t92549 = G.SHOWN_74; element(t92549, (truthy(get(G.EYE_104, NM(1847), SITE(60288))) ? TX(3108) : TX(2870))); }), k_46501); !t92550.none() ? t92550 : Value((-1.0)); }); less(t92551, get(G.HUD_66, NM(248), SITE(60289)), 3); })));
}
// vmax 1451
Value f6673(Value D10_47079, Value TOP13_47057, Value bodyOf3_47047) { 
Value own9_47080 = ({ const Value t93714 = element(TOP13_47057, ({ const Value t93713[] = {get(get(D10_47079, NM(970), SITE(61311)), NM(140), SITE(61312))}; call(bodyOf3_47047, undefined, t93713, uint32_t(1)); })); truthy(t93714) ? t93714 : Value(0.0); }); Value v_47081 = ({ const Value t93715 = get(get(D10_47079, NM(970), SITE(61313)), NM(2380), SITE(61314)); truthy(t93715) ? t93715 : Value(200.0); });
return (truthy(({ const Value t93716 = own9_47080; !truthy(t93716) ? t93716 : Value(less(v_47081, Value((num(own9_47080) * 1.02)), 2)); })) ? own9_47080 : Value((std::ceil(((num(v_47081) * 1.12) / 20.0)) * 20.0)));
}
// max 2701
Value w6776(const Call& c) { (void)c;      
return Value(7000.0);
}
// back 2765
Value w6781(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4];  Value p_47811 = c[0]; Value S37_47812 = c[1]; Value D10_47813 = c[2]; 
Value W9_47814 = TX(5690); Value st4_47815 = made(SHAPE(1135), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t95632 = p_47811; ({ const Value t95633[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t95634 = p_47811; ({ const Value t95635[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5691), TX(4218), TX(1803)}; invoke(t95634, NM(1103), SITE(62434), t95635, uint32_t(7)); }); }), TX(5632), Value(1.4)}; invoke(t95632, NM(306), SITE(62435), t95633, uint32_t(5)); }); });
(void)({ const Value t95636 = p_47811; ({ const Value t95637[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5365), TX(5387), Value(1.0)}; invoke(t95636, NM(306), SITE(62436), t95637, uint32_t(5)); }); });
(void)({ const Value t95638[] = {p_47811, Value((-58.0)), Value(2.0), Value(55.0), f6673(D10_47813, TOP13_47057, bodyOf3_47047), made(SHAPE(1187), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_47815, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_47065, undefined, t95638, uint32_t(6)); });
(void)({ const Value t95639 = p_47811; ({ const Value t95640[] = {get(U2_47046, NM(145), SITE(62437)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5692)}; invoke(t95639, NM(108), SITE(62438), t95640, uint32_t(5)); }); });
(void)({ const Value t95641 = p_47811; ({ const Value t95642[] = {S37_47812, get(S37_47812, NM(24), SITE(62439)), get(S37_47812, NM(250), SITE(62440)), Value(52.6), Value(3.8), TX(5693)}; invoke(t95641, NM(942), SITE(62441), t95642, uint32_t(6)); }); });
(void)({ const Value t95643 = p_47811; ({ const Value t95644[] = {S37_47812, Value(55.0), made(SHAPE(1188), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_47814, W9_47814, TX(5694)}), Value(5.0), TX(5537)})}; invoke(t95643, NM(2581), SITE(62442), t95644, uint32_t(3)); }); });
(void)({ const Value t95645 = p_47811; ({ const Value t95646[] = {S37_47812, Value(40.0), Value(11.2), W9_47814, made(SHAPE(1162), {st4_47815, TX(5537)})}; invoke(t95645, NM(2582), SITE(62443), t95646, uint32_t(5)); }); });
(void)({ const Value t95647 = p_47811; ({ const Value t95648[] = {add(add(TX(5277), get(S37_47812, NM(2583), SITE(62444))), TX(5695)), Value(58.0), Value((-20.0)), Value(6.0), TX(5692), made(SHAPE(1165), {Value(44.0)})}; invoke(t95647, NM(108), SITE(62445), t95648, uint32_t(6)); }); });
{ double k_47816 = 0.0;
for (; (k_47816 <= 4.0); (k_47816 = (k_47816 + 1.0))) {
{
Value w_47817 = ({ const Value t95650[] = {Value((212.0 - (16.0 * k_47816)))}; call(clk2_47035, undefined, t95650, uint32_t(1)); }); double c2_47818 = std::cos(num(w_47817)); double s2_47819 = std::sin(num(w_47817));
(void)({ const Value t95651 = p_47811; ({ const Value t95652[] = {((k_47816 > 3.0) ? TX(5696) : W9_47814), Value((truthy(Jmod(k_47816, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_47818 * 55.0))), Value((2.0 + (s2_47819 * 55.0))), Value((58.0 + (c2_47818 * 50.5))), Value((2.0 + (s2_47819 * 50.5)))}; invoke(t95651, NM(49), SITE(62446), t95652, uint32_t(6)); }); });
}
} }
(void)({ const Value t95653 = p_47811; ({ const Value t95654[] = {TX(3117), Value(58.0), Value(64.0), Value(5.4), TX(5692), made(SHAPE(123), {Value(5.0)})}; invoke(t95653, NM(108), SITE(62447), t95654, uint32_t(6)); }); });
for (Walk t95655(get(self, NM(1192), SITE(62448))); t95655.next();) { const Value t95656 = listOf(t95655.now()); Value X_47820 = element(t95656, 0.0); Value y_47821 = element(t95656, 1.0);
for (Walk t95657(listed({Value((-1.0)), Value(1.0)})); t95657.next();) { Value d_47822 = t95657.now();
{
{ double k_47823 = 0.0;
for (; (k_47823 <= 4.0); (k_47823 = (k_47823 + 1.0))) {
{
Value w_47824 = ({ const Value t95659[] = {Value((num(d_47822) * (130.0 - (20.0 * k_47823))))}; call(clk2_47035, undefined, t95659, uint32_t(1)); }); double c2_47825 = std::cos(num(w_47824)); double s2_47826 = std::sin(num(w_47824)); bool hot3_47827 = (less(X_47820, Value(0.0), 0) ? (less(d_47822, Value(0.0), 0) ? (k_47823 == 4.0) : (k_47823 == 0.0)) : (k_47823 == 0.0));
(void)({ const Value t95660 = p_47811; ({ const Value t95661[] = {(hot3_47827 ? TX(5696) : W9_47814), Value((truthy(Jmod(k_47823, 2.0)) ? 1.0 : 2.0)), add(X_47820, Value((c2_47825 * 27.0))), add(y_47821, Value((s2_47826 * 27.0))), add(X_47820, Value((c2_47825 * (truthy(Jmod(k_47823, 2.0)) ? 23.4 : 21.0)))), add(y_47821, Value((s2_47826 * (truthy(Jmod(k_47823, 2.0)) ? 23.4 : 21.0))))}; invoke(t95660, NM(49), SITE(62449), t95661, uint32_t(6)); }); });
}
} }
(void)({ const Value t95662 = p_47811; ({ const Value t95663[] = {(less(X_47820, Value(0.0), 0) ? (less(d_47822, Value(0.0), 0) ? TX(5236) : TX(5233)) : (less(d_47822, Value(0.0), 0) ? TX(3918) : TX(1716))), add(X_47820, Value((num(d_47822) * 11.0))), Value((num(y_47821) - 28.0)), Value(5.2), TX(5692), made(SHAPE(1178), {Value(20.0), Value(5.0)})}; invoke(t95662, NM(108), SITE(62450), t95663, uint32_t(6)); }); });
}
}
}
return undefined;
}
// X 5113
Value w6977(const Call& c) { (void)c;     Value f3_48990 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_48990))));
}
// half5 7839
Value f7236(Value c2_50266) { 
return (truthy(get(c2_50266, NM(4), SITE(66743))) ? Value((num(get(c2_50266, NM(4), SITE(66741))) / 2.0)) : ({ const Value t101744 = get(c2_50266, NM(157), SITE(66742)); truthy(t101744) ? t101744 : Value(0.0); }));
}
// function 8498
Value w7330(const Call& c) { (void)c;      
return undefined;
}
// hit 9143
Value w7414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_50957 = c[0]; 
if ((less(get(self, NM(1174), SITE(68360)), Value(0.12), 0) && less(px3_50957, get(self, NM(2710), SITE(68361)), 2))) {
return undefined;
}
(void)({ const Value t103511 = px3_50957; set(self, NM(2710), t103511, SITE(68362)); t103511; });
(void)({ const double t103512 = 0.0; set(self, NM(1174), Value(t103512), SITE(68363)); t103512; });
return undefined;
}
// transform 11722
Value w7562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51699 = c[0]; Value b_51700 = c[1]; Value d_51701 = c[2]; Value e_51702 = c[3]; Value x_51703 = c[4]; Value y_51704 = c[5]; 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = false);
(void)(G.kx_481 = Value((num(G.kx_481) * Jhypot(num(a2_51699), num(b_51700)))));
(void)(G.ky_482 = Value((num(G.ky_482) * Jhypot(num(d_51701), num(e_51702)))));
(void)({ const Value t104697 = get(G.P2_471, NM(1533), SITE(69268)); ({ const Value t104698[] = {self, a2_51699, b_51700, d_51701, e_51702, x_51703, y_51704}; invoke(t104697, NM(236), SITE(69269), t104698, uint32_t(7)); }); });
return undefined;
}
// function 14364
Value w7835(const Call& c) { (void)c;     Value __53078 = c[0]; Value e_53079 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_53079) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_53079) * 1.75))), Value(6.9)})});
}
// function 14980
Value w7886(const Call& c) { Globals& G = *now_; (void)c;   const Value green4_53328 = c.fn->held_()[0]; const Value lo_53357 = c.fn->held_()[1]; const Value hi_53358 = c.fn->held_()[2]; const Value i_53316 = c.fn->held_()[3]; const Value k_53359 = c.fn->held_()[4]; const Value K_53315 = c.fn->held_()[5]; const Value P15_53318 = c.fn->held_()[6]; const double h4_53319 = num(c.fn->held_()[7]); const double peak3_53321 = num(c.fn->held_()[8]); const double W9_53320 = num(c.fn->held_()[9]);  Value a3_53360 = c[0]; 
return Value(({ double t108941 = f7877(a3_53360, K_53315, i_53316, P15_53318); (t108941 + ({ double t108940 = ({ double t108936 = f7883(a3_53360, h4_53319, i_53316, K_53315, P15_53318, peak3_53321, W9_53320); (t108936 - f7877(a3_53360, K_53315, i_53316, P15_53318)); }); (t108940 * num(({ const Value t108937[] = {add(lo_53357, Value(({ double t108939 = (num(hi_53358) - num(lo_53357)); (t108939 * (0.5 + (0.9 * num(({ const Value t108938[] = {get(i_53316, NM(136), SITE(72078)), k_53359, Value((num(a3_53360) / 60.0))}; call(G.noise_260, undefined, t108938, uint32_t(3)); }))))); })))}; call(G.clamp4_255, undefined, t108937, uint32_t(1)); }))); })); }));
}
// kid 15415
Value w7919(const Call& c) { Globals& G = *now_; (void)c;     Value K_53561 = c[0]; Value i_53562 = c[1]; Value t109422 = c[2]; if (t109422.undef()) t109422 = Value(object()); Value o_53563 = t109422; 
return ({ Obj* t109423 = object(5); copyInto(t109423, ({ const Value t109424 = K_53561; ({ const Value t109425[] = {i_53562}; invoke(t109424, NM(378), SITE(72410), t109425, uint32_t(1)); }); })); t109423->put(NM(163), Value(0.64)); t109423->put(NM(103), Value((less(get(K_53561, NM(357), SITE(72411)), Value(0.4), 1) ? 3.0 : 0.0))); t109423->put(NM(104), element(G.HATS_691, Jmod(std::fabs(num(i_53562)), 5.0))); copyInto(t109423, o_53563); Value{t109423}; });
}
// hull2 16503
Value w7974(const Call& c) { (void)c;     Value P15_53977 = c[0]; Value len2_53978 = c[1]; Value up6_53979 = c[2]; Value col_53980 = c[3]; Value low9_53981 = c[4]; 
double h4_53982 = (num(len2_53978) / 2.0);
(void)({ const Value t110911 = P15_53977; ({ const Value t110912[] = {listed({listed({Value((-h4_53982)), Value(0.0)}), listed({Value(((-h4_53982) - (num(len2_53978) * 0.004))), up6_53979}), listed({Value((h4_53982 - (num(len2_53978) * 0.03))), Value((num(up6_53979) * 1.02))}), listed({Value((h4_53982 + (num(len2_53978) * 0.02))), Value((num(up6_53979) * 1.25))}), listed({Value((h4_53982 - (num(len2_53978) * 0.035))), Value(0.0)})}), col_53980}; invoke(t110911, NM(274), SITE(73561), t110912, uint32_t(2)); }); });
if (truthy(low9_53981)) {
(void)({ const Value t110913 = P15_53977; ({ const Value t110914[] = {listed({listed({Value((-h4_53982)), Value(0.0)}), listed({Value((-h4_53982)), Value((num(up6_53979) * 0.16))}), listed({Value((h4_53982 - (num(len2_53978) * 0.03))), Value((num(up6_53979) * 0.16))}), listed({Value((h4_53982 - (num(len2_53978) * 0.035))), Value(0.0)})}), low9_53981, Value(false)}; invoke(t110913, NM(274), SITE(73562), t110914, uint32_t(3)); }); });
}
return undefined;
}
// containers 16654
Value w7985(const Call& c) { Globals& G = *now_; (void)c;     Value K_54083 = c[0]; Value i_54084 = c[1]; Value T5_54085 = c[2]; 
Value R4_54086 = ({ const Value t111178[] = {K_54083}; call(G.river2_706, undefined, t111178, uint32_t(1)); }); Value y_54087 = ({ const Value t111179 = K_54083; ({ const Value t111180[] = {add((truthy(R4_54086) ? get(R4_54086, NM(448), SITE(73723)) : Value(0.0)), Value(5.5)), get(i_54084, NM(138), SITE(73724))}; invoke(t111179, NM(323), SITE(73725), t111180, uint32_t(2)); }); }); Value P15_54088 = f139(K_54083, ({ Obj* t111181 = object(2); copyInto(t111181, T5_54085); t111181->put(NM(8), y_54087); Value{t111181}; }), undefined); Value BOX6_54089 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t111182 = P15_54088; ({ const Value t111183[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t111182, NM(112), SITE(73726), t111183, uint32_t(5)); }); });
{ double e_54091 = 0.0;
for (; (e_54091 < 26.0); (e_54091 = (e_54091 + 1.0))) {
{
double a2_54092 = ((-240.0) + (e_54091 * 18.5)); double hh_54093 = (1.0 + double(i32((num(({ const Value t111185 = T5_54085; ({ const Value t111186[] = {Value(5.0), Value(e_54091)}; invoke(t111185, NM(157), SITE(73727), t111186, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t111187 = T5_54085; ({ const Value t111188[] = {Value(6.0), Value(e_54091)}; invoke(t111187, NM(157), SITE(73728), t111188, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_54094 = 0.0;
for (; (q2_54094 < hh_54093); (q2_54094 = (q2_54094 + 1.0))) {
(void)({ const Value t111190 = P15_54088; ({ const Value t111191[] = {Value(a2_54092), Value((q2_54094 * 2.7)), Value(12.6), Value(2.7), element(BOX6_54089, double(i32((num(({ const Value t111192 = T5_54085; ({ const Value t111193[] = {Value(7.0), Value(({ double t111194 = (e_54091 * 7.0); (t111194 + q2_54094); }))}; invoke(t111192, NM(157), SITE(73729), t111193, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T5_54085, NM(264), SITE(73730)), Value(1.0), 1))}; invoke(t111190, NM(112), SITE(73731), t111191, uint32_t(6)); }); });
} }
}
} }
double n3_54090 = 4.0;
{ double e_54095 = 0.0;
for (; (e_54095 < n3_54090); (e_54095 = (e_54095 + 1.0))) {
{
double a2_54096 = ({ double t111198 = ((-170.0) + (e_54095 * 104.0)); (t111198 + (26.0 * num(({ const Value t111196 = T5_54085; ({ const Value t111197[] = {Value(8.0), Value(e_54095)}; invoke(t111196, NM(157), SITE(73732), t111197, uint32_t(2)); }); })))); }); bool up6_54097 = less(({ const Value t111199 = T5_54085; ({ const Value t111200[] = {Value(9.0), Value(e_54095)}; invoke(t111199, NM(157), SITE(73733), t111200, uint32_t(2)); }); }), Value(0.4), 0); Value q2_54098 = ({ Value t111203 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t111203, double(i32((num(({ const Value t111201 = T5_54085; ({ const Value t111202[] = {Value(10.0)}; invoke(t111201, NM(157), SITE(73734), t111202, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_54099 = Jmax(1.2, (1.7 * num(get(T5_54085, NM(264), SITE(73735)))));
(void)({ const Value t111204 = P15_54088; ({ const Value t111205[] = {listed({listed({listed({Value((a2_54096 - 10.0)), Value(0.0)}), listed({Value((a2_54096 - 8.0)), Value(48.0)}), listed({Value((a2_54096 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_54096 + 14.0)), Value(0.0)}), listed({Value((a2_54096 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_54096 - 11.0)), Value(18.0)}), listed({Value((a2_54096 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_54096 - 8.0)), Value(74.0)}), listed({Value((a2_54096 + 12.0)), Value(48.0)})})}), q2_54098, Value(w_54099)}; invoke(t111204, NM(275), SITE(73736), t111205, uint32_t(3)); }); });
(void)({ const Value t111206 = P15_54088; ({ const Value t111207[] = {Value((a2_54096 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_54098}; invoke(t111206, NM(112), SITE(73737), t111207, uint32_t(5)); }); });
if (up6_54097) {
(void)({ const Value t111208 = P15_54088; ({ const Value t111209[] = {Value((a2_54096 - 30.0)), Value(48.0), Value((a2_54096 - 52.0)), Value(108.0), Value(3.0), q2_54098}; invoke(t111208, NM(276), SITE(73738), t111209, uint32_t(6)); }); });
} else {
(void)({ const Value t111210 = P15_54088; ({ const Value t111211[] = {Value((a2_54096 - 32.0)), Value(47.6), Value((a2_54096 - 92.0)), Value(47.6), Value(3.0), q2_54098}; invoke(t111210, NM(276), SITE(73739), t111211, uint32_t(6)); }); });
}
(void)({ const Value t111212 = P15_54088; ({ const Value t111213[] = {listed({listed({listed({Value((a2_54096 - 8.0)), Value(74.0)}), (up6_54097 ? listed({Value((a2_54096 - 50.0)), Value(102.0)}) : listed({Value((a2_54096 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_54096 - 8.0)), Value(74.0)}), listed({Value((a2_54096 + 30.0)), Value(49.0)})})}), get(P15_54088, NM(268), SITE(73740)), Value(0.7)}; invoke(t111212, NM(275), SITE(73741), t111213, uint32_t(3)); }); });
Value g_54100 = ({ const Value t111214[] = {K_54083, Value(26.0), Value(1.7), Value((num(({ const Value t111215 = T5_54085; ({ const Value t111216[] = {Value(11.0), Value(e_54095)}; invoke(t111215, NM(157), SITE(73742), t111216, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_466, undefined, t111214, uint32_t(4)); });
if (!up6_54097) {
{
(void)({ const Value t111217 = P15_54088; ({ const Value t111218[] = {Value((num(add(Value((a2_54096 - 46.0)), get(g_54100, NM(7), SITE(73743)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t111217, NM(112), SITE(73744), t111218, uint32_t(5)); }); });
double d_54101 = (14.0 + (12.0 * std::sin(({ double t111219 = (num(get(K_54083, NM(153), SITE(73745))) * 0.1); (t111219 + (e_54095 * 2.0)); }))));
(void)({ const Value t111220 = P15_54088; ({ const Value t111221[] = {listed({listed({listed({add(Value((a2_54096 - 46.0)), get(g_54100, NM(7), SITE(73746))), Value(44.0)}), listed({add(Value((a2_54096 - 46.0)), get(g_54100, NM(7), SITE(73747))), Value((44.0 - d_54101))})})}), get(P15_54088, NM(268), SITE(73748)), Value(0.7)}; invoke(t111220, NM(275), SITE(73749), t111221, uint32_t(3)); }); });
(void)({ const Value t111222 = P15_54088; ({ const Value t111223[] = {add(Value((a2_54096 - 52.0)), get(g_54100, NM(7), SITE(73750))), Value((41.3 - d_54101)), Value(12.4), Value(2.7), element(BOX6_54089, Jmod(num(({ double t111224 = (e_54095 * 3.0); add(Value(t111224), get(i_54084, NM(136), SITE(73751))); })), 7.0))}; invoke(t111222, NM(112), SITE(73752), t111223, uint32_t(5)); }); });
}
}
(void)({ const Value t111225 = P15_54088; ({ const Value t111226[] = {Value(a2_54096), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111225, NM(286), SITE(73753), t111226, uint32_t(4)); }); });
{ double l_54102 = 0.0;
for (; (l_54102 < 4.0); (l_54102 = (l_54102 + 1.0))) {
(void)({ const Value t111228 = P15_54088; ({ const Value t111229[] = {Value(((a2_54096 - 24.0) + (l_54102 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t111228, NM(286), SITE(73754), t111229, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t111230 = P15_54088; ({ const Value t111231[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t111230, NM(288), SITE(73755), t111231, uint32_t(5)); }); });
(void)({ const Value t111232 = P15_54088; ({ const Value t111233[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t111232, NM(288), SITE(73756), t111233, uint32_t(5)); }); });
(void)({ const Value t111234[] = {K_54083, P15_54088, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_470, undefined, t111234, uint32_t(6)); });
return undefined;
}
// drydock 16764
Value w7989(const Call& c) { Globals& G = *now_; (void)c;     Value K_54138 = c[0]; Value i_54139 = c[1]; Value T5_54140 = c[2]; 
Value R4_54141 = ({ const Value t111353[] = {K_54138}; call(G.river2_706, undefined, t111353, uint32_t(1)); }); Value y_54142 = (truthy(R4_54141) ? ({ const Value t111354 = K_54138; ({ const Value t111355[] = {get(R4_54141, NM(448), SITE(73827)), get(i_54139, NM(138), SITE(73828))}; invoke(t111354, NM(323), SITE(73829), t111355, uint32_t(2)); }); }) : get(T5_54140, NM(8), SITE(73830))); Value P15_54143 = ({ Value t111359 = ({ Obj* t111356 = object(2); copyInto(t111356, T5_54140); t111356->put(NM(8), y_54142); Value{t111356}; }); f139(K_54138, t111359, made(SHAPE(210), {Value((less(({ const Value t111357 = T5_54140; ({ const Value t111358[] = {Value(1.0)}; invoke(t111357, NM(157), SITE(73831), t111358, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_54144 = ({ Value t111362 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t111362, double(i32((num(({ const Value t111360 = T5_54140; ({ const Value t111361[] = {Value(2.0)}; invoke(t111360, NM(157), SITE(73832), t111361, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t111363 = P15_54143; ({ const Value t111364[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t111363, NM(112), SITE(73833), t111364, uint32_t(5)); }); });
for (Walk t111365(listed({Value((-44.0)), Value(34.0)})); t111365.next();) { Value a2_54145 = t111365.now();
(void)({ const Value t111366 = P15_54143; ({ const Value t111367[] = {listed({listed({Value((num(a2_54145) - 2.4)), Value(11.0)}), listed({Value((num(a2_54145) - 2.4)), Value(35.0)})}), listed({listed({add(a2_54145, Value(2.4)), Value(11.0)}), listed({add(a2_54145, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t111366, NM(285), SITE(73834), t111367, uint32_t(5)); }); });
}
(void)({ const Value t111368 = P15_54143; ({ const Value t111369[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_54144}; invoke(t111368, NM(274), SITE(73835), t111369, uint32_t(2)); }); });
(void)({ const Value t111370 = P15_54143; ({ const Value t111371[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t111370, NM(274), SITE(73836), t111371, uint32_t(3)); }); });
(void)({ const Value t111372 = P15_54143; ({ const Value t111373[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t111372, NM(112), SITE(73837), t111373, uint32_t(5)); }); });
(void)({ const Value t111374 = P15_54143; ({ const Value t111375[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_54139, NM(136), SITE(73838))}; invoke(t111374, NM(283), SITE(73839), t111375, uint32_t(9)); }); });
(void)({ const Value t111376 = P15_54143; ({ const Value t111377[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t111376, NM(112), SITE(73840), t111377, uint32_t(5)); }); });
for (Walk t111378(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t111378.next();) { const Value t111379 = listOf(t111378.now()); Value a2_54146 = element(t111379, 0.0); Value w_54147 = element(t111379, 1.0);
{
(void)({ const Value t111380 = P15_54143; ({ const Value t111381[] = {a2_54146, Value(5.0), w_54147, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t111380, NM(112), SITE(73841), t111381, uint32_t(5)); }); });
(void)({ const Value t111382 = P15_54143; ({ const Value t111383[] = {add(a2_54146, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_54139, NM(136), SITE(73842)), a2_54146)}; invoke(t111382, NM(283), SITE(73843), t111383, uint32_t(9)); }); });
}
}
for (Walk t111384(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t111384.next();) { const Value t111385 = listOf(t111384.now()); Value a2_54148 = element(t111385, 0.0); Value d_54149 = element(t111385, 1.0); Value hook_54150 = element(t111385, 2.0);
{
(void)({ const Value t111386 = P15_54143; ({ const Value t111387[] = {listed({listed({Value((num(a2_54148) - 2.4)), Value(35.0)}), listed({Value((num(a2_54148) - 1.4)), Value(78.0)})}), listed({listed({add(a2_54148, Value(2.4)), Value(35.0)}), listed({add(a2_54148, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t111386, NM(285), SITE(73844), t111387, uint32_t(5)); }); });
(void)({ const Value t111388 = P15_54143; ({ const Value t111389[] = {listed({listed({listed({Value((num(a2_54148) - (14.0 * num(d_54149)))), Value(72.0)}), listed({a2_54148, Value(78.0)}), listed({add(a2_54148, Value((52.0 * num(d_54149)))), Value(90.0)})}), listed({listed({Value((num(a2_54148) - (14.0 * num(d_54149)))), Value(72.0)}), listed({a2_54148, Value(90.0)}), listed({add(a2_54148, Value((52.0 * num(d_54149)))), Value(90.0)})}), listed({listed({a2_54148, Value(78.0)}), listed({a2_54148, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_54140, NM(264), SITE(73845))))))}; invoke(t111388, NM(275), SITE(73846), t111389, uint32_t(3)); }); });
(void)({ const Value t111390 = P15_54143; ({ const Value t111391[] = {listed({listed({listed({add(a2_54148, Value((48.0 * num(d_54149)))), Value(90.0)}), listed({add(a2_54148, Value((48.0 * num(d_54149)))), hook_54150})})}), get(P15_54143, NM(268), SITE(73847)), Value(0.7)}; invoke(t111390, NM(275), SITE(73848), t111391, uint32_t(3)); }); });
(void)({ const Value t111392 = P15_54143; ({ const Value t111393[] = {add(a2_54148, Value((47.2 * num(d_54149)))), Value((num(hook_54150) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t111392, NM(112), SITE(73849), t111393, uint32_t(6)); }); });
(void)({ const Value t111394 = P15_54143; ({ const Value t111395[] = {a2_54148, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111394, NM(286), SITE(73850), t111395, uint32_t(4)); }); });
}
}
(void)({ const Value t111396 = P15_54143; ({ const Value t111397[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t111396, NM(112), SITE(73851), t111397, uint32_t(5)); }); });
(void)({ const Value t111398 = P15_54143; ({ const Value t111399[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t111398, NM(112), SITE(73852), t111399, uint32_t(6)); }); });
if ((less(get(get(K_54138, NM(191), SITE(73853)), NM(223), SITE(73854)), Value(0.3), 1) && (std::sin((num(get(K_54138, NM(153), SITE(73855))) * 17.0)) > 0.55))) {
(void)({ const Value t111400 = P15_54143; ({ const Value t111401[] = {Value((40.0 + (20.0 * std::sin((num(get(K_54138, NM(153), SITE(73856))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t111400, NM(286), SITE(73857), t111401, uint32_t(5)); }); });
}
(void)({ const Value t111402[] = {K_54138, P15_54143, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_470, undefined, t111402, uint32_t(5)); });
return undefined;
}
// function 17630
Value w8047(const Call& c) { (void)c;     Value v_54651 = c[0]; 
return Value((num(v_54651) * 0.9));
}
// lignite 17797
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value X_54765 = c[0]; Value z_54766 = c[1]; Value base10_54767 = c[2]; Value k_54768 = c[3]; Value sd_54769 = c[4]; 
Value P15_54770 = ({ const Value t113298[] = {sd_54769, X_54765}; call(G.pit_723, undefined, t113298, uint32_t(2)); }); Value R4_54771 = ({ const Value t113299[] = {sd_54769, add(Value(1430.0), k_54768), Value((num(X_54765) / ((num(z_54766) * 0.9) + 300.0)))}; call(G.noise_260, undefined, t113299, uint32_t(3)); }); Value q2_54772 = ({ const Value t113300[] = {sd_54769, add(Value(1440.0), k_54768), Value((num(X_54765) / ((num(z_54766) * 0.2) + 60.0)))}; call(G.noise_260, undefined, t113300, uint32_t(3)); }); Value flat11_54773 = ({ Value t113302 = ({ Value t113301 = add(base10_54767, Value((5.0 * num(R4_54771)))); add(t113301, Value((1.6 * num(q2_54772)))); }); add(t113302, Value((less(z_54766, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_54766, Value(62.0), 0)) {
return Value(({ double t113303 = (num(base10_54767) - (2.0 * num(P15_54770))); (t113303 + (0.5 * num(q2_54772))); }));
}
if (less(z_54766, Value(80.0), 0)) {
return Value(({ double t113304 = (num(base10_54767) - (6.0 * num(P15_54770))); (t113304 + (0.5 * num(q2_54772))); }));
}
double d_54774 = (less(z_54766, Value(100.0), 0) ? (-9.0) : (less(z_54766, Value(160.0), 0) ? (-14.0) : (less(z_54766, Value(300.0), 0) ? (-26.0) : (less(z_54766, Value(500.0), 0) ? (-50.0) : (less(z_54766, Value(1000.0), 0) ? (-98.0) : (less(z_54766, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R4_54771))) : (14.0 + (20.0 * num(R4_54771)))))))));
return ({ const Value t113305[] = {flat11_54773, ({ Value t113306 = add(base10_54767, Value(d_54774)); add(t113306, Value((1.4 * num(q2_54772)))); }), P15_54770}; call(G.mix3_256, undefined, t113305, uint32_t(3)); });
}
// dot3 17858
Value f8074(double n3_54828, Value col_54829, double r_54830, double al_54831, Value c2_54796, Value l_54794, Value T5_54795, Value m3_54800, Value css12_54797, Value mixc17_54798, Value K_54793, Value L3_54799) { Globals& G = *now_; 
if ((al_54831 < 0.02)) {
return undefined;
}
(void)({ const Value t113412 = c2_54796; invoke(t113412, NM(179), SITE(75005), nullptr, uint32_t(0)); });
for (Walk t113413(l_54794); t113413.next();) { Value p_54832 = t113413.now();
{ double e_54833 = 0.0;
for (; (e_54833 < n3_54828); (e_54833 = (e_54833 + 1.0))) {
{
double u_54834 = ({ Value t113417 = ({ const Value t113415[] = {Value(({ double t113416 = (num(get(p_54832, NM(140), SITE(75006))) * 31.0); (t113416 + e_54833); })), get(T5_54795, NM(265), SITE(75007)), Value(2.0)}; call(G.hash_259, undefined, t113415, uint32_t(3)); }); (num(t113417) * G.TAU7_457); }); double v_54835 = ((std::sqrt(num(({ const Value t113418[] = {Value(({ double t113419 = (num(get(p_54832, NM(140), SITE(75008))) * 31.0); (t113419 + e_54833); })), get(T5_54795, NM(265), SITE(75009)), Value(3.0)}; call(G.hash_259, undefined, t113418, uint32_t(3)); }))) * 0.85) * num(m3_54800));
Value x_54836 = add(get(p_54832, NM(7), SITE(75010)), Value((std::cos(u_54834) * v_54835))); double y_54837 = (({ Value t113420 = get(p_54832, NM(8), SITE(75011)); (num(t113420) - (1.95 * num(m3_54800))); }) + ((std::sin(u_54834) * v_54835) * 1.2));
if ((r_54830 < 2.2)) {
(void)({ const Value t113421 = c2_54796; ({ const Value t113422[] = {Value((num(x_54836) - (r_54830 / 2.0))), Value((y_54837 - (r_54830 / 2.0))), Value(r_54830), Value(r_54830)}; invoke(t113421, NM(244), SITE(75012), t113422, uint32_t(4)); }); });
} else {
{
(void)({ const Value t113423 = c2_54796; ({ const Value t113424[] = {add(x_54836, Value((r_54830 * 0.55))), Value(y_54837)}; invoke(t113423, NM(186), SITE(75013), t113424, uint32_t(2)); }); });
(void)({ const Value t113425 = c2_54796; ({ const Value t113426[] = {x_54836, Value(y_54837), Value((r_54830 * 0.55)), Value(0.0), Value(G.TAU7_457)}; invoke(t113425, NM(195), SITE(75014), t113426, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t113433 = ({ const Value t113427[] = {({ const Value t113428[] = {({ const Value t113429 = K_54793; ({ const Value t113430[] = {get(T5_54795, NM(138), SITE(75015)), ({ const Value t113431 = L3_54799; ({ const Value t113432[] = {col_54829}; invoke(t113431, NM(296), SITE(75016), t113432, uint32_t(1)); }); })}; invoke(t113429, NM(312), SITE(75017), t113430, uint32_t(2)); }); }), get(L3_54799, NM(79), SITE(75018)), Value((0.35 * num(get(L3_54799, NM(223), SITE(75019)))))}; call(mixc17_54798, undefined, t113428, uint32_t(3)); }), Value(al_54831)}; call(css12_54797, undefined, t113427, uint32_t(2)); }); set(c2_54796, NM(27), t113433, SITE(75020)); t113433; });
(void)({ const Value t113434 = c2_54796; invoke(t113434, NM(181), SITE(75021), nullptr, uint32_t(0)); });
return undefined;
}
// blossom 18642
Value w8142(const Call& c) { (void)c;     Value e_55177 = c[0]; 
return Value(less(get(e_55177, NM(1393), SITE(75520)), Value(0.3), 1));
}
// beergarden 19354
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value K_55367 = c[0]; Value q2_55368 = c[1]; Value T5_55369 = c[2]; 
Value P15_55370 = f139(K_55367, T5_55369, undefined);
(void)({ const Value t114565 = P15_55370; ({ const Value t114566[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(91), Value(2.0)}; invoke(t114565, NM(290), SITE(75792), t114566, uint32_t(5)); }); });
(void)({ const Value t114567 = P15_55370; ({ const Value t114568[] = {Value(9.4), Value(0.0), Value(10.5), TX(91), Value(4.0)}; invoke(t114567, NM(290), SITE(75793), t114568, uint32_t(5)); }); });
{ double e_55371 = 0.0;
for (; (e_55371 < 4.0); (e_55371 = (e_55371 + 1.0))) {
(void)({ const Value t114570[] = {P15_55370, Value(((-6.6) + (e_55371 * 3.6))), Value(2.2)}; call(G.table_785, undefined, t114570, uint32_t(3)); });
} }
if ((!truthy(({ const Value t114571[] = {K_55367}; call(G.warm3_780, undefined, t114571, uint32_t(1)); })) || less(get(get(K_55367, NM(150), SITE(75794)), NM(133), SITE(75795)), Value(0.2), 1))) {
return undefined;
}
for (Walk t114572(listed({Value((-3.6)), Value(3.6)})); t114572.next();) { Value a2_55372 = t114572.now();
(void)({ const Value t114573[] = {P15_55370, a2_55372, Value(2.9), Value(1.7), ({ Value t114574 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t114574, (less(a2_55372, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_784, undefined, t114573, uint32_t(5)); });
}
if (less(get(get(K_55367, NM(191), SITE(75796)), NM(377), SITE(75797)), Value((-9.0)), 1)) {
{
{ double e_55374 = 0.0;
for (; (e_55374 < 8.0); (e_55374 = (e_55374 + 1.0))) {
if (less(({ const Value t114576 = T5_55369; ({ const Value t114577[] = {Value((e_55374 + 3.0))}; invoke(t114576, NM(157), SITE(75798), t114577, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t114578[] = {K_55367, q2_55368, Value(((-7.0) + (e_55374 * 1.85))), made(SHAPE(1350), {TX(969), Value((truthy(double(i32(e_55374) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_55374, 3.0) == 0.0) ? TX(717) : ({ 0.0; undefined; })), Value(((e_55374 == 4.0) ? 2.0 : 0.0)), TX(6730)}), Value(e_55374)}; call(G.one2_781, undefined, t114578, uint32_t(5)); });
}
} }
Value g_55373 = ({ const Value t114579[] = {K_55367, Value(6.0), Value(0.9), ({ const Value t114580 = T5_55369; ({ const Value t114581[] = {Value(1.0)}; invoke(t114580, NM(157), SITE(75799), t114581, uint32_t(1)); }); })}; call(G.toFro_466, undefined, t114579, uint32_t(4)); });
(void)({ const Value t114582 = K_55367; ({ const Value t114583[] = {({ Value t114584 = get(q2_55368, NM(78), SITE(75800)); add(t114584, get(g_55373, NM(7), SITE(75801))); }), get(q2_55368, NM(138), SITE(75802)), made(SHAPE(1351), {TX(453), TX(6731), TX(93), TX(717), Value((num(get(g_55373, NM(110), SITE(75803))) * 4.4)), get(g_55373, NM(144), SITE(75804))})}; invoke(t114582, NM(156), SITE(75805), t114583, uint32_t(3)); }); });
{ double e_55375 = 0.0;
for (; (e_55375 < 4.0); (e_55375 = (e_55375 + 1.0))) {
(void)({ const Value t114586 = P15_55370; ({ const Value t114587[] = {Value(((-6.0) + (e_55375 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t114586, NM(277), SITE(75806), t114587, uint32_t(6)); }); });
} }
}
}
{ double e_55376 = 0.0;
for (; (e_55376 <= 16.0); (e_55376 = (e_55376 + 1.0))) {
(void)({ const Value t114589 = P15_55370; ({ const Value t114590[] = {Value(((-8.0) + e_55376)), Value((3.7 + (0.5 * std::cos((e_55376 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t114589, NM(286), SITE(75807), t114590, uint32_t(6)); }); });
} }
return undefined;
}
// wheelmonument 19659
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value K_55549 = c[0]; Value q2_55550 = c[1]; Value T5_55551 = c[2]; 
Value P15_55552 = f139(K_55549, T5_55551, undefined); double R4_55553 = 4.6; Value q1_55554 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t115067 = T5_55551; ({ const Value t115068[] = {get(T5_55551, NM(7), SITE(76109)), get(T5_55551, NM(8), SITE(76110)), Value(4.0)}; invoke(t115067, NM(340), SITE(76111), t115068, uint32_t(3)); }); });
(void)({ const Value t115069 = P15_55552; ({ const Value t115070[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t115069, NM(112), SITE(76112), t115070, uint32_t(5)); }); });
(void)({ const Value t115071 = P15_55552; ({ const Value t115072[] = {Value(0.0), Value((R4_55553 + 0.7)), Value(R4_55553), null}; invoke(t115071, NM(261), SITE(76113), t115072, uint32_t(4)); }); });
(void)({ const Value t115073 = P15_55552; ({ const Value t115074[] = {Value(0.0), Value((R4_55553 + 0.7)), Value((R4_55553 * 0.86)), null}; invoke(t115073, NM(261), SITE(76114), t115074, uint32_t(4)); }); });
(void)({ const Value t115075 = P15_55552; ({ const Value t115076[] = {Value(0.0), Value((R4_55553 + 0.7)), Value(0.8), q1_55554}; invoke(t115075, NM(261), SITE(76115), t115076, uint32_t(4)); }); });
(void)({ const Value t115077 = P15_55552; ({ const Value t115078[] = {({ const Value t115079 = global(NM(174), SITE(76116)); ({ const Value t115080[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w8220, "", 2, {Value(R4_55553)}, 2))}; invoke(t115079, NM(130), SITE(76117), t115080, uint32_t(2)); }); }), q1_55554, Value(Jmax(1.4, (0.2 * num(get(T5_55551, NM(264), SITE(76118))))))}; invoke(t115077, NM(275), SITE(76119), t115078, uint32_t(3)); }); });
{ double e_55558 = 0.0;
for (; (e_55558 < 10.0); (e_55558 = (e_55558 + 1.0))) {
{
double u_55559 = ((({ double t115082 = e_55558; (t115082 * G.TAU7_457); }) / 10.0) + 0.3);
(void)({ const Value t115083 = P15_55552; ({ const Value t115084[] = {listed({listed({Value((std::cos(u_55559) * R4_55553)), Value(((R4_55553 + 0.7) + (std::sin(u_55559) * R4_55553)))}), listed({Value((std::cos(u_55559) * (R4_55553 + 1.1))), Value(((R4_55553 + 0.7) + (std::sin(u_55559) * (R4_55553 + 1.1))))}), listed({Value((std::cos((u_55559 + 0.22)) * (R4_55553 + 1.0))), Value(((R4_55553 + 0.7) + (std::sin((u_55559 + 0.22)) * (R4_55553 + 1.0))))}), listed({Value((std::cos((u_55559 + 0.24)) * R4_55553)), Value(((R4_55553 + 0.7) + (std::sin((u_55559 + 0.24)) * R4_55553)))})}), q1_55554}; invoke(t115083, NM(274), SITE(76120), t115084, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t115088 = ({ const Value t115085[] = {K_55549}; call(G.out_779, undefined, t115085, uint32_t(1)); }); !truthy(t115088) ? t115088 : Value(less(({ const Value t115086 = T5_55551; ({ const Value t115087[] = {Value(2.0)}; invoke(t115086, NM(157), SITE(76121), t115087, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t115089[] = {K_55549, q2_55550, Value(6.0), made(SHAPE(214), {Value((-1.0)), TX(718)})}; call(G.one2_781, undefined, t115089, uint32_t(4)); });
(void)({ const Value t115090 = K_55549; ({ const Value t115091[] = {Value((num(get(q2_55550, NM(78), SITE(76122))) - 2.4)), get(q2_55550, NM(138), SITE(76123)), ({ const Value t115092[] = {K_55549, add(get(q2_55550, NM(140), SITE(76124)), Value(2.0)), made(SHAPE(578), {TX(1063)})}; call(G.kids_468, undefined, t115092, uint32_t(3)); })}; invoke(t115090, NM(156), SITE(76125), t115091, uint32_t(3)); }); });
}
}
return undefined;
}
// wolves 19837
Value w8232(const Call& c) { Globals& G = *now_; (void)c;     Value K_55650 = c[0]; Value q2_55651 = c[1]; Value T5_55652 = c[2]; 
Value up6_55653 = ({ const Value t115423 = get(K_55650, NM(191), SITE(76337)); ({ const Value t115424[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t115423, NM(131), SITE(76338), t115424, uint32_t(4)); }); });
if (less(up6_55653, Value(0.02), 0)) {
return undefined;
}
Value g_55654 = ({ const Value t115425[] = {K_55650, Value(90.0), Value(1.7), Value((num(({ const Value t115426 = T5_55652; ({ const Value t115427[] = {Value(1.0)}; invoke(t115426, NM(157), SITE(76339), t115427, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t115425, uint32_t(4)); });
(void)({ const Value t115428 = g_55654; const Value t115430 = get(t115428, NM(7), SITE(76340)); const Value t115431 = add(t115430, Value(((1.0 - num(up6_55653)) * 260.0))); set(t115428, NM(7), t115431, SITE(76341)); t115431; });
{ double e_55655 = 0.0;
for (; (e_55655 < 3.0); (e_55655 = (e_55655 + 1.0))) {
(void)({ const Value t115433 = K_55650; ({ const Value t115434[] = {TX(608), Value(({ Value t115437 = ({ Value t115435 = get(q2_55651, NM(78), SITE(76342)); add(t115435, get(g_55654, NM(7), SITE(76343))); }); (num(t115437) - (({ Value t115436 = get(g_55654, NM(144), SITE(76344)); (num(t115436) * e_55655); }) * 3.4)); })), get(q2_55651, NM(138), SITE(76345)), made(SHAPE(1363), {get(g_55654, NM(144), SITE(76346)), Value(({ double t115438 = (num(get(g_55654, NM(110), SITE(76347))) * 3.0); (t115438 + e_55655); })), ({ Value t115439 = listed({TX(6759), TX(6760), TX(6761)}); element(t115439, e_55655); }), Value(1.35), Value(0.0)})}; invoke(t115433, NM(986), SITE(76348), t115434, uint32_t(4)); }); });
} }
return undefined;
}
// area2 20292
Value w8258(const Call& c) { (void)c;     Value t_55743 = c[0]; 
return Value(({ double t115583 = ((num(t_55743) * num(t_55743)) * num(t_55743)); (t115583 * (1.0 - (num(t_55743) / 2.0))); }));
}
// clock2 21007
Value w8267(const Call& c) { (void)c;     Value start3_55760 = c[0]; Value rate_55761 = c[1]; Value seconds_55762 = c[2]; 
return add(start3_55760, Value(((num(seconds_55762) * num(rate_55761)) / 3600.0)));
}
// slip 21013
Value w8270(const Call& c) { Globals& G = *now_; (void)c;     Value d_55765 = c[0]; 
return ({ const Value t115597[] = {Value((num(get(G.STOP_811, NM(130), SITE(76407))) - std::fabs(num(d_55765)))), Value(0.0), Value(({ Value t115598 = get(G.STOP_811, NM(130), SITE(76408)); (num(t115598) - num(get(G.STOP_811, NM(533), SITE(76409)))); }))}; call(G.ease_258, undefined, t115597, uint32_t(3)); });
}
// box2 21943
Value w8331(const Call& c) { Globals& G = *now_; (void)c;     Value more7_55987 = c[0]; 
return ({ Obj* t115937 = object(9); t115937->put(NM(575), Value(1.5)); t115937->put(NM(576), Value((-12.1))); t115937->put(NM(454), Value(4.0)); t115937->put(NM(126), TX(6783)); t115937->put(NM(598), G.UNDER_908); t115937->put(NM(203), TX(6784)); t115937->put(NM(4), G.BOG_907); t115937->put(NM(577), listed({Value((-12.1)), Value(1.0)})); copyInto(t115937, more7_55987); Value{t115937}; });
}
// policeAt 23113
Value w8395(const Call& c) { Globals& G = *now_; (void)c;     Value w_56182 = c[0]; Value s2_56183 = c[1]; 
return (equal(get(get(w_56182, NM(79), SITE(76990)), NM(50), SITE(76991)), TX(43)) ? ({ Value t116452 = made(SHAPE(1372), {TX(373), TX(376)}); element(t116452, ({ const Value t116451[] = {w_56182, s2_56183}; call(G.kitAt_964, undefined, t116451, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// function 23550
Value w8437(const Call& c) { (void)c;   const Value T5_56366 = c.fn->held_()[0];  Value a2_56378 = c[0]; Value b_56379 = c[1]; 
return Value(({ double t117047 = ({ double t117045 = ({ double t117044 = (truthy(get(a2_56378, NM(619), SITE(77594))) ? 0.0 : 10000.0); (t117044 + std::fabs(({ Value t117043 = get(a2_56378, NM(78), SITE(77595)); (num(t117043) - num(get(T5_56366, NM(78), SITE(77596)))); }))); }); (t117045 - (truthy(get(b_56379, NM(619), SITE(77597))) ? 0.0 : 10000.0)); }); (t117047 - std::fabs(({ Value t117046 = get(b_56379, NM(78), SITE(77598)); (num(t117046) - num(get(T5_56366, NM(78), SITE(77599)))); }))); }));
}
// rnd 23628
Value w8451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t117129 = get(self, NM(561), SITE(77673)); invoke(t117129, NM(1305), SITE(77674), nullptr, uint32_t(0)); });
}
// brave 24334
Value w8510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(561), SITE(78603)), NM(187), SITE(78604))) - 26.0) / 20.0))))));
}
// band 24755
Value w8560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57008 = c[0]; 
Value w_57009 = ({ const Value t118500 = self; ({ const Value t118501[] = {o_57008}; invoke(t118500, NM(947), SITE(79085), t118501, uint32_t(1)); }); });
return (truthy(({ const Value t118505 = w_57009; !truthy(t118505) ? t118505 : Value(less(element(w_57009, 0.0), Value(4.0), 0)); })) ? ({ Obj* t118502 = object(4); t118502->put(NM(595), get(self, NM(561), SITE(79086))); copyInto(t118502, ({ const Value t118503 = self; ({ const Value t118504[] = {element(w_57009, 0.0), element(w_57009, 1.0)}; invoke(t118503, NM(1206), SITE(79087), t118504, uint32_t(2)); }); })); t118502->put(NM(1176), element(w_57009, 0.0)); t118502->put(NM(1177), element(w_57009, 1.0)); Value{t118502}; }) : null);
}
// meets 25186
Value w8588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57231 = c[0]; Value dt_57232 = c[1]; Value s2_57233 = c[2]; Value v_57234 = c[3]; Value d_57235 = c[4]; Value half5_57236 = c[5]; 
Value T5_57237 = get(self, NM(561), SITE(79856));
if (less(d_57235, Value((-num(half5_57236))), 0)) {
{
if (({ Value t119207 = get(o_57231, NM(2801), SITE(79857)); !equal(t119207, ({ 0.0; undefined; })); })) {
(void)({ const Value t119208 = self; ({ const Value t119209[] = {o_57231}; invoke(t119208, NM(475), SITE(79858), t119209, uint32_t(1)); }); });
}
return undefined;
}
}
double t_57238 = ({ double t119210 = Jmax(0.0, (num(d_57235) - num(half5_57236))); (t119210 / Jmax(2.0, num(add(v_57234, get(o_57231, NM(187), SITE(79859)))))); });
if ((t_57238 > 4.6)) {
{
if ((({ Value t119211 = get(o_57231, NM(2801), SITE(79860)); !equal(t119211, ({ 0.0; undefined; })); }) && !less(get(o_57231, NM(2799), SITE(79861)), Value(0.0), 1))) {
(void)({ const Value t119212 = ({ 0.0; undefined; }); set(o_57231, NM(2801), t119212, SITE(79862)); t119212; });
}
return undefined;
}
}
double far7_57239 = ({ double t119213 = (2.0 * num(half5_57236)); (t119213 / Jmax(2.0, num(add(v_57234, get(o_57231, NM(187), SITE(79863)))))); }); Value B13_57240 = ({ const Value t119214 = self; ({ const Value t119215[] = {Value(t_57238), Value((t_57238 + far7_57239)), o_57231}; invoke(t119214, NM(1206), SITE(79864), t119215, uint32_t(3)); }); }); Value z_57241 = ({ const Value t119216 = get(T5_57237, NM(4), SITE(79865)); ({ const Value t119217[] = {get(o_57231, NM(78), SITE(79866)), get(o_57231, NM(54), SITE(79867)), Value((-1.0))}; invoke(t119216, NM(138), SITE(79868), t119217, uint32_t(3)); }); }); double y_57242 = ({ double t119218 = (num(z_57241) - G.OURS_264); (t119218 / G.LANE_263); }); bool mine5_57243 = ({ double t119223 = std::fabs((y_57242 - num(({ const Value t119219 = self; ({ const Value t119220[] = {get(T5_57237, NM(964), SITE(79869))}; invoke(t119219, NM(8), SITE(79870), t119220, uint32_t(1)); }); })))); less(Value(t119223), ({ const Value t119221 = self; ({ const Value t119222[] = {o_57231}; invoke(t119221, NM(217), SITE(79871), t119222, uint32_t(1)); }); }), 0); }); Value hit2_57244 = ({ const Value t119224 = self; ({ const Value t119225[] = {o_57231, B13_57240, z_57241}; invoke(t119224, NM(1897), SITE(79872), t119225, uint32_t(3)); }); });
if (truthy(({ const Value t119229 = ({ const bool t119226 = mine5_57243; t119226 ? Value(t119226) : hit2_57244; }); !truthy(t119229) ? t119229 : ({ const Value t119227 = T5_57237; ({ const Value t119228[] = {o_57231, Value(t_57238)}; invoke(t119227, NM(2812), SITE(79873), t119228, uint32_t(2)); }); }); }))) {
{
(void)({ const double t119231 = Jmax(num(({ const Value t119230 = get(o_57231, NM(224), SITE(79874)); truthy(t119230) ? t119230 : Value(0.0); })), 0.3); set(o_57231, NM(224), Value(t119231), SITE(79875)); t119231; });
if (!truthy(get(o_57231, NM(2857), SITE(79876)))) {
{
(void)({ const double t119232 = 1.0; set(o_57231, NM(2857), Value(t119232), SITE(79877)); t119232; });
(void)({ const Value t119233 = self; ({ const Value t119234[] = {o_57231, Value(G.LONG2_941), TX(6817), Value(0.2)}; invoke(t119233, NM(2188), SITE(79878), t119234, uint32_t(4)); }); });
}
}
}
}
if (({ Value t119235 = get(o_57231, NM(2801), SITE(79879)); !equal(t119235, ({ 0.0; undefined; })); })) {
{
Value to_57250 = ({ const Value t119236 = get(T5_57237, NM(4), SITE(79880)); ({ const Value t119237[] = {get(o_57231, NM(78), SITE(79881)), Value(({ Value t119238 = get(o_57231, NM(2801), SITE(79882)); (num(t119238) - num(get(get(o_57231, NM(595), SITE(79883)), NM(264), SITE(79884)))); })), Value((-1.0))}; invoke(t119236, NM(138), SITE(79885), t119237, uint32_t(3)); }); });
if (truthy(({ const Value t119242 = ({ const Value t119239 = self; ({ const Value t119240[] = {o_57231, B13_57240, to_57250, Value(0.05)}; invoke(t119239, NM(1897), SITE(79886), t119240, uint32_t(4)); }); }); !truthy(t119242) ? t119242 : Value(!({ Value t119241 = get(o_57231, NM(1670), SITE(79887)); less(t119241, get(T5_57237, NM(153), SITE(79888)), 1); })); }))) {
{
Value r4_57251 = ({ const Value t119243 = self; ({ const Value t119244[] = {o_57231, Value(t_57238), B13_57240, Value(((t_57238 + far7_57239) + 1.6))}; invoke(t119243, NM(110), SITE(79889), t119244, uint32_t(4)); }); });
if (truthy(r4_57251)) {
{
(void)({ const Value t119245 = add(get(T5_57237, NM(153), SITE(79890)), Value(0.2)); set(o_57231, NM(1670), t119245, SITE(79891)); t119245; });
(void)({ const Value t119246 = self; ({ const Value t119247[] = {o_57231, r4_57251, Value(t_57238), (truthy(get(r4_57251, NM(892), SITE(79892))) ? TX(6820) : TX(6821))}; invoke(t119246, NM(2845), SITE(79893), t119247, uint32_t(4)); }); });
}
}
}
}
if ((t_57238 < 1.9)) {
{
double step4_57252 = (({ Value t119250 = ({ const Value t119248 = get(self, NM(645), SITE(79894)); ({ const Value t119249[] = {o_57231}; invoke(t119248, NM(1624), SITE(79895), t119249, uint32_t(1)); }); }); (num(t119250) * G.LANE_263); }) * t_57238); Value z1_57253 = add(z_57241, ({ const Value t119251[] = {Value((num(to_57250) - num(z_57241))), Value((-step4_57252)), Value(step4_57252)}; call(G.clamp4_255, undefined, t119251, uint32_t(3)); }));
(void)({ const Value t119255 = (truthy(({ const Value t119253 = self; ({ const Value t119254[] = {o_57231, B13_57240, z1_57253, Value(0.0)}; invoke(t119253, NM(1897), SITE(79897), t119254, uint32_t(4)); }); })) ? z1_57253 : ({ const Value t119252 = get(o_57231, NM(2839), SITE(79896)); !truthy(t119252) ? t119252 : Value(Jmax(num(z1_57253), num(z_57241))); })); set(o_57231, NM(2839), t119255, SITE(79898)); t119255; });
}
}
(void)({ const Value t119256 = get(T5_57237, NM(873), SITE(79899)); ({ const Value t119257[] = {o_57231, get(o_57231, NM(2801), SITE(79900)), Value(0.5), Value(true)}; invoke(t119256, NM(2070), SITE(79901), t119257, uint32_t(4)); }); });
if (truthy(get(o_57231, NM(2843), SITE(79902)))) {
(void)({ const double t119259 = Jmax(num(({ const Value t119258 = get(o_57231, NM(1997), SITE(79903)); truthy(t119258) ? t119258 : Value(0.0); })), 0.2); set(o_57231, NM(1997), Value(t119259), SITE(79904)); t119259; });
}
if (((({ double t119264 = std::fabs((y_57242 - num(({ const Value t119260 = self; ({ const Value t119261[] = {get(T5_57237, NM(964), SITE(79905))}; invoke(t119260, NM(8), SITE(79906), t119261, uint32_t(1)); }); })))); (t119264 < (num(({ const Value t119262 = self; ({ const Value t119263[] = {o_57231}; invoke(t119262, NM(217), SITE(79907), t119263, uint32_t(1)); }); })) - 0.1)); }) && (t_57238 < 0.3)) && less(get(o_57231, NM(187), SITE(79908)), Value(3.0), 1))) {
(void)({ const Value t119265 = o_57231; const Value t119267 = get(t119265, NM(54), SITE(79909)); const Value t119268 = add(t119267, Value((((less(Value(y_57242), ({ const Value t119269 = self; ({ const Value t119270[] = {get(T5_57237, NM(964), SITE(79910))}; invoke(t119269, NM(8), SITE(79911), t119270, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_57232)))); set(t119265, NM(54), t119268, SITE(79912)); t119268; });
}
return undefined;
}
}
if (!truthy(hit2_57244)) {
return undefined;
}
double nerve_57245 = (0.2 + (1.5 * num(({ const Value t119271 = self; ({ const Value t119272[] = {o_57231}; invoke(t119271, NM(2842), SITE(79913), t119272, uint32_t(1)); }); })))); Value r_57246 = ({ const Value t119273 = self; ({ const Value t119274[] = {o_57231, Value(t_57238), B13_57240, Value(((t_57238 + far7_57239) + 1.6))}; invoke(t119273, NM(110), SITE(79914), t119274, uint32_t(4)); }); });
if (truthy(r_57246)) {
{
if ((less(get(r_57246, NM(2830), SITE(79915)), Value(nerve_57245), 1) || less(get(r_57246, NM(894), SITE(79916)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t119279 = ({ const bool t119275 = ((std::fabs(num(v_57234)) < 4.0) && less(get(o_57231, NM(187), SITE(79917)), Value(7.0), 0)); !t119275 ? Value(t119275) : get(r_57246, NM(2831), SITE(79918)); }); !truthy(t119279) ? t119279 : Value((({ double t119278 = ({ Value t119277 = ({ const Value t119276 = get(o_57231, NM(556), SITE(79919)); truthy(t119276) ? t119276 : Value(0.0); }); (num(t119277) * num(get(o_57231, NM(144), SITE(79920)))); }); (t119278 * (num(get(r_57246, NM(138), SITE(79921))) - num(z_57241))); }) < (-0.05))); }))) {
{
(void)({ const Value t119280 = add(get(T5_57237, NM(153), SITE(79922)), Value(0.2)); set(o_57231, NM(366), t119280, SITE(79923)); t119280; });
return undefined;
}
}
(void)({ const Value t119281 = self; ({ const Value t119282[] = {o_57231, r_57246, Value(t_57238), (truthy(get(r_57246, NM(892), SITE(79924))) ? TX(6820) : TX(6821))}; invoke(t119281, NM(2845), SITE(79925), t119282, uint32_t(4)); }); });
if (truthy(get(r_57246, NM(892), SITE(79926)))) {
({ const Value t119283 = get(self, NM(1888), SITE(79927)); const Value t119285 = get(t119283, NM(122), SITE(79928)); const double t119286 = (num(t119285) + 1.0); set(t119283, NM(122), Value(t119286), SITE(79929)); t119286; });
}
return undefined;
}
}
if ((std::fabs(num(v_57234)) < 4.0)) {
{
(void)({ const Value t119287 = add(get(T5_57237, NM(153), SITE(79930)), Value(0.2)); set(o_57231, NM(366), t119287, SITE(79931)); t119287; });
return undefined;
}
}
if ((t_57238 > 1.9)) {
return undefined;
}
Value E2_57247 = ({ const Value t119288 = get(self, NM(645), SITE(79932)); ({ const Value t119289[] = {o_57231, Value(1.0)}; invoke(t119288, NM(1338), SITE(79933), t119289, uint32_t(2)); }); }); Value h4_57248 = ({ const Value t119290[] = {o_57231}; call(G.halfOf_1016, undefined, t119290, uint32_t(1)); }); Value up6_57249 = ({ const Value t119291 = get(self, NM(645), SITE(79934)); ({ const Value t119292[] = {o_57231, ((less(z_57241, Value((num(({ Value t119293 = get(B13_57240, NM(125), SITE(79937)); add(t119293, get(B13_57240, NM(126), SITE(79938))); })) / 2.0)), 1) || less(get(get(T5_57237, NM(495), SITE(79939)), NM(145), SITE(79940)), Value(1.5), 0)) ? Value(((num(get(E2_57247, NM(668), SITE(79935))) - num(h4_57248)) - 0.05)) : add(add(get(E2_57247, NM(1095), SITE(79936)), h4_57248), Value(0.05)))}; invoke(t119291, NM(3), SITE(79941), t119292, uint32_t(2)); }); });
({ const Value t119294 = get(self, NM(1888), SITE(79942)); const Value t119296 = get(t119294, NM(122), SITE(79943)); const double t119297 = (num(t119296) + 1.0); set(t119294, NM(122), Value(t119297), SITE(79944)); t119297; });
(void)({ const double t119298 = 1.0; set(self, NM(2290), Value(t119298), SITE(79945)); t119298; });
(void)({ const Value t119299 = TX(6821); set(self, NM(1307), t119299, SITE(79946)); t119299; });
(void)({ const double t119301 = Jmax(num(({ const Value t119300 = get(o_57231, NM(1997), SITE(79947)); truthy(t119300) ? t119300 : Value(0.0); })), 0.5); set(o_57231, NM(1997), Value(t119301), SITE(79948)); t119301; });
(void)({ const Value t119302 = self; ({ const Value t119303[] = {o_57231, made(SHAPE(1408), {up6_57249, Value(false), Value(true)}), Value(t_57238), TX(6821)}; invoke(t119302, NM(2845), SITE(79949), t119303, uint32_t(4)); }); });
if ((!truthy(get(self, NM(329), SITE(79950))) && less(get(get(T5_57237, NM(495), SITE(79951)), NM(145), SITE(79952)), Value(1.5), 0))) {
{
(void)({ const double t119304 = 0.5; set(self, NM(2837), Value(t119304), SITE(79953)); t119304; });
for (Walk t119305(get(T5_57237, NM(203), SITE(79954))); t119305.next();) { Value q2_57254 = t119305.now();
if ((((less(get(q2_57254, NM(144), SITE(79955)), Value(0.0), 1) && !truthy(get(q2_57254, NM(552), SITE(79956)))) && ({ double t119307 = std::fabs((num(get(q2_57254, NM(78), SITE(79957))) - num(s2_57233))); (t119307 < ((num(({ Value t119306 = get(q2_57254, NM(59), SITE(79958)); add(t119306, get(T5_57237, NM(59), SITE(79959))); })) / 2.0) + 12.0)); })) && less(get(q2_57254, NM(54), SITE(79960)), Value(0.5), 0))) {
(void)({ const Value t119308 = get(T5_57237, NM(873), SITE(79961)); ({ const Value t119309[] = {q2_57254, Value((-0.22)), Value(0.5), Value(true)}; invoke(t119308, NM(2070), SITE(79962), t119309, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// side 25277
Value w8595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57268 = c[0]; Value c2_57269 = c[1]; 
return ({ const Value t119321[] = {({ Value t119328 = ({ const Value t119322 = self; ({ const Value t119323[] = {c2_57269}; invoke(t119322, NM(54), SITE(79975), t119323, uint32_t(1)); }); }); add(t119328, Value((num(({ Value t119327 = ({ Value t119326 = ({ const Value t119324[] = {c2_57269}; call(G.halfOf_1016, undefined, t119324, uint32_t(1)); }); add(t119326, ({ const Value t119325[] = {o_57268}; call(G.halfOf_1016, undefined, t119325, uint32_t(1)); })); }); add(t119327, Value((truthy(get(o_57268, NM(634), SITE(79976))) ? G.NEARER_1033 : G.BESIDE_1032))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_255, undefined, t119321, uint32_t(3)); });
}
// rnd 25459
Value w8607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t119579[] = {get(get(self, NM(4), SITE(80234)), NM(136), SITE(80235)), Value(910.0), Value(({ const Value t119580 = self; const Value t119582 = get(t119580, NM(145), SITE(80236)); const double t119583 = (num(t119582) + 1.0); set(t119580, NM(145), Value(t119583), SITE(80237)); t119583; }))}; call(G.hash_259, undefined, t119579, uint32_t(3)); });
}
// pour 27009
Value w8724(const Call& c) { Globals& G = *now_; (void)c;     Value t_57934 = c[0]; 
Value a2_57935 = ({ const Value t121563[] = {t_57934, Value(0.0), Value(0.7)}; call(G.ease2_1075, undefined, t121563, uint32_t(3)); });
return made(SHAPE(1422), {Value(0.06), ({ const Value t121564[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_57935}; call(G.mid2_1077, undefined, t121564, uint32_t(3)); }), ({ const Value t121565[] = {G.E_1079, listed({Value(0.16), Value(0.16)}), a2_57935}; call(G.mid2_1077, undefined, t121565, uint32_t(3)); }), Value(0.16)});
}
// brow 27014
Value w8726(const Call& c) { Globals& G = *now_; (void)c;     Value t_57937 = c[0]; 
Value u_57938 = ({ const Value t121567[] = {t_57937, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1076, undefined, t121567, uint32_t(4)); });
return made(SHAPE(1437), {({ const Value t121568[] = {G.D3_1078, listed({Value(0.12), Value(0.24)}), u_57938}; call(G.mid2_1077, undefined, t121568, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// swat 27113
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value t_58005 = c[0]; 
return made(SHAPE(1426), {listed({Value((0.3 + (0.16 * num(({ const Value t121689[] = {Value((num(t_58005) * 11.0))}; call(G.sin2_1065, undefined, t121689, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t121690[] = {Value((num(t_58005) * 9.0))}; call(G.cos2_1066, undefined, t121690, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t121691[] = {Value((num(t_58005) * 8.0))}; call(G.sin2_1065, undefined, t121691, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t121692[] = {Value((num(t_58005) * 4.0))}; call(G.sin2_1065, undefined, t121692, uint32_t(1)); })))), Value((0.05 * num(({ const Value t121693[] = {Value((num(t_58005) * 6.0))}; call(G.sin2_1065, undefined, t121693, uint32_t(1)); }))))});
}
// between 29969
Value w8838(const Call& c) { (void)c;     Value a2_58187 = c[0]; Value b_58188 = c[1]; Value k_58189 = c[2]; 
return (less(k_58189, Value(0.0), 2) ? a2_58187 : (less(k_58189, Value(1.0), 3) ? b_58188 : ({ const Value t121978 = a2_58187; ({ const Value t121979[] = {Value(function(w8839, "", 2, {b_58188, k_58189}, 2))}; invoke(t121978, NM(16), SITE(82622), t121979, uint32_t(1)); }); })));
}
// keep 31182
Value w8878(const Call& c) { Globals& G = *now_; (void)c;     Value m3_58328 = c[0]; Value k_58329 = c[1]; Value f3_58330 = c[2]; 
Value v_58331 = ({ const Value t122220 = m3_58328; ({ const Value t122221[] = {k_58329}; invoke(t122220, NM(196), SITE(82757), t122221, uint32_t(1)); }); });
if (({ Value t122222 = v_58331; equal(t122222, ({ 0.0; undefined; })); })) {
{
if (({ Value t122223 = get(m3_58328, NM(197), SITE(82758)); less(t122223, Value(G.KEEP2_1199), 1); })) {
(void)({ const Value t122224 = m3_58328; invoke(t122224, NM(198), SITE(82759), nullptr, uint32_t(0)); });
}
(void)({ const Value t122225 = m3_58328; ({ const Value t122226[] = {k_58329, (v_58331 = call(f3_58330, undefined, nullptr, uint32_t(0)))}; invoke(t122225, NM(199), SITE(82760), t122226, uint32_t(2)); }); });
}
}
return v_58331;
}
// h4 31357
Value f8908(double e_58484, double i_58485, Value w_58481, Value side7_58479, Value town2_58480, Value n3_58478) { Globals& G = *now_; if (missing(i_58485)) i_58485 = 0.0; 
return ({ const Value t122569[] = {get(w_58481, NM(136), SITE(83016)), Value(({ double t122570 = ((1300.0 + e_58484) + (less(side7_58479, Value(0.0), 1) ? 40.0 : 0.0)); (t122570 + (truthy(town2_58480) ? 80.0 : 0.0)); })), n3_58478, Value(i_58485)}; call(G.hash_259, undefined, t122569, uint32_t(4)); });
}
// table3 34032
Value w9130(const Call& c) { (void)c;     Value S37_59391 = c[0]; Value t125618 = c[1]; if (t125618.undef()) t125618 = Value(1.8); Value w_59392 = t125618; 
return ({ const Value t125619 = S37_59391; ({ const Value t125620[] = {(equal(get(get(S37_59391, NM(969), SITE(85298)), NM(57), SITE(85299)), TX(42)) ? TX(754) : ({ const Value t125621 = S37_59391; ({ const Value t125622[] = {TX(6884), TX(754)}; invoke(t125621, NM(959), SITE(85297), t125622, uint32_t(2)); }); })), get(S37_59391, NM(7), SITE(85300)), Value((num(get(S37_59391, NM(138), SITE(85301))) - 0.04)), made(SHAPE(1492), {({ const Value t125623 = S37_59391; ({ const Value t125624[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t125623, NM(959), SITE(85302), t125624, uint32_t(3)); }); })})}; invoke(t125619, NM(967), SITE(85303), t125620, uint32_t(4)); }); });
}
// ride3 35234
Value w9145(const Call& c) { (void)c;     Value S37_59432 = c[0]; Value kind3_59433 = c[1]; Value car3_59434 = c[2]; Value t125755 = c[3]; if (t125755.undef()) t125755 = Value(object()); Value o_59435 = t125755; 
Value p_59436 = ({ const Value t125756 = S37_59432; ({ const Value t125757[] = {kind3_59433, get(car3_59434, NM(7), SITE(85384)), Value((num(get(car3_59434, NM(138), SITE(85385))) - 0.1)), o_59435}; invoke(t125756, NM(967), SITE(85386), t125757, uint32_t(4)); }); });
(void)({ const Value t125758 = S37_59432; ({ const Value t125759[] = {({ const Value t125760 = Value(function(w9146, "", 0, {car3_59434, S37_59432, p_59436, o_59435}, 0)); call(t125760, undefined, nullptr, uint32_t(0)); })}; invoke(t125758, NM(342), SITE(85387), t125759, uint32_t(1)); }); });
return p_59436;
}
// function 38028
static Sleeper g9173(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59497 = c[0]; 
Value a2_59498 = ({ const Value t125994 = S37_59497; ({ const Value t125995[] = {({ const Value t125996 = S37_59497; ({ const Value t125997[] = {TX(766), TX(991), TX(808), TX(773), TX(40)}; invoke(t125996, NM(959), SITE(85571), t125997, uint32_t(5)); }); })}; invoke(t125994, NM(960), SITE(85572), t125995, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125998 = a2_59498; ({ const Value t125999[] = {get(S37_59497, NM(7), SITE(85573)), get(S37_59497, NM(138), SITE(85574))}; invoke(t125998, NM(958), SITE(85575), t125999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126000[] = {S37_59497, a2_59498, ({ const Value t126001 = S37_59497; ({ const Value t126002[] = {Value(18.0), Value(40.0)}; invoke(t126001, NM(145), SITE(85576), t126002, uint32_t(2)); }); })}; call(G.smoker_6535, undefined, t126000, uint32_t(3)); })});
(void)(co_await Each{({ const Value t126003 = a2_59498; invoke(t126003, NM(964), SITE(85577), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9173(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9173(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38695
static Sleeper g9226(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59660 = c[0]; 
Value a2_59661 = ({ const Value t127307 = S37_59660; ({ const Value t127308[] = {({ const Value t127309 = S37_59660; ({ const Value t127310[] = {TX(812), TX(766), TX(991)}; invoke(t127309, NM(959), SITE(86499), t127310, uint32_t(3)); }); }), TX(13)}; invoke(t127307, NM(960), SITE(86500), t127308, uint32_t(2)); }); });
(void)({ const Value t127311 = TX(6898); set(a2_59661, NM(168), t127311, SITE(86501)); t127311; });
Value c2_59662 = ({ const Value t127312 = S37_59660; ({ const Value t127313[] = {TX(1330), add(get(S37_59660, NM(7), SITE(86502)), Value(0.9)), get(S37_59660, NM(138), SITE(86503))}; invoke(t127312, NM(967), SITE(86504), t127313, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127314 = a2_59661; ({ const Value t127315[] = {get(S37_59660, NM(7), SITE(86505)), get(S37_59660, NM(138), SITE(86506))}; invoke(t127314, NM(958), SITE(86507), t127315, uint32_t(2)); }); })});
(void)({ const double t127316 = 1.0; set(a2_59661, NM(144), Value(t127316), SITE(86508)); t127316; });
{ double i_59663 = 0.0;
for (; (i_59663 < 6.0); (i_59663 = (i_59663 + 1.0))) {
{
(void)(co_await Each{({ const Value t127318 = a2_59661; ({ const Value t127319[] = {TX(910), ({ const Value t127320 = S37_59660; ({ const Value t127321[] = {Value(3.0), Value(7.0)}; invoke(t127320, NM(145), SITE(86509), t127321, uint32_t(2)); }); })}; invoke(t127318, NM(962), SITE(86510), t127319, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127322 = a2_59661; ({ const Value t127323[] = {({ const Value t127324 = S37_59660; ({ const Value t127325[] = {TX(69), TX(68), TX(856), TX(768)}; invoke(t127324, NM(959), SITE(86511), t127325, uint32_t(4)); }); }), ({ const Value t127326 = S37_59660; ({ const Value t127327[] = {Value(2.0), Value(5.0)}; invoke(t127326, NM(145), SITE(86512), t127327, uint32_t(2)); }); }), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t127322, NM(962), SITE(86513), t127323, uint32_t(3)); }); })});
}
} }
(void)({ const bool t127328 = true; set(c2_59662, NM(968), Value(t127328), SITE(86514)); t127328; });
(void)(co_await Each{({ const Value t127329 = a2_59661; ({ const Value t127330[] = {TX(886), Value(2.0)}; invoke(t127329, NM(962), SITE(86515), t127330, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127331 = a2_59661; ({ const Value t127332[] = {Value(1.0)}; invoke(t127331, NM(964), SITE(86516), t127332, uint32_t(1)); }); })});
co_return undefined;
}
Value w9226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group5 39027
Value w9265(const Call& c) { (void)c;     Value S37_59764 = c[0]; Value who4_59765 = c[1]; Value n3_59766 = c[2]; Value t128002 = c[3]; if (t128002.undef()) t128002 = TX(13); Value from3_59767 = t128002; Value t128003 = c[4]; if (t128003.undef()) t128003 = Value(1.0); Value gap3_59768 = t128003; 
return ({ const Value t128004 = global(NM(174), SITE(86987)); ({ const Value t128005[] = {made(SHAPE(12), {n3_59766}), Value(function(w9266, "", 2, {S37_59764, who4_59765, from3_59767, gap3_59768}, 2))}; invoke(t128004, NM(130), SITE(86988), t128005, uint32_t(2)); }); });
}
// function 40228
Value w9339(const Call& c) { (void)c;     Value a2_60005 = c[0]; 
return Value(!truthy(get(a2_60005, NM(968), SITE(87634))));
}
// block 40629
Value w9404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60230 = c[0]; Value z_60231 = c[1]; Value x02_60232 = c[2]; Value z0_60233 = c[3]; 
if (truthy(({ const Value t129452 = ({ const Value t129449 = get(self, NM(564), SITE(88351)); !truthy(t129449) ? t129449 : ({ const Value t129447 = self; ({ const Value t129448[] = {x_60230, z_60231}; invoke(t129447, NM(2925), SITE(88352), t129448, uint32_t(2)); }); }); }); !truthy(t129452) ? t129452 : Value(!truthy(({ const Value t129450 = self; ({ const Value t129451[] = {x02_60232, z0_60233}; invoke(t129450, NM(2925), SITE(88353), t129451, uint32_t(2)); }); }))); }))) {
return made(SHAPE(67), {({ const Value t129453[] = {get(self, NM(564), SITE(88354))}; call(G.abs7_1405, undefined, t129453, uint32_t(1)); })});
}
Value P15_60234 = get(get(self, NM(969), SITE(88355)), NM(78), SITE(88356));
for (Walk t129454(get(get(self, NM(1435), SITE(88357)), NM(203), SITE(88358))); t129454.next();) { Value g_60239 = t129454.now();
{
Value l_60240 = ({ const Value t129461 = ({ Value t129456; t129456 = ({ const Value t129457 = get(g_60239, NM(390), SITE(88359)); if (t129457.none()) goto L129455; get(t129457, NM(203), SITE(88360)); }); L129455: t129456; }); truthy(t129461) ? t129461 : ({ Value t129459; t129459 = ({ const Value t129460 = get(g_60239, NM(1432), SITE(88361)); if (t129460.none()) goto L129458; get(t129460, NM(203), SITE(88362)); }); L129458: t129459; }); });
if (truthy(l_60240)) {
{

if (truthy(({ const Value t129462 = f9406(x_60230, z_60231, l_60240, P15_60234); !truthy(t129462) ? t129462 : Value(!truthy(f9406(x02_60232, z0_60233, l_60240, P15_60234))); }))) {
return g_60239;
}
}
}
}
}
for (Walk t129463(get(get(self, NM(1435), SITE(88363)), NM(203), SITE(88364))); t129463.next();) { Value g_60247 = t129463.now();
{
Value b_60248 = get(g_60247, NM(112), SITE(88365));
if ((!truthy(b_60248) || (less(({ const Value t129464[] = {get(g_60247, NM(187), SITE(88366))}; call(G.abs7_1405, undefined, t129464, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_60247, NM(646), SITE(88367)))))) {
continue;
}
Value n3_60250 = f9408(x_60230, z_60231, P15_60234, b_60248);
if ((less(n3_60250, Value(0.3), 0) && less(n3_60250, Value((num(f9408(x02_60232, z0_60233, P15_60234, b_60248)) - 0.0001)), 0))) {
return g_60247;
}
}
}
for (Walk t129465(get(get(self, NM(1435), SITE(88368)), NM(203), SITE(88369))); t129465.next();) { Value g_60255 = t129465.now();
if (truthy(({ const Value t129476 = f9405(g_60255, x_60230, z_60231, P15_60234); !truthy(t129476) ? t129476 : ({ const bool t129475 = !truthy(f9405(g_60255, x02_60232, z0_60233, P15_60234)); t129475 ? Value(t129475) : ({ const Value t129474 = ({ const Value t129466 = get(g_60255, NM(968), SITE(88370)); truthy(t129466) ? t129466 : Value(less(get(g_60255, NM(152), SITE(88371)), Value(0.0), 0)); }); !truthy(t129474) ? t129474 : Value(({ Value t129473 = ({ const Value t129467[] = {Value(({ Value t129468 = add(x_60230, P15_60234); (num(t129468) - num(get(g_60255, NM(78), SITE(88372)))); })), Value((({ double t129469 = (30.0 - num(z_60231)); (t129469 - num(get(g_60255, NM(892), SITE(88373)))); }) * 2.0))}; call(G.hypot5_1406, undefined, t129467, uint32_t(2)); }); less(t129473, ({ const Value t129470[] = {Value(({ Value t129471 = add(x02_60232, P15_60234); (num(t129471) - num(get(g_60255, NM(78), SITE(88374)))); })), Value((({ double t129472 = (30.0 - num(z0_60233)); (t129472 - num(get(g_60255, NM(892), SITE(88375)))); }) * 2.0))}; call(G.hypot5_1406, undefined, t129470, uint32_t(2)); }), 0); })); }); }); }))) {
return g_60255;
}
}
return null;
}
// function 40726
Value w9425(const Call& c) { (void)c;   const Value P15_60312 = c.fn->held_()[0]; const Value a2_60311 = c.fn->held_()[1];  Value K_60313 = c[0]; 
Value X_60314 = ({ Value t129638 = get(P15_60312, NM(78), SITE(88486)); add(t129638, get(a2_60311, NM(7), SITE(88487))); }); double m3_60315 = ({ Value t129640 = get(K_60313, NM(201), SITE(88488)); (num(t129640) / num(({ Value t129639 = get(a2_60311, NM(138), SITE(88489)); add(t129639, get(K_60313, NM(313), SITE(88490))); }))); });
return listed({get(a2_60311, NM(138), SITE(88491)), Value(function(w9426, "", 0, {K_60313, a2_60311, X_60314, Value(m3_60315)}, 2))});
}
// function 40748
Value w9431(const Call& c) { (void)c;   const Value K_60319 = c.fn->held_()[0]; const Value P15_60321 = c.fn->held_()[1]; const Value a2_60330 = c.fn->held_()[2];   
return f1576(K_60319, P15_60321, a2_60330);
}
// Y 40807
double f9441(Value v_60354, Value y_60346, Value m3_60347) { 
return (num(y_60346) - (num(v_60354) * num(m3_60347)));
}
Value w9441(const Call& c) { (void)c; const Value y_60346 = c.fn->held_()[0]; const Value m3_60347 = c.fn->held_()[1]; return Value(f9441(c[0], y_60346, m3_60347)); }
// bowl 40946
Value w9461(const Call& c) { Globals& G = *now_; (void)c;     Value K_60484 = c[0]; Value a2_60485 = c[1]; Value x_60486 = c[2]; Value y_60487 = c[3]; Value m3_60488 = c[4]; Value t_60489 = c[5]; Value line8_60490 = c[6]; 
Value P15_60491 = ({ const Value t129935[] = {K_60484, a2_60485, x_60486, y_60487, m3_60488, line8_60490}; call(G.pen2_1427, undefined, t129935, uint32_t(6)); });
(void)({ const Value t129936 = P15_60491; ({ const Value t129937[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t129938[] = {({ const Value t129939 = get(a2_60485, NM(170), SITE(88674)); truthy(t129939) ? t129939 : TX(6959); })}; call(t_60489, undefined, t129938, uint32_t(1)); })}; invoke(t129936, NM(306), SITE(88675), t129937, uint32_t(2)); }); });
return undefined;
}
// guitarcase 41010
Value w9477(const Call& c) { Globals& G = *now_; (void)c;     Value K_60616 = c[0]; Value a2_60617 = c[1]; Value x_60618 = c[2]; Value y_60619 = c[3]; Value m3_60620 = c[4]; Value t_60621 = c[5]; Value line8_60622 = c[6]; 
Value P15_60623 = ({ const Value t130057[] = {K_60616, a2_60617, x_60618, y_60619, m3_60620, line8_60622}; call(G.pen2_1427, undefined, t130057, uint32_t(6)); });
(void)({ const Value t130058 = P15_60623; ({ const Value t130059[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t130060[] = {TX(84)}; call(t_60621, undefined, t130060, uint32_t(1)); })}; invoke(t130058, NM(306), SITE(88722), t130059, uint32_t(2)); }); });
if (truthy(get(a2_60617, NM(2909), SITE(88723)))) {
{ double i_60624 = 0.0;
for (; ({ double t130063 = i_60624; less(Value(t130063), ({ const Value t130062[] = {Value(5.0), get(a2_60617, NM(2909), SITE(88724))}; call(G.min8_1403, undefined, t130062, uint32_t(2)); }), 0); }); (i_60624 = (i_60624 + 1.0))) {
(void)({ const Value t130064 = P15_60623; ({ const Value t130065[] = {Value(((-0.3) + (i_60624 * 0.14))), Value(0.13), Value(0.025), ({ const Value t130066[] = {TX(416)}; call(t_60621, undefined, t130066, uint32_t(1)); }), Value(false)}; invoke(t130064, NM(261), SITE(88725), t130065, uint32_t(5)); }); });
} }
}
return undefined;
}
// blink 41193
Value w9501(const Call& c) { Globals& G = *now_; (void)c;     Value K_60816 = c[0]; Value a2_60817 = c[1]; Value x_60818 = c[2]; Value y_60819 = c[3]; Value m3_60820 = c[4]; 
if ((Jmod((num(get(K_60816, NM(153), SITE(88896))) * 2.4), 1.0) < 0.5)) {
{
Value P15_60821 = ({ const Value t130382[] = {K_60816, a2_60817, x_60818, y_60819, m3_60820}; call(G.pen2_1427, undefined, t130382, uint32_t(5)); });
for (Walk t130383(listed({Value((-num(({ const Value t130384 = get(a2_60817, NM(325), SITE(88897)); truthy(t130384) ? t130384 : Value(2.1); })))), ({ const Value t130385 = get(a2_60817, NM(325), SITE(88898)); truthy(t130385) ? t130385 : Value(2.1); })})); t130383.next();) { Value u_60822 = t130383.now();
(void)({ const Value t130386 = P15_60821; ({ const Value t130387[] = {u_60822, Value(0.7), Value(0.22), ({ const Value t130388 = K_60816; ({ const Value t130389[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t130388, NM(262), SITE(88899), t130389, uint32_t(2)); }); }), Value(false)}; invoke(t130386, NM(261), SITE(88900), t130387, uint32_t(5)); }); });
}
}
}
return undefined;
}
// soft 42921
Value w9579(const Call& c) { (void)c;     Value v_61239 = c[0]; 
(void)(v_61239 = (less(v_61239, Value(0.0), 0) ? Value(0.0) : (less(v_61239, Value(1.0), 1) ? Value(1.0) : v_61239)));
return Value(({ double t131533 = ({ Value t131532 = v_61239; (num(t131532) * num(v_61239)); }); (t131533 * (3.0 - (2.0 * num(v_61239)))); }));
}
// function 47598
Value w9689(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_61644 = c.fn->held_()[0];   
Value v_61645 = ({ const Value t132357 = ({ const Value t132355 = h4_61644; ({ const Value t132356[] = {regex(TX(1542), "gi")}; invoke(t132355, NM(1086), SITE(90279), t132356, uint32_t(1)); }); }); ({ const Value t132358[] = {Value(function(w9690, "", 1, {}, 2))}; invoke(t132357, NM(16), SITE(90280), t132358, uint32_t(1)); }); }); double t_61646 = num(({ const Value t132361 = ({ const Value t132359 = global(NM(14), SITE(90281)); ({ Arr* t132360 = array(1); spread(t132360, v_61645); const Value t132360r = invoke(t132359, NM(250), SITE(90282), t132360->a, uint32_t(t132360->n)); keep(t132360); t132360r; }); }); truthy(t132361) ? t132361 : Value(1.0); })); double sat_61647 = (1.0 - (num(({ const Value t132362 = global(NM(14), SITE(90283)); ({ Arr* t132363 = array(1); spread(t132363, v_61645); const Value t132363r = invoke(t132362, NM(251), SITE(90284), t132363->a, uint32_t(t132363->n)); keep(t132363); t132363r; }); })) / t_61646));
return ({ const Value t132364[] = {add(TX(1442), ({ const Value t132367 = ({ const Value t132365 = v_61645; ({ const Value t132366[] = {Value(function(w9691, "", 1, {Value(t_61646)}, 2))}; invoke(t132365, NM(16), SITE(90285), t132366, uint32_t(1)); }); }); ({ const Value t132368[] = {TX(2)}; invoke(t132367, NM(17), SITE(90286), t132368, uint32_t(1)); }); })), TX(342), Value((1.0 - (0.52 * sat_61647)))}; call(G.mix5_1562, undefined, t132364, uint32_t(3)); });
}
// packed 48952
Value w9714(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1830;
}
// drum 48987
Value w9744(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1783;
}
// function 49114
Value w9796(const Call& c) { (void)c;     Value i_61744 = c[0]; 
return Value(equal(get(i_61744, NM(57), SITE(90376)), TX(48)));
}
// share8 49344
Value f9849(Value q2_61999, Value k0_61861) { 
return ({ const Value t133047 = q2_61999; ({ const Value t133048[] = {Value(function(w9850, "", 2, {k0_61861}, 2))}; invoke(t133047, NM(16), SITE(90613), t133048, uint32_t(1)); }); });
}
// kind 51455
Value w9991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t134729 = ({ Value t134726; t134726 = ({ const Value t134728 = ({ Value t134727 = G.KINDS__1691; element(t134727, get(get(self, NM(124), SITE(91408)), NM(346), SITE(91409))); }); if (t134728.none()) goto L134725; element(t134728, 0.0); }); L134725: t134726; }); truthy(t134729) ? t134729 : TX(2); });
}
// at15 52448
Value w10074(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63391 = c.fn->held_()[0]; const Value y_63392 = c.fn->held_()[1];  Value X_63416 = c[0]; 
return add(({ const Value t136266 = K_63391; ({ const Value t136267[] = {({ const Value t136268 = self; ({ const Value t136269[] = {K_63391, add(get(y_63392, NM(113), SITE(92699)), X_63416), get(y_63392, NM(138), SITE(92700))}; invoke(t136268, NM(391), SITE(92701), t136269, uint32_t(3)); }); }), get(y_63392, NM(138), SITE(92702))}; invoke(t136266, NM(323), SITE(92703), t136267, uint32_t(2)); }); }), Value(1.0));
}
// lay3 53330
Value f10145(Value z0_63871, Value z1_63872, Value k_63873, Value c2_63830, Value K_63828, Value dX_63868, Value n3_63867, Value PX_63837, Value PY_63838, Value world_63839) { Globals& G = *now_; 
bool on13_63874 = false;
(void)({ const Value t137571 = c2_63830; invoke(t137571, NM(179), SITE(93781), nullptr, uint32_t(0)); });
{ double X_63875 = (std::floor((num(get(K_63828, NM(147), SITE(93782))) / 10.0)) * 10.0);
for (; ({ double t137573 = X_63875; less(Value(t137573), get(K_63828, NM(148), SITE(93783)), 0); }); (void)(X_63875 = (X_63875 + 10.0))) {
{
Value q3_63876 = ({ const Value t137574[] = {Value((X_63875 + 5.0))}; call(k_63873, undefined, t137574, uint32_t(1)); });
if (less(q3_63876, Value(0.3), 0)) {
continue;
}
(void)(on13_63874 = true);
Value i0_63877 = ({ const Value t137575[] = {Value(Jround((({ double t137576 = X_63875; (t137576 - num(get(K_63828, NM(147), SITE(93784)))); }) / num(dX_63868)))), Value(0.0), n3_63867}; call(G.clamp4_255, undefined, t137575, uint32_t(3)); }); Value i1_63878 = ({ const Value t137577[] = {Value(Jround((({ double t137578 = (X_63875 + 10.0); (t137578 - num(get(K_63828, NM(147), SITE(93785)))); }) / num(dX_63868)))), Value(0.0), n3_63867}; call(G.clamp4_255, undefined, t137577, uint32_t(3)); }); Value a2_63879 = ({ Value t137579 = get(K_63828, NM(147), SITE(93786)); add(t137579, Value((num(i0_63877) * num(dX_63868)))); }); Value b_63880 = ({ Value t137580 = get(K_63828, NM(147), SITE(93787)); add(t137580, Value((num(i1_63878) * num(dX_63868)))); });
(void)({ const Value t137581 = c2_63830; ({ const Value t137582[] = {({ const Value t137583[] = {a2_63879, ({ const Value t137584[] = {i0_63877}; call(z0_63871, undefined, t137584, uint32_t(1)); })}; call(PX_63837, undefined, t137583, uint32_t(2)); }), ({ const Value t137585[] = {({ const Value t137586 = world_63839; ({ const Value t137587[] = {a2_63879}; invoke(t137586, NM(42), SITE(93788), t137587, uint32_t(1)); }); }), ({ const Value t137588[] = {i0_63877}; call(z0_63871, undefined, t137588, uint32_t(1)); })}; call(PY_63838, undefined, t137585, uint32_t(2)); })}; invoke(t137581, NM(186), SITE(93789), t137582, uint32_t(2)); }); });
(void)({ const Value t137589 = c2_63830; ({ const Value t137590[] = {({ const Value t137591[] = {b_63880, ({ const Value t137592[] = {i1_63878}; call(z0_63871, undefined, t137592, uint32_t(1)); })}; call(PX_63837, undefined, t137591, uint32_t(2)); }), ({ const Value t137593[] = {({ const Value t137594 = world_63839; ({ const Value t137595[] = {b_63880}; invoke(t137594, NM(42), SITE(93790), t137595, uint32_t(1)); }); }), ({ const Value t137596[] = {i1_63878}; call(z0_63871, undefined, t137596, uint32_t(1)); })}; call(PY_63838, undefined, t137593, uint32_t(2)); })}; invoke(t137589, NM(185), SITE(93791), t137590, uint32_t(2)); }); });
(void)({ const Value t137597 = c2_63830; ({ const Value t137598[] = {({ const Value t137599[] = {b_63880, ({ const Value t137600[] = {i1_63878}; call(z1_63872, undefined, t137600, uint32_t(1)); })}; call(PX_63837, undefined, t137599, uint32_t(2)); }), ({ const Value t137601[] = {({ const Value t137602 = world_63839; ({ const Value t137603[] = {b_63880}; invoke(t137602, NM(42), SITE(93792), t137603, uint32_t(1)); }); }), ({ const Value t137604[] = {i1_63878}; call(z1_63872, undefined, t137604, uint32_t(1)); })}; call(PY_63838, undefined, t137601, uint32_t(2)); })}; invoke(t137597, NM(185), SITE(93793), t137598, uint32_t(2)); }); });
(void)({ const Value t137605 = c2_63830; ({ const Value t137606[] = {({ const Value t137607[] = {a2_63879, ({ const Value t137608[] = {i0_63877}; call(z1_63872, undefined, t137608, uint32_t(1)); })}; call(PX_63837, undefined, t137607, uint32_t(2)); }), ({ const Value t137609[] = {({ const Value t137610 = world_63839; ({ const Value t137611[] = {a2_63879}; invoke(t137610, NM(42), SITE(93794), t137611, uint32_t(1)); }); }), ({ const Value t137612[] = {i0_63877}; call(z1_63872, undefined, t137612, uint32_t(1)); })}; call(PY_63838, undefined, t137609, uint32_t(2)); })}; invoke(t137605, NM(185), SITE(93795), t137606, uint32_t(2)); }); });
}
} }
if (on13_63874) {
(void)({ const Value t137613 = c2_63830; invoke(t137613, NM(181), SITE(93796), nullptr, uint32_t(0)); });
}
return undefined;
}
// pieces 53508
Value w10157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64036 = c[0]; Value A3_64037 = c[1]; 
const Value t137851 = K_64036; needObject(t137851); Value c2_64038 = get(t137851, NM(159), SITE(93993)); Value css12_64039 = get(t137851, NM(262), SITE(93994)); Value mixc17_64040 = get(t137851, NM(263), SITE(93995)); Value L3_64041 = get(t137851, NM(191), SITE(93996)); Value here3_64042 = get(t137851, NM(150), SITE(93997)); Value PX_64043 = get(t137851, NM(322), SITE(93998)); Value PY_64044 = get(t137851, NM(323), SITE(93999)); Value world_64045 = get(t137851, NM(149), SITE(94000)); Value f3_64046 = get(t137851, NM(201), SITE(94001)); Value dz_64047 = get(t137851, NM(313), SITE(94002)); Value time_64048 = get(t137851, NM(153), SITE(94003)); Value LAMP9_64049 = get(t137851, NM(1363), SITE(94004)); Value RED20_64050 = get(t137851, NM(1365), SITE(94005)); Value WHITE34_64051 = get(t137851, NM(1064), SITE(94006)); Value out10_64052 = Value(array()); Value W9_64053 = get(self, NM(813), SITE(94007));
(void)({ const Value t137852 = A3_64037; set(self, NM(1421), t137852, SITE(94008)); t137852; });
if (((less(get(here3_64042, NM(519), SITE(94009)), Value(0.3), 1) && less(get(here3_64042, NM(2983), SITE(94010)), Value(0.5), 0)) || less(get(here3_64042, NM(2983), SITE(94011)), Value(0.3), 1))) {
{
Value cloud2_64054 = ({ const Value t137853[] = {get(L3_64041, NM(302), SITE(94012)), WHITE34_64051, Value((0.3 * num(get(L3_64041, NM(292), SITE(94013)))))}; call(mixc17_64040, undefined, t137853, uint32_t(3)); }); Value wetish_64055 = (less(get(here3_64042, NM(2983), SITE(94015)), Value(0.3), 1) ? Value(0.7) : ({ const Value t137854[] = {get(here3_64042, NM(519), SITE(94014)), Value(0.3), Value(0.9)}; call(G.ease_258, undefined, t137854, uint32_t(3)); }));
for (Walk t137855(get(A3_64037, NM(1020), SITE(94016))); t137855.next();) { Value o_64056 = t137855.now();
{
if (less(get(o_64056, NM(187), SITE(94017)), Value(8.0), 0)) {
continue;
}
Value z_64057 = ({ const Value t137856 = A3_64037; ({ const Value t137857[] = {o_64056}; invoke(t137856, NM(1436), SITE(94018), t137857, uint32_t(1)); }); }); double m3_64058 = (num(f3_64046) / num(add(z_64057, dz_64047))); Value x_64059 = ({ const Value t137858[] = {Value(({ Value t137860 = get(o_64056, NM(78), SITE(94019)); (num(t137860) - (({ Value t137859 = get(o_64056, NM(144), SITE(94020)); (num(t137859) * num(get(o_64056, NM(59), SITE(94021)))); }) * 0.4)); })), z_64057}; call(PX_64043, undefined, t137858, uint32_t(2)); }); double big3_64060 = (less(get(o_64056, NM(59), SITE(94022)), Value(9.0), 1) ? 1.9 : 1.0); double a2_64061 = (num(({ const Value t137861[] = {Value((num(get(o_64056, NM(187), SITE(94023))) / 30.0))}; call(G.clamp4_255, undefined, t137861, uint32_t(1)); })) * num(wetish_64055));
if ((less(x_64059, Value((num(get(get(K_64036, NM(112), SITE(94024)), NM(7), SITE(94025))) - 90.0)), 0) || less(x_64059, add(get(K_64036, NM(326), SITE(94026)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t137862 = out10_64052; ({ const Value t137863[] = {listed({Value((num(z_64057) - 0.01)), Value(function(w10158, "", 0, {PY_64044, world_64045, o_64056, z_64057, time_64048, c2_64038, x_64059, Value(m3_64058), Value(big3_64060), cloud2_64054, Value(a2_64061)}, 2))})}; invoke(t137862, NM(2), SITE(94027), t137863, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_64042, NM(519), SITE(94028)), Value(0.25), 1) && less(get(L3_64041, NM(223), SITE(94029)), Value(0.02), 1)) && less(get(here3_64042, NM(2983), SITE(94030)), Value(0.4), 0))) {
for (Walk t137864(get(A3_64037, NM(1020), SITE(94031))); t137864.next();) { Value o_64067 = t137864.now();
{
Value z_64068 = ({ const Value t137865 = A3_64037; ({ const Value t137866[] = {o_64067}; invoke(t137865, NM(1436), SITE(94032), t137866, uint32_t(1)); }); }); double m3_64069 = (num(f3_64046) / num(add(z_64068, dz_64047))); Value x_64070 = ({ const Value t137867[] = {get(o_64067, NM(78), SITE(94033)), z_64068}; call(PX_64043, undefined, t137867, uint32_t(2)); });
if (truthy(({ const bool t137868 = (less(x_64070, Value((num(get(get(K_64036, NM(112), SITE(94034)), NM(7), SITE(94035))) - 40.0)), 0) || less(x_64070, add(get(K_64036, NM(326), SITE(94036)), Value(40.0)), 1)); t137868 ? Value(t137868) : get(o_64067, NM(892), SITE(94037)); }))) {
continue;
}
(void)({ const Value t137869 = out10_64052; ({ const Value t137870[] = {listed({Value((num(z_64068) - 0.02)), Value(function(w10159, "", 0, {K_64036, x_64070, o_64067, Value(m3_64069), PY_64044, world_64045, z_64068, self}, 2))})}; invoke(t137869, NM(2), SITE(94038), t137870, uint32_t(1)); }); });
}
}
}
(void)({ const Value t137871 = out10_64052; ({ Arr* t137872 = array(1); spread(t137872, ({ const Value t137873 = get(self, NM(1083), SITE(94039)); ({ const Value t137874[] = {K_64036, A3_64037}; invoke(t137873, NM(1394), SITE(94040), t137874, uint32_t(2)); }); })); const Value t137872r = invoke(t137871, NM(2), SITE(94041), t137872->a, uint32_t(t137872->n)); keep(t137872); t137872r; }); });
if (less(get(get(get(self, NM(813), SITE(94042)), NM(391), SITE(94043)), NM(281), SITE(94044)), Value(3.0), 1)) {
for (Walk t137875(({ const Value t137876 = get(self, NM(1890), SITE(94045)); truthy(t137876) ? t137876 : Value(array()); })); t137875.next();) { Value q2_64071 = t137875.now();
(void)({ const Value t137877 = out10_64052; ({ const Value t137878[] = {listed({Value(33.4), Value(function(w10160, "", 0, {K_64036, q2_64071, self}, 2))})}; invoke(t137877, NM(2), SITE(94046), t137878, uint32_t(1)); }); });
}
}
for (Walk t137879(({ const Value t137880 = get(self, NM(1890), SITE(94047)); truthy(t137880) ? t137880 : Value(array()); })); t137879.next();) { Value q2_64072 = t137879.now();
{
double X_64073 = (num(get(q2_64072, NM(130), SITE(94048))) - 45.0);
if (less(get(get(get(self, NM(813), SITE(94049)), NM(391), SITE(94050)), NM(281), SITE(94051)), Value(3.0), 1)) {
(void)({ const Value t137881 = out10_64052; ({ const Value t137882[] = {listed({Value(26.6), Value(function(w10161, "", 0, {K_64036, Value(X_64073), self}, 2))})}; invoke(t137881, NM(2), SITE(94052), t137882, uint32_t(1)); }); });
}
}
}
return out10_64052;
}
// wheel4 54134
Value w10209(const Call& c) { Globals& G = *now_; (void)c;     Value p_64649 = c[0]; Value i_64650 = c[1]; Value n3_64651 = c[2]; Value t138771 = c[3]; if (t138771.undef()) t138771 = Value(0.0); Value roll4_64652 = t138771; Value t138772 = c[4]; if (t138772.undef()) t138772 = Value(0.0); Value coat3_64653 = t138772; 
Value w_64654 = element(get(element(G.ART_1559, i_64650), NM(624), SITE(94761)), n3_64651);
(void)({ const Value t138773 = p_64649; ({ const Value t138774[] = {i_64650, Value((-num(get(w_64654, NM(7), SITE(94762))))), Value((-num(get(w_64654, NM(157), SITE(94763))))), Value(1.0), made(SHAPE(1624), {coat3_64653, roll4_64652, roll4_64652, n3_64651})}; invoke(t138773, NM(970), SITE(94764), t138774, uint32_t(5)); }); });
return undefined;
}
// pen3 54984
Value w10317(const Call& c) { Globals& G = *now_; (void)c;     Value x_64976 = c[0]; Value k_64977 = c[1]; 
return ({ const Value t139778[] = {x_64976, k_64977}; construct(G.Pen2_1744, t139778, uint32_t(2)); });
}
// soilOf2 55209
Value w10349(const Call& c) { Globals& G = *now_; (void)c;     Value land2_65074 = c[0]; Value region2_65075 = c[1]; 
return ({ Value t140004; t140004 = ({ const Value t140005 = element(G.SOIL_1843, land2_65074); if (t140005.none()) goto L140003; element(t140005, region2_65075); }); L140003: t140004; });
}
// fill 57122
Value w10436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_65518 = c[0]; Value x_65519 = c[1]; Value y_65520 = c[2]; Value turn6_65521 = c[3]; Value paint4_65522 = c[4]; 
const Value t140834 = e_65518; needObject(t140834); Value X_65523 = get(t140834, NM(113), SITE(96004)); Value d_65524 = get(self, NM(247), SITE(96005));
(void)({ const Value t140835 = self; const Value t140837 = get(t140835, NM(12), SITE(96006)); const double t140838 = (num(t140837) - (({ Value t140839 = get(e_65518, NM(813), SITE(96007)); (num(t140839) * num(get(e_65518, NM(220), SITE(96008)))); }) + 40000.0)); set(t140835, NM(12), Value(t140838), SITE(96009)); t140838; });
({ const Value t140840 = self; const Value t140842 = get(t140840, NM(67), SITE(96010)); const double t140843 = (num(t140842) + 1.0); set(t140840, NM(67), Value(t140843), SITE(96011)); t140843; });
(void)({ const Value t140844 = get(self, NM(2545), SITE(96012)); set(e_65518, NM(2545), t140844, SITE(96013)); t140844; });
(void)({ const Value t140845 = get(self, NM(145), SITE(96014)); set(e_65518, NM(54), t140845, SITE(96015)); t140845; });
(void)({ const Value t140846 = X_65523; invoke(t140846, NM(35), SITE(96016), nullptr, uint32_t(0)); });
(void)({ const Value t140847 = X_65523; ({ const Value t140848[] = {d_65524, Value(0.0), Value(0.0), d_65524, Value(({ Value t140849 = get(e_65518, NM(1767), SITE(96017)); (num(t140849) - (num(x_65519) * num(d_65524))); })), Value(({ Value t140850 = get(e_65518, NM(1769), SITE(96018)); (num(t140850) - (num(y_65520) * num(d_65524))); }))}; invoke(t140847, NM(567), SITE(96019), t140848, uint32_t(6)); }); });
(void)({ const Value t140851 = TX(91); set(X_65523, NM(176), t140851, SITE(96020)); t140851; });
(void)({ const Value t140852 = TX(757); set(X_65523, NM(177), t140852, SITE(96021)); t140852; });
{ Finally fin_140853([&] {
(void)({ const Value t140854 = X_65523; invoke(t140854, NM(40), SITE(96022), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t140855 = f183(X_65523, Value(function(w10437, "", 0, {turn6_65521, X_65523, paint4_65522}, 2))); set(e_65518, NM(529), t140855, SITE(96023)); t140855; });
return Value(!truthy(get(e_65518, NM(529), SITE(96024))));
}
}
}
// brink 57495
Value w10450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65636 = c[0]; Value z_65637 = c[1]; 
if (less(z_65637, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_65638 = get(self, NM(4), SITE(96134)); Value RG_65639 = get(self, NM(399), SITE(96135)); Value c2_65640 = ({ const Value t141097 = w_65638; ({ const Value t141098[] = {X_65636}; invoke(t141097, NM(117), SITE(96136), t141098, uint32_t(1)); }); }); double left_65641 = (num(X_65636) - num(get(c2_65640, NM(128), SITE(96137)))); double right_65642 = (num(get(c2_65640, NM(76), SITE(96138))) - num(X_65636)); bool own9_65643 = !!truthy(get(element(RG_65639, get(c2_65640, NM(119), SITE(96139))), NM(158), SITE(96140)));
if ((Jmin(left_65641, right_65642) > 2400.0)) {
return Value((own9_65643 ? 10000.0 : 0.0));
}
bool l_65644 = (left_65641 < right_65642); double d_65645 = (l_65644 ? left_65641 : right_65642); Value o_65646 = ({ const Value t141099 = w_65638; ({ const Value t141100[] = {(l_65644 ? Value((num(get(c2_65640, NM(128), SITE(96141))) - 1.0)) : add(get(c2_65640, NM(76), SITE(96142)), Value(1.0)))}; invoke(t141099, NM(117), SITE(96143), t141100, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_65639, get(o_65646, NM(119), SITE(96144))), NM(158), SITE(96145))) == own9_65643)) {
return Value((own9_65643 ? 10000.0 : 0.0));
}
double id_65647 = Jround(num((l_65644 ? get(c2_65640, NM(128), SITE(96146)) : get(c2_65640, NM(76), SITE(96147))))); Value sd_65648 = get(w_65638, NM(136), SITE(96148)); double e_65649 = ({ double t141107 = ({ double t141104 = (((own9_65643 ? d_65645 : (-d_65645)) - 46.0) - (26.0 * num(({ const Value t141101[] = {sd_65648, Value(1700.0), Value((id_65647 + (num(z_65637) / 60.0)))}; call(G.noise_260, undefined, t141101, uint32_t(3)); })))); (t141104 - ({ double t141103 = (num(z_65637) * 0.3); (t141103 * num(({ const Value t141102[] = {sd_65648, Value(1701.0), Value((id_65647 + (std::log(num(z_65637)) * 2.3)))}; call(G.noise_260, undefined, t141102, uint32_t(3)); }))); })); }); (t141107 - ({ double t141106 = Jmin(9.0, (num(z_65637) * 0.06)); (t141106 * num(({ const Value t141105[] = {sd_65648, Value(1702.0), Value((num(X_65636) / (3.0 + (num(z_65637) * 0.04))))}; call(G.noise_260, undefined, t141105, uint32_t(3)); }))); })); });
return Value(((e_65649 <= 0.0) ? 0.0 : ({ double t141109 = Jmax(500.0, (num(z_65637) * 1.6)); (t141109 * num(({ const Value t141108[] = {Value(e_65649), Value(0.0), Value((40.0 + (num(z_65637) * 0.1)))}; call(G.ease_258, undefined, t141108, uint32_t(3)); }))); })));
}
// LANDS 62624
Value w10512(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_3447;
}
// twincastles 63226
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_66421 = c[0]; Value i_66422 = c[1]; Value T5_66423 = c[2]; 
Value g_66424 = ({ const Value t142948 = K_66421; ({ const Value t142949[] = {Value(0.5), get(T5_66423, NM(264), SITE(97226))}; invoke(t142948, NM(34), SITE(97227), t142949, uint32_t(2)); }); }); Value P15_66425 = f139(K_66421, T5_66423, made(SHAPE(1329), {g_66424, Value((less(({ const Value t142950 = T5_66423; ({ const Value t142951[] = {Value(1.0)}; invoke(t142950, NM(157), SITE(97228), t142951, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_66426 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_66427 = ({ const Value t142952[] = {K_66421, get(i_66422, NM(138), SITE(97229)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__688, undefined, t142952, uint32_t(4)); }); Value green4_66428 = ({ const Value t142953[] = {K_66421, get(i_66422, NM(138), SITE(97230)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__688, undefined, t142953, uint32_t(3)); });
for (Walk t142954(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t142954.next();) { const Value t142955 = listOf(t142954.now()); Value a2_66429 = element(t142955, 0.0); Value w_66430 = element(t142955, 1.0); Value h4_66431 = element(t142955, 2.0);
{
double flat11_66432 = (num(w_66430) * 0.4); Value l_66434 = listed({listed({Value((num(a2_66429) - num(w_66430))), Value((-16.0))})});
{ double e_66440 = 0.0;
for (; (e_66440 <= 40.0); (e_66440 = (e_66440 + 1.0))) {
{
double x_66441 = ({ double t142958 = (num(a2_66429) - num(w_66430)); (t142958 + (({ double t142957 = (2.0 * num(w_66430)); (t142957 * e_66440); }) / 40.0)); });
(void)({ const Value t142959 = l_66434; ({ const Value t142960[] = {listed({Value(x_66441), Value(f10561(Value(x_66441), a2_66429, flat11_66432, w_66430, h4_66431, i_66422))})}; invoke(t142959, NM(2), SITE(97231), t142960, uint32_t(1)); }); });
}
} }
(void)({ const Value t142961 = l_66434; ({ const Value t142962[] = {listed({add(a2_66429, w_66430), Value((-16.0))})}; invoke(t142961, NM(2), SITE(97232), t142962, uint32_t(1)); }); });
(void)({ const Value t142963 = P15_66425; ({ const Value t142964[] = {l_66434, rock3_66427}; invoke(t142963, NM(274), SITE(97233), t142964, uint32_t(2)); }); });
(void)({ const Value t142965 = P15_66425; ({ const Value t142966[] = {({ Arr* t142967 = array(5); t142967->push(listed({add(a2_66429, Value((flat11_66432 * 0.4))), Value((num(h4_66431) - 8.0))})); spread(t142967, ({ const Value t142968 = l_66434; ({ const Value t142969[] = {Value(function(w10562, "", 1, {a2_66429, Value(flat11_66432)}, 2))}; invoke(t142968, NM(53), SITE(97234), t142969, uint32_t(1)); }); })); t142967->push(listed({add(a2_66429, w_66430), Value((-14.0))})); t142967->push(listed({add(a2_66429, Value((num(w_66430) * 0.3))), Value((-14.0))})); t142967->push(listed({add(a2_66429, Value((flat11_66432 * 0.7))), Value((num(h4_66431) * 0.4))})); Value{t142967}; }), Value(0.13)}; invoke(t142965, NM(279), SITE(97235), t142966, uint32_t(2)); }); });
Value g__66435 = listed({listed({Value((num(a2_66429) - num(w_66430))), Value((-16.0))})});
{ double e_66443 = 0.0;
for (; (e_66443 <= 24.0); (e_66443 = (e_66443 + 1.0))) {
{
double x_66444 = ({ double t142972 = (num(a2_66429) - num(w_66430)); (t142972 + (({ double t142971 = (2.0 * num(w_66430)); (t142971 * e_66443); }) / 24.0)); });
(void)({ const Value t142973 = g__66435; ({ const Value t142974[] = {listed({Value(x_66444), Value(({ double t142976 = f10561(Value(x_66444), a2_66429, flat11_66432, w_66430, h4_66431, i_66422); Jmin(t142976, ((num(h4_66431) * (0.2 + (0.26 * num(({ const Value t142975[] = {get(i_66422, NM(136), SITE(97236)), Value(e_66443), add(a2_66429, Value(7.0))}; call(G.hash_259, undefined, t142975, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t142973, NM(2), SITE(97237), t142974, uint32_t(1)); }); });
}
} }
(void)({ const Value t142977 = g__66435; ({ const Value t142978[] = {listed({add(a2_66429, w_66430), Value((-16.0))})}; invoke(t142977, NM(2), SITE(97238), t142978, uint32_t(1)); }); });
(void)({ const Value t142979 = P15_66425; ({ const Value t142980[] = {g__66435, green4_66428, Value(false)}; invoke(t142979, NM(274), SITE(97239), t142980, uint32_t(3)); }); });
Value v_66436 = Value(array());
{ double e_66445 = 0.0;
for (; (e_66445 < 12.0); (e_66445 = (e_66445 + 1.0))) {
{
Value x_66446 = add(a2_66429, Value(({ double t142983 = (num(w_66430) * 1.3); (t142983 * (num(({ const Value t142982[] = {get(i_66422, NM(136), SITE(97240)), Value(e_66445), add(a2_66429, Value(9.0))}; call(G.hash_259, undefined, t142982, uint32_t(3)); })) - 0.5)); }))); double b_66447 = ({ double t142985 = f10561(x_66446, a2_66429, flat11_66432, w_66430, h4_66431, i_66422); (t142985 * (0.6 + (0.3 * num(({ const Value t142984[] = {get(i_66422, NM(136), SITE(97241)), Value(e_66445), add(a2_66429, Value(11.0))}; call(G.hash_259, undefined, t142984, uint32_t(3)); }))))); });
if ((b_66447 > (num(h4_66431) * 0.4))) {
(void)({ const Value t142986 = v_66436; ({ const Value t142987[] = {listed({listed({x_66446, Value(b_66447)}), listed({add(x_66446, Value(1.5)), Value((b_66447 - 6.0))}), listed({Value((num(x_66446) - 1.0)), Value((b_66447 - 13.0))})})}; invoke(t142986, NM(2), SITE(97242), t142987, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t142988 = P15_66425; ({ const Value t142989[] = {v_66436, ({ const Value t142990 = K_66421; ({ const Value t142991[] = {G.BLACK2_460, Value(0.22)}; invoke(t142990, NM(262), SITE(97243), t142991, uint32_t(2)); }); }), Value(0.8)}; invoke(t142988, NM(275), SITE(97244), t142989, uint32_t(3)); }); });
{ double e_66448 = 0.0;
for (; (e_66448 < 14.0); (e_66448 = (e_66448 + 1.0))) {
{
Value x_66449 = add(a2_66429, Value(({ double t142994 = (num(w_66430) * 1.8); (t142994 * (num(({ const Value t142993[] = {get(i_66422, NM(136), SITE(97245)), Value(e_66448), add(a2_66429, Value(13.0))}; call(G.hash_259, undefined, t142993, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t142995 = P15_66425; ({ const Value t142996[] = {x_66449, Value(({ double t142999 = (f10561(x_66449, a2_66429, flat11_66432, w_66430, h4_66431, i_66422) - 3.0); Jmin(t142999, (({ double t142998 = (num(h4_66431) * 0.3); (t142998 * num(({ const Value t142997[] = {get(i_66422, NM(136), SITE(97246)), Value(e_66448), add(a2_66429, Value(15.0))}; call(G.hash_259, undefined, t142997, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t143000[] = {get(i_66422, NM(136), SITE(97247)), Value(e_66448), add(a2_66429, Value(17.0))}; call(G.hash_259, undefined, t143000, uint32_t(3)); }))))), (truthy(Jmod(e_66448, 3.0)) ? TX(91) : TX(97)), Value(Jmod(e_66448, 5.0))}; invoke(t142995, NM(290), SITE(97248), t142996, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t143001 = P15_66425; ({ const Value t143002[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_66426}; invoke(t143001, NM(112), SITE(97249), t143002, uint32_t(5)); }); });
(void)({ const Value t143003 = P15_66425; ({ const Value t143004[] = {listed({({ const Value t143005 = global(NM(174), SITE(97250)); ({ const Value t143006[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w10563, "", 2, {}, 2))}; invoke(t143005, NM(130), SITE(97251), t143006, uint32_t(2)); }); })}), s2_66426, Value(1.2)}; invoke(t143003, NM(275), SITE(97252), t143004, uint32_t(3)); }); });
(void)({ const Value t143007 = P15_66425; ({ const Value t143008[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_66426, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t143007, NM(95), SITE(97253), t143008, uint32_t(8)); }); });
(void)({ const Value t143009 = P15_66425; ({ const Value t143010[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_66426}; invoke(t143009, NM(112), SITE(97254), t143010, uint32_t(5)); }); });
(void)({ const Value t143011 = P15_66425; ({ const Value t143012[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_66422, NM(136), SITE(97255))}; invoke(t143011, NM(283), SITE(97256), t143012, uint32_t(9)); }); });
(void)({ const Value t143013 = P15_66425; ({ const Value t143014[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t143015 = P15_66425; ({ const Value t143016[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t143015, NM(278), SITE(97257), t143016, uint32_t(1)); }); })}; invoke(t143013, NM(274), SITE(97258), t143014, uint32_t(2)); }); });
(void)({ const Value t143017 = P15_66425; ({ const Value t143018[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_66426}; invoke(t143017, NM(274), SITE(97259), t143018, uint32_t(2)); }); });
(void)({ const Value t143019 = P15_66425; ({ const Value t143020[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_66422, NM(136), SITE(97260)), Value(1.0)), made(SHAPE(1334), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t143019, NM(283), SITE(97261), t143020, uint32_t(10)); }); });
(void)({ const Value t143021 = P15_66425; ({ const Value t143022[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t143021, NM(281), SITE(97262), t143022, uint32_t(3)); }); });
(void)({ const Value t143023 = P15_66425; ({ const Value t143024[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t143023, NM(281), SITE(97263), t143024, uint32_t(3)); }); });
return undefined;
}
// p 63749
Value f10621(double u_66745, Value K_66732, Value i_66733, double d_66735) { 
return listed({({ const Value t143910 = K_66732; ({ const Value t143911[] = {f10619(u_66745, i_66733, d_66735), Value(f10618(u_66745))}; invoke(t143910, NM(322), SITE(97858), t143911, uint32_t(2)); }); }), ({ const Value t143912 = K_66732; ({ const Value t143913[] = {f10620(u_66745, K_66732, i_66733, d_66735), Value(f10618(u_66745))}; invoke(t143912, NM(323), SITE(97859), t143913, uint32_t(2)); }); })});
}
// swisslake 63884
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66809 = c[0]; Value X_66810 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t144043[] = {sd_66809, Value(1422.0), Value((num(X_66810) / 3000.0))}; call(G.noise_260, undefined, t144043, uint32_t(3)); })))));
}
// function 63983
Value w10658(const Call& c) { (void)c;     Value R4_66927 = c[0]; 
return Value((truthy(get(R4_66927, NM(1412), SITE(98085))) ? 1.0 : 0.0));
}
// lookOf4 64122
Value w10673(const Call& c) { Globals& G = *now_; (void)c;     Value w_66992 = c[0]; Value X_66993 = c[1]; 
Value c2_66994 = ({ const Value t144335 = w_66992; ({ const Value t144336[] = {X_66993}; invoke(t144335, NM(117), SITE(98098), t144336, uint32_t(1)); }); });
if (truthy(({ Value t144337 = G.LOOK6_2081; element(t144337, get(c2_66994, NM(119), SITE(98099))); }))) {
return ({ Value t144338 = G.LOOK6_2081; element(t144338, get(c2_66994, NM(119), SITE(98100))); });
}
Value a2_66995 = get(({ const Value t144341 = ({ const Value t144339 = w_66992; ({ const Value t144340[] = {Value((num(get(c2_66994, NM(128), SITE(98101))) - 1.0))}; invoke(t144339, NM(117), SITE(98102), t144340, uint32_t(1)); }); }); truthy(t144341) ? t144341 : Value(object()); }), NM(119), SITE(98103)); Value b_66996 = get(({ const Value t144344 = ({ const Value t144342 = w_66992; ({ const Value t144343[] = {add(get(c2_66994, NM(76), SITE(98104)), Value(1.0))}; invoke(t144342, NM(117), SITE(98105), t144343, uint32_t(1)); }); }); truthy(t144344) ? t144344 : Value(object()); }), NM(119), SITE(98106));
return ({ const Value t144346 = ({ const Value t144345 = element(G.BESIDE2_2082, a2_66995); truthy(t144345) ? t144345 : element(G.BESIDE2_2082, b_66996); }); truthy(t144346) ? t144346 : TX(1968); });
}
// function 66525
Value w10885(const Call& c) { (void)c;   const Value c2_67970 = c.fn->held_()[0]; const Value P15_67973 = c.fn->held_()[1];  Value p_67981 = c[0]; Value e_67982 = c[1]; 
return ({ const Value t146800 = c2_67970; const Value t146801 = element(t146800, (truthy(e_67982) ? TX(116) : TX(117))); ({ const Value t146802[] = {({ const Value t146803 = P15_67973; ({ const Value t146804[] = {element(p_67981, 0.0)}; invoke(t146803, NM(113), SITE(99578), t146804, uint32_t(1)); }); }), ({ const Value t146805 = P15_67973; ({ const Value t146806[] = {element(p_67981, 1.0)}; invoke(t146805, NM(270), SITE(99579), t146806, uint32_t(1)); }); })}; call(t146801, t146800, t146802, uint32_t(2)); }); });
}
// tortoise 66748
Value w10919(const Call& c) { (void)c;     Value K_68159 = c[0]; Value q2_68160 = c[1]; Value T5_68161 = c[2]; 
Value X_68162 = ({ Value t147312 = get(q2_68160, NM(78), SITE(99959)); add(t147312, Value((2.4 * std::sin(({ double t147311 = (num(get(K_68159, NM(153), SITE(99960))) * 0.02); (t147311 + (num(({ const Value t147309 = T5_68161; ({ const Value t147310[] = {Value(1.0)}; invoke(t147309, NM(157), SITE(99961), t147310, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t147313 = K_68159; ({ const Value t147314[] = {TX(1124), X_68162, get(q2_68160, NM(138), SITE(99962)), made(SHAPE(1666), {Value(((std::cos(({ double t147317 = (num(get(K_68159, NM(153), SITE(99963))) * 0.02); (t147317 + (num(({ const Value t147315 = T5_68161; ({ const Value t147316[] = {Value(1.0)}; invoke(t147315, NM(157), SITE(99964), t147316, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_68159, NM(153), SITE(99965))) * 1.4)), TX(7631)})}; invoke(t147313, NM(986), SITE(99966), t147314, uint32_t(4)); }); });
return undefined;
}
// function 67189
Value w10955(const Call& c) { (void)c;     const Value t147949 = listOf(c[0]); Value k_68378 = element(t147949, 0.0); Value g_68379 = element(t147949, 1.0); 
return listed({k_68378, Value(function(w10956, "", 3, {g_68379}, 2))});
}
// group6 67323
Value w10989(const Call& c) { (void)c;     Value l_68532 = c[0]; 
return ({ const Value t148186 = global(NM(51), SITE(100504)); ({ const Value t148187[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(512), {l_68532})}; invoke(t148186, NM(453), SITE(100505), t148187, uint32_t(2)); }); });
}
// function 68502
Value w11061(const Call& c) { Globals& G = *now_; (void)c;     Value e_68751 = c[0]; 
return ({ const Value t148547 = ({ const Value t148546[] = {e_68751}; call(G.dry_2257, undefined, t148546, uint32_t(1)); }); !truthy(t148547) ? t148547 : Value(less(get(get(e_68751, NM(150), SITE(100736)), NM(134), SITE(100737)), Value(17.0), 1)); });
}
// species 68571
Value w11063(const Call& c) { (void)c;     Value r_68753 = c[0]; 
return (less(r_68753, Value(0.7), 0) ? listed({TX(1920), Value(0.3), Value(0.8)}) : listed({TX(124), Value(0.5), Value(1.6)}));
}
// function 69210
Value w11111(const Call& c) { (void)c;   const Value R4_68951 = c.fn->held_()[0];  Value p_68958 = c[0]; 
return ({ Arr* t148859 = array(1); spread(t148859, p_68958); const Value t148859r = call(R4_68951, undefined, t148859->a, uint32_t(t148859->n)); keep(t148859); t148859r; });
}
// function 70217
Value w11200(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69559 = c.fn->held_()[0]; const Value T5_69561 = c.fn->held_()[1]; const Value i_69560 = c.fn->held_()[2];   
Value P15_69562 = ({ const Value t150616[] = {K_69559, T5_69561}; call(G.kit3_2296, undefined, t150616, uint32_t(2)); }); Value q2_69563 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t150617 = P15_69562; ({ const Value t150618[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_69563}; invoke(t150617, NM(274), SITE(101945), t150618, uint32_t(2)); }); });
(void)({ const Value t150619 = P15_69562; ({ const Value t150620[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t150619, NM(279), SITE(101946), t150620, uint32_t(2)); }); });
(void)({ const Value t150621 = P15_69562; ({ const Value t150622[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t150623 = K_69559; ({ const Value t150624[] = {({ const Value t150625 = K_69559; ({ const Value t150626[] = {({ const Value t150627 = get(K_69559, NM(191), SITE(101947)); ({ const Value t150628[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t150627, NM(296), SITE(101948), t150628, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t150629 = get(K_69559, NM(191), SITE(101949)); ({ const Value t150630[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t150629, NM(131), SITE(101950), t150630, uint32_t(4)); }); }))))}; invoke(t150625, NM(263), SITE(101951), t150626, uint32_t(3)); }); })}; invoke(t150623, NM(262), SITE(101952), t150624, uint32_t(1)); }); })}; invoke(t150621, NM(274), SITE(101953), t150622, uint32_t(2)); }); });
(void)({ const Value t150631 = P15_69562; ({ const Value t150632[] = {({ const Value t150633 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t150634[] = {Value(function(w11201, "", 1, {}, 2))}; invoke(t150633, NM(16), SITE(101954), t150634, uint32_t(1)); }); }), q2_69563, Value(1.2)}; invoke(t150631, NM(275), SITE(101955), t150632, uint32_t(3)); }); });
(void)({ const Value t150635 = P15_69562; ({ const Value t150636[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_69563}; invoke(t150635, NM(112), SITE(101956), t150636, uint32_t(5)); }); });
(void)({ const Value t150637 = P15_69562; ({ const Value t150638[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_69562, NM(268), SITE(101957)), Value(1.0)}; invoke(t150637, NM(275), SITE(101958), t150638, uint32_t(3)); }); });
(void)({ const Value t150639 = P15_69562; ({ const Value t150640[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150639, NM(286), SITE(101959), t150640, uint32_t(4)); }); });
{
double u_69566 = (Jmod(num(get(K_69559, NM(153), SITE(101960))), 5.0) / 5.0); double v_69567 = Jpow(Jmax(0.0, std::cos((u_69566 * G.TAU7_457))), 10.0);
(void)({ const Value t150641 = P15_69562; ({ const Value t150642[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_69567) + 1.0)), ((u_69566 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_69567))}; invoke(t150641, NM(288), SITE(101961), t150642, uint32_t(5)); }); });
}
(void)({ const Value t150643 = P15_69562; ({ const Value t150644[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_69563, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t150643, NM(95), SITE(101962), t150644, uint32_t(8)); }); });
(void)({ const Value t150645 = P15_69562; ({ const Value t150646[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_69560, NM(136), SITE(101963))}; invoke(t150645, NM(283), SITE(101964), t150646, uint32_t(9)); }); });
(void)({ const Value t150647 = P15_69562; ({ const Value t150648[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_69562, NM(268), SITE(101965)), Value(1.2)}; invoke(t150647, NM(275), SITE(101966), t150648, uint32_t(3)); }); });
double s2_69564 = (0.3 * std::sin((num(get(K_69559, NM(153), SITE(101967))) * 1.4)));
(void)({ const Value t150649 = P15_69562; ({ const Value t150650[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_69564))}), listed({Value(19.0), Value((7.4 + s2_69564))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t150649, NM(274), SITE(101968), t150650, uint32_t(2)); }); });
(void)({ const Value t150651[] = {P15_69562, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2311, undefined, t150651, uint32_t(4)); });
return undefined;
}
// fire 70701
Value w11262(const Call& c) { (void)c;     Value K_69913 = c[0]; Value P15_69914 = c[1]; Value a2_69915 = c[2]; Value b_69916 = c[3]; Value t151503 = c[4]; if (t151503.undef()) t151503 = Value(1.0); Value k_69917 = t151503; 
(void)({ const Value t151504 = P15_69914; ({ const Value t151505[] = {listed({listed({listed({Value((num(a2_69915) - (0.5 * num(k_69917)))), b_69916}), listed({add(a2_69915, Value((0.5 * num(k_69917)))), add(b_69916, Value((0.2 * num(k_69917))))})}), listed({listed({add(a2_69915, Value((0.5 * num(k_69917)))), b_69916}), listed({Value((num(a2_69915) - (0.5 * num(k_69917)))), add(b_69916, Value((0.2 * num(k_69917))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t151504, NM(275), SITE(102497), t151505, uint32_t(3)); }); });
if (less(get(get(K_69913, NM(150), SITE(102498)), NM(133), SITE(102499)), Value(0.4), 1)) {
return undefined;
}
double f3_69918 = (num(get(K_69913, NM(153), SITE(102500))) * 7.0);
(void)({ const Value t151506 = P15_69914; ({ const Value t151507[] = {a2_69915, add(b_69916, Value(0.5)), Value((4.5 * num(k_69917))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_69913, NM(191), SITE(102501)), NM(223), SITE(102502)))))) * (1.0 + (0.1 * std::sin(f3_69918)))))}; invoke(t151506, NM(288), SITE(102503), t151507, uint32_t(5)); }); });
(void)({ const Value t151508 = P15_69914; ({ const Value t151509[] = {listed({listed({Value((num(a2_69915) - (0.36 * num(k_69917)))), add(b_69916, Value(0.1))}), listed({Value((num(a2_69915) - (0.18 * num(k_69917)))), add(b_69916, Value(((0.7 + (0.1 * std::sin(f3_69918))) * num(k_69917))))}), listed({a2_69915, add(b_69916, Value(((0.45 + (0.1 * std::sin((f3_69918 * 1.3)))) * num(k_69917))))}), listed({add(a2_69915, Value((0.12 * num(k_69917)))), add(b_69916, Value(((0.95 + (0.14 * std::sin((f3_69918 * 0.8)))) * num(k_69917))))}), listed({add(a2_69915, Value((0.36 * num(k_69917)))), add(b_69916, Value(0.1))})}), ({ const Value t151510 = K_69913; ({ const Value t151511[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t151510, NM(262), SITE(102504), t151511, uint32_t(2)); }); }), Value(false)}; invoke(t151508, NM(274), SITE(102505), t151509, uint32_t(3)); }); });
(void)({ const Value t151512 = P15_69914; ({ const Value t151513[] = {a2_69915, add(b_69916, Value((1.1 * num(k_69917)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t151512, NM(289), SITE(102506), t151513, uint32_t(7)); }); });
return undefined;
}
// car 70709
Value w11263(const Call& c) { (void)c;     Value P15_69919 = c[0]; Value a2_69920 = c[1]; Value len2_69921 = c[2]; Value q2_69922 = c[3]; Value t151514 = c[4]; if (t151514.undef()) t151514 = Value(1.45); Value top3_69923 = t151514; Value t151515 = c[5]; if (t151515.undef()) t151515 = Value(object()); Value o_69924 = t151515; 
(void)({ const Value t151516 = P15_69919; ({ const Value t151517[] = {listed({listed({Value((num(a2_69920) - (num(len2_69921) / 2.0))), Value(0.35)}), listed({Value((num(a2_69920) - (num(len2_69921) / 2.0))), Value(0.85)}), listed({Value(((num(a2_69920) - (num(len2_69921) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_69920) - (num(len2_69921) * 0.33))), Value(1.02)}), listed({Value((num(a2_69920) - (num(len2_69921) * 0.24))), top3_69923}), listed({add(a2_69920, Value((num(len2_69921) * num(({ const Value t151518 = get(o_69924, NM(95), SITE(102507)); truthy(t151518) ? t151518 : Value(0.16); }))))), top3_69923}), listed({add(a2_69920, Value((num(len2_69921) * num(add(({ const Value t151519 = get(o_69924, NM(95), SITE(102508)); truthy(t151519) ? t151519 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_69920, Value((num(len2_69921) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_69920, Value((num(len2_69921) / 2.0))), Value(0.7)}), listed({add(a2_69920, Value((num(len2_69921) / 2.0))), Value(0.35)})}), q2_69922}; invoke(t151516, NM(274), SITE(102509), t151517, uint32_t(2)); }); });
(void)({ const Value t151520 = P15_69919; ({ const Value t151521[] = {listed({listed({Value((num(a2_69920) - (num(len2_69921) * 0.3))), Value(1.02)}), listed({Value((num(a2_69920) - (num(len2_69921) * 0.225))), Value((num(top3_69923) - 0.1))}), listed({add(a2_69920, Value((num(len2_69921) * (num(({ const Value t151522 = get(o_69924, NM(95), SITE(102510)); truthy(t151522) ? t151522 : Value(0.16); })) - 0.01)))), Value((num(top3_69923) - 0.1))}), listed({add(a2_69920, Value((num(len2_69921) * num(add(({ const Value t151523 = get(o_69924, NM(95), SITE(102511)); truthy(t151523) ? t151523 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t151520, NM(274), SITE(102512), t151521, uint32_t(2)); }); });
for (Walk t151524(listed({Value((((-num(len2_69921)) / 2.0) + 0.85)), Value(((num(len2_69921) / 2.0) - 0.95))})); t151524.next();) { Value b_69925 = t151524.now();
{
(void)({ const Value t151525 = P15_69919; ({ const Value t151526[] = {add(a2_69920, b_69925), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t151525, NM(261), SITE(102513), t151526, uint32_t(4)); }); });
(void)({ const Value t151527 = P15_69919; ({ const Value t151528[] = {add(a2_69920, b_69925), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t151527, NM(261), SITE(102514), t151528, uint32_t(5)); }); });
}
}
(void)({ const Value t151529 = P15_69919; ({ const Value t151530[] = {add(a2_69920, Value((num(len2_69921) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t151529, NM(286), SITE(102515), t151530, uint32_t(4)); }); });
(void)({ const Value t151531 = P15_69919; ({ const Value t151532[] = {Value((num(a2_69920) - (num(len2_69921) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t151531, NM(286), SITE(102516), t151532, uint32_t(4)); }); });
return undefined;
}
// conjurer 71044
Value w11300(const Call& c) { Globals& G = *now_; (void)c;     Value K_70121 = c[0]; Value q2_70122 = c[1]; Value T5_70123 = c[2]; 
if (less(get(get(K_70121, NM(150), SITE(102825)), NM(133), SITE(102826)), Value(0.3), 1)) {
return undefined;
}
Value P15_70124 = f139(K_70121, T5_70123, undefined); double t_70125 = (num(get(K_70121, NM(153), SITE(102827))) * 2.2);
(void)({ const Value t151996 = P15_70124; ({ const Value t151997[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t151996, NM(112), SITE(102828), t151997, uint32_t(5)); }); });
(void)({ const Value t151998[] = {K_70121, q2_70122, Value((-1.1)), made(SHAPE(1729), {Value(1.0), TX(7962), TX(7962), Value(2.0), TX(7963), TX(719)})}; call(G.one4_2322, undefined, t151998, uint32_t(4)); });
{ double e_70126 = 0.0;
for (; (e_70126 < 4.0); (e_70126 = (e_70126 + 1.0))) {
{
double u_70127 = Jmod(((t_70125 / 4.0) + (e_70126 / 4.0)), 1.0);
(void)({ const Value t152000 = P15_70124; ({ const Value t152001[] = {Value(((-0.5) + (1.1 * u_70127))), Value((1.3 + ((3.4 * u_70127) * (1.0 - u_70127)))), Value(0.1), ({ Value t152002 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t152002, e_70126); }), Value(false)}; invoke(t152000, NM(261), SITE(102829), t152001, uint32_t(5)); }); });
}
} }
{ double e_70128 = 0.0;
for (; (e_70128 < 5.0); (e_70128 = (e_70128 + 1.0))) {
(void)({ const Value t152004[] = {K_70121, q2_70122, Value((2.0 + (e_70128 * 0.8))), made(SHAPE(1730), {Value((-1.0)), Value(((e_70128 == 1.0) ? 0.7 : 1.0)), ((e_70128 == 3.0) ? TX(718) : ({ 0.0; undefined; }))}), Value((2.0 + e_70128))}; call(G.one4_2322, undefined, t152004, uint32_t(5)); });
} }
return undefined;
}
// golfcart 71172
Value w11313(const Call& c) { Globals& G = *now_; (void)c;     Value K_70196 = c[0]; Value q2_70197 = c[1]; Value T5_70198 = c[2]; 
Value g_70199 = ({ const Value t152185[] = {K_70196, Value(60.0), Value(4.2), Value((num(({ const Value t152186 = T5_70198; ({ const Value t152187[] = {Value(1.0)}; invoke(t152186, NM(157), SITE(102936), t152187, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t152185, uint32_t(4)); }); const Value t152191 = listOf(({ const Value t152188 = T5_70198; ({ const Value t152189[] = {({ Value t152190 = get(q2_70197, NM(78), SITE(102937)); add(t152190, get(g_70199, NM(7), SITE(102938))); })}; invoke(t152188, NM(54), SITE(102939), t152189, uint32_t(1)); }); })); Value x_70200 = element(t152191, 0.0); Value y_70201 = element(t152191, 1.0); Value P15_70202 = ({ Value t152193 = ({ Obj* t152192 = object(3); copyInto(t152192, T5_70198); t152192->put(NM(7), x_70200); t152192->put(NM(8), y_70201); Value{t152192}; }); f139(K_70196, t152193, made(SHAPE(210), {get(g_70199, NM(144), SITE(102940))})); });
(void)({ const Value t152194 = T5_70198; ({ const Value t152195[] = {x_70200, y_70201, Value(1.4)}; invoke(t152194, NM(340), SITE(102941), t152195, uint32_t(3)); }); });
(void)({ const Value t152196 = P15_70202; ({ const Value t152197[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t152196, NM(112), SITE(102942), t152197, uint32_t(5)); }); });
(void)({ const Value t152198[] = {K_70196, get(q2_70197, NM(138), SITE(102943)), ({ const Value t152199 = P15_70202; ({ const Value t152200[] = {Value((-0.3))}; invoke(t152199, NM(113), SITE(102944), t152200, uint32_t(1)); }); }), ({ const Value t152201 = P15_70202; ({ const Value t152202[] = {Value(0.36)}; invoke(t152201, NM(270), SITE(102945), t152202, uint32_t(1)); }); }), get(q2_70197, NM(140), SITE(102946)), made(SHAPE(1346), {TX(2284), ({ const Value t152203 = get(g_70199, NM(144), SITE(102947)); truthy(t152203) ? t152203 : Value(1.0); }), Value(1.0), TX(2180)})}; call(G.manAt_2323, undefined, t152198, uint32_t(6)); });
(void)({ const Value t152204 = P15_70202; ({ const Value t152205[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_70202, NM(268), SITE(102948)), Value(1.0)}; invoke(t152204, NM(275), SITE(102949), t152205, uint32_t(3)); }); });
(void)({ const Value t152206 = P15_70202; ({ const Value t152207[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t152206, NM(274), SITE(102950), t152207, uint32_t(2)); }); });
(void)({ const Value t152208 = P15_70202; ({ const Value t152209[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_70202, NM(268), SITE(102951)), Value(1.0)}; invoke(t152208, NM(275), SITE(102952), t152209, uint32_t(3)); }); });
(void)({ const Value t152210 = P15_70202; ({ const Value t152211[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t152210, NM(112), SITE(102953), t152211, uint32_t(5)); }); });
for (Walk t152212(listed({Value((-0.8)), Value(0.85)})); t152212.next();) { Value a2_70203 = t152212.now();
(void)({ const Value t152213 = P15_70202; ({ const Value t152214[] = {a2_70203, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152213, NM(261), SITE(102954), t152214, uint32_t(4)); }); });
}
return undefined;
}
// horses 71743
Value w11380(const Call& c) { (void)c;     Value K_70557 = c[0]; Value q2_70558 = c[1]; 
(void)({ const Value t153092 = K_70557; ({ const Value t153093[] = {q2_70558, TX(1081), made(SHAPE(1308), {Value(5.0), Value(18.0)})}; invoke(t153092, NM(1482), SITE(103481), t153093, uint32_t(3)); }); });
return undefined;
}
// function 72483
Value w11449(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71021 = c.fn->held_()[0]; const Value i_71022 = c.fn->held_()[1];  const Value t154447 = listOf(c[0]); Value d_71032 = element(t154447, 0.0); Value o_71033 = element(t154447, 1.0); Value e_71034 = c[1]; 
if (equal(get(o_71033, NM(143), SITE(104311)), TX(969))) {
(void)({ const Value t154448[] = {K_71021, add(get(i_71022, NM(78), SITE(104312)), d_71032), Value((num(get(i_71022, NM(138), SITE(104313))) - 0.6)), get(o_71033, NM(144), SITE(104314)), e_71034}; call(G.chair_2316, undefined, t154448, uint32_t(5)); });
}
(void)({ const Value t154449 = K_71021; ({ const Value t154450[] = {add(get(i_71022, NM(78), SITE(104315)), d_71032), Value((num(get(i_71022, NM(138), SITE(104316))) - 0.6)), ({ Obj* t154451 = object(2); copyInto(t154451, ({ const Value t154452 = K_71021; ({ const Value t154453[] = {add(get(i_71022, NM(136), SITE(104317)), e_71034)}; invoke(t154452, NM(378), SITE(104318), t154453, uint32_t(1)); }); })); copyInto(t154451, o_71033); Value{t154451}; })}; invoke(t154449, NM(156), SITE(104319), t154450, uint32_t(3)); }); });
return undefined;
}
// snow 72791
Value w11463(const Call& c) { (void)c;     Value d_71093 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_71093) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// gum 73382
Value w11524(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154832[] = {Value(6.0), G.gum_2384}; call(G.set6_2371, undefined, t154832, uint32_t(2)); });
}
// walkers 73895
Value w11609(const Call& c) { Globals& G = *now_; (void)c;     Value K_71669 = c[0]; Value q2_71670 = c[1]; Value T5_71671 = c[2]; 
Value n3_71672 = ({ const Value t155340[] = {T5_71671, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2416, undefined, t155340, uint32_t(4)); }); const Value t155342 = listOf(({ const Value t155341[] = {K_71669, q2_71670, T5_71671, Value(34.0), Value(1.2)}; call(G.walkOf_2423, undefined, t155341, uint32_t(5)); })); Value X_71673 = element(t155342, 0.0); Value dir_71674 = element(t155342, 1.0); Value walk6_71675 = element(t155342, 2.0);
{ double j_71676 = 0.0;
for (; less(Value(j_71676), n3_71672, 0); (j_71676 = (j_71676 + 1.0))) {
{
double x_71677 = (num(X_71673) - ((num(dir_71674) * j_71676) * 1.15)); Value i_71678 = ({ Value t155344 = get(q2_71670, NM(140), SITE(104739)); add(t155344, Value((j_71676 * 7.0))); }); Value z_71679 = ({ Value t155345 = get(q2_71670, NM(138), SITE(104740)); add(t155345, Value((0.3 * double(i32(j_71676) & i32(1.0))))); }); Value w_71680 = ({ const Value t155346 = T5_71671; ({ const Value t155347[] = {Value((10.0 + j_71676))}; invoke(t155346, NM(157), SITE(104741), t155347, uint32_t(1)); }); });
if (less(w_71680, Value(0.6), 0)) {
{
(void)f2754(K_71669, Value(x_71677), z_71679, i_71678, made(SHAPE(1294), {dir_71674, add(walk6_71675, Value(j_71676))}));
Value P15_71681 = ({ const Value t155348[] = {K_71669, Value(x_71677), z_71679, get(T5_71671, NM(268), SITE(104742)), dir_71674}; call(G.spot_2409, undefined, t155348, uint32_t(5)); }); Value k_71682 = ({ const Value t155349 = T5_71671; ({ const Value t155350[] = {Value((20.0 + j_71676))}; invoke(t155349, NM(157), SITE(104743), t155350, uint32_t(1)); }); });
if (less(k_71682, Value(0.3), 0)) {
(void)({ const Value t155351[] = {P15_71681, ({ const Value t155352 = T5_71671; ({ const Value t155353[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t155352, NM(181), SITE(104744), t155353, uint32_t(1)); }); }), Value(1.78), ({ const Value t155354 = T5_71671; ({ const Value t155355[] = {({ Value t155356 = G.FRUIT2_2427; element(t155356, Jmod(j_71676, 5.0)); })}; invoke(t155354, NM(181), SITE(104745), t155355, uint32_t(1)); }); })}; call(G.basin_2420, undefined, t155351, uint32_t(4)); });
} else {
if (less(k_71682, Value(0.55), 0)) {
(void)({ const Value t155357[] = {P15_71681, ({ const Value t155358 = T5_71671; ({ const Value t155359[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155358, NM(181), SITE(104746), t155359, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2421, undefined, t155357, uint32_t(3)); });
} else {
if (less(k_71682, Value(0.75), 0)) {
(void)({ const Value t155360[] = {P15_71681, ({ const Value t155361 = T5_71671; ({ const Value t155362[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t155361, NM(181), SITE(104747), t155362, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2422, undefined, t155360, uint32_t(3)); });
} else {
(void)({ const Value t155363 = P15_71681; ({ const Value t155364[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t155365 = T5_71671; ({ const Value t155366[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t155365, NM(181), SITE(104748), t155366, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_71681, NM(264), SITE(104749))))))}; invoke(t155363, NM(275), SITE(104750), t155364, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t155367 = T5_71671; ({ const Value t155368[] = {Value((30.0 + j_71676))}; invoke(t155367, NM(157), SITE(104751), t155368, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t155369 = K_71669; ({ const Value t155370[] = {Value((x_71677 - (num(dir_71674) * 0.8))), z_71679, ({ Obj* t155371 = object(4); copyInto(t155371, ({ const Value t155372 = K_71669; ({ const Value t155373[] = {add(i_71678, Value(3.0))}; invoke(t155372, NM(378), SITE(104752), t155373, uint32_t(1)); }); })); t155371->put(NM(163), Value(0.6)); t155371->put(NM(144), dir_71674); t155371->put(NM(141), Value((num(walk6_71675) * 1.5))); Value{t155371}; })}; invoke(t155369, NM(156), SITE(104753), t155370, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t155374 = K_71669; ({ const Value t155375[] = {Value(x_71677), z_71679, ({ Obj* t155376 = object(6); copyInto(t155376, ({ const Value t155377 = K_71669; ({ const Value t155378[] = {i_71678}; invoke(t155377, NM(378), SITE(104754), t155378, uint32_t(1)); }); })); t155376->put(NM(144), dir_71674); t155376->put(NM(141), add(walk6_71675, Value(j_71676))); t155376->put(NM(103), Value((less(({ const Value t155379 = T5_71671; ({ const Value t155380[] = {Value((40.0 + j_71676))}; invoke(t155379, NM(157), SITE(104755), t155380, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t155376->put(NM(104), ({ const Value t155381[] = {K_71669, i_71678}; call(G.shirtOf_2419, undefined, t155381, uint32_t(2)); })); t155376->put(NM(58), (less(({ const Value t155382 = T5_71671; ({ const Value t155383[] = {Value((41.0 + j_71676))}; invoke(t155382, NM(157), SITE(104756), t155383, uint32_t(1)); }); }), Value(0.3), 0) ? TX(81) : ({ 0.0; undefined; }))); Value{t155376}; })}; invoke(t155374, NM(156), SITE(104757), t155375, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// top3 74820
double f11721(double a2_72307, double h4_72299, Value i_72290) { Globals& G = *now_; 
return ((h4_72299 * (1.0 - (0.28 * Jpow(std::fabs(a2_72307), 1.6)))) + (6.0 * num(({ const Value t157470[] = {get(i_72290, NM(136), SITE(106190)), Value(3.0), Value((a2_72307 * 5.0))}; call(G.noise_260, undefined, t157470, uint32_t(3)); }))));
}
// function 75586
Value w11775(const Call& c) { (void)c;   const Value K2_72583 = c.fn->held_()[0]; const Value X_72580 = c.fn->held_()[1]; const Value z_72581 = c.fn->held_()[2]; const Value o_72582 = c.fn->held_()[3];   
return ({ const Value t158265 = K2_72583; ({ const Value t158266[] = {X_72580, z_72581, o_72582}; invoke(t158265, NM(156), SITE(106690), t158266, uint32_t(3)); }); });
}
// set7 76359
Value w11877(const Call& c) { (void)c;     Value n3_72925 = c[0]; Value f3_72926 = c[1]; 
return ({ const Value t159245 = global(NM(174), SITE(107268)); ({ const Value t159246[] = {made(SHAPE(12), {n3_72925}), Value(function(w11878, "", 2, {f3_72926}, 2))}; invoke(t159245, NM(130), SITE(107269), t159246, uint32_t(2)); }); });
}
// jungle 76460
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73027 = c[0]; 
double lean5_73028 = ((num(({ const Value t159371[] = {s2_73027, Value(1.0)}; call(G.hash_259, undefined, t159371, uint32_t(2)); })) - 0.5) * 0.16); Value m3_73029 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.6)}), listed({Value(0.02), Value(0.6)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})});
(void)f11891(4.0, 0.33, 0.46, 0.13, 0.085, 0.0, m3_73029, s2_73027, lean5_73028);
(void)f11891(5.0, 0.36, 0.6, 0.14, 0.1, 10.0, m3_73029, s2_73027, lean5_73028);
(void)f11891(4.0, 0.27, 0.74, 0.14, 0.1, 20.0, m3_73029, s2_73027, lean5_73028);
(void)f11891(2.0, 0.13, 0.87, 0.13, 0.09, 30.0, m3_73029, s2_73027, lean5_73028);
if (less(({ const Value t159372[] = {s2_73027, Value(2.0)}; call(G.hash_259, undefined, t159372, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t159373 = m3_73029; ({ const Value t159374[] = {({ const Value t159375[] = {Value((num(s2_73027) * 5.0)), Value(((lean5_73028 * 0.6) + ((num(({ const Value t159376[] = {s2_73027, Value(3.0)}; call(G.hash_259, undefined, t159376, uint32_t(2)); })) - 0.5) * 0.16))), Value(0.945), Value(0.09), Value(0.055), Value(11.0), Value(0.24)}; call(G.blob2_2506, undefined, t159375, uint32_t(7)); })}; invoke(t159373, NM(2), SITE(107301), t159374, uint32_t(1)); }); });
}
Value bark2_73031 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.34)}), listed({Value((-0.17)), Value(0.5)}), listed({Value((-0.158)), Value(0.51)}), listed({Value((-0.014)), Value(0.42)}), listed({Value((-0.022)), Value(0.6)}), listed({Value((-0.008)), Value(0.6)}), listed({Value(0.008), Value(0.42)}), listed({Value(0.13), Value(0.53)}), listed({Value(0.142), Value(0.52)}), listed({Value(0.022), Value(0.34)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
Value ropes_73032 = Value(array());
{ double i_73042 = 0.0;
for (; (i_73042 < 3.0); (i_73042 = (i_73042 + 1.0))) {
{
double x_73043 = ((num(({ const Value t159378[] = {s2_73027, Value((30.0 + i_73042))}; call(G.hash_259, undefined, t159378, uint32_t(2)); })) - 0.5) * 0.56); double y02_73044 = 0.42;
(void)({ const Value t159379 = ropes_73032; ({ const Value t159380[] = {({ const Value t159381[] = {Value(x_73043), Value(y02_73044), Value((x_73043 + (0.02 * (num(({ const Value t159382[] = {s2_73027, Value((40.0 + i_73042))}; call(G.hash_259, undefined, t159382, uint32_t(2)); })) - 0.5)))), Value(((y02_73044 - 0.1) - (0.2 * num(({ const Value t159383[] = {s2_73027, Value((50.0 + i_73042))}; call(G.hash_259, undefined, t159383, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2503, undefined, t159381, uint32_t(5)); })}; invoke(t159379, NM(2), SITE(107302), t159380, uint32_t(1)); }); });
}
} }
Value g_73033 = ({ const Value t159384[] = {({ Arr* t159385 = array(2); spread(t159385, m3_73029); spread(t159385, ropes_73032); Value{t159385}; })}; call(G.many3_2502, undefined, t159384, uint32_t(1)); });
(void)({ const Value t159387 = ({ const Value t159386[] = {m3_73029}; call(G.many3_2502, undefined, t159386, uint32_t(1)); }); set(g_73033, NM(1867), t159387, SITE(107303)); t159387; });
(void)({ const Value t159389 = ({ const Value t159388 = bark2_73031; set(get(g_73033, NM(1867), SITE(107304)), NM(229), t159388, SITE(107305)); t159388; }); set(g_73033, NM(229), t159389, SITE(107306)); t159389; });
(void)({ const double t159390 = 24.0; set(g_73033, NM(1456), Value(t159390), SITE(107307)); t159390; });
(void)({ const Value t159391 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.36)), Value(0.4)}), listed({Value((-0.48)), Value(0.54)}), listed({Value((-0.42)), Value(0.72)}), listed({Value((-0.24)), Value(0.9)}), listed({Value((-0.04)), Value(1.0)}), listed({Value(0.16), Value(0.96)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.49), Value(0.6)}), listed({Value(0.4), Value(0.42)}), listed({Value(0.02), Value(0.36)}), listed({Value(0.03), Value(0.0)})}); set(g_73033, NM(362), t159391, SITE(107308)); t159391; });
return g_73033;
}
// foot4 77245
Value w11929(const Call& c) { (void)c;     Value K_73162 = c[0]; Value X_73163 = c[1]; Value z_73164 = c[2]; 
return listed({({ const Value t159641 = K_73162; ({ const Value t159642[] = {X_73163, z_73164}; invoke(t159641, NM(322), SITE(107417), t159642, uint32_t(2)); }); }), ({ Value t159649 = ({ const Value t159643 = K_73162; ({ const Value t159644[] = {(less(z_73164, Value(52.0), 0) ? ({ const Value t159645 = get(K_73162, NM(149), SITE(107418)); ({ const Value t159646[] = {X_73163}; invoke(t159645, NM(42), SITE(107419), t159646, uint32_t(1)); }); }) : ({ const Value t159647 = get(K_73162, NM(79), SITE(107420)); ({ const Value t159648[] = {X_73163, z_73164}; invoke(t159647, NM(54), SITE(107421), t159648, uint32_t(2)); }); })), z_73164}; invoke(t159643, NM(323), SITE(107422), t159644, uint32_t(2)); }); }); add(t159649, Value((less(z_73164, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t159650 = get(K_73162, NM(201), SITE(107423)); (num(t159650) / num(add(z_73164, get(K_73162, NM(313), SITE(107424))))); }))});
}
// function 77467
Value w11948(const Call& c) { Globals& G = *now_; (void)c;   const double a2_73334 = num(c.fn->held_()[0]); const double w_73335 = num(c.fn->held_()[1]); const double y_73337 = num(c.fn->held_()[2]); const double up6_73336 = num(c.fn->held_()[3]);  Value u_73341 = c[0]; 
return listed({listed({({ const Value t160082[] = {Value((a2_73334 - 1.4)), Value(((a2_73334 + w_73335) + 1.4)), u_73341}; call(G.mix3_256, undefined, t160082, uint32_t(3)); }), Value(((y_73337 + up6_73336) + 1.4))}), listed({({ const Value t160083[] = {Value((a2_73334 + 1.1)), Value(((a2_73334 + w_73335) - 1.1)), u_73341}; call(G.mix3_256, undefined, t160083, uint32_t(3)); }), Value(((y_73337 + up6_73336) + 4.8))})});
}
// function 78074
Value w11992(const Call& c) { (void)c;     Value a2_73781 = c[0]; 
return listed({listed({a2_73781, Value(0.0)}), listed({a2_73781, Value(2.3)})});
}
// buffalo 78205
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value K_73882 = c[0]; Value q2_73883 = c[1]; Value T5_73884 = c[2]; 
const Value t161820 = T5_73884; needObject(t161820); Value r_73885 = get(t161820, NM(157), SITE(108852)); double n3_73886 = (1.0 + double(i32((num(({ const Value t161821[] = {Value(1.0)}; call(r_73885, undefined, t161821, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_73887 = 0.0;
for (; (j_73887 < 3.0); (j_73887 = (j_73887 + 1.0))) {
if (less(({ const Value t161823[] = {Value((12.0 + j_73887))}; call(r_73885, undefined, t161823, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t161824 = K_73882; ({ const Value t161825[] = {TX(8205), ({ double t161828 = ({ double t161826 = (num(get(q2_73883, NM(78), SITE(108853))) - 6.0); (t161826 + (j_73887 * 4.0)); }); add(Value(t161828), ({ const Value t161827[] = {Value((15.0 + j_73887))}; call(r_73885, undefined, t161827, uint32_t(1)); })); }), add(get(q2_73883, NM(138), SITE(108854)), Value(1.0)), made(SHAPE(1683), {Value((truthy(double(i32(j_73887) & i32(1.0))) ? 1.0 : (-1.0))), TX(8206)})}; invoke(t161824, NM(986), SITE(108855), t161825, uint32_t(4)); }); });
}
} }
{ double j_73888 = 0.0;
for (; (j_73888 < n3_73886); (j_73888 = (j_73888 + 1.0))) {
{
Value X_73889 = ({ Value t161832 = ({ Value t161830 = get(q2_73883, NM(78), SITE(108856)); add(t161830, Value(((j_73888 - (n3_73886 / 2.0)) * 4.4))); }); add(t161832, Value((2.0 * num(({ const Value t161831[] = {Value((3.0 + j_73888))}; call(r_73885, undefined, t161831, uint32_t(1)); }))))); }); double dir_73890 = (less(({ const Value t161833[] = {Value((6.0 + j_73888))}; call(r_73885, undefined, t161833, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t161834 = K_73882; ({ const Value t161835[] = {TX(1209), X_73889, get(q2_73883, NM(138), SITE(108857)), made(SHAPE(1834), {Value(dir_73890), ({ const Value t161836[] = {Value(std::sin(({ double t161839 = ({ double t161837 = (num(get(K_73882, NM(153), SITE(108858))) * 0.13); (t161837 + (j_73888 * 2.0)); }); (t161839 + (num(({ const Value t161838[] = {Value(2.0)}; call(r_73885, undefined, t161838, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_258, undefined, t161836, uint32_t(3)); }), ((Jmod(j_73888, 3.0) == 2.0) ? TX(8207) : TX(7607)), Value(({ double t161840 = (num(get(K_73882, NM(153), SITE(108859))) * 1.4); (t161840 + j_73888); })), TX(8208)})}; invoke(t161834, NM(986), SITE(108860), t161835, uint32_t(4)); }); });
if ((!truthy(j_73888) && less(({ const Value t161841[] = {Value(9.0)}; call(r_73885, undefined, t161841, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t161843 = listOf(({ const Value t161842[] = {K_73882, X_73889, get(q2_73883, NM(138), SITE(108861))}; call(G.foot4_2539, undefined, t161842, uint32_t(3)); })); Value x_73891 = element(t161843, 0.0); Value y_73892 = element(t161843, 1.0); Value m3_73893 = element(t161843, 2.0); Value P15_73894 = ({ const Value t161844[] = {K_73882, x_73891, y_73892, m3_73893, get(T5_73884, NM(268), SITE(108862)), Value(dir_73890)}; call(G.pen5_2492, undefined, t161844, uint32_t(6)); });
if (less(m3_73893, Value(3.0), 1)) {
{
(void)({ const Value t161845 = P15_73894; ({ const Value t161846[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t161847 = T5_73884; ({ const Value t161848[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t161847, NM(181), SITE(108863), t161848, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_73893))))}; invoke(t161845, NM(275), SITE(108864), t161846, uint32_t(3)); }); });
(void)({ const Value t161849 = P15_73894; ({ const Value t161850[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t161851 = T5_73884; ({ const Value t161852[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t161851, NM(181), SITE(108865), t161852, uint32_t(1)); }); })}; invoke(t161849, NM(274), SITE(108866), t161850, uint32_t(2)); }); });
(void)({ const Value t161853 = P15_73894; ({ const Value t161854[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t161855 = T5_73884; ({ const Value t161856[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t161855, NM(181), SITE(108867), t161856, uint32_t(1)); }); })}; invoke(t161853, NM(261), SITE(108868), t161854, uint32_t(4)); }); });
(void)({ const Value t161857[] = {K_73882, ({ const Value t161858 = P15_73894; ({ const Value t161859[] = {Value((-0.1))}; invoke(t161858, NM(113), SITE(108869), t161859, uint32_t(1)); }); }), y_73892, m3_73893, Value(2.2), Value(0.24), get(q2_73883, NM(138), SITE(108870))}; call(G.cone4_2537, undefined, t161857, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// jeeps 79846
Value w12087(const Call& c) { Globals& G = *now_; (void)c;     Value K_74493 = c[0]; Value i_74494 = c[1]; Value T5_74495 = c[2]; 
const Value t163541 = T5_74495; needObject(t163541); Value r_74496 = get(t163541, NM(157), SITE(109973)); Value H6_74497 = Value(function(w12088, "H6", 1, {K_74493, i_74494}, 2)); double n3_74498 = (5.0 + double(i32((num(({ const Value t163542[] = {Value(1.0)}; call(r_74496, undefined, t163542, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_74499 = ({ const Value t163543[] = {K_74493, T5_74495}; call(G.P0_2568, undefined, t163543, uint32_t(2)); });
{ double e_74501 = 0.0;
for (; (e_74501 < n3_74498); (e_74501 = (e_74501 + 1.0))) {
(void)({ const Value t163545 = K_74493; ({ const Value t163546[] = {made(SHAPE(461), {TX(2139), Value(({ double t163547 = (num(get(i_74494, NM(78), SITE(109974))) - 13.0); (t163547 + (e_74501 * 5.6)); })), Value((less(({ const Value t163548[] = {Value(2.0)}; call(r_74496, undefined, t163548, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t163550 = listed({TX(8233), TX(8234), TX(8235), TX(8236), TX(8237), TX(8238), TX(6736)}); element(t163550, Jmod(num(({ double t163549 = e_74501; add(Value(t163549), get(i_74494, NM(136), SITE(109975))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_74494, NM(138), SITE(109976)), H6_74497}; invoke(t163545, NM(1510), SITE(109977), t163546, uint32_t(3)); }); });
} }
(void)({ const Value t163551 = P15_74499; ({ const Value t163552[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t163553 = T5_74495; ({ const Value t163554[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t163553, NM(269), SITE(109978), t163554, uint32_t(1)); }); })}; invoke(t163551, NM(274), SITE(109979), t163552, uint32_t(2)); }); });
(void)({ const Value t163555 = P15_74499; ({ const Value t163556[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t163557 = T5_74495; ({ const Value t163558[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t163557, NM(269), SITE(109980), t163558, uint32_t(1)); }); })}; invoke(t163555, NM(112), SITE(109981), t163556, uint32_t(5)); }); });
(void)({ const Value t163559 = K_74493; ({ const Value t163560[] = {Value((num(get(i_74494, NM(78), SITE(109982))) - 19.0)), Value((num(get(i_74494, NM(138), SITE(109983))) - 0.6)), ({ Obj* t163561 = object(3); copyInto(t163561, ({ const Value t163562 = K_74493; ({ const Value t163563[] = {get(i_74494, NM(136), SITE(109984))}; invoke(t163562, NM(378), SITE(109985), t163563, uint32_t(1)); }); })); t163561->put(NM(58), TX(717)); t163561->put(NM(144), Value((-1.0))); Value{t163561}; })}; invoke(t163559, NM(156), SITE(109986), t163560, uint32_t(3)); }); });
{ double e_74502 = 0.0;
for (; (e_74502 < 2.0); (e_74502 = (e_74502 + 1.0))) {
(void)({ const Value t163565 = K_74493; ({ const Value t163566[] = {Value(({ double t163567 = (num(get(i_74494, NM(78), SITE(109987))) - 15.5); (t163567 + (e_74502 * 1.2)); })), Value((num(get(i_74494, NM(138), SITE(109988))) - 1.4)), ({ Obj* t163568 = object(3); copyInto(t163568, ({ const Value t163569 = K_74493; ({ const Value t163570[] = {({ Value t163571 = add(get(i_74494, NM(136), SITE(109989)), Value(2.0)); add(t163571, Value(e_74502)); })}; invoke(t163569, NM(378), SITE(109990), t163570, uint32_t(1)); }); })); t163568->put(NM(143), (truthy(e_74502) ? TX(1063) : TX(70))); t163568->put(NM(144), Value(1.0)); Value{t163568}; })}; invoke(t163565, NM(156), SITE(109991), t163566, uint32_t(3)); }); });
} }
if (less(get(get(K_74493, NM(191), SITE(109992)), NM(223), SITE(109993)), Value(0.01), 1)) {
(void)({ const Value t163572[] = {K_74493, P15_74499, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM15_2565, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t163572, uint32_t(6)); });
}
return undefined;
}
// noviceride 80605
Value w12154(const Call& c) { Globals& G = *now_; (void)c;     Value K_75059 = c[0]; Value q2_75060 = c[1]; Value T5_75061 = c[2]; 
double dir_75062 = (less(({ const Value t165242 = T5_75061; ({ const Value t165243[] = {Value(1.0)}; invoke(t165242, NM(157), SITE(111012), t165243, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75063 = (Jmod((Jmod(({ double t165246 = (num(get(K_75059, NM(153), SITE(111013))) * 0.7); (t165246 + (num(({ const Value t165244 = T5_75061; ({ const Value t165245[] = {Value(2.0)}; invoke(t165244, NM(157), SITE(111014), t165245, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_75064 = get(T5_75061, NM(181), SITE(111015)); Value a2_75065 = get(get(K_75059, NM(159), SITE(111016)), NM(30), SITE(111017));
(void)({ Value t165249 = get(K_75059, NM(159), SITE(111018)); ({ const double t165248 = (num(a2_75065) * num(({ const Value t165247[] = {Value(std::fabs(u_75063)), Value(35.0), Value(30.0)}; call(G.ease_258, undefined, t165247, uint32_t(3)); }))); set(t165249, NM(30), Value(t165248), SITE(111019)); t165248; }); });
{ double j_75066 = 0.0;
for (; (j_75066 < 3.0); (j_75066 = (j_75066 + 1.0))) {
{
Value X_75067 = ({ Value t165251 = get(q2_75060, NM(78), SITE(111020)); add(t165251, Value((dir_75062 * (u_75063 - (j_75066 * 4.0))))); }); const Value t165253 = listOf(({ const Value t165252[] = {K_75059, X_75067, get(q2_75060, NM(138), SITE(111021))}; call(G.foot4_2539, undefined, t165252, uint32_t(3)); })); Value x_75068 = element(t165253, 0.0); Value y_75069 = element(t165253, 1.0); Value m3_75070 = element(t165253, 2.0); Value P15_75071 = ({ const Value t165254[] = {K_75059, x_75068, y_75069, m3_75070, get(T5_75061, NM(268), SITE(111022)), Value(dir_75062)}; call(G.pen5_2492, undefined, t165254, uint32_t(6)); });
(void)({ const Value t165255 = K_75059; ({ const Value t165256[] = {TX(1081), X_75067, get(q2_75060, NM(138), SITE(111023)), made(SHAPE(1848), {Value(dir_75062), Value(((u_75063 * 1.5) + j_75066)), ({ Value t165257 = listed({TX(1137), TX(7594), TX(8251)}); element(t165257, j_75066); }), ({ Value t165258 = get(K_75059, NM(153), SITE(111024)); add(t165258, Value(j_75066)); }), Value(0.84)})}; invoke(t165255, NM(986), SITE(111025), t165256, uint32_t(4)); }); });
(void)({ const Value t165259 = P15_75071; ({ const Value t165260[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t165261[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_75064, undefined, t165261, uint32_t(1)); })}; invoke(t165259, NM(512), SITE(111026), t165260, uint32_t(2)); }); });
(void)({ const Value t165262 = P15_75071; ({ const Value t165263[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t165264[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_75064, undefined, t165264, uint32_t(1)); })}; invoke(t165262, NM(274), SITE(111027), t165263, uint32_t(2)); }); });
(void)({ const Value t165265 = P15_75071; ({ const Value t165266[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t165267[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_75064, undefined, t165267, uint32_t(1)); })}; invoke(t165265, NM(261), SITE(111028), t165266, uint32_t(4)); }); });
(void)({ const Value t165268 = P15_75071; ({ const Value t165269[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t165270[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_75064, undefined, t165270, uint32_t(1)); })}; invoke(t165268, NM(274), SITE(111029), t165269, uint32_t(2)); }); });
(void)({ const Value t165271 = K_75059; ({ const Value t165272[] = {Value((num(X_75067) - (dir_75062 * 0.9))), Value((num(get(q2_75060, NM(138), SITE(111030))) - 0.3)), ({ Obj* t165273 = object(3); copyInto(t165273, ({ const Value t165274 = K_75059; ({ const Value t165275[] = {({ Value t165276 = get(q2_75060, NM(140), SITE(111031)); add(t165276, Value(j_75066)); })}; invoke(t165274, NM(378), SITE(111032), t165275, uint32_t(1)); }); })); t165273->put(NM(141), Value(((u_75063 * 4.2) + j_75066))); t165273->put(NM(144), Value(dir_75062)); Value{t165273}; })}; invoke(t165271, NM(156), SITE(111033), t165272, uint32_t(3)); }); });
(void)({ const Value t165277 = P15_75071; ({ const Value t165278[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T5_75061, NM(268), SITE(111034)), Value(1.2)}; invoke(t165277, NM(275), SITE(111035), t165278, uint32_t(3)); }); });
(void)({ const Value t165279 = P15_75071; ({ const Value t165280[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t165281[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_75064, undefined, t165281, uint32_t(1)); })}; invoke(t165279, NM(512), SITE(111036), t165280, uint32_t(2)); }); });
}
} }
{ double j_75072 = 0.0;
for (; (j_75072 < 3.0); (j_75072 = (j_75072 + 1.0))) {
{
(void)({ const Value t165283 = K_75059; ({ const Value t165284[] = {({ Value t165285 = get(q2_75060, NM(78), SITE(111037)); add(t165285, Value((dir_75062 * ((u_75063 + 3.4) + (j_75072 * 1.2))))); }), get(q2_75060, NM(138), SITE(111038)), ({ Obj* t165286 = object(3); copyInto(t165286, ({ const Value t165287 = K_75059; ({ const Value t165288[] = {({ Value t165289 = add(get(q2_75060, NM(140), SITE(111039)), Value(5.0)); add(t165289, Value(j_75072)); })}; invoke(t165287, NM(378), SITE(111040), t165288, uint32_t(1)); }); })); t165286->put(NM(141), Value(((u_75063 * 4.2) + j_75072))); t165286->put(NM(144), Value(dir_75062)); Value{t165286}; })}; invoke(t165283, NM(156), SITE(111041), t165284, uint32_t(3)); }); });
const Value t165292 = listOf(({ const Value t165290[] = {K_75059, ({ Value t165291 = get(q2_75060, NM(78), SITE(111042)); add(t165291, Value((dir_75062 * ((u_75063 + 3.4) + (j_75072 * 1.2))))); }), get(q2_75060, NM(138), SITE(111043))}; call(G.foot4_2539, undefined, t165290, uint32_t(3)); })); Value x_75073 = element(t165292, 0.0); Value y_75074 = element(t165292, 1.0); Value m3_75075 = element(t165292, 2.0); Value P15_75076 = ({ const Value t165293[] = {K_75059, x_75073, y_75074, m3_75075, get(T5_75061, NM(268), SITE(111044)), Value(dir_75062)}; call(G.pen5_2492, undefined, t165293, uint32_t(6)); });
if ((j_75072 < 2.0)) {
(void)({ const Value t165294 = P15_75076; ({ const Value t165295[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t165296[] = {(truthy(j_75072) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_75064, undefined, t165296, uint32_t(1)); })}; invoke(t165294, NM(261), SITE(111045), t165295, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t165297 = a2_75065; set(get(K_75059, NM(159), SITE(111046)), NM(30), t165297, SITE(111047)); t165297; });
return undefined;
}
// function 81783
Value w12240(const Call& c) { (void)c;   Box* f3_75667 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __75668 = c[0]; Value e_75669 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_75669) * 1.186))), Value((num(f3_75667->v) * 5.0))}), listed({Value(((-17.2) + (num(e_75669) * 1.186))), Value(((num(f3_75667->v) * 5.0) + 1.0))})});
}
// caravan 81984
Value w12264(const Call& c) { Globals& G = *now_; (void)c;     Value K_75801 = c[0]; Value q2_75802 = c[1]; Value T5_75803 = c[2]; 
double dir_75804 = (less(({ const Value t167345 = T5_75803; ({ const Value t167346[] = {Value(1.0)}; invoke(t167345, NM(157), SITE(112221), t167346, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167348 = listOf(({ const Value t167347[] = {K_75801, T5_75803, Value(0.9), Value(36.0)}; call(G.pace2_2634, undefined, t167347, uint32_t(4)); })); Value u_75805 = element(t167348, 0.0); Value a2_75806 = element(t167348, 1.0); double n3_75807 = (3.0 + double(i32((num(({ const Value t167349 = T5_75803; ({ const Value t167350[] = {Value(2.0)}; invoke(t167349, NM(157), SITE(112222), t167350, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_75808 = get(T5_75803, NM(181), SITE(112223));
(void)({ const Value t167351[] = {K_75801, a2_75806, Value(function(w12265, "", 0, {K_75801, q2_75802, Value(dir_75804), u_75805, Value(n3_75807), T5_75803, f3_75808}, 2))}; call(G.faded_2635, undefined, t167351, uint32_t(3)); });
return undefined;
}
// species 82643
Value w12324(const Call& c) { (void)c;     Value r_76080 = c[0]; 
return (less(r_76080, Value(0.3), 0) ? listed({TX(2069), Value(6.0), Value(10.0)}) : (less(r_76080, Value(0.56), 0) ? listed({TX(8278), Value(2.6), Value(4.6)}) : (less(r_76080, Value(0.74), 0) ? listed({TX(8146), Value(9.0), Value(16.0)}) : (less(r_76080, Value(0.9), 0) ? listed({TX(2068), Value(6.0), Value(10.0)}) : listed({TX(97), Value(1.0), Value(2.2)})))));
}
// sabal 84897
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76556 = c[0]; 
double lean5_76557 = ((num(({ const Value t168876[] = {s2_76556, Value(1.0)}; call(G.hash_259, undefined, t168876, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_76558 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_76557 + 0.02)), Value(0.8)}), listed({Value((lean5_76557 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_76559 = listed({bark2_76558});
{ double i_76561 = 0.0;
for (; (i_76561 < 13.0); (i_76561 = (i_76561 + 1.0))) {
{
Value a2_76562 = ({ Value t168880 = ({ const Value t168878[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_76561 / 12.0))}; call(G.mix3_256, undefined, t168878, uint32_t(3)); }); add(t168880, Value((0.12 * (num(({ const Value t168879[] = {s2_76556, Value(i_76561)}; call(G.hash_259, undefined, t168879, uint32_t(2)); })) - 0.5)))); }); double L3_76563 = (0.17 + (0.05 * num(({ const Value t168881[] = {s2_76556, Value(i_76561), Value(3.0)}; call(G.hash_259, undefined, t168881, uint32_t(3)); })))); double x_76564 = (lean5_76557 + ((std::cos(num(a2_76562)) * L3_76563) * 0.55)); double y_76565 = (0.8 + ((std::sin(num(a2_76562)) * L3_76563) * 0.55)); Value fan3_76566 = listed({listed({Value(lean5_76557), Value(0.8)})});
{ double e_76567 = 0.0;
for (; (e_76567 <= 6.0); (e_76567 = (e_76567 + 1.0))) {
{
Value b_76568 = add(a2_76562, Value(((e_76567 - 3.0) * 0.2))); double r_76569 = (L3_76563 * (truthy(double(i32(e_76567) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t168883 = fan3_76566; ({ const Value t168884[] = {listed({Value((x_76564 + ((std::cos(num(b_76568)) * r_76569) * 0.6))), Value(((y_76565 + ((std::sin(num(b_76568)) * r_76569) * 0.6)) - ((0.02 * std::fabs((e_76567 - 3.0))) * 0.3)))})}; invoke(t168883, NM(2), SITE(113112), t168884, uint32_t(1)); }); });
}
} }
(void)({ const Value t168885 = m3_76559; ({ const Value t168886[] = {fan3_76566}; invoke(t168885, NM(2), SITE(113113), t168886, uint32_t(1)); }); });
}
} }
Value g_76560 = ({ const Value t168887[] = {m3_76559}; call(G.many3_2502, undefined, t168887, uint32_t(1)); });
(void)({ const Value t168888 = bark2_76558; set(g_76560, NM(229), t168888, SITE(113114)); t168888; });
(void)({ const double t168889 = 14.0; set(g_76560, NM(1456), Value(t168889), SITE(113115)); t168889; });
(void)({ const Value t168890 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_76557 - 0.02)), Value(0.66)}), listed({Value((lean5_76557 - 0.16)), Value(0.7)}), listed({Value((lean5_76557 - 0.18)), Value(0.86)}), listed({Value(lean5_76557), Value(1.0)}), listed({Value((lean5_76557 + 0.18)), Value(0.87)}), listed({Value((lean5_76557 + 0.16)), Value(0.7)}), listed({Value((lean5_76557 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_76560, NM(362), t168890, SITE(113116)); t168890; });
return g_76560;
}
// seagrape 84975
Value w12494(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76606 = c[0]; 
Value m3_76607 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_76609 = 0.0;
for (; (i_76609 < 9.0); (i_76609 = (i_76609 + 1.0))) {
{
double u_76610 = (((i_76609 / 8.0) * 2.0) - 1.0);
(void)({ const Value t168964 = m3_76607; ({ const Value t168965[] = {({ const Value t168966[] = {Value(({ double t168967 = (num(s2_76606) * 5.0); (t168967 + i_76609); })), Value((u_76610 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_76610 * u_76610))) * num(({ const Value t168968[] = {s2_76606, Value(i_76609)}; call(G.hash_259, undefined, t168968, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t168966, uint32_t(7)); })}; invoke(t168964, NM(2), SITE(113141), t168965, uint32_t(1)); }); });
}
} }
(void)({ const Value t168969 = m3_76607; ({ const Value t168970[] = {({ const Value t168971[] = {s2_76606, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t168971, uint32_t(7)); })}; invoke(t168969, NM(2), SITE(113142), t168970, uint32_t(1)); }); });
Value g_76608 = ({ const Value t168972[] = {m3_76607}; call(G.many3_2502, undefined, t168972, uint32_t(1)); });
(void)({ const Value t168973 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_76608, NM(362), t168973, SITE(113143)); t168973; });
return g_76608;
}
// function 85332
Value w12517(const Call& c) { (void)c;     Value __76659 = c[0]; Value s2_76660 = c[1]; 
return ({ const Value t169051 = global(NM(174), SITE(113163)); ({ const Value t169052[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w12518, "", 2, {s2_76660}, 2))}; invoke(t169051, NM(130), SITE(113164), t169052, uint32_t(2)); }); });
}
// function 85805
Value w12553(const Call& c) { (void)c;   const double w_76986 = num(c.fn->held_()[0]);  Value __76989 = c[0]; Value e_76990 = c[1]; 
return listed({listed({Value(((((-w_76986) / 2.0) - 2.0) + ((num(e_76990) * (w_76986 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_76986) / 2.0) - 2.0) + ((num(e_76990) * (w_76986 + 4.0)) / 6.0))), Value(3.4)})});
}
// whale 86481
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value K_77450 = c[0]; Value q2_77451 = c[1]; Value T5_77452 = c[2]; 
double m3_77453 = ({ Value t171580 = get(K_77450, NM(201), SITE(114672)); (num(t171580) / num(({ Value t171579 = get(q2_77451, NM(138), SITE(114673)); add(t171579, get(K_77450, NM(313), SITE(114674))); }))); }); Value P15_77454 = ({ const Value t171581[] = {K_77450, ({ const Value t171582 = K_77450; ({ const Value t171583[] = {get(q2_77451, NM(78), SITE(114675)), get(q2_77451, NM(138), SITE(114676))}; invoke(t171582, NM(322), SITE(114677), t171583, uint32_t(2)); }); }), ({ const Value t171584 = K_77450; ({ const Value t171585[] = {Value(0.0), get(q2_77451, NM(138), SITE(114678))}; invoke(t171584, NM(323), SITE(114679), t171585, uint32_t(2)); }); }), Value(m3_77453), get(T5_77452, NM(268), SITE(114680))}; call(G.pen5_2492, undefined, t171581, uint32_t(5)); }); double t_77455 = Jmod(num(get(K_77450, NM(153), SITE(114681))), 16.0); double a2_77456 = std::sin((M_PI * num(({ const Value t171586[] = {Value((t_77455 / 5.0))}; call(G.clamp4_255, undefined, t171586, uint32_t(1)); })))); double b_77457 = std::sin((M_PI * num(({ const Value t171587[] = {Value(((t_77455 - 7.0) / 4.0))}; call(G.clamp4_255, undefined, t171587, uint32_t(1)); }))));
if ((a2_77456 > 0.02)) {
{
(void)({ const Value t171588 = P15_77454; ({ const Value t171589[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_77456)), Value(1.0), Value((1.6 * a2_77456))}), listed({Value(5.0), Value((1.4 * a2_77456)), Value(7.0), Value(0.0)})}), ({ const Value t171590 = T5_77452; ({ const Value t171591[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t171590, NM(181), SITE(114682), t171591, uint32_t(1)); }); })}; invoke(t171588, NM(512), SITE(114683), t171589, uint32_t(2)); }); });
{ double e_77458 = 0.0;
for (; (e_77458 < 6.0); (e_77458 = (e_77458 + 1.0))) {
{
const Value t171595 = listOf(({ Value t171593 = get(K_77450, NM(153), SITE(114684)); double t171594 = e_77458; f62(t171593, Value(2.0), Value(t171594), get(q2_77451, NM(140), SITE(114685))); })); Value w_77459 = element(t171595, 0.0);
(void)({ Value t171603 = get(K_77450, NM(159), SITE(114686)); Value t171604 = ({ const Value t171596 = P15_77454; ({ const Value t171597[] = {Value(({ double t171598 = (4.0 + ((0.5 * std::sin((e_77458 * 2.4))) * num(w_77459))); (t171598 - (num(w_77459) * 0.8)); }))}; invoke(t171596, NM(113), SITE(114687), t171597, uint32_t(1)); }); }); Value t171605 = ({ const Value t171599 = P15_77454; ({ const Value t171600[] = {Value(((1.2 * a2_77456) + ((4.0 * a2_77456) * std::sin((num(w_77459) * 2.0)))))}; invoke(t171599, NM(270), SITE(114688), t171600, uint32_t(1)); }); }); double t171606 = ((0.3 + (0.9 * num(w_77459))) * m3_77453); Value t171607 = ({ const Value t171601 = K_77450; ({ const Value t171602[] = {get(get(K_77450, NM(191), SITE(114689)), NM(302), SITE(114690)), G.WHITE16_2726, Value((0.5 * num(get(get(K_77450, NM(191), SITE(114691)), NM(292), SITE(114692)))))}; invoke(t171601, NM(263), SITE(114693), t171602, uint32_t(3)); }); }); double t171608 = ((0.42 * a2_77456) * (1.0 - num(w_77459))); f69(t171603, t171604, t171605, t171606, t171607, Value(t171608), Value(e_77458)); });
}
} }
}
}
if ((b_77457 > 0.02)) {
(void)({ const Value t171609 = P15_77454; ({ const Value t171610[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_77457))}), listed({Value((-3.4)), Value((3.4 * b_77457)), Value((-3.8)), Value((3.9 * b_77457))}), listed({Value((-1.6)), Value((4.1 * b_77457)), Value(0.0), Value((3.2 * b_77457))}), listed({Value(1.6), Value((4.1 * b_77457)), Value(3.8), Value((3.9 * b_77457))}), listed({Value(3.4), Value((3.2 * b_77457)), Value(0.6), Value((2.0 * b_77457))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t171611 = T5_77452; ({ const Value t171612[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t171611, NM(181), SITE(114694), t171612, uint32_t(1)); }); })}; invoke(t171609, NM(512), SITE(114695), t171610, uint32_t(2)); }); });
}
return undefined;
}
// function 89181
Value w12830(const Call& c) { Globals& G = *now_; (void)c;   const double cx_78903 = num(c.fn->held_()[0]); const double r_78900 = num(c.fn->held_()[1]); const double h4_78901 = num(c.fn->held_()[2]); const double d_78892 = num(c.fn->held_()[3]);  Value __78905 = c[0]; Value e_78906 = c[1]; 
double a2_78907 = ({ double t175986 = (num(e_78906) / 18.0); (t175986 * G.TAU44_2792); });
return listed({Value(f12829((cx_78903 + (std::cos(a2_78907) * r_78900)), d_78892)), Value((h4_78901 + ((std::sin(a2_78907) * r_78900) * 0.4)))});
}
// species 90279
Value w12927(const Call& c) { (void)c;     Value r_79240 = c[0]; 
return (less(r_79240, Value(0.4), 0) ? listed({TX(8585), Value(6.0), Value(13.0)}) : (less(r_79240, Value(0.62), 0) ? listed({TX(2133), Value(3.4), Value(6.0)}) : (less(r_79240, Value(0.84), 0) ? listed({TX(2142), Value(5.0), Value(9.0)}) : listed({TX(8581), Value(1.0), Value(2.0)}))));
}
// lock 90685
Value w12955(const Call& c) { (void)c;     Value id_79291 = c[0]; Value gates_79292 = c[1]; Value side7_79293 = c[2]; Value kind3_79294 = c[3]; Value name_79295 = c[4]; Value t176833 = c[5]; if (t176833.undef()) t176833 = Value(object()); Value o_79296 = t176833; 
return ({ Obj* t176834 = object(9); t176834->put(NM(50), id_79291); t176834->put(NM(125), Value((num(element(gates_79292, 0.0)) - 3.0))); t176834->put(NM(126), add(({ const Value t176835 = gates_79292; ({ const Value t176836[] = {Value((-1.0))}; invoke(t176835, NM(54), SITE(117727), t176836, uint32_t(1)); }); }), Value(3.0))); t176834->put(NM(1619), gates_79292); t176834->put(NM(114), side7_79293); t176834->put(NM(1620), Value((num(lengthOf(gates_79292, SITE(117728))) - 1.0))); t176834->put(NM(57), kind3_79294); t176834->put(NM(65), name_79295); copyInto(t176834, o_79296); Value{t176834}; });
}
// text 91214
Value w13009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_79530 = c[0]; Value x_79531 = c[1]; Value y_79532 = c[2]; Value h4_79533 = c[3]; Value v_79534 = c[4]; Value t177221 = c[5]; if (t177221.undef()) t177221 = Value(700.0); Value w_79535 = t177221; Value t177222 = c[6]; if (t177222.undef()) t177222 = TX(11); Value al_79536 = t177222; 
const Value t177223 = self; needObject(t177223); Value c2_79537 = get(t177223, NM(159), SITE(118004));
(void)({ const Value t177224 = c2_79537; invoke(t177224, NM(35), SITE(118005), nullptr, uint32_t(0)); });
(void)({ const Value t177225 = c2_79537; ({ const Value t177226[] = {x_79531, y_79532}; invoke(t177225, NM(200), SITE(118006), t177226, uint32_t(2)); }); });
(void)({ const Value t177227 = c2_79537; ({ const Value t177228[] = {Value(1.0), Value((-1.0))}; invoke(t177227, NM(175), SITE(118007), t177228, uint32_t(2)); }); });
(void)({ const Value t177229 = glue({w_79535, TX(231), h4_79533, TX(5118)}); set(c2_79537, NM(26), t177229, SITE(118008)); t177229; });
(void)({ const Value t177230 = al_79536; set(c2_79537, NM(31), t177230, SITE(118009)); t177230; });
if (truthy(get(self, NM(145), SITE(118010)))) {
{
(void)({ const Value t177232 = ({ const Value t177231[] = {v_79534, Value(0.8)}; call(G.css3_2939, undefined, t177231, uint32_t(2)); }); set(c2_79537, NM(37), t177232, SITE(118011)); t177232; });
(void)({ const double t177233 = 5.0; set(c2_79537, NM(25), Value(t177233), SITE(118012)); t177233; });
}
}
(void)({ const Value t177236 = ({ const Value t177234 = self; ({ const Value t177235[] = {v_79534, Value(1.0), Value(0.8)}; invoke(t177234, NM(131), SITE(118013), t177235, uint32_t(3)); }); }); set(c2_79537, NM(27), t177236, SITE(118014)); t177236; });
(void)({ const Value t177237 = c2_79537; ({ const Value t177238[] = {t_79530, Value(0.0), Value(0.0)}; invoke(t177237, NM(33), SITE(118015), t177238, uint32_t(3)); }); });
(void)({ const Value t177239 = c2_79537; invoke(t177239, NM(40), SITE(118016), nullptr, uint32_t(0)); });
return undefined;
}
// hall 91478
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79677 = c[0]; Value w_79678 = c[1]; Value h4_79679 = c[2]; Value sd_79680 = c[3]; 
double n3_79681 = 4.0; double W9_79682 = (num(w_79678) / n3_79681);
(void)({ const Value t177500 = B13_79677; ({ const Value t177501[] = {Value(((-num(w_79678)) / 2.0)), Value(0.0), w_79678, Value((num(h4_79679) * 0.72)), ({ Value t177502 = G.STONE3_2948; element(t177502, Jmod(num(add(sd_79680, Value(3.0))), 5.0)); })}; invoke(t177500, NM(112), SITE(118126), t177501, uint32_t(5)); }); });
{ double i_79683 = 0.0;
for (; (i_79683 < n3_79681); (i_79683 = (i_79683 + 1.0))) {
{
double x_79684 = ({ double t177504 = ((-num(w_79678)) / 2.0); (t177504 + (i_79683 * W9_79682)); });
(void)({ const Value t177505 = B13_79677; ({ const Value t177506[] = {listed({listed({Value(x_79684), Value((num(h4_79679) * 0.72))}), listed({Value((x_79684 + (W9_79682 * 0.2))), h4_79679}), listed({Value((x_79684 + W9_79682)), Value((num(h4_79679) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t177505, NM(274), SITE(118127), t177506, uint32_t(2)); }); });
(void)({ const Value t177507 = B13_79677; ({ const Value t177508[] = {listed({listed({Value((x_79684 + 0.4)), Value((num(h4_79679) * 0.74))}), listed({Value((x_79684 + (W9_79682 * 0.2))), Value((num(h4_79679) * 0.97))}), listed({Value((x_79684 + (W9_79682 * 0.26))), Value((num(h4_79679) * 0.92))}), listed({Value((x_79684 + (W9_79682 * 0.1))), Value((num(h4_79679) * 0.74))})}), ({ const Value t177509 = B13_79677; ({ const Value t177510[] = {G.WARM20_2941, Value(0.9), Value(0.3)}; invoke(t177509, NM(131), SITE(118128), t177510, uint32_t(3)); }); }), Value(0.0)}; invoke(t177507, NM(274), SITE(118129), t177508, uint32_t(3)); }); });
}
} }
(void)({ const Value t177511 = B13_79677; ({ const Value t177512[] = {Value((((-num(w_79678)) / 2.0) + 1.0)), Value(((num(w_79678) / 2.0) - 1.0)), Value((num(h4_79679) * 0.4)), Value((num(h4_79679) * 0.66)), Value(4.0), Value((num(h4_79679) * 0.13)), Value(0.8), Value(0.6), sd_79680, Value(0.86)}; invoke(t177511, NM(1640), SITE(118130), t177512, uint32_t(10)); }); });
{ double i_79685 = 0.0;
for (; (i_79685 < 3.0); (i_79685 = (i_79685 + 1.0))) {
{
double x_79686 = ({ double t177514 = ((-num(w_79678)) * 0.36); (t177514 + ((i_79685 * num(w_79678)) * 0.3)); });
(void)({ const Value t177515 = B13_79677; ({ const Value t177516[] = {Value(x_79686), Value(0.0), Value((num(w_79678) * 0.16)), Value((num(h4_79679) * 0.3)), ({ const Value t177517 = B13_79677; ({ const Value t177518[] = {G.AMBER_2945, Value(0.8), Value(0.25)}; invoke(t177517, NM(131), SITE(118131), t177518, uint32_t(3)); }); }), Value(0.5)}; invoke(t177515, NM(112), SITE(118132), t177516, uint32_t(6)); }); });
}
} }
(void)({ const Value t177519 = B13_79677; ({ const Value t177520[] = {add(TX(8638), Value((1.0 + Jmod(num(sd_79680), 9.0)))), Value((num(w_79678) * 0.22)), Value((num(h4_79679) * 0.52)), Value((num(h4_79679) * 0.12)), G.WARM20_2941}; invoke(t177519, NM(39), SITE(118133), t177520, uint32_t(5)); }); });
return undefined;
}
// function 92441
Value w13152(const Call& c) { (void)c;   const Value h4_80220 = c.fn->held_()[0]; const Value w_80219 = c.fn->held_()[1];   

return made(SHAPE(1924), {h4_80220, add(TX(617), get(h4_80220, NM(136), SITE(118780))), get(h4_80220, NM(136), SITE(118781)), get(h4_80220, NM(57), SITE(118782)), Value(true), f13153(0.0, h4_80220), f13153(1.0, h4_80220), Value(function(w13155, "ground", 1, {w_80219, h4_80220}, 2)), Value(function(w13156, "roof", 2, {h4_80220, w_80219}, 2)), Value(function(w13157, "top", 1, {h4_80220}, 2)), Value(function(w13158, "may", 2, {h4_80220, w_80219}, 2))});
}
// luggage 97042
Value w13400(const Call& c) { Globals& G = *now_; (void)c;     Value K_81418 = c[0]; Value q2_81419 = c[1]; Value T5_81420 = c[2]; 
const Value t181862 = listOf(({ const Value t181858[] = {({ Value t181861 = get(K_81418, NM(153), SITE(120666)); add(t181861, Value((90.0 * num(({ const Value t181859 = q2_81419; ({ const Value t181860[] = {Value(1.0)}; invoke(t181859, NM(157), SITE(120667), t181860, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3161, undefined, t181858, uint32_t(3)); })); Value u_81421 = element(t181862, 0.0); Value dir_81422 = element(t181862, 1.0); Value X_81423 = add(get(q2_81419, NM(78), SITE(120668)), u_81421); Value x_81424 = ({ const Value t181863 = K_81418; ({ const Value t181864[] = {X_81423, get(q2_81419, NM(138), SITE(120669))}; invoke(t181863, NM(322), SITE(120670), t181864, uint32_t(2)); }); }); Value y_81425 = add(({ const Value t181865 = K_81418; ({ const Value t181866[] = {({ const Value t181867 = get(K_81418, NM(149), SITE(120671)); ({ const Value t181868[] = {X_81423}; invoke(t181867, NM(42), SITE(120672), t181868, uint32_t(1)); }); }), get(q2_81419, NM(138), SITE(120673))}; invoke(t181865, NM(323), SITE(120674), t181866, uint32_t(2)); }); }), Value(1.0)); Value P15_81426 = ({ const Value t181869[] = {K_81418, x_81424, y_81425, get(T5_81420, NM(264), SITE(120675)), get(T5_81420, NM(268), SITE(120676)), dir_81422}; call(G.pen5_2492, undefined, t181869, uint32_t(6)); }); Value f3_81427 = get(T5_81420, NM(181), SITE(120677));
(void)({ const double t181870 = 0.9; set(get(K_81418, NM(159), SITE(120678)), NM(182), Value(t181870), SITE(120679)); t181870; });
(void)({ const Value t181871 = T5_81420; ({ const Value t181872[] = {x_81424, y_81425, Value(1.6)}; invoke(t181871, NM(340), SITE(120680), t181872, uint32_t(3)); }); });
{ double e_81428 = 0.0;
for (; (e_81428 < 3.0); (e_81428 = (e_81428 + 1.0))) {
{
double a2_81429 = ((-e_81428) * 1.7);
(void)({ const Value t181874 = P15_81426; ({ const Value t181875[] = {Value((a2_81429 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t181876[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_81427, undefined, t181876, uint32_t(1)); })}; invoke(t181874, NM(112), SITE(120681), t181875, uint32_t(5)); }); });
(void)({ const Value t181877 = P15_81426; ({ const Value t181878[] = {Value((a2_81429 - 0.4)), Value(0.18), Value(0.16), ({ const Value t181879[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_81427, undefined, t181879, uint32_t(1)); }), Value(true)}; invoke(t181877, NM(261), SITE(120682), t181878, uint32_t(5)); }); });
(void)({ const Value t181880 = P15_81426; ({ const Value t181881[] = {Value((a2_81429 + 0.4)), Value(0.18), Value(0.16), ({ const Value t181882[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_81427, undefined, t181882, uint32_t(1)); }), Value(true)}; invoke(t181880, NM(261), SITE(120683), t181881, uint32_t(5)); }); });
(void)({ const Value t181883 = P15_81426; ({ const Value t181884[] = {Value((a2_81429 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t181885[] = {({ Value t181887 = G.HUE2_3167; element(t181887, double(i32(num(({ Value t181886 = get(q2_81419, NM(140), SITE(120684)); add(t181886, Value(e_81428)); }))) & i32(3.0))); })}; call(f3_81427, undefined, t181885, uint32_t(1)); })}; invoke(t181883, NM(112), SITE(120685), t181884, uint32_t(5)); }); });
(void)({ const Value t181888 = P15_81426; ({ const Value t181889[] = {Value((a2_81429 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t181890[] = {({ Value t181892 = G.HUE2_3167; element(t181892, double(i32(num(add(({ Value t181891 = get(q2_81419, NM(140), SITE(120686)); add(t181891, Value(e_81428)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_81427, undefined, t181890, uint32_t(1)); })}; invoke(t181888, NM(112), SITE(120687), t181889, uint32_t(5)); }); });
}
} }
(void)({ const Value t181893[] = {K_81418, add(X_81423, Value((num(dir_81422) * 1.7))), get(q2_81419, NM(138), SITE(120688)), made(SHAPE(1954), {dir_81422, Value((num(u_81421) * 4.6)), Value(((num(get(q2_81419, NM(140), SITE(120689))) * 7.0) + 3.0))})}; call(G.who_3168, undefined, t181893, uint32_t(4)); });
return undefined;
}
// toriipath 100831
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value K_82600 = c[0]; Value i_82601 = c[1]; Value T5_82602 = c[2]; 
Value P15_82603 = ({ const Value t184073[] = {K_82600, T5_82602}; call(G.at7_3331, undefined, t184073, uint32_t(2)); }); Value s2_82604 = get(i_82601, NM(136), SITE(121721)); Value f3_82605 = ({ const Value t184074[] = {K_82600}; call(G.near6_2489, undefined, t184074, uint32_t(1)); }); double n3_82606 = 26.0; double dir_82607 = (less(({ const Value t184075 = T5_82602; ({ const Value t184076[] = {Value(1.0)}; invoke(t184075, NM(157), SITE(121722), t184076, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t184077[] = {K_82600, P15_82603, listed({listed({Value((-20.0)), Value(20.0), TX(2413)}), listed({Value((-13.0)), Value(24.0), TX(2413)}), listed({Value((-5.0)), Value(21.0), TX(2413)}), listed({Value(4.0), Value(25.0), TX(2413)}), listed({Value(12.0), Value(22.0), TX(2413)}), listed({Value(20.0), Value(19.0), TX(2413)})}), s2_82604}; call(G.trees_3336, undefined, t184077, uint32_t(4)); });

(void)({ const Value t184078 = P15_82603; ({ const Value t184079[] = {({ Arr* t184080 = array(4); t184080->push(listed({Value((num(element(f13623(Value(0.0), dir_82607), 0.0)) - (dir_82607 * 3.0))), Value((-1.0))})); spread(t184080, ({ const Value t184081 = global(NM(174), SITE(121723)); ({ const Value t184082[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13624, "", 2, {Value(dir_82607)}, 2))}; invoke(t184081, NM(130), SITE(121724), t184082, uint32_t(2)); }); })); t184080->push(listed({add(element(f13623(Value(1.0), dir_82607), 0.0), Value((dir_82607 * 4.0))), Value(10.6)})); t184080->push(listed({add(element(f13623(Value(1.0), dir_82607), 0.0), Value((dir_82607 * 9.0))), Value(8.0), add(element(f13623(Value(1.0), dir_82607), 0.0), Value((dir_82607 * 13.0))), Value((-1.0))})); Value{t184080}; }), ({ const Value t184083[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_82605, undefined, t184083, uint32_t(1)); })}; invoke(t184078, NM(512), SITE(121725), t184079, uint32_t(2)); }); });
(void)({ const Value t184084 = P15_82603; ({ const Value t184085[] = {listed({({ const Value t184086 = global(NM(174), SITE(121726)); ({ const Value t184087[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13625, "", 2, {Value(dir_82607)}, 2))}; invoke(t184086, NM(130), SITE(121727), t184087, uint32_t(2)); }); })}), ({ const Value t184088[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_82605, undefined, t184088, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_82603, NM(264), SITE(121728))))))}; invoke(t184084, NM(275), SITE(121729), t184085, uint32_t(3)); }); });
{ double e_82614 = n3_82606;
for (; (e_82614 >= 0.0); (e_82614 = (e_82614 - 1.0))) {
{
const Value t184090 = listOf(f13623(Value((e_82614 / n3_82606)), dir_82607)); Value x_82615 = element(t184090, 0.0); Value y_82616 = element(t184090, 1.0); Value h4_82617 = ({ const Value t184091[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_82614 / n3_82606)))}; call(G.mix3_256, undefined, t184091, uint32_t(3)); });
(void)({ const Value t184092 = get(K_82600, NM(159), SITE(121730)); invoke(t184092, NM(35), SITE(121731), nullptr, uint32_t(0)); });
(void)({ const Value t184093 = get(K_82600, NM(159), SITE(121732)); ({ const Value t184094[] = {Value(0.0), Value(({ double t184095 = (-num(y_82616)); (t184095 * num(get(P15_82603, NM(264), SITE(121733)))); }))}; invoke(t184093, NM(200), SITE(121734), t184094, uint32_t(2)); }); });
(void)({ const Value t184096[] = {K_82600, P15_82603, x_82615, h4_82617, ((Jmod(e_82614, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3209), made(SHAPE(1968), {Value(1.0)})}; call(G.torii_3235, undefined, t184096, uint32_t(6)); });
(void)({ const Value t184097 = get(K_82600, NM(159), SITE(121735)); invoke(t184097, NM(40), SITE(121736), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t184098[] = {K_82600, P15_82603, Value((num(element(f13623(Value(0.0), dir_82607), 0.0)) - (dir_82607 * 4.4))), Value(1.0)}; call(G.foxes_3357, undefined, t184098, uint32_t(4)); });
if (less(({ const Value t184099[] = {K_82600}; call(G.eve3_3224, undefined, t184099, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t184100(listed({Value(0.1), Value(0.35), Value(0.6)})); t184100.next();) { Value u_82618 = t184100.now();
{
const Value t184101 = listOf(f13623(u_82618, dir_82607)); Value x_82619 = element(t184101, 0.0); Value y_82620 = element(t184101, 1.0);
(void)({ const Value t184102[] = {K_82600, ({ const Value t184103 = P15_82603; ({ const Value t184104[] = {x_82619}; invoke(t184103, NM(113), SITE(121737), t184104, uint32_t(1)); }); }), ({ const Value t184105 = P15_82603; ({ const Value t184106[] = {add(y_82620, Value(2.4))}; invoke(t184105, NM(270), SITE(121738), t184106, uint32_t(1)); }); }), Value((4.0 * num(get(P15_82603, NM(264), SITE(121739))))), G.WARM24_3205, Value((0.4 * num(({ const Value t184107[] = {K_82600}; call(G.eve3_3224, undefined, t184107, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t184102, uint32_t(6)); });
}
}
}
if (less(get(get(K_82600, NM(191), SITE(121740)), NM(292), SITE(121741)), Value(0.3), 1)) {
(void)({ const Value t184108[] = {K_82600, ({ Value t184109 = get(i_82601, NM(78), SITE(121742)); add(t184109, element(f13623(Value(0.0), dir_82607), 0.0)); }), Value((num(get(i_82601, NM(138), SITE(121743))) - 0.4)), Value(2.0), s2_82604, Value(5.0), made(SHAPE(119), {TX(718)})}; call(G.crowd_3333, undefined, t184108, uint32_t(7)); });
}
return undefined;
}
// steamfield 101290
Value w13663(const Call& c) { Globals& G = *now_; (void)c;     Value K_82934 = c[0]; Value i_82935 = c[1]; Value T5_82936 = c[2]; 
Value P15_82937 = ({ const Value t185152[] = {K_82934, T5_82936}; call(G.at7_3331, undefined, t185152, uint32_t(2)); }); Value f3_82938 = ({ const Value t185153[] = {K_82934}; call(G.near6_2489, undefined, t185153, uint32_t(1)); }); Value s2_82939 = get(i_82935, NM(136), SITE(122280));
(void)({ const Value t185154 = P15_82937; ({ const Value t185155[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t185156[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_82938, undefined, t185156, uint32_t(1)); })}; invoke(t185154, NM(274), SITE(122281), t185155, uint32_t(2)); }); });
{ double e_82940 = 0.0;
for (; (e_82940 < 8.0); (e_82940 = (e_82940 + 1.0))) {
{
double a2_82941 = ((-18.0) + (e_82940 * 5.0));
(void)({ const Value t185158 = P15_82937; ({ const Value t185159[] = {Value(a2_82941), Value(0.5), Value(4.2), Value(0.5), ({ const Value t185160[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_82938, undefined, t185160, uint32_t(1)); })}; invoke(t185158, NM(112), SITE(122282), t185159, uint32_t(5)); }); });
(void)({ const Value t185161 = P15_82937; ({ const Value t185162[] = {Value((a2_82941 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t185163 = K_82934; ({ const Value t185164[] = {({ const Value t185165 = K_82934; ({ const Value t185166[] = {get(get(K_82934, NM(191), SITE(122283)), NM(302), SITE(122284)), ({ const Value t185167 = get(K_82934, NM(191), SITE(122285)); ({ const Value t185168[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t185167, NM(296), SITE(122286), t185168, uint32_t(1)); }); }), Value(0.5)}; invoke(t185165, NM(263), SITE(122287), t185166, uint32_t(3)); }); })}; invoke(t185163, NM(262), SITE(122288), t185164, uint32_t(1)); }); }), Value(false)}; invoke(t185161, NM(112), SITE(122289), t185162, uint32_t(6)); }); });
}
} }
{ double e_82942 = 0.0;
for (; (e_82942 < 6.0); (e_82942 = (e_82942 + 1.0))) {
(void)({ const Value t185170[] = {K_82934, P15_82937, Value(((-17.0) + (e_82942 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_82939, Value((e_82942 * 3.0)))}; call(G.steam_3273, undefined, t185170, uint32_t(8)); });
} }
(void)({ const Value t185171 = P15_82937; ({ const Value t185172[] = {({ Arr* t185173 = array(3); t185173->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t185173->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t185173, ({ const Value t185174 = global(NM(174), SITE(122290)); ({ const Value t185175[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w13664, "", 2, {}, 2))}; invoke(t185174, NM(130), SITE(122291), t185175, uint32_t(2)); }); })); Value{t185173}; }), ({ const Value t185176[] = {element(G.WOOD4_3320, 0.0)}; call(f3_82938, undefined, t185176, uint32_t(1)); }), Value(1.3)}; invoke(t185171, NM(275), SITE(122292), t185172, uint32_t(3)); }); });
for (Walk t185177(listed({Value((-23.0)), Value(23.0)})); t185177.next();) { Value a2_82945 = t185177.now();
(void)({ const Value t185178[] = {K_82934, P15_82937, a2_82945, Value(2.2)}; call(G.lantern_3325, undefined, t185178, uint32_t(4)); });
}
(void)({ const Value t185179[] = {K_82934, P15_82937, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8793), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(556), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate4_3230, undefined, t185179, uint32_t(9)); });
(void)({ const Value t185180 = P15_82937; ({ const Value t185181[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t185182[] = {element(G.WOOD4_3320, 1.0)}; call(f3_82938, undefined, t185182, uint32_t(1)); }), Value(1.6)}; invoke(t185180, NM(275), SITE(122293), t185181, uint32_t(3)); }); });
if (less(({ const Value t185183[] = {K_82934}; call(G.eve3_3224, undefined, t185183, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t185184[] = {K_82934, P15_82937, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3229, undefined, t185184, uint32_t(8)); });
}
(void)({ const Value t185185[] = {K_82934, get(i_82935, NM(78), SITE(122294)), Value((num(get(i_82935, NM(138), SITE(122295))) - 1.0)), Value(5.0), s2_82939, Value(34.0), made(SHAPE(186), {TX(8794), TX(8794)})}; call(G.crowd_3333, undefined, t185185, uint32_t(7)); });
return undefined;
}
// keitruckpark 101864
Value w13718(const Call& c) { Globals& G = *now_; (void)c;     Value K_83266 = c[0]; Value q2_83267 = c[1]; Value T5_83268 = c[2]; 
(void)({ const Value t185985[] = {K_83266, get(q2_83267, NM(78), SITE(122705)), get(q2_83267, NM(138), SITE(122706)), TX(2429), Value((less(({ const Value t185986 = T5_83268; ({ const Value t185987[] = {Value(1.0)}; invoke(t185986, NM(157), SITE(122707), t185987, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_83267, NM(140), SITE(122708))}; call(G.park3_3334, undefined, t185985, uint32_t(6)); });
Value P15_83269 = ({ const Value t185988[] = {K_83266, T5_83268}; call(G.at8_3370, undefined, t185988, uint32_t(2)); }); Value f3_83270 = ({ const Value t185989[] = {K_83266}; call(G.near6_2489, undefined, t185989, uint32_t(1)); });
{ double e_83271 = 0.0;
for (; (e_83271 < 3.0); (e_83271 = (e_83271 + 1.0))) {
(void)({ const Value t185991 = P15_83269; ({ const Value t185992[] = {Value((2.2 + (e_83271 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t185993[] = {({ Value t185994 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t185994, e_83271); })}; call(f3_83270, undefined, t185993, uint32_t(1)); })}; invoke(t185991, NM(112), SITE(122709), t185992, uint32_t(5)); }); });
} }
if (less(get(get(K_83266, NM(191), SITE(122710)), NM(292), SITE(122711)), Value(0.3), 1)) {
(void)({ const Value t185995 = K_83266; ({ const Value t185996[] = {Value((num(get(q2_83267, NM(78), SITE(122712))) - 2.4)), get(q2_83267, NM(138), SITE(122713)), ({ Obj* t185997 = object(6); copyInto(t185997, ({ const Value t185998 = K_83266; ({ const Value t185999[] = {get(q2_83267, NM(140), SITE(122714))}; invoke(t185998, NM(378), SITE(122715), t185999, uint32_t(1)); }); })); t185997->put(NM(103), Value(2.0)); t185997->put(NM(104), TX(8156)); t185997->put(NM(143), TX(719)); t185997->put(NM(144), Value(1.0)); t185997->put(NM(153), Value((num(get(K_83266, NM(153), SITE(122716))) * 0.3))); Value{t185997}; })}; invoke(t185995, NM(156), SITE(122717), t185996, uint32_t(3)); }); });
}
return undefined;
}
// fireflies 102060
Value w13739(const Call& c) { Globals& G = *now_; (void)c;     Value K_83417 = c[0]; Value q2_83418 = c[1]; Value T5_83419 = c[2]; 
const Value t186445 = K_83417; needObject(t186445); Value c2_83420 = get(t186445, NM(159), SITE(122977)); Value L3_83421 = get(t186445, NM(191), SITE(122978)); Value time_83422 = get(t186445, NM(153), SITE(122979));
if (less(get(get(K_83417, NM(150), SITE(122980)), NM(133), SITE(122981)), Value(0.3), 1)) {
return undefined;
}
{ double j_83423 = 0.0;
for (; (j_83423 < 22.0); (j_83423 = (j_83423 + 1.0))) {
{
double p_83424 = Jpow(Jmax(0.0, std::sin(({ double t186448 = (num(time_83422) * (1.5 + (0.2 * Jmod(j_83423, 3.0)))); (t186448 + (4.0 * num(({ const Value t186447[] = {get(q2_83418, NM(140), SITE(122982)), Value(j_83423)}; call(G.hash_259, undefined, t186447, uint32_t(2)); })))); }))), 3.0);
if ((p_83424 < 0.05)) {
continue;
}
Value x_83425 = ({ Value t186453 = get(T5_83419, NM(7), SITE(122983)); add(t186453, Value(({ double t186452 = ({ double t186451 = ((num(({ const Value t186449[] = {get(q2_83418, NM(140), SITE(122984)), Value(j_83423), Value(1.0)}; call(G.hash_259, undefined, t186449, uint32_t(3)); })) - 0.5) * 26.0); (t186451 + (1.4 * std::sin(({ double t186450 = (num(time_83422) * 0.3); (t186450 + j_83423); })))); }); (t186452 * num(get(T5_83419, NM(264), SITE(122985)))); }))); }); double y_83426 = ({ Value t186458 = get(T5_83419, NM(8), SITE(122986)); (num(t186458) - ({ double t186457 = ({ double t186456 = (0.4 + (2.2 * num(({ const Value t186454[] = {get(q2_83418, NM(140), SITE(122987)), Value(j_83423), Value(2.0)}; call(G.hash_259, undefined, t186454, uint32_t(3)); })))); (t186456 + (0.4 * std::sin(({ double t186455 = (num(time_83422) * 0.5); (t186455 + (j_83423 * 2.0)); })))); }); (t186457 * num(get(T5_83419, NM(264), SITE(122988)))); })); });
(void)({ const Value t186459[] = {K_83417, x_83425, Value(y_83426), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_83424) * num(({ const Value t186460[] = {K_83417}; call(G.eve3_3224, undefined, t186460, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t186459, uint32_t(6)); });
(void)({ const Value t186464 = ({ const Value t186461 = K_83417; ({ const Value t186462[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_83424 * num(({ const Value t186463[] = {K_83417}; call(G.eve3_3224, undefined, t186463, uint32_t(1)); }))))}; invoke(t186461, NM(262), SITE(122989), t186462, uint32_t(2)); }); }); set(c2_83420, NM(27), t186464, SITE(122990)); t186464; });
(void)({ const Value t186465 = c2_83420; ({ const Value t186466[] = {Value((num(x_83425) - 0.8)), Value((y_83426 - 0.8)), Value(1.6), Value(1.6)}; invoke(t186465, NM(46), SITE(122991), t186466, uint32_t(4)); }); });
}
} }
return undefined;
}
// z 103159
Value w13842(const Call& c) { Globals& G = *now_; (void)c;     Value X_84059 = c[0]; 
return Value((equal(get(get(X_84059, NM(120), SITE(124013)), NM(121), SITE(124014)), TX(2290)) ? 60.0 : G.FZ_3277));
}
// alp 103245
Value w13871(const Call& c) { Globals& G = *now_; (void)c;     Value X_84168 = c[0]; Value z_84169 = c[1]; Value base10_84170 = c[2]; Value k_84171 = c[3]; Value sd_84172 = c[4]; 
Value n3_84173 = ({ const Value t188361[] = {sd_84172, k_84171, X_84168, Value(((num(z_84169) * 0.42) + 230.0)), Value(((num(z_84169) * 0.15) + 70.0)), Value(((num(z_84169) * 0.05) + 22.0))}; call(G.N34_3419, undefined, t188361, uint32_t(6)); }); double off3_84174 = Jmax(0.0, (num(z_84169) - 38.0)); Value open11_84175 = ({ const Value t188362[] = {z_84169, Value(function(w13872, "", 1, {sd_84172, X_84168}, 2))}; call(G.softly2_3434, undefined, t188362, uint32_t(2)); }); Value r_84176 = ({ const Value t188363[] = {sd_84172, add(k_84171, Value(100.0)), X_84168, Value(((num(z_84169) * 0.24) + 420.0))}; call(G.ribs2_3421, undefined, t188363, uint32_t(4)); });
if (less(z_84169, Value(60.0), 0)) {
return Value((num(base10_84170) - ((off3_84174 * 0.3) * num(open11_84175))));
}
Value hill2_84177 = add(base10_84170, Value(((Jmin(off3_84174, 1000.0) * 0.5) * ({ double t188364 = (0.45 + (0.8 * num(r_84176))); (t188364 + (0.3 * num(n3_84173))); })))); double out10_84178 = (less(z_84169, Value(1500.0), 0) ? (num(base10_84170) - (Jmin((off3_84174 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_84173))))) : ({ double t188367 = ({ double t188366 = ({ double t188365 = (num(base10_84170) - 260.0); (t188365 + (640.0 * num(r_84176))); }); (t188366 + (less(z_84169, Value(5000.0), 1) ? (260.0 * num(r_84176)) : 0.0)); }); (t188367 + (less(z_84169, Value(12000.0), 1) ? (500.0 * num(r_84176)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t188368[] = {hill2_84177, Value(out10_84178), open11_84175}; call(G.mix3_256, undefined, t188368, uint32_t(3)); }))));
}
// get 104033
Value w13905(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_84274 = c[0]; 
Value q2_84275 = ({ const Value t188595 = get(self, NM(2579), SITE(124169)); ({ const Value t188596[] = {j_84274}; invoke(t188595, NM(196), SITE(124170), t188596, uint32_t(1)); }); });
if (!truthy(q2_84275)) {
{
(void)(q2_84275 = listed({Value(0.0), Value(0.0)}));
double m3_84276 = (num(j_84274) * 10.0);
if (less(Value((m3_84276 + 260.0)), get(self, NM(145), SITE(124171)), 1)) {
(void)({ const Value t188597 = self; ({ const Value t188598[] = {Value((m3_84276 + 300.0))}; invoke(t188597, NM(1453), SITE(124172), t188598, uint32_t(1)); }); });
}
if (less(Value((m3_84276 - 240.0)), get(self, NM(264), SITE(124173)), 2)) {
(void)({ const Value t188599 = self; ({ const Value t188600[] = {Value((m3_84276 - 300.0))}; invoke(t188599, NM(576), SITE(124174), t188600, uint32_t(1)); }); });
}
{ double e_84277 = (-240.0);
for (; (e_84277 <= 240.0); (void)(e_84277 = (e_84277 + 2.0))) {
{
double k_84278 = ({ Value t188604 = ({ Value t188603 = get(self, NM(1029), SITE(124175)); element(t188603, ({ Value t188602 = add(get(self, NM(142), SITE(124176)), Value(m3_84276)); add(t188602, Value(e_84277)); })); }); (num(t188604) * (1.0 - (std::fabs(e_84277) / 270.0))); });
(void)({ Value t188606 = q2_84275; ({ const double t188605 = Jmax(num(element(q2_84275, 0.0)), (-k_84278)); put(t188606, Value(0.0), Value(t188605)); t188605; }); });
(void)({ Value t188608 = q2_84275; ({ const double t188607 = Jmax(num(element(q2_84275, 1.0)), k_84278); put(t188608, Value(1.0), Value(t188607)); t188607; }); });
}
} }
if (less(get(get(self, NM(2579), SITE(124177)), NM(197), SITE(124178)), Value(4000.0), 1)) {
(void)({ const Value t188609 = get(self, NM(2579), SITE(124179)); invoke(t188609, NM(198), SITE(124180), nullptr, uint32_t(0)); });
}
(void)({ const Value t188610 = get(self, NM(2579), SITE(124181)); ({ const Value t188611[] = {j_84274, q2_84275}; invoke(t188610, NM(199), SITE(124182), t188611, uint32_t(2)); }); });
}
}
return q2_84275;
}
// bow2 104090
Value w13910(const Call& c) { (void)c;     Value p_84299 = c[0]; Value o_84300 = c[1]; 
Value k_84301 = (less(o_84300, Value(0.0), 0) ? get(p_84299, NM(1766), SITE(124211)) : get(p_84299, NM(1415), SITE(124212))); double d_84302 = std::fabs(num(o_84300));
if ((!less(k_84301, Value(0.00002), 1) || (d_84302 < 60.0))) {
return o_84300;
}
double R4_84303 = ((0.9 / num(k_84301)) - 60.0);
return Value((Jsign(num(o_84300)) * (60.0 + (R4_84303 * std::tanh(((d_84302 - 60.0) / R4_84303))))));
}
// bent 104300
Value w13943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84447 = c[0]; 
return Value(!(({ Value t188860 = element(a2_84447, 1.0); less(t188860, Value((num(element(a2_84447, 0.0)) * 1.11)), 1); }) && ({ Value t188861 = element(a2_84447, 1.0); less(t188861, Value((num(element(a2_84447, 2.0)) * 1.25)), 1); })));
}
// cross2 104568
Value w13973(const Call& c) { Globals& G = *now_; (void)c;     Value w_84552 = c[0]; Value i_84553 = c[1]; Value W9_84554 = c[2]; Value n3_84555 = c[3]; Value asia2_84556 = c[4]; Value k_84557 = c[5]; 
return Value((num(add(i_84553, Value(({ double t189058 = (truthy(asia2_84556) ? 0.22 : 0.1); (t189058 * num(({ const Value t189057[] = {get(w_84552, NM(136), SITE(124595)), Value((truthy(asia2_84556) ? 1409.0 : 3409.0)), add(i_84553, k_84557), n3_84555}; call(G.hash_259, undefined, t189057, uint32_t(4)); }))); })))) * num(W9_84554)));
}
// around 106098
Value w14062(const Call& c) { (void)c;     Value x02_85074 = c[0]; Value x12_85075 = c[1]; Value o0_85076 = c[2]; Value o1_85077 = c[3]; Value y_85078 = c[4]; 
return made(SHAPE(335), {listed({listed({x02_85074, o0_85076}), listed({x12_85075, o0_85076}), listed({x12_85075, o1_85077}), listed({x02_85074, o1_85077})}), y_85078});
}
// over17 106817
Value w14127(const Call& c) { Globals& G = *now_; (void)c;     Value w_85471 = c[0]; Value X_85472 = c[1]; 
return ({ const Value t190366 = ({ const Value t190365[] = {w_85471, X_85472}; call(G.near10_3612, undefined, t190365, uint32_t(2)); }); ({ const Value t190367[] = {Value(function(w14128, "", 1, {X_85472}, 2))}; invoke(t190366, NM(56), SITE(125343), t190367, uint32_t(1)); }); });
}
// mast 107874
Value w14172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85715 = c[0]; Value d_85716 = c[1]; Value t190803 = c[2]; if (t190803.undef()) t190803 = Value(10.4); Value h4_85717 = t190803; Value o_85718 = c[3]; 
(void)({ const Value t190804 = self; ({ const Value t190805[] = {X_85715, d_85716}; invoke(t190804, NM(54), SITE(125596), t190805, uint32_t(2)); }); });
(void)({ const Value t190806 = self; ({ const Value t190807[] = {Value((num(X_85715) - 0.11)), add(X_85715, Value(0.11)), Value((num(d_85716) - 0.11)), add(d_85716, Value(0.11)), Value(0.0), h4_85717, get(G.C2_3649, NM(1758), SITE(125597))}; invoke(t190806, NM(112), SITE(125598), t190807, uint32_t(7)); }); });
(void)({ const Value t190808 = self; ({ const Value t190809[] = {Value((num(X_85715) - 0.9)), add(X_85715, Value(0.9)), Value((num(d_85716) - 0.55)), Value((num(d_85716) - 0.2)), Value((num(h4_85717) - 0.2)), add(h4_85717, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t190808, NM(112), SITE(125599), t190809, uint32_t(7)); }); });
(void)({ const Value t190810 = self; ({ const Value t190811[] = {X_85715, Value((num(d_85716) - 0.6)), h4_85717, o_85718}; invoke(t190810, NM(286), SITE(125600), t190811, uint32_t(4)); }); });
return undefined;
}
// function 108435
Value w14231(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86129 = c.fn->held_()[0];  Value X_86172 = c[0]; Value i_86173 = c[1]; Value h4_86174 = c[2]; 
double rows4_86175 = (less(({ const Value t191682[] = {Value(9.0)}; call(h4_86174, undefined, t191682, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t191681[] = {Value(9.0)}; call(h4_86174, undefined, t191681, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_86176 = 0.0;
for (; (y_86176 < rows4_86175); (y_86176 = (y_86176 + 1.0))) {
{
double e_86177 = (truthy(double(i32(y_86176) & i32(1.0))) ? 0.5 : 0.0); Value c2_86178 = ({ const Value t191684[] = {get(G.C2_3649, NM(3178), SITE(125984)), Value((0.82 + (0.3 * num(({ const Value t191685[] = {Value(y_86176)}; call(h4_86174, undefined, t191685, uint32_t(1)); })))))}; call(G.dim8_3648, undefined, t191684, uint32_t(2)); }); double k_86179 = (0.12 * (num(({ const Value t191686[] = {Value(y_86176), Value(1.0)}; call(h4_86174, undefined, t191686, uint32_t(2)); })) - 0.5));
(void)({ Value t191687 = add(X_86172, Value(e_86177)); Value t191688 = add(add(X_86172, Value(e_86177)), Value(1.05)); double t191689 = (y_86176 * 0.45); double t191690 = ((y_86176 * 0.45) + 0.43); f14227(t191687, t191688, (0.06 + k_86179), (0.54 + k_86179), t191689, t191690, c2_86178, Value((y_86176 == (rows4_86175 - 1.0))), K_86129); });
for (Walk t191691(listed({Value(0.12), Value(0.3)})); t191691.next();) { Value q2_86180 = t191691.now();
(void)({ const Value t191692 = K_86129; ({ const Value t191693[] = {add(X_86172, Value(e_86177)), add(add(X_86172, Value(e_86177)), Value(1.05)), add(Value((y_86176 * 0.45)), q2_86180), add(add(Value((y_86176 * 0.45)), q2_86180), Value(0.025)), Value((0.045 + k_86179)), ({ const Value t191694[] = {c2_86178, Value(0.66)}; call(G.dim8_3648, undefined, t191694, uint32_t(2)); })}; invoke(t191692, NM(366), SITE(125985), t191693, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// drums 108451
Value w14234(const Call& c) { (void)c;   const Value lime_86133 = c.fn->held_()[0]; const Value K_86129 = c.fn->held_()[1]; const Value g_86132 = c.fn->held_()[2]; const Value a2_86130 = c.fn->held_()[3]; const Value b_86131 = c.fn->held_()[4]; const Value S37_86135 = c.fn->held_()[5];  Value A3_86190 = c[0]; Value B13_86191 = c[1]; 
return f14225(A3_86190, B13_86191, 1.7, Value(function(w14235, "", 3, {lime_86133, K_86129, B13_86191, g_86132}, 2)), a2_86130, b_86131, g_86132, S37_86135);
}
// up 108656
Value w14258(const Call& c) { (void)c;     Value X_86337 = c[0]; 
return (less(X_86337, Value(100.0), 0) ? TX(8932) : TX(2487));
}
// function 111046
Value w14435(const Call& c) { (void)c;     Value f3_87164 = c[0]; 
return get(f3_87164, NM(1714), SITE(127472));
}
// function 111048
Value w14442(const Call& c) { (void)c;   const Value fine_87128 = c.fn->held_()[0];  Value f3_87171 = c[0]; 
return f14426(f3_87171, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_87128);
}
// top3 111152
Value f14461(Value o_87308, Value P15_87299) { Globals& G = *now_; 
{ double i_87309 = 1.0;
for (; ({ double t194443 = (i_87309 + 2.0); less(Value(t194443), lengthOf(P15_87299, SITE(127577)), 0); }); (i_87309 = (i_87309 + 1.0))) {
if (((less(o_87308, Value((num(element(element(P15_87299, i_87309), 0.0)) - 0.000001)), 3) && less(o_87308, add(element(element(P15_87299, (i_87309 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t194444 = element(element(P15_87299, (i_87309 + 1.0)), 0.0); less(t194444, element(element(P15_87299, i_87309), 0.0), 1); }))) {
return ({ const Value t194445[] = {element(element(P15_87299, i_87309), 1.0), element(element(P15_87299, (i_87309 + 1.0)), 1.0), Value(({ double t194447 = (num(o_87308) - num(element(element(P15_87299, i_87309), 0.0))); (t194447 / ({ Value t194446 = element(element(P15_87299, (i_87309 + 1.0)), 0.0); (num(t194446) - num(element(element(P15_87299, i_87309), 0.0))); })); }))}; call(G.mix3_256, undefined, t194445, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 111494
Value w14553(const Call& c) { (void)c;   const Value o_87793 = c.fn->held_()[0];  Value f3_87803 = c[0]; 
return add(({ const Value t195032[] = {f3_87803}; call(o_87793, undefined, t195032, uint32_t(1)); }), Value(0.7));
}
// at15 111590
Value f14589(Value p_87979, Value o2_87980, Value y_87981, Value pt_87968) { 
return ({ const Value t195226[] = {p_87979, o2_87980, Value((num(y_87981) - num(get(p_87979, NM(220), SITE(128059)))))}; call(pt_87968, undefined, t195226, uint32_t(3)); });
}
Value w14589(const Call& c) { (void)c; const Value pt_87968 = c.fn->held_()[0]; return Value(f14589(c[0], c[1], c[2], pt_87968)); }
// dark3 112583
Value w14686(const Call& c) { (void)c;     Value c2_88445 = c[0]; Value k_88446 = c[1]; 
return ({ const Value t195969 = c2_88445; ({ const Value t195970[] = {Value(function(w14687, "", 1, {k_88446}, 2))}; invoke(t195969, NM(16), SITE(128775), t195970, uint32_t(1)); }); });
}
// outer 115452
Value w14798(const Call& c) { Globals& G = *now_; (void)c;     Value D10_88775 = c[0]; 
return (equal(D10_88775, G.DALED_3946) ? ({ const Value t196736 = D10_88775; ({ const Value t196737[] = {Value(160.0)}; invoke(t196736, NM(382), SITE(129301), t196737, uint32_t(1)); }); }) : ({ const Value t196738 = D10_88775; ({ const Value t196739[] = {Value(95.0)}; invoke(t196738, NM(382), SITE(129302), t196739, uint32_t(1)); }); }));
}
// function 115888
Value w14857(const Call& c) { (void)c;     Value a2_89054 = c[0]; Value b_89055 = c[1]; 
return Value((num(a2_89054) - num(b_89055)));
}
// function 116884
Value w15037(const Call& c) { (void)c;   const Value X_90025 = c.fn->held_()[0];  Value q3_90048 = c[0]; 
return Value((equal(get(q3_90048, NM(57), SITE(131517)), TX(413)) && (({ double t199352 = std::fabs((num(X_90025) - num(get(q3_90048, NM(78), SITE(131518))))); Jmin(t199352, std::fabs((num(X_90025) - num(get(q3_90048, NM(76), SITE(131519)))))); }) < 36.0)));
}
// function 118251
Value w15201(const Call& c) { (void)c;     Value n3_91090 = c[0]; 
return Value((num(n3_91090) * 0.86));
}
// pipe 118307
Value w15210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91136 = c[0]; Value y_91137 = c[1]; Value r_91138 = c[2]; Value t201823 = c[3]; if (t201823.undef()) t201823 = r_91138; Value ry_91139 = t201823; Value t201824 = c[4]; if (t201824.undef()) t201824 = Value(true); Value both_91140 = t201824; 
Value F6_91142 = (truthy(both_91140) ? TX(246) : TX(1447));
(void)({ const Value t201825 = self; const Value t201826 = element(t201825, F6_91142); ({ const Value t201827[] = {f15211(r_91138, ry_91139, x_91136, y_91137), TX(2615)}; call(t201826, t201825, t201827, uint32_t(2)); }); });
(void)({ const Value t201828 = self; const Value t201829 = element(t201828, F6_91142); ({ const Value t201830[] = {({ double t201831 = (num(r_91138) * 0.82); f15211(Value(t201831), Value((num(ry_91139) * 0.82)), x_91136, y_91137); }), TX(242)}; call(t201829, t201828, t201830, uint32_t(2)); }); });
(void)({ const Value t201832 = self; const Value t201833 = element(t201832, (truthy(both_91140) ? TX(9005) : TX(2462))); ({ const Value t201834[] = {f15211(r_91138, ry_91139, x_91136, y_91137), Value(0.4), TX(242), Value(0.8)}; call(t201833, t201832, t201834, uint32_t(4)); }); });
return undefined;
}
// function 119493
Value w15223(const Call& c) { (void)c;   const double g_91169 = num(c.fn->held_()[0]);  Value t_91170 = c[0]; 
return Value((num(t_91170) / g_91169));
}
// back 120521
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91443 = c[0]; 
(void)({ const Value t202751 = P15_91443; ({ const Value t202752[] = {({ const Value t202753[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx2_4003, undefined, t202753, uint32_t(5)); }), Value(0.6), TX(2616), Value(0.5)}; invoke(t202751, NM(203), SITE(134450), t202752, uint32_t(4)); }); });
(void)({ const Value t202754[] = {P15_91443, ({ const Value t202755[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx2_4003, undefined, t202755, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_4046, undefined, t202754, uint32_t(5)); });
(void)({ const Value t202756 = P15_91443; ({ const Value t202757[] = {({ const Value t202758[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx2_4003, undefined, t202758, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t202756, NM(201), SITE(134451), t202757, uint32_t(3)); }); });
(void)({ const Value t202759 = P15_91443; ({ const Value t202760[] = {TX(9075), Value(0.5), TX(242), Value(0.3)}; invoke(t202759, NM(203), SITE(134452), t202760, uint32_t(4)); }); });
(void)({ const Value t202761 = P15_91443; ({ const Value t202762[] = {({ const Value t202763[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx2_4003, undefined, t202763, uint32_t(5)); }), Value(0.8), TX(2616), Value(0.7)}; invoke(t202761, NM(203), SITE(134453), t202762, uint32_t(4)); }); });
(void)({ const Value t202764 = P15_91443; ({ const Value t202765[] = {({ const Value t202766[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx2_4003, undefined, t202766, uint32_t(5)); }), TX(2594)}; invoke(t202764, NM(201), SITE(134454), t202765, uint32_t(2)); }); });
(void)({ const Value t202767[] = {P15_91443, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_4047, undefined, t202767, uint32_t(6)); });
for (Walk t202768(listed({Value(146.0), Value(164.0)})); t202768.next();) { Value y_91444 = t202768.now();
{
(void)({ const Value t202769 = P15_91443; ({ const Value t202770[] = {glue({TX(9076), y_91444, TX(9077), y_91444}), Value(2.4), TX(2632), Value(1.0)}; invoke(t202769, NM(203), SITE(134455), t202770, uint32_t(4)); }); });
(void)({ const Value t202771 = P15_91443; ({ const Value t202772[] = {glue({TX(9076), Value((num(y_91444) - 1.0)), TX(9077), Value((num(y_91444) - 1.0))}), Value(0.5), TX(242), Value(0.4)}; invoke(t202771, NM(203), SITE(134456), t202772, uint32_t(4)); }); });
}
}
(void)({ const Value t202773[] = {P15_91443, Value(48.0), Value(74.0), TX(2616), Value(114.0), Value(104.0)}; call(G.bump2_7179, undefined, t202773, uint32_t(6)); });
for (Walk t202774(listed({listed({TX(1946), Value(103.0)}), listed({TX(47), Value(92.0)}), listed({TX(2608), Value(81.0)})})); t202774.next();) { const Value t202775 = listOf(t202774.now()); Value k_91445 = element(t202775, 0.0); Value y_91446 = element(t202775, 1.0);
(void)({ const Value t202776 = P15_91443; ({ const Value t202777[] = {k_91445, ({ const Value t202778[] = {Value(103.0), y_91446, Value(4.6)}; call(G.ov2_4004, undefined, t202778, uint32_t(3)); })}; invoke(t202776, NM(286), SITE(134457), t202777, uint32_t(2)); }); });
}
for (Walk t202779(listed({Value(103.0), Value(92.0), Value(81.0)})); t202779.next();) { Value y_91447 = t202779.now();
(void)({ const Value t202780 = P15_91443; ({ const Value t202781[] = {({ const Value t202782[] = {Value(103.0), y_91447, Value(5.4)}; call(G.ov2_4004, undefined, t202782, uint32_t(3)); }), Value(0.9), TX(2594), Value(0.9)}; invoke(t202780, NM(569), SITE(134458), t202781, uint32_t(4)); }); });
}
(void)({ const Value t202783[] = {P15_91443, Value(62.0), TX(2611)}; call(G.plate5_7180, undefined, t202783, uint32_t(3)); });
(void)({ const Value t202784 = P15_91443; ({ const Value t202785[] = {({ const Value t202786[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx2_4003, undefined, t202786, uint32_t(5)); }), TX(9000)}; invoke(t202784, NM(126), SITE(134459), t202785, uint32_t(2)); }); });
(void)({ const Value t202787 = P15_91443; ({ const Value t202788[] = {TX(1522), ({ const Value t202789[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx2_4003, undefined, t202789, uint32_t(5)); })}; invoke(t202787, NM(286), SITE(134460), t202788, uint32_t(2)); }); });
(void)({ const Value t202790 = P15_91443; ({ const Value t202791[] = {({ const Value t202792[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx2_4003, undefined, t202792, uint32_t(5)); }), TX(46)}; invoke(t202790, NM(126), SITE(134461), t202791, uint32_t(2)); }); });
(void)({ const Value t202793[] = {P15_91443, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_4018, undefined, t202793, uint32_t(4)); });
return undefined;
}
// lid 121346
Value w15370(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91585 = c[0]; 
(void)({ const Value t203790 = P15_91585; ({ const Value t203791[] = {({ const Value t203792[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx2_4003, undefined, t203792, uint32_t(4)); }), TX(2645)}; invoke(t203790, NM(201), SITE(134735), t203791, uint32_t(2)); }); });
(void)({ const Value t203793 = P15_91585; ({ const Value t203794[] = {({ const Value t203795[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx2_4003, undefined, t203795, uint32_t(4)); }), TX(2645), Value(0.8)}; invoke(t203793, NM(201), SITE(134736), t203794, uint32_t(3)); }); });
return undefined;
}
// back 121594
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91618 = c[0]; 
(void)({ const Value t204073[] = {P15_91618, ({ const Value t204074[] = {G.KTRU_4077}; call(G.shell2_4008, undefined, t204074, uint32_t(1)); }), Value(function(w15396, "", 0, {P15_91618}, 2))}; call(G.inside10_4010, undefined, t204073, uint32_t(3)); });
(void)({ const Value t204075[] = {P15_91618, ({ const Value t204076[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_4005, undefined, t204076, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_4046, undefined, t204075, uint32_t(5)); });
(void)({ const Value t204077[] = {P15_91618, ({ const Value t204078[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_4005, undefined, t204078, uint32_t(5)); }), Value(function(w15397, "", 0, {P15_91618}, 2))}; call(G.inside10_4010, undefined, t204077, uint32_t(3)); });
(void)({ const Value t204079 = P15_91618; ({ const Value t204080[] = {TX(9141), Value(2.6), TX(2594), Value(1.0)}; invoke(t204079, NM(203), SITE(134811), t204080, uint32_t(4)); }); });
for (Walk t204081(listed({Value(20.0), Value(40.0)})); t204081.next();) { Value x_91620 = t204081.now();
(void)({ const Value t204082 = P15_91618; ({ const Value t204083[] = {glue({TX(260), x_91620, TX(9040), x_91620, TX(9142)}), Value(1.8), TX(2594), Value(1.0)}; invoke(t204082, NM(569), SITE(134812), t204083, uint32_t(4)); }); });
}
Value g_91619 = ({ const Value t204084[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx2_4003, undefined, t204084, uint32_t(5)); });
(void)({ const Value t204085 = P15_91618; ({ const Value t204086[] = {g_91619}; invoke(t204085, NM(201), SITE(134813), t204086, uint32_t(1)); }); });
(void)({ const Value t204087 = P15_91618; ({ const Value t204088[] = {g_91619, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_4011, Value(0.3)}), listed({Value(0.5), G.SH_4011, Value(0.06)}), listed({Value(0.92), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t204087, NM(265), SITE(134814), t204088, uint32_t(4)); }); });
(void)({ const Value t204089 = P15_91618; ({ const Value t204090[] = {g_91619, Value(0.7), TX(2589), Value(0.8)}; invoke(t204089, NM(203), SITE(134815), t204090, uint32_t(4)); }); });
for (Walk t204091(listed({Value(70.0), Value(79.0), Value(88.0)})); t204091.next();) { Value y_91621 = t204091.now();
(void)({ const Value t204092 = P15_91618; ({ const Value t204093[] = {glue({TX(9115), y_91621, TX(9116), y_91621}), Value(0.7), TX(2589), Value(0.5)}; invoke(t204092, NM(203), SITE(134816), t204093, uint32_t(4)); }); });
}
(void)({ const Value t204094 = P15_91618; ({ const Value t204095[] = {({ const Value t204096[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx2_4003, undefined, t204096, uint32_t(5)); }), TX(2594)}; invoke(t204094, NM(126), SITE(134817), t204095, uint32_t(2)); }); });
for (Walk t204097(listed({Value(30.0)})); t204097.next();) { Value x_91622 = t204097.now();
(void)({ const Value t204098 = P15_91618; ({ const Value t204099[] = {({ const Value t204100[] = {Value((num(x_91622) - 3.0)), Value(58.0), add(x_91622, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx2_4003, undefined, t204100, uint32_t(5)); }), TX(2594)}; invoke(t204098, NM(126), SITE(134818), t204099, uint32_t(2)); }); });
}
(void)({ const Value t204101 = P15_91618; ({ const Value t204102[] = {({ const Value t204103[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx2_4003, undefined, t204103, uint32_t(5)); }), TX(2594)}; invoke(t204101, NM(201), SITE(134819), t204102, uint32_t(2)); }); });
(void)({ const Value t204104 = P15_91618; ({ const Value t204105[] = {({ const Value t204106[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx2_4003, undefined, t204106, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t204104, NM(265), SITE(134820), t204105, uint32_t(4)); }); });
(void)({ const Value t204107[] = {P15_91618, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(9143), Value(false), Value(1.0), TX(2594)}; call(G.lam_7176, undefined, t204107, uint32_t(6)); });
(void)({ const Value t204108[] = {P15_91618, Value(47.0)}; call(G.keip_4074, undefined, t204108, uint32_t(2)); });
(void)({ const Value t204109[] = {P15_91618, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_4018, undefined, t204109, uint32_t(4)); });
return undefined;
}
// ustape 122557
Value w15461(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91793 = c[0]; Value x_91794 = c[1]; Value y02_91795 = c[2]; Value y12_91796 = c[3]; 
{ double q2_91797 = 0.0;
for (; ({ double t204942 = q2_91797; (t204942 < (num(x_91794) - 14.0)); }); (void)(q2_91797 = (q2_91797 + 30.0))) {
{
(void)({ const Value t204943 = P15_91793; ({ const Value t204944[] = {({ const Value t204945[] = {Value(({ double t204946 = q2_91797; (t204946 + (truthy(q2_91797) ? 0.0 : 1.0)); })), y02_91795, Value((q2_91797 + 15.0)), add(y02_91795, Value(5.0))}; call(G.bx2_4003, undefined, t204945, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t204943, NM(126), SITE(135076), t204944, uint32_t(2)); }); });
(void)({ const Value t204947 = P15_91793; ({ const Value t204948[] = {({ const Value t204949[] = {Value((q2_91797 + 15.0)), y02_91795, Value(Jmin((q2_91797 + 30.0), num(x_91794))), add(y02_91795, Value(5.0))}; call(G.bx2_4003, undefined, t204949, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t204947, NM(126), SITE(135077), t204948, uint32_t(2)); }); });
}
} }
(void)({ const Value t204950 = P15_91793; ({ const Value t204951[] = {({ const Value t204952[] = {Value((num(x_91794) - 26.0)), Value((num(y12_91796) - 5.0)), x_91794, y12_91796}; call(G.bx2_4003, undefined, t204952, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t204950, NM(126), SITE(135078), t204951, uint32_t(3)); }); });
(void)({ const Value t204953 = P15_91793; ({ const Value t204954[] = {({ const Value t204955[] = {Value((num(x_91794) - 5.0)), Value((num(y12_91796) - 28.0)), x_91794, Value((num(y12_91796) - 5.0))}; call(G.bx2_4003, undefined, t204955, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t204953, NM(126), SITE(135079), t204954, uint32_t(3)); }); });
return undefined;
}
// front 123284
Value w15527(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91967 = c[0]; 
(void)({ const Value t205795[] = {P15_91967, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_4105}; call(G.arm_4108, undefined, t205795, uint32_t(5)); });
(void)({ const Value t205796[] = {P15_91967, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_4105}; call(G.leg_4107, undefined, t205796, uint32_t(5)); });
(void)({ const Value t205797[] = {P15_91967, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_4105}; call(G.trunk2_4109, undefined, t205797, uint32_t(6)); });
(void)({ const Value t205798 = P15_91967; ({ const Value t205799[] = {TX(9243), Value(0.8), TX(242), Value(0.7)}; invoke(t205798, NM(203), SITE(135357), t205799, uint32_t(4)); }); });
(void)({ const Value t205800 = P15_91967; ({ const Value t205801[] = {({ const Value t205802[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov2_4004, undefined, t205802, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t205800, NM(126), SITE(135358), t205801, uint32_t(2)); }); });
(void)({ const Value t205803 = P15_91967; ({ const Value t205804[] = {({ const Value t205805[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov2_4004, undefined, t205805, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t205803, NM(126), SITE(135359), t205804, uint32_t(2)); }); });
(void)({ const Value t205806[] = {P15_91967, Value(31.0), Value(13.0)}; call(G.tyre_4104, undefined, t205806, uint32_t(3)); });
(void)({ const Value t205807 = P15_91967; ({ const Value t205808[] = {TX(9244), Value(4.6), TX(2615), Value(1.0)}; invoke(t205807, NM(569), SITE(135360), t205808, uint32_t(4)); }); });
(void)({ const Value t205809 = P15_91967; ({ const Value t205810[] = {TX(9245), Value(1.2), TX(242), Value(0.4)}; invoke(t205809, NM(569), SITE(135361), t205810, uint32_t(4)); }); });
(void)({ const Value t205811 = P15_91967; ({ const Value t205812[] = {({ const Value t205813[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx2_4003, undefined, t205813, uint32_t(5)); }), TX(2632)}; invoke(t205811, NM(126), SITE(135362), t205812, uint32_t(2)); }); });
(void)({ const Value t205814 = P15_91967; ({ const Value t205815[] = {({ const Value t205816[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx2_4003, undefined, t205816, uint32_t(5)); }), TX(2594)}; invoke(t205814, NM(126), SITE(135363), t205815, uint32_t(2)); }); });
(void)({ const Value t205817 = P15_91967; ({ const Value t205818[] = {TX(9246), TX(1544)}; invoke(t205817, NM(201), SITE(135364), t205818, uint32_t(2)); }); });
(void)({ const Value t205819[] = {P15_91967, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars3_4115, undefined, t205819, uint32_t(4)); });
Value f3_91968 = ({ const Value t205820[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_4002, undefined, t205820, uint32_t(6)); });
(void)({ const Value t205821 = P15_91967; ({ const Value t205822[] = {f3_91968, TX(1544)}; invoke(t205821, NM(201), SITE(135365), t205822, uint32_t(2)); }); });
(void)({ const Value t205823 = P15_91967; ({ const Value t205824[] = {f3_91968, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_4011, Value(0.4)}), listed({Value(0.5), G.SH_4011, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t205823, NM(265), SITE(135366), t205824, uint32_t(4)); }); });
(void)({ const Value t205825 = P15_91967; ({ const Value t205826[] = {f3_91968, Value(0.6), TX(2589), Value(0.7)}; invoke(t205825, NM(203), SITE(135367), t205826, uint32_t(4)); }); });
Value s2_91969 = ({ const Value t205827[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_4002, undefined, t205827, uint32_t(4)); });
(void)({ const Value t205828 = P15_91967; ({ const Value t205829[] = {s2_91969, G.SKY3_4013, Value(0.75)}; invoke(t205828, NM(201), SITE(135368), t205829, uint32_t(3)); }); });
(void)({ const Value t205830 = P15_91967; ({ const Value t205831[] = {s2_91969, Value(0.7), TX(2594), Value(0.9)}; invoke(t205830, NM(203), SITE(135369), t205831, uint32_t(4)); }); });
(void)({ const Value t205832 = P15_91967; ({ const Value t205833[] = {({ const Value t205834[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov2_4004, undefined, t205834, uint32_t(4)); }), TX(242)}; invoke(t205832, NM(201), SITE(135370), t205833, uint32_t(2)); }); });
(void)({ const Value t205835 = P15_91967; ({ const Value t205836[] = {TX(212), ({ const Value t205837[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov2_4004, undefined, t205837, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t205835, NM(286), SITE(135371), t205836, uint32_t(3)); }); });
(void)({ const Value t205838 = P15_91967; ({ const Value t205839[] = {TX(1946), ({ const Value t205840[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov2_4004, undefined, t205840, uint32_t(4)); })}; invoke(t205838, NM(286), SITE(135372), t205839, uint32_t(2)); }); });
(void)({ const Value t205841 = P15_91967; ({ const Value t205842[] = {TX(9247), Value(1.4), TX(2594), Value(1.0)}; invoke(t205841, NM(569), SITE(135373), t205842, uint32_t(4)); }); });
(void)({ const Value t205843[] = {P15_91967, Value(150.0), TX(1544), Value(1.0)}; call(G.lid2_4110, undefined, t205843, uint32_t(4)); });
return undefined;
}
// nose 124395
Value w15607(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92165 = c[0]; 
(void)({ const Value t207149[] = {P15_92165, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_4127, undefined, t207149, uint32_t(5)); });
(void)({ const Value t207150[] = {P15_92165, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_4124, undefined, t207150, uint32_t(5)); });
return undefined;
}
// back 124497
Value w15618(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92183 = c[0]; 
for (Walk t207237(listed({Value(0.0), Value(46.0), Value(92.0)})); t207237.next();) { Value x_92184 = t207237.now();
{
Value d_92185 = ({ const Value t207238[] = {listed({Value((num(x_92184) - (truthy(x_92184) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_92184, Value(5.0)), Value(121.0)}), listed({Value(((num(x_92184) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t207239 = (num(x_92184) * 1.24); (t207239 - (truthy(x_92184) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_4002, undefined, t207238, uint32_t(4)); });
(void)({ const Value t207240 = P15_92183; ({ const Value t207241[] = {d_92185, TX(1517)}; invoke(t207240, NM(126), SITE(135826), t207241, uint32_t(2)); }); });
(void)({ const Value t207242 = P15_92183; ({ const Value t207243[] = {glue({TX(260), add(x_92184, Value(5.5)), TX(9169), ({ const Value t207244[] = {Value(((num(x_92184) * 1.24) + 5.5))}; call(G.N4_4000, undefined, t207244, uint32_t(1)); }), TX(9333)}), Value(0.8), TX(242), Value(0.5)}; invoke(t207242, NM(569), SITE(135827), t207243, uint32_t(4)); }); });
}
}
(void)({ const Value t207245 = P15_92183; ({ const Value t207246[] = {({ const Value t207247[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx2_4003, undefined, t207247, uint32_t(5)); }), TX(1456)}; invoke(t207245, NM(201), SITE(135828), t207246, uint32_t(2)); }); });
(void)({ const Value t207248 = P15_92183; ({ const Value t207249[] = {({ const Value t207250[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx2_4003, undefined, t207250, uint32_t(5)); }), Value(0.6), TX(2589), Value(0.7)}; invoke(t207248, NM(203), SITE(135829), t207249, uint32_t(4)); }); });
(void)({ const Value t207251 = P15_92183; ({ const Value t207252[] = {({ const Value t207253[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_4005, undefined, t207253, uint32_t(5)); }), TX(1517)}; invoke(t207251, NM(201), SITE(135830), t207252, uint32_t(2)); }); });
(void)({ const Value t207254[] = {P15_92183, ({ const Value t207255[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_4002, undefined, t207255, uint32_t(4)); }), Value(function(w15619, "", 0, {P15_92183}, 2))}; call(G.inside10_4010, undefined, t207254, uint32_t(3)); });
(void)({ const Value t207256[] = {P15_92183, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_4127, undefined, t207256, uint32_t(5)); });
(void)({ const Value t207257[] = {P15_92183, Value(116.0), Value(92.0)}; call(G.moontail_4125, undefined, t207257, uint32_t(3)); });
return undefined;
}
// front 124836
Value w15643(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92277 = c[0]; 
Value B13_92278 = ({ const Value t207829[] = {G.S22_4142, TX(9464)}; call(G.hull4_4136, undefined, t207829, uint32_t(2)); });
(void)({ const Value t207830 = P15_92277; ({ const Value t207831[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t207830, NM(582), SITE(136029), t207831, uint32_t(3)); }); });
(void)({ const Value t207832 = P15_92277; ({ const Value t207833[] = {({ const Value t207834[] = {TX(9465)}; call(G.m_4135, undefined, t207834, uint32_t(1)); }), TX(242)}; invoke(t207832, NM(201), SITE(136030), t207833, uint32_t(2)); }); });
(void)({ const Value t207835 = P15_92277; ({ const Value t207836[] = {B13_92278}; invoke(t207835, NM(201), SITE(136031), t207836, uint32_t(1)); }); });
(void)({ const Value t207837[] = {P15_92277, B13_92278, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round11_4139, undefined, t207837, uint32_t(6)); });
(void)({ const Value t207838 = P15_92277; ({ const Value t207839[] = {({ const Value t207840[] = {TX(9466)}; call(G.m_4135, undefined, t207840, uint32_t(1)); }), TX(242)}; invoke(t207838, NM(201), SITE(136032), t207839, uint32_t(2)); }); });
(void)({ const Value t207841 = P15_92277; ({ const Value t207842[] = {({ const Value t207843[] = {TX(9467)}; call(G.m_4135, undefined, t207843, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t207841, NM(265), SITE(136033), t207842, uint32_t(4)); }); });
(void)({ const Value t207844 = P15_92277; ({ const Value t207845[] = {({ const Value t207846[] = {TX(9468)}; call(G.m_4135, undefined, t207846, uint32_t(1)); }), TX(242), Value(0.6)}; invoke(t207844, NM(201), SITE(136034), t207845, uint32_t(3)); }); });
(void)({ const Value t207847 = P15_92277; ({ const Value t207848[] = {({ const Value t207849[] = {TX(9469)}; call(G.s_4134, undefined, t207849, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t207847, NM(569), SITE(136035), t207848, uint32_t(4)); }); });
Value K_92279 = ({ const Value t207850[] = {TX(9470)}; call(G.m_4135, undefined, t207850, uint32_t(1)); });
(void)({ const Value t207851 = P15_92277; ({ const Value t207852[] = {K_92279, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1517), Value(0.22)}), listed({Value(0.35), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.42)})})}; invoke(t207851, NM(265), SITE(136036), t207852, uint32_t(4)); }); });
(void)({ const Value t207853 = P15_92277; ({ const Value t207854[] = {({ const Value t207855[] = {TX(9471)}; call(G.s_4134, undefined, t207855, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.22)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t207853, NM(1869), SITE(136037), t207854, uint32_t(4)); }); });
(void)({ const Value t207856 = P15_92277; ({ const Value t207857[] = {({ const Value t207858[] = {TX(9472)}; call(G.s_4134, undefined, t207858, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.7)}; invoke(t207856, NM(569), SITE(136038), t207857, uint32_t(4)); }); });
(void)({ const Value t207859 = P15_92277; ({ const Value t207860[] = {({ const Value t207861[] = {TX(9473)}; call(G.s_4134, undefined, t207861, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1517), Value(0.0)}), listed({Value(0.6), TX(1517), Value(0.28)}), listed({Value(1.0), TX(1517), Value(0.05)})})}; invoke(t207859, NM(1869), SITE(136039), t207860, uint32_t(4)); }); });
(void)({ const Value t207862 = P15_92277; ({ const Value t207863[] = {({ const Value t207864[] = {TX(9474)}; call(G.s_4134, undefined, t207864, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.85)}; invoke(t207862, NM(203), SITE(136040), t207863, uint32_t(4)); }); });
(void)({ const Value t207865 = P15_92277; ({ const Value t207866[] = {({ const Value t207867[] = {TX(9475)}; call(G.s_4134, undefined, t207867, uint32_t(1)); }), TX(242)}; invoke(t207865, NM(126), SITE(136041), t207866, uint32_t(2)); }); });
(void)({ const Value t207868 = P15_92277; ({ const Value t207869[] = {({ const Value t207870[] = {TX(9476)}; call(G.s_4134, undefined, t207870, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t207868, NM(126), SITE(136042), t207869, uint32_t(3)); }); });
Value L3_92280 = ({ const Value t207871[] = {TX(9477)}; call(G.s_4134, undefined, t207871, uint32_t(1)); });
(void)({ const Value t207872 = P15_92277; ({ const Value t207873[] = {L3_92280, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t207872, NM(126), SITE(136043), t207873, uint32_t(2)); }); });
(void)({ const Value t207874 = P15_92277; ({ const Value t207875[] = {L3_92280, Value(0.4), TX(2589), Value(0.9)}; invoke(t207874, NM(569), SITE(136044), t207875, uint32_t(4)); }); });
(void)({ const Value t207876 = P15_92277; ({ const Value t207877[] = {L3_92280, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t207876, NM(1869), SITE(136045), t207877, uint32_t(4)); }); });
(void)({ const Value t207878 = P15_92277; ({ const Value t207879[] = {TX(212), ({ const Value t207880[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring4_4137, undefined, t207880, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t207878, NM(286), SITE(136046), t207879, uint32_t(3)); }); });
(void)({ const Value t207881 = P15_92277; ({ const Value t207882[] = {({ const Value t207883[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring4_4137, undefined, t207883, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t207881, NM(569), SITE(136047), t207882, uint32_t(4)); }); });
(void)({ const Value t207884 = P15_92277; ({ const Value t207885[] = {TX(9002), ({ const Value t207886[] = {TX(9478)}; call(G.s_4134, undefined, t207886, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t207884, NM(286), SITE(136048), t207885, uint32_t(3)); }); });
{ double y_92282 = 67.6;
for (; (y_92282 < 76.4); (void)(y_92282 = (y_92282 + 1.45))) {
(void)({ const Value t207888 = P15_92277; ({ const Value t207889[] = {glue({TX(9479), Value(y_92282), TX(9480), Value(y_92282)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t207888, NM(569), SITE(136049), t207889, uint32_t(4)); }); });
} }
(void)({ const Value t207890 = P15_92277; ({ const Value t207891[] = {TX(1946), ({ const Value t207892[] = {TX(9481)}; call(G.s_4134, undefined, t207892, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t207890, NM(286), SITE(136050), t207891, uint32_t(3)); }); });
(void)({ const Value t207893[] = {P15_92277, B13_92278, Value(44.0), Value(54.0), TX(1456), Value(0.2)}; call(G.band5_4140, undefined, t207893, uint32_t(6)); });
(void)({ const Value t207894[] = {P15_92277, B13_92278, Value(18.0), Value(30.0), TX(1456), Value(0.16)}; call(G.band5_4140, undefined, t207894, uint32_t(6)); });
(void)({ const Value t207895 = P15_92277; ({ const Value t207896[] = {({ const Value t207897[] = {TX(9482)}; call(G.s_4134, undefined, t207897, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.32)}; invoke(t207895, NM(203), SITE(136051), t207896, uint32_t(4)); }); });
Value M7_92281 = ({ const Value t207898[] = {TX(9483)}; call(G.m_4135, undefined, t207898, uint32_t(1)); });
(void)({ const Value t207899 = P15_92277; ({ const Value t207900[] = {M7_92281, TX(242)}; invoke(t207899, NM(201), SITE(136052), t207900, uint32_t(2)); }); });
(void)({ const Value t207901 = P15_92277; ({ const Value t207902[] = {M7_92281, Value(0.5), TX(2589), Value(0.8)}; invoke(t207901, NM(203), SITE(136053), t207902, uint32_t(4)); }); });
(void)({ const Value t207903 = P15_92277; ({ const Value t207904[] = {({ const Value t207905[] = {TX(9484)}; call(G.s_4134, undefined, t207905, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t207903, NM(1869), SITE(136054), t207904, uint32_t(4)); }); });
{ double x_92283 = 32.0;
for (; (x_92283 < 70.0); (void)(x_92283 = (x_92283 + 2.4))) {
(void)({ const Value t207907 = P15_92277; ({ const Value t207908[] = {glue({TX(260), Value(x_92283), TX(9485), Value(x_92283), TX(9486)}), Value(0.25), TX(242), Value(0.7)}; invoke(t207907, NM(569), SITE(136055), t207908, uint32_t(4)); }); });
} }
(void)({ const Value t207909 = P15_92277; ({ const Value t207910[] = {({ const Value t207911[] = {TX(9487)}; call(G.m_4135, undefined, t207911, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t207909, NM(201), SITE(136056), t207910, uint32_t(2)); }); });
(void)({ const Value t207912 = P15_92277; ({ const Value t207913[] = {({ const Value t207914[] = {TX(9488)}; call(G.s_4134, undefined, t207914, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t207912, NM(569), SITE(136057), t207913, uint32_t(4)); }); });
(void)({ const Value t207915 = P15_92277; ({ const Value t207916[] = {({ const Value t207917[] = {TX(9489)}; call(G.s_4134, undefined, t207917, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t207915, NM(569), SITE(136058), t207916, uint32_t(4)); }); });
(void)({ const Value t207918 = P15_92277; ({ const Value t207919[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t207918, NM(614), SITE(136059), t207919, uint32_t(4)); }); });
(void)({ const Value t207920 = P15_92277; ({ const Value t207921[] = {({ const Value t207922[] = {TX(9490)}; call(G.s_4134, undefined, t207922, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t207920, NM(569), SITE(136060), t207921, uint32_t(4)); }); });
return undefined;
}
// at15 126742
Value f15704(Value i_92759, Value shut3_92753, Value a2_92752, Value n3_92754) { 
return (truthy(shut3_92753) ? element(a2_92752, Jmod(num(add(i_92759, n3_92754)), num(n3_92754))) : element(a2_92752, Jmax(0.0, Jmin((num(n3_92754) - 1.0), num(i_92759)))));
}
// D10 126777
double f15716(Value m3_92810, Value n3_92811) { 
return ({ const double t211823 = ({ double t211822 = ({ Value t211820 = element(m3_92810, 0.0); (num(t211820) - num(element(n3_92811, 0.0))); }); Jhypot(t211822, ({ Value t211821 = element(m3_92810, 1.0); (num(t211821) - num(element(n3_92811, 1.0))); })); }); truthy(t211823) ? t211823 : 0.000001; });
}
// rear 126944
Value w15741(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92939 = c[0]; 
(void)({ const Value t212045 = P15_92939; ({ const Value t212046[] = {({ const Value t212047[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_4164, undefined, t212047, uint32_t(4)); }), TX(242)}; invoke(t212045, NM(201), SITE(137496), t212046, uint32_t(2)); }); });
(void)({ const Value t212048 = P15_92939; ({ const Value t212049[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t212048, NM(582), SITE(137497), t212049, uint32_t(3)); }); });
(void)({ const Value t212050[] = {P15_92939, ({ const Value t212051[] = {G.E41r_4188}; call(G.half2_4159, undefined, t212051, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_4166, undefined, t212050, uint32_t(6)); });
(void)({ const Value t212052 = P15_92939; ({ const Value t212053[] = {({ const Value t212054[] = {TX(10254)}; call(G.run4_4162, undefined, t212054, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t212052, NM(569), SITE(137498), t212053, uint32_t(4)); }); });
(void)({ const Value t212055 = P15_92939; ({ const Value t212056[] = {({ const Value t212057[] = {TX(10255)}; call(G.half2_4159, undefined, t212057, uint32_t(1)); }), TX(242)}; invoke(t212055, NM(201), SITE(137499), t212056, uint32_t(2)); }); });
(void)({ const Value t212058 = P15_92939; ({ const Value t212059[] = {({ const Value t212060[] = {TX(10256)}; call(G.half2_4159, undefined, t212060, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1511)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t212058, NM(265), SITE(137500), t212059, uint32_t(4)); }); });
(void)({ const Value t212061 = P15_92939; ({ const Value t212062[] = {({ const Value t212063[] = {TX(10257)}; call(G.shut_4161, undefined, t212063, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t212061, NM(1869), SITE(137501), t212062, uint32_t(4)); }); });
(void)({ const Value t212064 = P15_92939; ({ const Value t212065[] = {({ const Value t212066[] = {TX(10258)}; call(G.run4_4162, undefined, t212066, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t212064, NM(569), SITE(137502), t212065, uint32_t(4)); }); });
Value S37_92940 = ({ const Value t212067[] = {TX(10259)}; call(G.half2_4159, undefined, t212067, uint32_t(1)); });
(void)({ const Value t212068 = P15_92939; ({ const Value t212069[] = {({ const Value t212070[] = {TX(10260)}; call(G.half2_4159, undefined, t212070, uint32_t(1)); }), TX(242), Value(0.8)}; invoke(t212068, NM(201), SITE(137503), t212069, uint32_t(3)); }); });
(void)({ const Value t212071 = P15_92939; ({ const Value t212072[] = {S37_92940}; invoke(t212071, NM(201), SITE(137504), t212072, uint32_t(1)); }); });
(void)({ const Value t212073 = P15_92939; ({ const Value t212074[] = {S37_92940, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1857), Value(0.62)}), listed({Value(0.3), TX(1517), Value(0.3)}), listed({Value(0.55), TX(1456), Value(0.12)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t212073, NM(265), SITE(137505), t212074, uint32_t(4)); }); });
(void)({ const Value t212075 = P15_92939; ({ const Value t212076[] = {({ const Value t212077[] = {TX(10261)}; call(G.arch2_4160, undefined, t212077, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t212075, NM(203), SITE(137506), t212076, uint32_t(4)); }); });
(void)({ const Value t212078 = P15_92939; ({ const Value t212079[] = {({ const Value t212080[] = {TX(10262)}; call(G.run4_4162, undefined, t212080, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.35)}; invoke(t212078, NM(569), SITE(137507), t212079, uint32_t(4)); }); });
(void)({ const Value t212081 = P15_92939; ({ const Value t212082[] = {({ const Value t212083[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_4164, undefined, t212083, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t212081, NM(201), SITE(137508), t212082, uint32_t(3)); }); });
(void)({ const Value t212084 = P15_92939; ({ const Value t212085[] = {TX(1522), ({ const Value t212086[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_4164, undefined, t212086, uint32_t(5)); }), TX(9000)}; invoke(t212084, NM(286), SITE(137509), t212085, uint32_t(3)); }); });
(void)({ const Value t212087 = P15_92939; ({ const Value t212088[] = {({ const Value t212089[] = {TX(10263)}; call(G.half2_4159, undefined, t212089, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1456), Value(0.22)}), listed({Value(1.0), TX(1456), Value(0.02)})})}; invoke(t212087, NM(265), SITE(137510), t212088, uint32_t(4)); }); });
(void)({ const Value t212090 = P15_92939; ({ const Value t212091[] = {({ const Value t212092[] = {TX(10264)}; call(G.arch2_4160, undefined, t212092, uint32_t(1)); }), Value(0.35), TX(1456), Value(0.4)}; invoke(t212090, NM(203), SITE(137511), t212091, uint32_t(4)); }); });
(void)({ const Value t212093 = P15_92939; ({ const Value t212094[] = {({ const Value t212095[] = {TX(10265)}; call(G.run4_4162, undefined, t212095, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t212093, NM(569), SITE(137512), t212094, uint32_t(4)); }); });
(void)({ const Value t212096 = P15_92939; ({ const Value t212097[] = {({ const Value t212098[] = {TX(10266)}; call(G.run4_4162, undefined, t212098, uint32_t(1)); }), Value(0.6), TX(2589), Value(0.85)}; invoke(t212096, NM(569), SITE(137513), t212097, uint32_t(4)); }); });
Value H6_92941 = ({ const Value t212099[] = {TX(10267)}; call(G.half2_4159, undefined, t212099, uint32_t(1)); });
(void)({ const Value t212100 = P15_92939; ({ const Value t212101[] = {H6_92941, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(0.6), TX(1517), Value(0.4)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t212100, NM(265), SITE(137514), t212101, uint32_t(4)); }); });
(void)({ const Value t212102 = P15_92939; ({ const Value t212103[] = {H6_92941, Value(0.35), TX(2589), Value(0.35)}; invoke(t212102, NM(203), SITE(137515), t212103, uint32_t(4)); }); });
(void)({ const Value t212104 = P15_92939; ({ const Value t212105[] = {({ const Value t212106[] = {TX(10268)}; call(G.arch2_4160, undefined, t212106, uint32_t(1)); }), Value(0.5), TX(1456), Value(0.4)}; invoke(t212104, NM(203), SITE(137516), t212105, uint32_t(4)); }); });
(void)({ const Value t212107 = P15_92939; ({ const Value t212108[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t212107, NM(614), SITE(137517), t212108, uint32_t(4)); }); });
Value G17_92942 = ({ const Value t212109[] = {TX(10269)}; call(G.half2_4159, undefined, t212109, uint32_t(1)); });
(void)({ const Value t212110 = P15_92939; ({ const Value t212111[] = {G17_92942}; invoke(t212110, NM(201), SITE(137518), t212111, uint32_t(1)); }); });
(void)({ const Value t212112 = P15_92939; ({ const Value t212113[] = {G17_92942, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1517), Value(0.35)}), listed({Value(0.5), TX(1456), Value(0.25)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t212112, NM(265), SITE(137519), t212113, uint32_t(4)); }); });
(void)({ const Value t212114 = P15_92939; ({ const Value t212115[] = {({ const Value t212116[] = {TX(10270)}; call(G.arch2_4160, undefined, t212116, uint32_t(1)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t212114, NM(203), SITE(137520), t212115, uint32_t(4)); }); });
Value L3_92943 = TX(10271);
(void)({ const Value t212117 = P15_92939; ({ const Value t212118[] = {({ const Value t212119[] = {TX(10272)}; call(G.shut_4161, undefined, t212119, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t212117, NM(126), SITE(137521), t212118, uint32_t(2)); }); });
(void)({ const Value t212120 = P15_92939; ({ const Value t212121[] = {({ const Value t212122[] = {L3_92943}; call(G.shut_4161, undefined, t212122, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t212120, NM(126), SITE(137522), t212121, uint32_t(2)); }); });
(void)({ const Value t212123 = P15_92939; ({ const Value t212124[] = {({ const Value t212125[] = {L3_92943}; call(G.shut_4161, undefined, t212125, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(263), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t212123, NM(1869), SITE(137523), t212124, uint32_t(4)); }); });
for (Walk t212126(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t212126.next();) { Value y_92946 = t212126.now();
(void)({ const Value t212127 = P15_92939; ({ const Value t212128[] = {glue({TX(10273), y_92946, TX(10274)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t212127, NM(569), SITE(137524), t212128, uint32_t(4)); }); });
}
(void)({ const Value t212129 = P15_92939; ({ const Value t212130[] = {TX(47), ({ const Value t212131[] = {TX(10275)}; call(G.shut_4161, undefined, t212131, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t212129, NM(286), SITE(137525), t212130, uint32_t(3)); }); });
(void)({ const Value t212132 = P15_92939; ({ const Value t212133[] = {TX(1946), ({ const Value t212134[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov3_4163, undefined, t212134, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t212132, NM(286), SITE(137526), t212133, uint32_t(3)); }); });
(void)({ const Value t212135 = P15_92939; ({ const Value t212136[] = {({ const Value t212137[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov3_4163, undefined, t212137, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t212135, NM(569), SITE(137527), t212136, uint32_t(4)); }); });
(void)({ const Value t212138 = P15_92939; ({ const Value t212139[] = {({ const Value t212140[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov3_4163, undefined, t212140, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t212138, NM(569), SITE(137528), t212139, uint32_t(4)); }); });
(void)({ const Value t212141 = P15_92939; ({ const Value t212142[] = {({ const Value t212143[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov3_4163, undefined, t212143, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t212141, NM(569), SITE(137529), t212142, uint32_t(4)); }); });
(void)({ const Value t212144 = P15_92939; ({ const Value t212145[] = {({ const Value t212146[] = {TX(10276)}; call(G.shut_4161, undefined, t212146, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t212144, NM(126), SITE(137530), t212145, uint32_t(2)); }); });
(void)({ const Value t212147 = P15_92939; ({ const Value t212148[] = {({ const Value t212149[] = {L3_92943}; call(G.shut_4161, undefined, t212149, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t212147, NM(1869), SITE(137531), t212148, uint32_t(4)); }); });
(void)({ const Value t212150 = P15_92939; ({ const Value t212151[] = {({ const Value t212152[] = {TX(10277)}; call(G.run4_4162, undefined, t212152, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.75)}; invoke(t212150, NM(569), SITE(137532), t212151, uint32_t(4)); }); });
(void)({ const Value t212153 = P15_92939; ({ const Value t212154[] = {({ const Value t212155[] = {TX(10278)}; call(G.half2_4159, undefined, t212155, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.7), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t212153, NM(265), SITE(137533), t212154, uint32_t(4)); }); });
(void)({ const Value t212156 = P15_92939; ({ const Value t212157[] = {({ const Value t212158[] = {TX(10279)}; call(G.half2_4159, undefined, t212158, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1517), Value(0.36)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t212156, NM(265), SITE(137534), t212157, uint32_t(4)); }); });
(void)({ const Value t212159 = P15_92939; ({ const Value t212160[] = {({ const Value t212161[] = {TX(10280)}; call(G.shut_4161, undefined, t212161, uint32_t(1)); }), TX(242)}; invoke(t212159, NM(126), SITE(137535), t212160, uint32_t(2)); }); });
(void)({ const Value t212162 = P15_92939; ({ const Value t212163[] = {({ const Value t212164[] = {TX(10280)}; call(G.shut_4161, undefined, t212164, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t212162, NM(1869), SITE(137536), t212163, uint32_t(4)); }); });
(void)({ const Value t212165 = P15_92939; ({ const Value t212166[] = {({ const Value t212167[] = {TX(10281)}; call(G.run4_4162, undefined, t212167, uint32_t(1)); }), Value(0.5), TX(1456), Value(0.4)}; invoke(t212165, NM(569), SITE(137537), t212166, uint32_t(4)); }); });
Value D10_92944 = ({ const Value t212168[] = {TX(10282)}; call(G.half2_4159, undefined, t212168, uint32_t(1)); });
(void)({ const Value t212169 = P15_92939; ({ const Value t212170[] = {D10_92944, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t212169, NM(201), SITE(137538), t212170, uint32_t(2)); }); });
(void)({ const Value t212171 = P15_92939; ({ const Value t212172[] = {D10_92944, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.55), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t212171, NM(265), SITE(137539), t212172, uint32_t(4)); }); });
(void)({ const Value t212173 = P15_92939; ({ const Value t212174[] = {({ const Value t212175[] = {TX(10283)}; call(G.arch2_4160, undefined, t212175, uint32_t(1)); }), Value(0.6), TX(2589), Value(0.8)}; invoke(t212173, NM(203), SITE(137540), t212174, uint32_t(4)); }); });
(void)({ const Value t212176 = P15_92939; ({ const Value t212177[] = {({ const Value t212178[] = {TX(10284)}; call(G.half2_4159, undefined, t212178, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t212176, NM(201), SITE(137541), t212177, uint32_t(2)); }); });
(void)({ const Value t212179 = P15_92939; ({ const Value t212180[] = {({ const Value t212181[] = {TX(10285)}; call(G.arch2_4160, undefined, t212181, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t212179, NM(203), SITE(137542), t212180, uint32_t(4)); }); });
(void)({ const Value t212182 = P15_92939; ({ const Value t212183[] = {({ const Value t212184[] = {TX(10286)}; call(G.half2_4159, undefined, t212184, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(242), Value(0.9)}), listed({Value(1.0), TX(242), Value(0.15)})})}; invoke(t212182, NM(265), SITE(137543), t212183, uint32_t(4)); }); });
Value T5_92945 = ({ const Value t212185[] = {TX(10287)}; call(G.half2_4159, undefined, t212185, uint32_t(1)); });
(void)({ const Value t212186 = P15_92939; ({ const Value t212187[] = {T5_92945, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t212186, NM(201), SITE(137544), t212187, uint32_t(2)); }); });
(void)({ const Value t212188 = P15_92939; ({ const Value t212189[] = {T5_92945, Value(0.4), TX(242), Value(0.8)}; invoke(t212188, NM(203), SITE(137545), t212189, uint32_t(4)); }); });
(void)({ const Value t212190 = P15_92939; ({ const Value t212191[] = {({ const Value t212192[] = {TX(10288)}; call(G.half2_4159, undefined, t212192, uint32_t(1)); }), TX(242)}; invoke(t212190, NM(201), SITE(137546), t212191, uint32_t(2)); }); });
{ double y_92947 = 20.0;
for (; (y_92947 < 31.0); (void)(y_92947 = (y_92947 + 1.5))) {
(void)({ const Value t212194 = P15_92939; ({ const Value t212195[] = {glue({TX(260), ({ const Value t212196[] = {Value(((-16.4) - ((y_92947 - 20.0) * 0.3)))}; call(G.R_4155, undefined, t212196, uint32_t(1)); }), TX(1), Value(y_92947), TX(9424), ({ const Value t212197[] = {Value((16.4 + ((y_92947 - 20.0) * 0.3)))}; call(G.R_4155, undefined, t212197, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t212194, NM(203), SITE(137547), t212195, uint32_t(4)); }); });
} }
{ double x_92948 = (-15.0);
for (; (x_92948 <= 15.0); (void)(x_92948 = (x_92948 + 1.9))) {
(void)({ const Value t212199 = P15_92939; ({ const Value t212200[] = {glue({TX(260), Value(x_92948), TX(10289)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t212199, NM(203), SITE(137548), t212200, uint32_t(4)); }); });
} }
(void)({ const Value t212201 = P15_92939; ({ const Value t212202[] = {({ const Value t212203[] = {TX(10290)}; call(G.shut_4161, undefined, t212203, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t212201, NM(126), SITE(137549), t212202, uint32_t(2)); }); });
for (Walk t212204(listed({Value((-1.0)), Value(1.0)})); t212204.next();) { Value s2_92949 = t212204.now();
{
(void)({ const Value t212205 = P15_92939; ({ const Value t212206[] = {({ const Value t212207[] = {Value((num(s2_92949) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov3_4163, undefined, t212207, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t212205, NM(201), SITE(137550), t212206, uint32_t(3)); }); });
(void)({ const Value t212208 = P15_92939; ({ const Value t212209[] = {Value((num(s2_92949) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t212208, NM(786), SITE(137551), t212209, uint32_t(5)); }); });
(void)({ const Value t212210 = P15_92939; ({ const Value t212211[] = {({ const Value t212212[] = {Value((num(s2_92949) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov3_4163, undefined, t212212, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t212210, NM(203), SITE(137552), t212211, uint32_t(4)); }); });
}
}
(void)({ const Value t212213 = P15_92939; ({ const Value t212214[] = {({ const Value t212215[] = {TX(10291)}; call(G.run4_4162, undefined, t212215, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t212213, NM(569), SITE(137553), t212214, uint32_t(4)); }); });
return undefined;
}
// rim3 130768
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93796 = c[0]; Value r_93797 = c[1]; Value t_93798 = c[2]; Value t219332 = c[3]; if (t219332.undef()) t219332 = TX(10924); Value col_93799 = t219332; Value t219333 = c[4]; if (t219333.undef()) t219333 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit7_93800 = t219333; 
Value e_93801 = ({ const Value t219334[] = {Value(0.0), Value(0.0), r_93797}; call(G.el_4245, undefined, t219334, uint32_t(3)); });
(void)({ const Value t219335 = P15_93796; ({ const Value t219336[] = {e_93801, t_93798, col_93799, Value(1.0)}; invoke(t219335, NM(203), SITE(140099), t219336, uint32_t(4)); }); });
(void)({ const Value t219337 = P15_93796; ({ const Value t219338[] = {({ const Value t219339[] = {Value(0.0), Value(0.0), Value((num(r_93797) - (num(t_93798) * 0.32)))}; call(G.el_4245, undefined, t219339, uint32_t(3)); }), Value((num(t_93798) * 0.3)), TX(242), Value(0.5)}; invoke(t219337, NM(203), SITE(140100), t219338, uint32_t(4)); }); });
(void)({ const Value t219340 = P15_93796; ({ const Value t219341[] = {glue({TX(260), Value(((-num(r_93797)) * 0.82)), TX(1), Value(({ double t219342 = (num(r_93797) * 0.57); (t219342 + (num(t_93798) * 0.2)); })), TX(6767), add(r_93797, Value((num(t_93798) * 0.2))), TX(1), add(r_93797, Value((num(t_93798) * 0.2))), TX(6839), Value((num(r_93797) * 0.82)), TX(1), Value(({ double t219343 = (num(r_93797) * 0.57); (t219343 + (num(t_93798) * 0.2)); }))}), Value((num(t_93798) * 0.22)), lit7_93800, Value(0.55)}; invoke(t219340, NM(203), SITE(140101), t219341, uint32_t(4)); }); });
return undefined;
}
// dash 132235
Value w15954(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94114 = c[0]; 
(void)({ const Value t221887[] = {P15_94114, TX(12209), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4256, undefined, t221887, uint32_t(5)); });
(void)({ const Value t221888 = P15_94114; ({ const Value t221889[] = {TX(12210), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t221888, NM(201), SITE(141084), t221889, uint32_t(2)); }); });
(void)({ const Value t221890 = P15_94114; ({ const Value t221891[] = {TX(12211), TX(242)}; invoke(t221890, NM(126), SITE(141085), t221891, uint32_t(2)); }); });
(void)({ const Value t221892 = P15_94114; ({ const Value t221893[] = {TX(12212), Value(0.4), TX(242), Value(0.7)}; invoke(t221892, NM(569), SITE(141086), t221893, uint32_t(4)); }); });
(void)({ const Value t221894 = P15_94114; ({ const Value t221895[] = {({ const Value t221896[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4244, undefined, t221896, uint32_t(5)); }), TX(242)}; invoke(t221894, NM(126), SITE(141087), t221895, uint32_t(2)); }); });
(void)({ const Value t221897 = P15_94114; ({ const Value t221898[] = {({ const Value t221899[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_4244, undefined, t221899, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t221897, NM(126), SITE(141088), t221898, uint32_t(2)); }); });
(void)({ const Value t221900 = P15_94114; ({ const Value t221901[] = {({ const Value t221902[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4244, undefined, t221902, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t221900, NM(569), SITE(141089), t221901, uint32_t(4)); }); });
(void)({ const Value t221903 = P15_94114; ({ const Value t221904[] = {TX(12213), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t221903, NM(126), SITE(141090), t221904, uint32_t(2)); }); });
Value h4_94115 = TX(12214);
(void)({ const Value t221905 = P15_94114; ({ const Value t221906[] = {h4_94115, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t221905, NM(126), SITE(141091), t221906, uint32_t(2)); }); });
(void)({ const Value t221907 = P15_94114; ({ const Value t221908[] = {h4_94115, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t221907, NM(1869), SITE(141092), t221908, uint32_t(4)); }); });
(void)({ const Value t221909 = P15_94114; ({ const Value t221910[] = {h4_94115, Value(0.35), TX(242), Value(0.8)}; invoke(t221909, NM(569), SITE(141093), t221910, uint32_t(4)); }); });
(void)({ const Value t221911 = P15_94114; ({ const Value t221912[] = {TX(12215), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t221911, NM(126), SITE(141094), t221912, uint32_t(2)); }); });
(void)({ const Value t221913 = P15_94114; ({ const Value t221914[] = {({ const Value t221915[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_4245, undefined, t221915, uint32_t(3)); }), TX(242)}; invoke(t221913, NM(201), SITE(141095), t221914, uint32_t(2)); }); });
(void)({ const Value t221916 = P15_94114; ({ const Value t221917[] = {({ const Value t221918[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4245, undefined, t221918, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t221916, NM(201), SITE(141096), t221917, uint32_t(2)); }); });
(void)({ const Value t221919 = P15_94114; ({ const Value t221920[] = {({ const Value t221921[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4245, undefined, t221921, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t221919, NM(265), SITE(141097), t221920, uint32_t(4)); }); });
(void)({ const Value t221922 = P15_94114; ({ const Value t221923[] = {({ const Value t221924[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_4245, undefined, t221924, uint32_t(3)); }), TX(242)}; invoke(t221922, NM(201), SITE(141098), t221923, uint32_t(2)); }); });
Value b_94116 = TX(12216);
(void)({ const Value t221925 = P15_94114; ({ const Value t221926[] = {b_94116, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t221925, NM(126), SITE(141099), t221926, uint32_t(2)); }); });
(void)({ const Value t221927 = P15_94114; ({ const Value t221928[] = {b_94116, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t221927, NM(1869), SITE(141100), t221928, uint32_t(4)); }); });
(void)({ const Value t221929 = P15_94114; ({ const Value t221930[] = {b_94116, Value(0.35), TX(242), Value(0.8)}; invoke(t221929, NM(569), SITE(141101), t221930, uint32_t(4)); }); });
for (Walk t221931(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t221931.next();) { const Value t221932 = listOf(t221931.now()); Value x_94117 = element(t221932, 0.0); Value y_94118 = element(t221932, 1.0);
{
(void)({ const Value t221933 = P15_94114; ({ const Value t221934[] = {({ const Value t221935[] = {x_94117, y_94118, Value(2.9)}; call(G.el_4245, undefined, t221935, uint32_t(3)); }), TX(242)}; invoke(t221933, NM(126), SITE(141102), t221934, uint32_t(2)); }); });
(void)({ const Value t221936 = P15_94114; ({ const Value t221937[] = {({ const Value t221938[] = {x_94117, y_94118, Value(2.5)}; call(G.el_4245, undefined, t221938, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t221936, NM(569), SITE(141103), t221937, uint32_t(4)); }); });
(void)({ const Value t221939 = P15_94114; ({ const Value t221940[] = {({ const Value t221941[] = {x_94117, y_94118, Value(1.6)}; call(G.el_4245, undefined, t221941, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t221939, NM(126), SITE(141104), t221940, uint32_t(2)); }); });
(void)({ const Value t221942 = P15_94114; ({ const Value t221943[] = {({ const Value t221944[] = {x_94117, y_94118, Value(1.6)}; call(G.el_4245, undefined, t221944, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t221942, NM(569), SITE(141105), t221943, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 133807
Value w16012(const Call& c) { (void)c;     Value P15_94561 = c[0]; 
(void)({ const Value t224579 = P15_94561; ({ const Value t224580[] = {TX(12205), TX(242)}; invoke(t224579, NM(201), SITE(142144), t224580, uint32_t(2)); }); });
Value N8_94562 = TX(12754);
(void)({ const Value t224581 = P15_94561; ({ const Value t224582[] = {N8_94562, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.5), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t224581, NM(265), SITE(142145), t224582, uint32_t(4)); }); });
(void)({ const Value t224583 = P15_94561; ({ const Value t224584[] = {TX(12755), Value(0.4), TX(2589), Value(0.55)}; invoke(t224583, NM(203), SITE(142146), t224584, uint32_t(4)); }); });
(void)({ const Value t224585 = P15_94561; ({ const Value t224586[] = {TX(12756), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(242), Value(0.9)}), listed({Value(1.0), TX(1857), Value(0.6)})})}; invoke(t224585, NM(265), SITE(142147), t224586, uint32_t(4)); }); });
(void)({ const Value t224587 = P15_94561; ({ const Value t224588[] = {TX(12757), TX(242)}; invoke(t224587, NM(201), SITE(142148), t224588, uint32_t(2)); }); });
(void)({ const Value t224589 = P15_94561; ({ const Value t224590[] = {TX(12758), Value(1.6), TX(242), Value(1.0)}; invoke(t224589, NM(203), SITE(142149), t224590, uint32_t(4)); }); });
(void)({ const Value t224591 = P15_94561; ({ const Value t224592[] = {TX(12759), Value(0.4), TX(2616), Value(0.6)}; invoke(t224591, NM(203), SITE(142150), t224592, uint32_t(4)); }); });
return undefined;
}
// front 135107
Value w16059(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94853 = c[0]; 
(void)({ const Value t227078 = P15_94853; ({ const Value t227079[] = {({ const Value t227080[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_4164, undefined, t227080, uint32_t(4)); }), TX(242)}; invoke(t227078, NM(201), SITE(143016), t227079, uint32_t(2)); }); });
(void)({ const Value t227081 = P15_94853; ({ const Value t227082[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t227081, NM(582), SITE(143017), t227082, uint32_t(3)); }); });
(void)({ const Value t227083[] = {P15_94853, ({ const Value t227084[] = {G.E52f_4314}; call(G.half2_4159, undefined, t227084, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_4166, undefined, t227083, uint32_t(6)); });
(void)({ const Value t227085[] = {P15_94853, ({ const Value t227086[] = {TX(13219)}; call(G.half2_4159, undefined, t227086, uint32_t(1)); }), ({ const Value t227087[] = {TX(13220)}; call(G.half2_4159, undefined, t227087, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_4168, undefined, t227085, uint32_t(5)); });
for (Walk t227088(listed({Value(33.0), Value((-33.0))})); t227088.next();) { Value x_94859 = t227088.now();
(void)({ const Value t227089 = P15_94853; ({ const Value t227090[] = {({ const Value t227091[] = {glue({Value((num(x_94859) - 10.0)), TX(13221), Value((num(x_94859) - 9.0)), TX(12063), Value((num(x_94859) - 5.0)), TX(13222), add(x_94859, Value(5.0)), TX(13222), add(x_94859, Value(9.0)), TX(12063), add(x_94859, Value(10.0)), TX(13223)})}; call(G.shut_4161, undefined, t227091, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t227089, NM(201), SITE(143018), t227090, uint32_t(3)); }); });
}
(void)({ const Value t227092 = P15_94853; ({ const Value t227093[] = {({ const Value t227094[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box6_4164, undefined, t227094, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t227092, NM(201), SITE(143019), t227093, uint32_t(3)); }); });
(void)({ const Value t227095 = P15_94853; ({ const Value t227096[] = {({ const Value t227097[] = {TX(13224)}; call(G.run4_4162, undefined, t227097, uint32_t(1)); }), Value(1.3), TX(242), Value(0.95)}; invoke(t227095, NM(203), SITE(143020), t227096, uint32_t(4)); }); });
(void)({ const Value t227098 = P15_94853; ({ const Value t227099[] = {({ const Value t227100[] = {TX(13225)}; call(G.run4_4162, undefined, t227100, uint32_t(1)); }), Value(0.9), TX(242), Value(0.95)}; invoke(t227098, NM(203), SITE(143021), t227099, uint32_t(4)); }); });
(void)({ const Value t227101 = P15_94853; ({ const Value t227102[] = {({ const Value t227103[] = {TX(13226)}; call(G.half2_4159, undefined, t227103, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1456), Value(0.05)}), listed({Value(0.5), TX(1456), Value(0.26)}), listed({Value(1.0), TX(1456), Value(0.46)})})}; invoke(t227101, NM(265), SITE(143022), t227102, uint32_t(4)); }); });
(void)({ const Value t227104 = P15_94853; ({ const Value t227105[] = {({ const Value t227106[] = {TX(13227)}; call(G.half2_4159, undefined, t227106, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1517), Value(0.02)}), listed({Value(1.0), TX(1517), Value(0.16)})})}; invoke(t227104, NM(265), SITE(143023), t227105, uint32_t(4)); }); });
(void)({ const Value t227107 = P15_94853; ({ const Value t227108[] = {({ const Value t227109[] = {TX(13228)}; call(G.run4_4162, undefined, t227109, uint32_t(1)); }), Value(0.6), TX(2589), Value(0.6)}; invoke(t227107, NM(569), SITE(143024), t227108, uint32_t(4)); }); });
(void)({ const Value t227110 = P15_94853; ({ const Value t227111[] = {({ const Value t227112[] = {TX(13229)}; call(G.shut_4161, undefined, t227112, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1456), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t227110, NM(1869), SITE(143025), t227111, uint32_t(4)); }); });
(void)({ const Value t227113 = P15_94853; ({ const Value t227114[] = {({ const Value t227115[] = {TX(13230)}; call(G.run4_4162, undefined, t227115, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t227113, NM(569), SITE(143026), t227114, uint32_t(4)); }); });
(void)({ const Value t227116 = P15_94853; ({ const Value t227117[] = {({ const Value t227118[] = {TX(13231)}; call(G.run4_4162, undefined, t227118, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t227116, NM(203), SITE(143027), t227117, uint32_t(4)); }); });
Value D10_94854 = ({ const Value t227119[] = {TX(13232)}; call(G.shut_4161, undefined, t227119, uint32_t(1)); });
if (truthy(({ const Value t227120[] = {P15_94853}; call(G.LIT4_4174, undefined, t227120, uint32_t(1)); }))) {
{
(void)({ const Value t227121 = P15_94853; ({ const Value t227122[] = {D10_94854, TX(242)}; invoke(t227121, NM(126), SITE(143028), t227122, uint32_t(2)); }); });
(void)({ const Value t227123 = P15_94853; ({ const Value t227124[] = {({ const Value t227125[] = {TX(13233)}; call(G.shut_4161, undefined, t227125, uint32_t(1)); })}; invoke(t227123, NM(126), SITE(143029), t227124, uint32_t(1)); }); });
(void)({ const Value t227126 = P15_94853; ({ const Value t227127[] = {({ const Value t227128[] = {TX(13233)}; call(G.shut_4161, undefined, t227128, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t227126, NM(569), SITE(143030), t227127, uint32_t(4)); }); });
(void)({ const Value t227129 = P15_94853; ({ const Value t227130[] = {({ const Value t227131[] = {TX(13234)}; call(G.shut_4161, undefined, t227131, uint32_t(1)); }), TX(242)}; invoke(t227129, NM(126), SITE(143031), t227130, uint32_t(2)); }); });
for (Walk t227132(listed({Value(56.6), Value(72.0)})); t227132.next();) { Value x_94860 = t227132.now();
{
(void)({ const Value t227133 = P15_94853; ({ const Value t227134[] = {({ const Value t227135[] = {x_94860, Value(73.2), Value(5.0)}; call(G.ov3_4163, undefined, t227135, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t227133, NM(126), SITE(143032), t227134, uint32_t(2)); }); });
(void)({ const Value t227136 = P15_94853; ({ const Value t227137[] = {TX(212), ({ const Value t227138[] = {x_94860, Value(73.2), Value(4.3)}; call(G.ov3_4163, undefined, t227138, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t227136, NM(286), SITE(143033), t227137, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t227139 = P15_94853; ({ const Value t227140[] = {D10_94854, Value(0.45), TX(2589), Value(0.85)}; invoke(t227139, NM(569), SITE(143034), t227140, uint32_t(4)); }); });
(void)({ const Value t227141 = P15_94853; ({ const Value t227142[] = {D10_94854, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1456), Value(0.02)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t227141, NM(1869), SITE(143035), t227142, uint32_t(4)); }); });
}
}
Value L3_94855 = ({ const Value t227143[] = {TX(13235)}; call(G.shut_4161, undefined, t227143, uint32_t(1)); });
(void)({ const Value t227144 = P15_94853; ({ const Value t227145[] = {L3_94855, TX(242)}; invoke(t227144, NM(126), SITE(143036), t227145, uint32_t(2)); }); });
Value G17_94856 = ({ const Value t227146[] = {TX(13236)}; call(G.shut_4161, undefined, t227146, uint32_t(1)); });
(void)({ const Value t227147 = P15_94853; ({ const Value t227148[] = {G17_94856, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t227147, NM(126), SITE(143037), t227148, uint32_t(2)); }); });
(void)({ const Value t227149 = P15_94853; ({ const Value t227150[] = {TX(9002), ({ const Value t227151[] = {TX(13237)}; call(G.shut_4161, undefined, t227151, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t227149, NM(286), SITE(143038), t227150, uint32_t(3)); }); });
(void)({ const Value t227152 = P15_94853; ({ const Value t227153[] = {TX(1946), ({ const Value t227154[] = {TX(13238)}; call(G.shut_4161, undefined, t227154, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t227152, NM(286), SITE(143039), t227153, uint32_t(3)); }); });
{ double x_94861 = 53.0;
for (; (x_94861 < 80.0); (void)(x_94861 = (x_94861 + 2.2))) {
(void)({ const Value t227156 = P15_94853; ({ const Value t227157[] = {glue({TX(260), Value(x_94861), TX(13239)}), Value(0.22), TX(242), Value(0.25)}; invoke(t227156, NM(569), SITE(143040), t227157, uint32_t(4)); }); });
} }
(void)({ const Value t227158 = P15_94853; ({ const Value t227159[] = {G17_94856, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t227158, NM(1869), SITE(143041), t227159, uint32_t(4)); }); });
Value N8_94857 = ({ const Value t227160[] = {TX(13240)}; call(G.half2_4159, undefined, t227160, uint32_t(1)); });
(void)({ const Value t227161 = P15_94853; ({ const Value t227162[] = {N8_94857, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.45), TX(1456), Value(0.0)}), listed({Value(0.85), TX(1456), Value(0.35)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t227161, NM(265), SITE(143042), t227162, uint32_t(4)); }); });
(void)({ const Value t227163 = P15_94853; ({ const Value t227164[] = {({ const Value t227165[] = {TX(13241)}; call(G.half2_4159, undefined, t227165, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t227163, NM(203), SITE(143043), t227164, uint32_t(4)); }); });
(void)({ const Value t227166 = P15_94853; ({ const Value t227167[] = {({ const Value t227168[] = {TX(13242)}; call(G.half2_4159, undefined, t227168, uint32_t(1)); }), TX(1857)}; invoke(t227166, NM(201), SITE(143044), t227167, uint32_t(2)); }); });
(void)({ const Value t227169 = P15_94853; ({ const Value t227170[] = {({ const Value t227171[] = {TX(13242)}; call(G.half2_4159, undefined, t227171, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t227169, NM(265), SITE(143045), t227170, uint32_t(4)); }); });
(void)({ const Value t227172 = P15_94853; ({ const Value t227173[] = {({ const Value t227174[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_4164, undefined, t227174, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227172, NM(126), SITE(143046), t227173, uint32_t(2)); }); });
{ double x_94862 = 7.0;
for (; (x_94862 < 31.0); (void)(x_94862 = (x_94862 + 2.0))) {
(void)({ const Value t227176 = P15_94853; ({ const Value t227177[] = {glue({TX(260), Value(x_94862), TX(13243)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t227176, NM(569), SITE(143047), t227177, uint32_t(4)); }); });
} }
(void)({ const Value t227178 = P15_94853; ({ const Value t227179[] = {({ const Value t227180[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_4164, undefined, t227180, uint32_t(5)); }), Value(0.5), TX(1544), Value(0.7)}; invoke(t227178, NM(569), SITE(143048), t227179, uint32_t(4)); }); });
(void)({ const Value t227181 = P15_94853; ({ const Value t227182[] = {({ const Value t227183[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_4164, undefined, t227183, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t227181, NM(126), SITE(143049), t227182, uint32_t(2)); }); });
(void)({ const Value t227184 = P15_94853; ({ const Value t227185[] = {TX(1689), ({ const Value t227186[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_4164, undefined, t227186, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t227184, NM(286), SITE(143050), t227185, uint32_t(3)); }); });
Value lip_94858 = ({ const Value t227187[] = {TX(13244)}; call(G.half2_4159, undefined, t227187, uint32_t(1)); });
(void)({ const Value t227188 = P15_94853; ({ const Value t227189[] = {lip_94858}; invoke(t227188, NM(201), SITE(143051), t227189, uint32_t(1)); }); });
(void)({ const Value t227190 = P15_94853; ({ const Value t227191[] = {lip_94858, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.6), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t227190, NM(265), SITE(143052), t227191, uint32_t(4)); }); });
(void)({ const Value t227192 = P15_94853; ({ const Value t227193[] = {({ const Value t227194[] = {TX(13245)}; call(G.half2_4159, undefined, t227194, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t227192, NM(203), SITE(143053), t227193, uint32_t(4)); }); });
(void)({ const Value t227195 = P15_94853; ({ const Value t227196[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t227195, NM(614), SITE(143054), t227196, uint32_t(4)); }); });
(void)({ const Value t227197 = P15_94853; ({ const Value t227198[] = {({ const Value t227199[] = {TX(13246)}; call(G.shut_4161, undefined, t227199, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.7), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.45)})})}; invoke(t227197, NM(1869), SITE(143055), t227198, uint32_t(4)); }); });
(void)({ const Value t227200 = P15_94853; ({ const Value t227201[] = {({ const Value t227202[] = {TX(13247)}; call(G.run4_4162, undefined, t227202, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.5)}; invoke(t227200, NM(569), SITE(143056), t227201, uint32_t(4)); }); });
return undefined;
}
// draw 136406
Value w16148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95393 = c[0]; Value L3_95394 = c[1]; Value X_95395 = c[2]; 
const Value t229457 = listOf(({ const Value t229456[] = {P15_95393, L3_95394, X_95395, made(SHAPE(2152), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_4333, undefined, t229456, uint32_t(4)); })); Value x_95396 = element(t229457, 0.0); Value y_95397 = element(t229457, 1.0);
(void)({ const Value t229458[] = {P15_95393, ({ const Value t229459[] = {Value((num(x_95396) * 0.72)), Value(0.0), Value((num(x_95396) * 0.4)), Value((num(y_95397) - 2.0))}; call(G.between4_4344, undefined, t229459, uint32_t(4)); }), Value(0.0), y_95397, Value(0.1)}; call(G.raise_4336, undefined, t229458, uint32_t(5)); });
(void)({ const Value t229460[] = {P15_95393, ({ const Value t229461[] = {Value((num(x_95396) * 0.72)), Value(0.0), Value((num(x_95396) * 0.4)), Value((num(y_95397) - 2.0))}; call(G.two7_4342, undefined, t229461, uint32_t(4)); }), Value(0.42)}; call(G.fold_4335, undefined, t229460, uint32_t(3)); });
(void)({ const Value t229462 = P15_95393; ({ const Value t229463[] = {({ const Value t229464[] = {Value(((-num(x_95396)) * 0.74)), Value(1.0), Value((num(x_95396) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_4339, undefined, t229464, uint32_t(5)); }), TX(242), Value(0.92)}; invoke(t229462, NM(201), SITE(143771), t229463, uint32_t(3)); }); });
return undefined;
}
// q2 136432
Value f16156(Value d_95422, Value c2_95423, Value a2_95424, Value P15_95410) { 
return ({ const Value t229559 = P15_95410; ({ const Value t229560[] = {d_95422, c2_95423, a2_95424}; invoke(t229559, NM(126), SITE(143780), t229560, uint32_t(3)); }); });
}
// empty 136985
Value w16249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t230195(get(self, NM(3342), SITE(144047))); t230195.next();) { Value q2_95813 = t230195.now();
(void)({ const Value t230196 = self; ({ Arr* t230197 = array(1); spread(t230197, q2_95813); const Value t230197r = invoke(t230196, NM(1007), SITE(144048), t230197->a, uint32_t(t230197->n)); keep(t230197); t230197r; }); });
}
(void)({ const double t230198 = 0.0; set(get(self, NM(3342), SITE(144049)), NM(55), Value(t230198), SITE(144050)); t230198; });
return undefined;
}
// rolls 139213
Value w16434(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_96825 = c[0]; 
if (({ Value t233051 = get(o_96825, NM(1164), SITE(146598)); !equal(t233051, get(self, NM(153), SITE(146599))); })) {
{
double u_96826 = (less(get(o_96825, NM(144), SITE(146600)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t233058 = ((less(get(self, NM(2479), SITE(146606)), Value(0.0), 1) && (std::fabs(({ Value t233057 = get(o_96825, NM(78), SITE(146607)); (num(t233057) - num(({ const Value t233056 = get(o_96825, NM(128), SITE(146608)); !t233056.none() ? t233056 : get(o_96825, NM(78), SITE(146609)); }))); })) < 3.0)) ? Value(({ double t233054 = (({ Value t233053 = get(o_96825, NM(78), SITE(146601)); (num(t233053) - num(({ const Value t233052 = get(o_96825, NM(128), SITE(146602)); !t233052.none() ? t233052 : get(o_96825, NM(78), SITE(146603)); }))); }) * u_96826); (t233054 / num(get(self, NM(2479), SITE(146604)))); })) : ({ const Value t233055 = get(o_96825, NM(1011), SITE(146605)); truthy(t233055) ? t233055 : Value(0.0); })); set(o_96825, NM(1011), t233058, SITE(146610)); t233058; });
(void)({ const Value t233059 = get(o_96825, NM(78), SITE(146611)); set(o_96825, NM(128), t233059, SITE(146612)); t233059; });
(void)({ const Value t233060 = get(self, NM(153), SITE(146613)); set(o_96825, NM(1164), t233060, SITE(146614)); t233060; });
}
}
return undefined;
}
// gleam 140716
Value w16575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97615 = c[0]; Value y_97616 = c[1]; Value c2_97617 = c[2]; Value a2_97618 = c[3]; 
Value e_97619 = get(self, NM(846), SITE(148578)); double E2_97620 = ({ Value t235239 = element(e_97619, 1.0); (num(t235239) - num(element(y_97616, 1.0))); }); double H6_97621 = ({ Value t235240 = element(p_97615, 1.0); (num(t235240) - num(element(y_97616, 1.0))); });
if (((E2_97620 < 0.2) || (H6_97621 < 0.2))) {
return undefined;
}
double u_97622 = (E2_97620 / (E2_97620 + H6_97621)); double x_97623 = (({ Value t235241 = element(p_97615, 0.0); (num(t235241) - num(element(e_97619, 0.0))); }) * u_97622); double z_97624 = (({ Value t235242 = element(p_97615, 2.0); (num(t235242) - num(element(e_97619, 2.0))); }) * u_97622); double d_97625 = Jhypot(x_97623, z_97624);
if (((d_97625 < 1.0) || (d_97625 > 60.0))) {
return undefined;
}
double r_97626 = (0.55 + (d_97625 * 0.02)); double k_97627 = (1.0 / ({ const double t235243 = d_97625; truthy(t235243) ? t235243 : 1.0; })); double S37_97628 = (0.5 + (d_97625 * 0.075)); Value q2_97629 = listed({add(element(e_97619, 0.0), Value(x_97623)), add(element(y_97616, 1.0), Value(0.02)), add(element(e_97619, 2.0), Value(z_97624))});
for (Walk t235244(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t235244.next();) { const Value t235245 = listOf(t235244.now()); Value t_97630 = element(t235245, 0.0); Value g_97631 = element(t235245, 1.0);
(void)({ const Value t235246 = self; ({ const Value t235247[] = {listed({({ Value t235248 = element(q2_97629, 0.0); add(t235248, Value((((x_97623 * k_97627) * num(t_97630)) * S37_97628))); }), element(q2_97629, 1.0), ({ Value t235249 = element(q2_97629, 2.0); add(t235249, Value((((z_97624 * k_97627) * num(t_97630)) * S37_97628))); })}), Value((r_97626 * 1.25)), c2_97617, Value(({ double t235251 = ((num(a2_97618) * 0.2) * num(g_97631)); (t235251 * (1.0 - num(({ const Value t235250[] = {Value(d_97625), Value(28.0), Value(60.0)}; call(G.ease_258, undefined, t235250, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t235246, NM(867), SITE(148579), t235247, uint32_t(5)); }); });
}
return undefined;
}
// roll 141092
Value w16628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_97968 = c[0]; Value t235904 = c[1]; if (t235904.undef()) t235904 = Value(4.0); Value h4_97969 = t235904; Value t235905 = c[2]; if (t235905.undef()) t235905 = Value(0.75); Value a2_97970 = t235905; 
(void)({ const Value t235906 = self; ({ const Value t235907[] = {({ const Value t235908 = self; ({ const Value t235909[] = {Value(0.0), h4_97969}; invoke(t235908, NM(1206), SITE(148999), t235909, uint32_t(2)); }); }), listed({listed({Value(0.0), col_97968, Value(0.0)}), listed({Value(0.55), col_97968, Value((num(a2_97970) * 0.35))}), listed({Value(1.0), col_97968, a2_97970})})}; invoke(t235906, NM(265), SITE(149000), t235907, uint32_t(2)); }); });
return undefined;
}
// felt 141096
Value w16629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235910 = c[0]; if (t235910.undef()) t235910 = Value(0.9); Value w_97971 = t235910; Value t235911 = c[1]; if (t235911.undef()) t235911 = TX(242); Value col_97972 = t235911; 
Value e_97973 = Value(array());
{ Value u_97974 = ({ Value t235914 = element(get(get(self, NM(595), SITE(149001)), NM(208), SITE(149002)), 0.0); add(t235914, Value((num(element(({ const Value t235913 = get(get(self, NM(595), SITE(149003)), NM(325), SITE(149004)); truthy(t235913) ? t235913 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_97974, Value(104.0), 2); (void)(u_97974 = add(u_97974, Value(6.0)))) {
(void)({ const Value t235915 = e_97973; ({ const Value t235916[] = {listed({u_97974, ({ Value t235919 = ({ const Value t235917 = self; ({ const Value t235918[] = {u_97974}; invoke(t235917, NM(13), SITE(149005), t235918, uint32_t(1)); }); }); add(t235919, Value((num(w_97971) * 0.3))); })})}; invoke(t235915, NM(2), SITE(149006), t235916, uint32_t(1)); }); });
} }
(void)({ const Value t235920 = get(self, NM(677), SITE(149007)); ({ const Value t235921[] = {({ const Value t235922 = self; ({ const Value t235923[] = {e_97973, Value(false)}; invoke(t235922, NM(253), SITE(149008), t235923, uint32_t(2)); }); }), w_97971, col_97972, Value(0.95)}; invoke(t235920, NM(203), SITE(149009), t235921, uint32_t(4)); }); });
return undefined;
}
// side7 141117
Value w16636(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_98001 = num(c.fn->held_()[0]); const Value base10_98003 = c.fn->held_()[1]; const Value vf_97998 = c.fn->held_()[2];  Value k_98011 = c[0]; Value t236013 = c[1]; if (t236013.undef()) t236013 = Value(0.0); Value o_98012 = t236013; Value t236014 = c[2]; if (t236014.undef()) t236014 = Value(0.0); Value g_98013 = t236014; 
return ({ const Value t236015 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_98001 * 0.25)), Value(0.0)}), listed({Value((H6_98001 * 0.5)), Value(0.0)}), listed({Value((H6_98001 * 0.75)), Value(0.0)}), listed({Value(H6_98001), Value(0.0)}), listed({Value((H6_98001 * 1.35)), Value(0.0)})}); ({ const Value t236016[] = {Value(function(w16637, "", 1, {Value(H6_98001), k_98011, base10_98003, g_98013, vf_97998, o_98012, self}, 2))}; invoke(t236015, NM(16), SITE(149058), t236016, uint32_t(1)); }); });
}
// far5 141994
Value w16702(const Call& c) { (void)c;     Value v_98261 = c[0]; Value t237176 = c[1]; if (t237176.undef()) t237176 = Value(0.0); Value x_98262 = t237176; 
return made(SHAPE(2245), {listed({add(Value(71.0), x_98262), v_98261}), listed({add(Value(98.0), x_98262), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_98262), Value((num(v_98261) - 0.8))}), Value((num(v_98261) - 1.6)), Value(128.0)});
}
// door 142370
Value w16721(const Call& c) { (void)c;     Value D10_98316 = c[0]; 
Value I2_98317 = TX(13847);
(void)({ const Value t237603 = D10_98316; ({ const Value t237604[] = {I2_98317, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t237603, NM(201), SITE(149846), t237604, uint32_t(2)); }); });
(void)({ const Value t237605 = D10_98316; ({ const Value t237606[] = {I2_98317, listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t237605, NM(265), SITE(149847), t237606, uint32_t(2)); }); });
(void)({ const Value t237607 = D10_98316; ({ const Value t237608[] = {TX(13848), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t237607, NM(203), SITE(149848), t237608, uint32_t(4)); }); });
(void)({ const Value t237609 = D10_98316; ({ const Value t237610[] = {TX(13849), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t237609, NM(201), SITE(149849), t237610, uint32_t(4)); }); });
(void)({ const Value t237611 = D10_98316; ({ const Value t237612[] = {TX(13850), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t237611, NM(203), SITE(149850), t237612, uint32_t(5)); }); });
(void)({ const Value t237613 = D10_98316; ({ const Value t237614[] = {TX(13851), TX(242), Value(1.0), Value(1.0)}; invoke(t237613, NM(201), SITE(149851), t237614, uint32_t(4)); }); });
(void)({ const Value t237615 = D10_98316; ({ const Value t237616[] = {TX(13852), Value(0.8), TX(2632), Value(0.9), Value(2.0)}; invoke(t237615, NM(203), SITE(149852), t237616, uint32_t(5)); }); });
(void)({ const Value t237617 = D10_98316; ({ const Value t237618[] = {({ const Value t237619 = D10_98316; ({ const Value t237620[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t237619, NM(15), SITE(149853), t237620, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t237617, NM(201), SITE(149854), t237618, uint32_t(4)); }); });
(void)({ const Value t237621 = D10_98316; ({ const Value t237622[] = {({ const Value t237623 = D10_98316; ({ const Value t237624[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t237623, NM(15), SITE(149855), t237624, uint32_t(3)); }); }), Value(0.4), TX(2616), Value(0.4), Value(2.0)}; invoke(t237621, NM(48), SITE(149856), t237622, uint32_t(5)); }); });
return undefined;
}
// worn 142784
Value w16754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// kneel 143849
Value w16855(const Call& c) { Globals& G = *now_; (void)c;     Value o_98887 = c[0]; Value u_98888 = c[1]; 
(void)({ const Value t239139[] = {o_98887, Value(0.5), Value(16.0), Value(24.0), TX(13902), TX(212)}; call(G.pose2_4651, undefined, t239139, uint32_t(6)); });
(void)({ const double t239140 = 0.28; put(o_98887, Value(3.0), Value(t239140)); t239140; });
(void)({ const double t239141 = (-0.3); put(o_98887, Value(6.0), Value(t239141)); t239141; });
(void)({ const double t239142 = 0.165; put(o_98887, Value(7.0), Value(t239142)); t239142; });
(void)({ const double t239143 = ((-62.0) * G.D6_4609); put(o_98887, Value(8.0), Value(t239143)); t239143; });
(void)({ const Value t239144 = o_98887; const Value t239145 = Value(11.0); const Value t239146 = element(t239144, t239145); const Value t239147 = add(t239146, Value((0.05 * std::sin((num(u_98888) * 2.2))))); put(t239144, t239145, t239147); t239147; });
return undefined;
}
// pickup 143929
Value w16868(const Call& c) { Globals& G = *now_; (void)c;     Value o_98923 = c[0]; Value u_98924 = c[1]; Value d_98925 = c[2]; 
double s2_98926 = std::sin((num(({ const Value t239227[] = {Value((num(u_98924) / num(d_98925)))}; call(G.clamp19_4613, undefined, t239227, uint32_t(1)); })) * M_PI));
(void)({ const Value t239228[] = {o_98923, Value((G.STAND2_4635 - (0.36 * s2_98926))), Value((52.0 * s2_98926)), Value((20.0 * s2_98926)), TX(2194), TX(2194)}; call(G.pose2_4651, undefined, t239228, uint32_t(6)); });
(void)({ const Value t239230 = ({ const Value t239229[] = {Value(0.05), Value(0.3), Value(s2_98926)}; call(G.mix13_4614, undefined, t239229, uint32_t(3)); }); put(o_98923, Value(9.0), t239230); t239230; });
(void)({ const Value t239232 = ({ const Value t239231[] = {Value(0.03), Value(0.36), Value(s2_98926)}; call(G.mix13_4614, undefined, t239231, uint32_t(3)); }); put(o_98923, Value(11.0), t239232); t239232; });
return undefined;
}
// next 144011
Value w16877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239327 = get(self, NM(142), SITE(151039)); ({ const Value t239328[] = {get(self, NM(78), SITE(151040))}; invoke(t239327, NM(199), SITE(151041), t239328, uint32_t(1)); }); });
(void)({ const Value t239329 = get(self, NM(7), SITE(151042)); set(self, NM(254), t239329, SITE(151043)); t239329; });
(void)({ const Value t239330 = get(self, NM(688), SITE(151044)); set(self, NM(3508), t239330, SITE(151045)); t239330; });
({ const Value t239331 = self; const Value t239333 = get(t239331, NM(163), SITE(151046)); const double t239334 = (num(t239333) + 1.0); set(t239331, NM(163), Value(t239334), SITE(151047)); t239334; });
(void)({ const double t239335 = 0.0; set(self, NM(152), Value(t239335), SITE(151048)); t239335; });
Value p_98949 = ({ const Value t239337 = ({ Value t239336 = get(self, NM(595), SITE(151049)); element(t239336, get(self, NM(163), SITE(151050))); }); set(self, NM(253), t239337, SITE(151051)); t239337; });
if (truthy(({ const Value t239338 = p_98949; !truthy(t239338) ? t239338 : Value(equal(get(p_98949, NM(958), SITE(151052)), TX(71))); }))) {
(void)({ const Value t239339 = self; ({ const Value t239340[] = {p_98949}; invoke(t239339, NM(473), SITE(151053), t239340, uint32_t(1)); }); });
}
return undefined;
}
// turn5 144456
Value w16889(const Call& c) { (void)c;     Value to_99016 = c[0]; Value t239512 = c[1]; if (t239512.undef()) t239512 = Value(0.45); Value d_99017 = t239512; 
return made(SHAPE(2258), {TX(1946), to_99016, d_99017});
}
// function 146318
Value w17014(const Call& c) { (void)c;   const Value t_99936 = c.fn->held_()[0];  Value i_99937 = c[0]; 
return ({ const Value t242539 = ({ const Value t242537 = Value(Jmin(255.0, (Jround((num(({ const Value t242534[] = {({ const Value t242535 = t_99936; ({ const Value t242536[] = {i_99937, add(i_99937, Value(2.0))}; invoke(t242535, NM(231), SITE(153806), t242536, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(153805)), undefined, t242534, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t242538[] = {Value(16.0)}; invoke(t242537, NM(1027), SITE(153807), t242538, uint32_t(1)); }); }); ({ const Value t242540[] = {Value(2.0), TX(10)}; invoke(t242539, NM(1028), SITE(153808), t242540, uint32_t(2)); }); });
}
// on 146398
Value w17025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(152), SITE(153867)), Value(0.0), 3));
}
// end 147113
Value w17070(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243604 = self; invoke(t243604, NM(807), SITE(154771), nullptr, uint32_t(0)); });
(void)({ Value t243606; t243606 = ({ const Value t243607 = get(self, NM(1421), SITE(154772)); if (t243607.none()) goto L243605; invoke(t243607, NM(76), SITE(154773), nullptr, uint32_t(0)); }); L243605: t243606; });
(void)({ const Value t243608 = null; set(self, NM(1421), t243608, SITE(154774)); t243608; });
(void)({ const double t243609 = 0.0; set(self, NM(163), Value(t243609), SITE(154775)); t243609; });
(void)({ const bool t243610 = false; set(self, NM(3603), Value(t243610), SITE(154776)); t243610; });
return undefined;
}
// function 147298
Value w17096(const Call& c) { (void)c;   const Value st4_100493 = c.fn->held_()[0];  Value q3_100518 = c[0]; 
return Value(((({ Value t244010 = get(q3_100518, NM(78), SITE(155237)); (num(t244010) - num(get(st4_100493, NM(78), SITE(155238)))); }) < 400.0) && (({ Value t244011 = get(q3_100518, NM(76), SITE(155239)); (num(t244011) - num(get(st4_100493, NM(78), SITE(155240)))); }) > (-40.0))));
}
// map 147514
Value w17127(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof5_100640 = c.fn->held_()[0]; const bool over22_100636 = truthy(c.fn->held_()[1]); const double mapH_100637 = num(c.fn->held_()[2]); const Value h4_100628 = c.fn->held_()[3]; const double crown3_100641 = num(c.fn->held_()[4]); const Value menu_100638 = c.fn->held_()[5]; const Value wide4_100634 = c.fn->held_()[6]; const Value t_100623 = c.fn->held_()[7]; const Value x_100626 = c.fn->held_()[8]; const Value w_100627 = c.fn->held_()[9]; const Value f3_100633 = c.fn->held_()[10]; const Value rival_100624 = c.fn->held_()[11]; const Value end_100631 = c.fn->held_()[12]; const Value FIN_100630 = c.fn->held_()[13]; const Value side7_100642 = c.fn->held_()[14];   
Value B13_100672 = get(get(global(NM(5), SITE(155813)), NM(6), SITE(155814)), NM(18), SITE(155815)); Value tight2_100673 = ({ const Value t244535 = ({ const Value t244534 = ({ const Value t244533 = ({ const Value t244529 = roof5_100640; truthy(t244529) ? t244529 : Value(((over22_100636 && (mapH_100637 > 0.0)) && equal(({ Value t244526; t244526 = get(({ const Value t244527 = self; const Value t244528 = get(t244527, NM(3625), SITE(155816)); if (t244528.none()) goto L244525; call(t244528, t244527, nullptr, uint32_t(0)); }), NM(1376), SITE(155817)); L244525: t244526; }), Value(1.0)))); }); !truthy(t244533) ? t244533 : Value(!!truthy(({ Value t244531; t244531 = ({ const Value t244532 = get(self, NM(1509), SITE(155818)); if (t244532.none()) goto L244530; get(t244532, NM(2470), SITE(155819)); }); L244530: t244531; }))); }); !truthy(t244534) ? t244534 : Value(((num(get(get(self, NM(1509), SITE(155820)), NM(302), SITE(155821))) * num(h4_100628)) < ((crown3_100641 + mapH_100637) + 40.0))); }); set(self, NM(2541), t244535, SITE(155822)); t244535; });
if (!equal(({ const Value t244536 = B13_100672; ({ const Value t244537[] = {TX(4577)}; invoke(t244536, NM(2413), SITE(155823), t244537, uint32_t(1)); }); }), tight2_100673)) {
(void)({ const Value t244538 = B13_100672; ({ const Value t244539[] = {TX(4577), tight2_100673}; invoke(t244538, NM(19), SITE(155824), t244539, uint32_t(2)); }); });
}
if (truthy(({ const Value t244554 = roof5_100640; !truthy(t244554) ? t244554 : ({ const Value t244553 = ({ const Value t244544 = ({ const Value t244540 = B13_100672; ({ const Value t244541[] = {TX(5098)}; invoke(t244540, NM(2413), SITE(155825), t244541, uint32_t(1)); }); }); truthy(t244544) ? t244544 : ({ const Value t244542 = B13_100672; ({ const Value t244543[] = {TX(13970)}; invoke(t244542, NM(2413), SITE(155826), t244543, uint32_t(1)); }); }); }); truthy(t244553) ? t244553 : ({ const bool t244552 = !truthy(({ const Value t244545 = B13_100672; ({ const Value t244546[] = {TX(4965)}; invoke(t244545, NM(2413), SITE(155827), t244546, uint32_t(1)); }); })); !t244552 ? Value(t244552) : ({ const bool t244551 = !truthy(({ const Value t244547 = B13_100672; ({ const Value t244548[] = {TX(4822)}; invoke(t244547, NM(2413), SITE(155828), t244548, uint32_t(1)); }); })); t244551 ? Value(t244551) : ({ const Value t244549 = B13_100672; ({ const Value t244550[] = {TX(4821)}; invoke(t244549, NM(2413), SITE(155829), t244550, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t244561 = ({ const bool t244556 = !truthy(menu_100638); !t244556 ? Value(t244556) : ({ const Value t244555[] = {TX(13971)}; call(G.shows_75, undefined, t244555, uint32_t(1)); }); }); !truthy(t244561) ? t244561 : Value(!truthy(({ const Value t244560 = ({ const bool t244559 = (!truthy(wide4_100634) && !less(get(t_100623, NM(1820), SITE(155830)), Value(0.0), 1)); !t244559 ? Value(t244559) : ({ const Value t244557 = get(get(global(NM(5), SITE(155831)), NM(6), SITE(155832)), NM(18), SITE(155833)); ({ const Value t244558[] = {TX(4896)}; invoke(t244557, NM(2413), SITE(155834), t244558, uint32_t(1)); }); }); }); !truthy(t244560) ? t244560 : call(G.speaks_4711, undefined, nullptr, uint32_t(0)); }))); }))) {
{
(void)({ const Value t244562 = x_100626; invoke(t244562, NM(35), SITE(155835), nullptr, uint32_t(0)); });
double l_100675 = (truthy(wide4_100634) ? (num(w_100627) * 0.15) : (truthy(tight2_100673) ? 190.0 : ({ double t244563 = (num(get(f3_100633, NM(203), SITE(155836))) - 6.0); (t244563 + (truthy(roof5_100640) ? 42.0 : 0.0)); }))); double r_100676 = (truthy(wide4_100634) ? ({ double t244567 = (num(w_100627) * 0.215); Jmax(t244567, num(add(({ double t244566 = (num(w_100627) - num(get(f3_100633, NM(329), SITE(155837)))); add(Value(t244566), ({ const Value t244564 = self; ({ const Value t244565[] = {x_100626, rival_100624}; invoke(t244564, NM(2115), SITE(155838), t244565, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t244568 = (num(get(f3_100633, NM(157), SITE(155839))) - 6.0); (t244568 + (truthy(roof5_100640) ? 42.0 : 0.0)); }));
(void)({ const Value t244569 = x_100626; ({ const Value t244570[] = {Value(l_100675), Value((crown3_100641 + (over22_100636 ? 4.0 : 0.0)))}; invoke(t244569, NM(200), SITE(155840), t244570, uint32_t(2)); }); });
if (truthy(tight2_100673)) {
{
(void)({ const Value t244571 = TX(13972); set(x_100626, NM(27), t244571, SITE(155841)); t244571; });
(void)({ const Value t244572 = x_100626; invoke(t244572, NM(179), SITE(155842), nullptr, uint32_t(0)); });
(void)({ const Value t244573 = x_100626; ({ const Value t244574[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_100627) - l_100675) - r_100676) + 4.0)), Value(36.0), Value(7.0)}; invoke(t244573, NM(1541), SITE(155843), t244574, uint32_t(5)); }); });
(void)({ const Value t244575 = x_100626; invoke(t244575, NM(181), SITE(155844), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244576 = self; ({ const Value t244577[] = {x_100626, Value(((num(w_100627) - l_100675) - r_100676)), Value((truthy(wide4_100634) ? 42.0 : mapH_100637)), end_100631, FIN_100630, t_100623, rival_100624, ({ const Value t244578 = wide4_100634; truthy(t244578) ? t244578 : Value(over22_100636); }), tight2_100673}; invoke(t244576, NM(16), SITE(155845), t244577, uint32_t(9)); }); });
(void)({ const Value t244579 = x_100626; invoke(t244579, NM(40), SITE(155846), nullptr, uint32_t(0)); });
}
}
double down5_100674 = (less(w_100627, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t244592 = G.HUD_66; ({ const double t244591 = (truthy(({ const Value t244590 = ({ const Value t244585 = ({ const Value t244584 = ({ const Value t244583 = wide4_100634; !truthy(t244583) ? t244583 : Value(!truthy(get(f3_100633, NM(2048), SITE(155852)))); }); !truthy(t244584) ? t244584 : Value(!!truthy(get(self, NM(1760), SITE(155853)))); }); !truthy(t244585) ? t244585 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); }); !truthy(t244590) ? t244590 : Value(equal(({ Value t244587; t244587 = get(({ const Value t244588 = self; const Value t244589 = get(t244588, NM(3625), SITE(155854)); if (t244589.none()) goto L244586; call(t244589, t244588, nullptr, uint32_t(0)); }), NM(1376), SITE(155855)); L244586: t244587; }), Value(0.0))); })) ? Jround(({ double t244582 = (num(w_100627) * (truthy(({ const Value t244580 = get(get(global(NM(5), SITE(155847)), NM(6), SITE(155848)), NM(18), SITE(155849)); ({ const Value t244581[] = {TX(4898)}; invoke(t244580, NM(2413), SITE(155850), t244581, uint32_t(1)); }); })) ? (less(w_100627, Value(700.0), 0) ? 0.318 : 0.352) : 0.386)); (t244582 - num(get(f3_100633, NM(3628), SITE(155851)))); })) : 0.0); set(t244592, NM(207), Value(t244591), SITE(155856)); t244591; }); });
(void)({ Value t244598 = G.HUD_66; ({ const Value t244597 = ({ const bool t244596 = less(get(G.HUD_66, NM(207), SITE(155857)), Value(0.0), 1); t244596 ? Value(t244596) : ({ const Value t244595 = ({ const Value t244594 = ({ const Value t244593 = wide4_100634; !truthy(t244593) ? t244593 : Value(!truthy(get(f3_100633, NM(2048), SITE(155858)))); }); !truthy(t244594) ? t244594 : Value(!truthy(get(self, NM(1760), SITE(155859)))); }); !truthy(t244595) ? t244595 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); }); }); set(t244598, NM(2306), t244597, SITE(155860)); t244597; }); });
(void)({ Value t244600 = G.HUD_66; ({ const Value t244599 = get(G.HUD_66, NM(207), SITE(155861)); set(t244600, NM(445), t244599, SITE(155862)); t244599; }); });
if (truthy(({ const Value t244602 = ({ const Value t244601 = get(G.HUD_66, NM(2306), SITE(155863)); !truthy(t244601) ? t244601 : Value(less(get(G.HUD_66, NM(248), SITE(155864)), Value(3.0), 0)); }); !truthy(t244602) ? t244602 : Value(!truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))); }))) {
{
Value q2_100677 = listed({listed({TX(5196), get(t_100623, NM(1914), SITE(155865))}), listed({TX(5197), get(t_100623, NM(1921), SITE(155866))})}); double y_100678 = ({ double t244603 = (num(h4_100628) - num(get(f3_100633, NM(3630), SITE(155867)))); (t244603 - (truthy(side7_100642) ? (down5_100674 + 62.0) : 34.0)); }); Value l_100679 = (truthy(side7_100642) ? Value(({ double t244604 = (num(w_100627) - num(get(f3_100633, NM(157), SITE(155868)))); (t244604 - G.BIG_60); })) : get(f3_100633, NM(203), SITE(155869)));
(void)({ const Value t244605 = x_100626; invoke(t244605, NM(35), SITE(155870), nullptr, uint32_t(0)); });
(void)({ const Value t244606 = TX(1960); set(x_100626, NM(37), t244606, SITE(155871)); t244606; });
(void)({ const double t244607 = 4.0; set(x_100626, NM(25), Value(t244607), SITE(155872)); t244607; });
for (Walk t244608(({ const Value t244611 = q2_100677; invoke(t244611, NM(52), SITE(155873), nullptr, uint32_t(0)); })); t244608.next();) { const Value t244609 = listOf(t244608.now()); Value i_100680 = element(t244609, 0.0); const Value t244610 = listOf(element(t244609, 1.0)); Value n3_100681 = element(t244610, 0.0); Value v_100682 = element(t244610, 1.0);
if (less(v_100682, Value(99.5), 0)) {
(void)({ const Value t244612 = self; ({ const Value t244613[] = {x_100626, n3_100681, ({ Value t244614 = add(l_100679, Value(2.0)); add(t244614, Value((num(i_100680) * 36.0))); }), Value(y_100678), Value(28.0), v_100682}; invoke(t244612, NM(155), SITE(155874), t244613, uint32_t(6)); }); });
}
}
(void)({ const Value t244615 = x_100626; invoke(t244615, NM(40), SITE(155875), nullptr, uint32_t(0)); });
}
}
{
Value hid_100683 = ({ const Value t244623 = ({ const Value t244616 = get(get(global(NM(5), SITE(155876)), NM(6), SITE(155877)), NM(18), SITE(155878)); ({ const Value t244617[] = {TX(4896)}; invoke(t244616, NM(2413), SITE(155879), t244617, uint32_t(1)); }); }); !truthy(t244623) ? t244623 : Value(!!truthy(({ Value t244619; t244619 = ({ const Value t244620 = get(self, NM(1509), SITE(155880)); if (t244620.none()) goto L244618; ({ const Value t244621[] = {get(f3_100633, NM(203), SITE(155881)), Value(((num(h4_100628) - num(get(f3_100633, NM(3630), SITE(155882)))) - 2.0)), Value((num(({ Value t244622 = get(f3_100633, NM(203), SITE(155883)); add(t244622, Value(G.BIG_60)); })) - 4.0)), Value(((num(h4_100628) - num(get(f3_100633, NM(3630), SITE(155884)))) + 30.0))}; invoke(t244620, NM(913), SITE(155885), t244621, uint32_t(4)); }); }); L244618: t244619; }))); });
if (truthy(({ const Value t244625 = ({ const Value t244624 = wide4_100634; !truthy(t244624) ? t244624 : Value(less(get(G.HUD_66, NM(248), SITE(155886)), Value(3.0), 0)); }); !truthy(t244625) ? t244625 : Value(!truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))); }))) {
{
Value own9_100684 = ({ const Value t244628 = hid_100683; !truthy(t244628) ? t244628 : ({ const Value t244626 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t244627[] = {get(self, NM(140), SITE(155887))}; invoke(t244626, NM(305), SITE(155888), t244627, uint32_t(1)); }); }); }); Value l_100685 = (truthy(hid_100683) ? add(({ const Value t244629 = get(self, NM(1509), SITE(155889)); ({ const Value t244630[] = {get(f3_100633, NM(203), SITE(155890)), Value(((num(h4_100628) - num(get(f3_100633, NM(3630), SITE(155891)))) - 40.0)), Value((num(w_100627) - num(get(f3_100633, NM(157), SITE(155892))))), Value(((num(h4_100628) - num(get(f3_100633, NM(3630), SITE(155893)))) - 2.0))}; invoke(t244629, NM(498), SITE(155894), t244630, uint32_t(4)); }); }), Value(10.0)) : (truthy(side7_100642) ? Value(({ double t244631 = (num(w_100627) - num(get(f3_100633, NM(157), SITE(155895)))); (t244631 - G.BIG_60); })) : get(f3_100633, NM(203), SITE(155896)))); double y_100686 = ({ double t244632 = (num(h4_100628) - num(get(f3_100633, NM(3630), SITE(155897)))); (t244632 + (truthy(hid_100683) ? (-8.0) : (truthy(side7_100642) ? (-down5_100674) : 28.0))); });
if (!truthy(own9_100684)) {
(void)({ double t244636 = Jround(({ double t244634 = std::fabs(num(({ const Value t244633 = get(t_100623, NM(1904), SITE(155898)); truthy(t244633) ? t244633 : Value(0.0); }))); (t244634 * num(get(G.U_21, NM(163), SITE(155899)))); })); Value t244637 = get(G.U_21, NM(145), SITE(155900)); f6(x_100626, t_100623, t244636, t244637, l_100685, y_100686, Value((less(get(t_100623, NM(2460), SITE(155901)), Value(0.0), 1) && ({ Value t244635 = get(t_100623, NM(0), SITE(155902)); less(t244635, Value((num(get(t_100623, NM(2460), SITE(155903))) * 0.985)), 1); })))); });
}
if (truthy(get(self, NM(970), SITE(155904)))) {
{
Value M7_100687 = ({ const Value t244641 = ({ const Value t244638[] = {get(self, NM(970), SITE(155905)), t_100623, ({ const Value t244640 = self; Value t244639 = get(t244640, NM(552), SITE(155906)); if (!truthy(t244639)) { t244639 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t244640, NM(552), t244639, SITE(155907)); } t244639; })}; call(G.raced_86, undefined, t244638, uint32_t(3)); }); ({ const Value t244642[] = {Value(function(w17128, "", 3, {}, 2))}; invoke(t244641, NM(53), SITE(155908), t244642, uint32_t(1)); }); }); Value fuel2_100688 = (truthy(({ const Value t244649 = side7_100642; !truthy(t244649) ? t244649 : Value(equal(({ Value t244645; t244645 = ({ const Value t244648 = ({ const Value t244646 = M7_100687; ({ const Value t244647[] = {Value((-1.0))}; invoke(t244646, NM(54), SITE(155910), t244647, uint32_t(1)); }); }); if (t244648.none()) goto L244644; element(t244648, 0.0); }); L244644: t244645; }), TX(4967))); })) ? ({ const Value t244643 = M7_100687; invoke(t244643, NM(222), SITE(155909), nullptr, uint32_t(0)); }) : null); double cw_100689 = 56.0; double e_100690 = (num(w_100627) - num(get(f3_100633, NM(157), SITE(155911)))); Value l0_100691 = (truthy(side7_100642) ? Value((num(w_100627) * 0.614)) : (truthy(own9_100684) ? add(({ const Value t244650 = get(self, NM(1509), SITE(155912)); ({ const Value t244651[] = {get(f3_100633, NM(203), SITE(155913)), Value((y_100686 - 30.0)), Value(e_100690), Value((y_100686 + 2.0))}; invoke(t244650, NM(498), SITE(155914), t244651, uint32_t(4)); }); }), Value(8.0)) : add(add(l_100685, Value(G.BIG_60)), Value(10.0))));
while (truthy(({ const Value t244652 = lengthOf(M7_100687, SITE(155915)); !truthy(t244652) ? t244652 : Value(less(Value(((e_100690 + 10.0) - (num(lengthOf(M7_100687, SITE(155916))) * cw_100689))), l0_100691, 0)); }))) {
(void)({ const Value t244653 = M7_100687; ({ const Value t244654[] = {Value(((less(lengthOf(M7_100687, SITE(155919)), Value(1.0), 1) && equal(element(({ const Value t244655 = M7_100687; ({ const Value t244656[] = {Value((-1.0))}; invoke(t244655, NM(54), SITE(155920), t244656, uint32_t(1)); }); }), 0.0), TX(4967))) ? (num(lengthOf(M7_100687, SITE(155917))) - 2.0) : (num(lengthOf(M7_100687, SITE(155918))) - 1.0))), Value(1.0)}; invoke(t244653, NM(343), SITE(155921), t244654, uint32_t(2)); }); });
}
if (truthy(({ const Value t244657 = lengthOf(M7_100687, SITE(155922)); truthy(t244657) ? t244657 : fuel2_100688; }))) {
{
(void)({ const Value t244658 = x_100626; invoke(t244658, NM(35), SITE(155923), nullptr, uint32_t(0)); });
(void)({ const Value t244659 = TX(1960); set(x_100626, NM(37), t244659, SITE(155924)); t244659; });
(void)({ const double t244660 = 5.0; set(x_100626, NM(25), Value(t244660), SITE(155925)); t244660; });
(void)({ const Value t244661 = M7_100687; ({ const Value t244662[] = {Value(function(w17129, "", 2, {x_100626, Value(e_100690), M7_100687, Value(cw_100689), side7_100642, h4_100628, f3_100633, Value(y_100686), own9_100684, self}, 2))}; invoke(t244661, NM(21), SITE(155926), t244662, uint32_t(1)); }); });
if (truthy(({ const Value t244664 = fuel2_100688; !truthy(t244664) ? t244664 : Value(({ double t244663 = (num(l_100685) - 58.0); (t244663 > (num(l0_100691) - 12.0)); })); }))) {
(void)({ const Value t244665[] = {x_100626, fuel2_100688, Value((num(l_100685) - 58.0)), Value(y_100686), Value(17.5), get(G.C_30, NM(895), SITE(155927))}; call(G.figure_96, undefined, t244665, uint32_t(6)); });
}
(void)({ const Value t244666 = x_100626; invoke(t244666, NM(40), SITE(155928), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
return undefined;
}
// esc 148108
Value w17150(const Call& c) { (void)c;     Value s2_100868 = c[0]; 
return ({ const Value t245181 = ({ const Value t245179 = Value(toStr(s2_100868)); ({ const Value t245180[] = {regex(TX(14000), "g"), TX(14001)}; invoke(t245179, NM(1570), SITE(156424), t245180, uint32_t(2)); }); }); ({ const Value t245182[] = {regex(TX(14002), "g"), TX(14003)}; invoke(t245181, NM(1570), SITE(156425), t245182, uint32_t(2)); }); });
}
// function 148144
Value w17169(const Call& c) { (void)c;     Value g_100888 = c[0]; 
return ({ const Value t245216 = get(g_100888, NM(1427), SITE(156453)); ({ const Value t245217[] = {Value(function(w17170, "", 1, {}, 2))}; invoke(t245216, NM(16), SITE(156454), t245217, uint32_t(1)); }); });
}
// settle3 148402
Value f17212(Box* land2_100954) { 
if (!truthy(land2_100954->v)) {
return undefined;
}
(void)({ const Value t245463[] = {get(land2_100954->v, NM(152), SITE(156694))}; call(global(NM(1250), SITE(156693)), undefined, t245463, uint32_t(1)); });
Value f3_100974 = get(land2_100954->v, NM(201), SITE(156695));
(void)(land2_100954->v = null);
(void)call(f3_100974, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w17212(const Call& c) { (void)c; Box* land2_100954 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f17212(land2_100954)); }
// function 148469
Value w17222(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_100988 = c.fn->held_()[0]; const Value i_100986 = c.fn->held_()[1];  Value g_101000 = c[0]; 
return ({ Value t245636 = (truthy(get(g_101000, NM(584), SITE(156858))) ? glue({TX(14094), get(g_101000, NM(584), SITE(156857)), TX(14095)}) : TX(2)); add(t245636, ({ const Value t245634 = ({ const Value t245632 = get(g_101000, NM(1427), SITE(156859)); ({ const Value t245633[] = {Value(function(w17223, "", 1, {best2_100988, i_100986, self}, 2))}; invoke(t245632, NM(16), SITE(156860), t245633, uint32_t(1)); }); }); ({ const Value t245635[] = {TX(2)}; invoke(t245634, NM(17), SITE(156861), t245635, uint32_t(1)); }); })); });
}
// moods 149493
Value w17306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101231 = c[0]; Value dt_101232 = c[1]; Value ph_101233 = c[2]; 

(void)({ const Value t246688 = ({ Value t246686 = get(self, NM(3681), SITE(157893)); double t246687 = (0.15 + (0.15 * num(get(self, NM(3693), SITE(157894))))); f17307(t246686, t246687, (equal(ph_101233, Value(G.RUN5_4777)) ? 14.0 : 7.0), dt_101232); }); set(self, NM(3681), t246688, SITE(157895)); t246688; });
if (truthy(({ const Value t246690 = ({ const Value t246689 = get(self, NM(3682), SITE(157896)); !truthy(t246689) ? t246689 : Value(!equal(ph_101233, Value(G.TREE3_4776))); }); !truthy(t246690) ? t246690 : Value(!equal(ph_101233, Value(G.READY2_4775))); }))) {
(void)({ const double t246691 = 0.0; set(self, NM(3682), Value(t246691), SITE(157897)); t246691; });
}
if (truthy(({ const Value t246695 = ({ const Value t246692 = get(self, NM(3682), SITE(157898)); !truthy(t246692) ? t246692 : Value(equal(ph_101233, Value(G.READY2_4775))); }); !truthy(t246695) ? t246695 : Value((({ Value t246694 = get(self, NM(152), SITE(157899)); (num(t246694) - num(({ const Value t246693 = get(self, NM(3694), SITE(157900)); truthy(t246693) ? t246693 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t246696 = 0.0; set(self, NM(3682), Value(t246696), SITE(157901)); t246696; });
}
if (truthy(get(self, NM(2214), SITE(157902)))) {
{
(void)({ const Value t246698 = add(({ const Value t246697 = get(self, NM(3683), SITE(157903)); truthy(t246697) ? t246697 : Value(0.0); }), dt_101232); set(self, NM(3683), t246698, SITE(157904)); t246698; });
(void)({ const Value t246699 = self; const Value t246701 = get(t246699, NM(1479), SITE(157905)); const double t246702 = (num(t246701) - num(dt_101232)); set(t246699, NM(1479), Value(t246702), SITE(157906)); t246702; });
if (less(get(self, NM(1479), SITE(157907)), Value(0.0), 2)) {
(void)({ const double t246704 = Jmax(0.0, ({ Value t246703 = get(self, NM(2214), SITE(157908)); (num(t246703) - (num(dt_101232) / 5.0)); })); set(self, NM(2214), Value(t246704), SITE(157909)); t246704; });
}
}
}
return undefined;
}
// function 149559
Value w17318(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t246832 = listOf(c[0]); Value s2_101275 = element(t246832, 0.0); Value n3_101276 = element(t246832, 1.0); 
return Value(less(lengthOf(({ const Value t246833 = get(self, NM(3680), SITE(157990)); ({ const Value t246834[] = {Value(function(w17319, "", 1, {s2_101275, self}, 2))}; invoke(t246833, NM(53), SITE(157991), t246834, uint32_t(1)); }); }), SITE(157992)), n3_101276, 3));
}
// fetch 149665
Value w17343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_101356 = c[0]; 
if (!truthy(({ const Value t247070 = self; invoke(t247070, NM(3728), SITE(158253), nullptr, uint32_t(0)); }))) {
return ({ const Value t247071 = global(NM(3024), SITE(158254)); ({ const Value t247072[] = {null}; invoke(t247071, NM(3025), SITE(158255), t247072, uint32_t(1)); }); });
}
Value b_101357 = ({ const Value t247073 = get(self, NM(3030), SITE(158256)); ({ const Value t247074[] = {id_101356}; invoke(t247073, NM(196), SITE(158257), t247074, uint32_t(1)); }); });
if (truthy(b_101357)) {
{
(void)({ const Value t247075 = get(self, NM(3030), SITE(158258)); ({ const Value t247076[] = {id_101356}; invoke(t247075, NM(527), SITE(158259), t247076, uint32_t(1)); }); });
(void)({ const Value t247077 = get(self, NM(3030), SITE(158260)); ({ const Value t247078[] = {id_101356, b_101357}; invoke(t247077, NM(199), SITE(158261), t247078, uint32_t(2)); }); });
return b_101357;
}
}
(void)(b_101357 = ({ const Value t247085 = ({ const Value t247083 = ({ const Value t247081 = ({ const Value t247079[] = {({ const Value t247080[] = {glue({TX(14187), id_101356, TX(14188)}), TX(13572)}; construct(global(NM(3348), SITE(158263)), t247080, uint32_t(2)); })}; call(global(NM(1244), SITE(158262)), undefined, t247079, uint32_t(1)); }); ({ const Value t247082[] = {Value(function(w17344, "", 1, {}, 2))}; invoke(t247081, NM(1255), SITE(158264), t247082, uint32_t(1)); }); }); ({ const Value t247084[] = {Value(function(w17345, "", 0, {}, 2))}; invoke(t247083, NM(2664), SITE(158265), t247084, uint32_t(1)); }); }); ({ const Value t247086[] = {Value(function(w17346, "", 1, {id_101356, self}, 2))}; invoke(t247085, NM(1255), SITE(158266), t247086, uint32_t(1)); }); }));
(void)({ const Value t247087 = get(self, NM(3030), SITE(158267)); ({ const Value t247088[] = {id_101356, b_101357}; invoke(t247087, NM(199), SITE(158268), t247088, uint32_t(2)); }); });
if (less(get(get(self, NM(3030), SITE(158269)), NM(197), SITE(158270)), Value(64.0), 1)) {
(void)({ const Value t247089 = get(self, NM(3030), SITE(158271)); ({ const Value t247090[] = {get(({ const Value t247092 = ({ const Value t247091 = get(self, NM(3030), SITE(158272)); invoke(t247091, NM(468), SITE(158273), nullptr, uint32_t(0)); }); invoke(t247092, NM(525), SITE(158274), nullptr, uint32_t(0)); }), NM(526), SITE(158275))}; invoke(t247089, NM(527), SITE(158276), t247090, uint32_t(1)); }); });
}
return b_101357;
}
// work 149940
Value w17376(const Call& c) { Globals& G = *now_; (void)c;     Value e_101459 = c[0]; 
return Value(({ double t247478 = (equal(get(e_101459, NM(1978), SITE(158662)), Value(6.0)) ? (0.35 * num(({ const Value t247471[] = {e_101459, Value(8.0), Value(13.0)}; call(G.hours_4800, undefined, t247471, uint32_t(3)); }))) : ({ Value t247476 = ({ const Value t247472[] = {e_101459}; call(G.week_4801, undefined, t247472, uint32_t(1)); }); (num(t247476) * num(({ Value t247475 = ({ const Value t247473[] = {e_101459, Value(7.2), Value(11.9)}; call(G.hours_4800, undefined, t247473, uint32_t(3)); }); add(t247475, ({ const Value t247474[] = {e_101459, Value(13.0), Value(16.9)}; call(G.hours_4800, undefined, t247474, uint32_t(3)); })); }))); })); (t247478 * num(({ const Value t247477[] = {get(e_101459, NM(291), SITE(158663)), Value(0.0), Value(4.0)}; call(G.up3_4797, undefined, t247477, uint32_t(3)); }))); }));
}
// open7 150147
Value w17568(const Call& c) { (void)c;     Value a2_101653 = c[0]; Value b_101654 = c[1]; Value t248887 = c[2]; if (t248887.undef()) t248887 = Value(8.0); Value t_101655 = t248887; 
return Value(function(w17569, "", 1, {a2_101653, b_101654, t_101655}, 2));
}
// function 150339
Value w17696(const Call& c) { (void)c;     Value e_101789 = c[0]; 
return Value((({ double t249611 = ({ Value t249608 = ({ const Value t249605 = e_101789; ({ const Value t249606[] = {TX(1943), TX(66)}; invoke(t249605, NM(54), SITE(159717), t249606, uint32_t(2)); }); }); (num(t249608) * num(({ Value t249607 = get(e_101789, NM(351), SITE(159718)); add(t249607, Value((0.4 * num(get(e_101789, NM(3763), SITE(159719)))))); }))); }); (t249611 * num(add(Value(0.6), ({ const Value t249609 = e_101789; ({ const Value t249610[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t249609, NM(421), SITE(159720), t249610, uint32_t(3)); }); })))); }) * 1.2));
}
// function 150370
Value w17740(const Call& c) { Globals& G = *now_; (void)c;     Value e_101833 = c[0]; 
return Value(({ double t249941 = ({ double t249938 = ({ Value t249935 = ({ const Value t249932 = e_101833; ({ const Value t249933[] = {Value(140.0), Value(280.0)}; invoke(t249932, NM(421), SITE(159896), t249933, uint32_t(2)); }); }); (num(t249935) * num(({ const Value t249934[] = {get(e_101833, NM(134), SITE(159897)), Value(24.0), Value(30.0)}; call(G.up4_4819, undefined, t249934, uint32_t(3)); }))); }); (t249938 * num(({ const Value t249936 = e_101833; ({ const Value t249937[] = {Value(6.0), Value(20.0)}; invoke(t249936, NM(404), SITE(159898), t249937, uint32_t(2)); }); }))); }); (t249941 * num(({ const Value t249939 = e_101833; ({ const Value t249940[] = {TX(2130), TX(14205), TX(61)}; invoke(t249939, NM(54), SITE(159899), t249940, uint32_t(3)); }); }))); }));
}
// function 151470
Value w17874(const Call& c) { (void)c;   const Value late3_102325 = c.fn->held_()[0];  Value k2_102340 = c[0]; 
return Value(!truthy(({ const Value t251878 = late3_102325; ({ const Value t251879[] = {k2_102340}; invoke(t251878, NM(305), SITE(161697), t251879, uint32_t(1)); }); })));
}
// local 152481
Value w17982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102770 = c[0]; 
Value l_102771 = ({ Value t253295; t253295 = element(({ const Value t253296 = get(self, NM(677), SITE(163101)); if (t253296.none()) goto L253294; get(t253296, NM(560), SITE(163102)); }), g_102770); L253294: t253295; });
if (!truthy(l_102771)) {
return null;
}
Value t_102772 = ({ const Value t253297 = global(NM(540), SITE(163103)); invoke(t253297, NM(979), SITE(163104), nullptr, uint32_t(0)); }); Value H6_102773 = get(self, NM(1973), SITE(163105)); Value m3_102774 = ({ Value t253299; t253299 = ({ const Value t253300 = self; const Value t253301 = get(t253300, NM(2087), SITE(163106)); if (t253301.none()) goto L253298; call(t253301, t253300, nullptr, uint32_t(0)); }); L253298: t253299; }); Value lim9_102775 = ({ Value t253302 = G.LIMIT_4864; element(t253302, get(get(self, NM(199), SITE(163107)), NM(1083), SITE(163108))); }); Value ok2_102776 = ({ const Value t253303 = l_102771; ({ const Value t253304[] = {Value(function(w17983, "", 1, {m3_102774}, 2))}; invoke(t253303, NM(53), SITE(163109), t253304, uint32_t(1)); }); }); Value fresh4_102777 = ({ const Value t253305 = ok2_102776; ({ const Value t253306[] = {Value(function(w17984, "", 1, {t_102772, H6_102773}, 2))}; invoke(t253305, NM(53), SITE(163110), t253306, uint32_t(1)); }); });
if (truthy(({ const bool t253309 = !truthy(lengthOf(fresh4_102777, SITE(163111))); !t253309 ? Value(t253309) : ({ const Value t253307 = G.ONCE2_4868; ({ const Value t253308[] = {g_102770}; invoke(t253307, NM(58), SITE(163112), t253308, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_102778 = ({ const Value t253310 = fresh4_102777; ({ const Value t253311[] = {Value(function(w17985, "", 1, {lim9_102775}, 2))}; invoke(t253310, NM(53), SITE(163113), t253311, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_102778, SITE(163114)))) {
(void)(pool4_102778 = (truthy(lengthOf(fresh4_102777, SITE(163119))) ? fresh4_102777 : ({ const Value t253315 = ({ const Value t253313 = ({ const Value t253312 = ok2_102776; invoke(t253312, NM(231), SITE(163115), nullptr, uint32_t(0)); }); ({ const Value t253314[] = {Value(function(w17986, "", 2, {H6_102773}, 2))}; invoke(t253313, NM(68), SITE(163116), t253314, uint32_t(1)); }); }); ({ const Value t253316[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_102776, SITE(163117)))) >> (u32(1.0) & 31))))}; invoke(t253315, NM(231), SITE(163118), t253316, uint32_t(2)); }); })));
}
Value c2_102779 = ({ Value t253319 = pool4_102778; element(t253319, std::floor(({ Value t253318 = ({ const Value t253317 = self; invoke(t253317, NM(1305), SITE(163120), nullptr, uint32_t(0)); }); (num(t253318) * num(lengthOf(pool4_102778, SITE(163121)))); }))); });
if (truthy(c2_102779)) {
{
(void)({ const Value t253320 = t_102772; put(H6_102773, get(c2_102779, NM(50), SITE(163122)), t253320); t253320; });
(void)({ const Value t253321 = self; invoke(t253321, NM(682), SITE(163123), nullptr, uint32_t(0)); });
}
}
return ({ const Value t253322 = c2_102779; truthy(t253322) ? t253322 : null; });
}
// X 154740
Value f18255(Value q2_104097, Value box10_104078, Value K_104076, Value s2_104080, Value k_104075) { 
return ({ Value t256950 = ({ Value t256949 = get(box10_104078, NM(7), SITE(166122)); add(t256949, Value(({ Value t256948 = get(box10_104078, NM(4), SITE(166123)); (num(t256948) * num(get(K_104076, NM(54), SITE(166124)))); }))); }); add(t256950, Value(((num(q2_104097) - num(s2_104080)) * num(k_104075)))); });
}
// fades 155128
Value w18292(const Call& c) { Globals& G = *now_; (void)c;     Value len2_104288 = c[0]; Value wide4_104289 = c[1]; Value high4_104290 = c[2]; Value t257362 = c[3]; if (t257362.undef()) t257362 = Value(G.WALL5_4909); Value wall5_104291 = t257362; 
return Value((13.8 / ({ double t257366 = ({ double t257365 = ((({ double t257363 = G.C5_4908; (t257363 * (-std::log((1.0 - num(wall5_104291))))); }) * 2.0) / M_PI); (t257365 * ({ double t257364 = (1.0 / num(wide4_104289)); (t257364 + (1.0 / num(high4_104290))); })); }); (t257366 + (G.SPREAD_4910 * Jpow((M_PI / Jmax(20.0, num(len2_104288))), 2.0))); })));
}
// step 155949
Value w18369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104539 = c[0]; Value dt_104540 = c[1]; 
(void)({ const Value t258375 = self; invoke(t258375, NM(611), SITE(167642), nullptr, uint32_t(0)); });
if (truthy(({ const Value t258379 = ({ const bool t258376 = !truthy(get(self, NM(1760), SITE(167643))); !t258376 ? Value(t258376) : get(self, NM(1509), SITE(167644)); }); !truthy(t258379) ? t258379 : Value(!truthy(({ const Value t258377 = get(self, NM(1509), SITE(167645)); ({ const Value t258378[] = {dt_104540}; invoke(t258377, NM(486), SITE(167646), t258378, uint32_t(1)); }); }))); }))) {
(void)({ const Value t258380 = self; invoke(t258380, NM(2441), SITE(167647), nullptr, uint32_t(0)); });
}
(void)({ const Value t258381 = self; invoke(t258381, NM(398), SITE(167648), nullptr, uint32_t(0)); });
if (truthy(({ const Value t258383 = get(self, NM(413), SITE(167649)); !truthy(t258383) ? t258383 : Value(({ Value t258382 = get(self, NM(2408), SITE(167650)); !equal(t258382, get(self, NM(50), SITE(167651))); })); }))) {
{
(void)({ const Value t258384 = get(self, NM(50), SITE(167652)); set(self, NM(2408), t258384, SITE(167653)); t258384; });
Value n3_104557 = get(self, NM(413), SITE(167654));
(void)({ const Value t258385[] = {({ const Value t258391 = ({ const Value t258390 = element(n3_104557, ({ Value t258387; t258387 = ({ const Value t258389 = get(({ Value t258388 = G.LANDS2_3447; element(t258388, get(get(self, NM(199), SITE(167655)), NM(79), SITE(167656))); }), NM(627), SITE(167657)); if (t258389.none()) goto L258386; get(t258389, NM(628), SITE(167658)); }); L258386: t258387; })); truthy(t258390) ? t258390 : element(n3_104557, get(self, NM(50), SITE(167659))); }); truthy(t258391) ? t258391 : get(n3_104557, NM(579), SITE(167660)); })}; call(G.useHorns_932, undefined, t258385, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2443), SITE(167661)), null)) {
(void)f1837();
}
Value q2_104541 = ({ const Value t258395 = ({ const Value t258392[] = {Value(({ Value t258394 = get(t_104539, NM(152), SITE(167662)); (num(t258394) - num(({ const Value t258393 = get(self, NM(2443), SITE(167663)); !t258393.none() ? t258393 : get(t_104539, NM(152), SITE(167664)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp27_4944, undefined, t258392, uint32_t(3)); }); truthy(t258395) ? t258395 : Value(0.0); });
(void)({ const Value t258398 = (truthy(({ const Value t258396 = global(NM(1085), SITE(167667)); ({ const Value t258397[] = {get(t_104539, NM(152), SITE(167668))}; invoke(t258396, NM(1258), SITE(167669), t258397, uint32_t(1)); }); })) ? get(t_104539, NM(152), SITE(167665)) : get(self, NM(2443), SITE(167666))); set(self, NM(2443), t258398, SITE(167670)); t258398; });
(void)({ const Value t258399 = self; const Value t258401 = get(t258399, NM(153), SITE(167671)); const Value t258402 = add(t258401, ({ const Value t258405 = ({ const Value t258404 = self; Value t258403 = get(t258404, NM(861), SITE(167672)); if (!truthy(t258403)) { t258403 = construct(G.Beat2_4926, nullptr, uint32_t(0)); set(t258404, NM(861), t258403, SITE(167673)); } t258403; }); ({ const Value t258406[] = {dt_104540, q2_104541}; invoke(t258405, NM(423), SITE(167674), t258406, uint32_t(2)); }); })); set(t258399, NM(153), t258402, SITE(167675)); t258402; });
Value a2_104542 = get(self, NM(1819), SITE(167676)); Value v_104543 = ({ const Value t258408 = ({ const Value t258407 = get(t_104539, NM(1438), SITE(167677)); !t258407.none() ? t258407 : Value((num(get(t_104539, NM(1904), SITE(167678))) / 3.6)); }); truthy(t258408) ? t258408 : Value(0.0); }); Value i_104544 = ({ const Value t258409 = get(self, NM(3625), SITE(167679)); invoke(t258409, NM(970), SITE(167680), nullptr, uint32_t(0)); });
(void)({ const Value t258410 = self; ({ const Value t258411[] = {v_104543, dt_104540}; invoke(t258410, NM(3420), SITE(167681), t258411, uint32_t(2)); }); });
(void)({ const Value t258412 = self; const Value t258414 = get(t258412, NM(1819), SITE(167682)); const Value t258415 = add(t258414, Value((num(v_104543) * num(q2_104541)))); set(t258412, NM(1819), t258415, SITE(167683)); t258415; });
(void)({ const Value t258416 = self; const Value t258418 = get(t258416, NM(2641), SITE(167684)); const Value t258419 = add(t258418, Value((std::fabs(num(v_104543)) * num(q2_104541)))); set(t258416, NM(2641), t258419, SITE(167685)); t258419; });
if (!equal(get(self, NM(354), SITE(167686)), i_104544)) {
{
(void)({ const Value t258420 = i_104544; set(self, NM(354), t258420, SITE(167687)); t258420; });
(void)({ const Value t258421 = ({ 0.0; undefined; }); set(self, NM(1431), t258421, SITE(167688)); t258421; });
(void)({ const Value t258422 = get(self, NM(2065), SITE(167689)); ({ const Value t258423[] = {i_104544, ({ Obj* t258424 = object(2); copyInto(t258424, ({ const Value t258425 = get(self, NM(3625), SITE(167690)); invoke(t258425, NM(2284), SITE(167691), nullptr, uint32_t(0)); })); t258424->put(NM(1468), null); Value{t258424}; })}; invoke(t258422, NM(2384), SITE(167692), t258423, uint32_t(2)); }); });
}
}
{
Value T5_104558 = ({ const Value t258427 = get(self, NM(149), SITE(167693)); !truthy(t258427) ? t258427 : get(({ const Value t258426[] = {get(self, NM(149), SITE(167694))}; call(G.liveOf_1989, undefined, t258426, uint32_t(1)); }), NM(627), SITE(167695)); }); Value d_104559 = ({ const Value t258431 = ({ Value t258429; t258429 = ({ const Value t258430 = get(self, NM(927), SITE(167696)); if (t258430.none()) goto L258428; get(t258430, NM(892), SITE(167697)); }); L258428: t258429; }); truthy(t258431) ? t258431 : Value(0.0); }); Value e_104560 = ({ const Value t258432[] = {Value(((num(d_104559) - 0.5) / 6.5))}; call(G.clamp27_4944, undefined, t258432, uint32_t(1)); });
(void)({ Value t258440 = get(self, NM(2065), SITE(167702)); ({ const double t258439 = (truthy(T5_104558) ? (({ double t258438 = G.OURS_264; (t258438 + ({ Value t258437 = ({ const Value t258433[] = {({ const Value t258434 = get(self, NM(149), SITE(167698)); ({ const Value t258435[] = {get(self, NM(1819), SITE(167699))}; invoke(t258434, NM(146), SITE(167700), t258435, uint32_t(1)); }); }), get(T5_104558, NM(964), SITE(167701))}; call(G.oursAt_272, undefined, t258433, uint32_t(2)); }); (num(t258437) * (1.0 - ({ double t258436 = (num(e_104560) * num(e_104560)); (t258436 * (3.0 - (2.0 * num(e_104560)))); }))); })); }) - num(d_104559)) : G.OURS_264); set(t258440, NM(138), Value(t258439), SITE(167703)); t258439; }); });
Value S37_104561 = get(self, NM(2065), SITE(167704));
(void)({ const double t258442 = ({ double t258441 = G.OURS_264; (t258441 - num(get(S37_104561, NM(138), SITE(167705)))); }); set(S37_104561, NM(114), Value(t258442), SITE(167706)); t258442; });
(void)({ const double t258443 = (num(lengthOf(element(G.ART_1559, i_104544), SITE(167707))) / 2.0); set(S37_104561, NM(370), Value(t258443), SITE(167708)); t258443; });
(void)({ const Value t258448 = (truthy(({ const Value t258447 = get(self, NM(1760), SITE(167713)); !truthy(t258447) ? t258447 : ({ Value t258445; t258445 = ({ const Value t258446 = get(self, NM(1509), SITE(167714)); if (t258446.none()) goto L258444; get(t258446, NM(1421), SITE(167715)); }); L258444: t258445; }); })) ? get(get(get(get(self, NM(1509), SITE(167709)), NM(1421), SITE(167710)), NM(1020), SITE(167711)), NM(390), SITE(167712)) : Value(0.0)); set(S37_104561, NM(390), t258448, SITE(167716)); t258448; });
(void)({ const Value t258451 = ({ const Value t258449 = self; ({ const Value t258450[] = {get(S37_104561, NM(114), SITE(167717))}; invoke(t258449, NM(3903), SITE(167718), t258450, uint32_t(1)); }); }); set(S37_104561, NM(1423), t258451, SITE(167719)); t258451; });
}
(void)({ const Value t258452 = get(self, NM(2065), SITE(167720)); ({ const Value t258453[] = {t_104539, dt_104540, get(self, NM(1819), SITE(167721))}; invoke(t258452, NM(423), SITE(167722), t258453, uint32_t(3)); }); });
(void)({ const Value t258454 = self; ({ const Value t258455[] = {t_104539, dt_104540, i_104544}; invoke(t258454, NM(3904), SITE(167723), t258455, uint32_t(3)); }); });
(void)({ const Value t258456 = self; const Value t258458 = get(t258456, NM(582), SITE(167724)); const Value t258459 = add(t258458, Value(((num(({ const Value t258460 = get(t_104539, NM(2621), SITE(167725)); truthy(t258460) ? t258460 : get(t_104539, NM(1904), SITE(167726)); })) / 3.6) * num(q2_104541)))); set(t258456, NM(582), t258459, SITE(167727)); t258459; });
Value rate_104545 = ({ Value t258461 = get(self, NM(149), SITE(167728)); Value t258462 = get(get(self, NM(199), SITE(167729)), NM(511), SITE(167730)); f1850(t258461, t258462, get(self, NM(132), SITE(167731))); });
(void)({ const Value t258464 = ({ const Value t258463[] = {get(self, NM(132), SITE(167732)), rate_104545, dt_104540}; call(G.clock2_810, undefined, t258463, uint32_t(3)); }); set(self, NM(132), t258464, SITE(167733)); t258464; });
(void)({ const Value t258465 = get(self, NM(2314), SITE(167734)); ({ const Value t258466[] = {dt_104540, made(SHAPE(2491), {get(self, NM(1819), SITE(167735)), v_104543, get(self, NM(132), SITE(167736)), rate_104545, get(get(self, NM(2065), SITE(167737)), NM(114), SITE(167738))})}; invoke(t258465, NM(423), SITE(167739), t258466, uint32_t(2)); }); });
Value tank3_104546 = ({ const Value t258467 = get(self, NM(3625), SITE(167740)); invoke(t258467, NM(547), SITE(167741), nullptr, uint32_t(0)); }); double left_104547 = (num(tank3_104546) - num(get(t_104539, NM(2445), SITE(167742)))); double space2_104548 = Jmax(0.0, Jmin(left_104547, ({ Value t258470 = ({ const Value t258468 = (less(get(self, NM(2178), SITE(167744)), Value(0.0), 1) ? get(self, NM(1383), SITE(167743)) : Value(left_104547)); set(self, NM(1383), t258468, SITE(167745)); t258468; }); (num(t258470) - num(({ const Value t258469 = get(self, NM(2178), SITE(167746)); truthy(t258469) ? t258469 : Value(0.0); }))); })));
if ((left_104547 > 0.6)) {
(void)({ const bool t258471 = false; set(self, NM(3905), Value(t258471), SITE(167747)); t258471; });
} else {
if (((space2_104548 < 0.05) || !less(get(self, NM(1207), SITE(167748)), Value(0.0), 1))) {
(void)({ const bool t258472 = true; set(self, NM(3905), Value(t258472), SITE(167749)); t258472; });
}
}
Value D10_104549 = get(self, NM(927), SITE(167750)); Value booked_104550 = get(D10_104549, NM(390), SITE(167751)); Value next3_104551 = get(D10_104549, NM(525), SITE(167752)); Value inside13_104552 = get(D10_104549, NM(457), SITE(167753)); Value pressed2_104553 = ({ const Value t258474 = ({ const Value t258473 = get(self, NM(546), SITE(167754)); truthy(t258473) ? t258473 : get(self, NM(2446), SITE(167755)); }); !truthy(t258474) ? t258474 : Value(!truthy(get(D10_104549, NM(1236), SITE(167756)))); }); Value f3_104554 = ({ const Value t258490 = ({ const Value t258475 = D10_104549; ({ const Value t258476[] = {made(SHAPE(2492), {Value((0.95 * ({ double t258481 = (1.0 - (0.32 * num(({ const Value t258477[] = {({ const Value t258478 = get(self, NM(3906), SITE(167757)); truthy(t258478) ? t258478 : Value(0.0); })}; call(G.clamp27_4944, undefined, t258477, uint32_t(1)); })))); (t258481 - (0.5 * num(({ const Value t258479[] = {({ const Value t258480 = get(self, NM(3907), SITE(167758)); truthy(t258480) ? t258480 : Value(0.0); })}; call(G.clamp27_4944, undefined, t258479, uint32_t(1)); })))); }))), get(self, NM(1819), SITE(167759)), v_104543, q2_104541, ({ const Value t258482 = get(self, NM(546), SITE(167760)); truthy(t258482) ? t258482 : get(self, NM(2446), SITE(167761)); }), ({ const Value t258483 = get(t_104539, NM(593), SITE(167762)); !t258483.none() ? t258483 : Value(1.0); }), Value((truthy(get(self, NM(3905), SITE(167763))) ? 0.0 : space2_104548)), tank3_104546, Value((truthy(({ Value t258485; t258485 = ({ const Value t258487 = get(({ const Value t258486 = get(self, NM(3625), SITE(167764)); invoke(t258486, NM(3908), SITE(167765), nullptr, uint32_t(0)); }), NM(2395), SITE(167766)); if (t258487.none()) goto L258484; get(t258487, NM(927), SITE(167767)); }); L258484: t258485; })) ? 1.0 : 0.0)), Value(less(get(t_104539, NM(2455), SITE(167768)), Value(30.0), 0)), lengthOf(element(G.ART_1559, i_104544), SITE(167769)), ({ const Value t258489 = get(({ const Value t258488[] = {get(self, NM(149), SITE(167770))}; call(G.liveOf_1989, undefined, t258488, uint32_t(1)); }), NM(1435), SITE(167771)); invoke(t258489, NM(1020), SITE(167772), nullptr, uint32_t(0)); })})}; invoke(t258475, NM(423), SITE(167773), t258476, uint32_t(1)); }); }); set(self, NM(467), t258490, SITE(167774)); t258490; });
(void)({ a2_104542; undefined; });
(void)({ const Value t258491 = tank3_104546; set(self, NM(547), t258491, SITE(167775)); t258491; });
(void)({ const double t258493 = (less(get(f3_104554, NM(550), SITE(167777)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t258492 = get(self, NM(1207), SITE(167776)); truthy(t258492) ? t258492 : Value(0.0); })) - num(dt_104540)))); set(self, NM(1207), Value(t258493), SITE(167778)); t258493; });
(void)({ const bool t258494 = false; set(self, NM(2446), Value(t258494), SITE(167779)); t258494; });
{
Value lit7_104562 = ({ const Value t258497 = ({ const Value t258496 = ({ const Value t258495 = get(self, NM(3909), SITE(167780)); !truthy(t258495) ? t258495 : Value((std::fabs(num(v_104543)) > 0.3)); }); !truthy(t258496) ? t258496 : Value(!less(get(t_104539, NM(1430), SITE(167781)), Value(0.0), 2)); }); !truthy(t258497) ? t258497 : Value((Jmod(num(get(self, NM(153), SITE(167782))), 0.76) < 0.38)); });
if (!equal(lit7_104562, Value(!!truthy(get(self, NM(3910), SITE(167783)))))) {
{
(void)({ const Value t258498 = lit7_104562; set(self, NM(3910), t258498, SITE(167784)); t258498; });
(void)({ const Value t258499 = get(self, NM(3625), SITE(167785)); ({ const Value t258500[] = {TX(2815), made(SHAPE(1096), {Value(122.0), Value((truthy(lit7_104562) ? 1.0 : 0.0))})}; invoke(t258499, NM(2386), SITE(167786), t258500, uint32_t(2)); }); });
}
}
}
{
Value g_104563 = ({ const Value t258501 = get(self, NM(3625), SITE(167787)); invoke(t258501, NM(3908), SITE(167788), nullptr, uint32_t(0)); }); Value lead_104564 = ({ const Value t258502[] = {D10_104549, get(({ const Value t258503[] = {get(self, NM(149), SITE(167789))}; call(G.liveOf_1989, undefined, t258503, uint32_t(1)); }), NM(627), SITE(167790)), v_104543}; call(G.keepRight_4905, undefined, t258502, uint32_t(3)); }); Value a__104565 = ({ const Value t258506 = ({ const Value t258505 = self; Value t258504 = get(t258505, NM(3911), SITE(167791)); if (!truthy(t258504)) { t258504 = construct(G.Aid_4921, nullptr, uint32_t(0)); set(t258505, NM(3911), t258504, SITE(167792)); } t258504; }); ({ const Value t258507[] = {(!truthy(get(self, NM(964), SITE(167809))) ? made(SHAPE(2493), {v_104543, q2_104541, D10_104549, lead_104564, Value(less(({ Value t258509; t258509 = ({ const Value t258510 = get(g_104563, NM(2395), SITE(167793)); if (t258510.none()) goto L258508; get(t258510, NM(109), SITE(167794)); }); L258508: t258509; }), Value(0.0), 1)), get(g_104563, NM(1940), SITE(167795)), get(g_104563, NM(578), SITE(167796)), get(get(g_104563, NM(2395), SITE(167797)), NM(112), SITE(167798)), Value(less(get(get(g_104563, NM(2395), SITE(167799)), NM(1750), SITE(167800)), Value(0.0), 1)), get(t_104539, NM(38), SITE(167801)), get(t_104539, NM(0), SITE(167802)), get(({ const Value t258511 = get(self, NM(3625), SITE(167803)); invoke(t258511, NM(2284), SITE(167804), nullptr, uint32_t(0)); }), NM(1938), SITE(167805)), get(t_104539, NM(1919), SITE(167806)), get(t_104539, NM(2454), SITE(167807)), get(t_104539, NM(2448), SITE(167808))}) : made(SHAPE(2494), {made(SHAPE(2495), {null})}))}; invoke(t258506, NM(423), SITE(167810), t258507, uint32_t(1)); }); });
Value a3_104566 = a__104565;
Value T5_104567 = get(({ const Value t258512[] = {get(self, NM(149), SITE(167811))}; call(G.liveOf_1989, undefined, t258512, uint32_t(1)); }), NM(627), SITE(167812));
(void)({ const bool t258513 = false; set(T5_104567, NM(2815), Value(t258513), SITE(167813)); t258513; });
if (((((!truthy(a3_104566) && equal(({ Value t258515; t258515 = ({ const Value t258516 = get(g_104563, NM(2395), SITE(167814)); if (t258516.none()) goto L258514; get(t258516, NM(109), SITE(167815)); }); L258514: t258515; }), Value(0.0))) && !truthy(get(self, NM(964), SITE(167816)))) && !truthy(get(D10_104549, NM(390), SITE(167817)))) && !truthy(get(D10_104549, NM(457), SITE(167818))))) {
{
Value e_104568 = ({ const Value t258519 = ({ const Value t258518 = self; Value t258517 = get(t258518, NM(3912), SITE(167819)); if (!truthy(t258517)) { t258517 = construct(G.Ease_4922, nullptr, uint32_t(0)); set(t258518, NM(3912), t258517, SITE(167820)); } t258517; }); ({ const Value t258520[] = {made(SHAPE(2496), {v_104543, q2_104541, (truthy(({ const bool t258523 = less(v_104543, Value(0.5), 1); t258523 ? Value(t258523) : get(get(self, NM(3912), SITE(167823)), NM(131), SITE(167824)); })) ? ({ const Value t258521 = T5_104567; ({ const Value t258522[] = {get(self, NM(1819), SITE(167821))}; invoke(t258521, NM(3913), SITE(167822), t258522, uint32_t(1)); }); }) : null), get(g_104563, NM(1940), SITE(167825)), get(g_104563, NM(578), SITE(167826)), get(t_104539, NM(2448), SITE(167827)), get(get(g_104563, NM(2395), SITE(167828)), NM(112), SITE(167829)), get(t_104539, NM(38), SITE(167830)), get(t_104539, NM(0), SITE(167831)), get(({ const Value t258524 = get(self, NM(3625), SITE(167832)); invoke(t258524, NM(2284), SITE(167833), nullptr, uint32_t(0)); }), NM(1938), SITE(167834)), get(t_104539, NM(1919), SITE(167835)), get(t_104539, NM(2454), SITE(167836))})}; invoke(t258519, NM(423), SITE(167837), t258520, uint32_t(1)); }); });
(void)({ const bool t258525 = !!truthy(e_104568); set(T5_104567, NM(2815), Value(t258525), SITE(167838)); t258525; });
(void)(a3_104566 = e_104568);
Value F6_104569 = ({ const Value t258527 = self; Value t258526 = get(t258527, NM(2482), SITE(167839)); if (!truthy(t258526)) { t258526 = construct(G.Follow_4925, nullptr, uint32_t(0)); set(t258527, NM(2482), t258526, SITE(167840)); } t258526; });
if (!truthy(a3_104566)) {
(void)(a3_104566 = ({ const Value t258528 = F6_104569; ({ const Value t258529[] = {made(SHAPE(2497), {v_104543, q2_104541, (truthy(({ const bool t258534 = less(v_104543, Value(0.5), 1); t258534 ? Value(t258534) : ({ const Value t258533 = get(F6_104569, NM(131), SITE(167845)); !truthy(t258533) ? t258533 : Value(less(get(F6_104569, NM(1413), SITE(167846)), Value(0.0), 1)); }); })) ? ({ const Value t258530[] = {(less(v_104543, Value(23.0), 0) ? ({ const Value t258531 = T5_104567; invoke(t258531, NM(966), SITE(167841), nullptr, uint32_t(0)); }) : null), ((less(get(t_104539, NM(2448), SITE(167843)), Value(0.0), 1) || less(get(F6_104569, NM(1413), SITE(167844)), Value(0.0), 1)) ? ({ const Value t258532 = T5_104567; invoke(t258532, NM(1057), SITE(167842), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_4923, undefined, t258530, uint32_t(2)); }) : null), get(g_104563, NM(1940), SITE(167847)), get(g_104563, NM(578), SITE(167848)), get(t_104539, NM(2448), SITE(167849)), get(t_104539, NM(588), SITE(167850)), get(t_104539, NM(578), SITE(167851)), ({ Value t258536; t258536 = ({ const Value t258537 = get(self, NM(3625), SITE(167852)); const Value t258538 = get(t258537, NM(1678), SITE(167853)); if (t258538.none()) goto L258535; call(t258538, t258537, nullptr, uint32_t(0)); }); L258535: t258536; })})}; invoke(t258528, NM(423), SITE(167854), t258529, uint32_t(1)); }); }));
} else {
(void)({ const Value t258539 = F6_104569; invoke(t258539, NM(486), SITE(167855), nullptr, uint32_t(0)); });
}
(void)({ const Value t258540 = get(F6_104569, NM(1432), SITE(167856)); set(self, NM(3914), t258540, SITE(167857)); t258540; });
(void)({ const Value t258541 = get(F6_104569, NM(131), SITE(167858)); set(T5_104567, NM(2066), t258541, SITE(167859)); t258541; });
(void)({ const Value t258544 = ({ const Value t258543 = ({ const Value t258542 = get(t_104539, NM(2448), SITE(167860)); truthy(t258542) ? t258542 : get(F6_104569, NM(1413), SITE(167861)); }); truthy(t258543) ? t258543 : Value(0.0); }); set(T5_104567, NM(2840), t258544, SITE(167862)); t258544; });
}
} else {
{
(void)({ Value t258546; t258546 = ({ const Value t258547 = get(self, NM(2482), SITE(167863)); if (t258547.none()) goto L258545; invoke(t258547, NM(198), SITE(167864), nullptr, uint32_t(0)); }); L258545: t258546; });
(void)({ const double t258548 = 0.0; set(self, NM(3914), Value(t258548), SITE(167865)); t258548; });
(void)({ const bool t258549 = false; set(T5_104567, NM(2066), Value(t258549), SITE(167866)); t258549; });
(void)({ const Value t258551 = ({ const Value t258550 = get(t_104539, NM(2448), SITE(167867)); truthy(t258550) ? t258550 : Value(0.0); }); set(T5_104567, NM(2840), t258551, SITE(167868)); t258551; });
}
}
(void)({ const Value t258552 = a3_104566; set(self, NM(3915), t258552, SITE(167869)); t258552; });
(void)({ Value t258554; t258554 = ({ const Value t258555 = get(self, NM(3625), SITE(167870)); const Value t258556 = get(t258555, NM(3915), SITE(167871)); if (t258556.none()) goto L258553; ({ const Value t258557[] = {a3_104566}; call(t258556, t258555, t258557, uint32_t(1)); }); }); L258553: t258554; });
}
(void)({ const Value t258558 = self; ({ const Value t258559[] = {t_104539, v_104543, made(SHAPE(2498), {booked_104550, next3_104551, inside13_104552, pressed2_104553})}; invoke(t258558, NM(110), SITE(167872), t258559, uint32_t(3)); }); });
if (less(get(f3_104554, NM(550), SITE(167873)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2178), SITE(167874)), Value(0.0), 1)) {
(void)({ const Value t258560 = get(t_104539, NM(2445), SITE(167875)); set(self, NM(2819), t258560, SITE(167876)); t258560; });
}
(void)({ const Value t258561 = self; const Value t258563 = get(t258561, NM(2178), SITE(167877)); const Value t258564 = add(t258563, get(f3_104554, NM(550), SITE(167878))); set(t258561, NM(2178), t258564, SITE(167879)); t258564; });
(void)({ const Value t258567 = ({ Value t258566 = ({ const Value t258565 = get(self, NM(3918), SITE(167880)); truthy(t258565) ? t258565 : Value(0.0); }); add(t258566, get(f3_104554, NM(550), SITE(167881))); }); set(self, NM(3918), t258567, SITE(167882)); t258567; });
if (less(get(self, NM(3918), SITE(167883)), Value(0.15), 1)) {
{
(void)({ const Value t258568 = get(self, NM(3625), SITE(167884)); ({ const Value t258569[] = {TX(41), made(SHAPE(1112), {get(self, NM(3918), SITE(167885))})}; invoke(t258568, NM(2386), SITE(167886), t258569, uint32_t(2)); }); });
(void)({ const double t258570 = 0.0; set(self, NM(3918), Value(t258570), SITE(167887)); t258570; });
}
}
}
} else {
{
if (less(get(self, NM(3918), SITE(167888)), Value(0.0), 1)) {
{
(void)({ const Value t258571 = get(self, NM(3625), SITE(167889)); ({ const Value t258572[] = {TX(41), made(SHAPE(1112), {get(self, NM(3918), SITE(167890))})}; invoke(t258571, NM(2386), SITE(167891), t258572, uint32_t(2)); }); });
(void)({ const double t258573 = 0.0; set(self, NM(3918), Value(t258573), SITE(167892)); t258573; });
}
}
if (((std::fabs(num(v_104543)) > 1.0) || !truthy(({ const Value t258574 = regex(TX(14409), ""); ({ const Value t258575[] = {get(f3_104554, NM(549), SITE(167893))}; invoke(t258574, NM(230), SITE(167894), t258575, uint32_t(1)); }); })))) {
(void)({ const double t258576 = 0.0; set(self, NM(2178), Value(t258576), SITE(167895)); t258576; });
}
}
}
double see3_104555 = (less(v_104543, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_104554, NM(549), SITE(167896)), TX(42)) || equal(get(f3_104554, NM(549), SITE(167897)), TX(107))) || equal(get(f3_104554, NM(549), SITE(167898)), TX(748))) || equal(get(f3_104554, NM(549), SITE(167899)), TX(747))) ? 0.44 : 0.34));
(void)({ const Value t258577 = self; const Value t258579 = get(t258577, NM(54), SITE(167900)); const Value t258580 = add(t258579, Value(({ double t258581 = (see3_104555 - num(get(self, NM(54), SITE(167901)))); (t258581 * (1.0 - std::exp(((-num(dt_104540)) * 1.1)))); }))); set(t258577, NM(54), t258580, SITE(167902)); t258580; });
{
Value A3_104570 = element(G.ART_1559, i_104544); Value w_104571 = ({ const Value t258582 = get(get(self, NM(78), SITE(167903)), NM(4), SITE(167904)); truthy(t258582) ? t258582 : Value(440.0); });
(void)({ const Value t258583 = dt_104540; set(self, NM(3919), t258583, SITE(167905)); t258583; });
(void)({ const Value t258584 = get(self, NM(1372), SITE(167906)); ({ const Value t258585[] = {t_104539, dt_104540, made(SHAPE(2499), {get(self, NM(54), SITE(167907)), Value(Jmin(0.25, ((num(lengthOf(A3_104570, SITE(167908))) * 7.0) / num(w_104571)))), Value((Jmin(0.3, ((num(lengthOf(A3_104570, SITE(167909))) * 7.0) / num(w_104571))) + 0.04)), get(element(get(A3_104570, NM(624), SITE(167910)), 0.0), NM(157), SITE(167911)), get(self, NM(66), SITE(167912)), get(self, NM(319), SITE(167913)), ({ Value t258587; t258587 = ({ const Value t258588 = get(self, NM(2049), SITE(167914)); if (t258588.none()) goto L258586; get(t258588, NM(2290), SITE(167915)); }); L258586: t258587; })})}; invoke(t258584, NM(423), SITE(167916), t258585, uint32_t(3)); }); });
(void)({ Value t258594 = get(self, NM(2065), SITE(167919)); ({ const Value t258593 = ({ const Value t258592 = ({ Value t258590; t258590 = ({ const Value t258591 = get(self, NM(2049), SITE(167917)); if (t258591.none()) goto L258589; get(t258591, NM(683), SITE(167918)); }); L258589: t258590; }); truthy(t258592) ? t258592 : Value(0.0); }); set(t258594, NM(3578), t258593, SITE(167920)); t258593; }); });
}
Value live3_104556 = ({ const Value t258595[] = {get(self, NM(149), SITE(167921))}; call(G.liveOf_1989, undefined, t258595, uint32_t(1)); });
if (({ Value t258596 = get(get(live3_104556, NM(909), SITE(167922)), NM(2931), SITE(167923)); !equal(t258596, get(self, NM(3920), SITE(167924))); })) {
{
(void)({ Value t258600 = get(live3_104556, NM(909), SITE(167928)); ({ const Value t258599 = ({ const Value t258597 = get(get(self, NM(3625), SITE(167925)), NM(1552), SITE(167926)); ({ const Value t258598[] = {TX(14290), Value(object())}; invoke(t258597, NM(196), SITE(167927), t258598, uint32_t(2)); }); }); set(t258600, NM(1973), t258599, SITE(167929)); t258599; }); });
(void)({ Value t258604 = get(live3_104556, NM(909), SITE(167932)); ({ const Value t258603 = ({ const Value t258602 = self; Value t258601 = get(t258602, NM(3920), SITE(167930)); if (!truthy(t258601)) { t258601 = Value(function(w18370, "", 1, {self}, 2)); set(t258602, NM(3920), t258601, SITE(167931)); } t258601; }); set(t258604, NM(2931), t258603, SITE(167933)); t258603; }); });
}
}
(void)({ const Value t258605 = get(live3_104556, NM(909), SITE(167934)); set(self, NM(909), t258605, SITE(167935)); t258605; });
{
Value k_104573 = get(get(get(live3_104556, NM(627), SITE(167936)), NM(1019), SITE(167937)), NM(1762), SITE(167938));
if (truthy(({ const Value t258606 = k_104573; !truthy(t258606) ? t258606 : Value(!equal(k_104573, get(self, NM(3921), SITE(167939)))); }))) {
{
(void)({ const Value t258607 = k_104573; set(self, NM(3921), t258607, SITE(167940)); t258607; });
(void)({ const Value t258608 = get(self, NM(3625), SITE(167941)); ({ const Value t258609[] = {TX(2815), made(SHAPE(1096), {Value(117.0), Value(({ Value t258610 = get(k_104573, NM(114), SITE(167942)); (num(t258610) * (3.0 + (8.0 * num(get(k_104573, NM(1340), SITE(167943)))))); }))})}; invoke(t258608, NM(2386), SITE(167944), t258609, uint32_t(2)); }); });
(void)({ const Value t258611 = get(self, NM(1372), SITE(167945)); ({ const Value t258612[] = {Value((1.0 + (2.2 * num(get(k_104573, NM(1340), SITE(167946))))))}; invoke(t258611, NM(896), SITE(167947), t258612, uint32_t(1)); }); });
if (truthy(get(self, NM(2049), SITE(167948)))) {
(void)({ Value t258614 = get(self, NM(2049), SITE(167950)); ({ const Value t258613 = get(k_104573, NM(1340), SITE(167949)); set(t258614, NM(1762), t258613, SITE(167951)); t258613; }); });
}
}
}
}
for (Walk t258615(listed({get(get(live3_104556, NM(627), SITE(167952)), NM(1369), SITE(167953)), get(get(live3_104556, NM(521), SITE(167954)), NM(1369), SITE(167955)), get(live3_104556, NM(1369), SITE(167956))})); t258615.next();) { Value l_104574 = t258615.now();
while (truthy(lengthOf(l_104574, SITE(167957)))) {
(void)({ const Value t258616 = get(self, NM(1369), SITE(167958)); ({ const Value t258617[] = {({ const Value t258618 = l_104574; invoke(t258618, NM(271), SITE(167959), nullptr, uint32_t(0)); })}; invoke(t258616, NM(2), SITE(167960), t258617, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1369), SITE(167961)), SITE(167962)), Value(40.0), 1)) {
(void)({ const Value t258619 = get(self, NM(1369), SITE(167963)); invoke(t258619, NM(271), SITE(167964), nullptr, uint32_t(0)); });
}
(void)({ const Value t258620 = get(get(live3_104556, NM(627), SITE(167965)), NM(217), SITE(167966)); set(self, NM(217), t258620, SITE(167967)); t258620; });
if ((Jmod(({ const Value t258621 = self; const double t258623 = num(get(t258621, NM(145), SITE(167968))); const double t258624 = (t258623 + 1.0); set(t258621, NM(145), Value(t258624), SITE(167969)); t258623; }), 3.0) == 0.0)) {
{
Value c2_104575 = ({ const Value t258627 = ({ const Value t258625 = get(self, NM(149), SITE(167970)); ({ const Value t258626[] = {get(self, NM(1819), SITE(167971)), get(self, NM(132), SITE(167972))}; invoke(t258625, NM(423), SITE(167973), t258626, uint32_t(2)); }); }); set(self, NM(150), t258627, SITE(167974)); t258627; });
(void)({ const Value t258628 = get(self, NM(3625), SITE(167975)); ({ const Value t258629[] = {TX(2870), made(SHAPE(2500), {element(c2_104575, 0.0), element(c2_104575, 1.0), element(c2_104575, 2.0), element(c2_104575, 3.0), element(c2_104575, 4.0)})}; invoke(t258628, NM(2386), SITE(167976), t258629, uint32_t(2)); }); });
{
Value e_104576 = ({ Value t258630 = get(self, NM(149), SITE(167977)); f5149(t258630, get(self, NM(1819), SITE(167978))); }); Value o_104577 = ({ const Value t258632 = self; Value t258631 = get(t258632, NM(219), SITE(167979)); if (!truthy(t258631)) { t258631 = Value(array()); set(t258632, NM(219), t258631, SITE(167980)); } t258631; });
if (truthy(({ const bool t258635 = (Jmod(num(get(self, NM(145), SITE(167981))), 60.0) == 1.0); t258635 ? Value(t258635) : ({ const Value t258633 = e_104576; ({ const Value t258634[] = {Value(function(w18371, "", 2, {o_104577}, 2))}; invoke(t258633, NM(56), SITE(167982), t258634, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t258636 = e_104576; set(self, NM(219), t258636, SITE(167983)); t258636; });
(void)({ const Value t258637 = get(self, NM(3625), SITE(167984)); ({ const Value t258638[] = {TX(5095), made(SHAPE(1114), {element(e_104576, 0.0), element(e_104576, 1.0), element(e_104576, 2.0), element(e_104576, 3.0)})}; invoke(t258637, NM(2386), SITE(167985), t258638, uint32_t(2)); }); });
}
}
if (truthy(element(e_104576, 4.0))) {
(void)({ const Value t258639 = get(self, NM(3625), SITE(167986)); ({ const Value t258640[] = {TX(2815), made(SHAPE(1096), {Value(126.0), Value(({ Value t258644 = element(e_104576, 4.0); (num(t258644) - ({ Value t258643 = ({ double t258642 = ({ Value t258641 = get(self, NM(1819), SITE(167987)); Jmod(num(t258641), num(element(e_104576, 4.0))); }); add(Value(t258642), element(e_104576, 4.0)); }); Jmod(num(t258643), num(element(e_104576, 4.0))); })); }))})}; invoke(t258639, NM(2386), SITE(167988), t258640, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(145), SITE(167989))), 600.0) == 1.0)) {
(void)({ const Value t258645 = self; invoke(t258645, NM(1254), SITE(167990), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(145), SITE(167991))), 6.0) == 1.0)) {
(void)({ const Value t258646 = get(self, NM(2314), SITE(167992)); ({ const Value t258647[] = {Value(function(w18372, "", 2, {self}, 2)), made(SHAPE(2501), {Value((truthy(({ const Value t258648 = regex(TX(14410), ""); ({ const Value t258649[] = {get(f3_104554, NM(549), SITE(167993))}; invoke(t258648, NM(230), SITE(167994), t258649, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t258650 = get(self, NM(3625), SITE(167995)); invoke(t258650, NM(3908), SITE(167996), nullptr, uint32_t(0)); }), NM(448), SITE(167997)), Value(0.0)))})}; invoke(t258646, NM(2188), SITE(167998), t258647, uint32_t(2)); }); });
}
(void)({ const Value t258651 = self; invoke(t258651, NM(35), SITE(167999), nullptr, uint32_t(0)); });
return undefined;
}
// layout 157626
Value w18537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_105359 = ({ const Value t260769 = get(self, NM(50), SITE(170237)); truthy(t260769) ? t260769 : TX(2); });
return ({ const Value t260775 = ({ Value t260770 = G.NAMES11_4973; element(t260770, get(self, NM(413), SITE(170238))); }); truthy(t260775) ? t260775 : (truthy(({ const Value t260773 = regex(TX(14614), "i"); ({ const Value t260774[] = {id_105359}; invoke(t260773, NM(230), SITE(170243), t260774, uint32_t(1)); }); })) ? get(G.NAMES11_4973, NM(3958), SITE(170239)) : (truthy(({ const Value t260771 = regex(TX(14613), "i"); ({ const Value t260772[] = {id_105359}; invoke(t260771, NM(230), SITE(170242), t260772, uint32_t(1)); }); })) ? get(G.NAMES11_4973, NM(3959), SITE(170240)) : get(G.NAMES11_4973, NM(3958), SITE(170241)))); });
}
// axis 157654
Value w18544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105371 = c[0]; Value name_105372 = c[1]; Value dt_105373 = c[2]; 
Value v_105374 = ({ const Value t260818 = self; ({ const Value t260819[] = {p_105371, element(get(self, NM(16), SITE(170267)), name_105372)}; invoke(t260818, NM(1664), SITE(170268), t260819, uint32_t(2)); }); });
if ((less(v_105374, Value(0.02), 1) && less(v_105374, Value(0.98), 0))) {
(void)({ const bool t260820 = false; put(get(self, NM(3953), SITE(170269)), name_105372, Value(t260820)); t260820; });
}
(void)(v_105374 = ({ const Value t260821[] = {Value(({ double t260823 = ({ Value t260822 = v_105374; (num(t260822) - num(get(self, NM(2208), SITE(170270)))); }); (t260823 / (1.0 - (num(get(self, NM(2208), SITE(170271))) * 1.6))); }))}; call(G.clamp29_4984, undefined, t260821, uint32_t(1)); }));
if (truthy(element(get(self, NM(3953), SITE(170272)), name_105372))) {
{
Value old3_105375 = ({ const Value t260824 = element(get(self, NM(187), SITE(170273)), name_105372); truthy(t260824) ? t260824 : Value(0.0); }); double on13_105376 = (less(v_105374, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_105374 = Value((less(Value(on13_105376), old3_105375, 1) ? Jmin(1.0, num(add(old3_105375, Value((num(dt_105373) / 0.16))))) : Jmax(on13_105376, (num(old3_105375) - (num(dt_105373) / 0.09))))));
return v_105374;
}
}
return ({ const Value t260827 = ({ Value t260826 = listed({Value(std::sqrt(num(v_105374))), v_105374, Value(({ Value t260825 = v_105374; (num(t260825) * num(v_105374)); }))}); element(t260826, get(self, NM(512), SITE(170274))); }); !t260827.none() ? t260827 : v_105374; });
}
// then 158887
Value w18683(const Call& c) { (void)c;     Value x_105576 = c[0]; Value k_105577 = c[1]; 
return ({ Arr* t261237 = array(2); spread(t261237, (equal(k_105577, TX(14701)) ? listed({listed({TX(2539), TX(15033), TX(6504)}), listed({TX(14635), TX(15034), TX(15035)})}) : listed({listed({TX(2), TX(15036)}), listed({TX(2539), TX(15037), TX(2464)})}))); t261237->push(listed({TX(2539), (truthy(get(get(x_105576, NM(201), SITE(170697)), NM(644), SITE(170698))) ? TX(15038) : TX(15039)), TX(4031)})); Value{t261237}; });
}
// log 158930
Value w18699(const Call& c) { (void)c;     Value x_105589 = c[0]; Value k_105590 = c[1]; 
return glue({TX(15085), (equal(k_105590, TX(2539)) ? TX(15086) : TX(15087))});
}
// log 159039
Value w18739(const Call& c) { Globals& G = *now_; (void)c;     Value x_105621 = c[0]; Value k_105622 = c[1]; 
return glue({TX(15194), (equal(k_105622, TX(3761)) ? TX(15195) : (equal(k_105622, TX(15176)) ? glue({TX(15196), G.FOOT3_5000, TX(15197)}) : TX(15198)))});
}
// none 159131
Value w18763(const Call& c) { (void)c;     Value x_105646 = c[0]; Value D10_105647 = c[1]; 
(void)({ const Value t261292 = TX(3047); set(get(get(x_105646, NM(78), SITE(170769)), NM(2060), SITE(170770)), NM(76), t261292, SITE(170771)); t261292; });
(void)({ const Value t261293 = D10_105647; ({ const Value t261294[] = {get(x_105646, NM(78), SITE(170772))}; invoke(t261293, NM(2576), SITE(170773), t261294, uint32_t(1)); }); });
return TX(15304);
}
// with 159251
Value w18789(const Call& c) { (void)c;      
return made(SHAPE(2529), {TX(15402)});
}
// lines 159254
Value w18791(const Call& c) { Globals& G = *now_; (void)c;     Value x_105677 = c[0]; 
return ({ Arr* t261322 = array(7); t261322->push(listed({TX(15404), TX(15405), TX(14723)})); spread(t261322, (truthy(get(get(x_105677, NM(201), SITE(170821)), NM(75), SITE(170822))) ? listed({listed({TX(15404), TX(15406), TX(14723)})}) : listed({listed({TX(2), TX(15407)}), listed({TX(15404), TX(15408), TX(15409)})}))); t261322->push(listed({TX(1493), TX(15410)})); t261322->push(listed({TX(2), TX(15411)})); t261322->push(listed({TX(1493), TX(13919)})); t261322->push(listed({TX(2), TX(15412)})); spread(t261322, (truthy(({ const Value t261324[] = {x_105677}; call(G.moved_5005, undefined, t261324, uint32_t(1)); })) ? ({ Arr* t261323 = array(6); t261323->push(listed({TX(15404), TX(15413), TX(15414)})); t261323->push(listed({TX(2), TX(15415)})); spread(t261323, (equal(get(get(get(x_105677, NM(78), SITE(170823)), NM(2060), SITE(170824)), NM(76), SITE(170825)), TX(3047)) ? listed({listed({TX(15404), TX(15416), TX(15417)}), listed({TX(2538), TX(15418), TX(15417)}), listed({TX(2), TX(15419)})}) : listed({listed({TX(15404), TX(15420), TX(14933)})}))); t261323->push(listed({TX(3248), TX(15421), TX(15422)})); t261323->push(listed({TX(2538), TX(15423), TX(15422)})); t261323->push(listed({TX(2), TX(15424)})); Value{t261323}; }) : listed({listed({TX(15404), TX(15425), TX(15426)}), listed({TX(2), TX(15427)}), listed({TX(15404), TX(15428), TX(14783)}), listed({TX(2), TX(15429), TX(15430)}), listed({TX(3248), TX(15431), TX(3057)}), listed({TX(2), TX(15432), TX(15433)}), listed({TX(3248), TX(15434), TX(3057)}), listed({TX(2538), TX(15435), TX(2140)})}))); Value{t261322}; });
}
// function 160089
Value w18970(const Call& c) { Globals& G = *now_; (void)c;     Value k_105959 = c[0]; 
return glue({({ const Value t261709 = get(element(G.GEAR_5144, k_105959), NM(65), SITE(171188)); invoke(t261709, NM(2056), SITE(171189), nullptr, uint32_t(0)); }), TX(231), ({ const Value t261710[] = {get(element(G.GEAR_5144, k_105959), NM(507), SITE(171190))}; call(G.money_5028, undefined, t261710, uint32_t(1)); })});
}
// plain10 160203
Value w18998(const Call& c) { (void)c;     Value car3_106005 = c[0]; Value x_106006 = c[1]; 
return Value(({ Value t261800 = ({ const Value t261798 = get(x_106006, NM(265), SITE(171238)); !t261798.none() ? t261798 : Value(1.0); }); less(t261800, Value((0.35 - ((0.3 * num(({ const Value t261799 = get(car3_106005, NM(2049), SITE(171239)); truthy(t261799) ? t261799 : Value(0.0); }))) / 100.0))), 3); }));
}
// tier 160467
Value w19034(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106057 = c[0]; 
return Value((truthy(({ const Value t261924 = ({ const Value t261923 = ({ const Value t261922 = get(get(s2_106057, NM(2114), SITE(171337)), NM(2181), SITE(171338)); truthy(t261922) ? t261922 : get(get(s2_106057, NM(2114), SITE(171339)), NM(2784), SITE(171340)); }); truthy(t261923) ? t261923 : get(get(s2_106057, NM(2114), SITE(171341)), NM(398), SITE(171342)); }); truthy(t261924) ? t261924 : Value(less(get(s2_106057, NM(65), SITE(171343)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t261921 = ({ const Value t261920 = ({ const Value t261919 = ({ const Value t261918 = get(get(s2_106057, NM(2114), SITE(171328)), NM(1802), SITE(171329)); truthy(t261918) ? t261918 : get(get(s2_106057, NM(2114), SITE(171330)), NM(3215), SITE(171331)); }); truthy(t261919) ? t261919 : get(get(s2_106057, NM(2114), SITE(171332)), NM(1650), SITE(171333)); }); truthy(t261920) ? t261920 : get(get(s2_106057, NM(2114), SITE(171334)), NM(34), SITE(171335)); }); truthy(t261921) ? t261921 : Value(less(get(s2_106057, NM(65), SITE(171336)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t261917 = ({ const Value t261914[] = {({ const Value t261915 = global(NM(51), SITE(171324)); ({ const Value t261916[] = {get(s2_106057, NM(2114), SITE(171325))}; invoke(t261915, NM(1329), SITE(171326), t261916, uint32_t(1)); }); })}; call(G.sum3_5027, undefined, t261914, uint32_t(1)); }); truthy(t261917) ? t261917 : Value(less(get(s2_106057, NM(65), SITE(171327)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// title 160637
Value w19093(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106116 = c[0]; 
return glue({TX(15682), ({ const Value t262007[] = {({ Value t262009; t262009 = ({ const Value t262012 = ({ const Value t262010 = get(s2_106116, NM(1427), SITE(171409)); ({ const Value t262011[] = {Value(function(w19094, "", 1, {s2_106116}, 2))}; invoke(t262010, NM(380), SITE(171410), t262011, uint32_t(1)); }); }); if (t262012.none()) goto L262008; get(t262012, NM(140), SITE(171411)); }); L262008: t262009; })}; call(G.ride5_5054, undefined, t262007, uint32_t(1)); })});
}
// function 160816
Value w19151(const Call& c) { Globals& G = *now_; (void)c;   const Value b_106182 = c.fn->held_()[0];  Value f3_106189 = c[0]; 
return Value((({ Value t262195 = get(element(G.FAULTS_5061, f3_106189), NM(554), SITE(171559)); (num(t262195) * num(({ const Value t262194 = element(b_106182, get(element(G.FAULTS_5061, f3_106189), NM(1849), SITE(171560))); truthy(t262194) ? t262194 : Value(0.0); }))); }) * 0.5));
}
// stage 161490
Value w19221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106409 = c[0]; Value v_106410 = c[1]; 
Value e_106411 = get(s2_106409, NM(2111), SITE(172297));
(void)({ const Value t263194[] = {({ const Value t263195 = e_106411; !truthy(t263195) ? t263195 : Value(equal(get(e_106411, NM(1820), SITE(172298)), TX(3398))); }), TX(15744)}; call(G.need2_5215, undefined, t263194, uint32_t(2)); });
if (truthy(({ const bool t263196 = !looseEqual(v_106410, null); !t263196 ? Value(t263196) : get(e_106411, NM(2129), SITE(172299)); }))) {
(void)({ const Value t263197 = G.A2_5219; ({ const Value t263198[] = {s2_106409, v_106410}; invoke(t263197, NM(2130), SITE(172300), t263198, uint32_t(2)); }); });
}
(void)({ const Value t263199 = TX(3108); set(e_106411, NM(1060), t263199, SITE(172301)); t263199; });
(void)({ const Value t263200 = TX(607); set(e_106411, NM(1820), t263200, SITE(172302)); t263200; });
return undefined;
}
// function 162835
Value w19400(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106734 = c.fn->held_()[0]; const Value f3_106775 = c.fn->held_()[1]; const Value gone2_106738 = c.fn->held_()[2];  Value h4_106776 = c[0]; 
return ({ const Value t264592[] = {({ Value t264594 = ({ const Value t264593[] = {get(c2_106734, NM(140), SITE(173697)), f3_106775}; call(G.finalName_5224, undefined, t264593, uint32_t(2)); }); add(t264594, (equal(h4_106776, TX(2963)) ? TX(2) : TX(16296))); }), listed({TX(4610), get(c2_106734, NM(50), SITE(173698)), f3_106775, h4_106776}), made(SHAPE(759), {({ const Value t264595[] = {get(c2_106734, NM(140), SITE(173699)), h4_106776}; call(G.finalPrice_5222, undefined, t264595, uint32_t(2)); }), Value((equal(h4_106776, TX(2963)) ? 1.0 : 0.0)), ({ const Value t264596[] = {c2_106734, f3_106775, h4_106776}; call(G.finalNote_5225, undefined, t264596, uint32_t(3)); }), gone2_106738})}; call(G.ch_5285, undefined, t264592, uint32_t(3)); });
}
// function 162835
Value w19402(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106734 = c.fn->held_()[0];  Value p_106778 = c[0]; 
return ({ const Value t264600[] = {get(element(G.PARTS2_5220, p_106778), NM(65), SITE(173703)), listed({TX(2577), get(c2_106734, NM(50), SITE(173704)), p_106778}), made(SHAPE(2611), {({ const Value t264601 = element(G.PARTS2_5220, p_106778); ({ const Value t264602[] = {get(c2_106734, NM(140), SITE(173705))}; invoke(t264601, NM(507), SITE(173706), t264602, uint32_t(1)); }); }), get(element(G.PARTS2_5220, p_106778), NM(506), SITE(173707))})}; call(G.ch_5285, undefined, t264600, uint32_t(3)); });
}
// function 164602
Value w19701(const Call& c) { (void)c;     Value p2_107415 = c[0]; 
(void)({ const Value t266308 = p2_107415; ({ const Value t266309[] = {TX(16515), TX(16516)}; invoke(t266308, NM(247), SITE(175604), t266309, uint32_t(2)); }); });
{ double n3_107416 = 0.0;
for (; (n3_107416 < 7.0); (n3_107416 = (n3_107416 + 1.0))) {
(void)({ const Value t266311 = p2_107415; ({ const Value t266312[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_107416 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_107416 * 0.034)))})}), TX(16517), Value(0.008)}; invoke(t266311, NM(203), SITE(175605), t266312, uint32_t(3)); }); });
} }
return undefined;
}
// fits 164717
Value w19707(const Call& c) { (void)c;     Value G17_107426 = c[0]; 
return get(G17_107426, NM(970), SITE(175608));
}
// function 166470
Value w19965(const Call& c) { (void)c;     Value p2_108010 = c[0]; 
(void)({ const Value t267951 = p2_108010; ({ const Value t267952[] = {TX(16740), TX(16741)}; invoke(t267951, NM(247), SITE(176787), t267952, uint32_t(2)); }); });
(void)({ const Value t267953 = p2_108010; ({ const Value t267954[] = {TX(16740), Value(0.0), TX(16742), Value(0.003)}; invoke(t267953, NM(247), SITE(176788), t267954, uint32_t(4)); }); });
return undefined;
}
// helmet 166515
Value w19970(const Call& c) { (void)c;     Value p_108021 = c[0]; Value t268022 = c[1]; if (t268022.undef()) t268022 = TX(16753); Value c2_108022 = t268022; 
(void)({ const Value t268023 = p_108021; ({ const Value t268024[] = {TX(16754), ({ const Value t268025 = p_108021; ({ const Value t268026[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4125)}), listed({Value(1.0), c2_108022})}; invoke(t268025, NM(265), SITE(176821), t268026, uint32_t(6)); }); })}; invoke(t268023, NM(247), SITE(176822), t268024, uint32_t(2)); }); });
(void)({ const Value t268027 = p_108021; ({ const Value t268028[] = {TX(16755), TX(16701)}; invoke(t268027, NM(247), SITE(176823), t268028, uint32_t(2)); }); });
(void)({ const Value t268029 = p_108021; ({ const Value t268030[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3977), Value(0.014)}; invoke(t268029, NM(203), SITE(176824), t268030, uint32_t(3)); }); });
return undefined;
}
// outside4 166853
Value w19975(const Call& c) { Globals& G = *now_; (void)c;     Value p_108036 = c[0]; Value w_108037 = c[1]; Value h4_108038 = c[2]; Value s2_108039 = c[3]; Value t_108040 = c[4]; 
Value d_108041 = ({ const Value t268069[] = {({ const Value t268070 = get(s2_108039, NM(132), SITE(176855)); !t268070.none() ? t268070 : Value(14.0); })}; call(G.dayOf4_5312, undefined, t268069, uint32_t(1)); }); Value wet7_108042 = ({ const Value t268071 = get(s2_108039, NM(519), SITE(176856)); truthy(t268071) ? t268071 : Value(0.0); }); Value up6_108044 = ({ const Value t268072[] = {({ const Value t268073[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_108041}; call(G.mixc16_5447, undefined, t268073, uint32_t(3)); }), ({ const Value t268074 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t268075[] = {Value(function(w19978, "", 1, {d_108041}, 2))}; invoke(t268074, NM(16), SITE(176857), t268075, uint32_t(1)); }); }), Value((truthy(wet7_108042) ? 0.7 : 0.0))}; call(G.mixc16_5447, undefined, t268072, uint32_t(3)); });
(void)({ const Value t268076 = p_108036; ({ const Value t268077[] = {Value(0.0), Value(0.0), w_108037, h4_108038, Value(function(w19979, "", 1, {w_108037, h4_108038, up6_108044, d_108041, wet7_108042, s2_108039, t_108040}, 2))}; invoke(t268076, NM(316), SITE(176858), t268077, uint32_t(5)); }); });
(void)({ const Value t268078 = p_108036; ({ const Value t268079[] = {Value(((num(w_108037) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_108038, TX(4318), Value(0.0)}; invoke(t268078, NM(157), SITE(176859), t268079, uint32_t(6)); }); });
(void)({ const Value t268080 = p_108036; ({ const Value t268081[] = {listed({listed({Value(0.05), Value((num(h4_108038) * 0.92))}), listed({Value(0.2), Value((num(h4_108038) * 0.5))})}), TX(5506), Value(0.03)}; invoke(t268080, NM(203), SITE(176860), t268081, uint32_t(3)); }); });
(void)({ const Value t268082 = p_108036; ({ const Value t268083[] = {glue({TX(4139), h4_108038, TX(1716), Value((num(h4_108038) * 0.5)), TX(16763), Value((num(h4_108038) * 0.7)), TX(16764), h4_108038, TX(3777)}), TX(16765), Value(0.0)}; invoke(t268082, NM(247), SITE(176861), t268083, uint32_t(3)); }); });
return undefined;
}
// function 167499
Value w20100(const Call& c) { (void)c;     Value p4_108340 = c[0]; 
(void)({ const Value t268988 = p4_108340; ({ const Value t268989[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(16860)}; invoke(t268988, NM(157), SITE(177482), t268989, uint32_t(5)); }); });
for (Walk t268990(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t268990.next();) { const Value t268991 = listOf(t268990.now()); Value a2_108341 = element(t268991, 0.0); Value b_108342 = element(t268991, 1.0);
(void)({ const Value t268992 = p4_108340; ({ const Value t268993[] = {a2_108341, b_108342, Value(0.018), TX(1754)}; invoke(t268992, NM(142), SITE(177483), t268993, uint32_t(4)); }); });
}
(void)({ const Value t268994 = p4_108340; ({ const Value t268995[] = {TX(4523), Value(0.0), Value(0.12), Value(0.04), TX(1803)}; invoke(t268994, NM(152), SITE(177484), t268995, uint32_t(5)); }); });
return undefined;
}
// screen4 167789
Value w20144(const Call& c) { Globals& G = *now_; (void)c;     Value G17_108498 = c[0]; 
return ({ const Value t269395 = G.screens_5529; const Value t269396 = get(G17_108498, NM(140), SITE(177726)); Value t269394 = element(t269395, t269396); if (!truthy(t269394)) { t269394 = ({ const Value t269397 = Value(function(w20145, "", 0, {G17_108498}, 2)); call(t269397, undefined, nullptr, uint32_t(0)); }); put(t269395, t269396, t269394); } t269394; });
}
// play 167822
Value w20176(const Call& c) { (void)c;   const Value d_108552 = c.fn->held_()[0];  Value c2_108553 = c[0]; 
return f6074(c2_108553, d_108552);
}
// view 169318
Value w20250(const Call& c) { (void)c;   const Value P15_108751 = c.fn->held_()[0]; const double hole5_108753 = num(c.fn->held_()[1]); const Value a2_108752 = c.fn->held_()[2];  Value t_108757 = c[0]; 
return (less(t_108757, Value(1.5), 0) ? listed({Value((num(({ Value t269794 = get(P15_108751, NM(12), SITE(177977)); add(t269794, get(P15_108751, NM(326), SITE(177978))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_108757, Value(8.6), 0) ? listed({Value((num(f20249(t_108757, hole5_108753, a2_108752)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t269795 = get(P15_108751, NM(12), SITE(177979)); add(t269795, get(P15_108751, NM(326), SITE(177980))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 169521
Value w20312(const Call& c) { (void)c;     Value c2_108931 = c[0]; 
return get(get(c2_108931, NM(451), SITE(178339)), NM(970), SITE(178340));
}
// function 169676
Value w20371(const Call& c) { (void)c;      
return Value(1.0);
}
// lim8 170005
Value w20405(const Call& c) { (void)c;     Value v_109160 = c[0]; Value t270870 = c[1]; if (t270870.undef()) t270870 = Value(0.0); Value a2_109161 = t270870; Value t270871 = c[2]; if (t270871.undef()) t270871 = Value(1.0); Value b_109162 = t270871; 
return (less(v_109160, a2_109161, 0) ? a2_109161 : (less(v_109160, b_109162, 1) ? b_109162 : v_109160));
}
// function 170680
Value w20496(const Call& c) { (void)c;     Value a2_109397 = c[0]; Value b_109398 = c[1]; 
return Value(({ Value t271855 = element(a2_109397, 0.0); (num(t271855) - num(element(b_109398, 0.0))); }));
}
// layout 170723
Value w20504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_109413 = c[0]; Value h4_109414 = c[1]; 
if (truthy(({ const Value t271922 = ({ const Value t271921 = get(self, NM(473), SITE(179908)); !truthy(t271921) ? t271921 : Value(equal(get(self, NM(871), SITE(179909)), w_109413)); }); !truthy(t271922) ? t271922 : Value(equal(get(self, NM(4088), SITE(179910)), h4_109414)); }))) {
return undefined;
}
(void)({ const Value t271923 = w_109413; set(self, NM(871), t271923, SITE(179911)); t271923; });
(void)({ const Value t271924 = h4_109414; set(self, NM(4088), t271924, SITE(179912)); t271924; });
(void)({ const Value t271925 = Value(object()); set(self, NM(3944), t271925, SITE(179913)); t271925; });
(void)({ const Value t271926 = global(NM(51), SITE(179914)); ({ const Value t271927[] = {get(self, NM(1376), SITE(179915)), made(SHAPE(561), {w_109413, h4_109414})}; invoke(t271926, NM(453), SITE(179916), t271927, uint32_t(2)); }); });
if (equal(get(get(self, NM(1376), SITE(179917)), NM(138), SITE(179918)), Value(1.0))) {
(void)({ const Value t271928 = global(NM(51), SITE(179919)); ({ const Value t271929[] = {get(self, NM(1376), SITE(179920)), made(SHAPE(89), {Value((num(w_109413) / 2.0)), Value((num(h4_109414) / 2.0))})}; invoke(t271928, NM(453), SITE(179921), t271929, uint32_t(2)); }); });
}
Value i_109415 = get(get(self, NM(595), SITE(179922)), NM(140), SITE(179923)); Value A3_109416 = element(G.ART_1559, i_109415);
if (equal(get(self, NM(445), SITE(179924)), TX(2969))) {
{
(void)({ const Value t271930 = get(self, NM(1618), SITE(179925)); ({ const Value t271931[] = {i_109415, ({ const Value t271932 = get(get(self, NM(595), SITE(179926)), NM(3515), SITE(179927)); truthy(t271932) ? t271932 : Value(object()); }), w_109413, h4_109414}; invoke(t271930, NM(476), SITE(179928), t271931, uint32_t(4)); }); });
(void)({ const Value t271933 = get(self, NM(1618), SITE(179929)); ({ const Value t271934[] = {({ const Value t271936 = self; Value t271935 = get(t271936, NM(375), SITE(179930)); if (!truthy(t271935)) { t271935 = ({ const Value t271939 = ({ const Value t271937 = global(NM(5), SITE(179932)); ({ const Value t271938[] = {TX(19)}; invoke(t271937, NM(41), SITE(179933), t271938, uint32_t(1)); }); }); ({ const Value t271940[] = {TX(20)}; invoke(t271939, NM(43), SITE(179934), t271940, uint32_t(1)); }); }); set(t271936, NM(375), t271935, SITE(179931)); } t271935; }), w_109413, h4_109414}; invoke(t271933, NM(445), SITE(179935), t271934, uint32_t(3)); }); });
Value v_109427 = get(get(self, NM(1618), SITE(179936)), NM(187), SITE(179937));
(void)({ const Value t271941 = made(SHAPE(2745), {get(v_109427, NM(113), SITE(179938)), get(v_109427, NM(8), SITE(179939)), get(v_109427, NM(163), SITE(179940)), w_109413, h4_109414, get(get(self, NM(1618), SITE(179941)), NM(118), SITE(179942)), get(get(self, NM(1618), SITE(179943)), NM(576), SITE(179944)), get(get(self, NM(1618), SITE(179945)), NM(1099), SITE(179946))}); set(self, NM(560), t271941, SITE(179947)); t271941; });
(void)({ const Value t271943 = ({ Value t271942 = get(self, NM(560), SITE(179948)); f5655(i_109415, t271942, get(self, NM(1618), SITE(179949))); }); set(self, NM(473), t271943, SITE(179950)); t271943; });
(void)({ Value t271945 = get(self, NM(473), SITE(179952)); ({ const Value t271944 = add(get(A3_109416, NM(575), SITE(179951)), Value(0.4)); set(t271945, NM(4066), t271944, SITE(179953)); t271944; }); });
(void)({ Value t271947 = get(self, NM(560), SITE(179955)); ({ const double t271946 = (num(get(v_109427, NM(163), SITE(179954))) * 0.1); set(t271947, NM(478), Value(t271946), SITE(179956)); t271946; }); });
return undefined;
}
}
Value R4_109417 = ({ const Value t271949 = ({ Value t271948 = G.PLACE5_5553; element(t271948, get(self, NM(445), SITE(179957))); }); truthy(t271949) ? t271949 : G.shoprudy_exports_5306; }); Value D10_109418 = ({ const Value t271950 = get(R4_109417, NM(4089), SITE(179958)); truthy(t271950) ? t271950 : listed({Value(1.72), Value(2.36), Value(G.TOP9_5640)}); }); double c2_109419 = (num(({ Value t271951 = get(A3_109416, NM(577), SITE(179959)); add(t271951, get(A3_109416, NM(575), SITE(179960))); })) / 2.0); double half5_109420 = Jmax(1.95, (num(lengthOf(A3_109416, SITE(179961))) / 2.0)); Value need3_109421 = ({ Value t271952 = add(Value(((2.0 * half5_109420) + 0.42)), element(D10_109418, 0.0)); add(t271952, element(D10_109418, 1.0)); }); double k_109422 = ({ double t271953 = (num(w_109413) / num(need3_109421)); Jmin(t271953, (num(h4_109414) / num(element(D10_109418, 2.0)))); }); double y_109423 = Jround((num(h4_109414) - ({ double t271954 = (num(get(R4_109417, NM(4090), SITE(179962))) * k_109422); Jmin(t271954, (num(h4_109414) * 0.36)); }))); double wide4_109424 = ((num(w_109413) / k_109422) - num(need3_109421)); double l_109425 = (((c2_109419 - half5_109420) - 0.22) - num(element(D10_109418, 0.0))); double cx_109426 = (((Jmin(0.5, 0.36) * wide4_109424) * k_109422) - (l_109425 * k_109422));
(void)({ const Value t271955 = made(SHAPE(2746), {Value(function(w20505, "X", 1, {Value(cx_109426), Value(k_109422)}, 2)), Value(y_109423), Value(k_109422), w_109413, h4_109414, Value((y_109423 - (0.42 * k_109422))), Value((y_109423 - (0.42 * k_109422))), Value(cx_109426), Value((0.2 * k_109422))}); set(self, NM(560), t271955, SITE(179963)); t271955; });
(void)({ const Value t271958 = ({ const Value t271956 = R4_109417; ({ const Value t271957[] = {i_109415, Value(wide4_109424), get(self, NM(451), SITE(179964)), get(self, NM(595), SITE(179965))}; invoke(t271956, NM(473), SITE(179966), t271957, uint32_t(4)); }); }); set(self, NM(473), t271958, SITE(179967)); t271958; });
(void)({ const double t271959 = ((-cx_109426) / k_109422); set(get(self, NM(473), SITE(179968)), NM(12), Value(t271959), SITE(179969)); t271959; });
(void)({ Value t271961 = get(self, NM(473), SITE(179970)); ({ const double t271960 = ((num(w_109413) - cx_109426) / k_109422); set(t271961, NM(326), Value(t271960), SITE(179971)); t271960; }); });
(void)({ const Value t271963 = get(self, NM(473), SITE(179974)); Value t271962 = get(t271963, NM(475), SITE(179972)); if (t271962.none()) { t271962 = Value((num(get(get(self, NM(473), SITE(179975)), NM(203), SITE(179976))) - 0.34)); set(t271963, NM(475), t271962, SITE(179973)); } t271962; });
return undefined;
}
// function 170844
Value w20522(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109466 = num(c.fn->held_()[0]); const Value G17_109458 = c.fn->held_()[1];  Value p3_109509 = c[0]; 
(void)({ const Value t272336 = p3_109509; ({ const Value t272337[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t272336, NM(340), SITE(180309), t272337, uint32_t(3)); }); });
(void)({ const Value t272338[] = {p3_109509, add(Value(up6_109466), get(G17_109458, NM(571), SITE(180310)))}; call(G.boxstand_1755, undefined, t272338, uint32_t(2)); });
return undefined;
}
// now 171858
Value w20698(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(979), SITE(181291));
}
// st 171971
Value w20719(const Call& c) { Globals& G = *now_; (void)c;     Value t_109998 = c[0]; Value a2_109999 = c[1]; Value b_110000 = c[2]; 
return ({ const Value t273579[] = {Value(({ double t273580 = (num(t_109998) - num(a2_109999)); (t273580 / (num(b_110000) - num(a2_109999))); }))}; call(G.ease23_5711, undefined, t273579, uint32_t(1)); });
}
// rng7 171972
Value w20720(const Call& c) { (void)c;     Box* s2_110001 = box(c[0]); 
return Value(function(w20721, "", 0, {Value(reinterpret_cast<uint64_t>(s2_110001), 0)}, 2));
}
// function 173263
Value w20873(const Call& c) { (void)c;   const Value q2_110684 = c.fn->held_()[0]; const Value c2_110687 = c.fn->held_()[1];  Value p2_110701 = c[0]; 
return ({ const Value t275534 = q2_110684; ({ const Value t275535[] = {p2_110701, c2_110687}; invoke(t275534, NM(832), SITE(182908), t275535, uint32_t(2)); }); });
}
// count 173913
Value w20970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_111099 = c[0]; 
Value v_111100 = (truthy(get(self, NM(963), SITE(183498))) ? element(({ const Value t276354[] = {get(get(self, NM(677), SITE(183493)), NM(2180), SITE(183494)), get(self, NM(152), SITE(183495))}; call(G.last2_5810, undefined, t276354, uint32_t(2)); }), 1.0) : get(get(self, NM(247), SITE(183496)), NM(979), SITE(183497)));
if (truthy(({ const Value t276356 = ({ const Value t276355 = fresh4_111099; truthy(t276355) ? t276355 : Value(!equal(v_111100, get(self, NM(2408), SITE(183499)))); }); truthy(t276356) ? t276356 : Value(!truthy(get(self, NM(963), SITE(183500)))); }))) {
(void)({ Value t276358; t276358 = ({ const Value t276359 = get(self, NM(3625), SITE(183501)); const Value t276360 = get(t276359, NM(1888), SITE(183502)); if (t276360.none()) goto L276357; ({ const Value t276361[] = {({ const Value t276362 = v_111100; set(self, NM(2408), t276362, SITE(183503)); t276362; })}; call(t276360, t276359, t276361, uint32_t(1)); }); }); L276357: t276358; });
}
return undefined;
}
// bake 174201
Value w21009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t276738 = listOf(({ const Value t276736 = self; ({ const Value t276737[] = {Value(G.HIGH11_5818), Value(G.LOW15_5819)}; invoke(t276736, NM(2644), SITE(183777), t276737, uint32_t(2)); }); })); Value b_111223 = element(t276738, 0.0); Value l_111224 = element(t276738, 1.0); Value d_111225 = element(t276738, 2.0); Value k_111226 = get(self, NM(163), SITE(183778)); Value x_111227 = ({ const Value t276739 = b_111223; ({ const Value t276740[] = {TX(20)}; invoke(t276739, NM(43), SITE(183779), t276740, uint32_t(1)); }); }); Value p_111228 = ({ const Value t276741[] = {x_111227, k_111226}; construct(G.Pen7_5813, t276741, uint32_t(2)); }); const Value t276742 = listOf(G.PANE3_5820); Value a2_111229 = element(t276742, 0.0); Value y02_111230 = element(t276742, 1.0); Value w_111231 = element(t276742, 2.0); Value h4_111232 = element(t276742, 3.0); double f3_111233 = 0.026; double g_111234 = 0.018;
(void)({ const bool t276743 = true; set(p_111228, NM(872), Value(t276743), SITE(183780)); t276743; });
(void)({ const Value t276744 = self; ({ const Value t276745[] = {x_111227, b_111223, d_111225}; invoke(t276744, NM(366), SITE(183781), t276745, uint32_t(3)); }); });
(void)({ const Value t276746 = p_111228; ({ const Value t276747[] = {Value(0.0), get(self, NM(256), SITE(183782)), Value(function(w21010, "", 1, {a2_111229, Value(f3_111233), Value(g_111234), y02_111230, w_111231, h4_111232, self}, 2))}; invoke(t276746, NM(54), SITE(183783), t276747, uint32_t(3)); }); });
(void)({ const Value t276748 = x_111227; ({ const Value t276749[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276748, NM(567), SITE(183784), t276749, uint32_t(6)); }); });
(void)({ const Value t276750 = x_111227; ({ const Value t276751[] = {Value((num(a2_111229) * num(k_111226))), Value(({ Value t276752 = get(self, NM(256), SITE(183785)); (num(t276752) - (num(add(y02_111230, h4_111232)) * num(k_111226))); })), Value((num(w_111231) * num(k_111226))), Value((num(h4_111232) * num(k_111226)))}; invoke(t276750, NM(1835), SITE(183786), t276751, uint32_t(4)); }); });
Value y_111235 = ({ const Value t276753 = l_111224; ({ const Value t276754[] = {TX(20)}; invoke(t276753, NM(43), SITE(183787), t276754, uint32_t(1)); }); });
(void)({ const Value t276755 = TX(17505); set(y_111235, NM(27), t276755, SITE(183788)); t276755; });
(void)({ const Value t276756 = y_111235; ({ const Value t276757[] = {Value(0.0), Value(0.0), get(l_111224, NM(29), SITE(183789)), get(l_111224, NM(42), SITE(183790))}; invoke(t276756, NM(46), SITE(183791), t276757, uint32_t(4)); }); });
(void)({ const Value t276758 = TX(386); set(y_111235, NM(237), t276758, SITE(183792)); t276758; });
(void)({ double t276759 = (num(get(l_111224, NM(29), SITE(183793))) * 0.66); double t276760 = (num(get(l_111224, NM(42), SITE(183794))) * 0.1); double t276761 = (num(get(l_111224, NM(29), SITE(183795))) * 0.72); double t276762 = (num(get(l_111224, NM(42), SITE(183796))) * 1.1); f1852(y_111235, Value(t276759), Value(t276760), Value(t276761), Value(t276762), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t276763 = (num(get(l_111224, NM(29), SITE(183797))) * 0.74); double t276764 = (num(get(l_111224, NM(42), SITE(183798))) * 0.4); double t276765 = (num(get(l_111224, NM(29), SITE(183799))) * 0.4); double t276766 = (num(get(l_111224, NM(42), SITE(183800))) * 0.7); f1852(y_111235, Value(t276763), Value(t276764), Value(t276765), Value(t276766), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t276767 = TX(110); set(y_111235, NM(237), t276767, SITE(183801)); t276767; });
(void)({ const Value t276768 = TX(17506); set(y_111235, NM(27), t276768, SITE(183802)); t276768; });
(void)({ const Value t276769 = y_111235; ({ const Value t276770[] = {Value((num(a2_111229) * num(k_111226))), Value(({ Value t276771 = get(self, NM(256), SITE(183803)); (num(t276771) - (num(add(y02_111230, h4_111232)) * num(k_111226))); })), Value((num(w_111231) * num(k_111226))), Value((num(h4_111232) * num(k_111226)))}; invoke(t276769, NM(46), SITE(183804), t276770, uint32_t(4)); }); });
(void)({ const Value t276772 = self; invoke(t276772, NM(3000), SITE(183805), nullptr, uint32_t(0)); });
return undefined;
}
// pick5 175814
Value w21258(const Call& c) { (void)c;     Value d_112068 = c[0]; 
return (equal(get(d_112068, NM(163), SITE(184734)), TX(2846)) ? add(TX(2846), ({ const Value t278934 = get(d_112068, NM(110), SITE(184732)); truthy(t278934) ? t278934 : TX(238); })) : get(d_112068, NM(163), SITE(184733)));
}
// function 176613
Value w21363(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112453 = c[0]; 
(void)({ const Value t279762 = p2_112453; ({ const Value t279763[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(17866), G.INK22_5892, Value(0.003), Value(0.001)}; invoke(t279762, NM(157), SITE(185224), t279763, uint32_t(8)); }); });
(void)({ const Value t279764 = p2_112453; ({ const Value t279765[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4558), Value(0.0)}; invoke(t279764, NM(157), SITE(185225), t279765, uint32_t(6)); }); });
return undefined;
}
// over 176989
Value w21428(const Call& c) { (void)c;     Value p_112599 = c[0]; 
return ({ const Value t280318 = p_112599; ({ const Value t280319[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t280318, NM(239), SITE(185452), t280319, uint32_t(5)); }); });
}
// live 177130
Value w21457(const Call& c) { Globals& G = *now_; (void)c;     Value p_112662 = c[0]; Value t_112663 = c[1]; Value q3_112664 = c[2]; 
(void)({ const Value t280495[] = {p_112662, Value(4.42), Value(0.1)}; call(G.eye3_5906, undefined, t280495, uint32_t(3)); });
for (Walk t280496(listed({Value(4.32), Value(4.54)})); t280496.next();) { Value a2_112665 = t280496.now();
(void)({ const Value t280497[] = {p_112662, a2_112665, Value(0.1), Value(1.0)}; call(G.hole4_5915, undefined, t280497, uint32_t(4)); });
}
(void)({ const Value t280498 = q3_112664; ({ const Value t280499[] = {p_112662, t_112663, TX(2538), Value(5.05), made(SHAPE(1092), {Value((-1.0)), TX(883), Value(1.0)})}; invoke(t280498, NM(2053), SITE(185520), t280499, uint32_t(5)); }); });
(void)({ const Value t280500 = q3_112664; ({ const Value t280501[] = {p_112662, t_112663, TX(2968), Value(2.35), made(SHAPE(1678), {TX(768), TX(717)})}; invoke(t280500, NM(2053), SITE(185521), t280501, uint32_t(5)); }); });
(void)({ const Value t280502 = q3_112664; ({ const Value t280503[] = {p_112662, t_112663, TX(14823), Value(1.35), made(SHAPE(1678), {TX(1030), TX(786)})}; invoke(t280502, NM(2053), SITE(185522), t280503, uint32_t(5)); }); });
(void)({ const Value t280504 = q3_112664; ({ const Value t280505[] = {p_112662, t_112663, TX(2859), Value(3.6), made(SHAPE(2885), {Value((-1.0)), TX(883)})}; invoke(t280504, NM(2053), SITE(185523), t280505, uint32_t(5)); }); });
(void)({ const Value t280506 = q3_112664; ({ const Value t280507[] = {p_112662, t_112663, TX(3043), Value(5.95), made(SHAPE(2886), {Value((-1.0)), TX(6906), TX(6906), Value(8.0)})}; invoke(t280506, NM(2053), SITE(185524), t280507, uint32_t(5)); }); });
(void)({ const Value t280508[] = {p_112662, t_112663, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_5914, undefined, t280508, uint32_t(5)); });
return undefined;
}
// live 177324
Value w21484(const Call& c) { Globals& G = *now_; (void)c;     Value p_112735 = c[0]; Value t_112736 = c[1]; Value q2_112737 = c[2]; 
if (truthy(get(q2_112737, NM(886), SITE(185634)))) {
(void)({ const Value t280755[] = {p_112735, get(q2_112737, NM(886), SITE(185635)), Value(5.2), Value(1.0), made(SHAPE(874), {Value(1.0)})}; call(G.auto_5851, undefined, t280755, uint32_t(5)); });
}
(void)({ const Value t280756 = q2_112737; ({ const Value t280757[] = {p_112735, t_112736, TX(3650), Value(2.4), made(SHAPE(578), {TX(1045)})}; invoke(t280756, NM(2053), SITE(185636), t280757, uint32_t(5)); }); });
double y_112738 = (2.1 + (0.1 * num(({ const Value t280758[] = {Value((num(t_112736) * 0.5))}; call(G.sin11_5895, undefined, t280758, uint32_t(1)); }))));
(void)({ const Value t280759 = p_112735; ({ const Value t280760[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_112738 + 0.2))})}), TX(4558), Value(0.015)}; invoke(t280759, NM(203), SITE(185637), t280760, uint32_t(3)); }); });
(void)({ const Value t280761 = p_112735; ({ const Value t280762[] = {Value(4.78), Value(y_112738), Value(0.24), Value(0.2), TX(4153)}; invoke(t280761, NM(157), SITE(185638), t280762, uint32_t(5)); }); });
return undefined;
}
// helmet2 177510
Value w21509(const Call& c) { (void)c;     Value p_112816 = c[0]; Value a2_112817 = c[1]; Value b_112818 = c[2]; Value s2_112819 = c[3]; Value t_112820 = c[4]; Value wet7_112821 = c[5]; 
return ({ const Value t280944 = p_112816; ({ const Value t280945[] = {a2_112817, b_112818, Value(function(w21510, "", 1, {wet7_112821, t_112820}, 2)), Value(0.0), s2_112819}; invoke(t280944, NM(457), SITE(185731), t280945, uint32_t(5)); }); });
}
// ninety4 177878
Value w21593(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113088 = c[0]; 
return ({ const Value t281579[] = {Value(0.86), Value(0.0), Value(function(w21594, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(7112), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1851), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w21595, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281579, uint32_t(4)); });
}
// bertdusk 178246
Value w21670(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113323 = c[0]; 
return ({ const Value t282136[] = {Value(1.8), Value(0.0), Value(function(w21671, "", 3, {}, 2)), made(SHAPE(2912), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4671), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w21673, "live", 3, {}, 2)), Value(function(w21675, "over", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t282136, uint32_t(4)); });
}
// live 178250
Value w21673(const Call& c) { Globals& G = *now_; (void)c;     Value p_113330 = c[0]; Value t_113331 = c[1]; Value q3_113332 = c[2]; 
Value e_113333 = ({ Value t282146; t282146 = ({ const Value t282149 = ({ const Value t282148 = ({ const Value t282147 = get(q3_113332, NM(328), SITE(186290)); if (t282147.none()) goto L282145; get(t282147, NM(78), SITE(186291)); }); if (t282148.none()) goto L282145; get(t282148, NM(2060), SITE(186292)); }); if (t282149.none()) goto L282145; get(t282149, NM(76), SITE(186293)); }); L282145: t282146; }); bool car3_113334 = (!equal(e_113333, TX(3046)) && !equal(e_113333, TX(2482)));
(void)({ double t282155 = (num(({ const Value t282150[] = {q3_113332, Value(1.25)}; call(G.pit2_5939, undefined, t282150, uint32_t(2)); })) - (car3_113334 ? 0.08 : 0.02)); f6337(p_113330, TX(2539), 0.62, Value(t282155), 1.25, made(SHAPE(2933), {t_113331, TX(1024), listed({Value(0.22), Value((-0.34))}), Value(function(w21674, "what", 2, {}, 2)), ({ const Value t282151 = q3_113332; ({ const Value t282152[] = {TX(2539), t_113331}; invoke(t282151, NM(2356), SITE(186294), t282152, uint32_t(2)); }); }), TX(4731), Value((truthy(get(q3_113332, NM(959), SITE(186295))) ? 1.2 : 0.6)), (truthy(({ const Value t282154 = get(q3_113332, NM(959), SITE(186296)); !truthy(t282154) ? t282154 : Value(less(({ const Value t282153[] = {q3_113332, t_113331}; call(G.now3_5941, undefined, t282153, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4711) : TX(2)), Value((truthy(get(q3_113332, NM(959), SITE(186297))) ? (-0.08) : 0.0))})); });
(void)({ const Value t282156[] = {p_113330, t_113331, Value(1.0), Value((num(({ const Value t282157[] = {q3_113332, Value(1.25)}; call(G.pit2_5939, undefined, t282157, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_5855, undefined, t282156, uint32_t(5)); });
if (car3_113334) {
{
(void)({ const Value t282158 = p_113330; ({ const Value t282159[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_113332, NM(220), SITE(186298))) * 0.15)), TX(18230), G.INK22_5892, Value(0.0), Value(0.004)}; invoke(t282158, NM(157), SITE(186299), t282159, uint32_t(8)); }); });
(void)({ const Value t282160 = p_113330; ({ const Value t282161[] = {Value((-0.1)), Value(((num(get(q3_113332, NM(220), SITE(186300))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4558), Value(0.0)}; invoke(t282160, NM(157), SITE(186301), t282161, uint32_t(6)); }); });
(void)({ const Value t282162 = p_113330; ({ const Value t282163[] = {Value((-0.1)), Value((num(get(q3_113332, NM(220), SITE(186302))) - 0.05)), Value(2.0), Value(0.2), TX(18230), G.INK22_5892, Value(0.0), Value(0.004)}; invoke(t282162, NM(157), SITE(186303), t282163, uint32_t(8)); }); });
}
}
return undefined;
}
// done 179063
Value w21798(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_113586 = c.fn->held_()[0]; const Value extra2_113590 = c.fn->held_()[1];  Value r_113593 = c[0]; 
Value was_113594 = get(self, NM(78), SITE(187431));
(void)({ const Value t283284 = ({ const Value t283282[] = {get(self, NM(78), SITE(187432)), TX(4536), get(c2_113586, NM(438), SITE(187433)), ({ Obj* t283283 = object(2); copyInto(t283283, r_113593); copyInto(t283283, extra2_113590); Value{t283283}; })}; call(G.act2_7304, undefined, t283282, uint32_t(4)); }); set(self, NM(78), t283284, SITE(187434)); t283284; });
(void)({ const Value t283285 = self; ({ const Value t283286[] = {was_113594}; invoke(t283285, NM(2188), SITE(187435), t283286, uint32_t(1)); }); });
(void)({ const Value t283287 = self; ({ const Value t283288[] = {TX(4536), was_113594, get(self, NM(78), SITE(187436))}; invoke(t283287, NM(1164), SITE(187437), t283288, uint32_t(3)); }); });
(void)({ const Value t283289 = self; invoke(t283289, NM(35), SITE(187438), nullptr, uint32_t(0)); });
return undefined;
}
// words 179181
Value w21822(const Call& c) { (void)c;     Value k_113649 = c[0]; 
return ({ Value t283521 = ({ const Value t283518 = element(k_113649, 0.0); invoke(t283518, NM(1598), SITE(187738), nullptr, uint32_t(0)); }); add(t283521, ({ const Value t283519 = k_113649; ({ const Value t283520[] = {Value(1.0)}; invoke(t283519, NM(231), SITE(187739), t283520, uint32_t(1)); }); })); });
}
// function 179380
Value w21922(const Call& c) { Globals& G = *now_; (void)c;     Value r_113872 = c[0]; 
return glue({TX(18609), (truthy(element(r_113872, 3.0)) ? TX(727) : TX(2)), TX(18623), element(r_113872, 0.0), TX(2785), ({ const Value t284209[] = {element(r_113872, 1.0)}; call(G.h3_5968, undefined, t284209, uint32_t(1)); }), TX(2785), element(r_113872, 2.0), TX(2786)});
}
// function 180911
Value w22113(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6163;
}
// tiltNow 181267
static Sleeper g22166(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_114170 = get(G.tilt_6208, NM(549), SITE(189876)); Value now4_114171 = (co_await Wait{({ const Value t285701 = G.tilt_6208; ({ const Value t285702[] = {Value(!!truthy(get(get(G.S36_6008, NM(2426), SITE(189877)), NM(1067), SITE(189878))))}; invoke(t285701, NM(199), SITE(189879), t285702, uint32_t(1)); }); })});
if (truthy(({ const Value t285704 = ({ const bool t285703 = !equal(now4_114171, was_114170); !t285703 ? Value(t285703) : element(G.TILTED_6206, now4_114171); }); !truthy(t285704) ? t285704 : G.sheet9_6210; }))) {
{
(void)({ const Value t285705 = G.shown2_6215; ({ const Value t285706[] = {TX(18778)}; invoke(t285705, NM(240), SITE(189880), t285706, uint32_t(1)); }); });
(void)({ const Value t285707[] = {(equal(now4_114171, TX(2866)) ? TX(18779) : TX(18780)), TX(5046), Value(4000.0)}; call(G.say4_7485, undefined, t285707, uint32_t(3)); });
}
}
if (equal(G.sheet9_6210, TX(18781))) {
(void)f6414(G.sheet9_6210, Value(true));
}
co_return undefined;
}
Value w22166(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22166(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// levelName 181897
Value w22310(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286557[] = {get(G.S36_6008, NM(448), SITE(190656)), call(G.ruled2_6083, undefined, nullptr, uint32_t(0))}; call(G.levelName_4390, undefined, t286557, uint32_t(2)); });
}
// function 182056
Value w22360(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286740 = G.tour_6259; ({ const Value t286741[] = {Value((-1.0))}; invoke(t286740, NM(2451), SITE(190803), t286741, uint32_t(1)); }); });
}
// function 182894
Value w22419(const Call& c) { (void)c;     Value w_114436 = c[0]; 
return ({ const Value t286936 = get(global(NM(5), SITE(191030)), NM(4101), SITE(191031)); ({ const Value t286937[] = {add(w_114436, TX(19238))}; invoke(t286936, NM(611), SITE(191032), t286937, uint32_t(1)); }); });
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f4, "draw.js:75 num"},
{(const void*)w44, "townfolk.js:46 function"},
{(const void*)f72, "shadows.js:5 scatter"},
{(const void*)w229, "germanchurches.js:49 function"},
{(const void*)f273, "alpsview.js:184 strip5"},
{(const void*)w321, "road.js:10 function"},
{(const void*)f450, "road.js:195 blind"}, {(const void*)w450, "road.js:195 blind"},
{(const void*)w455, "road.js:199 function"},
{(const void*)w774, "wildkin.js:20 veil"},
{(const void*)f806, "nature.js:18 tamed"},
{(const void*)w863, "stationkinds.js:138 function"},
{(const void*)f889, "roadstop.js:32 boxes"},
{(const void*)w910, "roadstop.js:54 function"},
{(const void*)w946, "restplace.js:44 function"},
{(const void*)w947, "restplace.js:44 function"},
{(const void*)w1167, "stationlocal.js:163 function"},
{(const void*)w1255, "stationwild.js:45 function"},
{(const void*)w1302, "stationwild.js:61 function"},
{(const void*)g1339, "stationrest.js:49 function"}, {(const void*)w1339, "stationrest.js:49 function"},
{(const void*)w1363, "stationrest.js:58 function"},
{(const void*)g1364, "stationrest.js:59 function"}, {(const void*)w1364, "stationrest.js:59 function"},
{(const void*)f1407, "stationmoonrest.js:12 moonRest"},
{(const void*)g1435, "stationmoonrest.js:37 function"}, {(const void*)w1435, "stationmoonrest.js:37 function"},
{(const void*)w1439, "stationmoonrest.js:38 function"},
{(const void*)w1482, "stationmoon.js:16 function"},
{(const void*)w1483, "stationmoon.js:16 function"},
{(const void*)f1603, "roadposts.js:5 drawPost"},
{(const void*)f1606, "roadposts.js:10 lit7"},
{(const void*)w1625, "carforms.js:393 function"},
{(const void*)f1749, "carart.js:1390 f3"},
{(const void*)f1811, "clouds.js:53 recipe"},
{(const void*)f1966, "roadpaint.js:60 strong"},
{(const void*)w1972, "roadpaint.js:64 function"},
{(const void*)w1978, "roadpaint.js:67 function"},
{(const void*)f2096, "roadview.js:362 notch"},
{(const void*)f2114, "roadview.js:383 band7"},
{(const void*)w2182, "roadview.js:494 function"},
{(const void*)f2183, "roadview.js:500 eachTree"},
{(const void*)f2403, "roadview.js:290 signAt"},
{(const void*)w2413, "roadview.js:303 function"},
{(const void*)f2690, "nevadacanyon.js:43 side7"},
{(const void*)f2716, "nevadacity.js:153 on13"},
{(const void*)f2738, "africahouses.js:16 q2"},
{(const void*)f2762, "africalittles.js:105 camping"},
{(const void*)f2777, "africaview.js:95 fronts6"}, {(const void*)w2777, "africaview.js:95 fronts6"},
{(const void*)f2790, "africaview.js:120 y"},
{(const void*)w3063, "floridaview.js:305 function"},
{(const void*)w3119, "floridaplaces.js:116 function"},
{(const void*)f3131, "floridacity.js:12 tower4"},
{(const void*)w3246, "mooncity.js:108 function"},
{(const void*)f3339, "mooncity.js:202 apron"}, {(const void*)w3339, "mooncity.js:202 apron"},
{(const void*)f3340, "mooncity.js:203 pave"},
{(const void*)f3368, "mooncity.js:246 census"},
{(const void*)f3414, "moonlockview.js:66 roof"},
{(const void*)f3497, "dreamview.js:97 at15"},
{(const void*)w3512, "dreamview.js:174 function"},
{(const void*)f3653, "japantokyo.js:193 r"},
{(const void*)f3691, "japantowns.js:19 pagoda"},
{(const void*)w3700, "japantowns.js:30 function"},
{(const void*)f3728, "japansights.js:52 templehall"}, {(const void*)w3728, "japansights.js:52 templehall"},
{(const void*)f3799, "coarse.js:20 rows3"},
{(const void*)w3800, "coarse.js:22 function"},
{(const void*)w3808, "coarse.js:45 function"},
{(const void*)w3875, "gorge.js:81 function"},
{(const void*)f3893, "bridges.js:31 box10"},
{(const void*)f3931, "earth.js:57 part"},
{(const void*)f4014, "roofs.js:90 pumps2"},
{(const void*)f4024, "roofs.js:142 wordMesh"},
{(const void*)w4042, "gallery.js:17 function"},
{(const void*)f4265, "form3.js:50 depth"},
{(const void*)w4349, "form3.js:133 function"},
{(const void*)w4374, "form3.js:173 function"},
{(const void*)w4483, "storypeople.js:35 function"},
{(const void*)w4485, "storypeople.js:35 function"},
{(const void*)f4626, "cliffs.js:17 leaf4"},
{(const void*)f4628, "cliffs.js:17 tone3"},
{(const void*)f4643, "wetland.js:13 W9"},
{(const void*)f4766, "solid.js:59 U2"},
{(const void*)w4833, "solid.js:94 function"},
{(const void*)f5108, "garage.js:5 wide4"},
{(const void*)w5122, "ground.js:41 function"},
{(const void*)w5137, "radio.js:22 function"},
{(const void*)f5162, "builder.js:27 did"}, {(const void*)w5162, "builder.js:27 did"},
{(const void*)f5176, "builder.js:72 answer3"}, {(const void*)w5176, "builder.js:72 answer3"},
{(const void*)w5256, "builder.js:57 idle"},
{(const void*)f5574, "shopcal.js:10 sky2"},
{(const void*)w5602, "shoprudy.js:31 function"},
{(const void*)w5724, "shopollie.js:62 function"},
{(const void*)w5752, "shopollie.js:89 function"},
{(const void*)w5753, "shopollie.js:89 function"},
{(const void*)w5904, "shophome.js:116 function"},
{(const void*)f6014, "shopshed.js:237 slide4"},
{(const void*)w6029, "shopshed.js:254 function"},
{(const void*)w6042, "shopshed.js:263 function"},
{(const void*)w6109, "shoppaint.js:58 function"},
{(const void*)w6135, "shopacts.js:46 at"},
{(const void*)f6149, "shopacts.js:61 hoisting"},
{(const void*)w6158, "shopacts.js:76 function"},
{(const void*)w6314, "shopbig.js:54 function"},
{(const void*)w6373, "main.js:74 function"},
{(const void*)w6383, "main.js:101 function"},
{(const void*)w6465, "shim.js:2 querySelector"},
{(const void*)w6504, "draw.js:39 function"},
{(const void*)w6553, "draw.js:182 shows"},
{(const void*)f6673, "dials2.js:9 vmax"},
{(const void*)w6776, "dials2.js:268 max"},
{(const void*)w6781, "dials2.js:281 back"},
{(const void*)w6977, "dials.js:211 X"},
{(const void*)f7236, "clocks.js:209 half5"},
{(const void*)w7330, "report.js:20 function"},
{(const void*)w7414, "motion.js:45 hit"},
{(const void*)w7562, "form.js:44 transform"},
{(const void*)w7835, "germanystation.js:80 function"},
{(const void*)w7886, "alpsview.js:63 function"},
{(const void*)w7919, "alpsview.js:128 kid"},
{(const void*)w7974, "germanysights.js:9 hull2"},
{(const void*)w7985, "germanysights.js:42 containers"},
{(const void*)w7989, "germanysights.js:60 drydock"},
{(const void*)w8047, "germanysights.js:161 function"},
{(const void*)w8067, "germanyland.js:20 lignite"},
{(const void*)f8074, "germanyland.js:30 dot3"},
{(const void*)w8142, "germanyregions.js:7 blossom"},
{(const void*)w8192, "germanylittles.js:50 beergarden"},
{(const void*)w8219, "germanylittles.js:96 wheelmonument"},
{(const void*)w8232, "germanylittles.js:113 wolves"},
{(const void*)w8258, "road.js:5 area2"},
{(const void*)w8267, "road.js:244 clock2"},
{(const void*)w8270, "road.js:257 slip"},
{(const void*)w8331, "roadcars.js:8 box2"},
{(const void*)w8395, "roadkit.js:31 policeAt"},
{(const void*)w8437, "roadfast.js:77 function"},
{(const void*)w8451, "roadclose.js:11 rnd"},
{(const void*)w8510, "roadroom.js:15 brave"},
{(const void*)w8560, "roadhand.js:41 band"},
{(const void*)w8588, "roadhand.js:139 meets"},
{(const void*)w8595, "roadround.js:10 side"},
{(const void*)w8607, "traffic.js:20 rnd"},
{(const void*)w8724, "figure.js:53 pour"},
{(const void*)w8726, "figure.js:55 brow"},
{(const void*)w8786, "figure.js:115 swat"},
{(const void*)w8838, "wildkin.js:9 between"},
{(const void*)w8878, "roadside.js:26 keep"},
{(const void*)f8908, "roadside.js:85 h4"},
{(const void*)w9130, "stationlocal.js:33 table3"},
{(const void*)w9145, "stationwild.js:7 ride3"},
{(const void*)g9173, "stationplays.js:76 function"}, {(const void*)w9173, "stationplays.js:76 function"},
{(const void*)g9226, "stationplays.js:110 function"}, {(const void*)w9226, "stationplays.js:110 function"},
{(const void*)w9265, "stationmoon.js:7 group5"},
{(const void*)w9339, "stationlife.js:112 function"},
{(const void*)w9404, "stationlife.js:201 block"},
{(const void*)w9425, "stationlife.js:220 function"},
{(const void*)w9431, "stationlife.js:225 function"},
{(const void*)f9441, "stationlife.js:246 Y"}, {(const void*)w9441, "stationlife.js:246 Y"},
{(const void*)w9461, "stationlife.js:260 bowl"},
{(const void*)w9477, "stationlife.js:263 guitarcase"},
{(const void*)w9501, "stationlife.js:267 blink"},
{(const void*)w9579, "carlines.js:74 soft"},
{(const void*)w9689, "carart.js:1336 function"},
{(const void*)w9714, "shopwrecks.js:1 packed"},
{(const void*)w9744, "shopthings.js:1 drum"},
{(const void*)w9796, "roadage.js:53 function"},
{(const void*)f9849, "roadage.js:119 share8"},
{(const void*)w9991, "weather.js:74 kind"},
{(const void*)w10074, "wild.js:83 at15"},
{(const void*)f10145, "weatherview.js:83 lay3"},
{(const void*)w10157, "weatherview.js:107 pieces"},
{(const void*)w10209, "shopthings.js:44 wheel4"},
{(const void*)w10317, "shopwrecks.js:79 pen3"},
{(const void*)w10349, "roadcut.js:9 soilOf2"},
{(const void*)w10436, "stills.js:32 fill"},
{(const void*)w10450, "roadview.js:75 brink"},
{(const void*)w10512, "index.js:1 LANDS"},
{(const void*)w10560, "alpssights.js:80 twincastles"},
{(const void*)f10621, "alpsvillage.js:67 p"},
{(const void*)w10635, "alpsland.js:5 swisslake"},
{(const void*)w10658, "alpsland.js:29 function"},
{(const void*)w10673, "alpsland.js:67 lookOf4"},
{(const void*)w10885, "nevadaview.js:228 function"},
{(const void*)w10919, "nevadaview.js:272 tortoise"},
{(const void*)w10955, "nevadaview.js:342 function"},
{(const void*)w10989, "nevadaland.js:26 group6"},
{(const void*)w11061, "nevadaregions.js:52 function"},
{(const void*)w11063, "nevadaregions.js:60 species"},
{(const void*)w11111, "nevadasights.js:22 function"},
{(const void*)w11200, "nevadasights.js:128 function"},
{(const void*)w11262, "nevadalittles.js:25 fire"},
{(const void*)w11263, "nevadalittles.js:26 car"},
{(const void*)w11300, "nevadalittles.js:83 conjurer"},
{(const void*)w11313, "nevadalittles.js:99 golfcart"},
{(const void*)w11380, "nevadalittles.js:175 horses"},
{(const void*)w11449, "nevadacity.js:115 function"},
{(const void*)w11463, "nevada.js:22 snow"},
{(const void*)w11524, "africaplants.js:32 gum"},
{(const void*)w11609, "africalittles.js:59 walkers"},
{(const void*)f11721, "africaview.js:64 top3"},
{(const void*)w11775, "stalls.js:22 function"},
{(const void*)w11877, "asiaview.js:33 set7"},
{(const void*)w11890, "asiaview.js:47 jungle"},
{(const void*)w11929, "asiaview.js:194 foot4"},
{(const void*)w11948, "asiaview.js:240 function"},
{(const void*)w11992, "asiaview.js:321 function"},
{(const void*)w12002, "asiaview.js:337 buffalo"},
{(const void*)w12087, "asiaplaces.js:174 jeeps"},
{(const void*)w12154, "asiaplaces.js:250 noviceride"},
{(const void*)w12240, "africaplaces.js:182 function"},
{(const void*)w12264, "africaplaces.js:213 caravan"},
{(const void*)w12324, "africa.js:86 species"},
{(const void*)w12489, "floridaview.js:21 sabal"},
{(const void*)w12494, "floridaview.js:26 seagrape"},
{(const void*)w12517, "floridaview.js:114 function"},
{(const void*)w12553, "floridaview.js:178 function"},
{(const void*)w12608, "floridaview.js:244 whale"},
{(const void*)w12830, "floridaplaces.js:272 function"},
{(const void*)w12927, "florida.js:80 species"},
{(const void*)w12955, "moonlock.js:13 lock"},
{(const void*)w13009, "moonstamp.js:30 text"},
{(const void*)w13038, "moonstamp.js:74 hall"},
{(const void*)w13152, "mooncity.js:15 function"},
{(const void*)w13400, "dreamview.js:160 luggage"},
{(const void*)w13622, "japanplaces.js:40 toriipath"},
{(const void*)w13663, "japanplaces.js:79 steamfield"},
{(const void*)w13718, "japanlittles.js:55 keitruckpark"},
{(const void*)w13739, "japanlittles.js:74 fireflies"},
{(const void*)w13842, "japanview.js:37 z"},
{(const void*)w13871, "japan.js:32 alp"},
{(const void*)w13905, "track.js:33 get"},
{(const void*)w13910, "track.js:44 bow2"},
{(const void*)w13943, "stamps.js:37 bent"},
{(const void*)w13973, "coarse.js:10 cross2"},
{(const void*)w14062, "roofs.js:126 around"},
{(const void*)w14127, "portal.js:10 over17"},
{(const void*)w14172, "sites.js:61 mast"},
{(const void*)w14231, "sites.js:140 function"},
{(const void*)w14234, "sites.js:142 drums"},
{(const void*)w14258, "sites.js:178 up"},
{(const void*)w14435, "moon.js:74 function"},
{(const void*)w14442, "moon.js:74 function"},
{(const void*)f14461, "moon.js:96 top3"},
{(const void*)w14553, "moon.js:157 function"},
{(const void*)f14589, "moon.js:167 at15"}, {(const void*)w14589, "moon.js:167 at15"},
{(const void*)w14686, "form3.js:106 dark3"},
{(const void*)w14798, "scene.js:11 outer"},
{(const void*)w14857, "scene.js:108 function"},
{(const void*)w15037, "scene.js:293 function"},
{(const void*)w15201, "pen.js:36 function"},
{(const void*)w15210, "pen.js:46 pipe"},
{(const void*)w15223, "solid.js:155 function"},
{(const void*)w15312, "traffic.js:187 back"},
{(const void*)w15370, "traffic.js:284 lid"},
{(const void*)w15395, "traffic.js:317 back"},
{(const void*)w15461, "traffic.js:444 ustape"},
{(const void*)w15527, "traffic.js:552 front"},
{(const void*)w15607, "traffic.js:670 nose"},
{(const void*)w15618, "traffic.js:678 back"},
{(const void*)w15643, "eight.js:123 front"},
{(const void*)f15704, "young.js:7 at15"},
{(const void*)f15716, "young.js:16 D10"},
{(const void*)w15741, "young.js:67 rear"},
{(const void*)w15900, "icons.js:27 rim3"},
{(const void*)w15954, "icons.js:642 dash"},
{(const void*)w16012, "cars3.js:378 bonnet"},
{(const void*)w16059, "cars2.js:356 front"},
{(const void*)w16148, "hoods.js:82 draw"},
{(const void*)f16156, "hoods.js:87 q2"},
{(const void*)w16249, "maker.js:10 empty"},
{(const void*)w16434, "others.js:38 rolls"},
{(const void*)w16575, "view.js:123 gleam"},
{(const void*)w16628, "room.js:41 roll"},
{(const void*)w16629, "room.js:43 felt"},
{(const void*)w16636, "room.js:51 side7"},
{(const void*)w16702, "icons.js:4 far5"},
{(const void*)w16721, "cars3.js:38 door"},
{(const void*)w16754, "cab.js:26 worn"},
{(const void*)w16855, "scene.js:136 kneel"},
{(const void*)w16868, "scene.js:149 pickup"},
{(const void*)w16877, "scene.js:162 next"},
{(const void*)w16889, "scene.js:252 turn5"},
{(const void*)w17014, "scene.js:685 function"},
{(const void*)w17025, "crash.js:15 on"},
{(const void*)w17070, "ride.js:14 end"},
{(const void*)w17096, "ride.js:67 function"},
{(const void*)w17127, "strip.js:41 map"},
{(const void*)w17150, "carbook.js:13 esc"},
{(const void*)w17169, "order.js:15 function"},
{(const void*)f17212, "garage.js:35 settle3"}, {(const void*)w17212, "garage.js:35 settle3"},
{(const void*)w17222, "garage.js:46 function"},
{(const void*)w17306, "crowd.js:202 moods"},
{(const void*)w17318, "crowd.js:227 function"},
{(const void*)w17343, "crowd.js:258 fetch"},
{(const void*)w17376, "surroundlife.js:8 work"},
{(const void*)w17568, "surroundlife.js:206 open7"},
{(const void*)w17696, "surround.js:134 function"},
{(const void*)w17740, "surround.js:166 function"},
{(const void*)w17874, "station.js:127 function"},
{(const void*)w17982, "announcer.js:46 local"},
{(const void*)f18255, "venue.js:164 X"},
{(const void*)w18292, "echo.js:5 fades"},
{(const void*)w18369, "tour.js:102 step"},
{(const void*)w18537, "pad.js:28 layout"},
{(const void*)w18544, "pad.js:33 axis"},
{(const void*)w18683, "story.js:209 then"},
{(const void*)w18699, "story.js:236 log"},
{(const void*)w18739, "story.js:295 log"},
{(const void*)w18763, "story.js:336 none"},
{(const void*)w18789, "story.js:376 with"},
{(const void*)w18791, "story.js:377 lines"},
{(const void*)w18970, "career.js:254 function"},
{(const void*)w18998, "career.js:318 plain10"},
{(const void*)w19034, "career.js:415 tier"},
{(const void*)w19093, "career.js:496 title"},
{(const void*)w19151, "career.js:555 function"},
{(const void*)w19221, "career.js:629 stage"},
{(const void*)w19400, "career.js:1020 function"},
{(const void*)w19402, "career.js:1020 function"},
{(const void*)w19701, "shopunder.js:23 function"},
{(const void*)w19707, "shopollie.js:12 fits"},
{(const void*)w19965, "shophome.js:33 function"},
{(const void*)w19970, "shophome.js:37 helmet"},
{(const void*)w19975, "shophome.js:76 outside4"},
{(const void*)w20100, "shopshed.js:52 function"},
{(const void*)w20144, "shopshed.js:101 screen4"},
{(const void*)w20176, "shopshed.js:116 play"},
{(const void*)w20250, "shoplife.js:20 view"},
{(const void*)w20312, "shoplife.js:36 function"},
{(const void*)w20371, "shoplife.js:57 function"},
{(const void*)w20405, "shopsound.js:5 lim8"},
{(const void*)w20496, "shop.js:59 function"},
{(const void*)w20504, "shop.js:67 layout"},
{(const void*)w20522, "shop.js:92 function"},
{(const void*)w20698, "shopfilm.js:37 now"},
{(const void*)w20719, "firstplaces.js:7 st"},
{(const void*)w20720, "firstplaces.js:7 rng7"},
{(const void*)w20873, "firstevening.js:128 function"},
{(const void*)w20970, "tin.js:73 count"},
{(const void*)w21009, "lastweek.js:28 bake"},
{(const void*)w21258, "weekcard.js:196 pick5"},
{(const void*)w21363, "storyart.js:90 function"},
{(const void*)w21428, "storyart.js:120 over"},
{(const void*)w21457, "storyart.js:133 live"},
{(const void*)w21484, "storyart.js:143 live"},
{(const void*)w21509, "storyart.js:166 helmet2"},
{(const void*)w21593, "storyart.js:200 ninety4"},
{(const void*)w21670, "storyart.js:228 bertdusk"},
{(const void*)w21673, "storyart.js:228 live"},
{(const void*)w21798, "careerview.js:120 done"},
{(const void*)w21822, "careerview.js:147 words"},
{(const void*)w21922, "careerview.js:252 function"},
{(const void*)w22113, "main.js:296 function"},
{(const void*)g22166, "main.js:350 tiltNow"}, {(const void*)w22166, "main.js:350 tiltNow"},
{(const void*)w22310, "main.js:478 levelName"},
{(const void*)w22360, "main.js:505 function"},
{(const void*)w22419, "main.js:670 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
