#include "game.hpp"
// poolsIn 10029
Value f45(Value w_8471, double a2_8472, Value b_8473) { Globals& G = *now_; 
Value out10_8474 = Value(array()); double G21_8475 = 11.0;
if (truthy(({ const bool t496 = equal(get(get(w_8471, NM(79), SITE(395)), NM(50), SITE(396)), TX(64)); t496 ? Value(t496) : get(w_8471, NM(123), SITE(397)); }))) {
return out10_8474;
}
Value built3_8476 = f33(w_8471, Value((a2_8472 - 40.0)), add(b_8473, Value(40.0))); Value stops2_8477 = ({ const Value t499 = ({ const Value t497 = w_8471; ({ const Value t498[] = {Value((a2_8472 - 200.0)), add(b_8473, Value(200.0))}; invoke(t497, NM(75), SITE(398), t498, uint32_t(2)); }); }); ({ const Value t500[] = {Value(function(w46, "", 1, {}, 2))}; invoke(t499, NM(53), SITE(399), t500, uint32_t(1)); }); });
{ Box* i_8479 = box(Value(std::floor((a2_8472 / G21_8475))));
for (bool t501 = false;; t501 = true) { if (t501) { i_8479 = box(i_8479->v); (i_8479->v = Value((num(i_8479->v) + 1.0)));
 } if (!({ Value t502 = i_8479->v; less(t502, Value(std::ceil((num(b_8473) / G21_8475))), 2); })) break;
{
double X_8480 = (num(i_8479->v) * G21_8475); Value c2_8481 = ({ const Value t503 = w_8471; ({ const Value t504[] = {Value(X_8480)}; invoke(t503, NM(118), SITE(400), t504, uint32_t(1)); }); });
if ((!truthy(({ Value t506; t506 = ({ const Value t507 = get(c2_8481, NM(121), SITE(401)); if (t507.none()) goto L505; get(t507, NM(130), SITE(402)); }); L505: t506; })) || (X_8480 < 0.0))) {
continue;
}
Value T6_8482 = ({ const Value t508[] = {c2_8481}; call(G.townOf_396, undefined, t508, uint32_t(1)); });
if (truthy(({ const Value t509 = T6_8482; !truthy(t509) ? t509 : Value((less(Value(X_8480), add(get(T6_8482, NM(78), SITE(403)), Value(8.0)), 0) || (X_8480 > (num(get(T6_8482, NM(76), SITE(404))) - 8.0)))); }))) {
continue;
}
Value g_8483 = ({ const Value t510[] = {w_8471, Value(X_8480)}; call(G.glowOf2_390, undefined, t510, uint32_t(2)); }); Value S37_8484 = ({ const Value t511 = w_8471; ({ const Value t512[] = {Value(X_8480)}; invoke(t511, NM(147), SITE(405), t512, uint32_t(1)); }); });
for (Walk t513(listed({Value((-1.0)), Value(1.0)})); t513.next();) { Value side8_8485 = t513.now();
{

if (truthy(({ const bool t522 = (({ Value t514 = f47(0.0, w_8471, side8_8485, i_8479); less(t514, Value((0.35 + (0.6 * num(g_8483)))), 1); }) || !truthy(({ const Value t515 = built3_8476; ({ const Value t516[] = {Value(function(w48, "", 1, {Value(X_8480)}, 2))}; invoke(t515, NM(56), SITE(406), t516, uint32_t(1)); }); }))); t522 ? Value(t522) : ({ const bool t521 = less(side8_8485, Value(0.0), 1); !t521 ? Value(t521) : ({ const Value t520 = ({ const Value t517[] = {w_8471, Value((X_8480 - 8.0)), Value((X_8480 + 8.0))}; call(G.placeNear_394, undefined, t517, uint32_t(3)); }); truthy(t520) ? t520 : ({ const Value t518 = stops2_8477; ({ const Value t519[] = {Value(function(w49, "", 1, {Value(X_8480)}, 2))}; invoke(t518, NM(56), SITE(407), t519, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_8487 = (less(side8_8485, Value(0.0), 0) ? (num(({ const Value t523[] = {S37_8484}; call(G.farOf_279, undefined, t523, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t524[] = {S37_8484}; call(G.nearOf_278, undefined, t524, uint32_t(1)); }))));
(void)({ const Value t525 = out10_8474; ({ const Value t526[] = {made(SHAPE(9), {Value((X_8480 + ((G21_8475 * (num(f47(1.0, w_8471, side8_8485, i_8479)) - 0.5)) * 0.7))), Value((num(side8_8485) * ((kerb2_8487 + 5.2) + (2.6 * num(f47(2.0, w_8471, side8_8485, i_8479)))))), Value((6.0 + (5.0 * num(f47(3.0, w_8471, side8_8485, i_8479))))), Value((5.4 + (3.0 * num(f47(4.0, w_8471, side8_8485, i_8479))))), ((less(g_8483, Value(1.0), 3) && less(f47(5.0, w_8471, side8_8485, i_8479), Value(0.55), 0)) ? ({ Value t527 = G.NEON_397; element(t527, double(i32((num(f47(6.0, w_8471, side8_8485, i_8479)) * 6.0)) | i32(0.0))); }) : ({ Value t528 = G.WARM3_398; element(t528, double(i32((num(f47(6.0, w_8471, side8_8485, i_8479)) * 3.0)) | i32(0.0))); })), Value(({ double t529 = (0.3 + (0.3 * num(f47(7.0, w_8471, side8_8485, i_8479)))); (t529 * (0.4 + (0.6 * num(g_8483)))); }))})}; invoke(t525, NM(2), SITE(408), t526, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_8479->v), 2.0) == 0.0)) {
(void)({ const Value t530 = out10_8474; ({ const Value t531[] = {made(SHAPE(9), {Value(X_8480), Value(((({ Value t534 = ({ const Value t532[] = {S37_8484}; call(G.nearOf_278, undefined, t532, uint32_t(1)); }); (num(t534) - num(({ const Value t533[] = {S37_8484}; call(G.farOf_279, undefined, t533, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t537 = ({ const Value t535[] = {S37_8484}; call(G.farOf_279, undefined, t535, uint32_t(1)); }); (num(t537) - num(({ const Value t536[] = {S37_8484}; call(G.nearOf_278, undefined, t536, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_8483))))})}; invoke(t530, NM(2), SITE(409), t531, uint32_t(1)); }); });
}
}
} }
return out10_8474;
}
// there2 10680
Value f92(Value x_8785, Value y_8786, Box* y02_8775, Value leafy_8771) { 
return ({ const bool t1013 = less(y_8786, y02_8775->v, 1); !t1013 ? Value(t1013) : ({ const Value t1011 = leafy_8771; ({ const Value t1012[] = {Value(function(w93, "", 1, {x_8785, y_8786}, 2))}; invoke(t1011, NM(56), SITE(745), t1012, uint32_t(1)); }); }); });
}
// H6 16311
Value f272(Value X_10282, Value world_10268) { 
return ({ const Value t3784 = world_10268; ({ const Value t3785[] = {X_10282}; invoke(t3784, NM(42), SITE(2479), t3785, uint32_t(1)); }); });
}
// townhouse 18323
Value f299(Value K2_10478, Value x_10479, Value y_10480, double m3_10481, Value o_10482) { Globals& G = *now_; 
Value T6_10483 = made(SHAPE(38), {x_10479, y_10480, Value(m3_10481), ({ const Value t4142 = get(o_10482, NM(270), SITE(2651)); truthy(t4142) ? t4142 : ({ const Value t4141[] = {K2_10478}; call(G.near_536, undefined, t4141, uint32_t(1)); }); }), get(K2_10478, NM(269), SITE(2652)), Value(function(w300, "r", 1, {o_10482}, 2))}); Value r_10484 = get(T6_10483, NM(158), SITE(2653)); Value P15_10485 = f139(K2_10478, T6_10483, undefined); const Value t4143 = K2_10478; needObject(t4143); Value c2_10486 = get(t4143, NM(160), SITE(2654)); Value css12_10487 = get(t4143, NM(263), SITE(2655)); Value mixc17_10488 = get(t4143, NM(264), SITE(2656)); Value L5_10489 = get(t4143, NM(192), SITE(2657)); Value k_10490 = get(o_10482, NM(122), SITE(2658)); Value w_10491 = get(o_10482, NM(4), SITE(2659)); Value fl_10492 = get(o_10482, NM(294), SITE(2660)); double g0_10493 = (truthy(get(o_10482, NM(388), SITE(2661))) ? 3.7 : (equal(k_10490, TX(188)) ? 3.9 : 3.2)); double f0_10494 = (equal(k_10490, TX(188)) ? 3.6 : (equal(k_10490, TX(189)) ? 3.3 : 2.95)); double H6_10495 = ({ double t4144 = (g0_10493 + ((num(fl_10492) - 1.0) * f0_10494)); (t4144 + (equal(k_10490, TX(188)) ? 1.0 : 0.5)); }); Value pal_10496 = ({ const Value t4145 = element(G.P__753, k_10490); truthy(t4145) ? t4145 : get(G.P__753, NM(406), SITE(2662)); }); Value wall6_10497 = element(pal_10496, (({ Value t4149 = get(o_10482, NM(407), SITE(2668)); !equal(t4149, ({ 0.0; undefined; })); }) ? ({ const Value t4146[] = {get(get(K2_10478, NM(150), SITE(2663)), NM(137), SITE(2664)), get(o_10482, NM(407), SITE(2665)), lengthOf(pal_10496, SITE(2666))}; call(G.shade_759, undefined, t4146, uint32_t(3)); }) : Value(double(i32(({ Value t4148 = ({ const Value t4147[] = {Value(1.0)}; call(r_10484, undefined, t4147, uint32_t(1)); }); (num(t4148) * num(lengthOf(pal_10496, SITE(2667)))); })) | i32(0.0))))); bool brick2_10498 = (less(element(wall6_10497, 0.0), Value(180.0), 0) && less(element(wall6_10497, 2.0), Value(90.0), 0)); Value roof6_10499 = (truthy(({ const Value t4154 = element(G.ROOFS2_754, k_10490); !truthy(t4154) ? t4154 : ({ const bool t4153 = less(({ const Value t4152[] = {Value(2.0)}; call(r_10484, undefined, t4152, uint32_t(1)); }), Value(0.75), 0); t4153 ? Value(t4153) : get(o_10482, NM(408), SITE(2669)); }); })) ? element(G.ROOFS2_754, k_10490) : ({ Value t4151 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t4151, double(i32((num(({ const Value t4150[] = {Value(2.0)}; call(r_10484, undefined, t4150, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_10500 = (brick2_10498 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t4155 = wall6_10497; ({ const Value t4156[] = {Value(function(w301, "", 1, {}, 2))}; invoke(t4155, NM(16), SITE(2670), t4156, uint32_t(1)); }); })); Value form2_10501 = get(o_10482, NM(409), SITE(2671));
(void)({ const Value t4157 = P15_10485; ({ const Value t4158[] = {Value(0.0), Value((-0.3)), w_10491, Value((H6_10495 + 0.3)), wall6_10497}; invoke(t4157, NM(113), SITE(2672), t4158, uint32_t(5)); }); });
if (!truthy(get(o_10482, NM(388), SITE(2673)))) {
(void)({ const Value t4159 = P15_10485; ({ const Value t4160[] = {Value(0.0), Value((-0.3)), w_10491, Value((brick2_10498 ? 0.9 : 1.1)), ({ const Value t4161 = wall6_10497; ({ const Value t4162[] = {Value(function(w302, "", 1, {}, 2))}; invoke(t4161, NM(16), SITE(2674), t4162, uint32_t(1)); }); }), Value(false)}; invoke(t4159, NM(113), SITE(2675), t4160, uint32_t(6)); }); });
}
bool behind6_10502 = ((equal(form2_10501, TX(190)) || equal(form2_10501, TX(191))) || equal(form2_10501, TX(192)));
if (behind6_10502) {
(void)f303(form2_10501, r_10484, P15_10485, w_10491, H6_10495, behind6_10502, o_10482);
}
if (equal(form2_10501, TX(190))) {
{
double R5_10517 = (num(w_10491) * (0.42 + (0.16 * num(({ const Value t4163[] = {Value(3.0)}; call(r_10484, undefined, t4163, uint32_t(1)); })))));
(void)({ const Value t4164 = P15_10485; ({ const Value t4165[] = {listed({listed({Value(0.0), Value(H6_10495)}), listed({Value((num(w_10491) / 2.0)), Value((H6_10495 + R5_10517))}), listed({w_10491, Value(H6_10495)})}), wall6_10497}; invoke(t4164, NM(275), SITE(2676), t4165, uint32_t(2)); }); });
double q2_10518 = (R5_10517 / (num(w_10491) / 2.0));
(void)({ const Value t4166 = P15_10485; ({ const Value t4167[] = {listed({listed({Value((-0.4)), Value((H6_10495 - (0.4 * q2_10518)))}), listed({Value((num(w_10491) / 2.0)), Value((H6_10495 + R5_10517))}), listed({add(w_10491, Value(0.4)), Value((H6_10495 - (0.4 * q2_10518)))}), listed({add(w_10491, Value(0.4)), Value(((H6_10495 - (0.4 * q2_10518)) + 0.45))}), listed({Value((num(w_10491) / 2.0)), Value(((H6_10495 + R5_10517) + 0.6))}), listed({Value((-0.4)), Value(((H6_10495 - (0.4 * q2_10518)) + 0.45))})}), ({ const Value t4168 = P15_10485; ({ const Value t4169[] = {roof6_10499}; invoke(t4168, NM(279), SITE(2677), t4169, uint32_t(1)); }); })}; invoke(t4166, NM(275), SITE(2678), t4167, uint32_t(2)); }); });
(void)({ const Value t4170 = P15_10485; ({ const Value t4171[] = {Value(((num(w_10491) / 2.0) - 0.5)), Value((H6_10495 + (R5_10517 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_10482, NM(137), SITE(2679)), Value(9.0))}; invoke(t4170, NM(284), SITE(2680), t4171, uint32_t(9)); }); });
if (less(w_10491, Value(8.4), 1)) {
(void)({ const Value t4172 = P15_10485; ({ const Value t4173[] = {Value((num(w_10491) * 0.28)), Value((H6_10495 + 0.5)), Value(2.0), Value(1.0), Value((num(w_10491) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_10482, NM(137), SITE(2681)), Value(8.0))}; invoke(t4172, NM(284), SITE(2682), t4173, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_10501, TX(191))) {
{
Value l_10519 = listed({listed({Value(0.0), Value(H6_10495)})}); double n3_10520 = (4.0 + double(i32((num(({ const Value t4174[] = {Value(3.0)}; call(r_10484, undefined, t4174, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R5_10521 = (num(w_10491) * 0.62);
{ double e_10523 = 0.0;
for (; (e_10523 < n3_10520); (e_10523 = (e_10523 + 1.0))) {
{
double a2_10524 = (({ double t4176 = (num(w_10491) / 2.0); (t4176 * e_10523); }) / n3_10520); double b_10525 = (H6_10495 + ((R5_10521 * (e_10523 + 1.0)) / n3_10520));
(void)({ const Value t4177 = l_10519; ({ const Value t4178[] = {listed({Value(a2_10524), Value(b_10525)}), listed({Value((({ double t4179 = (num(w_10491) / 2.0); (t4179 * (e_10523 + 1.0)); }) / n3_10520)), Value(b_10525)})}; invoke(t4177, NM(2), SITE(2683), t4178, uint32_t(2)); }); });
}
} }
Value m22_10522 = ({ const Value t4182 = ({ const Value t4180 = l_10519; ({ const Value t4181[] = {Value(function(w304, "", 1, {w_10491}, 2))}; invoke(t4180, NM(16), SITE(2684), t4181, uint32_t(1)); }); }); invoke(t4182, NM(222), SITE(2685), nullptr, uint32_t(0)); });
(void)({ const Value t4183 = P15_10485; ({ const Value t4184[] = {({ Arr* t4185 = array(2); spread(t4185, l_10519); spread(t4185, m22_10522); Value{t4185}; }), wall6_10497}; invoke(t4183, NM(275), SITE(2686), t4184, uint32_t(2)); }); });
(void)({ const Value t4186 = P15_10485; ({ const Value t4187[] = {Value((num(w_10491) * 0.3)), Value((H6_10495 + 0.6)), Value(2.0), Value(1.0), Value((num(w_10491) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_10482, NM(137), SITE(2687)), Value(9.0)), made(SHAPE(31), {trim_10500})}; invoke(t4186, NM(284), SITE(2688), t4187, uint32_t(10)); }); });
(void)({ const Value t4188 = P15_10485; ({ const Value t4189[] = {Value(((num(w_10491) / 2.0) - 0.45)), Value((H6_10495 + (R5_10521 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_10482, NM(137), SITE(2689)), Value(8.0)), made(SHAPE(31), {trim_10500})}; invoke(t4188, NM(284), SITE(2690), t4189, uint32_t(10)); }); });
}
} else {
if (equal(form2_10501, TX(192))) {
{
double R5_10528 = (num(w_10491) * 0.56);
(void)({ const Value t4190 = P15_10485; ({ const Value t4191[] = {listed({listed({Value((-0.1)), Value(H6_10495)}), listed({Value(0.2), Value((H6_10495 + 0.9))}), listed({Value((num(w_10491) * 0.16)), Value((H6_10495 + 1.2))}), listed({Value((num(w_10491) * 0.2)), Value((H6_10495 + (R5_10528 * 0.5)))}), listed({Value((num(w_10491) * 0.3)), Value((H6_10495 + (R5_10528 * 0.62)))}), listed({Value((num(w_10491) * 0.36)), Value((H6_10495 + (R5_10528 * 0.9)))}), listed({Value((num(w_10491) / 2.0)), Value((H6_10495 + R5_10528))}), listed({Value((num(w_10491) * 0.64)), Value((H6_10495 + (R5_10528 * 0.9)))}), listed({Value((num(w_10491) * 0.7)), Value((H6_10495 + (R5_10528 * 0.62)))}), listed({Value((num(w_10491) * 0.8)), Value((H6_10495 + (R5_10528 * 0.5)))}), listed({Value((num(w_10491) * 0.84)), Value((H6_10495 + 1.2))}), listed({Value((num(w_10491) - 0.2)), Value((H6_10495 + 0.9))}), listed({add(w_10491, Value(0.1)), Value(H6_10495)})}), wall6_10497}; invoke(t4190, NM(275), SITE(2691), t4191, uint32_t(2)); }); });
(void)({ const Value t4192 = P15_10485; ({ const Value t4193[] = {listed({listed({listed({Value(0.2), Value((H6_10495 + 0.9))}), listed({Value((num(w_10491) - 0.2)), Value((H6_10495 + 0.9))})}), listed({listed({Value((num(w_10491) * 0.2)), Value((H6_10495 + (R5_10528 * 0.5)))}), listed({Value((num(w_10491) * 0.8)), Value((H6_10495 + (R5_10528 * 0.5)))})})}), trim_10500, Value(Jmax(1.0, (0.16 * m3_10481)))}; invoke(t4192, NM(276), SITE(2692), t4193, uint32_t(3)); }); });
(void)({ const Value t4194 = P15_10485; ({ const Value t4195[] = {Value((num(w_10491) * 0.3)), Value((H6_10495 + 1.4)), Value(2.0), Value(1.0), Value((num(w_10491) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_10482, NM(137), SITE(2693)), Value(9.0))}; invoke(t4194, NM(284), SITE(2694), t4195, uint32_t(9)); }); });
(void)({ const Value t4196 = P15_10485; ({ const Value t4197[] = {Value((num(w_10491) / 2.0)), Value((H6_10495 + (R5_10528 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t4196, NM(262), SITE(2695), t4197, uint32_t(4)); }); });
}
} else {
if (equal(form2_10501, TX(193))) {
{
double R5_10529 = 3.6;
(void)({ const Value t4198 = P15_10485; ({ const Value t4199[] = {listed({listed({Value((-0.2)), Value(H6_10495)}), listed({Value(0.7), Value((H6_10495 + (R5_10529 * 0.72)))}), listed({Value(1.8), Value((H6_10495 + R5_10529))}), listed({Value((num(w_10491) - 1.8)), Value((H6_10495 + R5_10529))}), listed({Value((num(w_10491) - 0.7)), Value((H6_10495 + (R5_10529 * 0.72)))}), listed({add(w_10491, Value(0.2)), Value(H6_10495)})}), ({ const Value t4200 = P15_10485; ({ const Value t4201[] = {roof6_10499}; invoke(t4200, NM(279), SITE(2696), t4201, uint32_t(1)); }); })}; invoke(t4198, NM(275), SITE(2697), t4199, uint32_t(2)); }); });
{ double e_10530 = 0.0;
for (; ({ double t4203 = e_10530; (t4203 < Jmax(2.0, double(i32((num(w_10491) / 4.0)) | i32(0.0)))); }); (e_10530 = (e_10530 + 1.0))) {
{
double a2_10531 = (({ double t4204 = (num(w_10491) * (e_10530 + 0.5)); (t4204 / Jmax(2.0, double(i32((num(w_10491) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t4205 = P15_10485; ({ const Value t4206[] = {Value(a2_10531), Value((H6_10495 + 0.5)), Value(1.6), Value(1.7), trim_10500}; invoke(t4205, NM(113), SITE(2698), t4206, uint32_t(5)); }); });
(void)({ const Value t4207 = P15_10485; ({ const Value t4208[] = {Value((a2_10531 + 0.3)), Value((H6_10495 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t4209 = add(get(o_10482, NM(137), SITE(2699)), Value(20.0)); add(t4209, Value(e_10530)); })}; invoke(t4207, NM(284), SITE(2700), t4208, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_10501, TX(194))) {
{
(void)({ const Value t4210 = P15_10485; ({ const Value t4211[] = {Value((-0.15)), Value(H6_10495), add(w_10491, Value(0.3)), Value(0.55), trim_10500}; invoke(t4210, NM(113), SITE(2701), t4211, uint32_t(5)); }); });
}
} else {
{
Value R5_10532 = ({ const Value t4213 = get(o_10482, NM(408), SITE(2702)); truthy(t4213) ? t4213 : Value((2.6 + (2.0 * num(({ const Value t4212[] = {Value(3.0)}; call(r_10484, undefined, t4212, uint32_t(1)); }))))); }); double hip_10533 = (equal(form2_10501, TX(195)) ? 2.2 : 0.3);
(void)({ const Value t4214 = P15_10485; ({ const Value t4215[] = {listed({listed({Value((-0.4)), Value((H6_10495 - 0.15))}), listed({Value(hip_10533), add(Value(H6_10495), R5_10532)}), listed({Value((num(w_10491) - hip_10533)), add(Value(H6_10495), R5_10532)}), listed({add(w_10491, Value(0.4)), Value((H6_10495 - 0.15))})}), ({ const Value t4216 = P15_10485; ({ const Value t4217[] = {roof6_10499}; invoke(t4216, NM(279), SITE(2703), t4217, uint32_t(1)); }); })}; invoke(t4214, NM(275), SITE(2704), t4215, uint32_t(2)); }); });
if ((less(({ const Value t4218[] = {Value(4.0)}; call(r_10484, undefined, t4218, uint32_t(1)); }), Value(0.6), 0) && less(R5_10532, Value(2.7), 1))) {
{ double e_10534 = 0.0;
for (; ({ double t4220 = e_10534; (t4220 < Jmax(1.0, double(i32((num(w_10491) / 5.0)) | i32(0.0)))); }); (e_10534 = (e_10534 + 1.0))) {
{
double n3_10535 = Jmax(1.0, double(i32((num(w_10491) / 5.0)) | i32(0.0))); double a2_10536 = (((num(w_10491) * (e_10534 + 0.5)) / n3_10535) - 0.8);
(void)({ const Value t4221 = P15_10485; ({ const Value t4222[] = {listed({listed({Value(a2_10536), Value((H6_10495 + 0.7))}), listed({Value(a2_10536), Value((H6_10495 + 1.9))}), listed({Value((a2_10536 + 0.8)), Value((H6_10495 + 2.6))}), listed({Value((a2_10536 + 1.6)), Value((H6_10495 + 1.9))}), listed({Value((a2_10536 + 1.6)), Value((H6_10495 + 0.7))})}), wall6_10497}; invoke(t4221, NM(275), SITE(2705), t4222, uint32_t(2)); }); });
(void)({ const Value t4223 = P15_10485; ({ const Value t4224[] = {Value((a2_10536 + 0.35)), Value((H6_10495 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t4225 = add(get(o_10482, NM(137), SITE(2706)), Value(20.0)); add(t4225, Value(e_10534)); })}; invoke(t4223, NM(284), SITE(2707), t4224, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_10502) {
(void)f303(form2_10501, r_10484, P15_10485, w_10491, H6_10495, behind6_10502, o_10482);
}
double nx_10504 = Jmax(2.0, Jround((num(w_10491) / (equal(k_10490, TX(188)) ? 2.5 : 2.7)))); double d_10505 = (num(w_10491) / nx_10504); double ww_10506 = (equal(k_10490, TX(188)) ? 1.15 : 1.05); double wh_10507 = (equal(k_10490, TX(188)) ? 2.0 : (equal(k_10490, TX(40)) ? 1.6 : 1.45)); double a0_10508 = ((d_10505 - ww_10506) / 2.0); double b0_10509 = (truthy(get(o_10482, NM(388), SITE(2708))) ? (g0_10493 + 0.55) : 1.15); Value rows5_10510 = (truthy(get(o_10482, NM(388), SITE(2709))) ? Value((num(fl_10492) - 1.0)) : fl_10492); bool near__10511 = (m3_10481 > 4.0); double door4_10512 = (truthy(get(o_10482, NM(388), SITE(2710))) ? (-1.0) : double(i32(nx_10504) >> (u32(1.0) & 31))); Value frame5_10513 = made(SHAPE(31), {(near__10511 ? trim_10500 : Value(0.0))});
if (less(rows5_10510, Value(0.0), 1)) {
{
if ((door4_10512 < 0.0)) {
(void)({ const Value t4226 = P15_10485; ({ const Value t4227[] = {Value(a0_10508), Value(b0_10509), Value(nx_10504), rows5_10510, Value(d_10505), Value(f0_10494), Value(ww_10506), Value(wh_10507), get(o_10482, NM(137), SITE(2711)), frame5_10513}; invoke(t4226, NM(284), SITE(2712), t4227, uint32_t(10)); }); });
} else {
{
if (less(rows5_10510, Value(1.0), 1)) {
(void)({ const Value t4228 = P15_10485; ({ const Value t4229[] = {Value(a0_10508), Value((b0_10509 + f0_10494)), Value(nx_10504), Value((num(rows5_10510) - 1.0)), Value(d_10505), Value(f0_10494), Value(ww_10506), Value(wh_10507), get(o_10482, NM(137), SITE(2713)), frame5_10513}; invoke(t4228, NM(284), SITE(2714), t4229, uint32_t(10)); }); });
}
if (truthy(door4_10512)) {
(void)({ const Value t4230 = P15_10485; ({ const Value t4231[] = {Value(a0_10508), Value(b0_10509), Value(door4_10512), Value(1.0), Value(d_10505), Value(f0_10494), Value(ww_10506), Value(wh_10507), add(get(o_10482, NM(137), SITE(2715)), Value(3.0)), frame5_10513}; invoke(t4230, NM(284), SITE(2716), t4231, uint32_t(10)); }); });
}
if ((nx_10504 > (door4_10512 + 1.0))) {
(void)({ const Value t4232 = P15_10485; ({ const Value t4233[] = {Value((a0_10508 + (d_10505 * (door4_10512 + 1.0)))), Value(b0_10509), Value(((nx_10504 - door4_10512) - 1.0)), Value(1.0), Value(d_10505), Value(f0_10494), Value(ww_10506), Value(wh_10507), add(get(o_10482, NM(137), SITE(2717)), Value(5.0)), frame5_10513}; invoke(t4232, NM(284), SITE(2718), t4233, uint32_t(10)); }); });
}
}
}
if (near__10511) {
{
Value shut3_10537 = (({ Value t4239 = ({ const Value t4236[] = {Value(7.0)}; call(r_10484, undefined, t4236, uint32_t(1)); }); less(t4239, ({ const Value t4238 = ({ const Value t4237 = get(o_10482, NM(410), SITE(2719)); !t4237.none() ? t4237 : element(made(SHAPE(39), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_10490); }); !t4238.none() ? t4238 : Value(0.0); }), 0); }) ? ({ Value t4235 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t4235, double(i32((num(({ const Value t4234[] = {Value(8.0)}; call(r_10484, undefined, t4234, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_10538 = 0.0;
for (; less(Value(f3_10538), rows5_10510, 0); (f3_10538 = (f3_10538 + 1.0))) {
{ double e_10539 = 0.0;
for (; (e_10539 < nx_10504); (e_10539 = (e_10539 + 1.0))) {
{
if ((!truthy(f3_10538) && (e_10539 == door4_10512))) {
continue;
}
double a2_10540 = (a0_10508 + (e_10539 * d_10505)); double b_10541 = (b0_10509 + (f3_10538 * f0_10494));
if (truthy(shut3_10537)) {
{
(void)({ const Value t4242 = P15_10485; ({ const Value t4243[] = {Value((a2_10540 - 0.52)), Value(b_10541), Value(0.44), Value(wh_10507), shut3_10537, Value(false)}; invoke(t4242, NM(113), SITE(2720), t4243, uint32_t(6)); }); });
(void)({ const Value t4244 = P15_10485; ({ const Value t4245[] = {Value(((a2_10540 + ww_10506) + 0.08)), Value(b_10541), Value(0.44), Value(wh_10507), shut3_10537, Value(false)}; invoke(t4244, NM(113), SITE(2721), t4245, uint32_t(6)); }); });
}
}
if ((equal(k_10490, TX(188)) && less(({ const Value t4246[] = {Value(9.0)}; call(r_10484, undefined, t4246, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t4247 = P15_10485; ({ const Value t4248[] = {Value((a2_10540 - 0.2)), Value(((b_10541 + wh_10507) + 0.08)), Value((ww_10506 + 0.4)), Value(0.2), trim_10500, Value(false)}; invoke(t4247, NM(113), SITE(2722), t4248, uint32_t(6)); }); });
if ((f3_10538 == 0.0)) {
(void)({ const Value t4249 = P15_10485; ({ const Value t4250[] = {listed({listed({Value((a2_10540 - 0.25)), Value(((b_10541 + wh_10507) + 0.3))}), listed({Value((a2_10540 + (ww_10506 / 2.0))), Value(((b_10541 + wh_10507) + 0.75))}), listed({Value(((a2_10540 + ww_10506) + 0.25)), Value(((b_10541 + wh_10507) + 0.3))})}), trim_10500, Value(false)}; invoke(t4249, NM(275), SITE(2723), t4250, uint32_t(3)); }); });
}
}
}
if ((((less(get(K2_10478, NM(358), SITE(2724)), Value(0.3), 0) && less(get(L5_10489, NM(293), SITE(2725)), Value(0.1), 1)) && less(get(K2_10478, NM(305), SITE(2726)), Value(0.4), 0)) && ({ Value t4253 = ({ const Value t4251[] = {get(o_10482, NM(137), SITE(2727)), Value(e_10539), Value(f3_10538)}; call(G.hash_264, undefined, t4251, uint32_t(3)); }); less(t4253, ({ const Value t4252 = element(made(SHAPE(40), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_10490); truthy(t4252) ? t4252 : Value(0.1); }), 0); }))) {
(void)({ const Value t4254 = P15_10485; ({ const Value t4255[] = {Value((a2_10540 - 0.12)), Value((b_10541 - 0.26)), Value((ww_10506 + 0.24)), Value(0.26), ({ Value t4257 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t4257, double(i32((num(({ const Value t4256[] = {get(o_10482, NM(137), SITE(2728)), Value(f3_10538)}; call(G.hash_264, undefined, t4256, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t4254, NM(113), SITE(2729), t4255, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__10511) {
{
if (((equal(k_10490, TX(188)) || (equal(k_10490, TX(40)) && less(({ const Value t4258[] = {Value(10.0)}; call(r_10484, undefined, t4258, uint32_t(1)); }), Value(0.5), 0))) || equal(k_10490, TX(189)))) {
(void)({ const Value t4259 = P15_10485; ({ const Value t4260[] = {listed({listed({listed({Value(0.0), Value(g0_10493)}), listed({w_10491, Value(g0_10493)})}), listed({listed({Value(0.0), Value((H6_10495 - 0.25))}), listed({w_10491, Value((H6_10495 - 0.25))})})}), trim_10500, Value(Jmax(1.2, (0.22 * m3_10481)))}; invoke(t4259, NM(276), SITE(2730), t4260, uint32_t(3)); }); });
}
if (((equal(k_10490, TX(188)) && less(({ const Value t4261[] = {Value(11.0)}; call(r_10484, undefined, t4261, uint32_t(1)); }), Value(0.55), 0)) && less(fl_10492, Value(3.0), 1))) {
{ Box* f3_10542 = box(Value(1.0));
for (bool t4262 = false;; t4262 = true) { if (t4262) { f3_10542 = box(f3_10542->v); (f3_10542->v = Value((num(f3_10542->v) + 1.0)));
 } if (!less(f3_10542->v, fl_10492, 0)) break;
{
double a2_10543 = ((num(w_10491) * 0.5) - 1.7);
(void)({ const Value t4263 = P15_10485; ({ const Value t4264[] = {Value(a2_10543), Value(((g0_10493 + ((num(f3_10542->v) - 1.0) * f0_10494)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t4263, NM(113), SITE(2731), t4264, uint32_t(5)); }); });
(void)({ const Value t4265 = P15_10485; ({ const Value t4266[] = {({ const Value t4269 = ({ const Value t4267 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t4268[] = {Value(function(w305, "", 1, {Value(a2_10543), Value(g0_10493), Value(reinterpret_cast<uint64_t>(f3_10542), 0), Value(f0_10494)}, 2))}; invoke(t4267, NM(16), SITE(2732), t4268, uint32_t(1)); }); }); ({ const Value t4270[] = {listed({listed({listed({Value(a2_10543), Value(((g0_10493 + ((num(f3_10542->v) - 1.0) * f0_10494)) + 1.15))}), listed({Value((a2_10543 + 3.4)), Value(((g0_10493 + ((num(f3_10542->v) - 1.0) * f0_10494)) + 1.15))})})})}; invoke(t4269, NM(413), SITE(2733), t4270, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t4265, NM(276), SITE(2734), t4266, uint32_t(3)); }); });
}
} }
}
if ((equal(k_10490, TX(196)) && less(({ const Value t4271[] = {Value(11.0)}; call(r_10484, undefined, t4271, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_10545 = (g0_10493 + 0.05);
(void)({ const Value t4272 = P15_10485; ({ const Value t4273[] = {Value((num(w_10491) * 0.12)), Value(b_10545), Value((num(w_10491) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t4272, NM(113), SITE(2735), t4273, uint32_t(5)); }); });
if ((less(get(K2_10478, NM(358), SITE(2736)), Value(0.3), 0) && less(get(L5_10489, NM(293), SITE(2737)), Value(0.1), 1))) {
(void)({ const Value t4274 = P15_10485; ({ const Value t4275[] = {Value((num(w_10491) * 0.12)), Value((b_10545 + 0.9)), Value((num(w_10491) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t4274, NM(113), SITE(2738), t4275, uint32_t(6)); }); });
}
}
}
if (equal(k_10490, TX(189))) {
{
double n22_10546 = Jmax(1.0, Jround((nx_10504 * 0.45))); double e0_10547 = double(i32((nx_10504 - n22_10546)) >> (u32(1.0) & 31)); double x02_10548 = ((e0_10547 * d_10505) + 0.12); double x12_10549 = (((e0_10547 + n22_10546) * d_10505) - 0.12); Value W9_10550 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_10551 = ({ const Value t4276 = wall6_10497; ({ const Value t4277[] = {Value(function(w306, "", 1, {}, 2))}; invoke(t4276, NM(16), SITE(2739), t4277, uint32_t(1)); }); }); double thin3_10552 = Jmax(0.8, (0.05 * m3_10481));
{ double f3_10554 = (truthy(get(o_10482, NM(388), SITE(2740))) ? 1.0 : 0.0);
for (; less(Value(f3_10554), fl_10492, 0); (f3_10554 = (f3_10554 + 1.0))) {
{
double b_10555 = (truthy(f3_10554) ? ((g0_10493 + ((f3_10554 - 1.0) * f0_10494)) + 0.15) : 0.3); double t_10556 = (f0_10494 - 0.45); Value l_10557 = listed({listed({Value(x02_10548), Value((b_10555 + t_10556))}), listed({Value(x02_10548), Value(((b_10555 + t_10556) - 0.3))})}); double N9_10558 = (n22_10546 * 4.0);
(void)({ const Value t4279 = P15_10485; ({ const Value t4280[] = {Value(x02_10548), Value(b_10555), Value((x12_10549 - x02_10548)), Value(t_10556), deep4_10551, Value(false)}; invoke(t4279, NM(113), SITE(2741), t4280, uint32_t(6)); }); });
{ double e_10559 = 0.0;
for (; (e_10559 < n22_10546); (e_10559 = (e_10559 + 1.0))) {
if (truthy(({ const double t4282 = f3_10554; truthy(t4282) ? Value(t4282) : Value(!((e0_10547 + e_10559) == door4_10512)); }))) {
(void)({ const Value t4283 = P15_10485; ({ const Value t4284[] = {Value((((e0_10547 + e_10559) * d_10505) + a0_10508)), Value((b_10555 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_10506), Value((t_10556 - 0.75)), ({ Value t4286 = ({ Value t4285 = add(get(o_10482, NM(137), SITE(2742)), Value(40.0)); add(t4285, Value((f3_10554 * 5.0))); }); add(t4286, Value(e_10559)); }), made(SHAPE(31), {W9_10550})}; invoke(t4283, NM(284), SITE(2743), t4284, uint32_t(10)); }); });
}
} }
{ double e_10560 = 0.0;
for (; (e_10560 < n22_10546); (e_10560 = (e_10560 + 1.0))) {
if (truthy(({ const double t4288 = f3_10554; truthy(t4288) ? Value(t4288) : Value(!((e0_10547 + e_10560) == door4_10512)); }))) {
{
double q2_10561 = Jmax(x02_10548, ((e0_10547 + e_10560) * d_10505)); double v_10562 = Jmin(x12_10549, (((e0_10547 + e_10560) + 1.0) * d_10505));
(void)({ const Value t4289 = P15_10485; ({ const Value t4290[] = {Value(q2_10561), Value(b_10555), Value((v_10562 - q2_10561)), Value(0.9), W9_10550, Value(false)}; invoke(t4289, NM(113), SITE(2744), t4290, uint32_t(6)); }); });
(void)({ const Value t4291 = P15_10485; ({ const Value t4292[] = {({ const Value t4293 = global(NM(175), SITE(2745)); ({ const Value t4294[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w307, "", 2, {Value(q2_10561), Value(v_10562), Value(b_10555)}, 2))}; invoke(t4293, NM(131), SITE(2746), t4294, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin3_10552)}; invoke(t4291, NM(276), SITE(2747), t4292, uint32_t(3)); }); });
}
}
} }
{ double e_10565 = 0.0;
for (; (e_10565 <= n22_10546); (e_10565 = (e_10565 + 1.0))) {
(void)({ const Value t4296 = P15_10485; ({ const Value t4297[] = {Value((num(({ const Value t4298[] = {Value(((e0_10547 + e_10565) * d_10505)), Value((x02_10548 + 0.08)), Value((x12_10549 - 0.08))}; call(G.clamp4_260, undefined, t4298, uint32_t(3)); })) - 0.08)), Value(b_10555), Value(0.16), Value(t_10556), W9_10550, Value(false)}; invoke(t4296, NM(113), SITE(2748), t4297, uint32_t(6)); }); });
} }
{ double e_10566 = 0.0;
for (; (e_10566 < N9_10558); (e_10566 = (e_10566 + 1.0))) {
{ double i_10567 = 1.0;
for (; (i_10567 <= 4.0); (i_10567 = (i_10567 + 1.0))) {
(void)({ const Value t4301 = l_10557; ({ const Value t4302[] = {listed({Value((x02_10548 + (((x12_10549 - x02_10548) * ({ double t4303 = e_10566; (t4303 + (i_10567 / 4.0)); })) / N9_10558))), Value((((b_10555 + t_10556) - 0.3) - (0.16 * std::sin(((i_10567 / 4.0) * M_PI)))))})}; invoke(t4301, NM(2), SITE(2749), t4302, uint32_t(1)); }); });
} }
} }
(void)({ const Value t4304 = l_10557; ({ const Value t4305[] = {listed({Value(x12_10549), Value((b_10555 + t_10556))})}; invoke(t4304, NM(2), SITE(2750), t4305, uint32_t(1)); }); });
(void)({ const Value t4306 = P15_10485; ({ const Value t4307[] = {l_10557, W9_10550, Value(false)}; invoke(t4306, NM(275), SITE(2751), t4307, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_10490, TX(196)) && less(({ const Value t4308[] = {Value(12.0)}; call(r_10484, undefined, t4308, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t4309 = P15_10485; ({ const Value t4310[] = {Value((num(w_10491) * 0.42)), Value((H6_10495 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t4309, NM(113), SITE(2752), t4310, uint32_t(5)); }); });
(void)({ const Value t4311 = P15_10485; ({ const Value t4312[] = {Value(((num(w_10491) * 0.42) + 0.95)), Value((H6_10495 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t4311, NM(262), SITE(2753), t4312, uint32_t(5)); }); });
(void)({ const Value t4313 = P15_10485; ({ const Value t4314[] = {listed({listed({Value(((num(w_10491) * 0.42) + 0.3)), Value((H6_10495 - 2.6))}), listed({Value(((num(w_10491) * 0.42) + 0.95)), Value((H6_10495 - 1.7))}), listed({Value(((num(w_10491) * 0.42) + 1.6)), Value((H6_10495 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t4313, NM(275), SITE(2754), t4314, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_10482, NM(388), SITE(2755)))) {
{
Value names6_10568 = ({ const Value t4317 = ({ const Value t4316 = ({ const Value t4315 = get(o_10482, NM(414), SITE(2756)); truthy(t4315) ? t4315 : element(G.trades_758, k_10490); }); truthy(t4316) ? t4316 : element(G.SHOPS_755, k_10490); }); truthy(t4317) ? t4317 : get(G.SHOPS_755, NM(300), SITE(2757)); }); Value t0_10569 = element(names6_10568, (({ Value t4323 = get(o_10482, NM(407), SITE(2763)); !equal(t4323, ({ 0.0; undefined; })); }) ? ({ Value t4320 = ({ double t4319 = ({ Value t4318 = get(o_10482, NM(407), SITE(2758)); Jmod(num(t4318), num(lengthOf(names6_10568, SITE(2759)))); }); add(Value(t4319), lengthOf(names6_10568, SITE(2760))); }); Jmod(num(t4320), num(lengthOf(names6_10568, SITE(2761)))); }) : double(i32(({ Value t4322 = ({ const Value t4321[] = {Value(13.0)}; call(r_10484, undefined, t4321, uint32_t(1)); }); (num(t4322) * num(lengthOf(names6_10568, SITE(2762)))); })) | i32(0.0)))); Value t_10570 = (truthy(({ const Value t4328 = regex(TX(197), ""); ({ const Value t4329[] = {t0_10569}; invoke(t4328, NM(231), SITE(2768), t4329, uint32_t(1)); }); })) ? ({ Value t4327 = G.INNS_757; element(t4327, Jmod((Jmod(({ double t4326 = (std::floor(({ Value t4325 = ({ const Value t4324 = get(o_10482, NM(407), SITE(2764)); truthy(t4324) ? t4324 : Value(0.0); }); (num(t4325) / num(lengthOf(names6_10568, SITE(2765)))); })) * 3.0); (t4326 + double(i32(num(get(get(K2_10478, NM(150), SITE(2766)), NM(137), SITE(2767)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_10569); double open__10571 = ({ double t4339 = ({ Value t4336 = ({ const Value t4330 = L5_10489; ({ const Value t4331[] = {({ const Value t4332[] = {Value(14.0)}; call(r_10484, undefined, t4332, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4330, NM(132), SITE(2769), t4331, uint32_t(4)); }); }); (num(t4336) * (1.0 - (0.8 * num(({ const Value t4333[] = {get(K2_10478, NM(133), SITE(2770)), add(Value(22.0), ({ const Value t4334[] = {Value(15.0)}; call(r_10484, undefined, t4334, uint32_t(1)); })), add(Value(22.1), ({ const Value t4335[] = {Value(15.0)}; call(r_10484, undefined, t4335, uint32_t(1)); }))}; call(G.ease_263, undefined, t4333, uint32_t(3)); }))))); }); (t4339 * (({ Value t4338 = get(K2_10478, NM(133), SITE(2771)); less(t4338, add(Value(5.0), ({ const Value t4337[] = {Value(15.0)}; call(r_10484, undefined, t4337, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_10572 = ({ Value t4341 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t4341, double(i32((num(({ const Value t4340[] = {Value(16.0)}; call(r_10484, undefined, t4340, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4342 = P15_10485; ({ const Value t4343[] = {Value(0.0), Value((-0.3)), w_10491, Value((g0_10493 + 0.1)), (brick2_10498 ? ({ const Value t4344 = wall6_10497; ({ const Value t4345[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4344, NM(16), SITE(2772), t4345, uint32_t(1)); }); }) : ({ const Value t4346 = wall6_10497; ({ const Value t4347[] = {Value(function(w309, "", 1, {}, 2))}; invoke(t4346, NM(16), SITE(2773), t4347, uint32_t(1)); }); }))}; invoke(t4342, NM(113), SITE(2774), t4343, uint32_t(5)); }); });
Value G21_10573 = ({ const Value t4348[] = {({ const Value t4349[] = {({ const Value t4350 = L5_10489; ({ const Value t4351[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t4350, NM(297), SITE(2775), t4351, uint32_t(1)); }); }), G.WARM4_466, Value((0.62 * open__10571))}; call(mixc17_10488, undefined, t4349, uint32_t(3)); })}; call(css12_10487, undefined, t4348, uint32_t(1)); });
(void)({ const Value t4352 = P15_10485; ({ const Value t4353[] = {Value(0.6), Value(0.5), Value((num(w_10491) * 0.52)), Value(2.2), G21_10573}; invoke(t4352, NM(113), SITE(2776), t4353, uint32_t(5)); }); });
(void)({ const Value t4354 = P15_10485; ({ const Value t4355[] = {Value(((num(w_10491) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G21_10573}; invoke(t4354, NM(113), SITE(2777), t4355, uint32_t(5)); }); });
if (less(w_10491, Value(9.0), 1)) {
(void)({ const Value t4356 = P15_10485; ({ const Value t4357[] = {Value(((num(w_10491) * 0.52) + 2.6)), Value(0.5), Value(((num(w_10491) * 0.48) - 3.2)), Value(2.2), G21_10573}; invoke(t4356, NM(113), SITE(2778), t4357, uint32_t(5)); }); });
}
if (near__10511) {
{
(void)({ const Value t4358[] = {K2_10478, P15_10485, Value(0.6), Value(0.5), Value((num(w_10491) * 0.52)), Value(2.2), made(SHAPE(41), {t_10570, add(get(o_10482, NM(137), SITE(2779)), Value(1.0)), Value(open__10571)})}; call(G.goods_6971, undefined, t4358, uint32_t(7)); });
if (less(w_10491, Value(9.0), 1)) {
(void)({ const Value t4359[] = {K2_10478, P15_10485, Value(((num(w_10491) * 0.52) + 2.6)), Value(0.5), Value(((num(w_10491) * 0.48) - 3.2)), Value(2.2), made(SHAPE(41), {t_10570, add(get(o_10482, NM(137), SITE(2780)), Value(2.0)), Value(open__10571)})}; call(G.goods_6971, undefined, t4359, uint32_t(7)); });
}
(void)({ const Value t4360 = P15_10485; ({ const Value t4361[] = {listed({listed({listed({Value((0.6 + (num(w_10491) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_10491) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4360, NM(276), SITE(2781), t4361, uint32_t(3)); }); });
}
}
if (less(({ const Value t4362[] = {Value(17.0)}; call(r_10484, undefined, t4362, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t4363 = P15_10485; ({ const Value t4364[] = {Value(0.3), Value(3.36), Value((num(w_10491) - 0.6)), Value(0.7), q2_10572}; invoke(t4363, NM(113), SITE(2782), t4364, uint32_t(5)); }); });
{ double e_10576 = 0.0;
for (; (e_10576 < 8.0); (e_10576 = (e_10576 + 1.0))) {
(void)({ const Value t4366 = P15_10485; ({ const Value t4367[] = {listed({listed({Value((0.4 + (({ double t4368 = (num(w_10491) - 0.8); (t4368 * e_10576); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t4369 = (num(w_10491) - 0.8); (t4369 * (e_10576 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t4370 = (num(w_10491) - 0.2); (t4370 * (e_10576 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t4371 = (num(w_10491) - 0.2); (t4371 * e_10576); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_10576) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_10572), Value(false)}; invoke(t4366, NM(275), SITE(2783), t4367, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t4372 = P15_10485; ({ const Value t4373[] = {Value(0.3), Value(2.85), Value((num(w_10491) - 0.6)), Value(0.75), q2_10572}; invoke(t4372, NM(113), SITE(2784), t4373, uint32_t(5)); }); });
}
(void)({ const Value t4376 = ({ const Value t4374 = K2_10478; ({ const Value t4375[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_10481) * 1.9)))), Value(700.0)}; invoke(t4374, NM(312), SITE(2785), t4375, uint32_t(2)); }); }); set(c2_10486, NM(26), t4376, SITE(2786)); t4376; });
if (({ Value t4379 = get(({ const Value t4377 = c2_10486; ({ const Value t4378[] = {t_10570}; invoke(t4377, NM(28), SITE(2787), t4378, uint32_t(1)); }); }), NM(29), SITE(2788)); less(t4379, Value(((num(w_10491) * m3_10481) - 8.0)), 0); })) {
{
(void)({ const Value t4380 = TX(11); set(c2_10486, NM(31), t4380, SITE(2789)); t4380; });
(void)({ const Value t4382 = ({ const Value t4381[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L5_10489, NM(293), SITE(2790))), open__10571))))}; call(css12_10487, undefined, t4381, uint32_t(2)); }); set(c2_10486, NM(27), t4382, SITE(2791)); t4382; });
(void)({ const Value t4383 = c2_10486; ({ const Value t4384[] = {t_10570, ({ const Value t4385 = P15_10485; ({ const Value t4386[] = {Value((num(w_10491) / 2.0))}; invoke(t4385, NM(114), SITE(2792), t4386, uint32_t(1)); }); }), ({ const Value t4387 = P15_10485; ({ const Value t4388[] = {Value((less(({ const Value t4389[] = {Value(17.0)}; call(r_10484, undefined, t4389, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t4387, NM(271), SITE(2793), t4388, uint32_t(1)); }); })}; invoke(t4383, NM(33), SITE(2794), t4384, uint32_t(3)); }); });
(void)({ const Value t4390 = TX(13); set(c2_10486, NM(31), t4390, SITE(2795)); t4390; });
}
}
}
} else {
{
double a2_10577 = ((d_10505 * double(i32(nx_10504) >> (u32(1.0) & 31))) + ((d_10505 - 1.2) / 2.0));
(void)({ const Value t4391 = P15_10485; ({ const Value t4392[] = {Value(a2_10577), Value(0.0), Value(1.2), Value(2.2), ({ Value t4394 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t4394, double(i32((num(({ const Value t4393[] = {Value(18.0)}; call(r_10484, undefined, t4393, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t4391, NM(113), SITE(2796), t4392, uint32_t(5)); }); });
if (equal(k_10490, TX(188))) {
(void)({ const Value t4395 = P15_10485; ({ const Value t4396[] = {Value((a2_10577 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t4395, NM(113), SITE(2797), t4396, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 20538
Value w346(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_10779 = c.fn->held_()[0]; const Value floor9_10791 = c.fn->held_()[1]; Box* trend_10790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R5_10776 = c.fn->held_()[3]; Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_10774 = c.fn->held_()[5];  Value x2_10865 = c[0]; Value i_10866 = c[1]; 
double w_10867 = ({ double t5134 = ({ Value t5133 = ({ const Value t5131[] = {x2_10865, Value(0.0), Value(2500.0)}; call(G.ease_263, undefined, t5131, uint32_t(3)); }); (num(t5133) * num(({ const Value t5132[] = {Value((num(L5_10779) - num(x2_10865))), Value(0.0), Value(2500.0)}; call(G.ease_263, undefined, t5132, uint32_t(3)); }))); }); (t5134 * num(f344(x2_10865, seed2_10706, id_10774))); });
return Value(Jmax(num(floor9_10791), num(({ Value t5141 = ({ const Value t5135[] = {x2_10865}; call(trend_10790->v, undefined, t5135, uint32_t(1)); }); add(t5141, Value((w_10867 * ({ double t5140 = ({ Value t5137 = get(R5_10776, NM(513), SITE(3258)); (num(t5137) * num(({ const Value t5136[] = {seed2_10706->v, add(Value(300.0), id_10774), Value(((num(x2_10865) / num(get(R5_10776, NM(71), SITE(3259)))) * 2.0))}; call(G.noise_265, undefined, t5136, uint32_t(3)); }))); }); (t5140 + ({ Value t5139 = get(R5_10776, NM(514), SITE(3260)); (num(t5139) * ((num(({ const Value t5138[] = {seed2_10706->v, Value(52.0), id_10774, i_10866}; call(G.hash_264, undefined, t5138, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// plain11 20590
Value f350(Value x2_10890, double m3_10795, Value X_10793, Value E2_10801, Value H6_10799, Value G21_10800) { Globals& G = *now_; 
double a2_10891 = 0.0; double b_10892 = m3_10795;
while ((({ double t5160 = b_10892; (t5160 - a2_10891); }) > 1.0)) {
{
double q2_10898 = double(i32(({ double t5161 = a2_10891; (t5161 + b_10892); })) >> (u32(1.0) & 31));
if (less(element(X_10793, q2_10898), x2_10890, 2)) {
(void)(a2_10891 = q2_10898);
} else {
(void)(b_10892 = q2_10898);
}
}
}
double i_10893 = (truthy(({ const Value t5165 = element(E2_10801, a2_10891); !truthy(t5165) ? t5165 : Value(less(x2_10890, ({ Value t5164 = element(X_10793, a2_10891); add(t5164, element(E2_10801, a2_10891)); }), 0)); })) ? a2_10891 : (truthy(({ const Value t5163 = element(E2_10801, b_10892); !truthy(t5163) ? t5163 : Value(less(x2_10890, Value(({ Value t5162 = element(X_10793, b_10892); (num(t5162) - num(element(E2_10801, b_10892))); })), 1)); })) ? b_10892 : (-1.0)));
if ((i_10893 < 0.0)) {
return listed({({ Value t5167 = element(H6_10799, a2_10891); add(t5167, Value(({ Value t5166 = element(G21_10800, a2_10891); (num(t5166) * (num(x2_10890) - num(element(X_10793, a2_10891)))); }))); }), element(G21_10800, a2_10891), Value(0.0)});
}
Value e_10894 = element(E2_10801, i_10893); Value t_10895 = ({ const Value t5168[] = {Value(({ Value t5169 = add(Value((num(x2_10890) - num(element(X_10793, i_10893)))), e_10894); (num(t5169) / (2.0 * num(e_10894))); }))}; call(G.clamp4_260, undefined, t5168, uint32_t(1)); }); Value g0_10896 = element(G21_10800, (i_10893 - 1.0)); double dg_10897 = (num(element(G21_10800, i_10893)) - num(g0_10896));
return listed({Value(({ double t5174 = ({ double t5171 = ({ Value t5170 = element(H6_10799, i_10893); (num(t5170) - (num(g0_10896) * num(e_10894))); }); (t5171 + (((num(g0_10896) * 2.0) * num(e_10894)) * num(t_10895))); }); (t5174 + ({ double t5173 = ((dg_10897 * 2.0) * num(e_10894)); (t5173 * num(({ const Value t5172[] = {t_10895}; call(G.area2_808, undefined, t5172, uint32_t(1)); }))); })); })), add(g0_10896, Value((dg_10897 * num(({ const Value t5175[] = {t_10895}; call(G.S2_262, undefined, t5175, uint32_t(1)); }))))), Value(({ double t5177 = ({ double t5176 = ((dg_10897 * 6.0) * num(t_10895)); (t5176 * (1.0 - num(t_10895))); }); (t5177 / (2.0 * num(e_10894))); }))});
}
// set8 20858
Value f401(Value x_11089, Value z_11090, double e_11091, Value i_11092, Value was_11080, Value put7_11073, Value what_11074, Box* seed2_10706, Value out10_11072) { 
(void)({ const Value t5352 = was_11080; ({ const Value t5353[] = {x_11089}; invoke(t5352, NM(2), SITE(3392), t5353, uint32_t(1)); }); });
(void)({ const Value t5354[] = {TX(204), x_11089, made(SHAPE(56), {what_11074, z_11090, Value(std::floor((1000000.0 * num(f397(e_11091, i_11092, seed2_10706, out10_11072))))), TX(2)})}; call(put7_11073, undefined, t5354, uint32_t(3)); });
return undefined;
}
// room9 20482
double f431(Value c2_11192, Box* REG_10709) { 
Value R5_11193 = element(REG_10709->v, get(c2_11192, NM(120), SITE(3522)));
return (truthy(get(R5_11193, NM(461), SITE(3527))) ? 1000000000.0 : ({ double t5510 = ((num((truthy(get(R5_11193, NM(458), SITE(3525))) ? Value(Jmin(num(get(R5_11193, NM(251), SITE(3523))), 4.5)) : get(R5_11193, NM(251), SITE(3524)))) / 100.0) * 0.7); (t5510 * Jmax(200.0, (num(get(c2_11192, NM(192), SITE(3526))) - 1300.0))); }));
}
// joint3 20490
Value f434(Value c2_11198, Box* levels_10717, Box* wished_10730, Box* REG_10709, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706) { 
return ({ Value t5511 = f429(get(c2_11198, NM(382), SITE(3528)), levels_10717, wished_10730, REG_10709, journeys9_10716, JOURNEYS_10710, seed2_10706); element(t5511, get(c2_11198, NM(141), SITE(3529))); });
}
// sh3 21593
Value f520(Value d_11683, double a2_11684, double b_11685, Value P15_11671) { 
return ({ const Value t6111 = P15_11671; ({ const Value t6112[] = {d_11683, Value(a2_11684), Value(b_11685), listed({listed({Value(0.0), TX(246), Value(0.36)}), listed({Value(0.6), TX(246), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t6111, NM(266), SITE(3940), t6112, uint32_t(4)); }); });
}
// function 34924
Value w842(const Call& c) { (void)c;   const Value kit5_14069 = c.fn->held_()[0]; const Value o_14039 = c.fn->held_()[1]; const Value Rh_14084 = c.fn->held_()[2]; const Value L5_14075 = c.fn->held_()[3];   
return f846(kit5_14069, get(o_14039, NM(58), SITE(8061)), Rh_14084, false, L5_14075);
}
// bigball 35388
Value w895(const Call& c) { (void)c;   const Value disc_14207 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value it_14213 = c.fn->held_()[3];   
return ({ const Value t12407[] = {add(x_14211, Value(0.1)), add(y_14212, Value(0.02)), Value(0.2), it_14213}; call(disc_14207, undefined, t12407, uint32_t(4)); });
}
// function 37024
Value w989(const Call& c) { (void)c;     Value p_14746 = c[0]; 
return Value((less(p_14746, Value(0.5), 0) ? (1.0 - (num(p_14746) * 4.0)) : ((-3.0) + (num(p_14746) * 4.0))));
}
// run9 38108
Value f1024(double off3_15071, double a2_15072, double b_15073, double x02_15074, double x12_15075, double lift6_15076, double f3_15050, double big4_15051) { Globals& G = *now_; 
double u_15077 = Jmod((Jmod((f3_15050 - off3_15071), 1.0) + 1.0), 1.0);
if (((u_15077 >= a2_15072) && (u_15077 < b_15073))) {
return listed({Value((num(({ const Value t15841[] = {Value(x02_15074), Value(x12_15075), Value(((u_15077 - a2_15072) / (b_15073 - a2_15072)))}; call(G.mix3_261, undefined, t15841, uint32_t(3)); })) * big4_15051)), Value(0.0), Value(((u_15077 - a2_15072) / (b_15073 - a2_15072)))});
}
double v_15078 = (((u_15077 < a2_15072) ? ((u_15077 + 1.0) - b_15073) : (u_15077 - b_15073)) / ((1.0 - b_15073) + a2_15072)); double e_15079 = ((v_15078 * v_15078) * (3.0 - (2.0 * v_15078)));
return listed({Value((num(({ const Value t15842[] = {Value(x12_15075), Value(x02_15074), Value(e_15079)}; call(G.mix3_261, undefined, t15842, uint32_t(3)); })) * big4_15051)), Value(((lift6_15076 * num(({ const Value t15843[] = {Value((v_15078 * num(G.PI5_1378)))}; call(G.sin4_1373, undefined, t15843, uint32_t(1)); }))) * big4_15051)), Value((1.0 - v_15078))});
}
// function 38991
Value w1045(const Call& c) { Globals& G = *now_; (void)c;   const Value i_15256 = c.fn->held_()[0]; const Value side8_15267 = c.fn->held_()[1];  Value X_15269 = c[0]; 
return Value((({ double t16343 = ((num(X_15269) - num(get(i_15256, NM(78), SITE(10629)))) * num(side8_15267)); less(Value(t16343), add(get(G.STOP_824, NM(543), SITE(10630)), Value(2.0)), 1); }) && ({ Value t16345 = ({ const Value t16344[] = {Value((num(X_15269) - num(get(i_15256, NM(78), SITE(10631)))))}; call(G.abs4_1449, undefined, t16344, uint32_t(1)); }); less(t16345, add(get(G.STOP_824, NM(131), SITE(10632)), Value(30.0)), 0); })));
}
// function 42086
static Sleeper g1273(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16343 = c[0]; 
Value l_16344 = ({ const Value t19453[] = {S37_16343, listed({TX(1110), TX(1345), TX(40)}), Value(3.0)}; call(G.group2_1589, undefined, t19453, uint32_t(3)); });
(void)(co_await Each{({ const Value t19454 = S37_16343; ({ Arr* t19455 = array(1); spread(t19455, ({ const Value t19456 = l_16344; ({ const Value t19457[] = {Value(function(w1274, "", 2, {S37_16343}, 2))}; invoke(t19456, NM(16), SITE(12573), t19457, uint32_t(1)); }); })); const Value t19455r = invoke(t19454, NM(300), SITE(12574), t19455->a, uint32_t(t19455->n)); keep(t19455); t19455r; }); })});
(void)({ const double t19458 = 1.0; set(element(l_16344, 0.0), NM(145), Value(t19458), SITE(12575)); t19458; });
(void)({ Value t19461 = element(l_16344, 1.0); ({ const double t19460 = ({ const double t19459 = (-1.0); set(element(l_16344, 2.0), NM(145), Value(t19459), SITE(12576)); t19459; }); set(t19461, NM(145), Value(t19460), SITE(12577)); t19460; }); });
{ double i_16347 = 0.0;
for (; (i_16347 < 4.0); (i_16347 = (i_16347 + 1.0))) {
{
(void)(co_await Each{({ const Value t19463 = S37_16343; ({ const Value t19464[] = {({ const Value t19465 = element(l_16344, 0.0); ({ const Value t19466[] = {TX(1113), ({ const Value t19467 = S37_16343; ({ const Value t19468[] = {Value(3.0), Value(6.0)}; invoke(t19467, NM(146), SITE(12578), t19468, uint32_t(2)); }); })}; invoke(t19465, NM(1093), SITE(12579), t19466, uint32_t(2)); }); }), ({ const Value t19469 = element(l_16344, 1.0); ({ const Value t19470[] = {({ const Value t19471 = S37_16343; ({ const Value t19472[] = {TX(828), TX(67), TX(1300)}; invoke(t19471, NM(1090), SITE(12580), t19472, uint32_t(3)); }); }), ({ const Value t19473 = S37_16343; ({ const Value t19474[] = {Value(3.0), Value(6.0)}; invoke(t19473, NM(146), SITE(12581), t19474, uint32_t(2)); }); })}; invoke(t19469, NM(1093), SITE(12582), t19470, uint32_t(2)); }); }), ({ const Value t19475 = element(l_16344, 2.0); ({ const Value t19476[] = {({ const Value t19477 = S37_16343; ({ const Value t19478[] = {TX(1346), TX(1300), TX(1025)}; invoke(t19477, NM(1090), SITE(12583), t19478, uint32_t(3)); }); }), ({ const Value t19479 = S37_16343; ({ const Value t19480[] = {Value(3.0), Value(6.0)}; invoke(t19479, NM(146), SITE(12584), t19480, uint32_t(2)); }); }), made(SHAPE(169), {(truthy(({ const Value t19481 = S37_16343; ({ const Value t19482[] = {Value(0.4)}; invoke(t19481, NM(254), SITE(12585), t19482, uint32_t(1)); }); })) ? TX(977) : ({ 0.0; undefined; }))})}; invoke(t19475, NM(1093), SITE(12586), t19476, uint32_t(3)); }); })}; invoke(t19463, NM(300), SITE(12587), t19464, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t19483 = S37_16343; ({ Arr* t19484 = array(1); spread(t19484, ({ const Value t19485 = l_16344; ({ const Value t19486[] = {Value(function(w1275, "", 1, {}, 2))}; invoke(t19485, NM(16), SITE(12588), t19486, uint32_t(1)); }); })); const Value t19484r = invoke(t19483, NM(300), SITE(12589), t19484->a, uint32_t(t19484->n)); keep(t19484); t19484r; }); })});
(void)({ const Value t19487 = S37_16343; ({ const Value t19488[] = {TX(1084), Value((-18.0)), element(l_16344, 0.0)}; invoke(t19487, NM(1075), SITE(12590), t19488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19489 = S37_16343; ({ Arr* t19490 = array(1); spread(t19490, ({ const Value t19491 = l_16344; ({ const Value t19492[] = {Value(function(w1276, "", 1, {}, 2))}; invoke(t19491, NM(16), SITE(12591), t19492, uint32_t(1)); }); })); const Value t19490r = invoke(t19489, NM(300), SITE(12592), t19490->a, uint32_t(t19490->n)); keep(t19490); t19490r; }); })});
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42182
static Sleeper g1291(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16376 = c[0]; 
Value a2_16377 = ({ const Value t19710 = S37_16376; ({ const Value t19711[] = {TX(1035), TX(13)}; invoke(t19710, NM(1091), SITE(12735), t19711, uint32_t(2)); }); });
(void)({ const Value t19712 = TX(1027); set(a2_16377, NM(58), t19712, SITE(12736)); t19712; });
(void)(co_await Each{({ const Value t19713 = a2_16377; ({ const Value t19714[] = {get(S37_16376, NM(7), SITE(12737)), get(S37_16376, NM(139), SITE(12738))}; invoke(t19713, NM(1089), SITE(12739), t19714, uint32_t(2)); }); })});
(void)({ const double t19715 = 1.0; set(a2_16377, NM(145), Value(t19715), SITE(12740)); t19715; });
(void)(co_await Each{({ const Value t19716 = a2_16377; ({ const Value t19717[] = {TX(1026), ({ const Value t19718 = S37_16376; ({ const Value t19719[] = {Value(4.0), Value(7.0)}; invoke(t19718, NM(146), SITE(12741), t19719, uint32_t(2)); }); }), made(SHAPE(169), {TX(1027)})}; invoke(t19716, NM(1093), SITE(12742), t19717, uint32_t(3)); }); })});
Value g_16378 = ({ const Value t19720 = S37_16376; ({ const Value t19721[] = {TX(1355), null, made(SHAPE(278), {add(get(S37_16376, NM(7), SITE(12743)), Value(9.0)), Value((num(get(S37_16376, NM(139), SITE(12744))) - 0.1)), Value(5.5), Value((-1.0)), TX(1356)})}; invoke(t19720, NM(1092), SITE(12745), t19721, uint32_t(3)); }); });
(void)({ const Value t19722 = S37_16376; ({ const Value t19723[] = {(equal(get(get(S37_16376, NM(586), SITE(12746)), NM(79), SITE(12747)), TX(36)) ? TX(1357) : TX(1358)), Value((-12.0)), g_16378}; invoke(t19722, NM(1075), SITE(12748), t19723, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19724 = g_16378; ({ const Value t19725[] = {add(get(S37_16376, NM(7), SITE(12749)), Value(0.3)), Value(1.4), made(SHAPE(279), {Value(true), Value(false), Value(6.0)})}; invoke(t19724, NM(1108), SITE(12750), t19725, uint32_t(3)); }); })});
(void)({ const Value t19726 = ({ 0.0; undefined; }); set(a2_16377, NM(58), t19726, SITE(12751)); t19726; });
(void)({ const Value t19727 = S37_16376; ({ const Value t19728[] = {({ const Value t19729 = a2_16377; ({ const Value t19730[] = {TX(1359), Value(2.2)}; invoke(t19729, NM(1093), SITE(12752), t19730, uint32_t(2)); }); })}; invoke(t19727, NM(343), SITE(12753), t19728, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19731 = g_16378; ({ const Value t19732[] = {Value((num(get(S37_16376, NM(7), SITE(12754))) - 11.0)), Value(7.0), made(SHAPE(279), {Value(true), Value(false), Value(6.5)})}; invoke(t19731, NM(1108), SITE(12755), t19732, uint32_t(3)); }); })});
(void)({ const bool t19733 = true; set(g_16378, NM(1097), Value(t19733), SITE(12756)); t19733; });
(void)(co_await Each{({ const Value t19734 = a2_16377; ({ const Value t19735[] = {TX(1286), Value(1.6)}; invoke(t19734, NM(1093), SITE(12757), t19735, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19736 = a2_16377; ({ const Value t19737[] = {TX(1283), Value(2.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t19736, NM(1093), SITE(12758), t19737, uint32_t(3)); }); })});
if (truthy(({ const Value t19738 = S37_16376; ({ const Value t19739[] = {Value(0.5)}; invoke(t19738, NM(254), SITE(12759), t19739, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19740 = a2_16377; ({ const Value t19741[] = {Value(9.0)}; invoke(t19740, NM(388), SITE(12760), t19741, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t19742 = a2_16377; ({ const Value t19743[] = {Value(1.0)}; invoke(t19742, NM(590), SITE(12761), t19743, uint32_t(1)); }); })});
co_return undefined;
}
Value w1291(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1291(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44549
static Sleeper g1605(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_17084 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_17082 = c.fn->held_()[1]; const Value b_17083 = c.fn->held_()[2];  
while (truthy(on13_17084->v)) {
{
(void)({ const Value t24716 = l_17082; ({ const Value t24717[] = {Value(function(w1606, "", 2, {b_17083}, 2))}; invoke(t24716, NM(21), SITE(16107), t24717, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1605(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1605(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 49696
Value w1813(const Call& c) { (void)c;   const Value c2_17851 = c.fn->held_()[0]; const Value q2_17857 = c.fn->held_()[1]; const double turn7_17876 = num(c.fn->held_()[2]); const Value f3_17908 = c.fn->held_()[3];   
(void)({ const Value t28557 = c2_17851; ({ Arr* t28558 = array(1); spread(t28558, get(q2_17857, NM(254), SITE(18775))); const Value t28558r = invoke(t28557, NM(201), SITE(18776), t28558->a, uint32_t(t28558->n)); keep(t28558); t28558r; }); });
(void)({ const Value t28559 = c2_17851; ({ const Value t28560[] = {Value(turn7_17876)}; invoke(t28559, NM(629), SITE(18777), t28560, uint32_t(1)); }); });
(void)call(f3_17908, undefined, nullptr, uint32_t(0));
return undefined;
}
// above 51918
Value f1859(Value K2_18469, double on13_18470, Value rain2_18471) { Globals& G = *now_; 
if ((on13_18470 < 0.02)) {
return undefined;
}
const Value t29637 = K2_18469; needObject(t29637); Value c2_18472 = get(t29637, NM(160), SITE(19418)); Value css12_18473 = get(t29637, NM(263), SITE(19419)); Value mixc17_18474 = get(t29637, NM(264), SITE(19420)); Value L5_18475 = get(t29637, NM(192), SITE(19421)); Value box11_18476 = get(t29637, NM(113), SITE(19422)); Value right2_18477 = get(t29637, NM(327), SITE(19423)); Value yh_18478 = get(t29637, NM(814), SITE(19424)); Value el2_18479 = get(L5_18475, NM(350), SITE(19425)); Value P15_18480 = ({ const Value t29638[] = {K2_18469}; call(G.place2_1782, undefined, t29638, uint32_t(1)); }); Value up6_18481 = ({ const Value t29639[] = {el2_18479, Value((-5.0)), Value(6.0)}; call(G.ease_263, undefined, t29639, uint32_t(3)); }); double low9_18482 = ({ Value t29642 = ({ const Value t29640[] = {el2_18479, Value((-5.0)), Value(0.0)}; call(G.ease_263, undefined, t29640, uint32_t(3)); }); (num(t29642) * (1.0 - num(({ const Value t29641[] = {el2_18479, Value(7.0), Value(17.0)}; call(G.ease_263, undefined, t29641, uint32_t(3)); })))); }); double w_18483 = (num(right2_18477) - num(get(box11_18476, NM(7), SITE(19426)))); double dim15_18484 = (1.0 - (0.55 * num(rain2_18471)));
Value base11_18485 = ({ const Value t29643[] = {({ const Value t29644 = L5_18475; ({ const Value t29645[] = {Value(0.0), Value(22.0)}; invoke(t29644, NM(347), SITE(19427), t29645, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_18481)) * dim15_18484) * (1.0 - (0.5 * low9_18482))))}; call(mixc17_18474, undefined, t29643, uint32_t(3)); }); Value hor_18486 = ({ const Value t29646[] = {({ const Value t29647[] = {({ const Value t29648 = L5_18475; ({ const Value t29649[] = {Value(0.0), Value(3.0)}; invoke(t29648, NM(347), SITE(19428), t29649, uint32_t(2)); }); }), base11_18485, Value(0.4)}; call(mixc17_18474, undefined, t29647, uint32_t(3)); }), get(L5_18475, NM(262), SITE(19429)), Value(((0.16 * low9_18482) * dim15_18484))}; call(mixc17_18474, undefined, t29646, uint32_t(3)); }); Value g_18487 = ({ const Value t29650 = c2_18472; ({ const Value t29651[] = {Value(0.0), get(box11_18476, NM(8), SITE(19430)), Value(0.0), yh_18478}; invoke(t29650, NM(295), SITE(19431), t29651, uint32_t(4)); }); });
(void)({ const Value t29652 = g_18487; ({ const Value t29653[] = {Value(0.0), ({ const Value t29654[] = {base11_18485, Value((0.92 * on13_18470))}; call(css12_18473, undefined, t29654, uint32_t(2)); })}; invoke(t29652, NM(45), SITE(19432), t29653, uint32_t(2)); }); });
(void)({ const Value t29655 = g_18487; ({ const Value t29656[] = {Value(0.62), ({ const Value t29657[] = {base11_18485, Value((0.88 * on13_18470))}; call(css12_18473, undefined, t29657, uint32_t(2)); })}; invoke(t29655, NM(45), SITE(19433), t29656, uint32_t(2)); }); });
(void)({ const Value t29658 = g_18487; ({ const Value t29659[] = {Value(1.0), ({ const Value t29660[] = {hor_18486, Value((0.3 * on13_18470))}; call(css12_18473, undefined, t29660, uint32_t(2)); })}; invoke(t29658, NM(45), SITE(19434), t29659, uint32_t(2)); }); });
(void)({ const Value t29661 = g_18487; set(c2_18472, NM(27), t29661, SITE(19435)); t29661; });
(void)({ const Value t29662 = c2_18472; ({ const Value t29663[] = {get(box11_18476, NM(7), SITE(19436)), get(box11_18476, NM(8), SITE(19437)), Value(w_18483), Value((num(yh_18478) - num(get(box11_18476, NM(8), SITE(19438)))))}; invoke(t29662, NM(46), SITE(19439), t29663, uint32_t(4)); }); });
double k_18488 = ({ double t29665 = ((on13_18470 * dim15_18484) * num(get(P15_18480, NM(218), SITE(19440)))); (t29665 * num(({ const Value t29664[] = {el2_18479, Value((-4.0)), Value(2.0)}; call(G.ease_263, undefined, t29664, uint32_t(3)); }))); });
if ((k_18488 > 0.02)) {
{
double R5_18489 = (Jmax(w_18483, (num(yh_18478) - num(get(box11_18476, NM(8), SITE(19441))))) * 0.8); Value r_18490 = ({ const Value t29666 = c2_18472; ({ const Value t29667[] = {get(P15_18480, NM(114), SITE(19442)), get(P15_18480, NM(271), SITE(19443)), Value(0.0), get(P15_18480, NM(114), SITE(19444)), get(P15_18480, NM(271), SITE(19445)), Value(R5_18489)}; invoke(t29666, NM(44), SITE(19446), t29667, uint32_t(6)); }); }); Value q2_18491 = ({ const Value t29668[] = {get(L5_18475, NM(262), SITE(19447)), G.WHITE9_1772, Value((0.35 + (0.35 * num(({ const Value t29669[] = {el2_18479, Value(6.0), Value(25.0)}; call(G.ease_263, undefined, t29669, uint32_t(3)); })))))}; call(mixc17_18474, undefined, t29668, uint32_t(3)); });
for (Walk t29670(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t29670.next();) { const Value t29671 = listOf(t29670.now()); Value u_18492 = element(t29671, 0.0); Value a2_18493 = element(t29671, 1.0);
(void)({ const Value t29672 = r_18490; ({ const Value t29673[] = {u_18492, ({ const Value t29674[] = {q2_18491, Value((num(a2_18493) * k_18488))}; call(css12_18473, undefined, t29674, uint32_t(2)); })}; invoke(t29672, NM(45), SITE(19448), t29673, uint32_t(2)); }); });
}
(void)({ const Value t29675 = r_18490; set(c2_18472, NM(27), t29675, SITE(19449)); t29675; });
(void)({ const Value t29676 = c2_18472; ({ const Value t29677[] = {get(box11_18476, NM(7), SITE(19450)), get(box11_18476, NM(8), SITE(19451)), Value(w_18483), Value((num(yh_18478) - num(get(box11_18476, NM(8), SITE(19452)))))}; invoke(t29676, NM(46), SITE(19453), t29677, uint32_t(4)); }); });
}
}
return undefined;
}
// filled3 58311
Value f2054(Value on13_20120, Value Q6_20009, Value c2_19997, Value PX_19998, Value X02_20011, Value dX_20013, Box* mid5_20037, Value PY_19999, Value H6_20015, Value css12_20001, Value M7_20010, Value bare6_20023, Value mixc17_20002, Value L5_20003) { 
for (Walk t32744(listed({listed({Value((-1.0)), Value(1.0)})})); t32744.next();) { const Value t32745 = listOf(t32744.now()); Value b_20121 = element(t32745, 0.0); Value a2_20122 = element(t32745, 1.0);
{
Box* l_20123 = box(Value(array()));

{ double i_20130 = 0.0;
for (; less(Value(i_20130), M7_20010, 2); (i_20130 = (i_20130 + 1.0))) {
if (truthy(({ const Value t32748 = ({ const Value t32747[] = {element(Q6_20009, i_20130)}; call(on13_20120, undefined, t32747, uint32_t(1)); }); !truthy(t32748) ? t32748 : Value(!truthy(element(bare6_20023, i_20130))); }))) {
(void)({ const Value t32749 = l_20123->v; ({ const Value t32750[] = {Value(i_20130)}; invoke(t32749, NM(2), SITE(21382), t32750, uint32_t(1)); }); });
} else {
(void)f2056(l_20123, c2_19997, PX_19998, X02_20011, dX_20013, mid5_20037, Q6_20009, a2_20122, PY_19999, H6_20015, b_20121, css12_20001, mixc17_20002, L5_20003);
}
} }
(void)f2056(l_20123, c2_19997, PX_19998, X02_20011, dX_20013, mid5_20037, Q6_20009, a2_20122, PY_19999, H6_20015, b_20121, css12_20001, mixc17_20002, L5_20003);
}
}
return undefined;
}
// function 59493
Value w2140(const Call& c) { (void)c;   const double f3_20902 = num(c.fn->held_()[0]);  Value e_20903 = c[0]; 
return Value((num(e_20903) * f3_20902));
}
// arm3 59495
Value f2146(double s2_20916, double ex_20917, double ey_20918, double hx8_20919, double hy2_20920, double sh3_20885, Value sleeve2_20889, Value worn4_20880, Value top3_20872, Value skin4_20869, Value hand7_20890, double lean5_20887, double hip_20884, Value L5_20877, double n3_20856) { Globals& G = *now_; 
(void)f2142(listed({listed({Value(((s2_20916 * 0.19) + f2145(sh3_20885, lean5_20887, hip_20884))), Value((sh3_20885 - 0.05))}), listed({Value(ex_20917), Value(ey_20918)})}), 0.1, sleeve2_20889, L5_20877);
(void)({ Value t34152 = listed({listed({Value(ex_20917), Value(ey_20918)}), listed({Value(hx8_20919), Value(hy2_20920)})}); f2142(t34152, 0.085, ((((equal(worn4_20880, TX(1881)) || equal(worn4_20880, TX(1882))) || equal(worn4_20880, TX(1879))) || (((less(f2141(6.0, n3_20856), Value(0.5), 3) && !truthy(element(G.LONG5_2101, worn4_20880))) && !equal(worn4_20880, TX(668))) && !equal(worn4_20880, TX(1872)))) ? top3_20872 : skin4_20869), L5_20877); });
(void)f2143(hx8_20919, hy2_20920, 0.055, 0.055, skin4_20869, L5_20877);
(void)({ const Value t34153 = hand7_20890; ({ const Value t34154[] = {listed({Value(hx8_20919), Value(hy2_20920)})}; invoke(t34153, NM(2), SITE(22032), t34154, uint32_t(1)); }); });
return undefined;
}
// function 61699
Value w2168(const Call& c) { (void)c;   const Value q2_21058 = c.fn->held_()[0]; const Value L5_21056 = c.fn->held_()[1]; const Value out10_21055 = c.fn->held_()[2];  Value i_21089 = c[0]; Value X_21090 = c[1]; Value h4_21091 = c[2]; 
if (({ Value t34473 = ({ const Value t34472[] = {Value(0.0)}; call(h4_21091, undefined, t34472, uint32_t(1)); }); less(t34473, Value((equal(q2_21058, TX(40)) ? 0.75 : 0.2)), 0); })) {
{
Value o_21092 = ({ Value t34475 = add(L5_21056, Value(1.0)); add(t34475, Value((7.0 * num(({ const Value t34474[] = {Value(1.0)}; call(h4_21091, undefined, t34474, uint32_t(1)); }))))); }); Value l_21093 = Value(array());
{ double k_21094 = 0.0;
for (; (k_21094 < 4.0); (k_21094 = (k_21094 + 1.0))) {
(void)({ const Value t34477 = l_21093; ({ const Value t34478[] = {listed({add(X_21090, Value(({ double t34480 = k_21094; (t34480 * (1.0 + (2.0 * num(({ const Value t34479[] = {Value(2.0)}; call(h4_21091, undefined, t34479, uint32_t(1)); }))))); }))), add(o_21092, Value(((num(({ const Value t34481[] = {Value(3.0), Value(k_21094)}; call(h4_21091, undefined, t34481, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t34477, NM(2), SITE(22170), t34478, uint32_t(1)); }); });
} }
(void)({ const Value t34482 = out10_21055; ({ const Value t34483[] = {made(SHAPE(412), {l_21093, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t34482, NM(2), SITE(22171), t34483, uint32_t(1)); }); });
}
}
if (({ Value t34485 = ({ const Value t34484[] = {Value(4.0)}; call(h4_21091, undefined, t34484, uint32_t(1)); }); less(t34485, Value((equal(q2_21058, TX(40)) ? 0.22 : 0.3)), 0); })) {
{
Value o_21095 = ({ Value t34487 = add(L5_21056, Value(0.4)); add(t34487, Value((6.4 * num(({ const Value t34486[] = {Value(5.0)}; call(h4_21091, undefined, t34486, uint32_t(1)); }))))); }); double v_21096 = (less(({ const Value t34488[] = {Value(6.0)}; call(h4_21091, undefined, t34488, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_21097 = (1.2 + (1.8 * num(({ const Value t34489[] = {Value(7.0)}; call(h4_21091, undefined, t34489, uint32_t(1)); })))); double k_21098 = (2.0 + (5.0 * num(({ const Value t34490[] = {Value(8.0)}; call(h4_21091, undefined, t34490, uint32_t(1)); }))));
(void)({ const Value t34491 = out10_21055; ({ const Value t34492[] = {made(SHAPE(411), {listed({listed({X_21090, o_21095}), listed({add(X_21090, Value(k_21098)), o_21095}), listed({add(X_21090, Value(k_21098)), add(o_21095, Value(w_21097))}), listed({X_21090, add(o_21095, Value(w_21097))})}), listed({Value(v_21096), Value(v_21096), Value(v_21096)})})}; invoke(t34491, NM(2), SITE(22172), t34492, uint32_t(1)); }); });
}
}
return undefined;
}
// crowd2 61968
Value f2205(Value w_21337, Value g_21338, Value ground7_21339) { Globals& G = *now_; 
Value k_21340 = ({ const Value t34738 = G.KEPT4_2148; ({ const Value t34739[] = {g_21338}; invoke(t34738, NM(197), SITE(22217), t34739, uint32_t(1)); }); });
if (truthy(k_21340)) {
return k_21340;
}
(void)(k_21340 = made(SHAPE(416), {Value(array()), Value(array()), Value(array())}));
(void)({ const Value t34740 = G.KEPT4_2148; ({ const Value t34741[] = {g_21338, k_21340}; invoke(t34740, NM(200), SITE(22218), t34741, uint32_t(2)); }); });
for (Walk t34742(listed({listed({get(g_21338, NM(78), SITE(22219)), Value((-46.0)), Value(30.0), Value(0.42), Value(1.0)}), listed({get(g_21338, NM(76), SITE(22220)), Value((-56.0)), Value(40.0), Value(0.6), Value(2.0)})})); t34742.next();) { const Value t34743 = listOf(t34742.now()); Value s0_21341 = element(t34743, 0.0); Value from3_21342 = element(t34743, 1.0); Value to2_21343 = element(t34743, 2.0); Value many4_21344 = element(t34743, 3.0); Value e_21345 = element(t34743, 4.0);
{
if (truthy(({ const Value t34744[] = {w_21337, s0_21341}; call(G.lonely_2147, undefined, t34744, uint32_t(2)); }))) {
continue;
}
Value near14_21346 = ({ const Value t34745 = w_21337; ({ const Value t34746[] = {Value((num(s0_21341) - 200.0)), add(s0_21341, Value(200.0))}; invoke(t34745, NM(75), SITE(22221), t34746, uint32_t(2)); }); });
for (Walk t34747(listed({Value((-1.0)), Value(1.0)})); t34747.next();) { Value side8_21347 = t34747.now();
{ Box* n3_21348 = box(Value(0.0)); Box* X_21349 = box(add(s0_21341, from3_21342));
for (bool t34748 = false;; t34748 = true) { if (t34748) { n3_21348 = box(n3_21348->v); X_21349 = box(X_21349->v); (void)(X_21349->v = add(X_21349->v, Value(2.5)));
(n3_21348->v = Value((num(n3_21348->v) + 1.0)));
 } if (!({ Value t34749 = X_21349->v; less(t34749, add(s0_21341, to2_21343), 0); })) break;
{
if (((std::fabs((num(add(X_21349->v, Value(1.25))) - num(s0_21341))) < 2.2) || ((std::fabs(({ double t34750 = (num(add(X_21349->v, Value(1.25))) - num(s0_21341)); (t34750 - G.AHEAD2_2132); })) < 2.0) && equal(e_21345, Value(1.0))))) {
continue;
}
if (truthy(({ const Value t34751 = near14_21346; ({ const Value t34752[] = {Value(function(w2206, "", 1, {Value(reinterpret_cast<uint64_t>(X_21349), 0)}, 2))}; invoke(t34751, NM(56), SITE(22222), t34752, uint32_t(1)); }); }))) {
continue;
}
Value q2_21350 = f2204(w_21337, g_21338, X_21349->v); Value o_21351 = (less(side8_21347, Value(0.0), 0) ? Value((num(get(q2_21350, NM(192), SITE(22223))) - 0.7)) : add(get(q2_21350, NM(121), SITE(22224)), Value(0.7)));
if (truthy(({ const Value t34753 = get(q2_21350, NM(1432), SITE(22225)); !truthy(t34753) ? t34753 : Value(less(side8_21347, Value(0.0), 0)); }))) {
continue;
}
Value H6_21352 = ({ const Value t34754 = w_21337; ({ const Value t34755[] = {X_21349->v}; invoke(t34754, NM(42), SITE(22226), t34755, uint32_t(1)); }); }); double up6_21353 = (num(({ const Value t34756 = ground7_21339; ({ const Value t34757[] = {add(X_21349->v, Value(1.2)), Value(54.0), side8_21347}; invoke(t34756, NM(392), SITE(22227), t34757, uint32_t(3)); }); })) - num(H6_21352));
if (truthy(({ const Value t34771 = ({ const Value t34770 = ({ const Value t34769 = ({ const Value t34762 = ({ const Value t34758 = ground7_21339; ({ const Value t34759[] = {X_21349->v, side8_21347}; invoke(t34758, NM(529), SITE(22228), t34759, uint32_t(2)); }); }); truthy(t34762) ? t34762 : Value(!truthy(({ const Value t34760 = ground7_21339; ({ const Value t34761[] = {X_21349->v, side8_21347}; invoke(t34760, NM(399), SITE(22229), t34761, uint32_t(2)); }); }))); }); truthy(t34769) ? t34769 : ({ const bool t34768 = less(side8_21347, Value(0.0), 0); !t34768 ? Value(t34768) : ({ Value t34764; t34764 = lengthOf(({ const Value t34765 = get(ground7_21339, NM(79), SITE(22230)); const Value t34766 = get(t34765, NM(1434), SITE(22231)); if (t34766.none()) goto L34763; ({ const Value t34767[] = {Value((num(X_21349->v) - 3.0)), add(X_21349->v, Value(6.0))}; call(t34766, t34765, t34767, uint32_t(2)); }); }), SITE(22232)); L34763: t34764; }); }); }); truthy(t34770) ? t34770 : Value((up6_21353 > 2.4)); }); truthy(t34771) ? t34771 : Value((up6_21353 < (-4.0))); }))) {
continue;
}
if ((Jmod(num(n3_21348->v), 9.0) == 4.0)) {
(void)({ const Value t34772 = get(k_21340, NM(1433), SITE(22233)); ({ const Value t34773[] = {listed({add(X_21349->v, Value(1.2)), add(o_21351, Value((num(side8_21347) * 2.3)))})}; invoke(t34772, NM(2), SITE(22234), t34773, uint32_t(1)); }); });
}
(void)({ const Value t34774 = get(k_21340, NM(664), SITE(22235)); ({ const Value t34775[] = {listed({X_21349->v, add(X_21349->v, Value(2.4)), o_21351})}; invoke(t34774, NM(2), SITE(22236), t34775, uint32_t(1)); }); });
double thick_21354 = (num(many4_21344) * (1.0 - ((0.55 * std::fabs((num(X_21349->v) - num(s0_21341)))) / 56.0)));
{ Box* r_21356 = box(Value(0.0));
for (bool t34776 = false;; t34776 = true) { if (t34776) { r_21356 = box(r_21356->v); (r_21356->v = Value((num(r_21356->v) + 1.0)));
 } if (!less(r_21356->v, Value(2.0), 0)) break;
{ Box* i_21357 = box(Value(0.0));
for (bool t34777 = false;; t34777 = true) { if (t34777) { i_21357 = box(i_21357->v); (i_21357->v = Value((num(i_21357->v) + 1.0)));
 } if (!less(i_21357->v, Value(4.0), 0)) break;
{

if (({ Value t34778 = f2207(1.0, w_21337, e_21345, side8_21347, n3_21348, r_21356, i_21357); less(t34778, Value((thick_21354 * (truthy(r_21356->v) ? 0.5 : 1.0))), 1); })) {
continue;
}
(void)({ const Value t34779 = get(k_21340, NM(157), SITE(22237)); ({ const Value t34780[] = {listed({({ Value t34782 = X_21349->v; add(t34782, Value((num(({ Value t34781 = add(i_21357->v, Value(0.2)); add(t34781, Value((0.6 * num(f2207(2.0, w_21337, e_21345, side8_21347, n3_21348, r_21356, i_21357))))); })) * 0.62))); }), add(o_21351, Value((num(side8_21347) * ({ double t34783 = (0.5 + (num(r_21356->v) * 0.75)); (t34783 + (0.25 * num(f2207(3.0, w_21337, e_21345, side8_21347, n3_21348, r_21356, i_21357)))); })))), Value(double(i32(({ Value t34784 = f2207(4.0, w_21337, e_21345, side8_21347, n3_21348, r_21356, i_21357); (num(t34784) * G.FANS_2085); })) | i32(0.0))), f2207(5.0, w_21337, e_21345, side8_21347, n3_21348, r_21356, i_21357), f2207(6.0, w_21337, e_21345, side8_21347, n3_21348, r_21356, i_21357)})}; invoke(t34779, NM(2), SITE(22238), t34780, uint32_t(1)); }); });
}
} }
} }
}
} }
}
}
}
return k_21340;
}
// z 62150
double f2231(Value o_21566) { Globals& G = *now_; 
return (G.OURS_269 - num(o_21566));
}
// glowOver 64147
Value f2292(double sun_22329, double all6_22330, Box* c2_21661, Value box11_21662, Box* right2_21696, Box* w_21666, Box* sunX_21703, Box* L5_21718) { Globals& G = *now_; 
Value g_22331 = ({ const Value t37382 = c2_21661->v; ({ const Value t37383[] = {get(box11_21662, NM(7), SITE(23912)), Value(0.0), right2_21696->v, Value(0.0)}; invoke(t37382, NM(295), SITE(23913), t37383, uint32_t(4)); }); });
{ double i_22332 = 0.0;
for (; (i_22332 <= 6.0); (i_22332 = (i_22332 + 1.0))) {
{
double u_22333 = (i_22332 / 6.0); double d_22334 = ({ double t37386 = (num(({ Value t37385 = get(box11_21662, NM(7), SITE(23914)); add(t37385, Value((num(w_21666->v) * u_22333))); })) - num(sunX_21703->v)); (t37386 / (num(w_21666->v) * 0.42)); }); double n3_22335 = (std::exp(((-d_22334) * d_22334)) * num(get(L5_21718->v, NM(1402), SITE(23915))));
(void)({ const Value t37387 = g_22331; ({ const Value t37388[] = {Value(u_22333), ({ const Value t37389[] = {({ const Value t37390[] = {({ const Value t37391 = L5_21718->v; ({ const Value t37392[] = {Value(u_22333)}; invoke(t37391, NM(374), SITE(23916), t37392, uint32_t(1)); }); }), get(L5_21718->v, NM(262), SITE(23917)), Value((0.7 * n3_22335))}; call(G.mixc2_2024, undefined, t37390, uint32_t(3)); }), Value(((all6_22330 * num(get(L5_21718->v, NM(821), SITE(23918)))) + (sun_22329 * n3_22335)))}; call(G.css2_2023, undefined, t37389, uint32_t(2)); })}; invoke(t37387, NM(45), SITE(23919), t37388, uint32_t(2)); }); });
}
} }
return g_22331;
}
// mouth2 64197
Value f2298(Value X_22375, Value za_22376, Value zb_22377, Value Ha_22378, Value Hb_22379, Box* PX_21697, Box* PY_21698, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { 

return listed({f2299((-3.4), za_22376, ({ const Value t37470[] = {Value((num(X_22375) - 3.4))}; call(Ha_22378, undefined, t37470, uint32_t(1)); }), PX_21697, X_22375, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691), f2299(3.4, za_22376, ({ const Value t37471[] = {add(X_22375, Value(3.4))}; call(Ha_22378, undefined, t37471, uint32_t(1)); }), PX_21697, X_22375, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691), f2299(3.4, zb_22377, ({ const Value t37472[] = {add(X_22375, Value(3.4))}; call(Hb_22379, undefined, t37472, uint32_t(1)); }), PX_21697, X_22375, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691), f2299((-3.4), zb_22377, ({ const Value t37473[] = {Value((num(X_22375) - 3.4))}; call(Hb_22379, undefined, t37473, uint32_t(1)); }), PX_21697, X_22375, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)});
}
// pave2 64578
Value f2338(Value t_22648, Box* X02_21796, Box* X12_21797, Box* along4_21879, Value world_21663, Box* frost_21751, Box* L5_21718, Box* FARS2_21791, Box* c2_21661, Box* PX_21697, Box* PY_21698, Box* smear_21762, Box* line10_21757, Box* snowy7_21750, Box* white2_21712, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
double a2_22649 = ({ double t38089 = (num(X02_21796->v) - 12.0); Jmax(t38089, num(add(get(t_22648, NM(78), SITE(24273)), Value(60.0)))); }); double b_22650 = ({ Value t38090 = add(X12_21797->v, Value(12.0)); Jmin(num(t38090), (num(get(t_22648, NM(76), SITE(24274))) - 80.0)); });
if ((b_22650 <= a2_22649)) {
return undefined;
}
Value XS_22651 = f2420(Value(a2_22649), Value(b_22650), Value(5.0)); double n3_22652 = (num(lengthOf(XS_22651, SITE(24275))) - 1.0); double z0_22653 = 60.5; Value yd_22654 = ({ const Value t38094 = get(get(({ const Value t38091 = world_21663; ({ const Value t38092[] = {Value((num(({ Value t38093 = get(t_22648, NM(78), SITE(24276)); add(t38093, get(t_22648, NM(76), SITE(24277))); })) / 2.0))}; invoke(t38091, NM(118), SITE(24278), t38092, uint32_t(1)); }); }), NM(121), SITE(24279)), NM(1527), SITE(24280)); !t38094.none() ? t38094 : get(get(world_21663, NM(79), SITE(24281)), NM(1527), SITE(24282)); }); Value q2_22655 = f2545(({ const Value t38095 = L5_21718->v; ({ const Value t38096[] = {({ const Value t38097 = yd_22654; truthy(t38097) ? t38097 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t38095, NM(297), SITE(24283), t38096, uint32_t(1)); }); }), Value(0.7), snowy7_21750, white2_21712); Value z1_22656 = add(FARS2_21791->v, Value(0.4));
(void)({ const Value t38098 = c2_21661->v; invoke(t38098, NM(180), SITE(24284), nullptr, uint32_t(0)); });
{ double i_22657 = 0.0;
for (; (i_22657 <= n3_22652); (i_22657 = (i_22657 + 1.0))) {
{
Value X_22658 = element(XS_22651, i_22657);
(void)({ const Value t38100 = c2_21661->v; ({ const Value t38101[] = {f2528(X_22658, Value(z0_22653), carX_21692, s2_21684, f3_21682, dz_21674), Value((f2529(({ const Value t38102 = world_21663; ({ const Value t38103[] = {X_22658}; invoke(t38102, NM(42), SITE(24285), t38103, uint32_t(1)); }); }), Value(z0_22653), yh_21694, H0_21691, f3_21682, dz_21674) + 1.5))}; invoke(t38100, NM(186), SITE(24286), t38101, uint32_t(2)); }); });
}
} }
{ double i_22659 = n3_22652;
for (; (i_22659 >= 0.0); (i_22659 = (i_22659 - 1.0))) {
{
Value X_22660 = element(XS_22651, i_22659);
(void)({ const Value t38105 = c2_21661->v; ({ const Value t38106[] = {f2528(X_22660, z1_22656, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(({ const Value t38107 = world_21663; ({ const Value t38108[] = {X_22660}; invoke(t38107, NM(42), SITE(24287), t38108, uint32_t(1)); }); }), z1_22656, yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t38105, NM(186), SITE(24288), t38106, uint32_t(2)); }); });
}
} }
(void)({ const Value t38109 = c2_21661->v; invoke(t38109, NM(185), SITE(24289), nullptr, uint32_t(0)); });
(void)({ Value t38113 = c2_21661->v; ({ const Value t38112 = ({ const Value t38110[] = {({ const Value t38111[] = {q2_22655, get(L5_21718->v, NM(79), SITE(24290)), Value((0.5 * (1.0 - num(get(L5_21718->v, NM(293), SITE(24291))))))}; call(G.mixc2_2024, undefined, t38111, uint32_t(3)); })}; call(G.css2_2023, undefined, t38110, uint32_t(1)); }); set(t38113, NM(27), t38112, SITE(24292)); t38112; }); });
(void)({ const Value t38114[] = {Value(function(w2339, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; call(G.plain_512, undefined, t38114, uint32_t(1)); });
if (truthy(yd_22654)) {
return undefined;
}
(void)({ const Value t38115 = c2_21661->v; invoke(t38115, NM(180), SITE(24293), nullptr, uint32_t(0)); });
{ double X_22661 = (std::ceil((a2_22649 / 3.0)) * 3.0);
for (; (X_22661 < b_22650); (void)(X_22661 = (X_22661 + 3.0))) {
{
(void)({ const Value t38117 = c2_21661->v; ({ const Value t38118[] = {f2528(Value(X_22661), Value(z0_22653), carX_21692, s2_21684, f3_21682, dz_21674), Value((f2529(({ const Value t38119 = world_21663; ({ const Value t38120[] = {Value(X_22661)}; invoke(t38119, NM(42), SITE(24294), t38120, uint32_t(1)); }); }), Value(z0_22653), yh_21694, H0_21691, f3_21682, dz_21674) + 1.5))}; invoke(t38117, NM(187), SITE(24295), t38118, uint32_t(2)); }); });
(void)({ const Value t38121 = c2_21661->v; ({ const Value t38122[] = {f2528(Value(X_22661), z1_22656, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(({ const Value t38123 = world_21663; ({ const Value t38124[] = {Value(X_22661)}; invoke(t38123, NM(42), SITE(24296), t38124, uint32_t(1)); }); }), z1_22656, yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t38121, NM(186), SITE(24297), t38122, uint32_t(2)); }); });
}
} }
for (Walk t38125(listed({Value(52.0), Value(45.0), Value(40.0)})); t38125.next();) { Value z_22662 = t38125.now();
{ double i_22663 = 0.0;
for (; (i_22663 <= n3_22652); (i_22663 = (i_22663 + 1.0))) {
{
Value X_22664 = element(XS_22651, i_22663);
(void)({ const Value t38127 = c2_21661->v; const Value t38128 = element(t38127, (truthy(i_22663) ? TX(116) : TX(117))); ({ const Value t38129[] = {f2528(X_22664, z_22662, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(({ const Value t38130 = world_21663; ({ const Value t38131[] = {X_22664}; invoke(t38130, NM(42), SITE(24298), t38131, uint32_t(1)); }); }), z_22662, yh_21694, H0_21691, f3_21682, dz_21674))}; call(t38128, t38127, t38129, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38135 = c2_21661->v; ({ const Value t38134 = ({ const Value t38132[] = {G.BLACK8_2169, Value((0.13 * (1.0 - num(({ const Value t38133[] = {Value(((num(smear_21762->v) - 0.6) / 0.6))}; call(G.clamp4_260, undefined, t38133, uint32_t(1)); })))))}; call(G.css2_2023, undefined, t38132, uint32_t(2)); }); set(t38135, NM(179), t38134, SITE(24299)); t38134; }); });
(void)({ const double t38136 = 0.7; set(c2_21661->v, NM(183), Value(t38136), SITE(24300)); t38136; });
(void)({ const Value t38137 = c2_21661->v; invoke(t38137, NM(184), SITE(24301), nullptr, uint32_t(0)); });
(void)({ const Value t38138 = c2_21661->v; invoke(t38138, NM(180), SITE(24302), nullptr, uint32_t(0)); });
{ double i_22665 = 0.0;
for (; (i_22665 <= n3_22652); (i_22665 = (i_22665 + 1.0))) {
{
Value X_22666 = element(XS_22651, i_22665);
(void)({ const Value t38140 = c2_21661->v; const Value t38141 = element(t38140, (truthy(i_22665) ? TX(116) : TX(117))); ({ const Value t38142[] = {f2528(X_22666, z1_22656, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(add(({ const Value t38143 = world_21663; ({ const Value t38144[] = {X_22666}; invoke(t38143, NM(42), SITE(24303), t38144, uint32_t(1)); }); }), Value(0.12)), z1_22656, yh_21694, H0_21691, f3_21682, dz_21674))}; call(t38141, t38140, t38142, uint32_t(2)); }); });
}
} }
(void)({ Value t38148 = c2_21661->v; ({ const Value t38147 = ({ const Value t38145[] = {({ const Value t38146[] = {line10_21757->v, get(L5_21718->v, NM(79), SITE(24304)), Value(0.3)}; call(G.mixc2_2024, undefined, t38146, uint32_t(3)); }), Value(0.8)}; call(G.css2_2023, undefined, t38145, uint32_t(2)); }); set(t38148, NM(179), t38147, SITE(24305)); t38147; }); });
(void)({ const double t38149 = 1.2; set(c2_21661->v, NM(183), Value(t38149), SITE(24306)); t38149; });
(void)({ const Value t38150 = c2_21661->v; invoke(t38150, NM(184), SITE(24307), nullptr, uint32_t(0)); });
return undefined;
}
// function 64828
Value w2353(const Call& c) { Globals& G = *now_; (void)c;   const Value l_22771 = c.fn->held_()[0]; const Value name_22772 = c.fn->held_()[1]; Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_22797 = c[0]; 
Value T7_22798 = element(l_22771, add(i_22797, Value(3.0))); double w2_22799 = Jmax(0.6, (num(T7_22798) * 0.024));
if (truthy(({ const bool t38578 = less(T7_22798, Value(13.0), 0); t38578 ? Value(t38578) : ({ const Value t38577 = ({ const bool t38576 = !truthy(get(element(l_22771, i_22797), NM(230), SITE(24580))); !t38576 ? Value(t38576) : element(G.STEM_2184, name_22772); }); !truthy(t38577) ? t38577 : Value(!equal(name_22772, TX(120))); }); }))) {
return undefined;
}
Value up6_22800 = (equal(name_22772, TX(120)) ? Value(0.64) : ({ const Value t38579[] = {element(l_22771, i_22797)}; call(G.topOf_2194, undefined, t38579, uint32_t(1)); })); double h5_22801 = ((w2_22799 / 2.0) / num(T7_22798));
if (truthy(WX_21719->v)) {
(void)(G.BEND_2205 = ({ const Value t38580 = WX_21719->v; ({ const Value t38581[] = {element(l_22771, add(i_22797, Value(1.0))), element(l_22771, add(i_22797, Value(4.0))), name_22772}; invoke(t38580, NM(476), SITE(24581), t38581, uint32_t(3)); }); }));
}
(void)({ const Value t38582[] = {c2_21661->v, ({ const Value t38583 = get(element(l_22771, i_22797), NM(230), SITE(24582)); truthy(t38583) ? t38583 : listed({listed({Value((-h5_22801)), Value(0.0)}), listed({Value((-h5_22801)), up6_22800}), listed({Value(h5_22801), up6_22800}), listed({Value(h5_22801), Value(0.0)})}); }), element(l_22771, add(i_22797, Value(1.0))), element(l_22771, add(i_22797, Value(2.0))), T7_22798}; call(G.poly_2206, undefined, t38582, uint32_t(5)); });
return undefined;
}
// function 65847
Value w2425(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t40276 = c2_21661->v; invoke(t40276, NM(182), SITE(25564), nullptr, uint32_t(0)); });
}
// function 66742
Value w2484(const Call& c) { (void)c;   Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_23745 = c[0]; 
return listed({({ Value t41272 = element(q2_23745, 0.0); f2528(t41272, element(q2_23745, 2.0), carX_21692, s2_21684, f3_21682, dz_21674); }), Value((({ Value t41273 = element(q2_23745, 1.0); f2529(t41273, element(q2_23745, 2.0), yh_21694, H0_21691, f3_21682, dz_21674); }) + 0.6))});
}
// more8 66826
Value f2495(Value art2_23810, Box* c2_21661, Value o_23787, Box* PX_21697, Value z_23788, Box* PY_21698, Value H6_23789, double m3_23791, Box* L5_21718, Box* time_21676, Value ink2_23796, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691, double kin6_23792, Box* tone3_21761, Box* ground7_21754, Box* airy2_21759, Value st6_21664, Box* here3_21689) { 
return ({ Value t41472 = c2_21661->v; Value t41473 = f2528(get(o_23787, NM(78), SITE(26313)), z_23788, carX_21692, s2_21684, f3_21682, dz_21674); double t41474 = f2529(({ const Value t41468[] = {get(o_23787, NM(78), SITE(26314))}; call(H6_23789, undefined, t41468, uint32_t(1)); }), z_23788, yh_21694, H0_21691, f3_21682, dz_21674); double t41475 = std::atan((({ Value t41471 = ({ const Value t41469[] = {add(get(o_23787, NM(78), SITE(26315)), Value(1.0))}; call(H6_23789, undefined, t41469, uint32_t(1)); }); (num(t41471) - num(({ const Value t41470[] = {Value((num(get(o_23787, NM(78), SITE(26316))) - 1.0))}; call(H6_23789, undefined, t41470, uint32_t(1)); }))); }) / 2.0)); Value t41476 = get(L5_21718->v, NM(224), SITE(26317)); f771(t41472, o_23787, t41473, t41474, m3_23791, t41475, t41476, time_21676->v, art2_23810, ink2_23796, Value(function(w2496, "", 1, {Value(kin6_23792), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), z_23788, Value(reinterpret_cast<uint64_t>(L5_21718), 0), o_23787, Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2))); });
}
// beamOf 63041
Value f2539(Value o_24110, Box* L5_21718, Value world_21663, Box* need3_21726) { Globals& G = *now_; 
return (f2538(o_24110) ? Value(0.0) : ({ const Value t42134[] = {L5_21718->v, ({ const Value t42135[] = {get(world_21663, NM(137), SITE(26658)), Value(991.0), Value(double(i32(num(get(o_24110, NM(50), SITE(26659)))) | i32(0.0)))}; call(G.hash_264, undefined, t42135, uint32_t(3)); }), need3_21726->v}; call(G.driver2_2063, undefined, t42134, uint32_t(3)); }));
}
// function 65990
Value w2619(const Call& c) { (void)c;   Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_21795 = num(c.fn->held_()[2]); const Value N__21802 = c.fn->held_()[3]; Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_21799 = c.fn->held_()[5]; const Value V5_21800 = c.fn->held_()[6]; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_24447 = c[0]; Value k2_24448 = c[1]; 
Value x_24449 = ({ Value t42511 = add(X02_21796->v, Value((num(i_24447) * dX_21795))); f2528(t42511, element(N__21802, i_24447), carX_21692, s2_21684, f3_21682, dz_21674); }); double y_24450 = ({ double t42514 = ({ double t42513 = ({ Value t42512 = element(P15_21799, i_24447); (num(t42512) - num(element(V5_21800, i_24447))); }); (t42513 + (less(element(V5_21800, i_24447), Value(1.0), 1) ? 0.0 : 0.02)); }); f2529(Value(t42514), element(N__21802, i_24447), yh_21694, H0_21691, f3_21682, dz_21674); });
if (truthy(k2_24448)) { (void)({ const Value t42515 = c2_21661->v; ({ const Value t42516[] = {x_24449, Value(y_24450)}; invoke(t42515, NM(186), SITE(26887), t42516, uint32_t(2)); }); });
 } else { (void)({ const Value t42517 = c2_21661->v; ({ const Value t42518[] = {x_24449, Value(y_24450)}; invoke(t42517, NM(187), SITE(26888), t42518, uint32_t(2)); }); });
 }
return undefined;
}
// function 69201
Value w2700(const Call& c) { (void)c;     Value l_24877 = c[0]; 
return Value(equal(l_24877, TX(2021)));
}
// function 70428
Value w2708(const Call& c) { (void)c;   const Value x_24917 = c.fn->held_()[0];  const Value t43420 = listOf(c[0]); Value a2_24919 = element(t43420, 0.0); Value r_24920 = element(t43420, 1.0); 
return listed({Value((num(a2_24919) - num(x_24917))), r_24920});
}
// function 70900
Value w2731(const Call& c) { (void)c;   const Value K2_25093 = c.fn->held_()[0]; const Value n3_25094 = c.fn->held_()[1]; const Value z_25095 = c.fn->held_()[2]; const Value i0_25096 = c.fn->held_()[3]; const Value N9_25097 = c.fn->held_()[4]; const Value x02_25098 = c.fn->held_()[5]; const Value SP_25100 = c.fn->held_()[6]; const Value Y_25101 = c.fn->held_()[7];   
return f2725(K2_25093, n3_25094, z_25095, i0_25096, N9_25097, x02_25098, SP_25100, Y_25101);
}
// function 72389
Value w2771(const Call& c) { Globals& G = *now_; (void)c;   const Value w_25363 = c.fn->held_()[0]; const double bare6_25360 = num(c.fn->held_()[1]);  Value v_25364 = c[0]; Value i_25365 = c[1]; 
return ({ const Value t44401[] = {v_25364, element(w_25363, i_25365), Value(bare6_25360)}; call(G.mix3_261, undefined, t44401, uint32_t(3)); });
}
// function 72581
Value w2794(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25563 = c.fn->held_()[0]; const Value x02_25559 = c.fn->held_()[1]; const Value SP_25561 = c.fn->held_()[2]; const Value Y_25562 = c.fn->held_()[3]; const Value d_25570 = c.fn->held_()[4]; const Value sd_25566 = c.fn->held_()[5]; const Value i0_25557 = c.fn->held_()[6]; const double m3_25567 = num(c.fn->held_()[7]); const Value z_25556 = c.fn->held_()[8];  Value a2_25575 = c[0]; Value b_25576 = c[1]; 
{ Value e_25577 = a2_25575;
for (; less(e_25577, b_25576, 2); (e_25577 = Value((num(e_25577) + 1.0)))) {
(void)({ const Value t44728 = c2_25563; const Value t44729 = element(t44728, (equal(e_25577, a2_25575) ? TX(117) : TX(116))); ({ const Value t44730[] = {add(x02_25559, Value((num(e_25577) * num(SP_25561)))), Value(({ double t44734 = ({ Value t44733 = element(Y_25562, e_25577); (num(t44733) - (({ double t44732 = Jmin(1.0, (num(element(d_25570, e_25577)) * 5.0)); (t44732 * (3.0 + (7.0 * num(({ const Value t44731[] = {sd_25566, Value(1816.0), add(i0_25557, e_25577)}; call(G.hash_264, undefined, t44731, uint32_t(3)); }))))); }) * m3_25567)); }); (t44734 + (((Jmin(1.0, num(element(d_25570, e_25577))) * num(z_25556)) * 0.02) * m3_25567)); }))}; call(t44729, t44728, t44730, uint32_t(2)); }); });
} }
{ Value e_25578 = b_25576;
for (; less(e_25578, a2_25575, 3); (e_25578 = Value((num(e_25578) - 1.0)))) {
(void)({ const Value t44736 = c2_25563; ({ const Value t44737[] = {add(x02_25559, Value((num(e_25578) * num(SP_25561)))), ({ Value t44738 = element(Y_25562, e_25578); add(t44738, Value((((Jmin(1.0, (num(element(d_25570, e_25578)) * 2.2)) * num(z_25556)) * 0.085) * m3_25567))); })}; invoke(t44736, NM(186), SITE(28399), t44737, uint32_t(2)); }); });
} }
(void)({ const Value t44739 = c2_25563; invoke(t44739, NM(185), SITE(28400), nullptr, uint32_t(0)); });
return undefined;
}
// top3 73739
Value f2858(double i_25957, Value h4_25958, Value K2_25917, Value D10_25938, double sh3_25939, Value z_25919, double m3_25934, Value sd_25933, Value i0_25920, Value dx_25923) { Globals& G = *now_; 
return ({ Value t45657 = ({ const Value t45652 = K2_25917; ({ const Value t45653[] = {add(add(h4_25958, D10_25938), Value(sh3_25939)), z_25919}; invoke(t45652, NM(324), SITE(28917), t45653, uint32_t(2)); }); }); add(t45657, Value(({ double t45656 = (m3_25934 * ((num(z_25919) * 0.0014) + 3.0)); (t45656 * num(({ const Value t45654[] = {sd_25933, Value((1700.0 + Jmod(double(i32(num(h4_25958)) | i32(0.0)), 61.0))), Value(({ double t45655 = (num(add(i0_25920, Value(i_25957))) * num(dx_25923)); (t45655 / ((num(z_25919) * 0.016) + 14.0)); }))}; call(G.noise_265, undefined, t45654, uint32_t(3)); }))); }))); });
}
// function 77551
Value w2878(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26117 = c.fn->held_()[0]; const Value d_26118 = c.fn->held_()[1];  Value P15_26119 = c[0]; Value r_26120 = c[1]; Value i_26121 = c[2]; Value X_26122 = c[3]; Value Q6_26123 = c[4]; Value K3_26124 = c[5]; Value on13_26125 = c[6]; 
Value town2_26126 = ({ const Value t45899[] = {K3_26124, X_26122}; call(G.townAt_439, undefined, t45899, uint32_t(2)); }); Value sorts_26127 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_26128 = ({ const Value t45901 = ({ const Value t45900[] = {get(K3_26124, NM(150), SITE(29080)), town2_26126, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_438, undefined, t45900, uint32_t(5)); }); ({ const Value t45902[] = {i_26121}; invoke(t45901, NM(383), SITE(29081), t45902, uint32_t(1)); }); }); double turn7_26129 = double(i32((num(({ const Value t45903[] = {get(get(K3_26124, NM(150), SITE(29082)), NM(137), SITE(29083)), Value(1911.0), Value(double(i32(num(get(town2_26126, NM(78), SITE(29084)))) | i32(0.0)))}; call(G.hash_264, undefined, t45903, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_26130 = (equal(own9_26128, Value(6.0)) ? Value(4.0) : (equal(own9_26128, Value(11.0)) ? Value(6.0) : (less(own9_26128, Value(0.0), 3) ? Value(((Jmod(num(own9_26128), 3.0) == 1.0) ? 1.0 : (equal(own9_26128, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_26127, Jmod((Jmod(num(i_26121), 6.0) + 6.0), 6.0))))); Value C7_26131 = ({ Value t45905 = G.NEON2_2356; element(t45905, ({ Value t45904 = G.COLS2_2389; element(t45904, Jmod((Jmod(num(i_26121), 6.0) + 6.0), 6.0)); })); }); Value D10_26132 = ({ Value t45907 = G.NEON2_2356; element(t45907, ({ Value t45906 = G.COLS2_2389; element(t45906, Jmod((Jmod(((num(i_26121) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_26130, Value(3.0), 0)) {
{
double h4_26133 = (10.0 + (4.0 * num(({ const Value t45908[] = {Value(1.0)}; call(r_26120, undefined, t45908, uint32_t(1)); })))); Value n3_26134 = ({ Value t45911 = G.NAMES7_2568; element(t45911, Jmod(({ double t45910 = ({ Value t45909 = add(own9_26128, Value(turn7_26129)); (num(t45909) - double(less(own9_26128, Value(6.0), 1))); }); (t45910 - double(less(own9_26128, Value(11.0), 1))); }), 16.0)); });
(void)f2873(K3_26124, P15_26119, 1.0, 23.0, h4_26133, C7_26131, D10_26132, n3_26134, Value(double(i32(num(i_26121)) & i32(1023.0))));
if (equal(o_26130, Value(1.0))) {
{
(void)({ const Value t45912 = P15_26119; ({ const Value t45913[] = {listed({listed({listed({Value(4.0), Value((h4_26133 - 2.0))}), listed({Value(4.0), Value((h4_26133 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t45912, NM(276), SITE(29085), t45913, uint32_t(3)); }); });
(void)({ const Value t45914 = P15_26119; ({ const Value t45915[] = {Value(2.4), Value(h4_26133), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t45914, NM(113), SITE(29086), t45915, uint32_t(5)); }); });
(void)({ const Value t45916[] = {K3_26124, P15_26119, ({ const Value t45923 = element(({ const Value t45921 = ({ const Value t45919 = ({ const Value t45917 = n3_26134; ({ const Value t45918[] = {TX(2087), TX(2)}; invoke(t45917, NM(1642), SITE(29087), t45918, uint32_t(2)); }); }); ({ const Value t45920[] = {TX(235)}; invoke(t45919, NM(20), SITE(29088), t45920, uint32_t(1)); }); }); ({ const Value t45922[] = {Value(function(w2879, "", 2, {}, 2))}; invoke(t45921, NM(68), SITE(29089), t45922, uint32_t(1)); }); }), 0.0); ({ const Value t45924[] = {Value(0.0), Value(10.0)}; invoke(t45923, NM(232), SITE(29090), t45924, uint32_t(2)); }); }), Value(4.0), Value((h4_26133 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t45929 = ({ const Value t45927 = ({ const Value t45925 = n3_26134; ({ const Value t45926[] = {TX(2087), TX(2)}; invoke(t45925, NM(1642), SITE(29091), t45926, uint32_t(2)); }); }); ({ const Value t45928[] = {TX(235)}; invoke(t45927, NM(20), SITE(29092), t45928, uint32_t(1)); }); }); ({ const Value t45930[] = {Value(function(w2880, "", 2, {}, 2))}; invoke(t45929, NM(68), SITE(29093), t45930, uint32_t(1)); }); }), 0.0), SITE(29094)))) * 0.96))), D10_26132, on13_26125}; call(G.down_2561, undefined, t45916, uint32_t(8)); });
(void)({ const Value t45931[] = {K3_26124, P15_26119, listed({listed({listed({Value(2.4), Value(h4_26133)}), listed({Value(2.4), Value((h4_26133 + 11.0))}), listed({Value(5.6), Value((h4_26133 + 11.0))}), listed({Value(5.6), Value(h4_26133)})})}), C7_26131, Value(1.6)}; call(G.tube4_2361, undefined, t45931, uint32_t(5)); });
}
} else {
if (equal(o_26130, Value(2.0))) {
(void)({ const Value t45932[] = {K3_26124, P15_26119, Value(function(w2881, "", 2, {Value(h4_26133), C7_26131}, 2))}; call(G.alive_2077, undefined, t45932, uint32_t(3)); });
}
}
}
} else {
if (equal(o_26130, Value(3.0))) {
{
(void)({ const Value t45933 = P15_26119; ({ const Value t45934[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t45936 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t45936, double(i32((num(({ const Value t45935[] = {Value(6.0)}; call(r_26120, undefined, t45935, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t45933, NM(113), SITE(29095), t45934, uint32_t(5)); }); });
{ double f3_26141 = 0.0;
for (; (f3_26141 < 2.0); (f3_26141 = (f3_26141 + 1.0))) {
{ double e_26142 = 0.0;
for (; (e_26142 < 6.0); (e_26142 = (e_26142 + 1.0))) {
{
(void)({ const Value t45939 = P15_26119; ({ const Value t45940[] = {Value((1.0 + (e_26142 * 4.0))), Value(((f3_26141 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t45942 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t45942, double(i32((num(({ const Value t45941[] = {Value(7.0)}; call(r_26120, undefined, t45941, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t45939, NM(113), SITE(29096), t45940, uint32_t(5)); }); });
(void)({ const Value t45943 = P15_26119; ({ const Value t45944[] = {Value((2.4 + (e_26142 * 4.0))), Value(((f3_26141 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t45946 = ({ double t45945 = (double(i32(num(i_26121)) & i32(127.0)) * 7.0); (t45945 + (f3_26141 * 6.0)); }); (t45946 + e_26142); }))}; invoke(t45943, NM(284), SITE(29097), t45944, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t45947 = P15_26119; ({ const Value t45948[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t45947, NM(113), SITE(29098), t45948, uint32_t(5)); }); });
(void)({ const Value t45949 = P15_26119; ({ const Value t45950[] = {({ const Value t45953 = ({ const Value t45951 = global(NM(175), SITE(29099)); ({ const Value t45952[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w2882, "", 2, {}, 2))}; invoke(t45951, NM(131), SITE(29100), t45952, uint32_t(2)); }); }); ({ const Value t45954[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t45953, NM(413), SITE(29101), t45954, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t45949, NM(276), SITE(29102), t45950, uint32_t(3)); }); });
(void)({ const Value t45955 = P15_26119; ({ const Value t45956[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t45955, NM(113), SITE(29103), t45956, uint32_t(5)); }); });
{
Value q2_26145 = ({ Value t45958 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t45958, double(i32((num(({ const Value t45957[] = {Value(8.0)}; call(r_26120, undefined, t45957, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_26146 = double(i32((num(({ const Value t45959[] = {Value(9.0)}; call(r_26120, undefined, t45959, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t45960 = P15_26119; ({ const Value t45961[] = {((e_26146 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_26146 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_26145}; invoke(t45960, NM(275), SITE(29104), t45961, uint32_t(2)); }); });
}
(void)({ const Value t45962[] = {K3_26124, P15_26119, TX(2027), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2356, NM(358), SITE(29105)), on13_26125}; call(G.word2_2560, undefined, t45962, uint32_t(8)); });
(void)({ const Value t45963[] = {K3_26124, P15_26119, (less(({ const Value t45964[] = {Value(5.0)}; call(r_26120, undefined, t45964, uint32_t(1)); }), Value(0.5), 0) ? TX(2073) : TX(2088)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2356, NM(1643), SITE(29106))}; call(G.word2_2560, undefined, t45963, uint32_t(7)); });
(void)({ const Value t45965[] = {K3_26124, P15_26119, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2559, undefined, t45965, uint32_t(7)); });
(void)({ const Value t45966[] = {K3_26124, P15_26119, Value(function(w2883, "", 1, {X_26122, r_26120}, 2))}; call(G.alive_2077, undefined, t45966, uint32_t(3)); });
}
} else {
if (equal(o_26130, Value(4.0))) {
{
(void)({ const Value t45967 = P15_26119; ({ const Value t45968[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t45967, NM(113), SITE(29107), t45968, uint32_t(5)); }); });
(void)({ const Value t45969 = P15_26119; ({ const Value t45970[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t45971 = P15_26119; ({ const Value t45972[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t45971, NM(279), SITE(29108), t45972, uint32_t(1)); }); })}; invoke(t45969, NM(275), SITE(29109), t45970, uint32_t(2)); }); });
(void)({ const Value t45973 = P15_26119; ({ const Value t45974[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t45973, NM(275), SITE(29110), t45974, uint32_t(2)); }); });
Value h4_26148 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t45975[] = {K3_26124, P15_26119, listed({h4_26148, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2356, NM(988), SITE(29111)), Value(1.8)}; call(G.tube4_2361, undefined, t45975, uint32_t(5)); });
(void)({ const Value t45976 = P15_26119; ({ const Value t45977[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t45976, NM(113), SITE(29112), t45977, uint32_t(5)); }); });
(void)({ const Value t45978 = P15_26119; ({ const Value t45979[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t45978, NM(113), SITE(29113), t45979, uint32_t(5)); }); });
(void)({ const Value t45980[] = {K3_26124, P15_26119, TX(2089), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2356, NM(988), SITE(29114)), on13_26125}; call(G.word2_2560, undefined, t45980, uint32_t(8)); });
(void)({ const Value t45981[] = {K3_26124, P15_26119, TX(2090), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2356, NM(358), SITE(29115))}; call(G.word2_2560, undefined, t45981, uint32_t(7)); });
(void)({ const Value t45982[] = {P15_26119, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_26121)) & i32(15.0)))}; call(G.palm2_2237, undefined, t45982, uint32_t(5)); });
{ double e_26149 = 0.0;
for (; (e_26149 < 5.0); (e_26149 = (e_26149 + 1.0))) {
(void)({ const Value t45984 = P15_26119; ({ const Value t45985[] = {Value((14.0 + (e_26149 * 2.0))), Value(0.0), Value(0.8), TX(97), Value(e_26149)}; invoke(t45984, NM(291), SITE(29116), t45985, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_26130, Value(5.0))) {
{
double h4_26150 = 7.6;
(void)({ const Value t45986 = P15_26119; ({ const Value t45987[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_26150), ({ Value t45989 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t45989, double(i32((num(({ const Value t45988[] = {Value(6.0)}; call(r_26120, undefined, t45988, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t45986, NM(113), SITE(29117), t45987, uint32_t(5)); }); });
{ double e_26151 = 0.0;
for (; (e_26151 < 4.0); (e_26151 = (e_26151 + 1.0))) {
{
double a2_26152 = (0.5 + (e_26151 * 6.3)); Value cc_26153 = ({ Value t45992 = G.NEON2_2356; element(t45992, ({ Value t45991 = G.COLS2_2389; element(t45991, Jmod((Jmod(num(add(i_26121, Value(e_26151))), 6.0) + 6.0), 6.0)); })); });
Value what_26154 = ({ Value t45995 = G.SIDE5_2569; element(t45995, Jmod((Jmod(({ double t45994 = ({ double t45993 = (std::floor((num(i_26121) / 6.0)) * 8.0); (t45993 + ((Jmod((Jmod(num(i_26121), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t45994 + e_26151); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t45996 = P15_26119; ({ const Value t45997[] = {Value(a2_26152), Value(0.3), Value(5.6), Value(2.9), ({ const Value t45998 = K3_26124; ({ const Value t45999[] = {({ const Value t46000 = K3_26124; ({ const Value t46001[] = {({ const Value t46002 = L5_26117; ({ const Value t46003[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t46002, NM(297), SITE(29118), t46003, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t46004 = L5_26117; ({ const Value t46005[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46004, NM(132), SITE(29119), t46005, uint32_t(4)); }); }))))}; invoke(t46000, NM(264), SITE(29120), t46001, uint32_t(3)); }); })}; invoke(t45998, NM(263), SITE(29121), t45999, uint32_t(1)); }); })}; invoke(t45996, NM(113), SITE(29122), t45997, uint32_t(5)); }); });
(void)({ const Value t46006[] = {K3_26124, P15_26119, Value(a2_26152), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(41), {what_26154, Value(({ double t46007 = (num(i_26121) * 4.0); (t46007 + e_26151); })), ({ const Value t46008 = L5_26117; ({ const Value t46009[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46008, NM(132), SITE(29123), t46009, uint32_t(4)); }); })})}; call(G.goods_6971, undefined, t46006, uint32_t(7)); });
(void)({ const Value t46010 = P15_26119; ({ const Value t46011[] = {Value((a2_26152 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t46010, NM(113), SITE(29124), t46011, uint32_t(5)); }); });
(void)({ const Value t46012[] = {K3_26124, P15_26119, what_26154, Value((a2_26152 + 2.8)), Value(3.8), Value(1.2), cc_26153, ((e_26151 == 1.0) ? on13_26125 : Value(1.0))}; call(G.word2_2560, undefined, t46012, uint32_t(8)); });
}
} }
(void)({ const Value t46013 = P15_26119; ({ const Value t46014[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_26121)) & i32(255.0)))}; invoke(t46013, NM(284), SITE(29125), t46014, uint32_t(9)); }); });
}
} else {
if (equal(o_26130, Value(6.0))) {
{
(void)({ const Value t46015 = P15_26119; ({ const Value t46016[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t46015, NM(113), SITE(29126), t46016, uint32_t(5)); }); });
(void)({ const Value t46017 = P15_26119; ({ const Value t46018[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t46019 = K3_26124; ({ const Value t46020[] = {({ const Value t46021 = K3_26124; ({ const Value t46022[] = {({ const Value t46023 = L5_26117; ({ const Value t46024[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t46023, NM(297), SITE(29127), t46024, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_26118)))}; invoke(t46021, NM(264), SITE(29128), t46022, uint32_t(3)); }); })}; invoke(t46019, NM(263), SITE(29129), t46020, uint32_t(1)); }); })}; invoke(t46017, NM(275), SITE(29130), t46018, uint32_t(2)); }); });
(void)({ const Value t46025 = P15_26119; ({ const Value t46026[] = {({ Value t46028 = listed({TX(2091), TX(2092), TX(2093)}); element(t46028, double(i32((num(({ const Value t46027[] = {Value(3.0)}; call(r_26120, undefined, t46027, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t46025, NM(39), SITE(29131), t46026, uint32_t(5)); }); });
(void)({ const Value t46029[] = {K3_26124, P15_26119, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2559, undefined, t46029, uint32_t(7)); });
(void)({ const Value t46030[] = {K3_26124, P15_26119, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2559, undefined, t46030, uint32_t(7)); });
(void)({ const Value t46031 = P15_26119; ({ const Value t46032[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t46031, NM(113), SITE(29132), t46032, uint32_t(5)); }); });
(void)({ const Value t46033[] = {K3_26124, P15_26119, TX(2094), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2356, NM(1069), SITE(29133)), on13_26125}; call(G.down_2561, undefined, t46033, uint32_t(8)); });
(void)({ const Value t46034[] = {K3_26124, P15_26119, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2356, NM(1644), SITE(29134)), Value(1.8)}; call(G.tube4_2361, undefined, t46034, uint32_t(5)); });
(void)({ const Value t46035 = P15_26119; ({ const Value t46036[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t46037 = K3_26124; ({ const Value t46038[] = {({ const Value t46039 = K3_26124; ({ const Value t46040[] = {({ const Value t46041 = L5_26117; ({ const Value t46042[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t46041, NM(297), SITE(29135), t46042, uint32_t(1)); }); }), G.WARM4_466, Value((0.8 * num(({ const Value t46043 = L5_26117; ({ const Value t46044[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46043, NM(132), SITE(29136), t46044, uint32_t(4)); }); }))))}; invoke(t46039, NM(264), SITE(29137), t46040, uint32_t(3)); }); })}; invoke(t46037, NM(263), SITE(29138), t46038, uint32_t(1)); }); }), Value(false)}; invoke(t46035, NM(113), SITE(29139), t46036, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t46045 = P15_26119; ({ const Value t46046[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t46045, NM(113), SITE(29140), t46046, uint32_t(5)); }); });
(void)({ const Value t46047[] = {P15_26119, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26121)) & i32(15.0)))}; call(G.palm2_2237, undefined, t46047, uint32_t(5)); });
(void)({ const Value t46048[] = {P15_26119, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26121, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2237, undefined, t46048, uint32_t(5)); });
(void)({ const Value t46049 = P15_26119; ({ const Value t46050[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t46049, NM(113), SITE(29141), t46050, uint32_t(5)); }); });
(void)({ const Value t46051 = P15_26119; ({ const Value t46052[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t46051, NM(275), SITE(29142), t46052, uint32_t(2)); }); });
(void)({ const Value t46053 = P15_26119; ({ const Value t46054[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_26121)) & i32(255.0))), made(SHAPE(500), {Value(1.0)})}; invoke(t46053, NM(284), SITE(29143), t46054, uint32_t(10)); }); });
(void)({ const Value t46055 = P15_26119; ({ const Value t46056[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t46055, NM(113), SITE(29144), t46056, uint32_t(5)); }); });
(void)({ const Value t46057[] = {K3_26124, P15_26119, ({ Value t46058 = listed({TX(2095), TX(2096), TX(2097), TX(2098)}); element(t46058, Jmod((Jmod(std::floor((num(i_26121) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2356, NM(24), SITE(29145)), on13_26125}; call(G.word2_2560, undefined, t46057, uint32_t(8)); });
(void)({ const Value t46059[] = {K3_26124, P15_26119, TX(2099), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2356, NM(1069), SITE(29146))}; call(G.word2_2560, undefined, t46059, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// name 80071
Value f2943(double y_26536, double h4_26537, Value on13_26538, Value P15_26519, Value word4_26528, double W9_26531, Value K2_26518, Value lit8_26525) { Globals& G = *now_; 
return ({ const Value t46949 = P15_26519; ({ const Value t46950[] = {word4_26528, Value((W9_26531 / 2.0)), Value(y_26536), ({ const Value t46951[] = {word4_26528, Value((W9_26531 * 0.86)), Value(h4_26537)}; call(G.fitOf_358, undefined, t46951, uint32_t(3)); }), ({ const Value t46952 = K2_26518; ({ const Value t46953[] = {(f2942(on13_26538) ? ({ const Value t46954 = K2_26518; ({ const Value t46955[] = {G.WHITE13_2618, G.WARM12_2619, Value((0.2 * num(lit8_26525)))}; invoke(t46954, NM(264), SITE(29708), t46955, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t46956 = get(get(K2_26518, NM(192), SITE(29709)), NM(293), SITE(29710)); Jmax(num(t46956), (0.6 * num(lit8_26525))); }))))}; invoke(t46952, NM(263), SITE(29711), t46953, uint32_t(2)); }); })}; invoke(t46949, NM(39), SITE(29712), t46950, uint32_t(5)); }); });
}
// function 80168
Value w2959(const Call& c) { (void)c;     Value q2_26629 = c[0]; 
return element(q2_26629, 1.0);
}
// path4 81663
Value f3023(double a0_27126, double a1_27127, double v0_27128, double v1_27129, Value c2_27080, Value l1_27109, Value r12_27110, Value l2_27111, Value r22_27112, Value ya_27113, Value yb_27114, Value yc_27115, Value yd_27116) { 
(void)({ const Value t48098 = c2_27080; invoke(t48098, NM(180), SITE(30441), nullptr, uint32_t(0)); });
(void)({ const Value t48099 = c2_27080; ({ Arr* t48100 = array(1); spread(t48100, f3022(a0_27126, v0_27128, l1_27109, r12_27110, l2_27111, r22_27112, ya_27113, yb_27114, yc_27115, yd_27116)); const Value t48100r = invoke(t48099, NM(187), SITE(30442), t48100->a, uint32_t(t48100->n)); keep(t48100); t48100r; }); });
(void)({ const Value t48101 = c2_27080; ({ Arr* t48102 = array(1); spread(t48102, f3022(a1_27127, v0_27128, l1_27109, r12_27110, l2_27111, r22_27112, ya_27113, yb_27114, yc_27115, yd_27116)); const Value t48102r = invoke(t48101, NM(186), SITE(30443), t48102->a, uint32_t(t48102->n)); keep(t48102); t48102r; }); });
(void)({ const Value t48103 = c2_27080; ({ Arr* t48104 = array(1); spread(t48104, f3022(a1_27127, v1_27129, l1_27109, r12_27110, l2_27111, r22_27112, ya_27113, yb_27114, yc_27115, yd_27116)); const Value t48104r = invoke(t48103, NM(186), SITE(30444), t48104->a, uint32_t(t48104->n)); keep(t48104); t48104r; }); });
(void)({ const Value t48105 = c2_27080; ({ Arr* t48106 = array(1); spread(t48106, f3022(a0_27126, v1_27129, l1_27109, r12_27110, l2_27111, r22_27112, ya_27113, yb_27114, yc_27115, yd_27116)); const Value t48106r = invoke(t48105, NM(186), SITE(30445), t48106->a, uint32_t(t48106->n)); keep(t48106); t48106r; }); });
(void)({ const Value t48107 = c2_27080; invoke(t48107, NM(185), SITE(30446), nullptr, uint32_t(0)); });
return undefined;
}
// function 81813
Value w3036(const Call& c) { (void)c;     Value a2_27213 = c[0]; Value b_27214 = c[1]; 
return Value(({ Value t48265 = element(b_27214, 2.0); (num(t48265) - num(element(a2_27213, 2.0))); }));
}
// terraces 81823
Value f3037(Value K2_27220, Value n3_27221, Value z_27222, Value i0_27223, Value N9_27224, Value x02_27225, Value dx_27226, Value SP_27227, Value Y_27228) { Globals& G = *now_; 
const Value t48266 = K2_27220; needObject(t48266); Value c2_27229 = get(t48266, NM(160), SITE(30548)); Value L5_27230 = get(t48266, NM(192), SITE(30549)); Value css12_27231 = get(t48266, NM(263), SITE(30550)); Value mixc17_27232 = get(t48266, NM(264), SITE(30551)); Value world_27233 = get(t48266, NM(150), SITE(30552)); Value land2_27234 = get(t48266, NM(79), SITE(30553)); Value PY_27235 = get(t48266, NM(324), SITE(30554)); Value tone3_27236 = get(t48266, NM(313), SITE(30555)); Value z2_27237 = ({ Value t48267 = G.ROWS4_2701; element(t48267, add(n3_27221, Value(1.0))); }); double dx2_27238 = ({ double t48268 = (num(get(K2_27220, NM(1576), SITE(30556))) * num(z2_27237)); (t48268 / num(get(K2_27220, NM(202), SITE(30557)))); }); bool tea2_27239 = less(({ Value t48273 = ({ const Value t48270 = get(({ Value t48269 = get(K2_27220, NM(400), SITE(30558)); element(t48269, get(K2_27220, NM(401), SITE(30559))); }), NM(1660), SITE(30560)); truthy(t48270) ? t48270 : Value(0.0); }); add(t48273, ({ const Value t48272 = get(({ Value t48271 = get(K2_27220, NM(400), SITE(30561)); element(t48271, get(K2_27220, NM(403), SITE(30562))); }), NM(1660), SITE(30563)); truthy(t48272) ? t48272 : Value(0.0); })); }), Value(0.0), 1); double h0_27240 = (num(element(G.RISE_2745, z_27222)) * (tea2_27239 ? 0.62 : 1.0)); Value sd_27241 = get(world_27233, NM(137), SITE(30564)); Value d0_27242 = ({ const Value t48274[] = {K2_27220}; call(G.dayOf_2705, undefined, t48274, uint32_t(1)); }); Value G21_27243 = construct(global(NM(439), SITE(30565)), nullptr, uint32_t(0));
Value H1_27245 = Value(array()); Value H22_27246 = Value(array()); Value ok2_27247 = Value(array());
bool here3_27248 = false;
{ double i_27257 = 0.0;
for (; less(Value(i_27257), N9_27224, 0); (i_27257 = (i_27257 + 1.0))) {
{
double X_27258 = (num(add(i0_27223, Value(i_27257))) * num(dx_27226)); Value x_27259 = add(x02_27225, Value((i_27257 * num(SP_27227)))); Value X2_27260 = ({ Value t48280 = get(K2_27220, NM(78), SITE(30566)); add(t48280, Value(({ double t48279 = ({ double t48278 = (num(x_27259) - num(({ const Value t48276 = K2_27220; ({ const Value t48277[] = {get(K2_27220, NM(78), SITE(30567)), z2_27237}; invoke(t48276, NM(323), SITE(30568), t48277, uint32_t(2)); }); }))); (t48278 * num(add(z2_27237, get(K2_27220, NM(314), SITE(30569))))); }); (t48279 / num(get(K2_27220, NM(202), SITE(30570)))); }))); });
(void)({ double t48285 = i_27257; ({ const Value t48284 = ({ Value t48283 = get(element(get(land2_27234, NM(813), SITE(30571)), n3_27221), NM(203), SITE(30572)); element(t48283, ({ const Value t48281 = land2_27234; ({ const Value t48282[] = {n3_27221, get(K2_27220, NM(202), SITE(30573)), add(i0_27223, Value(i_27257))}; invoke(t48281, NM(1436), SITE(30574), t48282, uint32_t(3)); }); })); }); put(H1_27245, Value(t48285), t48284); t48284; }); });
(void)({ double t48289 = i_27257; ({ const Value t48288 = ({ const Value t48286 = land2_27234; ({ const Value t48287[] = {add(n3_27221, Value(1.0)), get(K2_27220, NM(202), SITE(30575)), Value((num(X2_27260) / dx2_27238))}; invoke(t48286, NM(1488), SITE(30576), t48287, uint32_t(3)); }); }); put(H22_27246, Value(t48289), t48288); t48288; }); });
if ((!truthy(i_27257) || (Jmod(num(add(i0_27223, Value(i_27257))), 6.0) == 0.0))) {
(void)(here3_27248 = less(({ const Value t48290 = world_27233; ({ const Value t48291[] = {Value(((std::floor((num(add(i0_27223, Value(i_27257))) / 6.0)) * 6.0) * num(dx_27226))), Value(function(w3040, "", 1, {}, 2))}; invoke(t48290, NM(329), SITE(30577), t48291, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t48296 = i_27257; ({ const Value t48295 = ((here3_27248 && ({ Value t48294 = element(H1_27245, i_27257); less(t48294, add(element(H22_27246, i_27257), Value(1.0)), 1); })) ? add(({ const Value t48292[] = {sd_27241, Value(1950.0), Value(({ double t48293 = (X_27258 / num(add(Value(700.0), z_27222))); (t48293 + (num(n3_27221) * 1.7)); }))}; call(G.noise_265, undefined, t48292, uint32_t(3)); }), Value((tea2_27239 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_27247, Value(t48296), t48295); t48295; }); });
}
} }
double top3_27249 = (-1000000000.0); double low9_27250 = 1000000000.0;
{ double i_27262 = 0.0;
for (; less(Value(i_27262), N9_27224, 0); (i_27262 = (i_27262 + 1.0))) {
if (less(element(ok2_27247, i_27262), Value(0.0), 1)) {
{
(void)(top3_27249 = ({ double t48298 = top3_27249; Jmax(t48298, num(element(H1_27245, i_27262))); }));
(void)(low9_27250 = ({ double t48299 = low9_27250; Jmin(t48299, num(element(H22_27246, i_27262))); }));
}
}
} }
if (({ double t48300 = top3_27249; (t48300 < low9_27250); })) {
return undefined;
}
double j0_27251 = std::ceil((low9_27250 / h0_27240)); double j1_27252 = Jmin(std::floor((top3_27249 / h0_27240)), (j0_27251 + 90.0));
{ Box* j_27266 = box(Value(j0_27251));
for (bool t48301 = false;; t48301 = true) { if (t48301) { j_27266 = box(j_27266->v); (j_27266->v = Value((num(j_27266->v) + 1.0)));
 } if (!less(j_27266->v, Value(j1_27252), 2)) break;
{
Box* run9_27267 = box(Value(array())); double gap3_27268 = 0.0; Value full_27269 = Value(1.0); double was_27270 = 0.0;
double thin3_27271 = (truthy(Jmod(num(j_27266->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t48302[] = {sd_27241, Value(1957.0), j_27266->v}; call(G.hash_264, undefined, t48302, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t48303[] = {sd_27241, Value(1957.0), j_27266->v}; call(G.hash_264, undefined, t48303, uint32_t(3)); })))));
{ double i_27276 = 0.0;
for (; less(Value(i_27276), N9_27224, 0); (i_27276 = (i_27276 + 1.0))) {
{
if (((less(element(ok2_27247, i_27276), Value(0.0), 0) || ({ double t48305 = (num(add(j_27266->v, Value(1.0))) * h0_27240); less(Value(t48305), element(H22_27246, i_27276), 0); })) || ({ double t48306 = ((num(j_27266->v) - 1.0) * h0_27240); less(Value(t48306), element(H1_27245, i_27276), 1); }))) {
{
if (truthy(lengthOf(run9_27267->v, SITE(30578)))) {
(void)f3042(run9_27267, i0_27223, dx_27226, sd_27241, j_27266, z_27222, d0_27242, tea2_27239, world_27233, G21_27243);
}
continue;
}
}
double wob_27277 = (0.8 * num(({ const Value t48307[] = {sd_27241, Value(1951.0), Value(({ double t48308 = ((num(add(i0_27223, Value(i_27276))) * num(SP_27227)) / 70.0); (t48308 + (num(j_27266->v) * 0.35)); }))}; call(G.noise_265, undefined, t48307, uint32_t(3)); }))); double v_27278 = (({ Value t48313 = element(ok2_27247, i_27276); less(t48313, Value(({ double t48312 = (0.3 * num(({ const Value t48309[] = {sd_27241, Value(1955.0), j_27266->v}; call(G.hash_264, undefined, t48309, uint32_t(3)); }))); (t48312 + (0.1 * num(({ const Value t48310[] = {sd_27241, Value(1956.0), ({ double t48311 = (num(add(i0_27223, Value(i_27276))) / 9.0); add(Value(t48311), j_27266->v); })}; call(G.noise_265, undefined, t48310, uint32_t(3)); })))); })), 1); }) ? (num(add(j_27266->v, Value((wob_27277 * 0.55)))) * h0_27240) : NAN);
if (!(less(Value(v_27278), element(H22_27246, i_27276), 1) && less(Value(v_27278), element(H1_27245, i_27276), 0))) {
{
(void)f3042(run9_27267, i0_27223, dx_27226, sd_27241, j_27266, z_27222, d0_27242, tea2_27239, world_27233, G21_27243);
continue;
}
}
double u_27279 = ({ double t48315 = (v_27278 - num(element(H22_27246, i_27276))); (t48315 / ({ Value t48314 = element(H1_27245, i_27276); (num(t48314) - num(element(H22_27246, i_27276))); })); }); Value y2_27280 = ({ const Value t48316[] = {element(H22_27246, i_27276), z2_27237}; call(PY_27235, undefined, t48316, uint32_t(2)); });
if (less(y2_27280, add(element(Y_27228, i_27276), Value(2.0)), 0)) {
{
(void)f3042(run9_27267, i0_27223, dx_27226, sd_27241, j_27266, z_27222, d0_27242, tea2_27239, world_27233, G21_27243);
continue;
}
}
(void)(gap3_27268 = ({ double t48318 = ((num(y2_27280) - num(element(Y_27228, i_27276))) * h0_27240); (t48318 / ({ Value t48317 = element(H1_27245, i_27276); (num(t48317) - num(element(H22_27246, i_27276))); })); }));
if ((gap3_27268 < thin3_27271)) {
{
(void)f3042(run9_27267, i0_27223, dx_27226, sd_27241, j_27266, z_27222, d0_27242, tea2_27239, world_27233, G21_27243);
continue;
}
}
(void)(gap3_27268 = Jmin(gap3_27268, 11.0));
(void)(full_27269 = ({ const Value t48319[] = {Value(({ double t48321 = ((gap3_27268 - thin3_27271) / 1.4); double t48322 = ((v_27278 - num(element(H22_27246, i_27276))) / (0.3 * h0_27240)); double t48323 = (((num(y2_27280) - num(element(Y_27228, i_27276))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t48321, t48322), t48323), (({ Value t48320 = element(H1_27245, i_27276); (num(t48320) - num(element(H22_27246, i_27276))); }) - 1.0)); }))}; call(G.clamp4_260, undefined, t48319, uint32_t(1)); }));
{
double cell3_27281 = std::floor(({ double t48324 = (num(add(i0_27223, Value(i_27276))) * num(dx_27226)); (t48324 / ((num(z_27222) * 0.8) + 90.0)); }));
if (truthy(({ const Value t48325 = lengthOf(run9_27267->v, SITE(30579)); !truthy(t48325) ? t48325 : Value(!(cell3_27281 == was_27270)); }))) {
{
(void)({ const Value t48326 = run9_27267->v; ({ const Value t48327[] = {listed({add(x02_27225, Value((i_27276 * num(SP_27227)))), ({ const Value t48328[] = {y2_27280, element(Y_27228, i_27276), Value(u_27279)}; call(G.mix3_261, undefined, t48328, uint32_t(3)); }), Value(i_27276), Value(gap3_27268), full_27269})}; invoke(t48326, NM(2), SITE(30580), t48327, uint32_t(1)); }); });
(void)f3042(run9_27267, i0_27223, dx_27226, sd_27241, j_27266, z_27222, d0_27242, tea2_27239, world_27233, G21_27243);
}
}
(void)(was_27270 = cell3_27281);
}
(void)({ const Value t48329 = run9_27267->v; ({ const Value t48330[] = {listed({add(x02_27225, Value((i_27276 * num(SP_27227)))), ({ const Value t48331[] = {y2_27280, element(Y_27228, i_27276), Value(u_27279)}; call(G.mix3_261, undefined, t48331, uint32_t(3)); }), Value(i_27276), Value(gap3_27268), full_27269})}; invoke(t48329, NM(2), SITE(30581), t48330, uint32_t(1)); }); });
if (({ Value t48333 = ({ const Value t48332[] = {sd_27241, Value(1954.0), add(i0_27223, Value(i_27276)), j_27266->v}; call(G.hash_264, undefined, t48332, uint32_t(4)); }); less(t48333, Value((num(SP_27227) * 0.0022)), 0); })) {
(void)f3042(run9_27267, i0_27223, dx_27226, sd_27241, j_27266, z_27222, d0_27242, tea2_27239, world_27233, G21_27243);
}
}
} }
(void)f3042(run9_27267, i0_27223, dx_27226, sd_27241, j_27266, z_27222, d0_27242, tea2_27239, world_27233, G21_27243);
}
} }

for (Walk t48334(G21_27243); t48334.next();) { const Value t48335 = listOf(t48334.now()); Value k_27289 = element(t48335, 0.0); Value l_27290 = element(t48335, 1.0);
{
(void)f3043(l_27290, 0.0, 0.5, c2_27229);
bool bushy_27291 = (equal(k_27289, TX(1193)) || equal(k_27289, TX(1521)));
(void)({ const Value t48341 = ({ const Value t48336[] = {({ const Value t48337[] = {z_27222, ({ const Value t48338[] = {({ const Value t48339 = L5_27230; ({ const Value t48340[] = {(bushy_27291 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t48339, NM(297), SITE(30582), t48340, uint32_t(1)); }); }), get(L5_27230, NM(79), SITE(30583)), Value(0.25)}; call(mixc17_27232, undefined, t48338, uint32_t(3)); })}; call(tone3_27236, undefined, t48337, uint32_t(2)); }), Value(0.85)}; call(css12_27231, undefined, t48336, uint32_t(2)); }); set(c2_27229, NM(27), t48341, SITE(30584)); t48341; });
(void)({ const Value t48342 = c2_27229; invoke(t48342, NM(182), SITE(30585), nullptr, uint32_t(0)); });
(void)f3043(l_27290, (bushy_27291 ? 0.62 : 0.42), (bushy_27291 ? (-0.12) : 0.06), c2_27229);
(void)({ const Value t48348 = ((equal(k_27289, TX(66)) || equal(k_27289, TX(37))) ? ({ const Value t48343[] = {K2_27220}; call(G.sheen_2740, undefined, t48343, uint32_t(1)); }) : ({ const Value t48344[] = {({ const Value t48345[] = {z_27222, ({ const Value t48346 = L5_27230; ({ const Value t48347[] = {(equal(k_27289, TX(1193)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_27289, TX(1521)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_27289, TX(44)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_27289, TX(2126)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t48346, NM(297), SITE(30586), t48347, uint32_t(1)); }); })}; call(tone3_27236, undefined, t48345, uint32_t(2)); })}; call(css12_27231, undefined, t48344, uint32_t(1)); })); set(c2_27229, NM(27), t48348, SITE(30587)); t48348; });
(void)({ const Value t48349 = c2_27229; invoke(t48349, NM(182), SITE(30588), nullptr, uint32_t(0)); });
if (equal(k_27289, TX(37))) {
{
(void)({ const Value t48354 = ({ const Value t48350[] = {({ const Value t48351[] = {z_27222, ({ const Value t48352 = L5_27230; ({ const Value t48353[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t48352, NM(297), SITE(30589), t48353, uint32_t(1)); }); })}; call(tone3_27236, undefined, t48351, uint32_t(2)); }), Value(0.4)}; call(css12_27231, undefined, t48350, uint32_t(2)); }); set(c2_27229, NM(27), t48354, SITE(30590)); t48354; });
(void)({ const Value t48355 = c2_27229; invoke(t48355, NM(182), SITE(30591), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t48356 = c2_27229; invoke(t48356, NM(180), SITE(30592), nullptr, uint32_t(0)); });
for (Walk t48357(({ const Value t48358 = G21_27243; invoke(t48358, NM(1374), SITE(30593), nullptr, uint32_t(0)); })); t48357.next();) { Value l_27292 = t48357.now();
for (Walk t48359(l_27292); t48359.next();) { Value q2_27293 = t48359.now();
(void)({ const Value t48360 = q2_27293; ({ const Value t48361[] = {Value(function(w3045, "", 2, {c2_27229}, 2))}; invoke(t48360, NM(21), SITE(30594), t48361, uint32_t(1)); }); });
}
}
(void)({ const Value t48366 = ({ const Value t48362[] = {({ const Value t48363[] = {get(K2_27220, NM(49), SITE(30595)), get(L5_27230, NM(303), SITE(30596)), Value((num(({ const Value t48364 = K2_27220; ({ const Value t48365[] = {z_27222}; invoke(t48364, NM(319), SITE(30597), t48365, uint32_t(1)); }); })) * 0.8))}; call(mixc17_27232, undefined, t48363, uint32_t(3)); }), Value(0.3)}; call(css12_27231, undefined, t48362, uint32_t(2)); }); set(c2_27229, NM(179), t48366, SITE(30598)); t48366; });
(void)({ const double t48367 = 0.7; set(c2_27229, NM(183), Value(t48367), SITE(30599)); t48367; });
(void)({ const Value t48368 = c2_27229; invoke(t48368, NM(184), SITE(30600), nullptr, uint32_t(0)); });
return undefined;
}
// function 82058
Value w3063(const Call& c) { (void)c;     Value q2_27446 = c[0]; 
return ({ const Value t48735 = get(q2_27446, NM(1663), SITE(30834)); truthy(t48735) ? t48735 : Value(0.0); });
}
// at18 83633
Value f3087(double q2_27642, double n3_27643, double id_27595) { 
return ({ const Value t49223 = global(NM(175), SITE(31109)); ({ const Value t49224[] = {made(SHAPE(12), {Value(n3_27643)}), Value(function(w3088, "", 2, {Value(n3_27643), Value(q2_27642), Value(id_27595)}, 2))}; invoke(t49223, NM(131), SITE(31110), t49224, uint32_t(2)); }); });
}
// skyline3 84162
Value w3113(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27921 = c[0]; Value z_27922 = c[1]; Value i0_27923 = c[2]; Value N9_27924 = c[3]; Value x02_27925 = c[4]; Value dx_27926 = c[5]; Value SP_27927 = c[6]; Value Y_27928 = c[7]; 
const Value t49800 = K2_27921; needObject(t49800); Value c2_27929 = get(t49800, NM(160), SITE(31443)); Value L5_27930 = get(t49800, NM(192), SITE(31444)); Value css12_27931 = get(t49800, NM(263), SITE(31445)); Value mixc17_27932 = get(t49800, NM(264), SITE(31446)); Value tone3_27933 = get(t49800, NM(313), SITE(31447)); Value sd_27934 = get(get(K2_27921, NM(150), SITE(31448)), NM(137), SITE(31449)); double G21_27935 = (less(z_27922, Value(1500.0), 1) ? 46.0 : (less(z_27922, Value(600.0), 1) ? 44.0 : 40.0)); double m3_27936 = ({ Value t49801 = get(K2_27921, NM(202), SITE(31450)); (num(t49801) / num(add(z_27922, get(K2_27921, NM(314), SITE(31451))))); }); Value q0_27937 = ({ const Value t49802 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t49803[] = {Value(function(w3114, "", 1, {css12_27931, mixc17_27932, tone3_27933, z_27922, L5_27930}, 2))}; invoke(t49802, NM(16), SITE(31452), t49803, uint32_t(1)); }); }); Value ink2_27938 = ({ const Value t49804[] = {get(K2_27921, NM(49), SITE(31453)), Value((0.4 * (1.0 - num(({ const Value t49805 = K2_27921; ({ const Value t49806[] = {z_27922}; invoke(t49805, NM(319), SITE(31454), t49806, uint32_t(1)); }); })))))}; call(css12_27931, undefined, t49804, uint32_t(2)); });
(void)({ const double t49807 = 0.7; set(c2_27929, NM(183), Value(t49807), SITE(31455)); t49807; });
{ Box* i_27940 = box(Value((std::floor(((num(i0_27923) * num(dx_27926)) / G21_27935)) - 1.0)));
for (bool t49808 = false;; t49808 = true) { if (t49808) { i_27940 = box(i_27940->v); (i_27940->v = Value((num(i_27940->v) + 1.0)));
 } if (!({ Value t49809 = i_27940->v; less(t49809, Value((std::ceil(((num(add(i0_27923, N9_27924)) * num(dx_27926)) / G21_27935)) + 1.0)), 2); })) break;
{
double X_27942 = (num(i_27940->v) * G21_27935); double on13_27943 = ({ Value t49814 = ({ const Value t49810 = get(K2_27921, NM(150), SITE(31456)); ({ const Value t49811[] = {Value(X_27942), Value(function(w3116, "", 1, {}, 2))}; invoke(t49810, NM(329), SITE(31457), t49811, uint32_t(2)); }); }); (num(t49814) * (0.35 + (0.65 * num(({ const Value t49812[] = {({ const Value t49813[] = {sd_27934, add(Value(2341.0), z_27922), Value((X_27942 / 900.0))}; call(G.noise_265, undefined, t49813, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_263, undefined, t49812, uint32_t(3)); }))))); });
if (((on13_27943 < 0.12) || less(f3115(0.0, sd_27934, z_27922, i_27940), Value(0.82), 1))) {
continue;
}
double h4_27944 = (({ double t49816 = (16.0 + (40.0 * num(f3115(1.0, sd_27934, z_27922, i_27940)))); (t49816 + ({ double t49815 = (less(z_27922, Value(600.0), 1) ? 190.0 : 70.0); (t49815 * Jpow(num(f3115(2.0, sd_27934, z_27922, i_27940)), 4.0)); })); }) * on13_27943); double w_27945 = (16.0 + (18.0 * num(f3115(3.0, sd_27934, z_27922, i_27940)))); Value x_27946 = ({ const Value t49817 = K2_27921; ({ const Value t49818[] = {Value(X_27942), z_27922}; invoke(t49817, NM(323), SITE(31458), t49818, uint32_t(2)); }); }); Value y_27947 = add(element(Y_27928, ({ const Value t49819[] = {Value(Jround(((num(x_27946) - num(x02_27925)) / num(SP_27927)))), Value(0.0), Value((num(N9_27924) - 1.0))}; call(G.clamp4_260, undefined, t49819, uint32_t(3)); })), Value(2.0));
if ((((less(x_27946, get(K2_27921, NM(327), SITE(31459)), 1) || ({ Value t49820 = add(x_27946, Value((w_27945 * m3_27936))); less(t49820, get(get(K2_27921, NM(113), SITE(31460)), NM(7), SITE(31461)), 0); })) || ((h4_27944 * m3_27936) < 2.0)) || (less(({ const Value t49821 = get(K2_27921, NM(79), SITE(31462)); ({ const Value t49822[] = {Value(X_27942), z_27922}; invoke(t49821, NM(54), SITE(31463), t49822, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t49823 = get(K2_27921, NM(150), SITE(31464)); ({ const Value t49824[] = {Value(X_27942)}; invoke(t49823, NM(42), SITE(31465), t49824, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t49825[] = {K2_27921, glue({TX(1622), z_27922, TX(129), i_27940->v}), x_27946, y_27947, Value(m3_27936), listed({Value(((-3.0) / m3_27936)), Value((h4_27944 + (3.0 / m3_27936))), Value((w_27945 + (3.0 / m3_27936))), Value((3.0 / m3_27936))}), Value(function(w3117, "", 1, {q0_27937, y_27947, Value(h4_27944), Value(m3_27936), x_27946, Value(w_27945), ink2_27938, sd_27934, Value(reinterpret_cast<uint64_t>(i_27940), 0), z_27922, L5_27930, css12_27931}, 2)), Value(function(w3118, "", 0, {}, 2))}; call(G.kept4_2079, undefined, t49825, uint32_t(8)); });
}
} }
return undefined;
}
// function 84218
Value w3118(const Call& c) { (void)c;      
return null;
}
// done2 92426
Value f3267(Box* l_29353, Value c2_29334, Value PX_29338, double z1_29346, Value PY_29339, Value K2_29333, double z0_29347, Value css12_29335, Value mixc17_29336, Value L5_29337, Value sky3_29352) { Globals& G = *now_; 
if (less(lengthOf(l_29353->v, SITE(33084)), Value(2.0), 0)) {
{
(void)(l_29353->v = Value(array()));
return undefined;
}
}
(void)({ const Value t52745 = c2_29334; invoke(t52745, NM(180), SITE(33085), nullptr, uint32_t(0)); });
(void)({ const Value t52746 = l_29353->v; ({ const Value t52747[] = {Value(function(w3268, "", 2, {c2_29334, PX_29338, Value(z1_29346), PY_29339, K2_29333}, 2))}; invoke(t52746, NM(21), SITE(33086), t52747, uint32_t(1)); }); });
for (Walk t52748(({ const Value t52750 = ({ const Value t52749 = l_29353->v; invoke(t52749, NM(232), SITE(33087), nullptr, uint32_t(0)); }); invoke(t52750, NM(222), SITE(33088), nullptr, uint32_t(0)); })); t52748.next();) { Value X_29359 = t52748.now();
(void)({ const Value t52751 = c2_29334; ({ const Value t52752[] = {({ const Value t52753[] = {X_29359, Value(z0_29347)}; call(PX_29338, undefined, t52753, uint32_t(2)); }), add(({ const Value t52754[] = {({ const Value t52755[] = {K2_29333, X_29359}; call(G.levOf_3045, undefined, t52755, uint32_t(2)); }), Value(z0_29347)}; call(PY_29339, undefined, t52754, uint32_t(2)); }), Value(1.0))}; invoke(t52751, NM(186), SITE(33089), t52752, uint32_t(2)); }); });
}
(void)({ const Value t52756 = c2_29334; invoke(t52756, NM(185), SITE(33090), nullptr, uint32_t(0)); });
Value g_29356 = ({ const Value t52757 = c2_29334; ({ const Value t52758[] = {Value(0.0), ({ const Value t52759[] = {({ const Value t52760[] = {K2_29333, element(l_29353->v, 0.0)}; call(G.levOf_3045, undefined, t52760, uint32_t(2)); }), Value(z1_29346)}; call(PY_29339, undefined, t52759, uint32_t(2)); }), Value(0.0), ({ const Value t52761[] = {({ const Value t52762[] = {K2_29333, element(l_29353->v, 0.0)}; call(G.levOf_3045, undefined, t52762, uint32_t(2)); }), Value(z0_29347)}; call(PY_29339, undefined, t52761, uint32_t(2)); })}; invoke(t52757, NM(295), SITE(33091), t52758, uint32_t(4)); }); });
(void)({ const Value t52763 = g_29356; ({ const Value t52764[] = {Value(0.0), ({ const Value t52765[] = {({ const Value t52766[] = {({ const Value t52767[] = {({ const Value t52768 = L5_29337; ({ const Value t52769[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t52768, NM(297), SITE(33092), t52769, uint32_t(1)); }); }), sky3_29352, Value(0.24)}; call(mixc17_29336, undefined, t52767, uint32_t(3)); }), get(L5_29337, NM(79), SITE(33093)), Value(0.25)}; call(mixc17_29336, undefined, t52766, uint32_t(3)); })}; call(css12_29335, undefined, t52765, uint32_t(1)); })}; invoke(t52763, NM(45), SITE(33094), t52764, uint32_t(2)); }); });
(void)({ const Value t52770 = g_29356; ({ const Value t52771[] = {Value(0.3), ({ const Value t52772[] = {({ const Value t52773[] = {({ const Value t52774 = L5_29337; ({ const Value t52775[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t52774, NM(297), SITE(33095), t52775, uint32_t(1)); }); }), sky3_29352, Value(0.16)}; call(mixc17_29336, undefined, t52773, uint32_t(3)); })}; call(css12_29335, undefined, t52772, uint32_t(1)); })}; invoke(t52770, NM(45), SITE(33096), t52771, uint32_t(2)); }); });
(void)({ const Value t52776 = g_29356; ({ const Value t52777[] = {Value(1.0), ({ const Value t52778[] = {({ const Value t52779[] = {({ const Value t52780 = L5_29337; ({ const Value t52781[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t52780, NM(297), SITE(33097), t52781, uint32_t(1)); }); }), sky3_29352, Value(0.12)}; call(mixc17_29336, undefined, t52779, uint32_t(3)); })}; call(css12_29335, undefined, t52778, uint32_t(1)); })}; invoke(t52776, NM(45), SITE(33098), t52777, uint32_t(2)); }); });
(void)({ const Value t52782 = g_29356; set(c2_29334, NM(27), t52782, SITE(33099)); t52782; });
(void)({ const Value t52783 = c2_29334; invoke(t52783, NM(182), SITE(33100), nullptr, uint32_t(0)); });
(void)(l_29353->v = Value(array()));
return undefined;
}
// function 92711
Value w3286(const Call& c) { (void)c;   const double a2_29573 = num(c.fn->held_()[0]); const double b_29574 = num(c.fn->held_()[1]);  Value __29575 = c[0]; Value e_29576 = c[1]; 
return listed({listed({Value((a2_29573 + ((num(e_29576) * (b_29574 - a2_29573)) / 14.0))), Value(3.3)}), listed({Value((a2_29573 + ((num(e_29576) * (b_29574 - a2_29573)) / 14.0))), Value(4.2)})});
}
// function 97355
Value w3353(const Call& c) { (void)c;     Value v2_30108 = c[0]; 
return Value((num(v2_30108) * 0.7));
}
// belt 98251
Value f3459(Value K2_30719, Value Q6_30720, Value U2_30721, double z_30722) { Globals& G = *now_; 
if (truthy(get(K2_30719, NM(1701), SITE(35045)))) {
{
(void)({ const Value t56104 = K2_30719; ({ const Value t56105[] = {TX(865), made(SHAPE(551), {Value(z_30722), Value(5.2)})}; invoke(t56104, NM(1701), SITE(35046), t56105, uint32_t(2)); }); });
return undefined;
}
}
const Value t56106 = K2_30719; needObject(t56106); Value c2_30723 = get(t56106, NM(160), SITE(35047)); Value time_30724 = get(t56106, NM(154), SITE(35048)); const Value t56108 = listOf(({ const Value t56107[] = {K2_30719, Value(z_30722), Value(6.0)}; call(G.span3_3213, undefined, t56107, uint32_t(3)); })); Value x02_30725 = element(t56108, 0.0); Value x12_30726 = element(t56108, 1.0); double a2_30727 = Jmax(num(x02_30725), num(add(({ const Value t56109 = Q6_30720; ({ const Value t56110[] = {Value(z_30722)}; invoke(t56109, NM(126), SITE(35049), t56110, uint32_t(1)); }); }), Value(14.0)))); double b_30728 = Jmin(num(x12_30726), (num(({ const Value t56111 = Q6_30720; ({ const Value t56112[] = {Value(z_30722)}; invoke(t56111, NM(127), SITE(35050), t56112, uint32_t(1)); }); })) - 14.0)); double m3_30729 = ({ Value t56113 = get(K2_30719, NM(202), SITE(35051)); (num(t56113) / num(add(Value(z_30722), get(K2_30719, NM(314), SITE(35052))))); }); double H6_30730 = 5.2;
if ((b_30728 <= a2_30727)) {
return undefined;
}

(void)({ const Value t56114 = c2_30723; invoke(t56114, NM(180), SITE(35053), nullptr, uint32_t(0)); });
{ double X_30736 = (std::ceil((a2_30727 / 9.0)) * 9.0);
for (; (X_30736 < b_30728); (void)(X_30736 = (X_30736 + 9.0))) {
{
(void)({ const Value t56116 = c2_30723; ({ const Value t56117[] = {({ const Value t56118 = K2_30719; ({ const Value t56119[] = {Value((X_30736 - 0.7)), Value(z_30722)}; invoke(t56118, NM(323), SITE(35054), t56119, uint32_t(2)); }); }), f3460(X_30736, 0.0, K2_30719, Q6_30720, z_30722)}; invoke(t56116, NM(187), SITE(35055), t56117, uint32_t(2)); }); });
(void)({ const Value t56120 = c2_30723; ({ const Value t56121[] = {({ const Value t56122 = K2_30719; ({ const Value t56123[] = {Value(X_30736), Value(z_30722)}; invoke(t56122, NM(323), SITE(35056), t56123, uint32_t(2)); }); }), f3460(X_30736, H6_30730, K2_30719, Q6_30720, z_30722)}; invoke(t56120, NM(186), SITE(35057), t56121, uint32_t(2)); }); });
(void)({ const Value t56124 = c2_30723; ({ const Value t56125[] = {({ const Value t56126 = K2_30719; ({ const Value t56127[] = {Value((X_30736 + 0.7)), Value(z_30722)}; invoke(t56126, NM(323), SITE(35058), t56127, uint32_t(2)); }); }), f3460(X_30736, 0.0, K2_30719, Q6_30720, z_30722)}; invoke(t56124, NM(186), SITE(35059), t56125, uint32_t(2)); }); });
}
} }
(void)({ const Value t56128 = f3461(listed({Value(112.0), Value(118.0), Value(124.0)}), K2_30719, U2_30721); set(c2_30723, NM(179), t56128, SITE(35060)); t56128; });
(void)({ const double t56129 = Jmax(1.2, (0.16 * m3_30729)); set(c2_30723, NM(183), Value(t56129), SITE(35061)); t56129; });
(void)({ const Value t56130 = c2_30723; invoke(t56130, NM(184), SITE(35062), nullptr, uint32_t(0)); });
{ double i_30737 = std::floor(((a2_30727 - (num(time_30724) * 1.9)) / 1.3));
for (; ({ double t56132 = i_30737; (t56132 < ((b_30728 - (num(time_30724) * 1.9)) / 1.3)); }); (i_30737 = (i_30737 + 1.0))) {
{
Value r_30738 = ({ const Value t56133[] = {Value(77.0), Value(i_30737)}; call(G.hash_264, undefined, t56133, uint32_t(2)); });
if (less(r_30738, Value(0.8), 1)) {
continue;
}
double X_30739 = ({ double t56134 = (i_30737 * 1.3); (t56134 + (num(time_30724) * 1.9)); });
if (((X_30739 < a2_30727) || (X_30739 > b_30728))) {
continue;
}
(void)({ const Value t56135 = f3461((less(r_30738, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K2_30719, U2_30721); set(c2_30723, NM(27), t56135, SITE(35063)); t56135; });
(void)({ const Value t56136 = c2_30723; invoke(t56136, NM(180), SITE(35064), nullptr, uint32_t(0)); });
{ double e_30740 = 0.0;
for (; (e_30740 < 6.0); (e_30740 = (e_30740 + 1.0))) {
{
double a3_30741 = ({ double t56140 = (({ double t56139 = e_30740; (t56139 + (0.5 * num(({ const Value t56138[] = {Value(i_30737), Value(78.0), Value(e_30740)}; call(G.hash_264, undefined, t56138, uint32_t(3)); })))); }) / 6.0); (t56140 * G.TAU49_3209); }); double R5_30742 = (({ double t56142 = (0.26 + (0.3 * num(r_30738))); (t56142 * (0.8 + (0.4 * num(({ const Value t56141[] = {Value(i_30737), Value(79.0), Value(e_30740)}; call(G.hash_264, undefined, t56141, uint32_t(3)); }))))); }) * m3_30729);
(void)({ const Value t56143 = c2_30723; ({ const Value t56144[] = {add(({ const Value t56145 = K2_30719; ({ const Value t56146[] = {Value(X_30739), Value(z_30722)}; invoke(t56145, NM(323), SITE(35065), t56146, uint32_t(2)); }); }), Value(((std::cos(a3_30741) * R5_30742) * 1.15))), add(f3460(X_30739, ((H6_30730 + 0.45) + (0.28 * num(r_30738))), K2_30719, Q6_30720, z_30722), Value(((std::sin(a3_30741) * R5_30742) * 0.9)))}; invoke(t56143, NM(186), SITE(35066), t56144, uint32_t(2)); }); });
}
} }
(void)({ const Value t56147 = c2_30723; invoke(t56147, NM(185), SITE(35067), nullptr, uint32_t(0)); });
(void)({ const Value t56148 = c2_30723; invoke(t56148, NM(182), SITE(35068), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t56149 = c2_30723; invoke(t56149, NM(180), SITE(35069), nullptr, uint32_t(0)); });
(void)({ const Value t56150 = c2_30723; ({ const Value t56151[] = {({ const Value t56152 = K2_30719; ({ const Value t56153[] = {Value(a2_30727), Value(z_30722)}; invoke(t56152, NM(323), SITE(35070), t56153, uint32_t(2)); }); }), f3460(a2_30727, H6_30730, K2_30719, Q6_30720, z_30722)}; invoke(t56150, NM(187), SITE(35071), t56151, uint32_t(2)); }); });
(void)({ const Value t56154 = c2_30723; ({ const Value t56155[] = {({ const Value t56156 = K2_30719; ({ const Value t56157[] = {Value(b_30728), Value(z_30722)}; invoke(t56156, NM(323), SITE(35072), t56157, uint32_t(2)); }); }), f3460(b_30728, H6_30730, K2_30719, Q6_30720, z_30722)}; invoke(t56154, NM(186), SITE(35073), t56155, uint32_t(2)); }); });
(void)({ const Value t56158 = f3461(listed({Value(62.0), Value(66.0), Value(72.0)}), K2_30719, U2_30721); set(c2_30723, NM(179), t56158, SITE(35074)); t56158; });
(void)({ const double t56159 = Jmax(2.4, (0.5 * m3_30729)); set(c2_30723, NM(183), Value(t56159), SITE(35075)); t56159; });
(void)({ const Value t56160 = c2_30723; invoke(t56160, NM(184), SITE(35076), nullptr, uint32_t(0)); });
(void)({ const Value t56161 = c2_30723; invoke(t56161, NM(180), SITE(35077), nullptr, uint32_t(0)); });
(void)({ const Value t56162 = c2_30723; ({ const Value t56163[] = {({ const Value t56164 = K2_30719; ({ const Value t56165[] = {Value(a2_30727), Value(z_30722)}; invoke(t56164, NM(323), SITE(35078), t56165, uint32_t(2)); }); }), f3460(a2_30727, (H6_30730 + 0.3), K2_30719, Q6_30720, z_30722)}; invoke(t56162, NM(187), SITE(35079), t56163, uint32_t(2)); }); });
(void)({ const Value t56166 = c2_30723; ({ const Value t56167[] = {({ const Value t56168 = K2_30719; ({ const Value t56169[] = {Value(b_30728), Value(z_30722)}; invoke(t56168, NM(323), SITE(35080), t56169, uint32_t(2)); }); }), f3460(b_30728, (H6_30730 + 0.3), K2_30719, Q6_30720, z_30722)}; invoke(t56166, NM(186), SITE(35081), t56167, uint32_t(2)); }); });
(void)({ const Value t56170 = f3461(listed({Value(214.0), Value(164.0), Value(62.0)}), K2_30719, U2_30721); set(c2_30723, NM(179), t56170, SITE(35082)); t56170; });
(void)({ const double t56171 = 1.0; set(c2_30723, NM(183), Value(t56171), SITE(35083)); t56171; });
(void)({ const Value t56172 = c2_30723; invoke(t56172, NM(184), SITE(35084), nullptr, uint32_t(0)); });
return undefined;
}
// rocket 101504
Value f3668(Value K2_32309, Value P15_32310, Value x_32311, Value h4_32312, Value mat5_32313, Value o_32314) { Globals& G = *now_; if (missing(o_32314)) o_32314 = Value(object()); 
double w_32315 = (num(h4_32312) * 0.085);
(void)({ const Value t59614 = P15_32310; ({ const Value t59615[] = {listed({listed({Value((num(x_32311) - w_32315)), Value((num(h4_32312) * 0.1))}), listed({Value((num(x_32311) - w_32315)), Value((num(h4_32312) * 0.72))}), listed({Value((num(x_32311) - w_32315)), Value((num(h4_32312) * 0.93)), x_32311, h4_32312}), listed({add(x_32311, Value(w_32315)), Value((num(h4_32312) * 0.93)), add(x_32311, Value(w_32315)), Value((num(h4_32312) * 0.72))}), listed({add(x_32311, Value(w_32315)), Value((num(h4_32312) * 0.1))})}), ({ const Value t59616[] = {({ const Value t59617 = get(o_32314, NM(6), SITE(37238)); truthy(t59617) ? t59617 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_32313, undefined, t59616, uint32_t(1)); })}; invoke(t59614, NM(522), SITE(37239), t59615, uint32_t(2)); }); });
for (Walk t59618(listed({Value((-1.0)), Value(1.0)})); t59618.next();) { Value s2_32316 = t59618.now();
{
(void)({ const Value t59619 = P15_32310; ({ const Value t59620[] = {listed({listed({add(x_32311, Value((num(s2_32316) * w_32315))), Value((num(h4_32312) * 0.3))}), listed({add(x_32311, Value(((num(s2_32316) * w_32315) * 2.5))), Value((num(h4_32312) * 0.04))}), listed({add(x_32311, Value(((num(s2_32316) * w_32315) * 2.5))), Value(0.0)}), listed({add(x_32311, Value(((num(s2_32316) * w_32315) * 1.9))), Value(0.0)}), listed({add(x_32311, Value((num(s2_32316) * w_32315))), Value((num(h4_32312) * 0.12))})}), ({ const Value t59621[] = {({ const Value t59622 = get(o_32314, NM(1732), SITE(37240)); truthy(t59622) ? t59622 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_32313, undefined, t59621, uint32_t(1)); })}; invoke(t59619, NM(275), SITE(37241), t59620, uint32_t(2)); }); });
(void)({ const Value t59623 = P15_32310; ({ const Value t59624[] = {listed({listed({add(x_32311, Value((num(s2_32316) * w_32315))), Value((num(h4_32312) * 0.8))}), listed({add(x_32311, Value(((num(s2_32316) * w_32315) * 1.7))), Value((num(h4_32312) * 0.72))}), listed({add(x_32311, Value((num(s2_32316) * w_32315))), Value((num(h4_32312) * 0.7))})}), ({ const Value t59625[] = {({ const Value t59626 = get(o_32314, NM(1732), SITE(37242)); truthy(t59626) ? t59626 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_32313, undefined, t59625, uint32_t(1)); })}; invoke(t59623, NM(275), SITE(37243), t59624, uint32_t(2)); }); });
}
}
(void)({ const Value t59627 = P15_32310; ({ const Value t59628[] = {Value((num(x_32311) - w_32315)), Value((num(h4_32312) * 0.46)), Value((2.0 * w_32315)), Value((num(h4_32312) * 0.04)), ({ const Value t59629[] = {({ const Value t59630 = get(o_32314, NM(1732), SITE(37244)); truthy(t59630) ? t59630 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_32313, undefined, t59629, uint32_t(1)); }), Value(false)}; invoke(t59627, NM(113), SITE(37245), t59628, uint32_t(6)); }); });
for (Walk t59631(listed({Value(0.56), Value(0.64)})); t59631.next();) { Value y_32317 = t59631.now();
(void)({ const Value t59632 = P15_32310; ({ const Value t59633[] = {x_32311, Value((num(h4_32312) * num(y_32317))), Value((w_32315 * 0.3)), ({ const Value t59634 = K2_32309; ({ const Value t59635[] = {({ const Value t59636 = K2_32309; ({ const Value t59637[] = {({ const Value t59638 = mat5_32313; ({ const Value t59639[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t59638, NM(1731), SITE(37246), t59639, uint32_t(1)); }); }), G.WARM23_3359, Value((0.8 * num(get(get(K2_32309, NM(192), SITE(37247)), NM(224), SITE(37248)))))}; invoke(t59636, NM(264), SITE(37249), t59637, uint32_t(3)); }); })}; invoke(t59634, NM(263), SITE(37250), t59635, uint32_t(1)); }); }), Value(true)}; invoke(t59632, NM(262), SITE(37251), t59633, uint32_t(5)); }); });
}
(void)({ const Value t59640 = P15_32310; ({ const Value t59641[] = {listed({listed({Value((num(x_32311) - (w_32315 * 0.6))), Value((num(h4_32312) * 0.1))}), listed({add(x_32311, Value((w_32315 * 0.6))), Value((num(h4_32312) * 0.1))}), listed({add(x_32311, Value((w_32315 * 0.8))), Value((num(h4_32312) * 0.04))}), listed({Value((num(x_32311) - (w_32315 * 0.8))), Value((num(h4_32312) * 0.04))})}), ({ const Value t59642[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_32313, undefined, t59642, uint32_t(1)); })}; invoke(t59640, NM(275), SITE(37252), t59641, uint32_t(2)); }); });
return undefined;
}
// rim4 102885
double f3691(Value r_32456, Value far8_32429) { Globals& G = *now_; 
return ({ double t59920 = ({ Value t59918 = ({ Value t59916 = ({ const Value t59915[] = {r_32456}; call(G.high2_3479, undefined, t59915, uint32_t(1)); }); add(t59916, Value(((less(r_32456, Value((-0.4)), 1) && less(r_32456, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_32456) * 21.0))) - 60.0) : 0.0))); }); (num(t59918) - ({ double t59917 = ((less(r_32456, Value(1.9), 1) && less(r_32456, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_32456) - 1.9) / 1.3) * M_PI))) : 0.0); (t59917 * (truthy(far8_32429) ? 0.0 : 1.0)); })); }); (t59920 + ((std::fabs(num(r_32456)) > 0.5) ? (26.0 * num(({ const Value t59919[] = {Value(5.0), Value(3.0), Value((num(r_32456) * 3.1))}; call(G.noise_265, undefined, t59919, uint32_t(3)); }))) : 0.0)); });
}
// store3 104834
Value f3880(Value K2_33825, Value P15_33826, double a2_33827, double w_33828, Value s2_33829, Value X_33830, Value z_33831) { Globals& G = *now_; 
Value f3_33832 = ({ const Value t63183[] = {K2_33825}; call(G.near6_2704, undefined, t63183, uint32_t(1)); }); const Value t63184 = K2_33825; needObject(t63184); Value L5_33833 = get(t63184, NM(192), SITE(39079)); Value c2_33834 = get(t63184, NM(160), SITE(39080)); const Value t63187 = listOf(({ Value t63186 = G.KONBINI_3550; element(t63186, ({ const Value t63185[] = {s2_33829, Value(4.0)}; call(G.mod2_3490, undefined, t63185, uint32_t(2)); })); })); Value name_33835 = element(t63187, 0.0); Value st6_33836 = element(t63187, 1.0); double h4_33837 = 3.7; Value n3_33838 = ({ const Value t63188[] = {K2_33825}; call(G.eve3_3436, undefined, t63188, uint32_t(1)); }); double on13_33839 = (0.25 + (0.75 * num(n3_33838)));
(void)({ const Value t63189 = P15_33826; ({ const Value t63190[] = {Value(a2_33827), Value(0.0), Value(w_33828), Value(h4_33837), ({ const Value t63191[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_33832, undefined, t63191, uint32_t(1)); })}; invoke(t63189, NM(113), SITE(39081), t63190, uint32_t(5)); }); });
if (less(n3_33838, Value(0.03), 1)) {
{
(void)({ const Value t63192 = c2_33834; invoke(t63192, NM(35), SITE(39082), nullptr, uint32_t(0)); });
(void)({ const Value t63193 = c2_33834; ({ const Value t63194[] = {({ const Value t63195 = P15_33826; ({ const Value t63196[] = {Value((a2_33827 + (w_33828 / 2.0)))}; invoke(t63195, NM(114), SITE(39083), t63196, uint32_t(1)); }); }), ({ const Value t63197 = P15_33826; ({ const Value t63198[] = {Value(0.0)}; invoke(t63197, NM(271), SITE(39084), t63198, uint32_t(1)); }); })}; invoke(t63193, NM(201), SITE(39085), t63194, uint32_t(2)); }); });
(void)({ const Value t63199 = c2_33834; ({ const Value t63200[] = {Value(1.0), Value(0.2)}; invoke(t63199, NM(176), SITE(39086), t63200, uint32_t(2)); }); });
(void)({ const Value t63201[] = {K2_33825, Value(0.0), Value(0.0), Value(((w_33828 * 0.75) * num(get(P15_33826, NM(265), SITE(39087))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_33838)))}; call(G.glow3_2708, undefined, t63201, uint32_t(6)); });
(void)({ const Value t63202 = c2_33834; invoke(t63202, NM(40), SITE(39088), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t63203 = P15_33826; ({ const Value t63204[] = {Value((a2_33827 + 0.3)), Value(0.1), Value((w_33828 - 0.6)), Value(2.5), ({ const Value t63205 = K2_33825; ({ const Value t63206[] = {({ const Value t63207 = K2_33825; ({ const Value t63208[] = {({ const Value t63209 = K2_33825; ({ const Value t63210[] = {({ const Value t63211 = L5_33833; ({ const Value t63212[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t63211, NM(297), SITE(39089), t63212, uint32_t(1)); }); }), get(L5_33833, NM(303), SITE(39090)), Value(0.2)}; invoke(t63209, NM(264), SITE(39091), t63210, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_33838))))}; invoke(t63207, NM(264), SITE(39092), t63208, uint32_t(3)); }); })}; invoke(t63205, NM(263), SITE(39093), t63206, uint32_t(1)); }); })}; invoke(t63203, NM(113), SITE(39094), t63204, uint32_t(5)); }); });
if (less(get(P15_33826, NM(265), SITE(39095)), Value(4.0), 1)) {
{
{ double e_33841 = 0.0;
for (; (e_33841 < 26.0); (e_33841 = (e_33841 + 1.0))) {
{
double x_33842 = ((a2_33827 + 0.6) + ((Jmod(e_33841, 13.0) * (w_33828 - 1.2)) / 13.0)); double y_33843 = (0.5 + (0.62 * double(i32((e_33841 / 13.0)) | i32(0.0))));
(void)({ const Value t63214 = P15_33826; ({ const Value t63215[] = {Value(x_33842), Value(y_33843), Value((((w_33828 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t63216 = K2_33825; ({ const Value t63217[] = {({ const Value t63218 = K2_33825; ({ const Value t63219[] = {({ const Value t63220 = L5_33833; ({ const Value t63221[] = {({ Value t63222 = G.BAND_3423; element(t63222, Jmod(double(i32(num(add(Value((e_33841 * 5.0)), s2_33829))) & i32(255.0)), 9.0)); })}; invoke(t63220, NM(297), SITE(39096), t63221, uint32_t(1)); }); }), ({ Value t63223 = G.BAND_3423; element(t63223, Jmod(double(i32(num(add(Value((e_33841 * 5.0)), s2_33829))) & i32(255.0)), 9.0)); }), n3_33838}; invoke(t63218, NM(264), SITE(39097), t63219, uint32_t(3)); }); }), Value(0.75)}; invoke(t63216, NM(263), SITE(39098), t63217, uint32_t(2)); }); }), Value(false)}; invoke(t63214, NM(113), SITE(39099), t63215, uint32_t(6)); }); });
}
} }
{ double e_33844 = 0.0;
for (; (e_33844 < 5.0); (e_33844 = (e_33844 + 1.0))) {
(void)({ const Value t63225 = P15_33826; ({ const Value t63226[] = {Value((a2_33827 + (w_33828 * (0.06 + (0.13 * e_33844))))), Value(1.7), Value((w_33828 * 0.1)), Value(0.74), ({ const Value t63227 = K2_33825; ({ const Value t63228[] = {({ const Value t63229 = K2_33825; ({ const Value t63230[] = {({ const Value t63231 = L5_33833; ({ const Value t63232[] = {({ Value t63233 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t63233, Jmod(double(i32(num(add(Value(e_33844), s2_33829))) & i32(7.0)), 5.0)); })}; invoke(t63231, NM(297), SITE(39100), t63232, uint32_t(1)); }); }), G.WHITE26_3416, Value((0.4 * num(n3_33838)))}; invoke(t63229, NM(264), SITE(39101), t63230, uint32_t(3)); }); })}; invoke(t63227, NM(263), SITE(39102), t63228, uint32_t(1)); }); }), Value(false)}; invoke(t63225, NM(113), SITE(39103), t63226, uint32_t(6)); }); });
} }
(void)({ const Value t63234 = P15_33826; ({ const Value t63235[] = {({ const Value t63236 = global(NM(175), SITE(39104)); ({ const Value t63237[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3881, "", 2, {Value(a2_33827), Value(w_33828)}, 2))}; invoke(t63236, NM(131), SITE(39105), t63237, uint32_t(2)); }); }), ({ const Value t63238[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_33832, undefined, t63238, uint32_t(1)); }), Value(1.0)}; invoke(t63234, NM(276), SITE(39106), t63235, uint32_t(3)); }); });
}
}
(void)({ const Value t63239 = P15_33826; ({ const Value t63240[] = {Value((a2_33827 + (w_33828 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t63241 = K2_33825; ({ const Value t63242[] = {({ const Value t63243 = K2_33825; ({ const Value t63244[] = {({ const Value t63245 = L5_33833; ({ const Value t63246[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t63245, NM(297), SITE(39107), t63246, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_33838))))}; invoke(t63243, NM(264), SITE(39108), t63244, uint32_t(3)); }); })}; invoke(t63241, NM(263), SITE(39109), t63242, uint32_t(1)); }); }), Value(true)}; invoke(t63239, NM(113), SITE(39110), t63240, uint32_t(6)); }); });
double bh_33840 = 0.98;
(void)({ const Value t63247 = st6_33836; ({ const Value t63248[] = {Value(function(w3882, "", 2, {P15_33826, Value(a2_33827), Value(h4_33837), Value(bh_33840), Value(w_33828), K2_33825, Value(on13_33839)}, 2))}; invoke(t63247, NM(21), SITE(39111), t63248, uint32_t(1)); }); });
(void)({ const Value t63249 = P15_33826; ({ const Value t63250[] = {Value((a2_33827 + (w_33828 * 0.1))), Value((h4_33837 - 1.02)), Value((w_33828 * 0.4)), Value(0.94), ({ const Value t63251[] = {K2_33825, element(st6_33836, 1.0), Value(on13_33839)}; call(G.lit6_3438, undefined, t63251, uint32_t(3)); }), Value(false)}; invoke(t63249, NM(113), SITE(39112), t63250, uint32_t(6)); }); });
(void)({ const Value t63252 = P15_33826; ({ const Value t63253[] = {name_33835, Value((a2_33827 + (w_33828 * 0.3))), Value((h4_33837 - 0.84)), Value(0.7), ({ const Value t63254 = K2_33825; ({ const Value t63255[] = {element(st6_33836, 0.0), Value(0.98)}; invoke(t63254, NM(263), SITE(39113), t63255, uint32_t(2)); }); })}; invoke(t63252, NM(39), SITE(39114), t63253, uint32_t(5)); }); });
(void)({ const Value t63256[] = {K2_33825, P15_33826, Value(a2_33827), Value((h4_33837 - 1.0)), Value(w_33828), Value(1.0), element(st6_33836, 0.0), Value(0.5)}; call(G.halo4_3441, undefined, t63256, uint32_t(8)); });
(void)({ const Value t63257 = P15_33826; ({ const Value t63258[] = {Value((a2_33827 - 0.1)), Value((h4_33837 - 0.06)), Value((w_33828 + 0.2)), Value(0.16), ({ const Value t63259[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_33832, undefined, t63259, uint32_t(1)); })}; invoke(t63257, NM(113), SITE(39115), t63258, uint32_t(5)); }); });
{ double e_33849 = 0.0;
for (; (e_33849 < 4.0); (e_33849 = (e_33849 + 1.0))) {
(void)({ const Value t63261 = P15_33826; ({ const Value t63262[] = {Value(((a2_33827 + 0.5) + (e_33849 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t63263[] = {({ Value t63264 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t63264, e_33849); })}; call(f3_33832, undefined, t63263, uint32_t(1)); }), Value(true)}; invoke(t63261, NM(113), SITE(39116), t63262, uint32_t(6)); }); });
} }
(void)f3765(K2_33825, P15_33826, Value((a2_33827 - 1.2)), s2_33829, MISSING);
if (!equal(z_33831, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t63265[] = {s2_33829, Value(5.0)}; call(G.hash_264, undefined, t63265, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t63266[] = {K2_33825, add(add(X_33830, Value(a2_33827)), Value((w_33828 * 0.86))), Value((num(z_33831) - 0.4)), Value(1.0), s2_33829, Value(1.4), made(SHAPE(623), {TX(68)})}; call(G.crowd3_3545, undefined, t63266, uint32_t(7)); });
}
if (less(({ const Value t63267[] = {s2_33829, Value(6.0)}; call(G.hash_264, undefined, t63267, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K2_33825, NM(1594), SITE(39117)))) { (void)({ const Value t63268 = P15_33826; ({ const Value t63269[] = {listed({listed({listed({Value((a2_33827 + 3.4)), Value(0.34)}), listed({Value((a2_33827 + 3.8)), Value(0.9)}), listed({Value((a2_33827 + 4.4)), Value(0.9)}), listed({Value((a2_33827 + 4.7)), Value(0.34)})})}), ({ const Value t63270[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_33832, undefined, t63270, uint32_t(1)); }), Value(1.2)}; invoke(t63268, NM(276), SITE(39118), t63269, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// yakatabune 105325
Value f3911(Value K2_34148, Value i_34149, Value T6_34150) { Globals& G = *now_; 
{ double e_34151 = 0.0;
for (; ({ double t64225 = e_34151; (t64225 < (truthy(get(K2_34148, NM(562), SITE(39545))) ? 1.0 : 3.0)); }); (e_34151 = (e_34151 + 1.0))) {
{
const Value t64233 = listOf((truthy(get(K2_34148, NM(562), SITE(39549))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t64226 = T6_34150; ({ const Value t64227[] = {Value(1.0)}; invoke(t64226, NM(158), SITE(39546), t64227, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t64228[] = {({ Value t64232 = ({ Value t64229 = get(K2_34148, NM(154), SITE(39547)); add(t64229, Value((150.0 * e_34151))); }); add(t64232, Value((90.0 * num(({ const Value t64230 = T6_34150; ({ const Value t64231[] = {Value(e_34151)}; invoke(t64230, NM(158), SITE(39548), t64231, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_34151))), Value(190.0), Value(12.0)}; call(G.lap_2505, undefined, t64228, uint32_t(4)); }))); Value u_34152 = element(t64233, 0.0); Value off3_34153 = element(t64233, 1.0); Value h4_34154 = element(t64233, 2.0); Value z_34155 = add(({ Value t64234 = get(i_34149, NM(139), SITE(39550)); add(t64234, Value((e_34151 * 44.0))); }), off3_34153); Value P15_34156 = ({ const Value t64235[] = {K2_34148, ({ const Value t64236 = K2_34148; ({ const Value t64237[] = {add(get(i_34149, NM(78), SITE(39551)), u_34152), z_34155}; invoke(t64236, NM(323), SITE(39552), t64237, uint32_t(2)); }); }), ({ const Value t64238 = K2_34148; ({ const Value t64239[] = {Value(0.0), z_34155}; invoke(t64238, NM(324), SITE(39553), t64239, uint32_t(2)); }); }), Value(({ Value t64240 = get(K2_34148, NM(202), SITE(39554)); (num(t64240) / num(add(z_34155, get(K2_34148, NM(314), SITE(39555))))); })), get(T6_34150, NM(49), SITE(39556)), ({ const Value t64241[] = {h4_34154, Value(0.26)}; call(G.broad_2507, undefined, t64241, uint32_t(2)); })}; call(G.pen6_3427, undefined, t64235, uint32_t(6)); }); Value g_34157 = get(get(K2_34148, NM(160), SITE(39557)), NM(30), SITE(39558));
if ((({ Value t64244 = ({ const Value t64242 = P15_34156; ({ const Value t64243[] = {Value(0.0)}; invoke(t64242, NM(114), SITE(39559), t64243, uint32_t(1)); }); }); less(t64244, Value((num(get(get(K2_34148, NM(113), SITE(39560)), NM(7), SITE(39561))) - 60.0)), 0); }) || ({ Value t64247 = ({ const Value t64245 = P15_34156; ({ const Value t64246[] = {Value(0.0)}; invoke(t64245, NM(114), SITE(39562), t64246, uint32_t(1)); }); }); less(t64247, add(get(K2_34148, NM(327), SITE(39563)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t64248 = 0.8; set(get(K2_34148, NM(160), SITE(39564)), NM(183), Value(t64248), SITE(39565)); t64248; });
Value q2_34158 = get(T6_34150, NM(270), SITE(39566));
(void)({ const Value t64249 = P15_34156; ({ const Value t64250[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t64251[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_34158, undefined, t64251, uint32_t(1)); })}; invoke(t64249, NM(522), SITE(39567), t64250, uint32_t(2)); }); });
(void)({ const Value t64252 = P15_34156; ({ const Value t64253[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t64254 = K2_34148; ({ const Value t64255[] = {({ const Value t64256 = K2_34148; ({ const Value t64257[] = {({ const Value t64258 = get(K2_34148, NM(192), SITE(39568)); ({ const Value t64259[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t64258, NM(297), SITE(39569), t64259, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t64260[] = {K2_34148}; call(G.eve3_3436, undefined, t64260, uint32_t(1)); }))))}; invoke(t64256, NM(264), SITE(39570), t64257, uint32_t(3)); }); })}; invoke(t64254, NM(263), SITE(39571), t64255, uint32_t(1)); }); })}; invoke(t64252, NM(113), SITE(39572), t64253, uint32_t(5)); }); });
(void)({ const Value t64261 = P15_34156; ({ const Value t64262[] = {({ const Value t64263 = global(NM(175), SITE(39573)); ({ const Value t64264[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3912, "", 2, {}, 2))}; invoke(t64263, NM(131), SITE(39574), t64264, uint32_t(2)); }); }), ({ const Value t64265[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_34158, undefined, t64265, uint32_t(1)); }), Value(1.0)}; invoke(t64261, NM(276), SITE(39575), t64262, uint32_t(3)); }); });
(void)({ const Value t64266 = P15_34156; ({ const Value t64267[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t64268[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_34158, undefined, t64268, uint32_t(1)); })}; invoke(t64266, NM(275), SITE(39576), t64267, uint32_t(2)); }); });
Value l_34159 = Value(array());
{ double k_34162 = 0.0;
for (; (k_34162 < 14.0); (k_34162 = (k_34162 + 1.0))) {
(void)({ const Value t64270 = l_34159; ({ const Value t64271[] = {listed({Value(((-9.6) + (k_34162 * 1.42))), Value(2.55)})}; invoke(t64270, NM(2), SITE(39577), t64271, uint32_t(1)); }); });
} }
if (less(get(P15_34156, NM(265), SITE(39578)), Value(2.4), 1)) {
for (Walk t64272(l_34159); t64272.next();) { const Value t64273 = listOf(t64272.now()); Value x_34163 = element(t64273, 0.0); Value y_34164 = element(t64273, 1.0);
(void)({ const Value t64274 = P15_34156; ({ const Value t64275[] = {x_34163, y_34164, Value(0.3), ({ const Value t64276 = K2_34148; ({ const Value t64277[] = {({ const Value t64278 = K2_34148; ({ const Value t64279[] = {({ const Value t64280 = get(K2_34148, NM(192), SITE(39579)); ({ const Value t64281[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t64280, NM(297), SITE(39580), t64281, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t64282[] = {K2_34148}; call(G.eve3_3436, undefined, t64282, uint32_t(1)); })}; invoke(t64278, NM(264), SITE(39581), t64279, uint32_t(3)); }); })}; invoke(t64276, NM(263), SITE(39582), t64277, uint32_t(1)); }); }), Value(false)}; invoke(t64274, NM(262), SITE(39583), t64275, uint32_t(5)); }); });
}
}
(void)({ const Value t64283[] = {K2_34148, P15_34156, l_34159, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t64284[] = {K2_34148}; call(G.eve3_3436, undefined, t64284, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2763, undefined, t64283, uint32_t(6)); });
if (less(({ const Value t64285[] = {K2_34148}; call(G.eve3_3436, undefined, t64285, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t64286 = get(K2_34148, NM(160), SITE(39584)); invoke(t64286, NM(35), SITE(39585), nullptr, uint32_t(0)); });
(void)({ const Value t64287 = get(K2_34148, NM(160), SITE(39586)); ({ const Value t64288[] = {({ const Value t64289 = P15_34156; ({ const Value t64290[] = {Value(0.0)}; invoke(t64289, NM(114), SITE(39587), t64290, uint32_t(1)); }); }), ({ const Value t64291 = P15_34156; ({ const Value t64292[] = {Value((-0.6))}; invoke(t64291, NM(271), SITE(39588), t64292, uint32_t(1)); }); })}; invoke(t64287, NM(201), SITE(39589), t64288, uint32_t(2)); }); });
(void)({ const Value t64293 = get(K2_34148, NM(160), SITE(39590)); ({ const Value t64294[] = {Value(1.0), Value(0.16)}; invoke(t64293, NM(176), SITE(39591), t64294, uint32_t(2)); }); });
(void)({ const Value t64295[] = {K2_34148, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_34156, NM(265), SITE(39592))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t64296[] = {K2_34148}; call(G.eve3_3436, undefined, t64296, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t64295, uint32_t(6)); });
(void)({ const Value t64297 = get(K2_34148, NM(160), SITE(39593)); invoke(t64297, NM(40), SITE(39594), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t64298 = g_34157; set(get(K2_34148, NM(160), SITE(39595)), NM(30), t64298, SITE(39596)); t64298; });
}
} }
return undefined;
}
Value w3911(const Call& c) { (void)c;  return Value(f3911(c[0], c[1], c[2])); }
// f3 105456
Value f3925(Value q2_34257, Value K2_34243, Value o_34247) { 
return ({ const Value t64620 = K2_34243; ({ const Value t64621[] = {({ const Value t64622 = K2_34243; ({ const Value t64623[] = {({ const Value t64624 = K2_34243; ({ const Value t64625[] = {get(o_34247, NM(139), SITE(39762)), ({ const Value t64626 = get(K2_34243, NM(192), SITE(39763)); ({ const Value t64627[] = {q2_34257}; invoke(t64626, NM(297), SITE(39764), t64627, uint32_t(1)); }); })}; invoke(t64624, NM(313), SITE(39765), t64625, uint32_t(2)); }); }), get(get(K2_34243, NM(192), SITE(39766)), NM(79), SITE(39767)), Value((0.16 + (0.3 * (1.0 - num(get(get(K2_34243, NM(192), SITE(39768)), NM(293), SITE(39769)))))))}; invoke(t64622, NM(264), SITE(39770), t64623, uint32_t(3)); }); })}; invoke(t64620, NM(263), SITE(39771), t64621, uint32_t(1)); }); });
}
// crowns 109685
Value f3974(Value sc_34643, Value X_34644, Value z_34645, Value side8_34646) { Globals& G = *now_; 
Value w_34647 = get(sc_34643, NM(4), SITE(40169));
if (!equal(get(get(w_34647, NM(79), SITE(40170)), NM(50), SITE(40171)), TX(146))) {
return f1034(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_34648 = ({ const Value t65432[] = {z_34645}; call(G.rowOf2_3695, undefined, t65432, uint32_t(1)); }); Value sd_34649 = get(w_34647, NM(137), SITE(40172)); Value x_34650 = add(X_34644, Value((less(side8_34646, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_34651 = ({ Value t65434 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t65434, (less(({ const Value t65433[] = {sd_34649, Value(80.0), Value(double(i32((num(x_34650) / 20.0)) | i32(0.0)))}; call(G.hash_264, undefined, t65433, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t65437 = ({ const Value t65435[] = {sd_34649, add(Value(3585.0), n3_34648), Value((num(x_34650) / 130.0))}; call(G.noise_265, undefined, t65435, uint32_t(3)); }); add(t65437, Value((0.3 * num(({ const Value t65436[] = {sd_34649, add(Value(3586.0), n3_34648), Value((num(x_34650) / 40.0))}; call(G.noise_265, undefined, t65436, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_34651;
}
Value d_34652 = get(sc_34643, NM(359), SITE(40173)); Value r_34653 = ({ const Value t65438 = G.WHEN_3429; ({ const Value t65439[] = {d_34652}; invoke(t65438, NM(823), SITE(40174), t65439, uint32_t(1)); }); }); double b_34654 = ({ Value t65442 = ({ const Value t65440 = G.WHEN_3429; ({ const Value t65441[] = {d_34652}; invoke(t65440, NM(305), SITE(40175), t65441, uint32_t(1)); }); }); (num(t65442) * (1.0 - num(r_34653))); });
return ({ const Value t65443[] = {({ const Value t65444[] = {f1034((less(({ const Value t65445[] = {sd_34649, Value(81.0), Value(double(i32((num(x_34650) / 20.0)) | i32(0.0)))}; call(G.hash_264, undefined, t65445, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t65446[] = {sd_34649, Value(82.0), Value(double(i32((num(x_34650) / 20.0)) | i32(0.0)))}; call(G.hash_264, undefined, t65446, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_34653}; call(G.mixc5_3692, undefined, t65444, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_34654 * 0.85))}; call(G.mixc5_3692, undefined, t65443, uint32_t(3)); });
}
// function 110495
Value w4096(const Call& c) { (void)c;     Value l_35685 = c[0]; 
return ({ const Value t67110 = l_35685; ({ const Value t67111[] = {Value(function(w4097, "", 1, {}, 2))}; invoke(t67110, NM(16), SITE(41216), t67111, uint32_t(1)); }); });
}
// function 110589
Value w4123(const Call& c) { (void)c;     Value e_35774 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_35774, NM(1157), SITE(41431)), NM(158), SITE(41432)))));
}
// F7 111479
Value f4204(Value s2_36301, Value C7_36292, Value sc_36280, Value out10_36282) { 
Value p_36302 = ({ const Value t68110 = C7_36292; ({ const Value t68111[] = {s2_36301}; invoke(t68110, NM(197), SITE(42017), t68111, uint32_t(1)); }); });
if (!truthy(p_36302)) {
(void)({ const Value t68112 = C7_36292; ({ const Value t68113[] = {s2_36301, (p_36302 = ({ const Value t68114 = sc_36280; ({ const Value t68115[] = {s2_36301, out10_36282}; invoke(t68114, NM(194), SITE(42018), t68115, uint32_t(2)); }); }))}; invoke(t68112, NM(200), SITE(42019), t68113, uint32_t(2)); }); });
}
return p_36302;
}
// at18 112110
Value f4241(Value p_36580, Value o_36581, Value h4_36582, Value out10_36538) { 
return listed({({ Value t68935 = get(p_36580, NM(7), SITE(42396)); add(t68935, Value((num(get(p_36580, NM(160), SITE(42397))) * num(o_36581)))); }), Value(({ Value t68936 = add(get(p_36580, NM(221), SITE(42398)), h4_36582); (num(t68936) - num(get(out10_36538, NM(8), SITE(42399)))); })), ({ Value t68937 = get(p_36580, NM(139), SITE(42400)); add(t68937, Value((num(get(p_36580, NM(146), SITE(42401))) * num(o_36581)))); })});
}
// function 112466
Value w4291(const Call& c) { (void)c;   const Value f3_36936 = c.fn->held_()[0];  Value v_36954 = c[0]; Value i_36955 = c[1]; 
return Value(std::sqrt((num(v_36954) * num(element(f3_36936, i_36955)))));
}
// function 114985
Value w4379(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37732 = c.fn->held_()[0]; const double G21_37715 = num(c.fn->held_()[1]);  Value e_37739 = c[0]; 
return (less(({ const Value t70591[] = {Value(({ Value t70592 = element(e_37739, 1.0); (num(t70592) - num(get(s2_37732, NM(258), SITE(43649)))); }))}; call(G.abs10_3952, undefined, t70591, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_37739, 0.0), Value((num(element(e_37739, 1.0)) - G21_37715))}) : e_37739);
}
// function 115184
Value w4394(const Call& c) { (void)c;     Value a2_37795 = c[0]; Value b_37796 = c[1]; 
return Value((num(a2_37795) - num(b_37796)));
}
// above2 115384
Value f4448(Value q2_38072, Value h4_38073, double up6_38074) { Globals& G = *now_; 
Value out10_38075 = Value(array());
{ double i_38076 = 0.0; double j_38077 = (num(lengthOf(q2_38072, SITE(44140))) - 1.0);
for (; ({ double t71145 = i_38076; less(Value(t71145), lengthOf(q2_38072, SITE(44141)), 0); }); (void)(j_38077 = ({ const double t71143 = i_38076; i_38076 = (t71143 + 1.0); t71143; }))) {
{
double e2_38078 = ((num(element(element(q2_38072, j_38077), 1.0)) - num(h4_38073)) * up6_38074); double g_38079 = ((num(element(element(q2_38072, i_38076), 1.0)) - num(h4_38073)) * up6_38074);
if (!((e2_38078 >= 0.0) == (g_38079 >= 0.0))) {
{
double t_38080 = (e2_38078 / (e2_38078 - g_38079));
(void)({ const Value t71146 = out10_38075; ({ const Value t71147[] = {listed({element(element(q2_38072, i_38076), 0.0), h4_38073, ({ const Value t71148[] = {element(element(q2_38072, j_38077), 2.0), element(element(q2_38072, i_38076), 2.0), Value(t_38080)}; call(G.mix3_261, undefined, t71148, uint32_t(3)); })})}; invoke(t71146, NM(2), SITE(44142), t71147, uint32_t(1)); }); });
}
}
if ((g_38079 >= 0.0)) {
(void)({ const Value t71149 = out10_38075; ({ const Value t71150[] = {element(q2_38072, i_38076)}; invoke(t71149, NM(2), SITE(44143), t71150, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_38075, SITE(44144)), Value(2.0), 1) ? out10_38075 : null);
}
// flat12 115515
Value f4478(Value q2_38220) { 
return (truthy(get(q2_38220, NM(265), SITE(44316))) ? get(get(q2_38220, NM(265), SITE(44306)), NM(204), SITE(44307)) : listed({listed({get(get(q2_38220, NM(78), SITE(44308)), NM(255), SITE(44309)), get(get(q2_38220, NM(78), SITE(44310)), NM(257), SITE(44311)), get(get(q2_38220, NM(78), SITE(44312)), NM(256), SITE(44313)), get(get(q2_38220, NM(78), SITE(44314)), NM(258), SITE(44315))})}));
}
// function 115820
Value w4513(const Call& c) { (void)c;     Value s2_38462 = c[0]; 
return ({ Value t71747 = get(s2_38462, NM(127), SITE(44635)); add(t71747, get(s2_38462, NM(1035), SITE(44636))); });
}
// yard 115934
Value f4536(Value sc_38577, Value i_38578, Value out10_38579, Value mid5_38580, Value off3_38581, double sg_38582, Value doors4_38583, Value walk6_38584) { Globals& G = *now_; 
Value f3_38585 = get(i_38578, NM(409), SITE(44722)); Value cols3_38586 = construct(global(NM(439), SITE(44723)), nullptr, uint32_t(0)); Value at18_38588 = Value(function(w4538, "at18", 2, {off3_38581, cols3_38586, sc_38577, mid5_38580, Value(sg_38582), out10_38579}, 2));
(void)f4507(f3_38585);
Value lots_38590 = construct(global(NM(439), SITE(44724)), nullptr, uint32_t(0));
for (Walk t71838(get(f3_38585, NM(204), SITE(44725))); t71838.next();) { Value s2_38602 = t71838.now();
if (!truthy(get(s2_38602, NM(1048), SITE(44726)))) {
{
Value e_38603 = ({ const Value t71839 = lots_38590; ({ const Value t71840[] = {get(s2_38602, NM(1274), SITE(44727))}; invoke(t71839, NM(197), SITE(44728), t71840, uint32_t(1)); }); });
if (!truthy(e_38603)) {
(void)({ const Value t71841 = lots_38590; ({ const Value t71842[] = {get(s2_38602, NM(1274), SITE(44729)), (e_38603 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t71841, NM(200), SITE(44730), t71842, uint32_t(2)); }); });
}
(void)({ Value t71845 = e_38603; ({ const double t71844 = ({ Value t71843 = element(e_38603, 0.0); Jmin(num(t71843), num(get(s2_38602, NM(255), SITE(44731)))); }); put(t71845, Value(0.0), Value(t71844)); t71844; }); });
(void)({ Value t71848 = e_38603; ({ const double t71847 = ({ Value t71846 = element(e_38603, 1.0); Jmax(num(t71846), num(get(s2_38602, NM(256), SITE(44732)))); }); put(t71848, Value(1.0), Value(t71847)); t71847; }); });
for (Walk t71849(listed({Value(0.0), Value(0.5), Value(1.0)})); t71849.next();) { Value u_38604 = t71849.now();
for (Walk t71850(listed({Value(0.0), Value(0.5), Value(1.0)})); t71850.next();) { Value v_38605 = t71850.now();
{
Value x_38606 = ({ const Value t71851[] = {get(s2_38602, NM(255), SITE(44733)), get(s2_38602, NM(256), SITE(44734)), u_38604}; call(G.mix3_261, undefined, t71851, uint32_t(3)); }); Value b_38607 = ({ Value t71852 = get(s2_38602, NM(127), SITE(44735)); add(t71852, Value((num(get(s2_38602, NM(1035), SITE(44736))) * num(v_38605)))); }); Value p_38608 = f4537(x_38606, cols3_38586, sc_38577, mid5_38580, sg_38582, out10_38579);
(void)({ Value t71858 = e_38603; ({ const double t71857 = ({ Value t71855 = element(e_38603, 2.0); Value t71856 = f4539(x_38606, b_38607, walk6_38584, sc_38577, off3_38581, mid5_38580, sg_38582, cols3_38586, out10_38579); Jmin(Jmin(num(t71855), num(t71856)), num(({ const Value t71853 = sc_38577; ({ const Value t71854[] = {p_38608, Value(1.0), add(off3_38581, b_38607), Value((num(mid5_38580) - (sg_38582 * num(x_38606))))}; invoke(t71853, NM(1228), SITE(44737), t71854, uint32_t(4)); }); }))); }); put(t71858, Value(2.0), Value(t71857)); t71857; }); });
}
}
}
}
}
}
for (Walk t71859(({ const Value t71860 = lots_38590; invoke(t71860, NM(1374), SITE(44738), nullptr, uint32_t(0)); })); t71859.next();) { Value e_38609 = t71859.now();
{
Value d_38610 = ({ const Value t71861 = doors4_38583; ({ const Value t71862[] = {Value(function(w4540, "", 1, {e_38609}, 2))}; invoke(t71861, NM(381), SITE(44739), t71862, uint32_t(1)); }); });
(void)({ const Value t71865 = f4539(({ const Value t71864 = d_38610; !t71864.none() ? t71864 : Value((num(({ Value t71863 = element(e_38609, 0.0); add(t71863, element(e_38609, 1.0)); })) / 2.0)); }), Value(0.0), walk6_38584, sc_38577, off3_38581, mid5_38580, sg_38582, cols3_38586, out10_38579); put(e_38609, Value(3.0), t71865); t71865; });
}
}
Value p0_38591 = f4537(Value(0.0), cols3_38586, sc_38577, mid5_38580, sg_38582, out10_38579);
return made(SHAPE(680), {off3_38581, listed({get(p0_38591, NM(160), SITE(44740)), get(p0_38591, NM(146), SITE(44741))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_38582) * num(get(p0_38591, NM(146), SITE(44742))))), Value((sg_38582 * num(get(p0_38591, NM(160), SITE(44743)))))}), listed({get(p0_38591, NM(160), SITE(44744)), get(p0_38591, NM(146), SITE(44745))}), Value(function(w4541, "body", 1, {lots_38590, out10_38579, at18_38588, Value(sg_38582), walk6_38584, sc_38577, off3_38581, mid5_38580, cols3_38586}, 2)), at18_38588, Value(function(w4543, "sheet", 3, {at18_38588, f3_38585, lots_38590, out10_38579, off3_38581, cols3_38586, sc_38577, mid5_38580, Value(sg_38582), walk6_38584}, 2))});
}
// function 117248
Value w4624(const Call& c) { (void)c;   const double h4_39099 = num(c.fn->held_()[0]); const Value q2_39098 = c.fn->held_()[1]; const Value out10_39027 = c.fn->held_()[2]; const Value cache2_39032 = c.fn->held_()[3]; const Value sc_39025 = c.fn->held_()[4]; const Value S03_39029 = c.fn->held_()[5];  const Value t73127 = listOf(c[0]); Value X_39100 = element(t73127, 0.0); Value o_39101 = element(t73127, 1.0); Value i_39102 = c[1]; 
return f4632(X_39100, o_39101, add(Value(h4_39099), ({ const Value t73131 = ({ Value t73129; t73129 = ({ const Value t73130 = get(q2_39098, NM(8), SITE(45551)); if (t73130.none()) goto L73128; element(t73130, i_39102); }); L73128: t73129; }); truthy(t73131) ? t73131 : Value(0.0); })), out10_39027, cache2_39032, sc_39025, S03_39029);
}
// line10 117664
Value w4682(const Call& c) { (void)c;   const Value g_39501 = c.fn->held_()[0]; const double x02_39497 = num(c.fn->held_()[1]); const double u_39498 = num(c.fn->held_()[2]);  Value l_39511 = restArgs(c, 0); 
return ({ const Value t73713 = l_39511; ({ const Value t73714[] = {Value(function(w4683, "", 2, {g_39501, Value(x02_39497), Value(u_39498)}, 2))}; invoke(t73713, NM(21), SITE(45974), t73714, uint32_t(1)); }); });
}
// F7 117766
double f4695(Value p_39611) { Globals& G = *now_; 
return ({ double t73878 = (-num(get(p_39611, NM(1764), SITE(46092)))); (t73878 - G.ARCH_4093); });
}
Value w4695(const Call& c) { (void)c;  return Value(f4695(c[0])); }
// far8 117845
double f4704(Value p_39680) { 
return ((-num(get(p_39680, NM(1764), SITE(46131)))) - 10.4);
}
Value w4704(const Call& c) { (void)c;  return Value(f4704(c[0])); }
// front 121124
Value w4765(const Call& c) { (void)c;   const Value front6_40006 = c.fn->held_()[0]; const Value base11_39995 = c.fn->held_()[1]; const double N9_39999 = num(c.fn->held_()[2]);  Value y_40028 = c[0]; 
return f4758(front6_40006, y_40028, base11_39995, N9_39999);
}
// function 121266
Value w4796(const Call& c) { (void)c;     Value l2_40215 = c[0]; 
return ({ const Value t74619 = l2_40215; ({ const Value t74620[] = {Value(function(w4797, "", 1, {}, 2))}; invoke(t74619, NM(16), SITE(46476), t74620, uint32_t(1)); }); });
}
// function 121800
Value w4890(const Call& c) { (void)c;   const double z_40744 = num(c.fn->held_()[0]); const double y_40745 = num(c.fn->held_()[1]);  Value a2_40746 = c[0]; 
return Value(({ double t75992 = ({ double t75991 = (z_40744 - num(get(a2_40746, NM(7), SITE(47314)))); Jhypot(t75991, (y_40745 - num(get(a2_40746, NM(158), SITE(47315))))); }); less(Value(t75992), add(get(a2_40746, NM(158), SITE(47316)), Value(5.0)), 0); }));
}
// function 122047
Value w4955(const Call& c) { (void)c;   const double zH_40427 = num(c.fn->held_()[0]); const Value Ol_40412 = c.fn->held_()[1]; const Value len3_40404 = c.fn->held_()[2];  const Value t76299 = listOf(c[0]); Value y_41051 = element(t76299, 0.0); Value e_41052 = element(t76299, 1.0); 
return listed({add(Value(zH_40427), y_41051), add(f4852(add(Value(zH_40427), y_41051), Ol_40412, len3_40404), e_41052), Value((num(f4852(add(Value(zH_40427), y_41051), Ol_40412, len3_40404)) - 2.0))});
}
// function 122258
Value w4999(const Call& c) { (void)c;     Value v_41371 = c[0]; 
return Value((-num(v_41371)));
}
// glass2 122799
Value f5022(Value P15_41455, Value d_41456, Value y02_41457, Value y12_41458, Value f3_41459) { Globals& G = *now_; if (missing(f3_41459)) f3_41459 = Value(1.6); 
(void)({ const Value t76485 = P15_41455; ({ const Value t76486[] = {d_41456, Value((2.0 * num(f3_41459))), TX(246), Value(1.0)}; invoke(t76485, NM(204), SITE(47527), t76486, uint32_t(4)); }); });
(void)({ const Value t76487 = P15_41455; ({ const Value t76488[] = {d_41456, y02_41457, y12_41458, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_4233})})}; invoke(t76487, NM(266), SITE(47528), t76488, uint32_t(4)); }); });
return undefined;
}
// front 122920
Value w5040(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41524 = c.fn->held_()[0]; const Value low9_41528 = c.fn->held_()[1]; const Value s2_41525 = c.fn->held_()[2]; const Value open11_41529 = c.fn->held_()[3]; const double w_41527 = num(c.fn->held_()[4]); const Value near14_41531 = c.fn->held_()[5];  Value P15_41540 = c[0]; 
(void)({ const Value t76660 = P15_41540; ({ const Value t76661[] = {({ Value t76663 = element(get(q2_41524, NM(158), SITE(47611)), 0.0); add(t76663, ({ const Value t76662 = get(q2_41524, NM(1926), SITE(47612)); truthy(t76662) ? t76662 : Value(0.0); })); }), element(get(q2_41524, NM(158), SITE(47613)), 1.0), Value(({ Value t76665 = element(get(q2_41524, NM(158), SITE(47614)), 2.0); (num(t76665) - num(({ const Value t76664 = get(q2_41524, NM(370), SITE(47615)); truthy(t76664) ? t76664 : Value(0.0); }))); }))}; invoke(t76660, NM(754), SITE(47616), t76661, uint32_t(3)); }); });
(void)({ const Value t76666[] = {P15_41540, Value(({ Value t76667 = element(get(q2_41524, NM(158), SITE(47617)), 0.0); (num(t76667) - (num(element(get(q2_41524, NM(158), SITE(47618)), 2.0)) * 0.3)); })), Value((num(low9_41528) - 5.0))}; call(G.below4_4237, undefined, t76666, uint32_t(3)); });
(void)({ const Value t76668 = P15_41540; ({ const Value t76669[] = {({ const Value t76670[] = {s2_41525}; call(G.shell2_4228, undefined, t76670, uint32_t(1)); })}; invoke(t76668, NM(202), SITE(47619), t76669, uint32_t(1)); }); });
Value v_41541 = get(q2_41524, NM(1927), SITE(47620)); Value H6_41542 = get(q2_41524, NM(1359), SITE(47621));
if (truthy(H6_41542)) {
{
Value d2_41546 = ({ const Value t76671[] = {element(H6_41542, 0.0), element(H6_41542, 1.0), Value((num(element(v_41541, 0.0)) - 1.0)), element(H6_41542, 2.0), Value(6.0), ({ const Value t76672 = element(H6_41542, 3.0); truthy(t76672) ? t76672 : Value(0.0); }), Value(0.0)}; call(G.pan2_4225, undefined, t76671, uint32_t(7)); });
(void)({ const Value t76673 = P15_41540; ({ const Value t76674[] = {d2_41546, element(H6_41542, 0.0), element(v_41541, 0.0), listed({listed({Value(0.0), TX(293), Value(0.05)}), listed({Value(0.25), TX(293), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.2)})})}; invoke(t76673, NM(266), SITE(47622), t76674, uint32_t(4)); }); });
(void)({ const Value t76675 = P15_41540; ({ const Value t76676[] = {glue({TX(264), Value((num(element(H6_41542, 2.0)) - 1.0)), TX(1), Value((num(element(v_41541, 0.0)) - 2.0)), TX(2652), add(element(H6_41542, 2.0), Value(1.0)), TX(1), ({ const Value t76677[] = {({ const Value t76678[] = {element(H6_41542, 0.0), element(v_41541, 0.0), Value(0.6)}; call(G.I_4221, undefined, t76678, uint32_t(3)); })}; call(G.N4_4220, undefined, t76677, uint32_t(1)); }), TX(235), add(element(H6_41542, 1.0), Value(2.0)), TX(1), ({ const Value t76679[] = {({ const Value t76680[] = {element(H6_41542, 0.0), element(v_41541, 0.0), Value(0.4)}; call(G.I_4221, undefined, t76680, uint32_t(3)); })}; call(G.N4_4220, undefined, t76679, uint32_t(1)); }), TX(235), element(H6_41542, 1.0), TX(1), add(element(H6_41542, 0.0), Value(2.0))}), Value(0.5), TX(2629), Value(0.6)}; invoke(t76675, NM(579), SITE(47623), t76676, uint32_t(4)); }); });
if (!equal(element(H6_41542, 4.0), Value(0.0))) {
(void)({ const Value t76681 = P15_41540; ({ const Value t76682[] = {glue({TX(264), Value((-num(element(H6_41542, 1.0)))), TX(1), element(H6_41542, 0.0), TX(2653), ({ Value t76684 = element(H6_41542, 0.0); add(t76684, Value((2.0 * num(({ const Value t76683 = element(H6_41542, 3.0); truthy(t76683) ? t76683 : Value(0.0); }))))); }), TX(235), element(H6_41542, 1.0), TX(1), element(H6_41542, 0.0)}), Value(0.5), TX(2629), Value(0.6)}; invoke(t76681, NM(204), SITE(47624), t76682, uint32_t(4)); }); });
}
}
}
bool own9_41543 = equal(({ Value t76686; t76686 = ({ const Value t76687 = get(q2_41524, NM(1928), SITE(47625)); if (t76687.none()) goto L76685; element(t76687, 2.0); }); L76685: t76686; }), TX(403));
if (own9_41543) {
(void)({ Arr* t76688 = array(2); t76688->push(P15_41540); spread(t76688, get(q2_41524, NM(1928), SITE(47626))); const Value t76688r = call(G.bump2_7766, undefined, t76688->a, uint32_t(t76688->n)); keep(t76688); t76688r; });
}
(void)({ const Value t76689[] = {P15_41540, ({ const Value t76690[] = {s2_41525}; call(G.shell2_4228, undefined, t76690, uint32_t(1)); }), Value(function(w5041, "", 0, {q2_41524, P15_41540}, 2))}; call(G.inside9_4230, undefined, t76689, uint32_t(3)); });
(void)f5020(P15_41540, s2_41525, ({ const Value t76691 = get(q2_41524, NM(164), SITE(47627)); !t76691.none() ? t76691 : Value(1.0); }));
if (truthy(({ const Value t76692 = get(q2_41524, NM(1928), SITE(47628)); !truthy(t76692) ? t76692 : Value(!own9_41543); }))) {
(void)({ Arr* t76693 = array(2); t76693->push(P15_41540); spread(t76693, get(q2_41524, NM(1928), SITE(47629))); const Value t76693r = call(G.bump2_7766, undefined, t76693->a, uint32_t(t76693->n)); keep(t76693); t76693r; });
}
Value d_41544 = ({ Arr* t76694 = array(1); spread(t76694, v_41541); const Value t76694r = call(G.pan2_4225, undefined, t76694->a, uint32_t(t76694->n)); keep(t76694); t76694r; }); double at18_41545 = (({ double t76696 = (-num(({ const Value t76695[] = {P15_41540, q2_41524}; call(G.drv_4235, undefined, t76695, uint32_t(2)); }))); (t76696 * num(element(v_41541, 1.0))); }) * 0.47);
if (truthy(open11_41529)) {
{
(void)({ const Value t76697[] = {P15_41540, ({ const Value t76698[] = {Value((-w_41527)), Value((num(element(v_41541, 0.0)) - 1.0)), Value(w_41527), Value(200.0)}; call(G.bx3_4223, undefined, t76698, uint32_t(4)); }), Value(function(w5042, "", 0, {P15_41540, v_41541, q2_41524, Value(at18_41545)}, 2))}; call(G.inside9_4230, undefined, t76697, uint32_t(3)); });
(void)({ const Value t76699 = P15_41540; ({ const Value t76700[] = {d_41544, element(v_41541, 0.0), element(v_41541, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_4233, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t76699, NM(266), SITE(47630), t76700, uint32_t(4)); }); });
}
} else {
(void)({ Value t76703 = element(v_41541, 0.0); Value t76704 = ({ Value t76702 = element(v_41541, 2.0); add(t76702, ({ const Value t76701 = element(v_41541, 6.0); truthy(t76701) ? t76701 : Value(0.0); })); }); f5022(P15_41540, d_41544, t76703, t76704, get(q2_41524, NM(1925), SITE(47631))); });
}
if (!truthy(open11_41529)) {
(void)({ const Value t76705 = P15_41540; ({ const Value t76706[] = {({ const Value t76707[] = {Value((-7.0)), Value((num(element(v_41541, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_41541, 2.0)) - 5.0)), Value(1.5)}; call(G.bx3_4223, undefined, t76707, uint32_t(5)); }), TX(246), Value(0.8)}; invoke(t76705, NM(202), SITE(47632), t76706, uint32_t(3)); }); });
}
(void)({ const Value t76708[] = {P15_41540, add(element(v_41541, 0.0), Value(1.4)), element(v_41541, 1.0)}; call(G.wipe2_4240, undefined, t76708, uint32_t(3)); });
(void)({ const Value t76709 = q2_41524; ({ const Value t76710[] = {P15_41540}; invoke(t76709, NM(752), SITE(47633), t76710, uint32_t(1)); }); });
if (!equal(get(q2_41524, NM(1929), SITE(47634)), Value(0.0))) {
(void)({ Arr* t76711 = array(2); t76711->push(P15_41540); spread(t76711, ({ const Value t76719 = get(q2_41524, NM(1929), SITE(47635)); truthy(t76719) ? t76719 : listed({add(({ const Value t76715 = ({ Value t76713; t76713 = ({ const Value t76714 = get(q2_41524, NM(1928), SITE(47636)); if (t76714.none()) goto L76712; element(t76714, 0.0); }); L76712: t76713; }); !t76715.none() ? t76715 : low9_41528; }), Value(8.0)), (equal(({ Value t76717; t76717 = ({ const Value t76718 = get(q2_41524, NM(670), SITE(47637)); if (t76718.none()) goto L76716; element(t76718, 1.0); }); L76716: t76717; }), TX(662)) ? TX(662) : TX(2650))}); })); const Value t76711r = call(G.plate5_7767, undefined, t76711->a, uint32_t(t76711->n)); keep(t76711); t76711r; });
}
if (truthy(({ const bool t76720 = !equal(get(q2_41524, NM(1929), SITE(47638)), Value(0.0)); !t76720 ? Value(t76720) : get(q2_41524, NM(318), SITE(47639)); }))) {
(void)({ Arr* t76721 = array(4); t76721->push(P15_41540); spread(t76721, ({ const Value t76722 = get(q2_41524, NM(1929), SITE(47640)); truthy(t76722) ? t76722 : Value(array()); })); t76721->push(Value(0.0)); t76721->push(get(q2_41524, NM(318), SITE(47641))); const Value t76721r = call(G.plate5_7767, undefined, t76721->a, uint32_t(t76721->n)); keep(t76721); t76721r; });
}
if (!equal(get(q2_41524, NM(635), SITE(47642)), Value(0.0))) {
(void)({ Arr* t76723 = array(4); t76723->push(P15_41540); t76723->push(({ const Value t76727 = ({ Value t76725; t76725 = ({ const Value t76726 = get(q2_41524, NM(635), SITE(47643)); if (t76726.none()) goto L76724; element(t76726, 1.0); }); L76724: t76725; }); !t76727.none() ? t76727 : Value((w_41527 - 5.0)); })); t76723->push(near14_41531); spread(t76723, (truthy(get(q2_41524, NM(635), SITE(47647))) ? listed({add(element(get(q2_41524, NM(635), SITE(47644)), 0.0), Value(4.0)), element(get(q2_41524, NM(635), SITE(47645)), 2.0), ({ const Value t76728 = element(get(q2_41524, NM(635), SITE(47646)), 3.0); truthy(t76728) ? t76728 : TX(403); })}) : listed({Value(17.0), Value(12.0), TX(403)}))); const Value t76723r = call(G.ears2_4239, undefined, t76723->a, uint32_t(t76723->n)); keep(t76723); t76723r; });
}
(void)({ const Value t76729 = P15_41540; ({ const Value t76730[] = {({ const Value t76731[] = {s2_41525}; call(G.shell2_4228, undefined, t76731, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.55)}; invoke(t76729, NM(204), SITE(47648), t76730, uint32_t(4)); }); });
(void)({ Value t76733; t76733 = ({ const Value t76734 = q2_41524; const Value t76735 = get(t76734, NM(520), SITE(47649)); if (t76735.none()) goto L76732; ({ const Value t76736[] = {P15_41540, Value(0.0)}; call(t76735, t76734, t76736, uint32_t(2)); }); }); L76732: t76733; });
return undefined;
}
// function 139912
Value w5097(const Call& c) { (void)c;   const Value at18_41839 = c.fn->held_()[0];  Value q2_41861 = c[0]; 
return f5094(({ Arr* t77722 = array(1); spread(t77722, q2_41861); const Value t77722r = call(at18_41839, undefined, t77722->a, uint32_t(t77722->n)); keep(t77722); t77722r; }));
}
// function 145904
Value w5168(const Call& c) { (void)c;     const Value t78791 = listOf(c[0]); Value x_42420 = element(t78791, 0.0); Value y_42421 = element(t78791, 1.0); Value n3_42422 = c[1]; 
return ({ Value t78797 = add(({ Value t78794 = (truthy(n3_42422) ? TX(2035) : TX(264)); add(t78794, ({ const Value t78792 = x_42420; ({ const Value t78793[] = {Value(2.0)}; invoke(t78792, NM(195), SITE(48890), t78793, uint32_t(1)); }); })); }), TX(1)); add(t78797, ({ const Value t78795 = y_42421; ({ const Value t78796[] = {Value(2.0)}; invoke(t78795, NM(195), SITE(48891), t78796, uint32_t(1)); }); })); });
}
// sheet7 150104
Value w5197(const Call& c) { Globals& G = *now_; (void)c;     Value x_42726 = c[0]; Value w_42727 = c[1]; const Value t79441 = c[2]; needObject(t79441); Value k_42728 = get(t79441, NM(164), SITE(49278)); Value cx_42729 = get(t79441, NM(654), SITE(49279)); Value cy_42730 = get(t79441, NM(653), SITE(49280)); Value mid5_42731 = get(t79441, NM(433), SITE(49281)); Value light5_42732 = get(t79441, NM(242), SITE(49282)); 
Value f3_42733 = get(get(w_42727, NM(254), SITE(49283)), NM(1958), SITE(49284));
if (less(f3_42733, Value(0.08), 0)) {
return undefined;
}
Value s2_42734 = get(w_42727, NM(137), SITE(49285)); double up6_42735 = (num(f3_42733) * 24.0); double y02_42736 = (-19.0); double N9_42737 = 7.0; double half6_42738 = 62.0; Value top3_42739 = Value(array()); Value c2_42740 = get(w_42727, NM(297), SITE(49286)); Value P15_42741 = Value(function(w5198, "P15", 2, {cx_42729, k_42728, cy_42730}, 2));
{ double i_42748 = 0.0;
for (; (i_42748 <= N9_42737); (i_42748 = (i_42748 + 1.0))) {
{
double u_42749 = (((i_42748 / N9_42737) * 2.0) - 1.0);
(void)({ const Value t79443 = top3_42739; ({ const Value t79444[] = {listed({add(mid5_42731, Value(((u_42749 * half6_42738) * (1.0 - (0.1 * num(f3_42733)))))), Value(({ double t79447 = (y02_42736 + ((up6_42735 * (1.0 - ((0.55 * u_42749) * u_42749))) * (0.82 + (0.3 * num(({ const Value t79445[] = {Value(({ double t79446 = i_42748; (t79446 + (num(element(s2_42734, 5.0)) * 50.0)); }))}; call(G.rand_4927, undefined, t79445, uint32_t(1)); })))))); (t79447 + (((num(element(s2_42734, 0.0)) * u_42749) * 5.0) * num(f3_42733))); }))})}; invoke(t79443, NM(2), SITE(49287), t79444, uint32_t(1)); }); });
}
} }
Value fold2_42743 = ({ const Value t79448 = top3_42739; ({ const Value t79449[] = {Value(function(w5201, "", 2, {mid5_42731, s2_42734, Value(y02_42736)}, 2))}; invoke(t79448, NM(16), SITE(49288), t79449, uint32_t(1)); }); });
(void)({ const Value t79450 = TX(91); set(x_42726, NM(177), t79450, SITE(49289)); t79450; });
{ double i_42753 = 0.0;
for (; (i_42753 < N9_42737); (i_42753 = (i_42753 + 1.0))) {
{
Value n3_42755 = ({ const Value t79452[] = {Value(({ double t79453 = (i_42753 * 7.0); (t79453 + (num(element(s2_42734, 5.0)) * 20.0)); }))}; call(G.rand_4927, undefined, t79452, uint32_t(1)); });
(void)({ Value t79454 = listed({element(top3_42739, i_42753), element(top3_42739, (i_42753 + 1.0)), element(fold2_42743, (i_42753 + 1.0)), element(fold2_42743, i_42753)}); f5202(t79454, (0.62 + (0.34 * num(n3_42755))), x_42726, P15_42741, light5_42732, c2_42740); });
(void)({ Value t79456 = listed({element(fold2_42743, i_42753), element(fold2_42743, (i_42753 + 1.0)), listed({element(element(top3_42739, (i_42753 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_42739, i_42753), 0.0), Value((-40.0))})}); f5202(t79456, (0.34 + (0.22 * num(({ const Value t79455[] = {Value(((i_42753 * 11.0) + 3.0))}; call(G.rand_4927, undefined, t79455, uint32_t(1)); })))), x_42726, P15_42741, light5_42732, c2_42740); });
}
} }
(void)({ const Value t79457 = TX(2759); set(x_42726, NM(179), t79457, SITE(49290)); t79457; });
(void)({ const double t79458 = Jmax(1.0, (0.28 * num(k_42728))); set(x_42726, NM(183), Value(t79458), SITE(49291)); t79458; });
(void)({ const Value t79459 = x_42726; invoke(t79459, NM(180), SITE(49292), nullptr, uint32_t(0)); });
(void)({ const Value t79460 = top3_42739; ({ const Value t79461[] = {Value(function(w5204, "", 2, {x_42726, P15_42741}, 2))}; invoke(t79460, NM(21), SITE(49293), t79461, uint32_t(1)); }); });
(void)({ const Value t79462 = x_42726; invoke(t79462, NM(184), SITE(49294), nullptr, uint32_t(0)); });
(void)({ const double t79463 = Jmax(0.8, (0.18 * num(k_42728))); set(x_42726, NM(183), Value(t79463), SITE(49295)); t79463; });
(void)({ const Value t79464 = x_42726; invoke(t79464, NM(180), SITE(49296), nullptr, uint32_t(0)); });
(void)({ const Value t79465 = fold2_42743; ({ const Value t79466[] = {Value(function(w5205, "", 2, {x_42726, P15_42741}, 2))}; invoke(t79465, NM(21), SITE(49297), t79466, uint32_t(1)); }); });
{ double i_42764 = 1.0;
for (; (i_42764 < N9_42737); (i_42764 = (i_42764 + 1.0))) {
if (truthy(Jmod(i_42764, 2.0))) {
{
(void)({ const Value t79468 = x_42726; ({ Arr* t79469 = array(1); spread(t79469, ({ Arr* t79470 = array(1); spread(t79470, element(top3_42739, i_42764)); const Value t79470r = call(P15_42741, undefined, t79470->a, uint32_t(t79470->n)); keep(t79470); t79470r; })); const Value t79469r = invoke(t79468, NM(187), SITE(49298), t79469->a, uint32_t(t79469->n)); keep(t79469); t79469r; }); });
(void)({ const Value t79471 = x_42726; ({ Arr* t79472 = array(1); spread(t79472, ({ Arr* t79473 = array(1); spread(t79473, element(fold2_42743, i_42764)); const Value t79473r = call(P15_42741, undefined, t79473->a, uint32_t(t79473->n)); keep(t79473); t79473r; })); const Value t79472r = invoke(t79471, NM(186), SITE(49299), t79472->a, uint32_t(t79472->n)); keep(t79472); t79472r; }); });
}
}
} }
(void)({ const Value t79474 = x_42726; invoke(t79474, NM(184), SITE(49300), nullptr, uint32_t(0)); });
(void)({ const Value t79476 = ({ const Value t79475[] = {f5199(1.25, light5_42732, c2_42740), Value(0.8)}; call(G.css8_4932, undefined, t79475, uint32_t(2)); }); set(x_42726, NM(179), t79476, SITE(49301)); t79476; });
(void)({ const double t79477 = Jmax(0.7, (0.16 * num(k_42728))); set(x_42726, NM(183), Value(t79477), SITE(49302)); t79477; });
(void)({ const Value t79478 = x_42726; invoke(t79478, NM(180), SITE(49303), nullptr, uint32_t(0)); });
(void)({ const Value t79479 = top3_42739; ({ const Value t79480[] = {Value(function(w5206, "", 2, {x_42726, P15_42741}, 2))}; invoke(t79479, NM(21), SITE(49304), t79480, uint32_t(1)); }); });
(void)({ const Value t79481 = x_42726; invoke(t79481, NM(184), SITE(49305), nullptr, uint32_t(0)); });
return undefined;
}
// portrait2 151485
Value f5238(Value el2_42926, Value i_42927, Value o_42928) { Globals& G = *now_; if (missing(o_42928)) o_42928 = Value(object()); 
Value out10_42929 = element(G.OUT2_1974, i_42927);
if (truthy(({ const Value t79867 = out10_42929; !truthy(t79867) ? t79867 : Value(!truthy(call(G.ready4_1982, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t79868 = call(G.fetchOut_1978, undefined, nullptr, uint32_t(0)); ({ const Value t79869[] = {Value(function(w5239, "", 0, {el2_42926, o_42928, i_42927}, 2))}; invoke(t79868, NM(1296), SITE(49566), t79869, uint32_t(1)); }); });
}
Value r_42930 = ({ const Value t79870 = el2_42926; invoke(t79870, NM(11), SITE(49567), nullptr, uint32_t(0)); }); double d_42931 = Jmin(3.0, num(({ const Value t79871 = global(NM(729), SITE(49568)); truthy(t79871) ? t79871 : Value(1.0); }))); Value w_42932 = get(r_42930, NM(29), SITE(49569)); Value h4_42933 = get(r_42930, NM(42), SITE(49570));
if ((!truthy(w_42932) || !truthy(h4_42933))) {
return undefined;
}
(void)({ const double t79872 = Jround((num(w_42932) * d_42931)); set(el2_42926, NM(29), Value(t79872), SITE(49571)); t79872; });
(void)({ const double t79873 = Jround((num(h4_42933) * d_42931)); set(el2_42926, NM(42), Value(t79873), SITE(49572)); t79873; });
Value x_42934 = ({ const Value t79874 = el2_42926; ({ const Value t79875[] = {TX(20)}; invoke(t79874, NM(43), SITE(49573), t79875, uint32_t(1)); }); }); Value a2_42935 = element(G.ART_1027, i_42927); Value q2_42936 = ({ Value t79881 = ({ const Value t79876 = get(a2_42935, NM(1960), SITE(49574)); !t79876.none() ? t79876 : get(a2_42935, NM(752), SITE(49575)); }); add(t79881, ({ const Value t79880 = ({ Value t79878; t79878 = ({ const Value t79879 = out10_42929; if (t79879.none()) goto L79877; element(t79879, 2.0); }); L79877: t79878; }); truthy(t79880) ? t79880 : Value(0.0); })); }); double l_42937 = ({ Value t79891 = ({ const Value t79882 = global(NM(14), SITE(49576)); ({ Arr* t79883 = array(2); t79883->push(({ const Value t79884 = get(a2_42935, NM(1983), SITE(49577)); !t79884.none() ? t79884 : get(a2_42935, NM(703), SITE(49578)); })); spread(t79883, ({ const Value t79885 = get(a2_42935, NM(646), SITE(49579)); ({ const Value t79886[] = {Value(function(w5241, "", 1, {}, 2))}; invoke(t79885, NM(16), SITE(49580), t79886, uint32_t(1)); }); })); const Value t79883r = invoke(t79882, NM(252), SITE(49581), t79883->a, uint32_t(t79883->n)); keep(t79883); t79883r; }); }); (num(t79891) - num(({ const Value t79890 = ({ Value t79888; t79888 = ({ const Value t79889 = out10_42929; if (t79889.none()) goto L79887; element(t79889, 1.0); }); L79887: t79888; }); truthy(t79890) ? t79890 : Value(0.0); }))); }); double tall2_42938 = ({ double t79898 = ({ Value t79893 = get(a2_42935, NM(42), SITE(49582)); (num(t79893) * (({ Value t79892 = get(a2_42935, NM(13), SITE(49583)); less(t79892, get(a2_42935, NM(42), SITE(49584)), 1); }) ? 1.1 : 1.03)); }); Jmax(t79898, (truthy(get(a2_42935, NM(719), SITE(49593))) ? ({ double t79897 = ({ double t79896 = ({ Value t79894 = get(get(a2_42935, NM(719), SITE(49585)), NM(8), SITE(49586)); (num(t79894) * std::cos(num(get(a2_42935, NM(603), SITE(49587))))); }); (t79896 + ({ Value t79895 = get(get(a2_42935, NM(719), SITE(49588)), NM(7), SITE(49589)); (num(t79895) * std::sin(num(get(a2_42935, NM(603), SITE(49590))))); })); }); (t79897 + (num(get(get(a2_42935, NM(719), SITE(49591)), NM(158), SITE(49592))) * 1.02)); }) : 0.0)); }); double k_42939 = ({ Value t79903 = ({ const Value t79899 = get(o_42928, NM(164), SITE(49594)); truthy(t79899) ? t79899 : Value(1000000000.0); }); double t79904 = ({ double t79900 = (truthy(get(o_42928, NM(594), SITE(49595))) ? (num(w_42932) * 0.95) : (num(w_42932) - 4.0)); (t79900 / (num(q2_42936) - l_42937)); }); Jmin(Jmin(num(t79903), t79904), (({ double t79902 = (num(h4_42933) - 1.5); (t79902 - num(({ const Value t79901 = get(o_42928, NM(466), SITE(49596)); truthy(t79901) ? t79901 : Value(1.5); }))); }) / tall2_42938)); });
(void)({ const Value t79905 = x_42934; ({ const Value t79906[] = {Value(d_42931), Value(d_42931)}; invoke(t79905, NM(176), SITE(49597), t79906, uint32_t(2)); }); });
double X_42940 = (((num(w_42932) - ((num(q2_42936) - l_42937) * k_42939)) / 2.0) - (l_42937 * k_42939)); double Y_42941 = (num(h4_42933) - num(({ const Value t79907 = get(o_42928, NM(466), SITE(49598)); truthy(t79907) ? t79907 : Value(1.5); }))); Value opt_42942 = made(SHAPE(765), {get(o_42928, NM(49), SITE(49599)), get(o_42928, NM(686), SITE(49600)), Value(false), ({ const Value t79909 = get(o_42928, NM(297), SITE(49601)); truthy(t79909) ? t79909 : ({ const Value t79908[] = {i_42927}; call(G.worn_935, undefined, t79908, uint32_t(1)); }); }), Value(!!truthy(get(o_42928, NM(594), SITE(49602)))), Value(less(({ const Value t79910 = get(o_42928, NM(164), SITE(49603)); truthy(t79910) ? t79910 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t79911 = get(o_42928, NM(164), SITE(49604)); truthy(t79911) ? t79911 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_42928, NM(594), SITE(49605)))) {
(void)f5236(x_42934, i_42927, X_42940, Y_42941, k_42939, w_42932, d_42931, opt_42942, get(o_42928, NM(466), SITE(49606)));
}
if (truthy(out10_42929)) {
(void)f1941(x_42934, i_42927, Value(X_42940), Value(Y_42941), Value(k_42939), made(SHAPE(763), {({ Value t79913; t79913 = ({ const Value t79916 = ({ const Value t79915 = get(o_42928, NM(297), SITE(49607)); truthy(t79915) ? t79915 : ({ const Value t79914[] = {i_42927}; call(G.worn_935, undefined, t79914, uint32_t(1)); }); }); if (t79916.none()) goto L79912; get(t79916, NM(160), SITE(49608)); }); L79912: t79913; })}));
}
(void)f675(x_42934, i_42927, Value(X_42940), Value(Y_42941), Value(k_42939), opt_42942);
return made(SHAPE(766), {x_42934, Value(k_42939), w_42932, h4_42933, a2_42935, q2_42936, Value(l_42937)});
}
// function 151888
Value w5244(const Call& c) { (void)c;   const double top3_42954 = num(c.fn->held_()[0]);  Value own9_42967 = c[0]; 
return Value(function(w5245, "", 2, {own9_42967, Value(top3_42954)}, 2));
}
// function 155702
Value w5275(const Call& c) { (void)c;   const Value k_43117 = c.fn->held_()[0];  Value q2_43118 = c[0]; 
return Value(equal(q2_43118, k_43117));
}
// function 158898
Value w5332(const Call& c) { (void)c;   const double n3_43429 = num(c.fn->held_()[0]); const double lo_43426 = num(c.fn->held_()[1]); const double span7_43428 = num(c.fn->held_()[2]);  Value v_43441 = c[0]; Value i_43442 = c[1]; 
return listed({Value((2.0 + ((num(i_43442) / n3_43429) * 96.0))), Value((25.0 - (((num(v_43441) - lo_43426) / span7_43428) * 20.0)))});
}
// function 164289
Value w5360(const Call& c) { Globals& G = *now_; (void)c;   const Value has10_43722 = c.fn->held_()[0]; const Value r_43721 = c.fn->held_()[1];  Value i_43723 = c[0]; 
Value k_43724 = ({ const Value t81220[] = {i_43723}; call(G.bodyOf_123, undefined, t81220, uint32_t(1)); });
const Value t81222 = listOf(f5363(({ const Value t81221 = element(G.PAINTS_923, k_43724); truthy(t81221) ? t81221 : G.PLAIN2_928; }), r_43721, has10_43722)); Value q2_43727 = element(t81222, 0.0); Value d_43728 = element(t81222, 1.0);
if (less(d_43728, Value(G.APART4_5393), 0)) {
{
const Value t81223 = listOf(f5363(G.PLAIN2_928, r_43721, has10_43722)); Value p_43738 = element(t81223, 0.0); Value e_43739 = element(t81223, 1.0);
if (less(e_43739, d_43728, 1)) {
(void)(q2_43727 = ({ const Value t81224[] = {k_43724, get(p_43738, NM(160), SITE(50612))}; call(G.paintOf_930, undefined, t81224, uint32_t(2)); }));
}
}
}
(void)({ const Value t81225 = has10_43722; ({ const Value t81226[] = {get(q2_43727, NM(160), SITE(50613))}; invoke(t81225, NM(2), SITE(50614), t81226, uint32_t(1)); }); });
return q2_43727;
}
// function 164891
Value w5458(const Call& c) { (void)c;   const Value c2_44094 = c.fn->held_()[0];  Value g_44096 = c[0]; 
return Value(({ Value t82052 = get(g_44096, NM(1099), SITE(51519)); !equal(t82052, get(c2_44094, NM(50), SITE(51520))); }));
}
// function 166204
Value w5499(const Call& c) { (void)c;   const Value st6_44218 = c.fn->held_()[0]; const Value x_44219 = c.fn->held_()[1];  Value t2_44224 = c[0]; 
return ({ const bool t82320 = (!truthy(({ const Value t82312 = get(st6_44218, NM(2074), SITE(51780)); ({ const Value t82313[] = {element(t2_44224, 0.0)}; invoke(t82312, NM(306), SITE(51781), t82313, uint32_t(1)); }); })) && (less(get(x_44219, NM(146), SITE(51784)), Value(1.0), 0) ? (equal(element(t2_44224, 1.0), Value(1.0)) && equal(element(t2_44224, 2.0), Value(99.0))) : (({ Value t82314 = get(x_44219, NM(146), SITE(51782)); less(t82314, element(t2_44224, 1.0), 3); }) && ({ Value t82315 = get(x_44219, NM(146), SITE(51783)); less(t82315, element(t2_44224, 2.0), 2); })))); !t82320 ? Value(t82320) : ({ const bool t82319 = !truthy(element(t2_44224, 5.0)); t82319 ? Value(t82319) : ({ const Value t82316 = t2_44224; const Value t82317 = element(t82316, Value(5.0)); ({ const Value t82318[] = {x_44219}; call(t82317, t82316, t82318, uint32_t(1)); }); }); }); });
}
// function 169465
Value w5784(const Call& c) { (void)c;   const Value car3_45238 = c.fn->held_()[0];  Value l_45241 = c[0]; 
return f5783(get(l_45241, NM(1099), SITE(55254)));
}
// put7 170489
Value f5850(Value id_45481, double x_45482, double y_45483, Value on13_45484, Value more8_45485, Value W9_45479) { Globals& G = *now_; 
const Value t86566 = listOf(({ const Value t86565 = ({ const Value t86564 = ({ Value t86557; t86557 = ({ const Value t86558 = more8_45485; if (t86558.none()) goto L86556; get(t86558, NM(198), SITE(55761)); }); L86556: t86557; }); truthy(t86564) ? t86564 : ({ Value t86563 = G.SIZE3_5743; element(t86563, ({ const Value t86562 = ({ Value t86560; t86560 = ({ const Value t86561 = more8_45485; if (t86561.none()) goto L86559; get(t86561, NM(2357), SITE(55762)); }); L86559: t86560; }); truthy(t86562) ? t86562 : id_45481; })); }); }); truthy(t86565) ? t86565 : listed({Value(0.3), Value(0.3)}); })); Value w_45486 = element(t86566, 0.0); Value h5_45487 = element(t86566, 1.0);
(void)({ const Value t86567 = W9_45479; ({ const Value t86568[] = {({ Obj* t86569 = object(7); t86569->put(NM(50), id_45481); t86569->put(NM(7), Value(x_45482)); t86569->put(NM(8), Value(y_45483)); t86569->put(NM(4), w_45486); t86569->put(NM(203), h5_45487); t86569->put(NM(132), on13_45484); copyInto(t86569, more8_45485); Value{t86569}; })}; invoke(t86567, NM(2), SITE(55763), t86568, uint32_t(1)); }); });
return undefined;
}
// function 170724
Value w5902(const Call& c) { Globals& G = *now_; (void)c;   const Value b_45586 = c.fn->held_()[0]; const Value a2_45585 = c.fn->held_()[1];  Value p2_45609 = c[0]; 
double L5_45610 = (num(b_45586) - num(a2_45585)); double D10_45611 = G.DEEP5_5744;
(void)({ const Value t86851 = p2_45609; ({ const Value t86852[] = {Value((-0.12)), Value(((-D10_45611) - 0.12)), Value((L5_45610 + 0.24)), Value((D10_45611 + 0.12)), TX(4149)}; invoke(t86851, NM(158), SITE(55924), t86852, uint32_t(5)); }); });
(void)({ const Value t86853 = p2_45609; ({ const Value t86854[] = {Value(0.0), Value((-D10_45611)), Value(L5_45610), Value(D10_45611), ({ const Value t86855 = p2_45609; ({ const Value t86856[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D10_45611)), listed({Value(0.0), TX(4150)}), listed({Value(0.5), TX(4151)}), listed({Value(1.0), TX(4152)})}; invoke(t86855, NM(266), SITE(55925), t86856, uint32_t(7)); }); })}; invoke(t86853, NM(158), SITE(55926), t86854, uint32_t(5)); }); });
{ double n3_45612 = 0.0;
for (; (n3_45612 < 5.0); (n3_45612 = (n3_45612 + 1.0))) {
(void)({ const Value t86858 = p2_45609; ({ const Value t86859[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_45612) - 0.15))}), listed({Value(L5_45610), Value((((-0.3) * n3_45612) - 0.15))})}), TX(4153), Value(0.01)}; invoke(t86858, NM(204), SITE(55927), t86859, uint32_t(3)); }); });
} }
(void)({ const Value t86860 = p2_45609; ({ const Value t86861[] = {Value((L5_45610 * 0.72)), Value(((-D10_45611) + 0.012)), Value(0.42), Value(0.02), TX(4154), Value(0.0)}; invoke(t86860, NM(247), SITE(55928), t86861, uint32_t(6)); }); });
(void)({ const Value t86862 = p2_45609; ({ const Value t86863[] = {listed({listed({Value((L5_45610 * 0.62)), Value(((-D10_45611) + 0.016))}), listed({Value((L5_45610 * 0.74)), Value(((-D10_45611) + 0.016))})}), TX(4155), Value(0.006)}; invoke(t86862, NM(204), SITE(55929), t86863, uint32_t(3)); }); });
{ double n3_45613 = 0.0;
for (; (n3_45613 < 5.0); (n3_45613 = (n3_45613 + 1.0))) {
(void)({ const Value t86865 = p2_45609; ({ const Value t86866[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_45613 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_45613 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_45613 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_45613 * 0.27)))})}), TX(4156), Value(0.022)}; invoke(t86865, NM(204), SITE(55930), t86866, uint32_t(3)); }); });
} }
(void)({ const Value t86867 = p2_45609; ({ const Value t86868[] = {TX(4157), Value((L5_45610 * 0.5)), Value((-0.36)), Value(0.1), TX(4158)}; invoke(t86867, NM(153), SITE(55931), t86868, uint32_t(5)); }); });
(void)({ const Value t86869 = p2_45609; ({ const Value t86870[] = {Value((L5_45610 * 0.28)), Value((-D10_45611)), Value(function(w5903, "", 1, {}, 2))}; invoke(t86869, NM(419), SITE(55932), t86870, uint32_t(3)); }); });
(void)({ const Value t86871 = p2_45609; ({ const Value t86872[] = {Value((L5_45610 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(4109)}; invoke(t86871, NM(158), SITE(55933), t86872, uint32_t(5)); }); });
(void)({ const Value t86873 = p2_45609; ({ const Value t86874[] = {Value((L5_45610 - 0.42)), Value((-0.99)), Value(function(w5904, "", 1, {}, 2))}; invoke(t86873, NM(419), SITE(55934), t86874, uint32_t(3)); }); });
return undefined;
}
// function 171218
Value w5925(const Call& c) { (void)c;     Value p2_45715 = c[0]; 
return undefined;
}
// lying3 171498
Value f5932(Value id_45755, Value c2_45756, Value ACTS3_45757) { 
const Value t87164 = c2_45756; needObject(t87164); Value G21_45758 = get(t87164, NM(468), SITE(56169));
if (truthy(get(G21_45758, NM(93), SITE(56170)))) {
return null;
}
Value who3_45759 = get(c2_45756, NM(731), SITE(56171));
if ((equal(id_45755, TX(2968)) || equal(id_45755, TX(2969)))) {
return (equal(get(G21_45758, NM(57), SITE(56172)), TX(669)) ? f5939(c2_45756, id_45755) : f5933(c2_45756, id_45755));
}
if (truthy(({ const bool t87165 = equal(id_45755, TX(4204)); !t87165 ? Value(t87165) : ACTS3_45757; }))) {
return f5945(c2_45756, ACTS3_45757);
}
if (equal(id_45755, TX(4205))) {
return f5951(c2_45756);
}
if (truthy(({ const Value t87168 = ({ const Value t87167 = ({ const bool t87166 = !equal(get(G21_45758, NM(57), SITE(56173)), TX(669)); !t87166 ? Value(t87166) : get(G21_45758, NM(1442), SITE(56174)); }); !truthy(t87167) ? t87167 : Value((equal(id_45755, TX(1467)) || equal(id_45755, TX(2982)))); }); !truthy(t87168) ? t87168 : ACTS3_45757; }))) {
return f5958(c2_45756, id_45755, ACTS3_45757);
}
return null;
}
// function 171522
Value w5937(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_45762 = c.fn->held_()[0]; const double v_45772 = num(c.fn->held_()[1]);  Value p2_45780 = c[0]; 
return ({ const Value t87198[] = {p2_45780, made(SHAPE(975), {get(G21_45762, NM(147), SITE(56190)), Value((v_45772 > 0.5))})}; call(G.gearbox_1908, undefined, t87198, uint32_t(2)); });
}
// function 171523
Value w5938(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_45769 = truthy(c.fn->held_()[0]); const Value t_45771 = c.fn->held_()[1];  Value p2_45781 = c[0]; 
return (clu_45769 ? ({ const Value t87199[] = {p2_45781, made(SHAPE(976), {Value(less(t_45771, Value(2.6), 1))})}; call(G.clutch_1909, undefined, t87199, uint32_t(2)); }) : ({ const Value t87200[] = {p2_45781}; call(G.gears_1946, undefined, t87200, uint32_t(1)); }));
}
// function 173510
Value w6094(const Call& c) { (void)c;   const double top3_46339 = num(c.fn->held_()[0]); const Value k_46330 = c.fn->held_()[1]; const Value s2_46328 = c.fn->held_()[2];  Value p2_46359 = c[0]; 
double u_46360 = (top3_46339 / num(k_46330));
if ((u_46360 > 0.3)) {
{
(void)({ const Value t88837 = p2_46359; ({ const Value t88838[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4485)}; invoke(t88837, NM(158), SITE(57043), t88838, uint32_t(5)); }); });
(void)({ const Value t88839 = p2_46359; ({ const Value t88840[] = {TX(4486), Value((-1.59)), Value(0.26), Value(0.08), TX(4487)}; invoke(t88839, NM(153), SITE(57044), t88840, uint32_t(5)); }); });
(void)({ const Value t88841 = p2_46359; ({ const Value t88842[] = {TX(4488), Value((-1.59)), Value(0.18), Value(0.06), TX(4487)}; invoke(t88841, NM(153), SITE(57045), t88842, uint32_t(5)); }); });
(void)({ const Value t88843 = p2_46359; ({ const Value t88844[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4489), Value(0.035)}; invoke(t88843, NM(285), SITE(57046), t88844, uint32_t(3)); }); });
for (Walk t88845(listed({Value((-0.9)), Value((-0.2))})); t88845.next();) { Value a2_46361 = t88845.now();
(void)({ const Value t88846 = p2_46359; ({ const Value t88847[] = {listed({listed({a2_46361, Value(0.16)}), listed({a2_46361, Value(0.28)})}), TX(4327), Value(0.03)}; invoke(t88846, NM(204), SITE(57047), t88847, uint32_t(3)); }); });
}
(void)({ const Value t88848 = p2_46359; ({ const Value t88849[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4326)}; invoke(t88848, NM(158), SITE(57048), t88849, uint32_t(5)); }); });
(void)({ const Value t88850 = p2_46359; ({ const Value t88851[] = {TX(4490), TX(4491)}; invoke(t88850, NM(248), SITE(57049), t88851, uint32_t(2)); }); });
(void)({ const Value t88852 = p2_46359; ({ const Value t88853[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4492), Value(0.012)}; invoke(t88852, NM(204), SITE(57050), t88853, uint32_t(3)); }); });
(void)({ const Value t88854 = p2_46359; ({ const Value t88855[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4492), Value(0.012)}; invoke(t88854, NM(204), SITE(57051), t88855, uint32_t(3)); }); });
(void)({ const Value t88856 = p2_46359; ({ const Value t88857[] = {TX(4493), Value(0.94), Value(0.2), Value(0.06), TX(4494)}; invoke(t88856, NM(153), SITE(57052), t88857, uint32_t(5)); }); });
if (truthy(get(s2_46328, NM(2406), SITE(57053)))) {
(void)({ const Value t88858 = p2_46359; ({ const Value t88859[] = {Value((-2.3)), Value(0.1), Value(function(w6095, "", 1, {}, 2))}; invoke(t88858, NM(419), SITE(57054), t88859, uint32_t(3)); }); });
}
}
}
if ((u_46360 > 0.5)) {
{
(void)({ const Value t88860 = p2_46359; ({ const Value t88861[] = {Value((-3.0)), Value(0.13), Value(function(w6096, "", 1, {}, 2))}; invoke(t88860, NM(419), SITE(57055), t88861, uint32_t(3)); }); });
(void)({ const Value t88862 = p2_46359; ({ const Value t88863[] = {Value((-2.35)), Value(0.13), Value(function(w6097, "", 1, {}, 2))}; invoke(t88862, NM(419), SITE(57056), t88863, uint32_t(3)); }); });
for (Walk t88864(listed({Value(1.8), Value(2.5)})); t88864.next();) { Value a2_46367 = t88864.now();
(void)({ const Value t88865 = p2_46359; ({ const Value t88866[] = {a2_46367, Value(0.42), Value(0.29), Value(0.0), TX(1747), Value(0.016)}; invoke(t88865, NM(143), SITE(57057), t88866, uint32_t(6)); }); });
}
(void)({ const Value t88867 = p2_46359; ({ const Value t88868[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4495), Value(0.022)}; invoke(t88867, NM(204), SITE(57058), t88868, uint32_t(3)); }); });
(void)({ const Value t88869 = p2_46359; ({ const Value t88870[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4495), Value(0.022)}; invoke(t88869, NM(204), SITE(57059), t88870, uint32_t(3)); }); });
}
}
return undefined;
}
// function 173634
Value w6113(const Call& c) { Globals& G = *now_; (void)c;     Value p2_46393 = c[0]; 
return ({ const Value t88950[] = {p2_46393, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4489), TX(4128)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4495), TX(4520)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4521), TX(4281)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4445), TX(4522)})})}; call(G.tins_1934, undefined, t88950, uint32_t(2)); });
}
// function 174900
Value w6218(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46657 = c.fn->held_()[0]; const Value t0_46648 = c.fn->held_()[1]; const Value G21_46643 = c.fn->held_()[2]; const Value c3_46651 = c.fn->held_()[3]; const double hx7_46654 = num(c.fn->held_()[4]); const double hy2_46655 = num(c.fn->held_()[5]); const Value l_46653 = c.fn->held_()[6]; const Value c22_46650 = c.fn->held_()[7]; const Value d_46641 = c.fn->held_()[8];  Value p_46659 = c[0]; 
if (less(t_46657, add(t0_46648, Value(0.8)), 0)) {
(void)({ const Value t89757[] = {p_46659, G21_46643}; call(G.wiper_5957, undefined, t89757, uint32_t(2)); });
}
if (truthy(({ const Value t89758[] = {t_46657, add(t0_46648, Value(0.9)), c3_46651}; call(G.on6_5939, undefined, t89758, uint32_t(3)); }))) {
(void)({ const Value t89759 = p_46659; ({ const Value t89760[] = {Value(hx7_46654), Value(hy2_46655), Value(function(w6219, "", 1, {l_46653}, 2))}; invoke(t89759, NM(419), SITE(57528), t89760, uint32_t(3)); }); });
}
if (truthy(({ const Value t89762 = ({ const Value t89761[] = {t_46657, c22_46650, c3_46651}; call(G.on6_5939, undefined, t89761, uint32_t(3)); }); !truthy(t89762) ? t89762 : Value(!equal(get(d_46641, NM(164), SITE(57529)), TX(2708))); }))) {
if (equal(get(d_46641, NM(164), SITE(57530)), TX(669))) { (void)({ const Value t89763[] = {p_46659, get(G21_46643, NM(160), SITE(57531)), Value(1.3)}; call(G.backseat_5968, undefined, t89763, uint32_t(3)); });
 } else { (void)({ const Value t89764[] = {p_46659, get(G21_46643, NM(160), SITE(57532)), Value(1.3), Value(equal(get(d_46641, NM(164), SITE(57533)), TX(4664)))}; call(G.onseat_5967, undefined, t89764, uint32_t(4)); });
 }
}
return undefined;
}
// at 175078
Value w6264(const Call& c) { Globals& G = *now_; (void)c;   const double t0_46804 = num(c.fn->held_()[0]); const double t1_46805 = num(c.fn->held_()[1]); const Value X_46803 = c.fn->held_()[2]; const Value d_46800 = c.fn->held_()[3]; const Value G21_46802 = c.fn->held_()[4]; const double x02_46807 = num(c.fn->held_()[5]);  Value t_46810 = c[0]; 
bool run9_46811 = less(t_46810, Value(0.6), 1); Value u_46812 = ({ const Value t89941[] = {Value(((num(t_46810) - t0_46804) / (t1_46805 - t0_46804)))}; call(G.clamp48_5934, undefined, t89941, uint32_t(1)); }); double f3_46813 = (num(u_46812) * num(u_46812)); double sag_46814 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t89942[] = {Value((((num(t_46810) - t0_46804) + 0.5) / 0.4))}; call(G.clamp48_5934, undefined, t89942, uint32_t(1)); }))), 3.0)))); double up6_46815 = ({ Value t89947 = ({ const Value t89943[] = {Value(sag_46814), Value(G.UP_5962), ({ const Value t89944[] = {t_46810, Value(t0_46804), Value((t0_46804 + 0.5))}; call(G.S19_5938, undefined, t89944, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89943, uint32_t(3)); }); (num(t89947) - ({ double t89946 = ({ double t89945 = (0.012 * std::sin(((num(t_46810) - t0_46804) * 9.0))); (t89945 * std::exp(((-Jmax(0.0, (num(t_46810) - t0_46804))) * 1.8))); }); (t89946 * (less(t_46810, Value(t0_46804), 1) ? 1.0 : 0.0)); })); }); double j_46816 = (run9_46811 ? (0.013 * std::sin((num(t_46810) * 31.0))) : 0.0); Value y_46817 = ({ Value t89948 = listed({listed({Value(0.0), X_46803, TX(1113)}), listed({Value((t0_46804 + 0.2)), X_46803, TX(1286)}), listed({Value(9.0), X_46803, TX(70)}), listed({Value(10.4), X_46803, TX(1346)})}); f5930(t_46810, TX(3117), t89948, made(SHAPE(260), {Value((-1.0))})); }); Value z_46818 = ({ Value t89949 = listed({listed({Value(0.0), add(X_46803, Value(0.85)), TX(1300)}), listed({Value((t0_46804 + 0.4)), add(X_46803, Value(0.85)), TX(1033)}), listed({Value(9.0), add(X_46803, Value(0.85)), TX(1113)})}); f5930(t_46810, TX(3014), t89949, made(SHAPE(260), {Value((-1.0))})); });
return made(SHAPE(1037), {made(SHAPE(1038), {Value(run9_46811), Value(up6_46815), Value((less(t_46810, Value(t0_46804), 0) ? j_46816 : 0.0))}), listed({z_46818, y_46817}), (less(t_46810, Value(t0_46804), 0) ? listed({({ const Value t89950[] = {d_46800, G21_46802, Value(sag_46814), Value(0.0), Value(j_46816), made(SHAPE(1039), {Value(run9_46811), t_46810, Value(less(t_46810, Value((t0_46804 - 0.5)), 1))})}; call(G.ghost_5963, undefined, t89950, uint32_t(6)); })}) : listed({({ const Value t89951[] = {d_46800, G21_46802, Value(up6_46815), Value(0.0), Value(0.0), made(SHAPE(1029), {Value(1.0)})}; call(G.ghost_5963, undefined, t89951, uint32_t(6)); })})), (less(t_46810, Value(t0_46804), 0) ? Value(array()) : listed({Value(function(w6265, "", 1, {u_46812, G21_46802, Value(x02_46807), Value(f3_46813), Value(run9_46811), t_46810, Value(j_46816)}, 2))})), made(SHAPE(1040), {Value(Jmin(num(t_46810), 5.0)), ({ const Value t89952[] = {t_46810, Value(6.0), Value(8.0)}; call(G.S19_5938, undefined, t89952, uint32_t(3)); })}), Value(function(w6267, "fx", 2, {Value(run9_46811), G21_46802, d_46800, t_46810, Value(t1_46805), Value(x02_46807)}, 2))});
}
// function 175305
Value w6341(const Call& c) { (void)c;   const Value d1_47028 = c.fn->held_()[0]; const Value d0_47027 = c.fn->held_()[1];  Value q2_47033 = c[0]; 
return Value(({ Value t90421 = get(q2_47033, NM(50), SITE(57991)); equal(t90421, ({ Value t90418; t90418 = ({ const Value t90420 = ({ const Value t90419 = d1_47028; truthy(t90419) ? t90419 : d0_47027; }); if (t90420.none()) goto L90417; get(t90420, NM(50), SITE(57992)); }); L90417: t90418; })); }));
}
// function 175755
Value w6432(const Call& c) { (void)c;   const Value hx7_47417 = c.fn->held_()[0]; const Value hy2_47418 = c.fn->held_()[1]; const Value t_47415 = c.fn->held_()[2];  Value p_47420 = c[0]; 
return ({ const Value t91062 = p_47420; ({ const Value t91063[] = {hx7_47417, hy2_47418, Value(function(w6433, "", 1, {t_47415}, 2)), Value(0.16)}; invoke(t91062, NM(419), SITE(58370), t91063, uint32_t(4)); }); });
}
// at 175847
Value w6449(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47479 = c.fn->held_()[0]; const bool mix_2_47483 = truthy(c.fn->held_()[1]); const double mx_47482 = num(c.fn->held_()[2]); const Value d_47481 = c.fn->held_()[3]; const Value G21_47480 = c.fn->held_()[4];  Value t_47484 = c[0]; 
Value m3_47485 = ({ Value t91169 = get(c2_47479, NM(731), SITE(58436)); Value t91170 = ((mix_2_47483 && equal(get(c2_47479, NM(731), SITE(58437)), TX(3123))) ? listed({listed({Value(0.0), Value((mx_47482 + (num(d_47481) * 0.25))), TX(70), made(SHAPE(169), {TX(102)})})}) : listed({listed({Value(0.0), Value(mx_47482), TX(4634), made(SHAPE(169), {(mix_2_47483 ? TX(1483) : TX(4799))})}), listed({Value(2.2), Value(mx_47482), (mix_2_47483 ? TX(1467) : TX(1346))}), listed({Value(3.1), Value(mx_47482), TX(4356)})})); f5930(t_47484, t91169, t91170, made(SHAPE(260), {Value((-num(d_47481)))})); });
if (equal(get(m3_47485, NM(144), SITE(58438)), TX(4634))) {
(void)({ double t91171 = (mx_47482 - (num(d_47481) * 0.5)); f5931(m3_47485, Value(t91171), get(G21_47480, NM(2369), SITE(58439)), undefined); });
}
if (equal(get(m3_47485, NM(58), SITE(58440)), TX(102))) {
{
(void)f5931(m3_47485, Value((mx_47482 - (num(d_47481) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1112), {made(SHAPE(1113), {Value(({ Value t91174 = ({ const Value t91172[] = {t_47484, Value(0.06), Value(0.4)}; call(G.S21_5996, undefined, t91172, uint32_t(3)); }); (num(t91174) * (1.0 - num(({ const Value t91173[] = {t_47484, Value(3.3), Value(3.65)}; call(G.S21_5996, undefined, t91173, uint32_t(3)); })))); })), Value((mix_2_47483 ? (0.009 * std::sin((num(t_47484) * 74.0))) : 0.0)), Value(false)}), listed({m3_47485}), (((equal(get(c2_47479, NM(731), SITE(58441)), TX(3123)) && equal(get(G21_47480, NM(57), SITE(58442)), TX(2649))) && !truthy(get(G21_47480, NM(758), SITE(58443)))) ? listed({Value(function(w6450, "", 1, {}, 2))}) : Value(array())), ((mix_2_47483 && equal(get(c2_47479, NM(731), SITE(58446)), TX(3123))) ? listed({Value((mx_47482 + (num(d_47481) * 0.02))), Value(1.14), get(G21_47480, NM(2093), SITE(58444)), get(G21_47480, NM(2369), SITE(58445))}) : null)});
}
// idle4 176641
Value f6477(Value room9_47596, double t_47597, Value P15_47598, Value s2_47599) { Globals& G = *now_; if (missing(s2_47599)) s2_47599 = Value(object()); 
if (truthy(element(G.OWN9_5977, room9_47596))) {
return ({ const Value t91396 = ({ Value t91392; t91392 = ({ const Value t91393 = element(G.OWN9_5977, room9_47596); const Value t91394 = get(t91393, NM(1992), SITE(58560)); if (t91394.none()) goto L91391; ({ const Value t91395[] = {Value(t_47597), P15_47598, s2_47599}; call(t91394, t91393, t91395, uint32_t(3)); }); }); L91391: t91392; }); truthy(t91396) ? t91396 : null; });
}
Value l_47600 = (equal(room9_47596, TX(3121)) ? listed({listed({TX(1025), made(SHAPE(172), {TX(977), TX(4130)})}), listed({TX(1113)}), listed({TX(1346)}), listed({TX(69)}), listed({TX(1411)}), listed({TX(70), made(SHAPE(169), {TX(1131)})}), listed({TX(1573)})}) : listed({listed({TX(1300)}), listed({TX(70), made(SHAPE(1126), {TX(102), listed({Value(0.24), Value((-0.24))})})}), listed({TX(1113)}), listed({TX(975), made(SHAPE(172), {TX(977), TX(2753)})}), listed({TX(828), made(SHAPE(1127), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1280), made(SHAPE(172), {TX(4585), TX(780)})})})); double q2_47601 = (t_47597 / 7.4); double i_47602 = std::floor(q2_47601); const Value t91399 = listOf(element(l_47600, ({ Value t91398 = add(Value((i_47602 * 3.0)), ({ const Value t91397 = get(s2_47599, NM(146), SITE(58561)); truthy(t91397) ? t91397 : Value(0.0); })); Jmod(num(t91398), num(lengthOf(l_47600, SITE(58562)))); }))); Value pose4_47603 = element(t91399, 0.0); Value o_47604 = element(t91399, 1.0);
return ({ Obj* t91400 = object(6); t91400->put(NM(731), room9_47596); t91400->put(NM(7), get(P15_47598, NM(485), SITE(58563))); t91400->put(NM(144), pose4_47603); t91400->put(NM(153), Value(((q2_47601 - i_47602) * 7.4))); t91400->put(NM(145), Value((equal(room9_47596, TX(3121)) ? 1.0 : (-1.0)))); copyInto(t91400, o_47604); Value{t91400}; });
}
// far8 182958
Value f6595(Value q2_48158, Value p2_48154, Value f3_48144) { Globals& G = *now_; 
(void)({ const Value t92473[] = {p2_48154, q2_48158, get(f3_48144, NM(224), SITE(59451)), Value(0.1)}; call(G.sleeve_6307, undefined, t92473, uint32_t(4)); });
return undefined;
}
// function 187680
Value w6652(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_48309 = c.fn->held_()[0]; Box* ran3_48310 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_48311 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at18_48312 = (num(({ const Value t92920 = global(NM(585), SITE(59885)); invoke(t92920, NM(586), SITE(59886), nullptr, uint32_t(0)); })) - num(t0_48309)); Value t_48313 = get(G.host4_6487, NM(586), SITE(59887));
if (!equal(get(G.S36_6506, NM(348), SITE(59888)), TX(227))) {
return f6650(undefined);
}
if (truthy(ran3_48310->v)) {
{
double q2_48314 = ({ Value t92922 = ({ const Value t92921 = global(NM(585), SITE(59889)); invoke(t92921, NM(586), SITE(59890), nullptr, uint32_t(0)); }); (num(t92922) - num(ran3_48310->v)); });
(void)({ const Value t92923 = G.host4_6487; ({ const Value t92924[] = {TX(5017), made(SHAPE(1185), {Value((((q2_48314 > 1100.0) && (q2_48314 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t92923, NM(2494), SITE(59891), t92924, uint32_t(2)); }); });
if ((q2_48314 > 4200.0)) {
(void)f6650(Value(true));
}
return undefined;
}
}
if (((at18_48312 > 400.0) && !truthy(key7_48311->v))) {
{
(void)(key7_48311->v = Value(true));
(void)({ const Value t92925 = G.host4_6487; ({ const Value t92926[] = {TX(1501), made(SHAPE(69), {Value(true)})}; invoke(t92925, NM(2494), SITE(59892), t92926, uint32_t(2)); }); });
}
}
if (((at18_48312 > 700.0) && less(get(t_48313, NM(2498), SITE(59893)), Value(0.0), 1))) {
{
(void)(ran3_48310->v = ({ const Value t92927 = global(NM(585), SITE(59894)); invoke(t92927, NM(586), SITE(59895), nullptr, uint32_t(0)); }));
(void)({ const Value t92928 = G.host4_6487; ({ const Value t92929[] = {TX(1501), made(SHAPE(69), {Value(false)})}; invoke(t92928, NM(2494), SITE(59896), t92929, uint32_t(2)); }); });
}
} else {
if (((at18_48312 > 9000.0) || ((at18_48312 > 700.0) && less(get(t_48313, NM(1968), SITE(59897)), Value(0.0), 2)))) {
(void)f6650(Value(true));
}
}
return undefined;
}
// openSheet 189487
Value f6683(Value k_48444, Value again4_48445) { Globals& G = *now_; 
if ((!truthy(again4_48445) || !equal(k_48444, G.sheet9_6711))) {
(void)(G.openK_6716 = (G.openG_6717 = TX(2)));
}
bool same_48446 = equal(G.sheet9_6711, k_48444); Value listY_48447 = (truthy(({ const Value t93474 = again4_48445; !truthy(t93474) ? t93474 : G.openK_6716; })) ? ({ Value t93470; t93470 = ({ const Value t93473 = ({ const Value t93471 = G.shEl_6713; ({ const Value t93472[] = {TX(5095)}; invoke(t93471, NM(2542), SITE(60484), t93472, uint32_t(1)); }); }); if (t93473.none()) goto L93469; get(t93473, NM(2543), SITE(60485)); }); L93469: t93470; }) : null);
(void)(G.sheet9_6711 = ((!truthy(again4_48445) && same_48446) ? TX(2) : k_48444));
(void)({ Value t93476 = G.shEl_6713; ({ const bool t93475 = !truthy(G.sheet9_6711); set(t93476, NM(1120), Value(t93475), SITE(60486)); t93475; }); });
if (truthy(get(G.S36_6506, NM(1099), SITE(60487)))) {
(void)call(G.litNow_6826, undefined, nullptr, uint32_t(0));
}
if (!truthy(G.sheet9_6711)) {
{
(void)(G.shutAt_6792 = ({ const Value t93477 = global(NM(585), SITE(60488)); invoke(t93477, NM(586), SITE(60489), nullptr, uint32_t(0)); }));
return ({ const Value t93478 = G.more7_6719; invoke(t93478, NM(199), SITE(60490), nullptr, uint32_t(0)); });
}
}
if (equal(k_48444, TX(3466))) {
(void)(G.askedAt_6793 = ({ const Value t93479 = global(NM(585), SITE(60491)); invoke(t93479, NM(586), SITE(60492), nullptr, uint32_t(0)); }));
}
(void)(G.laid2_6712 = call(G.flatWay_6726, undefined, nullptr, uint32_t(0)));
Value y_48448 = (truthy(({ const Value t93485 = again4_48445; !truthy(t93485) ? t93485 : Value(same_48446); })) ? ({ Value t93481; t93481 = ({ const Value t93484 = ({ const Value t93482 = G.shEl_6713; ({ const Value t93483[] = {TX(5096)}; invoke(t93482, NM(2542), SITE(60493), t93483, uint32_t(1)); }); }); if (t93484.none()) goto L93480; get(t93484, NM(2543), SITE(60494)); }); L93480: t93481; }) : Value(0.0));
(void)({ const Value t93486 = get(G.shEl_6713, NM(18), SITE(60495)); ({ const Value t93487[] = {TX(1622), Value(((equal(k_48444, TX(1622)) && equal(get(G.S36_6506, NM(1183), SITE(60496)), TX(3025))) && !truthy(get(G.S36_6506, NM(440), SITE(60497)))))}; invoke(t93486, NM(19), SITE(60498), t93487, uint32_t(2)); }); });
(void)({ const Value t93488 = get(G.shEl_6713, NM(18), SITE(60499)); ({ const Value t93489[] = {TX(3466), Value(equal(k_48444, TX(3466)))}; invoke(t93488, NM(19), SITE(60500), t93489, uint32_t(2)); }); });
(void)({ const Value t93490 = get(G.shEl_6713, NM(18), SITE(60501)); ({ const Value t93491[] = {TX(2344), Value(equal(k_48444, TX(2989)))}; invoke(t93490, NM(19), SITE(60502), t93491, uint32_t(2)); }); });
(void)({ const Value t93492 = get(G.shEl_6713, NM(18), SITE(60503)); ({ const Value t93493[] = {TX(5097), ({ const bool t93494 = !equal(k_48444, TX(3466)); !t93494 ? Value(t93494) : call(G.rolling_6790, undefined, nullptr, uint32_t(0)); })}; invoke(t93492, NM(19), SITE(60504), t93493, uint32_t(2)); }); });
(void)({ const Value t93495 = get(G.shEl_6713, NM(18), SITE(60505)); ({ const Value t93496[] = {TX(1024), Value((!!truthy(G.openK_6716) && !equal(k_48444, TX(3466))))}; invoke(t93495, NM(19), SITE(60506), t93496, uint32_t(2)); }); });
(void)({ Value t93511 = G.shEl_6713; ({ const Value t93510 = (equal(k_48444, TX(3211)) ? glue({TX(5098), ({ const Value t93497 = G.PAGE_6749; invoke(t93497, NM(465), SITE(60507), nullptr, uint32_t(0)); }), TX(2821)}) : glue({(equal(k_48444, TX(3466)) ? TX(2) : (equal(k_48444, TX(2989)) ? glue({TX(5099), (truthy(get(G.S36_6506, NM(440), SITE(60510))) ? TX(2) : ({ const Value t93500 = ({ const Value t93498 = listed({listed({TX(3318), TX(5100)}), listed({TX(5101), TX(5102)})}); ({ const Value t93499[] = {Value(function(w6684, "", 1, {}, 2))}; invoke(t93498, NM(16), SITE(60508), t93499, uint32_t(1)); }); }); ({ const Value t93501[] = {TX(2)}; invoke(t93500, NM(17), SITE(60509), t93501, uint32_t(1)); }); })), TX(5103), (truthy(({ const Value t93503 = call(G.dragging_6817, undefined, nullptr, uint32_t(0)); !truthy(t93503) ? t93503 : ({ const Value t93502 = G.evening2_6722; invoke(t93502, NM(1694), SITE(60511), nullptr, uint32_t(0)); }); })) ? TX(5104) : TX(2)), TX(5105)}) : glue({TX(5106), (equal(k_48444, TX(5053)) ? TX(2) : add(add(TX(5107), G.CHEV_6720), TX(5108))), TX(2910), element(({ const Value t93504 = G.PAGES3_6714; ({ const Value t93505[] = {Value(function(w6685, "", 1, {k_48444}, 2))}; invoke(t93504, NM(381), SITE(60512), t93505, uint32_t(1)); }); }), 1.0), TX(5109)}))), TX(5098), (truthy(({ const Value t93506 = get(G.S36_6506, NM(440), SITE(60513)); !truthy(t93506) ? t93506 : element(G.INRACE_6724, k_48444); })) ? glue({TX(5110), call(G.raceLine_6725, undefined, nullptr, uint32_t(0)), TX(2776)}) : TX(2)), ({ const Value t93507 = G.PAGE_6749; const Value t93508 = element(t93507, k_48444); call(t93508, t93507, nullptr, uint32_t(0)); }), ((equal(k_48444, TX(3466)) || equal(k_48444, TX(2989))) ? TX(2) : ({ const Value t93509[] = {k_48444}; call(G.footer_6789, undefined, t93509, uint32_t(1)); })), TX(2821)})); set(t93511, NM(83), t93510, SITE(60514)); t93510; }); });
if (truthy(({ const Value t93514 = G.openK_6716; !truthy(t93514) ? t93514 : ({ const Value t93512 = G.shEl_6713; ({ const Value t93513[] = {TX(5111)}; invoke(t93512, NM(2542), SITE(60515), t93513, uint32_t(1)); }); }); }))) {
(void)({ const Value t93515 = G.shEl_6713; ({ const Value t93516[] = {TX(5112), ({ const Value t93517[] = {G.openK_6716}; call(G.listOf_6742, undefined, t93517, uint32_t(1)); })}; invoke(t93515, NM(2544), SITE(60516), t93516, uint32_t(2)); }); });
}
(void)({ Value t93522 = ({ const Value t93519 = G.shEl_6713; ({ const Value t93520[] = {TX(5096)}; invoke(t93519, NM(2542), SITE(60517), t93520, uint32_t(1)); }); }); ({ const Value t93521 = ({ const Value t93518 = y_48448; truthy(t93518) ? t93518 : Value(0.0); }); set(t93522, NM(2543), t93521, SITE(60518)); t93521; }); });
(void)call(G.labels_6798, undefined, nullptr, uint32_t(0));
(void)({ const Value t93523[] = {listY_48447}; call(G.drop3_6743, undefined, t93523, uint32_t(1)); });
return undefined;
}
Value w6683(const Call& c) { (void)c;  return Value(f6683(c[0], c[1])); }
// peaks 458
Value w6797(const Call& c) { (void)c;     Value d_48738 = c[0]; 
return ({ const Value t95262 = listed({Value(0.0), Value(1.0)}); ({ const Value t95263[] = {Value(function(w6798, "", 1, {d_48738}, 2))}; invoke(t95262, NM(16), SITE(62459), t95263, uint32_t(1)); }); });
}
// function 936
Value w6879(const Call& c) { (void)c;     Value c2_49034 = c[0]; 
return listed({element(c2_49034, 0.0), c2_49034});
}
// live 1838
Value w7000(const Call& c) { (void)c;   const Value fuel2_49432 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value volt2_49434 = c.fn->held_()[3]; const Value SOFT10_49444 = c.fn->held_()[4];  Value p_49663 = c[0]; Value S37_49664 = c[1]; Value D10_49665 = c[2]; Value v_49666 = c[3]; 
Value t_49667 = get(v_49666, NM(153), SITE(64079));
double y_49668 = (12.0 - (76.0 * num(({ const Value t97252[] = {t_49667, D10_49665}; call(fuel2_49432, undefined, t97252, uint32_t(2)); }))));
(void)({ const Value t97253 = p_49663; ({ const Value t97254[] = {Value(81.0), Value((y_49668 - 1.4)), Value(12.0), Value(2.8), TX(5608)}; invoke(t97253, NM(245), SITE(64080), t97254, uint32_t(5)); }); });
(void)({ const Value t97255 = p_49663; ({ const Value t97256[] = {Value(114.0), Value((-34.0)), ({ const Value t97257[] = {Value(((-44.0) + (88.0 * num(({ const Value t97258[] = {({ const Value t97259[] = {t_49667}; call(volt2_49434, undefined, t97259, uint32_t(1)); })}; call(clamp63_49428, undefined, t97258, uint32_t(1)); })))))}; call(clk2_49426, undefined, t97257, uint32_t(1)); }), TX(1293), Value(25.0), Value(1.8), TX(5602), Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t97255, NM(1508), SITE(64081), t97256, uint32_t(9)); }); });
(void)({ const Value t97260 = p_49663; ({ const Value t97261[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5609), ({ const Value t97262 = get(v_49666, NM(132), SITE(64082)); !truthy(t97262) ? t97262 : Value(!truthy(get(t_49667, NM(2498), SITE(64083)))); }), TX(5598)}; invoke(t97260, NM(287), SITE(64084), t97261, uint32_t(6)); }); });
(void)f6961(p_49663, get(v_49666, NM(1072), SITE(64085)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5602), TX(5610), SOFT10_49444);
(void)({ const Value t97263 = p_49663; ({ const Value t97264[] = {get(v_49666, NM(2695), SITE(64086)), Value((-34.0)), Value(50.4), Value(7.0), TX(5605), made(SHAPE(1264), {Value(1.0), Value(40.0)})}; invoke(t97263, NM(39), SITE(64087), t97264, uint32_t(6)); }); });
(void)({ const Value t97265 = p_49663; ({ const Value t97266[] = {get(v_49666, NM(38), SITE(64088)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t97267 = v_49666; ({ const Value t97268[] = {TX(5602), TX(5611)}; invoke(t97267, NM(269), SITE(64089), t97268, uint32_t(2)); }); }), ({ Obj* t97269 = object(2); copyInto(t97269, SOFT10_49444); t97269->put(NM(1912), Value(18.0)); Value{t97269}; })}; invoke(t97265, NM(2687), SITE(64090), t97266, uint32_t(6)); }); });
(void)({ const Value t97270 = p_49663; ({ const Value t97271[] = {Value((-34.0)), Value((-14.0)), ({ const Value t97272 = p_49663; ({ const Value t97273[] = {S37_49664, get(v_49666, NM(0), SITE(64091))}; invoke(t97272, NM(1497), SITE(64092), t97273, uint32_t(2)); }); }), TX(1293), Value(62.0), Value(2.8), TX(5612), Value(12.0)}; invoke(t97270, NM(1508), SITE(64093), t97271, uint32_t(8)); }); });
(void)({ const Value t97274 = p_49663; ({ const Value t97275[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5606)}; invoke(t97274, NM(262), SITE(64094), t97275, uint32_t(4)); }); });
return undefined;
}
// back 2265
Value w7027(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_49439 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value TAU89_49436 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4]; const Value figured_49456 = c.fn->held_()[5]; const Value LEAN0_49446 = c.fn->held_()[6];  Value p_49875 = c[0]; Value S37_49876 = c[1]; Value D10_49877 = c[2]; 
Value x_49878 = get(p_49875, NM(7), SITE(64417)); Value W9_49879 = TX(5738);
(void)({ const Value t97837 = p_49875; ({ const Value t97838[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t97839 = p_49875; ({ const Value t97840[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5628), TX(5739), TX(5740)}; invoke(t97839, NM(658), SITE(64418), t97840, uint32_t(7)); }); }), TX(5478), Value(1.4)}; invoke(t97837, NM(307), SITE(64419), t97838, uint32_t(5)); }); });
for (Walk t97841(listed({Value((-70.0)), Value(70.0)})); t97841.next();) { Value X_49880 = t97841.now();
{
(void)({ const Value t97842 = p_49875; ({ const Value t97843[] = {X_49880, Value((-30.0)), Value(68.0), TX(4817)}; invoke(t97842, NM(262), SITE(64420), t97843, uint32_t(4)); }); });
(void)({ const Value t97844 = p_49875; ({ const Value t97845[] = {X_49880, Value((-30.0)), Value(66.6), Value(2.0), TX(5741)}; invoke(t97844, NM(48), SITE(64421), t97845, uint32_t(5)); }); });
(void)({ const Value t97846 = p_49875; ({ const Value t97847[] = {X_49880, Value((-30.0)), Value(63.0), TX(5742), TX(5461)}; invoke(t97846, NM(873), SITE(64422), t97847, uint32_t(5)); }); });
}
}
(void)({ const Value t97848 = p_49875; ({ const Value t97849[] = {S37_49876, Value(59.0), made(SHAPE(1258), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_49879, W9_49879, TX(5743)}), TX(5464)})}; invoke(t97848, NM(2688), SITE(64423), t97849, uint32_t(3)); }); });
(void)({ const Value t97850 = p_49875; ({ const Value t97851[] = {S37_49876, get(S37_49876, NM(24), SITE(64424)), get(S37_49876, NM(251), SITE(64425)), Value(47.5), Value(7.0), TX(5744)}; invoke(t97850, NM(1074), SITE(64426), t97851, uint32_t(6)); }); });
(void)({ const Value t97852 = p_49875; ({ const Value t97853[] = {S37_49876, Value(42.6), Value(9.6), W9_49879, made(SHAPE(1259), {DIN3_49439, TX(5465)})}; invoke(t97852, NM(2689), SITE(64427), t97853, uint32_t(5)); }); });
(void)({ const Value t97854 = p_49875; ({ const Value t97855[] = {add(TX(5715), get(S37_49876, NM(2690), SITE(64428))), Value(70.0), Value((-48.0)), Value(6.6), TX(5467), made(SHAPE(1262), {Value(40.0)})}; invoke(t97854, NM(109), SITE(64429), t97855, uint32_t(6)); }); });
(void)f6973(p_49875, (-70.0), (-30.0), 59.0, f6962(D10_49877, TOP16_49448, bodyOf3_49438), undefined, figured_49456, LEAN0_49446, U2_49437);
(void)({ const Value t97856 = p_49875; ({ const Value t97857[] = {get(U2_49437, NM(146), SITE(64430)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5467)}; invoke(t97856, NM(109), SITE(64431), t97857, uint32_t(5)); }); });
(void)({ const Value t97858 = p_49875; ({ const Value t97859[] = {Value(70.0), Value(6.0), Value(17.5), TX(5633)}; invoke(t97858, NM(262), SITE(64432), t97859, uint32_t(4)); }); });
(void)({ const Value t97860 = p_49875; ({ const Value t97861[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5745)}; invoke(t97860, NM(48), SITE(64433), t97861, uint32_t(5)); }); });
{ double i_49881 = 0.0;
for (; (i_49881 < 12.0); (i_49881 = (i_49881 + 1.0))) {
{
double a2_49882 = ((i_49881 * num(TAU89_49436)) / 12.0); double c2_49883 = std::cos(a2_49882); double t_49884 = std::sin(a2_49882);
(void)({ const Value t97863 = p_49875; ({ const Value t97864[] = {W9_49879, Value((truthy(Jmod(i_49881, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_49883 * 15.6))), Value((6.0 + (t_49884 * 15.6))), Value((70.0 + (c2_49883 * (truthy(Jmod(i_49881, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_49884 * (truthy(Jmod(i_49881, 3.0)) ? 13.0 : 11.6))))}; invoke(t97863, NM(49), SITE(64434), t97864, uint32_t(6)); }); });
}
} }
(void)({ const Value t97865 = p_49875; ({ const Value t97866[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t97867 = p_49875; ({ const Value t97868[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5746), TX(5747), TX(5748)}; invoke(t97867, NM(658), SITE(64435), t97868, uint32_t(7)); }); }), TX(5461), Value(1.2)}; invoke(t97865, NM(113), SITE(64436), t97866, uint32_t(8)); }); });
(void)({ const Value t97869 = x_49878; invoke(t97869, NM(35), SITE(64437), nullptr, uint32_t(0)); });
(void)({ const Value t97870 = x_49878; invoke(t97870, NM(317), SITE(64438), nullptr, uint32_t(0)); });
{ double i_49885 = 0.0;
for (; (i_49885 < 24.0); (i_49885 = (i_49885 + 1.0))) {
(void)({ const Value t97872 = p_49875; ({ const Value t97873[] = {TX(5749), Value(0.8), Value((-146.0)), Value((49.0 + (i_49885 * 2.2))), Value(146.0), Value((49.0 + (i_49885 * 2.2)))}; invoke(t97872, NM(49), SITE(64439), t97873, uint32_t(6)); }); });
} }
{ double i_49886 = 0.0;
for (; (i_49886 < 134.0); (i_49886 = (i_49886 + 1.0))) {
(void)({ const Value t97875 = p_49875; ({ const Value t97876[] = {TX(5750), Value(0.7), Value(((-146.0) + (i_49886 * 2.2))), Value(48.0), Value(((-146.0) + (i_49886 * 2.2))), Value(100.0)}; invoke(t97875, NM(49), SITE(64440), t97876, uint32_t(6)); }); });
} }
(void)({ const Value t97877 = x_49878; invoke(t97877, NM(40), SITE(64441), nullptr, uint32_t(0)); });
for (Walk t97878(get(self, NM(1216), SITE(64442))); t97878.next();) { const Value t97879 = listOf(t97878.now()); Value X_49887 = element(t97879, 0.0); Value y_49888 = element(t97879, 1.0); Value n3_49889 = element(t97879, 2.0);
{
(void)({ const Value t97880 = p_49875; ({ const Value t97881[] = {X_49887, y_49888, Value(22.6), TX(5461)}; invoke(t97880, NM(262), SITE(64443), t97881, uint32_t(4)); }); });
(void)({ const Value t97882 = p_49875; ({ const Value t97883[] = {X_49887, y_49888, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1260), {Value(4.0), n3_49889, TX(5461), Value(1.6), W9_49879, Value(7.2), Value(0.5), (equal(n3_49889, TX(5429)) ? TX(5464) : null)})}; invoke(t97882, NM(93), SITE(64444), t97883, uint32_t(6)); }); });
}
}
(void)({ const Value t97884 = p_49875; ({ const Value t97885[] = {Value(0.0), Value(72.0), Value(13.0), TX(5707)}; invoke(t97884, NM(262), SITE(64445), t97885, uint32_t(4)); }); });
(void)({ const Value t97886 = p_49875; ({ const Value t97887[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5751)}; invoke(t97886, NM(48), SITE(64446), t97887, uint32_t(5)); }); });
(void)({ const Value t97888 = p_49875; ({ const Value t97889[] = {TX(5752), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t97888, NM(49), SITE(64447), t97889, uint32_t(6)); }); });
return undefined;
}
// function 3256
Value w7110(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value p_50487 = c.fn->held_()[1]; const Value W9_50490 = c.fn->held_()[2];  const Value t99373 = listOf(c[0]); Value X_50496 = element(t99373, 0.0); Value y_50497 = element(t99373, 1.0); Value d_50498 = element(t99373, 2.0); Value a2_50499 = element(t99373, 3.0); Value b_50500 = element(t99373, 4.0); Value i_50501 = c[1]; 
{ double k_50502 = 0.0;
for (; (k_50502 <= 4.0); (k_50502 = (k_50502 + 1.0))) {
{
Value w_50503 = ({ const Value t99375[] = {Value((num(d_50498) * ((-52.0) + (20.0 * k_50502))))}; call(clk2_49426, undefined, t99375, uint32_t(1)); }); double c2_50504 = std::cos(num(w_50503)); double s2_50505 = std::sin(num(w_50503));
(void)({ const Value t99376 = p_50487; ({ const Value t99377[] = {((truthy(i_50501) ? (k_50502 == 4.0) : (k_50502 == 0.0)) ? TX(5773) : W9_50490), Value((truthy(Jmod(k_50502, 2.0)) ? 1.0 : 2.0)), add(X_50496, Value((c2_50504 * 20.5))), add(y_50497, Value((s2_50505 * 20.5))), add(X_50496, Value((c2_50504 * 15.8))), add(y_50497, Value((s2_50505 * 15.8)))}; invoke(t99376, NM(49), SITE(65307), t99377, uint32_t(6)); }); });
}
} }
(void)({ const Value t99378 = p_50487; ({ const Value t99379[] = {a2_50499, Value((num(X_50496) - (num(d_50498) * 11.0))), add(y_50497, Value(6.0)), Value(6.4), W9_50490, made(SHAPE(173), {Value(5.0)})}; invoke(t99378, NM(109), SITE(65308), t99379, uint32_t(6)); }); });
(void)({ const Value t99380 = p_50487; ({ const Value t99381[] = {b_50500, add(X_50496, Value((num(d_50498) * 11.0))), add(y_50497, Value(6.0)), Value(6.4), W9_50490, made(SHAPE(173), {Value(5.0)})}; invoke(t99380, NM(109), SITE(65309), t99381, uint32_t(6)); }); });
return undefined;
}
// function 3321
Value w7118(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_50540 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value N9_50545 = c.fn->held_()[3]; const Value hub2_50546 = c.fn->held_()[4];  Value f3_50547 = c[0]; Value i_50548 = c[1]; 
const Value t99491 = listOf(element(get(self, NM(1216), SITE(65378)), i_50548)); Value X_50549 = element(t99491, 0.0); Value y_50550 = element(t99491, 1.0);
(void)({ const Value t99492 = p_50540; ({ const Value t99493[] = {X_50549, y_50550, ({ const Value t99494[] = {Value(((-56.0) + (112.0 * num(({ const Value t99495[] = {f3_50547, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t99495, uint32_t(3)); })))))}; call(clk2_49426, undefined, t99494, uint32_t(1)); }), TX(5500), Value(19.0), Value(2.4), N9_50545, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t99492, NM(1508), SITE(65379), t99493, uint32_t(9)); }); });
(void)({ const Value t99496 = p_50540; ({ const Value t99497[] = {X_50549, y_50550, Value(5.4), hub2_50546}; invoke(t99496, NM(262), SITE(65380), t99497, uint32_t(4)); }); });
return undefined;
}
// W9 4348
double f7169(Value c2_50867, Value t_50850, Value r_50851, Value w_50849, Box* h4_50844) { 
return ({ Value t100128 = (equal(c2_50867, TX(2852)) ? t_50850 : ((equal(c2_50867, TX(4869)) && less(r_50851, Value(0.5), 1)) ? Value((num(w_50849) * 0.62)) : w_50849)); (num(t100128) * num(h4_50844->v)); });
}
// two6 4798
Value w7216(const Call& c) { Globals& G = *now_; (void)c;     Value n3_51193 = c[0]; 
return ({ const Value t100682 = ({ const Value t100680 = Value(Jround(num(({ const Value t100679[] = {n3_51193, Value(0.0), Value(255.0)}; call(G.clamp2_132, undefined, t100679, uint32_t(3)); })))); ({ const Value t100681[] = {Value(16.0)}; invoke(t100680, NM(1155), SITE(66145), t100681, uint32_t(1)); }); }); ({ const Value t100683[] = {Value(2.0), TX(10)}; invoke(t100682, NM(1156), SITE(66146), t100683, uint32_t(2)); }); });
}
// function 4964
Value w7252(const Call& c) { Globals& G = *now_; (void)c;   const Value p_51315 = c.fn->held_()[0];  Value f3_51320 = c[0]; Value i_51321 = c[1]; 
double x_51322 = (82.0 + (double(i32(num(i_51321)) & i32(1.0)) * 40.0)); double y_51323 = ((-31.0) + (double(i32(num(i_51321)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t100927 = p_51315; ({ const Value t100928[] = {Value(x_51322), Value(y_51323), ({ const Value t100929[] = {Value(((-58.0) + (116.0 * num(({ const Value t100930[] = {f3_51320}; call(G.clamp2_132, undefined, t100930, uint32_t(1)); })))))}; call(G.clk_133, undefined, t100929, uint32_t(1)); }), TX(5500), Value(16.0), Value(2.6), TX(6097), Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t100927, NM(1508), SITE(66307), t100928, uint32_t(9)); }); });
(void)({ const Value t100931 = p_51315; ({ const Value t100932[] = {Value(x_51322), Value(y_51323), Value(3.4), TX(6102)}; invoke(t100931, NM(262), SITE(66308), t100932, uint32_t(4)); }); });
return undefined;
}
// back 5128
Value w7266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51374 = c[0]; Value S37_51375 = c[1]; Value D10_51376 = c[2]; 
Value x_51377 = get(p_51374, NM(7), SITE(66454)); Value W9_51378 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t101160 = p_51374; ({ const Value t101161[] = {W9_51378, Value(13.0)}; invoke(t101160, NM(274), SITE(66455), t101161, uint32_t(2)); }); });
(void)({ const Value t101162 = p_51374; ({ const Value t101163[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t101162, NM(2714), SITE(66456), t101163, uint32_t(5)); }); });
(void)({ const Value t101164 = p_51374; ({ const Value t101165[] = {W9_51378, Value(13.0)}; invoke(t101164, NM(274), SITE(66457), t101165, uint32_t(2)); }); });
(void)({ const Value t101166 = TX(1747); set(x_51377, NM(179), t101166, SITE(66458)); t101166; });
(void)({ const double t101167 = 1.6; set(x_51377, NM(183), Value(t101167), SITE(66459)); t101167; });
if (!truthy(get(p_51374, NM(225), SITE(66460)))) {
(void)({ const Value t101168 = x_51377; invoke(t101168, NM(184), SITE(66461), nullptr, uint32_t(0)); });
}
for (Walk t101169(listed({Value((-1.0)), Value(1.0)})); t101169.next();) { Value m3_51379 = t101169.now();
(void)({ const Value t101170 = p_51374; ({ const Value t101171[] = {listed({Value((num(m3_51379) * 104.0)), Value((-84.0)), Value((num(m3_51379) * 127.0)), Value((-72.0)), Value((num(m3_51379) * 130.0)), Value((-22.0)), Value((num(m3_51379) * 111.0)), Value(4.0), Value((num(m3_51379) * 101.0)), Value((-8.0))}), Value(8.0), TX(5733), TX(6157), Value(1.0)}; invoke(t101170, NM(307), SITE(66462), t101171, uint32_t(5)); }); });
}
(void)({ const Value t101172 = p_51374; ({ const Value t101173[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5478), TX(6158)}; invoke(t101172, NM(113), SITE(66463), t101173, uint32_t(7)); }); });
(void)({ const Value t101174 = p_51374; ({ const Value t101175[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5725), TX(5817), Value(1.2)}; invoke(t101174, NM(113), SITE(66464), t101175, uint32_t(8)); }); });
(void)({ const Value t101176 = p_51374; ({ const Value t101177[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t101178 = p_51374; ({ const Value t101179[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(6159), TX(6160)}; invoke(t101178, NM(658), SITE(66465), t101179, uint32_t(6)); }); })}; invoke(t101176, NM(113), SITE(66466), t101177, uint32_t(6)); }); });
{ double i_51380 = 0.0;
for (; (i_51380 < 44.0); (i_51380 = (i_51380 + 1.0))) {
(void)({ const Value t101181 = p_51374; ({ const Value t101182[] = {({ const Value t101183 = self; ({ const Value t101184[] = {Value((i_51380 / 44.0))}; invoke(t101183, NM(114), SITE(66467), t101184, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(6161)}; invoke(t101181, NM(245), SITE(66468), t101182, uint32_t(5)); }); });
} }
{ Value v_51381 = Value(0.0);
for (; ({ Value t101187 = v_51381; less(t101187, get(S37_51375, NM(251), SITE(66470)), 2); }); (void)(v_51381 = ({ Value t101185 = v_51381; add(t101185, get(S37_51375, NM(2710), SITE(66469))); }))) {
if ((({ double t101192 = ({ Value t101188 = v_51381; (num(t101188) / num(get(S37_51375, NM(2710), SITE(66471)))); }); Jmod(t101192, ({ double t101191 = ((({ Value t101189 = get(S37_51375, NM(251), SITE(66472)); (num(t101189) / num(get(S37_51375, NM(2710), SITE(66473)))); }) > 8.0) ? 2.0 : 1.0); (t101191 * (({ Value t101190 = get(p_51374, NM(164), SITE(66474)); less(t101190, Value(G.SMALL_180), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t101193 = p_51374; ({ const Value t101194[] = {Value(toStr(Value(({ Value t101195 = v_51381; (num(t101195) / num(get(S37_51375, NM(2690), SITE(66475)))); })))), ({ const Value t101196[] = {({ const Value t101197 = self; ({ const Value t101198[] = {Value(({ Value t101199 = v_51381; (num(t101199) / num(get(S37_51375, NM(251), SITE(66476)))); }))}; invoke(t101197, NM(114), SITE(66477), t101198, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_132, undefined, t101196, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5813), made(SHAPE(1309), {Value(700.0), TX(5913)})}; invoke(t101193, NM(39), SITE(66478), t101194, uint32_t(6)); }); });
}
} }
if (!truthy(get(p_51374, NM(2298), SITE(66479)))) {
(void)({ const Value t101200 = p_51374; ({ const Value t101201[] = {({ const Value t101203 = ({ const Value t101202 = D10_51376; invoke(t101202, NM(2695), SITE(66480), nullptr, uint32_t(0)); }); invoke(t101203, NM(1670), SITE(66481), nullptr, uint32_t(0)); }), Value((({ Value t101204 = get(p_51374, NM(164), SITE(66482)); less(t101204, Value(G.SMALL_180), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(5813), made(SHAPE(1309), {Value(700.0), TX(5913)})}; invoke(t101200, NM(39), SITE(66483), t101201, uint32_t(6)); }); });
}
if (({ Value t101205 = get(p_51374, NM(164), SITE(66484)); less(t101205, Value(G.SMALL_180), 3); })) {
(void)({ const Value t101206 = p_51374; ({ const Value t101207[] = {TX(5466), Value(55.0), Value(34.5), Value(8.2), TX(5813), made(SHAPE(1309), {Value(700.0), TX(5913)})}; invoke(t101206, NM(39), SITE(66485), t101207, uint32_t(6)); }); });
}
for (Walk t101208(listed({listed({Value((-72.0)), Value(66.0), TX(6162)}), listed({Value((-37.0)), Value(73.0), TX(6163)}), listed({Value(0.0), Value(76.0), TX(6164)}), listed({Value(37.0), Value(73.0), TX(6165)}), listed({Value(72.0), Value(66.0), TX(6166)})})); t101208.next();) { const Value t101209 = listOf(t101208.now()); Value px3_51382 = element(t101209, 0.0); Value py2_51383 = element(t101209, 1.0); Value c2_51384 = element(t101209, 2.0);
{
(void)({ const Value t101210 = p_51374; ({ const Value t101211[] = {px3_51382, py2_51383, Value(12.4), TX(5478)}; invoke(t101210, NM(262), SITE(66486), t101211, uint32_t(4)); }); });
{ double i_51385 = 0.0;
for (; (i_51385 < 9.0); (i_51385 = (i_51385 + 1.0))) {
{
Value a2_51386 = ({ const Value t101213[] = {Value(((-120.0) + (i_51385 * 30.0)))}; call(G.clk_133, undefined, t101213, uint32_t(1)); });
(void)({ const Value t101214 = p_51374; ({ const Value t101215[] = {TX(6167), Value(1.0), add(px3_51382, Value((std::cos(num(a2_51386)) * 10.4))), add(py2_51383, Value((std::sin(num(a2_51386)) * 10.4))), add(px3_51382, Value((std::cos(num(a2_51386)) * 12.6))), add(py2_51383, Value((std::sin(num(a2_51386)) * 12.6)))}; invoke(t101214, NM(49), SITE(66487), t101215, uint32_t(6)); }); });
}
} }
(void)({ const Value t101216 = p_51374; ({ const Value t101217[] = {px3_51382, py2_51383, Value(7.8), c2_51384}; invoke(t101216, NM(262), SITE(66488), t101217, uint32_t(4)); }); });
(void)({ const Value t101218 = p_51374; ({ const Value t101219[] = {Value((num(px3_51382) - 1.3)), Value((num(py2_51383) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5781)}; invoke(t101218, NM(113), SITE(66489), t101219, uint32_t(6)); }); });
}
}
return undefined;
}
// V 5940
Value w7320(const Call& c) { Globals& G = *now_; (void)c;     Value D10_51716 = c[0]; 
double top3_51717 = ({ Value t102392 = ({ const Value t102391 = get(get(D10_51716, NM(1099), SITE(67222)), NM(2489), SITE(67223)); truthy(t102391) ? t102391 : Value(256.0); }); (num(t102392) * num(get(G.U_21, NM(164), SITE(67224)))); }); double st6_51718 = ((top3_51717 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1327), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_51717 / st6_51718)) * st6_51718)), Value(st6_51718), Value(1.0), Value(1000000000.0)});
}
// pos 6474
Value w7385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_51975 = c[0]; Value r_51976 = c[1]; 
Value f3_51977 = ({ const Value t103176[] = {Value((num(r_51976) / num(get(S37_51975, NM(251), SITE(67741)))))}; call(G.clamp2_132, undefined, t103176, uint32_t(1)); });
return listed({({ const Value t103177 = self; ({ const Value t103178[] = {f3_51977}; invoke(t103177, NM(114), SITE(67742), t103178, uint32_t(1)); }); }), Value((num(({ const Value t103179 = self; ({ const Value t103180[] = {f3_51977}; invoke(t103179, NM(571), SITE(67743), t103180, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// function 8278
Value w7589(const Call& c) { (void)c;   const Value e_52979 = c.fn->held_()[0]; const double wd_52977 = num(c.fn->held_()[1]); const double h4_52962 = num(c.fn->held_()[2]);  Value o_52980 = c[0]; 
return Value((({ double t105471 = std::fabs(({ Value t105470 = element(o_52980, 1.0); (num(t105470) - num(element(e_52979, 1.0))); })); (t105471 > ((num(add(element(o_52980, 3.0), Value(wd_52977))) / 2.0) + (h4_52962 * 0.42))); }) || (std::fabs(({ Value t105472 = element(o_52980, 2.0); (num(t105472) - num(element(e_52979, 2.0))); })) > (h4_52962 * 1.14))));
}
// function 8796
Value w7653(const Call& c) { (void)c;   const Value v_53182 = c.fn->held_()[0];  const Value t106182 = listOf(c[0]); Value w_53186 = element(t106182, 0.0); Value g_53187 = element(t106182, 1.0); Value i_53188 = c[1]; 
return listed({w_53186, element(v_53182, i_53188), g_53187});
}
// h4 12714
Value f7933(double q3_54581, Value world_54519, Box* i_54562, Value n3_54508) { Globals& G = *now_; 
return ({ const Value t108896[] = {get(world_54519, NM(137), SITE(72613)), Value((1400.0 + q3_54581)), i_54562->v, n3_54508}; call(G.hash_264, undefined, t108896, uint32_t(4)); });
}
// draw 13102
Value w7961(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54721 = c[0]; Value r_54722 = c[1]; Value s2_54723 = c[2]; 
(void)({ const Value t109188 = P15_54721; ({ const Value t109189[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_555}; invoke(t109188, NM(113), SITE(72773), t109189, uint32_t(5)); }); });
(void)({ const Value t109190 = P15_54721; ({ const Value t109191[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t109190, NM(113), SITE(72774), t109191, uint32_t(5)); }); });
(void)({ const Value t109192 = P15_54721; ({ const Value t109193[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t109194 = P15_54721; ({ const Value t109195[] = {G.COPPER_558}; invoke(t109194, NM(279), SITE(72775), t109195, uint32_t(1)); }); })}; invoke(t109192, NM(275), SITE(72776), t109193, uint32_t(2)); }); });
(void)({ const Value t109196[] = {P15_54721, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_54723, Value(0.3)}; call(G.win_563, undefined, t109196, uint32_t(9)); });
(void)({ const Value t109197[] = {P15_54721, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_54723, Value(1.0)), Value(0.3)}; call(G.win_563, undefined, t109197, uint32_t(9)); });
(void)({ const Value t109198 = P15_54721; ({ const Value t109199[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_555}; invoke(t109198, NM(113), SITE(72777), t109199, uint32_t(5)); }); });
(void)({ const Value t109200[] = {P15_54721, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_54723, Value(2.0)), Value(0.3)}; call(G.win_563, undefined, t109200, uint32_t(9)); });
(void)({ const Value t109201 = P15_54721; ({ const Value t109202[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t109201, NM(113), SITE(72778), t109202, uint32_t(5)); }); });
Value l_54724 = Value(array());
{ double e_54725 = 0.0;
for (; (e_54725 <= 12.0); (e_54725 = (e_54725 + 1.0))) {
{
double t_54726 = (M_PI * (1.0 - (e_54725 / 12.0)));
(void)({ const Value t109204 = l_54724; ({ const Value t109205[] = {listed({Value((23.0 + (11.0 * std::cos(t_54726)))), Value((29.6 + (13.0 * std::sin(t_54726))))})}; invoke(t109204, NM(2), SITE(72779), t109205, uint32_t(1)); }); });
}
} }
(void)({ const Value t109206 = P15_54721; ({ const Value t109207[] = {l_54724, ({ const Value t109208 = P15_54721; ({ const Value t109209[] = {G.COPPER_558}; invoke(t109208, NM(279), SITE(72780), t109209, uint32_t(1)); }); })}; invoke(t109206, NM(275), SITE(72781), t109207, uint32_t(2)); }); });
for (Walk t109210(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t109210.next();) { Value a2_54727 = t109210.now();
(void)({ const Value t109211 = P15_54721; ({ const Value t109212[] = {listed({listed({listed({Value((23.0 + (num(a2_54727) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_54727) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t109211, NM(276), SITE(72782), t109212, uint32_t(3)); }); });
}
(void)({ const Value t109213 = P15_54721; ({ const Value t109214[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_555}; invoke(t109213, NM(113), SITE(72783), t109214, uint32_t(5)); }); });
(void)({ const Value t109215[] = {P15_54721, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_54723, Value(0.4)}; call(G.win_563, undefined, t109215, uint32_t(9)); });
(void)({ const Value t109216[] = {P15_54721, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_558, Value(0.3)}; call(G.tri_562, undefined, t109216, uint32_t(7)); });
(void)({ const Value t109217[] = {P15_54721, Value(23.0), Value(51.0)}; call(G.cross_564, undefined, t109217, uint32_t(3)); });
(void)({ const Value t109218 = P15_54721; ({ const Value t109219[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_555}; invoke(t109218, NM(113), SITE(72784), t109219, uint32_t(5)); }); });
(void)({ const Value t109220 = P15_54721; ({ const Value t109221[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_555}; invoke(t109220, NM(275), SITE(72785), t109221, uint32_t(2)); }); });
for (Walk t109222(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t109222.next();) { Value a2_54728 = t109222.now();
(void)({ const Value t109223 = P15_54721; ({ const Value t109224[] = {a2_54728, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t109223, NM(113), SITE(72786), t109224, uint32_t(5)); }); });
}
(void)({ const Value t109225 = P15_54721; ({ const Value t109226[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t109225, NM(113), SITE(72787), t109226, uint32_t(5)); }); });
(void)({ const Value t109227[] = {P15_54721, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_54723, Value(3.0)), Value(0.3)}; call(G.win_563, undefined, t109227, uint32_t(9)); });
return undefined;
}
// function 14368
Value w8122(const Call& c) { (void)c;   const Value x_55456 = c.fn->held_()[0];  Value y_55457 = c[0]; Value n3_55458 = c[1]; 
return listed({listed({listed({x_55456, y_55457}), listed({add(x_55456, Value(0.9)), add(y_55457, Value(0.03))})}), listed({listed({add(x_55456, Value((truthy(double(i32(num(n3_55458)) & i32(1.0))) ? 0.32 : 0.58))), y_55457}), listed({add(x_55456, Value((truthy(double(i32(num(n3_55458)) & i32(1.0))) ? 0.34 : 0.56))), add(y_55457, Value(0.42))})})});
}
// function 14784
Value w8151(const Call& c) { (void)c;   const Value c2_55574 = c.fn->held_()[0]; const Value x_55568 = c.fn->held_()[1]; const Value m3_55570 = c.fn->held_()[2]; const Value y_55569 = c.fn->held_()[3];  const Value t111474 = listOf(c[0]); Value a2_55583 = element(t111474, 0.0); Value b_55584 = element(t111474, 1.0); Value i_55585 = c[1]; 
return ({ const Value t111475 = c2_55574; const Value t111476 = element(t111475, (truthy(i_55585) ? TX(116) : TX(117))); ({ const Value t111477[] = {f8148(a2_55583, x_55568, m3_55570), Value(f8149(b_55584, y_55569, m3_55570))}; call(t111476, t111475, t111477, uint32_t(2)); }); });
}
// farm 14827
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55610 = c[0]; Value i_55611 = c[1]; Value T6_55612 = c[2]; 
const Value t111514 = T6_55612; needObject(t111514); Value m3_55613 = get(t111514, NM(265), SITE(74224)); Value r_55614 = get(t111514, NM(158), SITE(74225));
(void)({ Value t111516 = get(T6_55612, NM(114), SITE(74226)); Value t111517 = add(get(T6_55612, NM(8), SITE(74227)), Value(1.0)); f250(K2_55610, t111516, t111517, m3_55613, made(SHAPE(1404), {Value((14.0 + (4.0 * num(({ const Value t111515[] = {Value(1.0)}; call(r_55614, undefined, t111515, uint32_t(1)); }))))), Value(2.0), get(i_55611, NM(137), SITE(74228)), Value(true), get(T6_55612, NM(270), SITE(74229)), get(T6_55612, NM(49), SITE(74230))})); });
(void)({ const Value t111518[] = {K2_55610, ({ Value t111519 = get(T6_55612, NM(114), SITE(74231)); add(t111519, Value((24.0 * num(m3_55613)))); }), add(get(T6_55612, NM(8), SITE(74232)), Value(1.0)), Value((num(m3_55613) * 1.5)), add(get(i_55611, NM(137), SITE(74233)), Value(1.0)), get(T6_55612, NM(270), SITE(74234))}; call(G.hut_694, undefined, t111518, uint32_t(6)); });
if (less(({ const Value t111520[] = {Value(2.0)}; call(r_55614, undefined, t111520, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t111521 = K2_55610; needObject(t111521); Value c2_55615 = get(t111521, NM(160), SITE(74235));
(void)({ const Value t111524 = ({ const Value t111522 = T6_55612; ({ const Value t111523[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t111522, NM(270), SITE(74236), t111523, uint32_t(1)); }); }); set(c2_55615, NM(27), t111524, SITE(74237)); t111524; });
(void)({ const Value t111525 = get(T6_55612, NM(49), SITE(74238)); set(c2_55615, NM(179), t111525, SITE(74239)); t111525; });
(void)({ const Value t111526 = c2_55615; invoke(t111526, NM(180), SITE(74240), nullptr, uint32_t(0)); });
(void)({ const Value t111527 = c2_55615; ({ const Value t111528[] = {Value(({ Value t111529 = get(T6_55612, NM(114), SITE(74241)); (num(t111529) - (6.0 * num(m3_55613))); })), Value(({ Value t111530 = get(T6_55612, NM(8), SITE(74242)); (num(t111530) - (9.0 * num(m3_55613))); })), Value((3.6 * num(m3_55613))), Value((9.4 * num(m3_55613)))}; invoke(t111527, NM(245), SITE(74243), t111528, uint32_t(4)); }); });
(void)({ const Value t111531 = c2_55615; ({ const Value t111532[] = {Value(({ Value t111533 = get(T6_55612, NM(114), SITE(74244)); (num(t111533) - (4.2 * num(m3_55613))); })), Value(({ Value t111534 = get(T6_55612, NM(8), SITE(74245)); (num(t111534) - (9.0 * num(m3_55613))); })), Value((1.8 * num(m3_55613))), Value(M_PI), Value(0.0)}; invoke(t111531, NM(196), SITE(74246), t111532, uint32_t(5)); }); });
(void)({ const Value t111535 = c2_55615; invoke(t111535, NM(182), SITE(74247), nullptr, uint32_t(0)); });
(void)({ const Value t111536 = c2_55615; invoke(t111536, NM(184), SITE(74248), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sawmill 15098
Value w8194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55824 = c[0]; Value i_55825 = c[1]; Value T6_55826 = c[2]; 
const Value t112074 = K2_55824; needObject(t112074); Value c2_55827 = get(t112074, NM(160), SITE(74620)); const Value t112075 = T6_55826; needObject(t112075); Value m3_55828 = get(t112075, NM(265), SITE(74621)); Value X_55829 = get(t112075, NM(114), SITE(74622)); Value y_55830 = get(t112075, NM(8), SITE(74623)); Value mat5_55831 = get(t112075, NM(270), SITE(74624));
(void)({ const Value t112076 = get(T6_55826, NM(49), SITE(74625)); set(c2_55827, NM(179), t112076, SITE(74626)); t112076; });
(void)({ const double t112077 = 0.8; set(c2_55827, NM(183), Value(t112077), SITE(74627)); t112077; });
(void)({ const Value t112078 = c2_55827; invoke(t112078, NM(180), SITE(74628), nullptr, uint32_t(0)); });
(void)({ const Value t112079 = c2_55827; ({ const Value t112080[] = {X_55829, Value((num(y_55830) - (5.0 * num(m3_55828)))), Value((24.0 * num(m3_55828))), Value((5.4 * num(m3_55828)))}; invoke(t112079, NM(245), SITE(74629), t112080, uint32_t(4)); }); });
(void)({ const Value t112082 = ({ const Value t112081[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_55831, undefined, t112081, uint32_t(1)); }); set(c2_55827, NM(27), t112082, SITE(74630)); t112082; });
(void)({ const Value t112083 = c2_55827; invoke(t112083, NM(182), SITE(74631), nullptr, uint32_t(0)); });
(void)({ const Value t112084 = c2_55827; invoke(t112084, NM(184), SITE(74632), nullptr, uint32_t(0)); });
(void)({ const Value t112085 = c2_55827; invoke(t112085, NM(180), SITE(74633), nullptr, uint32_t(0)); });
(void)({ const Value t112086 = c2_55827; ({ const Value t112087[] = {Value((num(X_55829) - num(m3_55828))), Value((num(y_55830) - (4.8 * num(m3_55828))))}; invoke(t112086, NM(187), SITE(74634), t112087, uint32_t(2)); }); });
(void)({ const Value t112088 = c2_55827; ({ const Value t112089[] = {add(X_55829, Value((2.0 * num(m3_55828)))), Value((num(y_55830) - (8.4 * num(m3_55828))))}; invoke(t112088, NM(186), SITE(74635), t112089, uint32_t(2)); }); });
(void)({ const Value t112090 = c2_55827; ({ const Value t112091[] = {add(X_55829, Value((22.0 * num(m3_55828)))), Value((num(y_55830) - (8.4 * num(m3_55828))))}; invoke(t112090, NM(186), SITE(74636), t112091, uint32_t(2)); }); });
(void)({ const Value t112092 = c2_55827; ({ const Value t112093[] = {add(X_55829, Value((25.0 * num(m3_55828)))), Value((num(y_55830) - (4.8 * num(m3_55828))))}; invoke(t112092, NM(186), SITE(74637), t112093, uint32_t(2)); }); });
(void)({ const Value t112094 = c2_55827; invoke(t112094, NM(185), SITE(74638), nullptr, uint32_t(0)); });
(void)({ const Value t112097 = (less(get(K2_55824, NM(358), SITE(74639)), Value(0.3), 1) ? ({ const Value t112095[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_55831, undefined, t112095, uint32_t(1)); }) : ({ const Value t112096[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_55831, undefined, t112096, uint32_t(1)); })); set(c2_55827, NM(27), t112097, SITE(74640)); t112097; });
(void)({ const Value t112098 = c2_55827; invoke(t112098, NM(182), SITE(74641), nullptr, uint32_t(0)); });
(void)({ const Value t112099 = c2_55827; invoke(t112099, NM(184), SITE(74642), nullptr, uint32_t(0)); });
(void)({ const Value t112101 = ({ const Value t112100[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_55831, undefined, t112100, uint32_t(1)); }); set(c2_55827, NM(27), t112101, SITE(74643)); t112101; });
(void)({ const Value t112102 = c2_55827; ({ const Value t112103[] = {add(X_55829, Value((3.0 * num(m3_55828)))), Value((num(y_55830) - (3.8 * num(m3_55828)))), Value((9.0 * num(m3_55828))), Value((4.0 * num(m3_55828)))}; invoke(t112102, NM(46), SITE(74644), t112103, uint32_t(4)); }); });
for (Walk t112104(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t112104.next();) { const Value t112105 = listOf(t112104.now()); Value a2_55832 = element(t112105, 0.0); Value n3_55833 = element(t112105, 1.0);
{ double b_55834 = 0.0;
for (; (b_55834 < 4.0); (b_55834 = (b_55834 + 1.0))) {
{ double e_55835 = 0.0;
for (; ({ double t112108 = e_55835; (t112108 < (num(n3_55833) - b_55834)); }); (e_55835 = (e_55835 + 1.0))) {
{
(void)({ const Value t112109 = c2_55827; invoke(t112109, NM(180), SITE(74645), nullptr, uint32_t(0)); });
(void)({ const Value t112110 = c2_55827; ({ const Value t112111[] = {add(X_55829, Value((num(add(a2_55832, Value((({ double t112112 = e_55835; (t112112 + (b_55834 / 2.0)); }) * 1.05)))) * num(m3_55828)))), Value((num(y_55830) - ((0.5 + (b_55834 * 0.9)) * num(m3_55828)))), Value((0.5 * num(m3_55828))), Value(0.0), Value(G.TAU11_682)}; invoke(t112110, NM(196), SITE(74646), t112111, uint32_t(5)); }); });
(void)({ const Value t112115 = ({ const Value t112113[] = {(truthy(double(i32(({ double t112114 = e_55835; (t112114 + b_55834); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_55831, undefined, t112113, uint32_t(1)); }); set(c2_55827, NM(27), t112115, SITE(74647)); t112115; });
(void)({ const Value t112116 = c2_55827; invoke(t112116, NM(182), SITE(74648), nullptr, uint32_t(0)); });
(void)({ const Value t112117 = c2_55827; invoke(t112117, NM(184), SITE(74649), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// kites 16198
Value w8256(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56308 = c[0]; Value q2_56309 = c[1]; Value T6_56310 = c[2]; 
const Value t113740 = K2_56308; needObject(t113740); Value c2_56311 = get(t113740, NM(160), SITE(75891));
{ double j_56312 = 0.0;
for (; (j_56312 < 4.0); (j_56312 = (j_56312 + 1.0))) {
{
Value a2_56313 = ({ const Value t113742[] = {K2_56308, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t113743 = T6_56310; ({ const Value t113744[] = {Value(j_56312)}; invoke(t113743, NM(158), SITE(75892), t113744, uint32_t(1)); }); }))))), Value((num(({ const Value t113745 = T6_56310; ({ const Value t113746[] = {Value((j_56312 + 4.0))}; invoke(t113745, NM(158), SITE(75893), t113746, uint32_t(1)); }); })) * 2.0))}; call(G.loop_692, undefined, t113742, uint32_t(5)); }); Value X_56314 = ({ Value t113747 = get(q2_56309, NM(78), SITE(75894)); add(t113747, get(a2_56313, NM(7), SITE(75895))); }); const Value t113750 = listOf(({ const Value t113748 = T6_56310; ({ const Value t113749[] = {X_56314}; invoke(t113748, NM(54), SITE(75896), t113749, uint32_t(1)); }); })); Value x_56315 = element(t113750, 0.0); Value y_56316 = element(t113750, 1.0); Value m3_56317 = get(T6_56310, NM(265), SITE(75897));
if ((less(x_56315, Value((-40.0)), 0) || less(x_56315, add(get(K2_56308, NM(327), SITE(75898)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t113751 = K2_56308; ({ const Value t113752[] = {X_56314, get(q2_56309, NM(139), SITE(75899)), ({ Obj* t113753 = object(3); copyInto(t113753, ({ const Value t113754 = K2_56308; ({ const Value t113755[] = {({ Value t113756 = get(q2_56309, NM(141), SITE(75900)); add(t113756, Value(j_56312)); })}; invoke(t113754, NM(379), SITE(75901), t113755, uint32_t(1)); }); })); t113753->put(NM(145), get(a2_56313, NM(145), SITE(75902))); t113753->put(NM(144), TX(107)); Value{t113753}; })}; invoke(t113751, NM(157), SITE(75903), t113752, uint32_t(3)); }); });
Value kx2_56318 = add(x_56315, Value(((num(get(a2_56313, NM(145), SITE(75904))) * 9.0) * num(m3_56317)))); double ky2_56319 = (num(y_56316) - ((15.0 + (2.0 * std::sin(({ double t113757 = (num(get(K2_56308, NM(154), SITE(75905))) * 0.8); (t113757 + j_56312); })))) * num(m3_56317))); double R5_56320 = Jmax(3.0, (3.6 * num(m3_56317)));
(void)({ const Value t113761 = ({ const Value t113758 = T6_56310; ({ const Value t113759[] = {({ Value t113760 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t113760, j_56312); })}; invoke(t113758, NM(182), SITE(75906), t113759, uint32_t(1)); }); }); set(c2_56311, NM(27), t113761, SITE(75907)); t113761; });
(void)({ const Value t113762 = c2_56311; invoke(t113762, NM(180), SITE(75908), nullptr, uint32_t(0)); });
(void)({ const Value t113763 = c2_56311; ({ const Value t113764[] = {Value((num(kx2_56318) - R5_56320)), Value((ky2_56319 + (R5_56320 * 0.5)))}; invoke(t113763, NM(187), SITE(75909), t113764, uint32_t(2)); }); });
(void)({ const Value t113765 = c2_56311; ({ const Value t113766[] = {kx2_56318, Value((ky2_56319 - R5_56320)), add(kx2_56318, Value(R5_56320)), Value((ky2_56319 + (R5_56320 * 0.5)))}; invoke(t113765, NM(243), SITE(75910), t113766, uint32_t(4)); }); });
(void)({ const Value t113767 = c2_56311; ({ const Value t113768[] = {kx2_56318, Value((ky2_56319 - (R5_56320 * 0.3))), Value((num(kx2_56318) - R5_56320)), Value((ky2_56319 + (R5_56320 * 0.5)))}; invoke(t113767, NM(243), SITE(75911), t113768, uint32_t(4)); }); });
(void)({ const Value t113769 = c2_56311; invoke(t113769, NM(182), SITE(75912), nullptr, uint32_t(0)); });
(void)({ const Value t113770 = get(T6_56310, NM(269), SITE(75913)); set(c2_56311, NM(179), t113770, SITE(75914)); t113770; });
(void)({ const double t113771 = 0.5; set(c2_56311, NM(183), Value(t113771), SITE(75915)); t113771; });
(void)({ const Value t113772 = c2_56311; invoke(t113772, NM(180), SITE(75916), nullptr, uint32_t(0)); });
(void)({ const Value t113773 = c2_56311; ({ const Value t113774[] = {Value((num(kx2_56318) - R5_56320)), Value((ky2_56319 + (R5_56320 * 0.5)))}; invoke(t113773, NM(187), SITE(75917), t113774, uint32_t(2)); }); });
(void)({ const Value t113775 = c2_56311; ({ const Value t113776[] = {x_56315, Value((num(y_56316) - num(m3_56317)))}; invoke(t113775, NM(186), SITE(75918), t113776, uint32_t(2)); }); });
(void)({ const Value t113777 = c2_56311; ({ const Value t113778[] = {add(kx2_56318, Value(R5_56320)), Value((ky2_56319 + (R5_56320 * 0.5)))}; invoke(t113777, NM(186), SITE(75919), t113778, uint32_t(2)); }); });
(void)({ const Value t113779 = c2_56311; invoke(t113779, NM(35), SITE(75920), nullptr, uint32_t(0)); });
(void)({ const double t113780 = 0.5; set(c2_56311, NM(30), Value(t113780), SITE(75921)); t113780; });
(void)({ const Value t113781 = c2_56311; invoke(t113781, NM(184), SITE(75922), nullptr, uint32_t(0)); });
(void)({ const Value t113782 = c2_56311; invoke(t113782, NM(40), SITE(75923), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tw 17035
Value f8297(double a2_56666, double b_56667, double d_56668, double h4_56669, double c2_56670, Value P15_56662, Value w_56663, Value s2_56664) { 
(void)({ const Value t114793 = P15_56662; ({ const Value t114794[] = {Value(a2_56666), Value(b_56667), Value(d_56668), Value(h4_56669), w_56663}; invoke(t114793, NM(285), SITE(76548), t114794, uint32_t(5)); }); });
(void)({ const Value t114795 = P15_56662; ({ const Value t114796[] = {listed({listed({Value((a2_56666 - 0.7)), Value((b_56667 + h4_56669))}), listed({Value((a2_56666 + (d_56668 / 2.0))), Value(((b_56667 + h4_56669) + c2_56670))}), listed({Value(((a2_56666 + d_56668) + 0.7)), Value((b_56667 + h4_56669))})}), ({ const Value t114797 = P15_56662; ({ const Value t114798[] = {s2_56664}; invoke(t114797, NM(279), SITE(76549), t114798, uint32_t(1)); }); })}; invoke(t114795, NM(275), SITE(76550), t114796, uint32_t(2)); }); });
return undefined;
}
// has 18156
Value w8394(const Call& c) { (void)c;     Value R5_57408 = c[0]; 
return get(R5_57408, NM(2837), SITE(77791));
}
// function 18484
Value w8413(const Call& c) { Globals& G = *now_; (void)c;   const Value world_57490 = c.fn->held_()[0];  Value X_57499 = c[0]; 
Value t2_57500 = ({ const Value t116964 = world_57490; ({ const Value t116965[] = {X_57499}; invoke(t116964, NM(118), SITE(77827), t116965, uint32_t(1)); }); });
return (truthy(({ const Value t116972 = ({ Value t116968; t116968 = ({ const Value t116969 = get(t2_57500, NM(121), SITE(77828)); if (t116969.none()) goto L116967; get(t116969, NM(130), SITE(77829)); }); L116967: t116968; }); truthy(t116972) ? t116972 : ({ const Value t116970 = regex(TX(61), ""); ({ const Value t116971[] = {get(t2_57500, NM(120), SITE(77830))}; invoke(t116970, NM(231), SITE(77831), t116971, uint32_t(1)); }); }); })) ? ({ const Value t116966[] = {world_57490, X_57499, Value(0.0)}; call(G.lookOf2_752, undefined, t116966, uint32_t(3)); }) : null);
}
// cyclists 19323
Value w8479(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57723 = c[0]; Value q2_57724 = c[1]; Value T6_57725 = c[2]; 
if (((less(get(get(K2_57723, NM(192), SITE(78188)), NM(378), SITE(78189)), Value((-3.0)), 0) || less(get(get(K2_57723, NM(151), SITE(78190)), NM(134), SITE(78191)), Value(0.3), 1)) || less(get(get(K2_57723, NM(151), SITE(78192)), NM(135), SITE(78193)), Value(3.0), 0))) {
return undefined;
}
Value g_57726 = ({ const Value t117478[] = {K2_57723, Value(110.0), Value(4.4), Value((num(({ const Value t117479 = T6_57725; ({ const Value t117480[] = {Value(1.0)}; invoke(t117479, NM(158), SITE(78194), t117480, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t117478, uint32_t(4)); });
{ double e_57727 = 0.0;
for (; ({ double t117484 = e_57727; (t117484 < (3.0 + double(i32((num(({ const Value t117482 = T6_57725; ({ const Value t117483[] = {Value(2.0)}; invoke(t117482, NM(158), SITE(78195), t117483, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_57727 = (e_57727 + 1.0))) {
(void)({ const Value t117485[] = {K2_57723, q2_57724, Value(({ Value t117488 = ({ Value t117486 = get(q2_57724, NM(78), SITE(78196)); add(t117486, get(g_57726, NM(7), SITE(78197))); }); (num(t117488) - (({ Value t117487 = get(g_57726, NM(145), SITE(78198)); (num(t117487) * e_57727); }) * 3.4)); })), get(g_57726, NM(145), SITE(78199)), ({ Value t117489 = get(g_57726, NM(111), SITE(78200)); add(t117489, Value(e_57727)); }), Value(({ double t117490 = e_57727; (t117490 + double(i32(num(get(q2_57724, NM(141), SITE(78201)))) & i32(3.0))); }))}; call(G.cyc_790, undefined, t117485, uint32_t(6)); });
} }
return undefined;
}
// side 21446
Value w8603(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58320 = c[0]; Value w_58321 = c[1]; Value h4_58322 = c[2]; 
(void)({ const Value t118840 = P15_58320; ({ const Value t118841[] = {({ const Value t118842[] = {Value((-4.0)), Value((-4.0)), add(w_58321, Value(4.0)), add(h4_58322, Value(4.0))}; call(G.bx_872, undefined, t118842, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t118840, NM(202), SITE(78946), t118841, uint32_t(2)); }); });
Value d_58323 = glue({TX(6964)});
(void)({ const Value t118843 = P15_58320; ({ const Value t118844[] = {d_58323, G.HOG_880}; invoke(t118843, NM(202), SITE(78947), t118844, uint32_t(2)); }); });
(void)({ const Value t118845 = P15_58320; ({ const Value t118846[] = {d_58323, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t118845, NM(266), SITE(78948), t118846, uint32_t(4)); }); });
(void)({ const Value t118847 = P15_58320; ({ const Value t118848[] = {TX(6965), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t118847, NM(202), SITE(78949), t118848, uint32_t(2)); }); });
(void)({ const Value t118849 = P15_58320; ({ const Value t118850[] = {({ const Value t118851[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_873, undefined, t118851, uint32_t(3)); }), TX(246)}; invoke(t118849, NM(202), SITE(78950), t118850, uint32_t(2)); }); });
(void)({ const Value t118852[] = {P15_58320, w_58321, h4_58322, Value(9.0)}; call(G.bars_879, undefined, t118852, uint32_t(4)); });
return undefined;
}
// function 23322
Value w8696(const Call& c) { (void)c;     Value v_58694 = c[0]; 
return listed({element(v_58694, 0.0), element(v_58694, 1.0), element(v_58694, 2.0), add(element(v_58694, 3.0), Value(0.3)), element(v_58694, 4.0)});
}
// function 26836
Value w8794(const Call& c) { (void)c;     Value a2_58968 = c[0]; Value b2_58969 = c[1]; 
return add(a2_58968, element(b2_58969, 0.0));
}
// policeAt 29670
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value w_59292 = c[0]; Value s2_59293 = c[1]; 
return (equal(get(get(w_59292, NM(79), SITE(80215)), NM(50), SITE(80216)), TX(43)) ? ({ Value t120839 = made(SHAPE(1503), {TX(629), TX(632)}); element(t120839, ({ const Value t120838[] = {w_59292, s2_59293}; call(G.kitAt_1159, undefined, t120838, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// function 30602
Value w9007(const Call& c) { (void)c;   const Value w_59729 = c.fn->held_()[0]; const Value T6_59728 = c.fn->held_()[1];  Value s2_59730 = c[0]; 
Value i_59731 = element(({ const Value t122014 = w_59729; ({ const Value t122015[] = {Value((num(s2_59730) - 150.0)), add(s2_59730, Value(150.0)), TX(234)}; invoke(t122014, NM(75), SITE(81466), t122015, uint32_t(3)); }); }), 0.0);
return (truthy(i_59731) ? ({ const Value t122019 = ({ Value t122018 = made(SHAPE(1524), {Value(0.0), Value(1.0)}); element(t122018, element(({ Value t122017 = ({ const Value t122016 = get(T6_59728, NM(154), SITE(81467)); truthy(t122016) ? t122016 : Value(0.0); }); f23(i_59731, t122017, get(w_59729, NM(79), SITE(81468))); }), 0.0)); }); !t122019.none() ? t122019 : Value(2.0); }) : Value(0.0));
}
// nerve 31836
Value w9114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60377 = c[0]; 
return ({ const Value t123558 = o_60377; Value t123557 = get(t123558, NM(2964), SITE(82972)); if (t123557.none()) { t123557 = Value((0.04 + (0.34 * num(({ const Value t123559 = get(self, NM(571), SITE(82974)); invoke(t123559, NM(1347), SITE(82975), nullptr, uint32_t(0)); }))))); set(t123558, NM(2964), t123557, SITE(82973)); } t123557; });
}
// way_ 31950
Value w9124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60433 = c[0]; Value t_60434 = c[1]; Value me_60435 = c[2]; Value W9_60436 = c[3]; Value ask2_60437 = c[4]; 
Value S37_60438 = get(self, NM(804), SITE(83180)); Value l_60439 = ({ const Value t123729 = S37_60438; ({ const Value t123730[] = {o_60433, t_60434, me_60435, W9_60436}; invoke(t123729, NM(75), SITE(83181), t123730, uint32_t(4)); }); }); Value a2_60440 = ({ const Value t123731 = S37_60438; ({ const Value t123732[] = {o_60433, t_60434, me_60435, W9_60436, l_60439}; invoke(t123731, NM(381), SITE(83182), t123732, uint32_t(5)); }); });
if (truthy(({ const Value t123733 = a2_60440; !truthy(t123733) ? t123733 : Value(!truthy(get(a2_60440, NM(2943), SITE(83183)))); }))) {
return a2_60440;
}
if (truthy(ask2_60437)) {
return ({ const Value t123736 = a2_60440; truthy(t123736) ? t123736 : ({ const Value t123734 = S37_60438; ({ const Value t123735[] = {o_60433, t_60434, me_60435, W9_60436, l_60439}; invoke(t123734, NM(60), SITE(83184), t123735, uint32_t(5)); }); }); });
}
Value c2_60441 = ({ const bool t123739 = less(t_60434, Value(1.6), 0); !t123739 ? Value(t123739) : ({ const Value t123737 = S37_60438; ({ const Value t123738[] = {o_60433, t_60434, me_60435, W9_60436}; invoke(t123737, NM(2970), SITE(83185), t123738, uint32_t(4)); }); }); });
return ({ const Value t123752 = ({ const Value t123751 = ({ const Value t123747 = ({ const Value t123744 = ({ const Value t123740 = c2_60441; truthy(t123740) ? t123740 : a2_60440; }); truthy(t123744) ? t123744 : ({ const bool t123743 = less(t_60434, Value(1.6), 0); !t123743 ? Value(t123743) : ({ const Value t123741 = S37_60438; ({ const Value t123742[] = {o_60433, t_60434, me_60435, W9_60436}; invoke(t123741, NM(605), SITE(83186), t123742, uint32_t(4)); }); }); }); }); truthy(t123747) ? t123747 : ({ const Value t123745 = S37_60438; ({ const Value t123746[] = {o_60433, t_60434, me_60435, W9_60436, l_60439}; invoke(t123745, NM(60), SITE(83187), t123746, uint32_t(5)); }); }); }); truthy(t123751) ? t123751 : ({ const bool t123750 = less(t_60434, Value(1.6), 0); !t123750 ? Value(t123750) : ({ const Value t123748 = S37_60438; ({ const Value t123749[] = {o_60433, t_60434, me_60435, W9_60436, Value(true)}; invoke(t123748, NM(605), SITE(83188), t123749, uint32_t(5)); }); }); }); }); truthy(t123752) ? t123752 : null; });
}
// function 32127
Value w9129(const Call& c) { (void)c;   const Value s2_60470 = c.fn->held_()[0]; const Value me_60475 = c.fn->held_()[1];  Value o_60508 = c[0]; 
return Value(((((less(get(o_60508, NM(145), SITE(83532)), Value(0.0), 1) && !truthy(get(o_60508, NM(562), SITE(83533)))) && less(get(o_60508, NM(78), SITE(83534)), s2_60470, 1)) && ({ Value t124060 = get(o_60508, NM(78), SITE(83535)); less(t124060, add(s2_60470, Value(260.0)), 0); })) && (std::fabs((num(get(o_60508, NM(54), SITE(83536))) - num(me_60475))) < 0.58)));
}
// room 32881
Value w9196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60809 = c[0]; 
Value E2_60810 = get(self, NM(316), SITE(84541));
if (!truthy(E2_60810)) {
return Value((-9.0));
}
bool me_60811 = equal(o_60809, self); Value X_60812 = (me_60811 ? get(self, NM(78), SITE(84542)) : get(o_60809, NM(78), SITE(84543))); Value dir_60813 = (me_60811 ? Value(1.0) : get(o_60809, NM(145), SITE(84544))); double v_60814 = ((num(({ const Value t125024 = get(o_60809, NM(188), SITE(84545)); truthy(t125024) ? t125024 : Value(0.0); })) * num(dir_60813)) * 0.6);
double free4_60815 = 9.0;
{ double k_60817 = 0.0;
for (; (k_60817 < (me_60811 ? 4.0 : 6.0)); (k_60817 = (k_60817 + 1.0))) {
(void)(free4_60815 = ({ double t125028 = free4_60815; Jmin(t125028, num(({ const Value t125026 = E2_60810; ({ const Value t125027[] = {add(X_60812, Value(((k_60817 * v_60814) * (me_60811 ? 1.0 : 0.8)))), dir_60813}; invoke(t125026, NM(1370), SITE(84546), t125027, uint32_t(2)); }); }))); }));
} }
{
double l_60818 = (num(({ const Value t125029 = get(o_60809, NM(59), SITE(84547)); truthy(t125029) ? t125029 : Value(4.6); })) / 2.0);
(void)(free4_60815 = ({ double t125034 = free4_60815; Value t125035 = ({ const Value t125030 = E2_60810; ({ const Value t125031[] = {Value((num(X_60812) - l_60818)), dir_60813}; invoke(t125030, NM(1370), SITE(84548), t125031, uint32_t(2)); }); }); Jmin(Jmin(t125034, num(t125035)), num(({ const Value t125032 = E2_60810; ({ const Value t125033[] = {add(X_60812, Value(l_60818)), dir_60813}; invoke(t125032, NM(1370), SITE(84549), t125033, uint32_t(2)); }); }))); }));
}
Value q2_60816 = ({ const Value t125036 = get(self, NM(4), SITE(84550)); ({ const Value t125037[] = {X_60812}; invoke(t125036, NM(147), SITE(84551), t125037, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t125039 = ({ Value t125038 = add(Value(1.9), (less(dir_60813, Value(0.0), 1) ? get(q2_60816, NM(421), SITE(84552)) : get(q2_60816, NM(363), SITE(84553)))); add(t125038, Value(free4_60815)); }); (num(t125039) - (equal(get(o_60809, NM(164), SITE(84555)), TX(2110)) ? 0.3 : (truthy(get(o_60809, NM(792), SITE(84554))) ? 1.27 : 0.95))); }))) / (me_60811 ? 2.4 : 3.7)));
}
// broad 33059
Value w9210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60905 = c[0]; 
return Value((num(({ Value t125331 = add(({ const Value t125325[] = {o_60905}; call(G.halfOf_1216, undefined, t125325, uint32_t(1)); }), Value(0.05)); add(t125331, Value(({ double t125330 = (num(get(o_60905, NM(59), SITE(84846))) / 2.0); (t125330 * std::fabs(std::sin(num(({ const Value t125329 = ({ Value t125327; t125327 = ({ const Value t125328 = get(o_60905, NM(420), SITE(84847)); if (t125328.none()) goto L125326; get(t125328, NM(805), SITE(84848)); }); L125326: t125327; }); truthy(t125329) ? t125329 : Value(0.0); }))))); }))); })) / 3.7));
}
// halt 33359
Value w9238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61041 = c[0]; 
Value r_61042 = null;
for (Walk t125766(get(self, NM(2910), SITE(85424))); t125766.next();) { Value h4_61043 = t125766.now();
if (truthy(get(h4_61043, NM(242), SITE(85425)))) {
{
double d_61044 = ({ double t125768 = (({ double t125767 = (num(get(h4_61043, NM(78), SITE(85426))) - num(s2_61041)); (t125767 - num(get(h4_61043, NM(371), SITE(85427)))); }) - 7.5); (t125768 - (num(get(self, NM(59), SITE(85428))) / 2.0)); });
if ((((d_61044 > (-1.0)) && (!truthy(r_61042) || less(Value(d_61044), get(r_61042, NM(248), SITE(85429)), 0))) && !({ Value t125769 = get(self, NM(3014), SITE(85430)); equal(t125769, get(h4_61043, NM(78), SITE(85431))); }))) {
(void)(r_61042 = made(SHAPE(1555), {Value(d_61044), Value(0.0), get(h4_61043, NM(78), SITE(85432))}));
}
}
}
}
if ((!truthy(r_61042) || less(get(r_61042, NM(248), SITE(85433)), Value(260.0), 1))) {
return null;
}
for (Walk t125770(get(self, NM(204), SITE(85434))); t125770.next();) { Value o_61045 = t125770.now();
if (((less(get(o_61045, NM(145), SITE(85435)), Value(0.0), 1) && !truthy(get(o_61045, NM(562), SITE(85436)))) && (std::fabs(({ Value t125771 = get(o_61045, NM(54), SITE(85437)); (num(t125771) - Jmax(0.0, num(get(self, NM(590), SITE(85438))))); })) < 0.5))) {
{
double d_61046 = (({ double t125773 = (num(get(o_61045, NM(78), SITE(85439))) - num(s2_61041)); (t125773 - (num(({ Value t125772 = get(o_61045, NM(59), SITE(85440)); add(t125772, get(self, NM(59), SITE(85441))); })) / 2.0)); }) - 2.5);
if ((((d_61046 > (-1.0)) && less(Value(d_61046), get(r_61042, NM(248), SITE(85442)), 0)) && ({ Value t125774 = get(o_61045, NM(78), SITE(85443)); less(t125774, get(r_61042, NM(78), SITE(85444)), 0); }))) {
(void)(r_61042 = made(SHAPE(1555), {Value(d_61046), Value((less(get(o_61045, NM(188), SITE(85446)), Value(1.0), 0) ? 0.0 : (num(get(o_61045, NM(188), SITE(85445))) * 0.6))), get(r_61042, NM(78), SITE(85447))}));
}
}
}
}
return r_61042;
}
// seedOf 35783
Value w9413(const Call& c) { Globals& G = *now_; (void)c;     Value o_61613 = c[0]; 
return Value((truthy(({ const Value t127379 = ({ const Value t127377 = global(NM(640), SITE(87049)); ({ const Value t127378[] = {Value(num(get(o_61613, NM(50), SITE(87050))))}; invoke(t127377, NM(1299), SITE(87051), t127378, uint32_t(1)); }); }); !truthy(t127379) ? t127379 : Value(!equal(get(o_61613, NM(50), SITE(87052)), null)); })) ? Jmod(num(({ const Value t127368[] = {({ const Value t127369[] = {get(o_61613, NM(50), SITE(87045))}; call(G.abs2_1325, undefined, t127369, uint32_t(1)); })}; call(G.floor_1329, undefined, t127368, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t127370[] = {({ double t127376 = (num(({ const Value t127371 = get(o_61613, NM(164), SITE(87046)); truthy(t127371) ? t127371 : Value(1.0); })) * 7919.0); add(Value(t127376), ({ const Value t127374 = ({ const Value t127372[] = {({ const Value t127373 = get(o_61613, NM(182), SITE(87047)); truthy(t127373) ? t127373 : TX(602); })}; call(G.rgb4_1333, undefined, t127372, uint32_t(1)); }); ({ const Value t127375[] = {Value(function(w9414, "", 2, {}, 2)), Value(0.0)}; invoke(t127374, NM(429), SITE(87048), t127375, uint32_t(2)); }); })); })}; call(G.floor_1329, undefined, t127370, uint32_t(1)); })), 9973.0)));
}
// open 38868
Value w9491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61954 = c[0]; Value side8_61955 = c[1]; 
for (Walk t127979(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t127979.next();) { Value d_61956 = t127979.now();
if (truthy(({ const Value t127980 = self; ({ const Value t127981[] = {Value(std::floor(({ Value t127982 = add(X_61954, d_61956); (num(t127982) / G.STEP3_1429); }))), side8_61955}; invoke(t127980, NM(132), SITE(87441), t127981, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t127983 = self; ({ const Value t127984[] = {X_61954, side8_61955, Value(10.0)}; invoke(t127983, NM(410), SITE(87442), t127984, uint32_t(3)); }); })) || equal(({ const Value t127985 = self; ({ const Value t127986[] = {X_61954, side8_61955, Value(10.0)}; invoke(t127985, NM(410), SITE(87443), t127986, uint32_t(3)); }); }), TX(61))));
}
// group2 41679
Value w9740(const Call& c) { (void)c;     Value S37_62950 = c[0]; Value who3_62951 = c[1]; Value n3_62952 = c[2]; Value t131348 = c[3]; if (t131348.undef()) t131348 = TX(13); Value from3_62953 = t131348; Value t131349 = c[4]; if (t131349.undef()) t131349 = Value(0.9); Value gap3_62954 = t131349; 
return ({ const Value t131350 = global(NM(175), SITE(89959)); ({ const Value t131351[] = {made(SHAPE(12), {n3_62952}), Value(function(w9741, "", 2, {S37_62950, who3_62951, from3_62953, gap3_62954}, 2))}; invoke(t131350, NM(131), SITE(89960), t131351, uint32_t(2)); }); });
}
// function 47750
Value w9918(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_63512 = c[0]; 
return ({ const Value t134246 = self; ({ const Value t134247[] = {g_63512}; invoke(t134246, NM(343), SITE(92114), t134247, uint32_t(1)); }); });
}
// snd 47806
Value w9934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_63526 = c[0]; Value t134311 = c[1]; if (t134311.undef()) t134311 = Value((-14.0)); Value dB_63527 = t134311; Value t134312 = c[2]; if (t134312.undef()) t134312 = self; Value at18_63528 = t134312; Value t134313 = c[3]; if (t134313.undef()) t134313 = Value(0.0); Value wait_63529 = t134313; 
double dull_63530 = 0.0;
if (truthy(get(get(self, NM(1044), SITE(92168)), NM(1088), SITE(92169)))) {
{
(void)(dull_63530 = (truthy(({ const Value t134319 = ({ Value t134315; t134315 = ({ const Value t134316 = get(self, NM(1065), SITE(92170)); if (t134316.none()) goto L134314; get(t134316, NM(125), SITE(92171)); }); L134314: t134315; }); !truthy(t134319) ? t134319 : ({ const Value t134317 = G.DULL_1657; ({ const Value t134318[] = {k_63526}; invoke(t134317, NM(58), SITE(92172), t134318, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_63530) && !truthy(({ const Value t134320 = G.RADIO_1658; ({ const Value t134321[] = {k_63526}; invoke(t134320, NM(58), SITE(92173), t134321, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_63527 = Value(({ Value t134322 = dB_63527; (num(t134322) - (truthy(dull_63530) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t134323 = get(get(self, NM(1044), SITE(92174)), NM(590), SITE(92175)); ({ const Value t134324[] = {made(SHAPE(1658), {k_63526, dB_63527, ({ const Value t134328 = ({ Value t134326; t134326 = ({ const Value t134327 = at18_63528; if (t134327.none()) goto L134325; get(t134327, NM(7), SITE(92176)); }); L134325: t134326; }); !t134328.none() ? t134328 : get(self, NM(7), SITE(92177)); }), ({ const Value t134332 = ({ Value t134330; t134330 = ({ const Value t134331 = at18_63528; if (t134331.none()) goto L134329; get(t134331, NM(139), SITE(92178)); }); L134329: t134330; }); !t134332.none() ? t134332 : get(self, NM(139), SITE(92179)); }), wait_63529, Value(dull_63530)})}; invoke(t134323, NM(2), SITE(92180), t134324, uint32_t(1)); }); });
return undefined;
}
// function 48162
Value w9982(const Call& c) { (void)c;   const Value p_63690 = c.fn->held_()[0];  Value S37_63691 = c[0]; 
return ({ const bool t134952 = ({ Value t134949 = get(get(S37_63691, NM(1065), SITE(92803)), NM(50), SITE(92804)); equal(t134949, get(p_63690, NM(50), SITE(92805))); }); t134952 ? Value(t134952) : ({ const Value t134951 = get(p_63690, NM(1078), SITE(92806)); !truthy(t134951) ? t134951 : Value(({ Value t134950 = get(get(S37_63691, NM(1065), SITE(92807)), NM(1078), SITE(92808)); equal(t134950, get(p_63690, NM(1078), SITE(92809))); })); }); });
}
// function 48162
Value w9983(const Call& c) { (void)c;   const Value H6_63680 = c.fn->held_()[0];  Value p_63692 = c[0]; 
return element(H6_63680, get(p_63692, NM(50), SITE(92810)));
}
// function 48164
Value w9988(const Call& c) { (void)c;     Value q2_63698 = c[0]; 
return element(get(q2_63698, NM(203), SITE(92819)), 1.0);
}
// spot 48181
Value w9993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_63710 = c[0]; 
if ((({ Value t134969 = get(p_63710, NM(1133), SITE(92828)); !equal(t134969, ({ 0.0; undefined; })); }) && !(({ Value t134970 = get(p_63710, NM(1133), SITE(92829)); less(t134970, add(element(get(self, NM(348), SITE(92830)), 0.0), Value(1.0)), 1); }) && ({ Value t134971 = get(p_63710, NM(1133), SITE(92831)); less(t134971, Value((num(element(get(self, NM(348), SITE(92832)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_63710, NM(1074), SITE(92833)), TX(1012))) {
{
Value F7_63725 = ({ const Value t134973 = ({ const Value t134972 = get(self, NM(1652), SITE(92834)); truthy(t134972) ? t134972 : Value(array()); }); ({ const Value t134974[] = {Value(function(w9994, "", 1, {self}, 2))}; invoke(t134973, NM(53), SITE(92835), t134974, uint32_t(1)); }); });
return (({ Value t134975 = lengthOf(F7_63725, SITE(92837)); less(t134975, Value((truthy(get(self, NM(1845), SITE(92838))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1674), {get(element(F7_63725, 0.0), NM(7), SITE(92836)), Value(25.2), Value(0.0), TX(1012)}) : null);
}
}
Box* zn_63711 = box((truthy(({ const Value t134980 = global(NM(175), SITE(92844)); ({ const Value t134981[] = {get(p_63710, NM(1074), SITE(92845))}; invoke(t134980, NM(1574), SITE(92846), t134981, uint32_t(1)); }); })) ? ({ Value t134978 = get(p_63710, NM(1074), SITE(92839)); element(t134978, double(i32(({ Value t134977 = ({ const Value t134976 = self; invoke(t134976, NM(1347), SITE(92840), nullptr, uint32_t(0)); }); (num(t134977) * num(lengthOf(get(p_63710, NM(1074), SITE(92841)), SITE(92842)))); })) | i32(0.0))); }) : ({ const Value t134979 = get(p_63710, NM(1074), SITE(92843)); truthy(t134979) ? t134979 : TX(71); })));
Value w_63712 = ({ const Value t134982 = get(p_63710, NM(4), SITE(92847)); truthy(t134982) ? t134982 : Value(2.4); });
if ((((equal(zn_63711->v, TX(363)) && !equal(get(get(self, NM(1098), SITE(92848)), NM(57), SITE(92849)), TX(42))) && ({ Value t134983 = element(get(self, NM(348), SITE(92850)), 0.0); less(t134983, Value(((-12.0) - num(w_63712))), 1); })) && ({ Value t134984 = element(get(self, NM(348), SITE(92851)), 1.0); less(t134984, add(Value(18.0), w_63712), 0); }))) {
(void)(zn_63711->v = TX(1020));
}
if (equal(zn_63711->v, TX(1029))) {
(void)(zn_63711->v = TX(1020));
}
if (truthy(({ const Value t134988 = ({ const Value t134987 = ({ const Value t134986 = ({ const bool t134985 = equal(zn_63711->v, TX(1020)); !t134985 ? Value(t134985) : get(self, NM(633), SITE(92852)); }); !truthy(t134986) ? t134986 : Value(!equal(get(get(self, NM(1098), SITE(92853)), NM(57), SITE(92854)), TX(42))); }); !truthy(t134987) ? t134987 : get(self, NM(1023), SITE(92855)); }); !truthy(t134988) ? t134988 : Value(less(get(get(self, NM(1023), SITE(92856)), NM(139), SITE(92857)), Value(17.0), 1)); }))) {
{
if ((!truthy(({ const Value t134989 = global(NM(175), SITE(92858)); ({ const Value t134990[] = {get(p_63710, NM(1074), SITE(92859))}; invoke(t134989, NM(1574), SITE(92860), t134990, uint32_t(1)); }); })) || !truthy(({ const Value t134991 = get(p_63710, NM(1074), SITE(92861)); ({ const Value t134992[] = {TX(71)}; invoke(t134991, NM(306), SITE(92862), t134992, uint32_t(1)); }); })))) {
return null;
}
(void)(zn_63711->v = TX(71));
}
}
Value z_63713 = ((equal(zn_63711->v, TX(1049)) && equal(get(get(self, NM(1098), SITE(92864)), NM(57), SITE(92865)), TX(42))) ? Value(22.9) : ({ const Value t134994 = ({ Value t134993 = G.Z2_1652; element(t134993, zn_63711->v); }); !t134994.none() ? t134994 : get(G.Z2_1652, NM(142), SITE(92863)); })); Value E2_63714 = get(self, NM(633), SITE(92866)); double near14_63715 = (truthy(E2_63714) ? ({ Value t134995 = add(z_63713, get(E2_63714, NM(314), SITE(92867))); (num(t134995) / num(add(Value(21.5), get(E2_63714, NM(314), SITE(92868))))); }) : 1.0); const Value t134998 = listOf(({ const Value t134996 = get(self, NM(348), SITE(92869)); ({ const Value t134997[] = {Value(function(w9995, "", 1, {E2_63714, Value(near14_63715)}, 2))}; invoke(t134996, NM(16), SITE(92870), t134997, uint32_t(1)); }); })); Value a2_63716 = element(t134998, 0.0); Value b_63717 = element(t134998, 1.0); Value P15_63718 = get(self, NM(1098), SITE(92871)); Value R5_63719 = (equal(get(P15_63718, NM(57), SITE(92872)), TX(42)) ? made(SHAPE(1675), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1676), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t135000 = listOf(({ const Value t134999 = element(R5_63719, zn_63711->v); truthy(t134999) ? t134999 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_63720 = element(t135000, 0.0); Value hi_63721 = element(t135000, 1.0); Value A3_63722 = ({ const Value t135001[] = {lo_63720, add(add(a2_63716, Value((num(w_63712) / 2.0))), Value(0.6))}; call(G.max8_1645, undefined, t135001, uint32_t(2)); }); Value B13_63723 = ({ const Value t135002[] = {hi_63721, Value(((num(b_63717) - (num(w_63712) / 2.0)) - 0.6))}; call(G.min8_1644, undefined, t135002, uint32_t(2)); });
if (less(B13_63723, A3_63722, 0)) {
return (truthy(get(p_63710, NM(1077), SITE(92873))) ? made(SHAPE(1674), {({ const Value t135003[] = {Value((num(add(a2_63716, b_63717)) / 2.0)), lo_63720, hi_63721}; call(G.clamp7_1650, undefined, t135003, uint32_t(3)); }), z_63713, Value(0.0), zn_63711->v}) : null);
}
Value best2_63724 = null;
{ double n3_63728 = 0.0;
for (; (n3_63728 < 48.0); (n3_63728 = (n3_63728 + 1.0))) {
{
Value x_63729 = add(A3_63722, Value(({ double t135006 = (num(B13_63723) - num(A3_63722)); (t135006 * num(({ const Value t135005 = self; invoke(t135005, NM(1347), SITE(92874), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_63711->v, TX(363)) && !equal(get(P15_63718, NM(57), SITE(92875)), TX(42))) && less(x_63729, Value((-11.0)), 1)) && less(x_63729, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t135011 = ({ const bool t135007 = equal(zn_63711->v, TX(1029)); !t135007 ? Value(t135007) : get(self, NM(1023), SITE(92876)); }); !truthy(t135011) ? t135011 : Value(({ Value t135010 = ({ const Value t135008[] = {Value((num(x_63729) - num(get(get(self, NM(1023), SITE(92877)), NM(7), SITE(92878)))))}; call(G.abs7_1646, undefined, t135008, uint32_t(1)); }); less(t135010, Value(({ double t135009 = (num(get(get(self, NM(1023), SITE(92879)), NM(59), SITE(92880))) / 2.0); (t135009 + (num(w_63712) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_63711->v, TX(1435)) || equal(zn_63711->v, TX(71))) && ({ Value t135014 = ({ const Value t135012[] = {Value((num(x_63729) - num(({ const Value t135013 = get(P15_63718, NM(1034), SITE(92881)); !t135013.none() ? t135013 : Value(99.0); }))))}; call(G.abs7_1646, undefined, t135012, uint32_t(1)); }); less(t135014, Value(((num(w_63712) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t135015 = get(self, NM(3067), SITE(92882)); ({ const Value t135016[] = {Value(function(w9996, "", 1, {Value(reinterpret_cast<uint64_t>(zn_63711), 0), x_63729, w_63712}, 2))}; invoke(t135015, NM(56), SITE(92883), t135016, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t135017 = self; ({ const Value t135018[] = {x_63729, z_63713, w_63712, Value((n3_63728 > 43.0))}; invoke(t135017, NM(1813), SITE(92884), t135018, uint32_t(4)); }); }))) {
continue;
}
Value cover3_63730 = ({ const Value t135019 = self; ({ const Value t135020[] = {x_63729, z_63713, Value(((equal(get(p_63710, NM(158), SITE(92885)), Value(0.0)) && less(w_63712, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t135019, NM(3072), SITE(92886), t135020, uint32_t(3)); }); });
if (less(cover3_63730, Value(0.05), 1)) {
{
if ((!truthy(best2_63724) || less(cover3_63730, get(best2_63724, NM(1024), SITE(92887)), 0))) {
(void)(best2_63724 = made(SHAPE(1677), {x_63729, z_63713, w_63712, zn_63711->v, cover3_63730}));
}
continue;
}
}
return made(SHAPE(1674), {x_63729, z_63713, w_63712, zn_63711->v});
}
} }
if (truthy(best2_63724)) {
return best2_63724;
}
return (truthy(get(p_63710, NM(1077), SITE(92889))) ? made(SHAPE(1674), {add(A3_63722, Value(({ double t135022 = (num(B13_63723) - num(A3_63722)); (t135022 * num(({ const Value t135021 = self; invoke(t135021, NM(1347), SITE(92888), nullptr, uint32_t(0)); }))); }))), z_63713, Value(0.0), zn_63711->v}) : null);
}
// block 48244
Value w10004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63765 = c[0]; Value z_63766 = c[1]; Value x02_63767 = c[2]; Value z0_63768 = c[3]; 
if (truthy(({ const Value t135084 = ({ const Value t135081 = get(self, NM(574), SITE(92962)); !truthy(t135081) ? t135081 : ({ const Value t135079 = self; ({ const Value t135080[] = {x_63765, z_63766}; invoke(t135079, NM(3066), SITE(92963), t135080, uint32_t(2)); }); }); }); !truthy(t135084) ? t135084 : Value(!truthy(({ const Value t135082 = self; ({ const Value t135083[] = {x02_63767, z0_63768}; invoke(t135082, NM(3066), SITE(92964), t135083, uint32_t(2)); }); }))); }))) {
return made(SHAPE(69), {({ const Value t135085[] = {get(self, NM(574), SITE(92965))}; call(G.abs7_1646, undefined, t135085, uint32_t(1)); })});
}
Value P15_63769 = get(get(self, NM(1098), SITE(92966)), NM(78), SITE(92967));
for (Walk t135086(get(get(self, NM(1512), SITE(92968)), NM(204), SITE(92969))); t135086.next();) { Value g_63774 = t135086.now();
{
Value l_63775 = ({ const Value t135093 = ({ Value t135088; t135088 = ({ const Value t135089 = get(g_63774, NM(391), SITE(92970)); if (t135089.none()) goto L135087; get(t135089, NM(204), SITE(92971)); }); L135087: t135088; }); truthy(t135093) ? t135093 : ({ Value t135091; t135091 = ({ const Value t135092 = get(g_63774, NM(1509), SITE(92972)); if (t135092.none()) goto L135090; get(t135092, NM(204), SITE(92973)); }); L135090: t135091; }); });
if (truthy(l_63775)) {
{

if (truthy(({ const Value t135094 = f10006(x_63765, z_63766, l_63775, P15_63769); !truthy(t135094) ? t135094 : Value(!truthy(f10006(x02_63767, z0_63768, l_63775, P15_63769))); }))) {
return g_63774;
}
}
}
}
}
for (Walk t135095(get(get(self, NM(1512), SITE(92974)), NM(204), SITE(92975))); t135095.next();) { Value g_63782 = t135095.now();
{
Value b_63783 = get(g_63782, NM(113), SITE(92976));
if ((!truthy(b_63783) || (less(({ const Value t135096[] = {get(g_63782, NM(188), SITE(92977))}; call(G.abs7_1646, undefined, t135096, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_63782, NM(805), SITE(92978)))))) {
continue;
}
Value n3_63785 = f10008(x_63765, z_63766, P15_63769, b_63783);
if ((less(n3_63785, Value(0.3), 0) && less(n3_63785, Value((num(f10008(x02_63767, z0_63768, P15_63769, b_63783)) - 0.0001)), 0))) {
return g_63782;
}
}
}
for (Walk t135097(get(get(self, NM(1512), SITE(92979)), NM(204), SITE(92980))); t135097.next();) { Value g_63790 = t135097.now();
if (truthy(({ const Value t135108 = f10005(g_63790, x_63765, z_63766, P15_63769); !truthy(t135108) ? t135108 : ({ const bool t135107 = !truthy(f10005(g_63790, x02_63767, z0_63768, P15_63769)); t135107 ? Value(t135107) : ({ const Value t135106 = ({ const Value t135098 = get(g_63790, NM(1097), SITE(92981)); truthy(t135098) ? t135098 : Value(less(get(g_63790, NM(153), SITE(92982)), Value(0.0), 0)); }); !truthy(t135106) ? t135106 : Value(({ Value t135105 = ({ const Value t135099[] = {Value(({ Value t135100 = add(x_63765, P15_63769); (num(t135100) - num(get(g_63790, NM(78), SITE(92983)))); })), Value((({ double t135101 = (30.0 - num(z_63766)); (t135101 - num(get(g_63790, NM(742), SITE(92984)))); }) * 2.0))}; call(G.hypot5_1647, undefined, t135099, uint32_t(2)); }); less(t135105, ({ const Value t135102[] = {Value(({ Value t135103 = add(x02_63767, P15_63769); (num(t135103) - num(get(g_63790, NM(78), SITE(92985)))); })), Value((({ double t135104 = (30.0 - num(z0_63768)); (t135104 - num(get(g_63790, NM(742), SITE(92986)))); }) * 2.0))}; call(G.hypot5_1647, undefined, t135102, uint32_t(2)); }), 0); })); }); }); }))) {
return g_63790;
}
}
return null;
}
// FIRES 50459
Value w10184(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1904;
}
// compressor 50476
Value w10201(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1916;
}
// hub 50490
Value w10215(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1899;
}
// function 51716
Value w10414(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_65838 = c.fn->held_()[0]; const Value s1_65839 = c.fn->held_()[1]; const Value ph_65837 = c.fn->held_()[2];  Value U2_65840 = c[0]; Value Z6_65841 = c[1]; Value lod_65842 = c[2]; 
Value m3_65843 = ({ const Value t138862[] = {add(Value((num(U2_65840) * 0.034)), s0_65838), ({ Value t138863 = add(Value((num(Z6_65841) * 0.05)), s1_65839); add(t138863, Value((num(ph_65837) * 0.004))); })}; call(G.fb_1746, undefined, t138862, uint32_t(2)); }); Value n3_65844 = ({ const Value t138864[] = {({ Value t138865 = add(Value((num(U2_65840) * 0.1)), s1_65839); add(t138865, Value((0.1 * num(m3_65843)))); }), Value((num(Z6_65841) * 0.15))}; call(G.fb_1746, undefined, t138864, uint32_t(2)); }); Value f3_65845 = ({ const Value t138866[] = {Value(({ double t138867 = (num(U2_65840) * 0.27); (t138867 + (0.1 * num(n3_65844))); })), add(Value((num(Z6_65841) * 0.4)), s0_65838)}; call(G.fb_1746, undefined, t138866, uint32_t(2)); });
(void)(G.A_1748 = ({ const Value t138868[] = {Value((0.95 + (0.25 * num(m3_65843))))}; call(G.clamp4_260, undefined, t138868, uint32_t(1)); }));
(void)(G.H2_1749 = Value(0.0));
(void)(G.O_1750 = ({ const Value t138869[] = {Value(({ double t138871 = (0.52 + (0.75 * num(m3_65843))); (t138871 + (({ double t138870 = (0.42 * num(n3_65844)); (t138870 + (0.26 * num(f3_65845))); }) * num(lod_65842))); }))}; call(G.clamp4_260, undefined, t138869, uint32_t(1)); }));
return undefined;
}
// funnel 54909
Value w10601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66811 = c[0]; 
Value q2_66812 = get(get(get(self, NM(4), SITE(97709)), NM(454), SITE(97710)), NM(3111), SITE(97711));
if ((!truthy(q2_66812) || less(get(q2_66812, NM(578), SITE(97712)), Value(0.01), 0))) {
return undefined;
}
const Value t142099 = K2_66811; needObject(t142099); Value c2_66813 = get(t142099, NM(160), SITE(97713)); Value css12_66814 = get(t142099, NM(263), SITE(97714)); Value mixc17_66815 = get(t142099, NM(264), SITE(97715)); Value L5_66816 = get(t142099, NM(192), SITE(97716)); Value box11_66817 = get(t142099, NM(113), SITE(97717)); Value time_66818 = get(t142099, NM(154), SITE(97718)); Value WHITE36_66819 = get(t142099, NM(1187), SITE(97719)); Value z_66820 = get(q2_66812, NM(139), SITE(97720)); double m3_66821 = ({ Value t142100 = get(K2_66811, NM(202), SITE(97721)); (num(t142100) / num(add(z_66820, get(K2_66811, NM(314), SITE(97722))))); }); Value G21_66822 = ({ const Value t142101 = self; ({ const Value t142102[] = {K2_66811, get(q2_66812, NM(114), SITE(97723)), z_66820}; invoke(t142101, NM(392), SITE(97724), t142102, uint32_t(3)); }); }); double H6_66823 = Jmax(430.0, ((({ Value t142105 = ({ const Value t142103 = K2_66811; ({ const Value t142104[] = {G21_66822, z_66820}; invoke(t142103, NM(324), SITE(97725), t142104, uint32_t(2)); }); }); (num(t142105) - num(get(box11_66817, NM(8), SITE(97726)))); }) + 30.0) / m3_66821)); double tip2_66826 = (H6_66823 * Jpow((1.0 - num(get(q2_66812, NM(578), SITE(97727)))), 1.4)); double slim4_66827 = (1.0 - (0.72 * num(get(q2_66812, NM(370), SITE(97728))))); Value x02_66829 = ({ const Value t142106 = K2_66811; ({ const Value t142107[] = {get(q2_66812, NM(114), SITE(97729)), z_66820}; invoke(t142106, NM(323), SITE(97730), t142107, uint32_t(2)); }); });
if ((less(x02_66829, Value((num(get(box11_66817, NM(7), SITE(97731))) - (260.0 * m3_66821))), 0) || less(x02_66829, add(get(K2_66811, NM(327), SITE(97732)), Value((260.0 * m3_66821))), 1))) {
return undefined;
}
Value air_66830 = ({ const Value t142108[] = {Value((num(({ const Value t142109 = K2_66811; ({ const Value t142110[] = {z_66820}; invoke(t142109, NM(319), SITE(97733), t142110, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_260, undefined, t142108, uint32_t(1)); }); Value cloud3_66831 = ({ const Value t142111[] = {({ const Value t142112[] = {({ const Value t142113[] = {get(L5_66816, NM(13), SITE(97734)), get(L5_66816, NM(79), SITE(97735)), Value(0.34)}; call(mixc17_66815, undefined, t142113, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L5_66816, NM(293), SITE(97736)))))}; call(mixc17_66815, undefined, t142112, uint32_t(3)); }), get(L5_66816, NM(303), SITE(97737)), Value((num(air_66830) * 0.7))}; call(mixc17_66815, undefined, t142111, uint32_t(3)); }); Value soil_66832 = ({ const Value t142114[] = {({ const Value t142115[] = {get(K2_66811, NM(392), SITE(97738)), ({ const Value t142116 = L5_66816; ({ const Value t142117[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t142116, NM(297), SITE(97739), t142117, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_66815, undefined, t142115, uint32_t(3)); }), get(L5_66816, NM(303), SITE(97740)), air_66830}; call(mixc17_66815, undefined, t142114, uint32_t(3)); }); double N9_66833 = 44.0; Value hs_66834 = ({ const Value t142118 = global(NM(175), SITE(97741)); ({ const Value t142119[] = {made(SHAPE(12), {Value((N9_66833 + 1.0))}), Value(function(w10605, "", 2, {Value(tip2_66826), Value(H6_66823), Value(N9_66833)}, 2))}; invoke(t142118, NM(131), SITE(97742), t142119, uint32_t(2)); }); }); Value y12_66836 = f10603(Value(H6_66823), K2_66811, G21_66822, z_66820); Value y02_66837 = f10603(Value(tip2_66826), K2_66811, G21_66822, z_66820);
(void)({ const Value t142120 = c2_66813; invoke(t142120, NM(35), SITE(97743), nullptr, uint32_t(0)); });
(void)({ const Value t142121 = TX(91); set(c2_66813, NM(177), t142121, SITE(97744)); t142121; });
{
double R5_66851 = (420.0 * m3_66821);
(void)({ const Value t142122 = get(self, NM(188), SITE(97745)); ({ const Value t142123[] = {c2_66813, f10602(Value(H6_66823), K2_66811, q2_66812, time_66818, z_66820), add(y12_66836, Value(4.0)), Value((R5_66851 * 1.5)), Value(((62.0 * m3_66821) + 12.0)), ({ const Value t142124[] = {cloud3_66831, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc17_66815, undefined, t142124, uint32_t(3)); }), Value(({ double t142126 = (0.9 * num(({ const Value t142125[] = {get(q2_66812, NM(153), SITE(97746)), Value(0.0), Value(5.0)}; call(G.ease_263, undefined, t142125, uint32_t(3)); }))); (t142126 * (1.0 - (0.6 * num(get(q2_66812, NM(370), SITE(97747)))))); }))}; invoke(t142122, NM(581), SITE(97748), t142123, uint32_t(7)); }); });
}
double dusty2_66838 = ({ Value t142128 = ({ const Value t142127[] = {get(q2_66812, NM(578), SITE(97749)), Value(0.72), Value(1.0)}; call(G.ease_263, undefined, t142127, uint32_t(3)); }); (num(t142128) * (1.0 - (0.5 * num(get(q2_66812, NM(370), SITE(97750)))))); }); Value swarm_66839 = Value(function(w10608, "swarm", 1, {Value(dusty2_66838), css12_66814, mixc17_66815, L5_66816, air_66830, c2_66813, time_66818, q2_66812, Value(slim4_66827), Value(m3_66821), K2_66811, z_66820, G21_66822, self}, 2));
Value foot8_66840 = Value(function(w10609, "foot8", 2, {q2_66812, Value(slim4_66827), time_66818, c2_66813, K2_66811, z_66820, Value(m3_66821), soil_66832, Value(dusty2_66838), G21_66822, self}, 2));
(void)({ const Value t142129[] = {Value(false), Value(0.8)}; call(foot8_66840, undefined, t142129, uint32_t(2)); });
(void)({ const Value t142130[] = {Value(false)}; call(swarm_66839, undefined, t142130, uint32_t(1)); });
Value g_66841 = ({ const Value t142131 = c2_66813; ({ const Value t142132[] = {Value(0.0), y12_66836, Value(0.0), add(y02_66837, Value(1.0))}; invoke(t142131, NM(295), SITE(97751), t142132, uint32_t(4)); }); });
(void)({ const Value t142133 = g_66841; ({ const Value t142134[] = {Value(0.0), ({ const Value t142135[] = {cloud3_66831, Value(0.0)}; call(css12_66814, undefined, t142135, uint32_t(2)); })}; invoke(t142133, NM(45), SITE(97752), t142134, uint32_t(2)); }); });
(void)({ const Value t142136 = g_66841; ({ const Value t142137[] = {Value(0.12), ({ const Value t142138[] = {cloud3_66831, Value(0.8)}; call(css12_66814, undefined, t142138, uint32_t(2)); })}; invoke(t142136, NM(45), SITE(97753), t142137, uint32_t(2)); }); });
(void)({ const Value t142139 = g_66841; ({ const Value t142140[] = {Value(0.4), ({ const Value t142141[] = {cloud3_66831, Value(0.97)}; call(css12_66814, undefined, t142141, uint32_t(2)); })}; invoke(t142139, NM(45), SITE(97754), t142140, uint32_t(2)); }); });
(void)({ const Value t142142 = g_66841; ({ const Value t142143[] = {Value(0.78), ({ const Value t142144[] = {({ const Value t142145[] = {cloud3_66831, soil_66832, Value(0.25)}; call(mixc17_66815, undefined, t142145, uint32_t(3)); }), Value(0.95)}; call(css12_66814, undefined, t142144, uint32_t(2)); })}; invoke(t142142, NM(45), SITE(97755), t142143, uint32_t(2)); }); });
(void)({ const Value t142146 = g_66841; ({ const Value t142147[] = {Value(1.0), ({ const Value t142148[] = {({ const Value t142149[] = {cloud3_66831, soil_66832, Value(0.6)}; call(mixc17_66815, undefined, t142149, uint32_t(3)); }), Value(0.9)}; call(css12_66814, undefined, t142148, uint32_t(2)); })}; invoke(t142146, NM(45), SITE(97756), t142147, uint32_t(2)); }); });
(void)f10610(1.2, 1.2, 0.14, g_66841, c2_66813, N9_66833, hs_66834, m3_66821, K2_66811, q2_66812, time_66818, z_66820, slim4_66827, H6_66823, tip2_66826, G21_66822);
(void)f10610(1.1, 1.1, 0.3, g_66841, c2_66813, N9_66833, hs_66834, m3_66821, K2_66811, q2_66812, time_66818, z_66820, slim4_66827, H6_66823, tip2_66826, G21_66822);
(void)f10610(1.0, 1.0, 1.0, g_66841, c2_66813, N9_66833, hs_66834, m3_66821, K2_66811, q2_66812, time_66818, z_66820, slim4_66827, H6_66823, tip2_66826, G21_66822);
{ double i_66888 = 0.0;
for (; (i_66888 < 6.0); (i_66888 = (i_66888 + 1.0))) {
(void)({ double t142152 = (0.45 - (0.24 * i_66888)); f10610(t142152, 0.985, 0.055, ({ const Value t142151[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_66814, undefined, t142151, uint32_t(1)); }), c2_66813, N9_66833, hs_66834, m3_66821, K2_66811, q2_66812, time_66818, z_66820, slim4_66827, H6_66823, tip2_66826, G21_66822); });
} }
{ double i_66889 = 0.0;
for (; (i_66889 < 5.0); (i_66889 = (i_66889 + 1.0))) {
(void)({ double t142156 = (0.97 - (0.015 * i_66889)); double t142157 = ((-0.1) - (0.17 * i_66889)); f10610(t142156, t142157, 0.05, ({ const Value t142154[] = {({ const Value t142155[] = {get(L5_66816, NM(303), SITE(97757)), WHITE36_66819, Value(0.4)}; call(mixc17_66815, undefined, t142155, uint32_t(3)); })}; call(css12_66814, undefined, t142154, uint32_t(1)); }), c2_66813, N9_66833, hs_66834, m3_66821, K2_66811, q2_66812, time_66818, z_66820, slim4_66827, H6_66823, tip2_66826, G21_66822); });
} }
(void)({ const double t142158 = 1.0; set(c2_66813, NM(30), Value(t142158), SITE(97758)); t142158; });
{ double i_66890 = 0.0;
for (; (i_66890 < 11.0); (i_66890 = (i_66890 + 1.0))) {
{
const Value t142160 = listOf(f62(time_66818, Value(0.13), Value(i_66890), Value(87.0))); Value u_66891 = element(t142160, 0.0); Value r_66892 = element(t142160, 1.0); Value sh3_66893 = ({ const Value t142161[] = {Value(1.0)}; call(r_66892, undefined, t142161, uint32_t(1)); });
(void)({ const Value t142168 = ({ const Value t142162[] = {(less(sh3_66893, Value(0.5), 0) ? ({ const Value t142163[] = {cloud3_66831, get(L5_66816, NM(303), SITE(97759)), Value(0.5)}; call(mixc17_66815, undefined, t142163, uint32_t(3)); }) : ({ const Value t142164[] = {cloud3_66831, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc17_66815, undefined, t142164, uint32_t(3)); })), Value(({ double t142167 = (0.16 * num(({ const Value t142165[] = {u_66891, Value(0.0), Value(0.15)}; call(G.ease_263, undefined, t142165, uint32_t(3)); }))); (t142167 * (1.0 - num(({ const Value t142166[] = {u_66891, Value(0.75), Value(1.0)}; call(G.ease_263, undefined, t142166, uint32_t(3)); })))); }))}; call(css12_66814, undefined, t142162, uint32_t(2)); }); set(c2_66813, NM(179), t142168, SITE(97760)); t142168; });
(void)({ const double t142171 = Jmax(1.0, ({ double t142170 = ((2.5 + (5.0 * num(({ const Value t142169[] = {Value(2.0)}; call(r_66892, undefined, t142169, uint32_t(1)); })))) * m3_66821); (t142170 * (1.0 + (2.0 * num(u_66891)))); })); set(c2_66813, NM(183), Value(t142171), SITE(97761)); t142171; });
(void)({ const Value t142172 = c2_66813; invoke(t142172, NM(180), SITE(97762), nullptr, uint32_t(0)); });
double h4_66894 = (tip2_66826 + (((H6_66823 * 0.86) - tip2_66826) * num(u_66891)));
if ((h4_66894 < (tip2_66826 + 4.0))) {
continue;
}
double w_66895 = (f10604(Value(h4_66894), q2_66812, slim4_66827, H6_66823, time_66818, tip2_66826) * m3_66821);
{ double e_66896 = 0.0;
for (; (e_66896 <= 6.0); (e_66896 = (e_66896 + 1.0))) {
{
double a2_66897 = (M_PI * (0.06 + ((0.88 * e_66896) / 6.0))); double X_66898 = (num(f10602(Value((h4_66894 + ((34.0 * e_66896) / 6.0))), K2_66811, q2_66812, time_66818, z_66820)) - ((std::cos(a2_66897) * w_66895) * 0.93)); Value Y_66899 = add(f10603(Value((h4_66894 + ((34.0 * e_66896) / 6.0))), K2_66811, G21_66822, z_66820), Value(((std::sin(a2_66897) * w_66895) * 0.16)));
(void)({ const Value t142174 = c2_66813; const Value t142175 = element(t142174, (truthy(e_66896) ? TX(116) : TX(117))); ({ const Value t142176[] = {Value(X_66898), Y_66899}; call(t142175, t142174, t142176, uint32_t(2)); }); });
}
} }
(void)({ const Value t142177 = c2_66813; invoke(t142177, NM(184), SITE(97763), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t142178[] = {Value(true)}; call(swarm_66839, undefined, t142178, uint32_t(1)); });
(void)({ const Value t142179[] = {Value(true), Value(0.9)}; call(foot8_66840, undefined, t142179, uint32_t(2)); });
(void)({ const Value t142180 = get(self, NM(188), SITE(97764)); ({ const Value t142181[] = {c2_66813, ({ const Value t142182 = K2_66811; ({ const Value t142183[] = {get(q2_66812, NM(114), SITE(97765)), z_66820}; invoke(t142182, NM(323), SITE(97766), t142183, uint32_t(2)); }); }), Value((num(y02_66837) - (3.0 * m3_66821))), Value(((((num(get(q2_66812, NM(158), SITE(97767))) * 2.4) * slim4_66827) + 34.0) * m3_66821)), Value((((num(get(q2_66812, NM(158), SITE(97768))) * 0.8) + 12.0) * m3_66821)), soil_66832, Value((0.8 * dusty2_66838))}; invoke(t142180, NM(581), SITE(97769), t142181, uint32_t(7)); }); });
(void)({ const Value t142184 = c2_66813; invoke(t142184, NM(40), SITE(97770), nullptr, uint32_t(0)); });
return undefined;
}
// function 54914
Value w10607(const Call& c) { (void)c;   const double d_66848 = num(c.fn->held_()[0]); const double k_66849 = num(c.fn->held_()[1]); const double m3_66821 = num(c.fn->held_()[2]); const Value K2_66811 = c.fn->held_()[3]; const Value q2_66812 = c.fn->held_()[4]; const Value time_66818 = c.fn->held_()[5]; const Value z_66820 = c.fn->held_()[6]; const double slim4_66827 = num(c.fn->held_()[7]); const double H6_66823 = num(c.fn->held_()[8]); const double tip2_66826 = num(c.fn->held_()[9]); const Value G21_66822 = c.fn->held_()[10];  Value h4_66850 = c[0]; 
return listed({({ Value t142209 = f10602(h4_66850, K2_66811, q2_66812, time_66818, z_66820); add(t142209, Value((((d_66848 * k_66849) * f10604(h4_66850, q2_66812, slim4_66827, H6_66823, time_66818, tip2_66826)) * m3_66821))); }), f10603(h4_66850, K2_66811, G21_66822, z_66820)});
}
// fires 56242
Value w10716(const Call& c) { Globals& G = *now_; (void)c;     Value place9_67941 = c[0]; 
Value i_67942 = ({ const Value t144084[] = {place9_67941}; call(G.engineOf_124, undefined, t144084, uint32_t(1)); });
if (truthy(element(G.OWN5_1905, i_67942))) {
return element(G.OWN5_1905, i_67942);
}
const Value t144086 = listOf(({ const Value t144085 = element(G.ENGINES_1903, i_67942); truthy(t144085) ? t144085 : listed({Value(4.0), TX(1732)}); })); Value n3_67943 = element(t144086, 0.0); Value k_67944 = element(t144086, 1.0);
return ({ const Value t144088 = ({ Value t144087 = G.FIRES_1904; element(t144087, add(k_67944, n3_67943)); }); truthy(t144088) ? t144088 : TX(2); });
}
// function 56525
Value w10740(const Call& c) { (void)c;     Value p2_68026 = c[0]; 
return ({ const Value t144399 = p2_68026; ({ const Value t144400[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(7403), TX(7404)}; invoke(t144399, NM(158), SITE(99493), t144400, uint32_t(6)); }); });
}
// function 57779
Value w10865(const Call& c) { (void)c;   const Value raw_68436 = c.fn->held_()[0]; Box* w_68438 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* r_68439 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_68454 = c[0]; Value i_68455 = c[1]; 
return Value(Jmin(255.0, num(({ Value t145394 = add(v_68454, Value(({ double t145391 = ({ Value t145390 = element(raw_68436, i_68455); (num(t145390) * num(w_68438->v)); }); (t145391 * num(element(listed({Value(1.0), Value(0.95), Value(0.84)}), i_68455))); }))); add(t145394, Value(({ double t145393 = ({ double t145392 = (60.0 + (0.7 * num(element(raw_68436, i_68455)))); (t145392 * num(r_68439->v)); }); (t145393 * num(element(listed({Value(1.0), Value(0.12), Value(0.07)}), i_68455))); }))); }))));
}
// tarCol 57968
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_68643 = c[0]; Value q2_68644 = c[1]; 
return ({ const Value t145802[] = {K2_68643, q2_68644, Value((0.1 + (0.06 * (1.0 - num(get(get(K2_68643, NM(192), SITE(100417)), NM(352), SITE(100418)))))))}; call(G.mixc__2009, undefined, t145802, uint32_t(3)); });
}
// constructor 59761
Value w10953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_68894 = c[0]; Value s2_68895 = c[1]; Value site_68896 = c[2]; 
(void)({ const Value t146298 = n3_68894; set(self, NM(146), t146298, SITE(100698)); t146298; });
(void)({ const Value t146299 = s2_68895; set(self, NM(78), t146299, SITE(100699)); t146299; });
(void)({ const Value t146300 = site_68896; set(self, NM(1856), t146300, SITE(100700)); t146300; });
(void)({ const double t146301 = ((num(n3_68894) * G.G9_2105) + 4.0); set(self, NM(114), Value(t146301), SITE(100701)); t146301; });
(void)({ const Value t146302 = Value(array()); set(self, NM(202), t146302, SITE(100702)); t146302; });
(void)({ const Value t146303 = Value(array()); set(self, NM(157), t146303, SITE(100703)); t146303; });
(void)({ const Value t146304 = Value(array()); set(self, NM(288), t146304, SITE(100704)); t146304; });
(void)({ const Value t146305 = Value(array()); set(self, NM(1872), t146305, SITE(100705)); t146305; });
(void)({ const double t146306 = 0.0; set(self, NM(141), Value(t146306), SITE(100706)); t146306; });
(void)({ const Value t146307 = listed({add(get(self, NM(114), SITE(100707)), Value(12.0)), Value(0.0)}); set(self, NM(266), t146307, SITE(100708)); t146307; });
return self;
}
// man 59830
Value w10966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68968 = c[0]; Value d_68969 = c[1]; Value t146376 = c[2]; if (t146376.undef()) t146376 = Value(0.38); Value y_68970 = t146376; Value t146377 = c[3]; if (t146377.undef()) t146377 = Value(0.0); Value sit2_68971 = t146377; Value t146378 = c[4]; if (t146378.undef()) t146378 = Value((-1.0)); Value who3_68972 = t146378; 
double n3_68973 = double(i32(({ Value t146380 = ({ const Value t146379 = self; invoke(t146379, NM(158), SITE(100742), nullptr, uint32_t(0)); }); (num(t146380) * G.FANS_2085); })) | i32(0.0));
(void)({ const Value t146381 = get(self, NM(157), SITE(100743)); ({ const Value t146382[] = {listed({X_68968, d_68969, y_68970, (less(who3_68972, Value(0.0), 0) ? Value(n3_68973) : who3_68972), ({ const Value t146383 = self; invoke(t146383, NM(158), SITE(100744), nullptr, uint32_t(0)); }), ({ const Value t146384 = self; invoke(t146384, NM(158), SITE(100745), nullptr, uint32_t(0)); }), sit2_68971})}; invoke(t146381, NM(2), SITE(100746), t146382, uint32_t(1)); }); });
return undefined;
}
// function 61664
Value w11115(const Call& c) { (void)c;   const double s2_69970 = num(c.fn->held_()[0]); const double c2_69971 = num(c.fn->held_()[1]);  const Value t149022 = listOf(c[0]); Value t_69972 = element(t149022, 0.0); Value e_69973 = element(t149022, 1.0); 
return listed({Value(({ double t149023 = (s2_69970 * num(t_69972)); (t149023 + (c2_69971 * num(e_69973))); })), Value(({ double t149024 = (c2_69971 * num(t_69972)); (t149024 - (s2_69970 * num(e_69973))); }))});
}
// palewall 68039
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70750 = c[0]; Value i_70751 = c[1]; Value T6_70752 = c[2]; 
Value g_70753 = ({ const Value t150764 = K2_70750; ({ const Value t150765[] = {Value(0.3), get(T6_70752, NM(265), SITE(103050)), Value(3.2)}; invoke(t150764, NM(34), SITE(103051), t150765, uint32_t(3)); }); }); Value P15_70754 = f139(K2_70750, T6_70752, made(SHAPE(1428), {g_70753, Value((less(({ const Value t150766 = T6_70752; ({ const Value t150767[] = {Value(1.0)}; invoke(t150766, NM(158), SITE(103052), t150767, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_70755 = get(i_70751, NM(137), SITE(103053)); Value l_70756 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_70759 = 0.0;
for (; (e_70759 <= 34.0); (e_70759 = (e_70759 + 1.0))) {
{
double u_70760 = (e_70759 / 34.0);
(void)({ const Value t150769 = l_70756; ({ const Value t150770[] = {listed({Value(((-440.0) + (880.0 * u_70760))), Value(({ double t150773 = ((66.0 + (78.0 * Jpow(std::sin((u_70760 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t150771[] = {h4_70755, Value((60.0 + double(i32(e_70759) >> (u32(1.0) & 31))))}; call(G.hash_264, undefined, t150771, uint32_t(2)); }))))); (t150773 + (16.0 * num(({ const Value t150772[] = {h4_70755, Value((90.0 + e_70759))}; call(G.hash_264, undefined, t150772, uint32_t(2)); })))); }))})}; invoke(t150769, NM(2), SITE(103054), t150770, uint32_t(1)); }); });
}
} }
(void)({ const Value t150774 = l_70756; ({ const Value t150775[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t150774, NM(2), SITE(103055), t150775, uint32_t(2)); }); });
(void)({ const Value t150776 = P15_70754; ({ const Value t150777[] = {l_70756, ({ const Value t150778 = K2_70750; ({ const Value t150779[] = {({ const Value t150780 = G.PALE2_2231; ({ const Value t150781[] = {Value(function(w11231, "", 1, {}, 2))}; invoke(t150780, NM(16), SITE(103056), t150781, uint32_t(1)); }); }), Value(0.22)}; invoke(t150778, NM(310), SITE(103057), t150779, uint32_t(2)); }); })}; invoke(t150776, NM(275), SITE(103058), t150777, uint32_t(2)); }); });
Value v_70757 = Value(array());
{ double e_70762 = 0.0;
for (; (e_70762 < 24.0); (e_70762 = (e_70762 + 1.0))) {
{
double a3_70763 = ({ double t150784 = ((-410.0) + (e_70762 * 35.0)); (t150784 + (16.0 * num(({ const Value t150783[] = {h4_70755, Value((130.0 + e_70762))}; call(G.hash_264, undefined, t150783, uint32_t(2)); })))); }); double y_70764 = (30.0 + (60.0 * num(({ const Value t150785[] = {h4_70755, Value((160.0 + e_70762))}; call(G.hash_264, undefined, t150785, uint32_t(2)); }))));
(void)({ const Value t150786 = v_70757; ({ const Value t150787[] = {listed({listed({Value(a3_70763), Value(y_70764)}), listed({Value((a3_70763 + 3.0)), Value(((y_70764 + 26.0) + (26.0 * num(({ const Value t150788[] = {h4_70755, Value((190.0 + e_70762))}; call(G.hash_264, undefined, t150788, uint32_t(2)); })))))})})}; invoke(t150786, NM(2), SITE(103059), t150787, uint32_t(1)); }); });
}
} }
(void)({ const Value t150789 = P15_70754; ({ const Value t150790[] = {v_70757, ({ const Value t150791 = K2_70750; ({ const Value t150792[] = {G.BLACK2_467, Value(0.2)}; invoke(t150791, NM(263), SITE(103060), t150792, uint32_t(2)); }); }), Value(0.8)}; invoke(t150789, NM(276), SITE(103061), t150790, uint32_t(3)); }); });
double a2_70758 = (-400.0);
{ double e_70765 = 0.0;
for (; ((a2_70758 < 380.0) && (e_70765 < 9.0)); (e_70765 = (e_70765 + 1.0))) {
{
double u_70766 = ((a2_70758 + 420.0) / 840.0); double w_70767 = (70.0 + (130.0 * Jpow(num(({ const Value t150794 = T6_70752; ({ const Value t150795[] = {Value(7.0), Value(e_70765)}; invoke(t150794, NM(158), SITE(103062), t150795, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t150796[] = {K2_70750, P15_70754, Value((a2_70758 + (w_70767 / 2.0))), Value(w_70767), Value(((96.0 + (104.0 * std::sin((u_70766 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t150797 = T6_70752; ({ const Value t150798[] = {Value(8.0), Value(e_70765)}; invoke(t150797, NM(158), SITE(103063), t150798, uint32_t(2)); }); })))))), add(h4_70755, Value((e_70765 * 3.0)))}; call(G.tower2_2241, undefined, t150796, uint32_t(6)); });
(void)(a2_70758 = ({ double t150801 = a2_70758; (t150801 + (((w_70767 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t150799 = T6_70752; ({ const Value t150800[] = {Value(6.0), Value(e_70765)}; invoke(t150799, NM(158), SITE(103064), t150800, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t150802[] = {K2_70750, P15_70754, Value(500.0), Value(40.0), add(h4_70755, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2242, undefined, t150802, uint32_t(6)); });
return undefined;
}
// castlehotel 68213
Value w11243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70872 = c[0]; Value i_70873 = c[1]; Value T6_70874 = c[2]; 
Value P15_70875 = ({ const Value t151125[] = {K2_70872, T6_70874, made(SHAPE(1428), {({ const Value t151126 = K2_70872; ({ const Value t151127[] = {Value(0.6), get(T6_70874, NM(265), SITE(103250))}; invoke(t151126, NM(34), SITE(103251), t151127, uint32_t(2)); }); }), Value((less(({ const Value t151128 = T6_70874; ({ const Value t151129[] = {Value(1.0)}; invoke(t151128, NM(158), SITE(103252), t151129, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2238, undefined, t151125, uint32_t(3)); }); Value q2_70876 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_70877 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t151130 = P15_70875; ({ const Value t151131[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T6_70874, NM(1368), SITE(103253))}; invoke(t151130, NM(275), SITE(103254), t151131, uint32_t(2)); }); });
(void)({ const Value t151132 = P15_70875; ({ const Value t151133[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_70876}; invoke(t151132, NM(113), SITE(103255), t151133, uint32_t(5)); }); });
(void)({ const Value t151134 = P15_70875; ({ const Value t151135[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_70873, NM(137), SITE(103256))}; invoke(t151134, NM(284), SITE(103257), t151135, uint32_t(9)); }); });
(void)({ const Value t151136 = P15_70875; ({ const Value t151137[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t151138 = P15_70875; ({ const Value t151139[] = {s2_70877}; invoke(t151138, NM(279), SITE(103258), t151139, uint32_t(1)); }); })}; invoke(t151136, NM(275), SITE(103259), t151137, uint32_t(2)); }); });
for (Walk t151140(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t151140.next();) { const Value t151141 = listOf(t151140.now()); Value a2_70878 = element(t151141, 0.0); Value w_70879 = element(t151141, 1.0); Value h4_70880 = element(t151141, 2.0);
{
(void)({ const Value t151142 = P15_70875; ({ const Value t151143[] = {a2_70878, Value(6.0), w_70879, h4_70880, q2_70876}; invoke(t151142, NM(113), SITE(103260), t151143, uint32_t(5)); }); });
(void)({ const Value t151144 = P15_70875; ({ const Value t151145[] = {add(a2_70878, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_70879) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_70873, NM(137), SITE(103261)), a2_70878)}; invoke(t151144, NM(284), SITE(103262), t151145, uint32_t(9)); }); });
(void)({ const Value t151146 = P15_70875; ({ const Value t151147[] = {listed({listed({Value((num(a2_70878) - 0.6)), add(h4_70880, Value(6.0))}), listed({add(a2_70878, Value((num(w_70879) / 2.0))), add(h4_70880, Value(19.0))}), listed({add(add(a2_70878, w_70879), Value(0.6)), add(h4_70880, Value(6.0))})}), ({ const Value t151148 = P15_70875; ({ const Value t151149[] = {s2_70877}; invoke(t151148, NM(279), SITE(103263), t151149, uint32_t(1)); }); })}; invoke(t151146, NM(275), SITE(103264), t151147, uint32_t(2)); }); });
(void)({ const Value t151150 = P15_70875; ({ const Value t151151[] = {listed({listed({listed({add(a2_70878, Value((num(w_70879) / 2.0))), add(h4_70880, Value(19.0))}), listed({add(a2_70878, Value((num(w_70879) / 2.0))), add(h4_70880, Value(23.0))})})}), get(P15_70875, NM(269), SITE(103265)), Value(0.8)}; invoke(t151150, NM(276), SITE(103266), t151151, uint32_t(3)); }); });
}
}
{ double e_70881 = 0.0;
for (; (e_70881 < 8.0); (e_70881 = (e_70881 + 1.0))) {
{
Value a2_70882 = ({ Value t151153 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t151153, e_70881); });
(void)({ const Value t151154 = P15_70875; ({ const Value t151155[] = {a2_70882, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t151156 = T6_70874; ({ const Value t151157[] = {Value(7.0), Value(e_70881)}; invoke(t151156, NM(158), SITE(103267), t151157, uint32_t(2)); }); }))))), TX(119), Value(e_70881)}; invoke(t151154, NM(291), SITE(103268), t151155, uint32_t(5)); }); });
}
} }
(void)({ const Value t151158 = P15_70875; ({ const Value t151159[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t151158, NM(282), SITE(103269), t151159, uint32_t(3)); }); });
return undefined;
}
// function 68986
Value w11340(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_71372 = c.fn->held_()[0];  Value K2_71373 = c[0]; Value n3_71374 = c[1]; Value z_71375 = c[2]; Value i0_71376 = c[3]; Value N9_71377 = c[4]; Value x02_71378 = c[5]; Value dx_71379 = c[6]; Value SP_71380 = c[7]; Value Y_71381 = c[8]; 
(void)({ const Value t152394[] = {K2_71373, n3_71374, z_71375, i0_71376, N9_71377, x02_71378, dx_71379, SP_71380, Y_71381}; call(first4_71372, undefined, t152394, uint32_t(9)); });
Value sd_71382 = get(get(K2_71373, NM(150), SITE(104072)), NM(137), SITE(104073)); const Value t152395 = K2_71373; needObject(t152395); Value c2_71383 = get(t152395, NM(160), SITE(104074)); Value css12_71384 = get(t152395, NM(263), SITE(104075)); double m3_71385 = ({ Value t152396 = get(K2_71373, NM(202), SITE(104076)); (num(t152396) / num(add(z_71375, get(K2_71373, NM(314), SITE(104077))))); });
if (truthy(({ const Value t152398 = ({ const Value t152397[] = {K2_71373, TX(1704)}; call(G.has4_2289, undefined, t152397, uint32_t(2)); }); !truthy(t152398) ? t152398 : Value((equal(z_71375, Value(900.0)) || equal(z_71375, Value(1800.0)))); }))) {
(void)f170(K2_71373, n3_71374, z_71375, i0_71376, N9_71377, x02_71378, dx_71379, SP_71380, Y_71381, made(SHAPE(1438), {Value(function(w11341, "share", 2, {K2_71373, sd_71382, n3_71374}, 2)), Value((equal(z_71375, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_71375, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t152400 = ({ const Value t152399[] = {K2_71373, TX(1715)}; call(G.has4_2289, undefined, t152399, uint32_t(2)); }); !truthy(t152400) ? t152400 : Value(equal(z_71375, Value(1800.0))); }))) {
(void)f170(K2_71373, n3_71374, z_71375, i0_71376, N9_71377, x02_71378, dx_71379, SP_71380, Y_71381, made(SHAPE(1438), {Value(function(w11343, "share", 1, {sd_71382, K2_71373}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t152403 = ({ const Value t152402 = ({ const Value t152401[] = {K2_71373, TX(1715)}; call(G.has4_2289, undefined, t152401, uint32_t(2)); }); !truthy(t152402) ? t152402 : Value(less(get(K2_71373, NM(358), SITE(104078)), Value(0.5), 0)); }); !truthy(t152403) ? t152403 : Value((((equal(z_71375, Value(260.0)) || equal(z_71375, Value(480.0))) || equal(z_71375, Value(900.0))) || equal(z_71375, Value(1800.0)))); }))) {
{
double G21_71392 = (num(z_71375) * 0.2); double a2_71393 = (std::floor(((num(i0_71376) * num(dx_71379)) / G21_71392)) - 1.0); double b_71394 = (std::ceil(((num(add(i0_71376, N9_71377)) * num(dx_71379)) / G21_71392)) + 1.0); Value y02_71395 = ({ Value t152404 = get(get(K2_71373, NM(113), SITE(104079)), NM(8), SITE(104080)); add(t152404, get(get(K2_71373, NM(113), SITE(104081)), NM(203), SITE(104082))); });
(void)({ const Value t152405 = c2_71383; invoke(t152405, NM(180), SITE(104083), nullptr, uint32_t(0)); });
double any2_71396 = 0.0;
{ Box* g_71397 = box(Value(a2_71393));
for (bool t152406 = false;; t152406 = true) { if (t152406) { g_71397 = box(g_71397->v); (g_71397->v = Value((num(g_71397->v) + 1.0)));
 } if (!less(g_71397->v, Value(b_71394), 2)) break;
{
double X_71399 = (num(({ Value t152407 = g_71397->v; add(t152407, f11345(1.0, sd_71382, g_71397, n3_71374)); })) * G21_71392);
if ((less(f11345(0.0, sd_71382, g_71397, n3_71374), Value(0.5), 1) || less(({ const Value t152408 = get(K2_71373, NM(150), SITE(104084)); ({ const Value t152409[] = {Value(X_71399), Value(function(w11346, "", 1, {}, 2))}; invoke(t152408, NM(329), SITE(104085), t152409, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_71400 = ({ const Value t152410 = K2_71373; ({ const Value t152411[] = {Value(X_71399), z_71375}; invoke(t152410, NM(323), SITE(104086), t152411, uint32_t(2)); }); }); Value y_71401 = ({ Value t152416 = ({ const Value t152412 = K2_71373; ({ const Value t152413[] = {({ const Value t152414 = get(K2_71373, NM(79), SITE(104087)); ({ const Value t152415[] = {Value(X_71399), z_71375}; invoke(t152414, NM(54), SITE(104088), t152415, uint32_t(2)); }); }), z_71375}; invoke(t152412, NM(324), SITE(104089), t152413, uint32_t(2)); }); }); add(t152416, Value(((num(z_71375) * (0.02 + (0.045 * num(f11345(2.0, sd_71382, g_71397, n3_71374))))) * m3_71385))); }); double w_71402 = ((num(z_71375) * (0.03 + (0.05 * num(f11345(3.0, sd_71382, g_71397, n3_71374))))) * m3_71385); double h4_71403 = (w_71402 * (0.1 + (0.1 * num(f11345(4.0, sd_71382, g_71397, n3_71374)))));
if ((less(y_71401, y02_71395, 1) || (h4_71403 < 0.8))) {
continue;
}
(void)(any2_71396 = 1.0);
{ double e_71406 = 0.0;
for (; (e_71406 <= 9.0); (e_71406 = (e_71406 + 1.0))) {
{
double t_71407 = ({ double t152418 = (e_71406 / 9.0); (t152418 * G.TAU7_464); }); double k_71408 = (0.8 + (0.35 * num(({ const Value t152419[] = {sd_71382, g_71397->v, Value(Jmod(e_71406, 9.0))}; call(G.hash_264, undefined, t152419, uint32_t(3)); }))));
(void)({ const Value t152420 = c2_71383; const Value t152421 = element(t152420, (truthy(e_71406) ? TX(116) : TX(117))); ({ const Value t152422[] = {add(add(x_71400, Value(((std::cos(t_71407) * w_71402) * k_71408))), Value((h4_71403 * std::sin(t_71407)))), add(y_71401, Value(((std::sin(t_71407) * h4_71403) * k_71408)))}; call(t152421, t152420, t152422, uint32_t(2)); }); });
}
} }
(void)({ const Value t152423 = c2_71383; invoke(t152423, NM(185), SITE(104090), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_71396)) {
{
(void)({ const Value t152429 = ({ const Value t152424[] = {({ const Value t152425 = K2_71373; ({ const Value t152426[] = {z_71375, ({ const Value t152427 = get(K2_71373, NM(192), SITE(104091)); ({ const Value t152428[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t152427, NM(297), SITE(104092), t152428, uint32_t(1)); }); })}; invoke(t152425, NM(313), SITE(104093), t152426, uint32_t(2)); }); }), Value(0.85)}; call(css12_71384, undefined, t152424, uint32_t(2)); }); set(c2_71383, NM(27), t152429, SITE(104094)); t152429; });
(void)({ const Value t152430 = c2_71383; invoke(t152430, NM(182), SITE(104095), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t152432 = ({ const Value t152431[] = {K2_71373, TX(7667)}; call(G.has4_2289, undefined, t152431, uint32_t(2)); }); !truthy(t152432) ? t152432 : Value((((equal(z_71375, Value(260.0)) || equal(z_71375, Value(480.0))) || equal(z_71375, Value(900.0))) || equal(z_71375, Value(1800.0)))); }))) {
{
Value l_71409 = Value(array()); double gap3_71410 = (num(element(made(SHAPE(1807), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_71375)) * m3_71385); double rows5_71411 = (equal(z_71375, Value(260.0)) ? 5.0 : 7.0);
{ double q2_71412 = 0.0;
for (; (q2_71412 < rows5_71411); (q2_71412 = (q2_71412 + 1.0))) {
{
double G21_71413 = 14.0;
bool on13_71414 = false;
{ double i_71415 = 0.0;
for (; less(Value(i_71415), N9_71377, 0); (i_71415 = (i_71415 + 1.0))) {
{
double X_71416 = (num(add(i0_71376, Value(i_71415))) * num(dx_71379)); double g_71417 = std::floor((num(add(i0_71376, Value(i_71415))) / G21_71413)); bool yes_71418 = (less(({ const Value t152435[] = {sd_71382, Value((1680.0 + q2_71412)), Value(g_71417), n3_71374}; call(G.hash_264, undefined, t152435, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t152436 = get(K2_71373, NM(150), SITE(104096)); ({ const Value t152437[] = {Value(X_71416), Value(function(w11347, "", 1, {}, 2))}; invoke(t152436, NM(329), SITE(104097), t152437, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_71418) {
{
(void)(on13_71414 = false);
continue;
}
}
Value x_71419 = add(x02_71378, Value((i_71415 * num(SP_71380)))); Value y_71420 = ({ Value t152442 = ({ Value t152440 = element(Y_71381, i_71415); add(t152440, Value((gap3_71410 * ({ double t152439 = (q2_71412 + 0.6); (t152439 + (0.3 * num(({ const Value t152438[] = {sd_71382, Value(1685.0), Value(g_71417), Value(q2_71412)}; call(G.hash_264, undefined, t152438, uint32_t(4)); })))); })))); }); add(t152442, Value((1.6 * num(({ const Value t152441[] = {sd_71382, Value((1690.0 + q2_71412)), Value((X_71416 / (num(z_71375) * 0.1)))}; call(G.noise_265, undefined, t152441, uint32_t(3)); }))))); });
(void)({ const Value t152443 = l_71409; ({ const Value t152444[] = {listed({x_71419, y_71420, Value(on13_71414)})}; invoke(t152443, NM(2), SITE(104098), t152444, uint32_t(1)); }); });
(void)(on13_71414 = true);
}
} }
}
} }
(void)({ const Value t152445 = c2_71383; invoke(t152445, NM(180), SITE(104099), nullptr, uint32_t(0)); });
for (Walk t152446(l_71409); t152446.next();) { const Value t152447 = listOf(t152446.now()); Value x_71422 = element(t152447, 0.0); Value y_71423 = element(t152447, 1.0); Value on13_71424 = element(t152447, 2.0);
(void)({ const Value t152448 = c2_71383; const Value t152449 = element(t152448, (truthy(on13_71424) ? TX(116) : TX(117))); ({ const Value t152450[] = {x_71422, y_71423}; call(t152449, t152448, t152450, uint32_t(2)); }); });
}
(void)({ const Value t152458 = ({ const Value t152451[] = {({ const Value t152452 = K2_71373; ({ const Value t152453[] = {z_71375, ({ const Value t152454 = K2_71373; ({ const Value t152455[] = {({ const Value t152456 = get(K2_71373, NM(192), SITE(104100)); ({ const Value t152457[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t152456, NM(297), SITE(104101), t152457, uint32_t(1)); }); }), Value(0.5)}; invoke(t152454, NM(310), SITE(104102), t152455, uint32_t(2)); }); })}; invoke(t152452, NM(313), SITE(104103), t152453, uint32_t(2)); }); }), Value(0.62)}; call(css12_71384, undefined, t152451, uint32_t(2)); }); set(c2_71383, NM(179), t152458, SITE(104104)); t152458; });
(void)({ const double t152459 = Jmax(0.7, (1.1 * m3_71385)); set(c2_71383, NM(183), Value(t152459), SITE(104105)); t152459; });
(void)({ const Value t152460 = c2_71383; invoke(t152460, NM(184), SITE(104106), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t152462 = ({ const Value t152461[] = {K2_71373, TX(7667)}; call(G.has4_2289, undefined, t152461, uint32_t(2)); }); !truthy(t152462) ? t152462 : Value((equal(z_71375, Value(260.0)) || equal(z_71375, Value(150.0)))); }))) {
for (Walk t152463(({ const Value t152465 = (equal(z_71375, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t152465, NM(52), SITE(104107), nullptr, uint32_t(0)); })); t152463.next();) { const Value t152464 = listOf(t152463.now()); Value e_71425 = element(t152464, 0.0); Value zz_71426 = element(t152464, 1.0);
(void)f173(K2_71373, made(SHAPE(1437), {zz_71426, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_71426) / 46.0)) | i32(0.0)))), Value(function(w11348, "has", 1, {}, 2)), G.strip_2293}));
}
}
if (truthy(({ const Value t152467 = ({ const Value t152466[] = {K2_71373, TX(7667)}; call(G.has4_2289, undefined, t152466, uint32_t(2)); }); !truthy(t152467) ? t152467 : Value((equal(z_71375, Value(95.0)) || equal(z_71375, Value(68.0)))); }))) {
for (Walk t152468((equal(z_71375, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t152468.next();) { Value zz_71428 = t152468.now();
(void)f173(K2_71373, made(SHAPE(1437), {zz_71428, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_71375, Value(68.0)) ? 1.0 : 0.0))), Value(function(w11349, "has", 1, {}, 2)), G.strip_2293}));
}
}
if (truthy(({ const Value t152470 = ({ const Value t152469[] = {K2_71373, TX(2509)}; call(G.has4_2289, undefined, t152469, uint32_t(2)); }); !truthy(t152470) ? t152470 : Value(((equal(z_71375, Value(480.0)) || equal(z_71375, Value(900.0))) || equal(z_71375, Value(1800.0)))); }))) {
{
Value d_71431 = Value(array()); Value D10_71432 = Value(array());
{ double i_71438 = 0.0;
for (; less(Value(i_71438), N9_71377, 0); (i_71438 = (i_71438 + 1.0))) {
{
double X_71439 = (num(add(i0_71376, Value(i_71438))) * num(dx_71379)); Value w_71440 = f11350(X_71439, K2_71373); double v_71441 = (truthy(w_71440) ? Jmax(0.0, (num(add(({ Value t152474 = ({ const Value t152472[] = {sd_71382, add(Value(1700.0), n3_71374), Value((X_71439 / (num(z_71375) * 0.34)))}; call(G.noise_265, undefined, t152472, uint32_t(3)); }); add(t152474, Value((0.5 * num(({ const Value t152473[] = {sd_71382, add(Value(1705.0), n3_71374), Value((X_71439 / (num(z_71375) * 0.1)))}; call(G.noise_265, undefined, t152473, uint32_t(3)); }))))); }), w_71440)) - 0.42)) : 0.0);
(void)({ const Value t152475 = d_71431; ({ const Value t152476[] = {Value(v_71441)}; invoke(t152475, NM(2), SITE(104108), t152476, uint32_t(1)); }); });
(void)({ const Value t152477 = D10_71432; ({ const Value t152478[] = {Value(((((Jmin(1.0, (v_71441 * 1.7)) * (0.72 + (0.5 * num(({ const Value t152479[] = {sd_71382, add(Value(1707.0), n3_71374), Value((X_71439 / (num(z_71375) * 0.07)))}; call(G.noise_265, undefined, t152479, uint32_t(3)); }))))) * num(z_71375)) * 0.07) * m3_71385))}; invoke(t152477, NM(2), SITE(104109), t152478, uint32_t(1)); }); });
}
} }
Value base11_71433 = ({ const Value t152480 = K2_71373; ({ const Value t152481[] = {({ const Value t152482 = get(K2_71373, NM(192), SITE(104110)); ({ const Value t152483[] = {(truthy(({ const Value t152488[] = {K2_71373, TX(7668)}; call(G.has4_2289, undefined, t152488, uint32_t(2)); })) ? ({ const Value t152484 = K2_71373; ({ const Value t152485[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K2_71373, NM(309), SITE(104111))) * 0.7))}; invoke(t152484, NM(264), SITE(104112), t152485, uint32_t(3)); }); }) : ({ const Value t152486 = K2_71373; ({ const Value t152487[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K2_71373, NM(309), SITE(104113))) * 0.35))}; invoke(t152486, NM(264), SITE(104114), t152487, uint32_t(3)); }); }))}; invoke(t152482, NM(297), SITE(104115), t152483, uint32_t(1)); }); }), Value(0.45)}; invoke(t152480, NM(310), SITE(104116), t152481, uint32_t(2)); }); }); double R5_71434 = (equal(z_71375, Value(480.0)) ? 5.0 : (equal(z_71375, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_71444 = box(Value(0.0));
for (bool t152489 = false;; t152489 = true) { if (t152489) { e_71444 = box(e_71444->v); (e_71444->v = Value((num(e_71444->v) + 1.0)));
 } if (!less(e_71444->v, Value(R5_71434), 0)) break;
{
double a2_71445 = (-1.0);

(void)({ const Value t152490 = c2_71383; invoke(t152490, NM(180), SITE(104117), nullptr, uint32_t(0)); });
{ double i_71450 = 0.0;
for (; less(Value(i_71450), N9_71377, 2); (i_71450 = (i_71450 + 1.0))) {
{
if ((f11353(i_71450, N9_71377, d_71431, e_71444) && (a2_71445 < 0.0))) {
(void)(a2_71445 = i_71450);
}
if ((f11353(i_71450, N9_71377, d_71431, e_71444) || (a2_71445 < 0.0))) {
continue;
}
if ((({ double t152492 = i_71450; (t152492 - a2_71445); }) > 2.0)) {
{
(void)({ const Value t152493 = c2_71383; ({ const Value t152494[] = {add(x02_71378, Value((a2_71445 * num(SP_71380)))), f11354(a2_71445, Y_71381, D10_71432, e_71444, R5_71434)}; invoke(t152493, NM(187), SITE(104118), t152494, uint32_t(2)); }); });
{ double q2_71451 = (a2_71445 + 1.0);
for (; ({ double t152496 = q2_71451; (t152496 < i_71450); }); (q2_71451 = (q2_71451 + 1.0))) {
(void)({ const Value t152497 = c2_71383; ({ const Value t152498[] = {add(x02_71378, Value(((q2_71451 - 0.5) * num(SP_71380)))), Value(({ double t152501 = (num(({ Value t152499 = f11354(q2_71451, Y_71381, D10_71432, e_71444, R5_71434); add(t152499, f11354((q2_71451 - 1.0), Y_71381, D10_71432, e_71444, R5_71434)); })) / 2.0); (t152501 - (1.6 * ({ double t152500 = q2_71451; f11352(t152500, num(e_71444->v), d_71431, sd_71382, i0_71376, m3_71385); }))); })), add(x02_71378, Value((q2_71451 * num(SP_71380)))), Value(({ Value t152503 = f11354(q2_71451, Y_71381, D10_71432, e_71444, R5_71434); (num(t152503) - (0.2 * ({ double t152502 = q2_71451; f11352(t152502, num(e_71444->v), d_71431, sd_71382, i0_71376, m3_71385); }))); }))}; invoke(t152497, NM(243), SITE(104119), t152498, uint32_t(4)); }); });
} }
{ double q2_71452 = (i_71450 - 1.0);
for (; ({ double t152505 = q2_71452; (t152505 >= a2_71445); }); (q2_71452 = (q2_71452 - 1.0))) {
(void)({ const Value t152506 = c2_71383; ({ const Value t152507[] = {add(x02_71378, Value((q2_71452 * num(SP_71380)))), ({ Value t152510 = ({ Value t152508 = f11354(q2_71452, Y_71381, D10_71432, e_71444, R5_71434); add(t152508, Value((num(element(D10_71432, q2_71452)) / R5_71434))); }); add(t152510, Value(((0.5 + (2.4 * num(({ const Value t152509[] = {sd_71382, Value(1708.0), add(i0_71376, Value(q2_71452)), e_71444->v}; call(G.hash_264, undefined, t152509, uint32_t(4)); })))) * m3_71385))); })}; invoke(t152506, NM(186), SITE(104120), t152507, uint32_t(2)); }); });
} }
(void)({ const Value t152511 = c2_71383; invoke(t152511, NM(185), SITE(104121), nullptr, uint32_t(0)); });
}
}
(void)(a2_71445 = (-1.0));
}
} }
(void)({ const Value t152518 = ({ const Value t152512[] = {({ const Value t152513 = K2_71373; ({ const Value t152514[] = {z_71375, ({ const Value t152515 = K2_71373; ({ const Value t152516[] = {base11_71433, (truthy(double(i32(num(e_71444->v)) & i32(1.0))) ? G.BLACK2_467 : G.WHITE2_465), Value((truthy(double(i32(num(e_71444->v)) & i32(1.0))) ? 0.1 : ({ double t152517 = (0.035 * (R5_71434 - num(e_71444->v))); (t152517 * num(get(get(K2_71373, NM(192), SITE(104122)), NM(293), SITE(104123)))); })))}; invoke(t152515, NM(264), SITE(104124), t152516, uint32_t(3)); }); })}; invoke(t152513, NM(313), SITE(104125), t152514, uint32_t(2)); }); })}; call(css12_71384, undefined, t152512, uint32_t(1)); }); set(c2_71383, NM(27), t152518, SITE(104126)); t152518; });
(void)({ const Value t152519[] = {Value(function(w11355, "", 0, {c2_71383}, 2))}; call(G.plain_512, undefined, t152519, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t152521 = ({ const Value t152520[] = {K2_71373, TX(7668)}; call(G.has4_2289, undefined, t152520, uint32_t(2)); }); !truthy(t152521) ? t152521 : Value(equal(z_71375, Value(53.0))); }))) {
(void)f173(K2_71373, made(SHAPE(1391), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w11356, "has", 1, {}, 2)), G.shore_2292}));
}
return undefined;
}
// function 69646
Value w11414(const Call& c) { (void)c;     Value __71645 = c[0]; Value e_71646 = c[1]; 
return listed({add(Value((-4.0)), e_71646), Value((2.1 - (0.3 * std::sin(((num(e_71646) / 8.0) * M_PI)))))});
}
// kerbstones 69909
Value w11439(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71789 = c[0]; Value q2_71790 = c[1]; Value T6_71791 = c[2]; 
Value P15_71792 = f139(K2_71789, T6_71791, undefined);
{ double e_71793 = 0.0;
for (; (e_71793 < 12.0); (e_71793 = (e_71793 + 1.0))) {
{
const Value t153198 = listOf(({ const Value t153195 = T6_71791; ({ const Value t153196[] = {({ Value t153197 = get(q2_71790, NM(78), SITE(104571)); add(t153197, Value(((e_71793 - 5.5) * 3.2))); })}; invoke(t153195, NM(54), SITE(104572), t153196, uint32_t(1)); }); })); Value x_71794 = element(t153198, 0.0); Value y_71795 = element(t153198, 1.0); Value Q6_71796 = f139(K2_71789, ({ Obj* t153199 = object(3); copyInto(t153199, T6_71791); t153199->put(NM(7), x_71794); t153199->put(NM(8), y_71795); Value{t153199}; }), undefined); double h4_71797 = (0.75 + (0.2 * num(({ const Value t153200[] = {get(q2_71790, NM(141), SITE(104573)), Value(e_71793)}; call(G.hash_264, undefined, t153200, uint32_t(2)); }))));
(void)({ const Value t153201 = Q6_71796; ({ const Value t153202[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_71797 * 0.8))}), listed({Value((-0.1)), Value(h4_71797)}), listed({Value(0.12), Value((h4_71797 * 0.98))}), listed({Value(0.22), Value((h4_71797 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t153201, NM(275), SITE(104574), t153202, uint32_t(2)); }); });
if (less(get(K2_71789, NM(358), SITE(104575)), Value(0.3), 1)) {
(void)({ const Value t153203 = Q6_71796; ({ const Value t153204[] = {Value((-0.2)), Value((h4_71797 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t153203, NM(113), SITE(104576), t153204, uint32_t(6)); }); });
}
}
} }
(void)({ P15_71792; undefined; });
return undefined;
}
// disc 69962
Value f11446(double a2_71830, Value P15_71827) { 
(void)({ const Value t153285 = P15_71827; ({ const Value t153286[] = {Value((a2_71830 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t153285, NM(113), SITE(104636), t153286, uint32_t(5)); }); });
(void)({ const Value t153287 = P15_71827; ({ const Value t153288[] = {listed({listed({listed({Value(a2_71830), Value(0.2)}), listed({Value((a2_71830 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t153287, NM(276), SITE(104637), t153288, uint32_t(3)); }); });
return undefined;
}
// species 70129
Value w11462(const Call& c) { (void)c;     Value r_71889 = c[0]; 
return (less(r_71889, Value(0.4), 0) ? listed({TX(119), Value(10.0), Value(20.0)}) : (less(r_71889, Value(0.85), 0) ? listed({TX(91), Value(6.0), Value(12.0)}) : listed({TX(97), Value(1.2), Value(2.4)})));
}
// pen4 70460
Value w11490(const Call& c) { (void)c;     Value K2_71965 = c[0]; Value x_71966 = c[1]; Value y_71967 = c[2]; Value m3_71968 = c[3]; Value ink2_71969 = c[4]; Value t153630 = c[5]; if (t153630.undef()) t153630 = Value(1.0); Value dir_71970 = t153630; 
const Value t153631 = K2_71965; needObject(t153631); Value c2_71971 = get(t153631, NM(160), SITE(104844)); Value X_71972 = Value(function(w11491, "X", 1, {x_71966, m3_71968, dir_71970}, 2)); Value Y_71973 = Value(function(w11492, "Y", 1, {y_71967, m3_71968}, 2));
return made(SHAPE(1834), {X_71972, Y_71973, m3_71968, ink2_71969, dir_71970, Value(function(w11493, "area", 2, {c2_71971, X_71972, Y_71973, ink2_71969, x_71966, m3_71968, dir_71970, y_71967}, 0)), Value(function(w11494, "lines", 3, {c2_71971, X_71972, Y_71973, ink2_71969, x_71966, m3_71968, dir_71970, y_71967}, 0)), Value(function(w11495, "box", 6, {}, 0)), Value(function(w11496, "disc", 5, {c2_71971, X_71972, Y_71973, m3_71968, ink2_71969, x_71966, dir_71970, y_71967}, 0)), Value(function(w11497, "text", 5, {m3_71968, K2_71965, c2_71971, X_71972, Y_71973, x_71966, dir_71970, y_71967}, 0))});
}
// rockdome 74336
Value w11806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73503 = c[0]; Value i_73504 = c[1]; Value T6_73505 = c[2]; 
Value P15_73506 = ({ const Value t157266[] = {K2_73503, T6_73505, made(SHAPE(1428), {({ const Value t157267 = K2_73503; ({ const Value t157268[] = {Value(0.62), get(T6_73505, NM(265), SITE(107025))}; invoke(t157267, NM(34), SITE(107026), t157268, uint32_t(2)); }); }), Value((less(({ const Value t157269 = T6_73505; ({ const Value t157270[] = {Value(1.0)}; invoke(t157269, NM(158), SITE(107027), t157270, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t157266, uint32_t(3)); }); Value s2_73507 = get(i_73504, NM(137), SITE(107028)); Value l_73508 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_73510 = 0.0;
for (; (e_73510 <= 18.0); (e_73510 = (e_73510 + 1.0))) {
{
double u_73511 = (e_73510 / 18.0);
(void)({ const Value t157272 = l_73508; ({ const Value t157273[] = {listed({Value(((-74.0) + (150.0 * u_73511))), Value(({ double t157276 = ((52.0 * Jpow(std::sin((M_PI * ((u_73511 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t157274[] = {s2_73507, Value(double(i32(e_73510) >> (u32(1.0) & 31)))}; call(G.hash_264, undefined, t157274, uint32_t(2)); }))))); (t157276 + (2.0 * num(({ const Value t157275[] = {s2_73507, Value(e_73510), Value(3.0)}; call(G.hash_264, undefined, t157275, uint32_t(3)); })))); }))})}; invoke(t157272, NM(2), SITE(107029), t157273, uint32_t(1)); }); });
}
} }
(void)({ const Value t157277 = l_73508; ({ const Value t157278[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t157277, NM(2), SITE(107030), t157278, uint32_t(2)); }); });
(void)({ const Value t157279 = P15_73506; ({ const Value t157280[] = {l_73508, ({ const Value t157281 = K2_73503; ({ const Value t157282[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t157281, NM(310), SITE(107031), t157282, uint32_t(2)); }); })}; invoke(t157279, NM(275), SITE(107032), t157280, uint32_t(2)); }); });
(void)({ const Value t157283[] = {K2_73503, P15_73506, l_73508, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade4_2524, undefined, t157283, uint32_t(5)); });
Value c2_73509 = Value(array());
{ double e_73512 = 0.0;
for (; (e_73512 < 7.0); (e_73512 = (e_73512 + 1.0))) {
{
double a2_73513 = ({ double t157286 = ((-56.0) + (e_73512 * 18.0)); (t157286 + (8.0 * num(({ const Value t157285[] = {s2_73507, Value(e_73512), Value(5.0)}; call(G.hash_264, undefined, t157285, uint32_t(3)); })))); }); double top3_73514 = (44.0 * std::cos((a2_73513 / 60.0)));
(void)({ const Value t157287 = c2_73509; ({ const Value t157288[] = {listed({listed({Value(a2_73513), Value(top3_73514)}), listed({Value((a2_73513 + (3.0 * (num(({ const Value t157289[] = {s2_73507, Value(e_73512), Value(6.0)}; call(G.hash_264, undefined, t157289, uint32_t(3)); })) - 0.5)))), Value((top3_73514 * 0.55))}), listed({Value((a2_73513 + (6.0 * (num(({ const Value t157290[] = {s2_73507, Value(e_73512), Value(7.0)}; call(G.hash_264, undefined, t157290, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t157287, NM(2), SITE(107033), t157288, uint32_t(1)); }); });
}
} }
(void)({ const Value t157291 = P15_73506; ({ const Value t157292[] = {c2_73509, ({ const Value t157293 = K2_73503; ({ const Value t157294[] = {get(get(K2_73503, NM(192), SITE(107034)), NM(79), SITE(107035)), Value(0.36)}; invoke(t157293, NM(263), SITE(107036), t157294, uint32_t(2)); }); }), Value(1.0)}; invoke(t157291, NM(276), SITE(107037), t157292, uint32_t(3)); }); });
(void)({ const Value t157295 = P15_73506; ({ const Value t157296[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t157297 = K2_73503; ({ const Value t157298[] = {get(get(K2_73503, NM(192), SITE(107038)), NM(79), SITE(107039)), Value(0.22)}; invoke(t157297, NM(263), SITE(107040), t157298, uint32_t(2)); }); }), Value(0.9)}; invoke(t157295, NM(276), SITE(107041), t157296, uint32_t(3)); }); });
{ double e_73515 = 0.0;
for (; (e_73515 < 9.0); (e_73515 = (e_73515 + 1.0))) {
(void)({ const Value t157300[] = {K2_73503, P15_73506, Value(({ double t157302 = ((-78.0) + (e_73515 * 19.0)); (t157302 + (6.0 * num(({ const Value t157301[] = {s2_73507, Value(e_73515), Value(9.0)}; call(G.hash_264, undefined, t157301, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t157303[] = {s2_73507, Value(e_73515), Value(10.0)}; call(G.hash_264, undefined, t157303, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t157304[] = {s2_73507, Value(e_73515), Value(11.0)}; call(G.hash_264, undefined, t157304, uint32_t(3)); }))))), add(s2_73507, Value((e_73515 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2522, undefined, t157300, uint32_t(8)); });
} }
if (truthy(({ const Value t157306 = ({ const Value t157305[] = {K2_73503}; call(G.day6_2512, undefined, t157305, uint32_t(1)); }); !truthy(t157306) ? t157306 : Value(less(get(P15_73506, NM(265), SITE(107042)), Value(0.55), 1)); }))) {
{ double e_73516 = 0.0;
for (; (e_73516 < 2.0); (e_73516 = (e_73516 + 1.0))) {
{
double b_73517 = ({ double t157309 = (14.0 + (e_73516 * 13.0)); (t157309 + (3.0 * std::sin(({ double t157308 = (num(get(K2_73503, NM(154), SITE(107043))) * 0.05); (t157308 + e_73516); })))); }); double a2_73518 = ((-20.0) + (e_73516 * 2.0));
(void)({ const Value t157310 = P15_73506; ({ const Value t157311[] = {listed({listed({listed({Value(a2_73518), Value(b_73517)}), listed({Value((a2_73518 + 0.3)), Value((b_73517 + 1.5))})})}), (truthy(e_73516) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t157310, NM(276), SITE(107044), t157311, uint32_t(3)); }); });
(void)({ const Value t157312 = P15_73506; ({ const Value t157313[] = {listed({listed({listed({Value(a2_73518), Value((b_73517 + 1.4))}), listed({Value((a2_73518 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t157312, NM(276), SITE(107045), t157313, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// haulroad 75338
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74095 = c[0]; Value i_74096 = c[1]; Value T6_74097 = c[2]; 
Value P15_74098 = ({ const Value t159030[] = {K2_74095, T6_74097, made(SHAPE(260), {Value((less(({ const Value t159031 = T6_74097; ({ const Value t159032[] = {Value(1.0)}; invoke(t159031, NM(158), SITE(108095), t159032, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t159030, uint32_t(3)); });
(void)({ const Value t159033 = P15_74098; ({ const Value t159034[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t159035 = K2_74095; ({ const Value t159036[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t159035, NM(310), SITE(108096), t159036, uint32_t(2)); }); })}; invoke(t159033, NM(275), SITE(108097), t159034, uint32_t(2)); }); });
(void)({ const Value t159037 = P15_74098; ({ const Value t159038[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t159039 = K2_74095; ({ const Value t159040[] = {({ const Value t159041 = get(K2_74095, NM(192), SITE(108098)); ({ const Value t159042[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t159041, NM(297), SITE(108099), t159042, uint32_t(1)); }); }), Value(0.6)}; invoke(t159039, NM(263), SITE(108100), t159040, uint32_t(2)); }); }), Value(1.0)}; invoke(t159037, NM(276), SITE(108101), t159038, uint32_t(3)); }); });
{ double e_74099 = 0.0;
for (; (e_74099 < 2.0); (e_74099 = (e_74099 + 1.0))) {
{
double d_74100 = (truthy(e_74099) ? (-1.0) : 1.0); Value x_74101 = ({ const Value t159044[] = {K2_74095, Value(250.0), Value(6.0), ({ const Value t159045 = T6_74097; ({ const Value t159046[] = {Value((3.0 + e_74099))}; invoke(t159045, NM(158), SITE(108102), t159046, uint32_t(1)); }); }), Value(d_74100)}; call(G.run_472, undefined, t159044, uint32_t(5)); });
if ((std::fabs(num(x_74101)) > 82.0)) {
continue;
}
double al_74102 = (1.0 - num(({ const Value t159047[] = {Value(std::fabs(num(x_74101))), Value(66.0), Value(82.0)}; call(G.ease_263, undefined, t159047, uint32_t(3)); })));
(void)({ const Value t159048 = get(K2_74095, NM(160), SITE(108103)); const Value t159050 = get(t159048, NM(30), SITE(108104)); const double t159051 = (num(t159050) * al_74102); set(t159048, NM(30), Value(t159051), SITE(108105)); t159051; });
(void)({ double t159052 = (4.6 + (num(x_74101) * 0.012)); f2869(P15_74098, x_74101, t159052, d_74100, !truthy(e_74099)); });
(void)({ const Value t159053 = get(K2_74095, NM(160), SITE(108106)); const Value t159055 = get(t159053, NM(30), SITE(108107)); const double t159056 = (num(t159055) / ({ const double t159057 = al_74102; truthy(t159057) ? t159057 : 1.0; })); set(t159053, NM(30), Value(t159056), SITE(108108)); t159056; });
}
} }
(void)({ const Value t159058 = P15_74098; ({ const Value t159059[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t159058, NM(113), SITE(108109), t159059, uint32_t(5)); }); });
(void)({ const Value t159060 = P15_74098; ({ const Value t159061[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t159060, NM(287), SITE(108110), t159061, uint32_t(4)); }); });
return undefined;
}
// cottontail 75866
Value w11962(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74469 = c[0]; Value q2_74470 = c[1]; 
(void)({ const Value t159979[] = {K2_74469, q2_74470, TX(1071), Value(2.0), Value(2.4), made(SHAPE(1877), {listed({TX(8197), TX(8198)}), Value(0.8), Value(1.0)})}; call(G.flock_2547, undefined, t159979, uint32_t(6)); });
return undefined;
}
// oldwreck 76281
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74707 = c[0]; Value q2_74708 = c[1]; Value T6_74709 = c[2]; 
if (!truthy(({ const Value t160554[] = {K2_74707, q2_74708}; call(G.byWater_2532, undefined, t160554, uint32_t(2)); }))) {
return undefined;
}
Value P15_74710 = f139(K2_74707, T6_74709, undefined);
(void)({ const Value t160555 = P15_74710; ({ const Value t160556[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t160555, NM(275), SITE(109070), t160556, uint32_t(2)); }); });
(void)({ const Value t160557 = P15_74710; ({ const Value t160558[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t160557, NM(275), SITE(109071), t160558, uint32_t(2)); }); });
(void)({ const Value t160559 = P15_74710; ({ const Value t160560[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t160559, NM(275), SITE(109072), t160560, uint32_t(3)); }); });
(void)({ const Value t160561 = P15_74710; ({ const Value t160562[] = {({ const Value t160563 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t160564[] = {Value(function(w12007, "", 1, {}, 2))}; invoke(t160563, NM(16), SITE(109073), t160564, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t160561, NM(276), SITE(109074), t160562, uint32_t(3)); }); });
(void)({ const Value t160565 = P15_74710; ({ const Value t160566[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t160565, NM(275), SITE(109075), t160566, uint32_t(3)); }); });
if (truthy(({ const Value t160570 = ({ const Value t160567[] = {K2_74707}; call(G.out5_2534, undefined, t160567, uint32_t(1)); }); !truthy(t160570) ? t160570 : Value(less(({ const Value t160568 = T6_74709; ({ const Value t160569[] = {Value(1.0)}; invoke(t160568, NM(158), SITE(109076), t160569, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t160571[] = {K2_74707, q2_74708, Value((-6.4)), made(SHAPE(286), {TX(978), Value(1.0)})}; call(G.one4_2537, undefined, t160571, uint32_t(4)); });
}
return undefined;
}
// warm10 77765
Value w12144(const Call& c) { Globals& G = *now_; (void)c;     Value e_75528 = c[0]; 
return ({ const Value t162716 = ({ const Value t162715[] = {e_75528}; call(G.day9_2573, undefined, t162715, uint32_t(1)); }); !truthy(t162716) ? t162716 : Value(less(get(get(e_75528, NM(151), SITE(110418)), NM(135), SITE(110419)), Value(9.0), 1)); });
}
// each 78756
Value w12254(const Call& c) { (void)c;   const Value K2_75995 = c.fn->held_()[0]; const Value l_75999 = c.fn->held_()[1]; const Value T6_75997 = c.fn->held_()[2];  Value j_76002 = c[0]; 
return made(SHAPE(1934), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_75995, NM(154), SITE(110605))) * 0.7)), j_76002)))))), Value((equal(element(l_75999, j_76002), TX(1508)) ? (0.86 + (0.22 * num(({ const Value t163289 = T6_75997; ({ const Value t163290[] = {add(Value(20.0), j_76002)}; invoke(t163289, NM(158), SITE(110606), t163290, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t163291 = T6_75997; ({ const Value t163292[] = {add(Value(20.0), j_76002)}; invoke(t163291, NM(158), SITE(110607), t163292, uint32_t(1)); }); }))))))});
}
// function 79540
Value w12377(const Call& c) { (void)c;   const Value K2_76592 = c.fn->held_()[0]; const Value i_76593 = c.fn->held_()[1];   
{ double j_76596 = 0.0;
for (; (j_76596 < 3.0); (j_76596 = (j_76596 + 1.0))) {
(void)({ const Value t164946 = K2_76592; ({ const Value t164947[] = {TX(8355), Value(({ double t164948 = (num(get(i_76593, NM(78), SITE(111671))) - 3.0); (t164948 + (j_76596 * 2.8)); })), Value((num(get(i_76593, NM(139), SITE(111672))) - 1.0)), made(SHAPE(1948), {Value((truthy(double(i32(j_76596) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t164949 = get(K2_76592, NM(154), SITE(111673)); add(t164949, Value(j_76596)); })})}; invoke(t164946, NM(1114), SITE(111674), t164947, uint32_t(4)); }); });
} }
return undefined;
}
// lit8 80502
Value f12439(Value q2_76993, Value K2_76978, Value T6_76981, Value L5_76989) { 
return ({ const Value t166337 = K2_76978; ({ const Value t166338[] = {({ const Value t166339 = K2_76978; ({ const Value t166340[] = {({ const Value t166341 = T6_76981; ({ const Value t166342[] = {q2_76993}; invoke(t166341, NM(832), SITE(112615), t166342, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_76989, NM(224), SITE(112616)))))}; invoke(t166339, NM(264), SITE(112617), t166340, uint32_t(3)); }); })}; invoke(t166337, NM(263), SITE(112618), t166338, uint32_t(1)); }); });
}
// function 80607
Value w12463(const Call& c) { (void)c;   const Value X_77075 = c.fn->held_()[0]; const Value z_77076 = c.fn->held_()[1]; const Value n3_77074 = c.fn->held_()[2]; const Value o_77077 = c.fn->held_()[3];  Value K3_77078 = c[0]; 
return f12458(K3_77078, X_77075, z_77076, Value(function(w12464, "", 0, {K3_77078, n3_77074, X_77075, z_77076, o_77077}, 2)));
}
// frond 81413
Value w12570(const Call& c) { Globals& G = *now_; (void)c;     Value x_77457 = c[0]; Value y_77458 = c[1]; Value a2_77459 = c[2]; Value len3_77460 = c[3]; Value drop4_77461 = c[4]; Value w_77462 = c[5]; Value t167507 = c[6]; if (t167507.undef()) t167507 = Value(4.0); Value cut3_77463 = t167507; 
Value up6_77464 = Value(array()); Value lo_77465 = Value(array()); double n3_77466 = (truthy(G.FINE2_2719) ? 7.0 : 3.0);
{ double i_77467 = 0.0;
for (; (i_77467 <= n3_77466); (i_77467 = (i_77467 + 1.0))) {
{
double u_77468 = (i_77467 / n3_77466); Value px3_77469 = add(x_77457, Value(((std::cos(num(a2_77459)) * num(len3_77460)) * u_77468))); double py2_77470 = ({ Value t167509 = add(y_77458, Value(((std::sin(num(a2_77459)) * num(len3_77460)) * u_77468))); (num(t167509) - ((num(drop4_77461) * u_77468) * u_77468)); }); double k_77471 = (num(w_77462) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_77468 * 0.95))))));
(void)({ const Value t167510 = up6_77464; ({ const Value t167511[] = {listed({px3_77469, Value((py2_77470 + (k_77471 * 0.35)))})}; invoke(t167510, NM(2), SITE(113326), t167511, uint32_t(1)); }); });
(void)({ const Value t167512 = lo_77465; ({ const Value t167513[] = {listed({px3_77469, Value((py2_77470 - (k_77471 * (truthy(({ const Value t167514 = cut3_77463; !truthy(t167514) ? t167514 : Value(Jmod(i_77467, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t167512, NM(2), SITE(113327), t167513, uint32_t(1)); }); });
}
} }
return ({ Arr* t167515 = array(2); spread(t167515, up6_77464); spread(t167515, ({ const Value t167516 = lo_77465; invoke(t167516, NM(222), SITE(113328), nullptr, uint32_t(0)); })); Value{t167515}; });
}
// function 81578
Value w12586(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77587 = c.fn->held_()[0]; const double y02_77588 = num(c.fn->held_()[1]); const Value bark2_77590 = c.fn->held_()[2]; const Value m3_77591 = c.fn->held_()[3];  const Value t167721 = listOf(c[0]); Value a2_77593 = element(t167721, 0.0); Value b_77594 = element(t167721, 1.0); Value i_77595 = c[1]; 
Value x_77596 = add(a2_77593, Value((0.05 * (num(({ const Value t167722[] = {s2_77587, i_77595, Value(2.0)}; call(G.hash_264, undefined, t167722, uint32_t(3)); })) - 0.5)))); double y_77597 = Jmin(0.95, num(add(b_77594, Value((0.05 * (num(({ const Value t167723[] = {s2_77587, i_77595, Value(3.0)}; call(G.hash_264, undefined, t167723, uint32_t(3)); })) - 0.5)))))); double kx2_77598 = (num(x_77596) * 0.5); Value ky2_77599 = ({ const Value t167724[] = {Value(y02_77588), Value(y_77597), Value(0.55)}; call(G.mix3_261, undefined, t167724, uint32_t(3)); });
if ((!equal(i_77595, Value(4.0)) && !equal(i_77595, Value(5.0)))) {
(void)({ const Value t167725 = bark2_77590; ({ const Value t167726[] = {({ const Value t167727[] = {Value(0.0), Value(y02_77588), Value(kx2_77598), ky2_77599, Value(0.013), Value(0.009)}; call(G.stick3_2718, undefined, t167727, uint32_t(6)); }), ({ const Value t167728[] = {Value(kx2_77598), ky2_77599, x_77596, Value(y_77597), Value(0.009), Value(0.004)}; call(G.stick3_2718, undefined, t167728, uint32_t(6)); })}; invoke(t167725, NM(2), SITE(113382), t167726, uint32_t(2)); }); });
}
double r_77600 = (0.085 + (0.035 * num(({ const Value t167729[] = {s2_77587, i_77595, Value(4.0)}; call(G.hash_264, undefined, t167729, uint32_t(3)); }))));
(void)({ const Value t167730 = m3_77591; ({ const Value t167731[] = {({ const Value t167732[] = {add(Value((num(s2_77587) * 9.0)), i_77595), x_77596, Value(y_77597), Value(r_77600), Value((r_77600 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_2721, undefined, t167732, uint32_t(7)); }), ({ const Value t167733[] = {add(Value((num(s2_77587) * 5.0)), i_77595), add(x_77596, Value((((less(({ const Value t167734[] = {s2_77587, i_77595, Value(5.0)}; call(G.hash_264, undefined, t167734, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r_77600) * 0.9))), Value((y_77597 - 0.035)), Value((r_77600 * 0.62)), Value((r_77600 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t167733, uint32_t(7)); })}; invoke(t167730, NM(2), SITE(113383), t167731, uint32_t(2)); }); });
return undefined;
}
// farmer 82223
Value w12617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77657 = c[0]; Value X_77658 = c[1]; Value z_77659 = c[2]; Value seed2_77660 = c[3]; Value t167879 = c[4]; if (t167879.undef()) t167879 = Value(object()); Value o_77661 = t167879; 
Value f3_77662 = ({ Value t167881 = G.FIELD_362; element(t167881, ({ const Value t167880[] = {get(K2_77657, NM(150), SITE(113477)), get(K2_77657, NM(78), SITE(113478))}; call(G.peopleAt_342, undefined, t167880, uint32_t(2)); })); });
(void)({ const Value t167882 = K2_77657; ({ const Value t167883[] = {X_77658, z_77659, ({ Obj* t167884 = object(3); copyInto(t167884, ({ const Value t167885 = K2_77657; ({ const Value t167886[] = {seed2_77660}; invoke(t167885, NM(379), SITE(113479), t167886, uint32_t(1)); }); })); copyInto(t167884, ({ const Value t167888 = f3_77662; !truthy(t167888) ? t167888 : made(SHAPE(1989), {f3_77662, (equal(f3_77662, Value(2.0)) ? TX(1101) : ({ Value t167887 = listed({TX(8432), TX(7262), TX(1064), TX(8433)}); element(t167887, double(i32(num(seed2_77660)) & i32(3.0))); }))}); })); copyInto(t167884, o_77661); Value{t167884}; })}; invoke(t167882, NM(157), SITE(113480), t167883, uint32_t(3)); }); });
const Value t167890 = listOf(({ const Value t167889[] = {K2_77657, X_77658, z_77659}; call(G.foot4_2754, undefined, t167889, uint32_t(3)); })); Value x_77663 = element(t167890, 0.0); Value y_77664 = element(t167890, 1.0); Value m3_77665 = element(t167890, 2.0); Value k_77666 = ({ const Value t167891 = get(o_77661, NM(164), SITE(113481)); truthy(t167891) ? t167891 : Value(1.0); }); bool w_77667 = equal(get(o_77661, NM(144), SITE(113482)), TX(979)); bool s2_77668 = equal(get(o_77661, NM(144), SITE(113483)), TX(1224));
(void)({ const Value t167892[] = {K2_77657, add(x_77663, Value((((num(({ const Value t167893 = get(o_77661, NM(145), SITE(113484)); truthy(t167893) ? t167893 : Value(1.0); })) * (w_77667 ? 0.17 : 0.02)) * num(m3_77665)) * num(k_77666)))), y_77664, Value((num(m3_77665) * num(k_77666))), Value((s2_77668 ? 1.32 : 1.74)), Value(0.27), z_77659}; call(G.cone4_2752, undefined, t167892, uint32_t(7)); });
return undefined;
}
// street2 82291
Value w12624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77708 = c[0]; Value i_77709 = c[1]; Value T6_77710 = c[2]; Value w_77711 = c[3]; Value t167955 = c[4]; if (t167955.undef()) t167955 = Value(1.0); Value dir_77712 = t167955; 
Value y_77713 = (truthy(({ const Value t167963 = get(({ const Value t167961 = get(K2_77708, NM(150), SITE(113532)); ({ const Value t167962[] = {get(i_77709, NM(78), SITE(113533)), Value(12.0)}; invoke(t167961, NM(54), SITE(113534), t167962, uint32_t(2)); }); }), NM(130), SITE(113535)); !truthy(t167963) ? t167963 : Value(less(get(i_77709, NM(139), SITE(113536)), Value(90.0), 0)); })) ? Value(({ Value t167960 = get(T6_77710, NM(8), SITE(113525)); Jmin(num(t167960), num(({ const Value t167956 = K2_77708; ({ const Value t167957[] = {({ const Value t167958 = get(K2_77708, NM(150), SITE(113526)); ({ const Value t167959[] = {get(i_77709, NM(78), SITE(113527))}; invoke(t167958, NM(42), SITE(113528), t167959, uint32_t(1)); }); }), get(i_77709, NM(139), SITE(113529))}; invoke(t167956, NM(324), SITE(113530), t167957, uint32_t(2)); }); }))); })) : get(T6_77710, NM(8), SITE(113531))); Value P15_77714 = ({ const Value t167964[] = {K2_77708, get(T6_77710, NM(114), SITE(113537)), add(y_77713, Value(1.0)), get(T6_77710, NM(265), SITE(113538)), get(T6_77710, NM(49), SITE(113539)), dir_77712}; call(G.pen5_2707, undefined, t167964, uint32_t(6)); });
if (less(y_77713, Value((num(get(T6_77710, NM(8), SITE(113540))) - 1.0)), 0)) {
(void)({ const Value t167965 = P15_77714; ({ const Value t167966[] = {Value((-num(w_77711))), Value((-7.0)), Value((num(w_77711) * 2.0)), Value(7.05), ({ const Value t167968 = ({ const Value t167967[] = {K2_77708}; call(G.near6_2704, undefined, t167967, uint32_t(1)); }); ({ const Value t167969[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t167968, undefined, t167969, uint32_t(1)); }); }), Value(false)}; invoke(t167965, NM(113), SITE(113541), t167966, uint32_t(6)); }); });
}
return P15_77714;
}
// rear 82984
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value P15_78216 = c[0]; Value k_78217 = c[1]; Value f3_78218 = c[2]; 
Value h4_78219 = ({ Value t169596 = G.BIKES_2766; element(t169596, Jmod(num(k_78217), 7.0)); }); Value q2_78220 = ({ const Value t169597 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t169598[] = {Value(function(w12672, "", 1, {h4_78219}, 2))}; invoke(t169597, NM(16), SITE(114583), t169598, uint32_t(1)); }); }); double g_78221 = ((Jmod((num(k_78217) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t169599 = P15_78216; ({ const Value t169600[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t169601[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_78218, undefined, t169601, uint32_t(1)); })}; invoke(t169599, NM(113), SITE(114584), t169600, uint32_t(5)); }); });
(void)({ const Value t169602 = P15_78216; ({ const Value t169603[] = {listed({listed({listed({Value(((-0.3) + g_78221)), Value(1.03)}), listed({Value((0.32 + g_78221)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t169604[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_78218, undefined, t169604, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_78216, NM(265), SITE(114585))))))}; invoke(t169602, NM(276), SITE(114586), t169603, uint32_t(3)); }); });
for (Walk t169605(listed({Value((-1.0)), Value(1.0)})); t169605.next();) { Value d_78223 = t169605.now();
(void)({ const Value t169606 = P15_78216; ({ const Value t169607[] = {Value(((num(d_78223) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t169608[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_78218, undefined, t169608, uint32_t(1)); })}; invoke(t169606, NM(113), SITE(114587), t169607, uint32_t(5)); }); });
}
(void)({ const Value t169609 = P15_78216; ({ const Value t169610[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t169611[] = {q2_78220}; call(f3_78218, undefined, t169611, uint32_t(1)); })}; invoke(t169609, NM(275), SITE(114588), t169610, uint32_t(2)); }); });
(void)({ const Value t169612 = P15_78216; ({ const Value t169613[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t169614[] = {q2_78220}; call(f3_78218, undefined, t169614, uint32_t(1)); })}; invoke(t169612, NM(275), SITE(114589), t169613, uint32_t(2)); }); });
(void)({ const Value t169615 = P15_78216; ({ const Value t169616[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t169617[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_78218, undefined, t169617, uint32_t(1)); })}; invoke(t169615, NM(275), SITE(114590), t169616, uint32_t(2)); }); });
(void)({ const Value t169618 = P15_78216; ({ const Value t169619[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t169620[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_78218, undefined, t169620, uint32_t(1)); }), Value(false)}; invoke(t169618, NM(113), SITE(114591), t169619, uint32_t(6)); }); });
(void)({ const Value t169621 = P15_78216; ({ const Value t169622[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t169623[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_78218, undefined, t169623, uint32_t(1)); })}; invoke(t169621, NM(113), SITE(114592), t169622, uint32_t(5)); }); });
(void)({ const Value t169624 = P15_78216; ({ const Value t169625[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t169626[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_78218, undefined, t169626, uint32_t(1)); })}; invoke(t169624, NM(113), SITE(114593), t169625, uint32_t(5)); }); });
return undefined;
}
// fan2 83920
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78711 = c[0]; Value x_78712 = c[1]; Value y_78713 = c[2]; Value r_78714 = c[3]; Value t170998 = c[4]; if (t170998.undef()) t170998 = Value(15.0); Value n3_78715 = t170998; 
Value l_78716 = Value(array());
{ double i_78717 = 0.0;
for (; ({ double t171000 = i_78717; (t171000 < (num(n3_78715) * 2.0)); }); (i_78717 = (i_78717 + 1.0))) {
{
double a2_78718 = ({ double t171002 = ({ double t171001 = i_78717; (t171001 / (num(n3_78715) * 2.0)); }); (t171002 * G.TAU42_2778); }); double q2_78719 = (truthy(double(i32(i_78717) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t171003[] = {s2_78711, Value(i_78717)}; call(G.hash_264, undefined, t171003, uint32_t(2)); })))));
(void)({ const Value t171004 = l_78716; ({ const Value t171005[] = {listed({add(x_78712, Value(((std::cos(a2_78718) * num(r_78714)) * q2_78719))), add(y_78713, Value((((std::sin(a2_78718) * num(r_78714)) * q2_78719) * 0.92)))})}; invoke(t171004, NM(2), SITE(115605), t171005, uint32_t(1)); }); });
}
} }
return l_78716;
}
// tinlake 85118
Value w12803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79213 = c[0]; Value i_79214 = c[1]; Value T6_79215 = c[2]; 
const Value t172476 = K2_79213; needObject(t172476); Value c2_79216 = get(t172476, NM(160), SITE(116431)); Value L5_79217 = get(t172476, NM(192), SITE(116432)); Value css12_79218 = get(t172476, NM(263), SITE(116433)); Value mixc17_79219 = get(t172476, NM(264), SITE(116434)); const Value t172477 = T6_79215; needObject(t172477); Value r_79220 = get(t172477, NM(158), SITE(116435)); Value X_79221 = get(i_79214, NM(78), SITE(116436)); double zf_79222 = 118.0; double zn_79223 = 57.0; Value H6_79224 = ({ const Value t172478 = get(K2_79213, NM(79), SITE(116437)); ({ const Value t172479[] = {X_79221, Value(72.0)}; invoke(t172478, NM(54), SITE(116438), t172479, uint32_t(2)); }); }); Value sd_79225 = get(get(K2_79213, NM(150), SITE(116439)), NM(137), SITE(116440)); Value pale2_79228 = ({ const Value t172480 = T6_79215; ({ const Value t172481[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t172480, NM(270), SITE(116441), t172481, uint32_t(1)); }); }); Value y02_79229 = element(f12804(0.0, Value(zf_79222), K2_79213, X_79221, H6_79224), 1.0); Value y12_79230 = element(f12804(0.0, Value(zn_79223), K2_79213, X_79221, H6_79224), 1.0); double m3_79231 = ({ Value t172482 = get(K2_79213, NM(202), SITE(116442)); (num(t172482) / num(add(Value(zf_79222), get(K2_79213, NM(314), SITE(116443))))); });
{
Value Q6_79247 = ({ const Value t172483[] = {K2_79213, ({ const Value t172484 = K2_79213; ({ const Value t172485[] = {X_79221, Value(zf_79222)}; invoke(t172484, NM(323), SITE(116444), t172485, uint32_t(2)); }); }), y02_79229, Value(m3_79231), get(T6_79215, NM(49), SITE(116445))}; call(G.pen5_2707, undefined, t172483, uint32_t(5)); });
(void)({ const double t172486 = 0.8; set(c2_79216, NM(183), Value(t172486), SITE(116446)); t172486; });
for (Walk t172487(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t172487.next();) { const Value t172488 = listOf(t172487.now()); Value a2_79248 = element(t172488, 0.0); Value w_79249 = element(t172488, 1.0); Value h4_79250 = element(t172488, 2.0);
{
double h1_79251 = (num(h4_79250) * (0.7 + (0.5 * num(({ const Value t172489[] = {add(a2_79248, Value(90.0))}; call(r_79220, undefined, t172489, uint32_t(1)); })))));
(void)({ const Value t172490 = Q6_79247; ({ const Value t172491[] = {listed({listed({Value((num(a2_79248) - num(w_79249))), Value((-1.0))}), listed({Value((num(a2_79248) - (num(w_79249) * 0.3))), Value((h1_79251 * 0.8))}), listed({a2_79248, Value(h1_79251)}), listed({add(a2_79248, Value((num(w_79249) * 0.4))), Value((h1_79251 * 0.7))}), listed({add(a2_79248, w_79249), Value((-1.0))})}), pale2_79228}; invoke(t172490, NM(275), SITE(116447), t172491, uint32_t(2)); }); });
(void)({ const Value t172492 = Q6_79247; ({ const Value t172493[] = {listed({listed({a2_79248, Value(h1_79251)}), listed({add(a2_79248, Value((num(w_79249) * 0.4))), Value((h1_79251 * 0.7))}), listed({add(a2_79248, w_79249), Value((-1.0))}), listed({add(a2_79248, Value((num(w_79249) * 0.3))), Value((-1.0))}), listed({add(a2_79248, Value((num(w_79249) * 0.16))), Value((h1_79251 * 0.5))})}), ({ const Value t172494[] = {K2_79213, Value(0.1)}; call(G.shade6_2784, undefined, t172494, uint32_t(2)); }), Value(false)}; invoke(t172492, NM(275), SITE(116448), t172493, uint32_t(3)); }); });
(void)({ const Value t172495 = Q6_79247; ({ const Value t172496[] = {listed({listed({listed({Value((num(a2_79248) - (num(w_79249) * 0.2))), Value((h1_79251 * 0.7))}), listed({Value((num(a2_79248) - (num(w_79249) * 0.4))), Value((h1_79251 * 0.2))})}), listed({listed({add(a2_79248, Value((num(w_79249) * 0.1))), Value((h1_79251 * 0.75))}), listed({a2_79248, Value((h1_79251 * 0.25))})})}), ({ const Value t172497[] = {K2_79213, Value(0.16)}; call(G.shade6_2784, undefined, t172497, uint32_t(2)); }), Value(0.7)}; invoke(t172495, NM(276), SITE(116449), t172496, uint32_t(3)); }); });
}
}
}
(void)f12805(1.1, c2_79216, sd_79225, i_79214, zn_79223, zf_79222, K2_79213, X_79221, H6_79224);
(void)({ const Value t172498 = pale2_79228; set(c2_79216, NM(27), t172498, SITE(116450)); t172498; });
(void)({ const Value t172499 = c2_79216; invoke(t172499, NM(182), SITE(116451), nullptr, uint32_t(0)); });
(void)f12805(1.0, c2_79216, sd_79225, i_79214, zn_79223, zf_79222, K2_79213, X_79221, H6_79224);
Value g_79232 = ({ const Value t172500 = c2_79216; ({ const Value t172501[] = {Value(0.0), y02_79229, Value(0.0), y12_79230}; invoke(t172500, NM(295), SITE(116452), t172501, uint32_t(4)); }); }); Value deep4_79233 = ({ const Value t172502[] = {({ const Value t172503 = L5_79217; ({ const Value t172504[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t172503, NM(297), SITE(116453), t172504, uint32_t(1)); }); }), get(L5_79217, NM(79), SITE(116454)), Value((0.1 + (0.6 * (1.0 - num(get(L5_79217, NM(293), SITE(116455)))))))}; call(mixc17_79219, undefined, t172502, uint32_t(3)); });
(void)({ const Value t172505 = g_79232; ({ const Value t172506[] = {Value(0.0), ({ const Value t172507[] = {({ const Value t172508[] = {deep4_79233, get(L5_79217, NM(303), SITE(116456)), Value(0.4)}; call(mixc17_79219, undefined, t172508, uint32_t(3)); })}; call(css12_79218, undefined, t172507, uint32_t(1)); })}; invoke(t172505, NM(45), SITE(116457), t172506, uint32_t(2)); }); });
(void)({ const Value t172509 = g_79232; ({ const Value t172510[] = {Value(1.0), ({ const Value t172511[] = {deep4_79233}; call(css12_79218, undefined, t172511, uint32_t(1)); })}; invoke(t172509, NM(45), SITE(116458), t172510, uint32_t(2)); }); });
(void)({ const Value t172512 = g_79232; set(c2_79216, NM(27), t172512, SITE(116459)); t172512; });
(void)({ const Value t172513 = c2_79216; invoke(t172513, NM(182), SITE(116460), nullptr, uint32_t(0)); });
(void)({ const Value t172515 = ({ const Value t172514[] = {get(K2_79213, NM(49), SITE(116461)), Value(0.4)}; call(css12_79218, undefined, t172514, uint32_t(2)); }); set(c2_79216, NM(179), t172515, SITE(116462)); t172515; });
(void)({ const Value t172516 = c2_79216; invoke(t172516, NM(184), SITE(116463), nullptr, uint32_t(0)); });
{ double e_79252 = 0.0;
for (; (e_79252 < 14.0); (e_79252 = (e_79252 + 1.0))) {
{
const Value t172522 = listOf(({ double t172521 = ((num(({ const Value t172518[] = {Value(e_79252)}; call(r_79220, undefined, t172518, uint32_t(1)); })) - 0.5) * 80.0); f12804(t172521, ({ const Value t172519[] = {Value((zn_79223 + 9.0)), Value((zf_79222 - 16.0)), ({ const Value t172520[] = {Value((e_79252 + 10.0))}; call(r_79220, undefined, t172520, uint32_t(1)); })}; call(G.mix3_261, undefined, t172519, uint32_t(3)); }), K2_79213, X_79221, H6_79224); })); Value px4_79253 = element(t172522, 0.0); Value py3_79254 = element(t172522, 1.0);
(void)({ const Value t172525 = ({ const Value t172523[] = {({ const Value t172524[] = {get(L5_79217, NM(49), SITE(116464)), G.WHITE16_2779, Value((0.5 * num(get(L5_79217, NM(293), SITE(116465)))))}; call(mixc17_79219, undefined, t172524, uint32_t(3)); }), Value(0.34)}; call(css12_79218, undefined, t172523, uint32_t(2)); }); set(c2_79216, NM(27), t172525, SITE(116466)); t172525; });
(void)({ const Value t172526 = c2_79216; ({ const Value t172527[] = {add(px4_79253, Value((2.0 * std::sin(({ double t172528 = (num(get(K2_79213, NM(154), SITE(116467))) * 0.6); (t172528 + e_79252); }))))), py3_79254, Value((6.0 + (9.0 * num(({ const Value t172529[] = {Value((e_79252 + 20.0))}; call(r_79220, undefined, t172529, uint32_t(1)); }))))), Value(0.9)}; invoke(t172526, NM(46), SITE(116468), t172527, uint32_t(4)); }); });
}
} }
double zz_79234 = 84.0; const Value t172531 = listOf(f12804(((num(({ const Value t172530[] = {Value(30.0)}; call(r_79220, undefined, t172530, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_79234), K2_79213, X_79221, H6_79224)); Value px3_79235 = element(t172531, 0.0); Value py2_79236 = element(t172531, 1.0); Value P15_79237 = ({ const Value t172532[] = {K2_79213, px3_79235, py2_79236, Value(({ Value t172533 = get(K2_79213, NM(202), SITE(116469)); (num(t172533) / num(add(Value(zz_79234), get(K2_79213, NM(314), SITE(116470))))); })), get(T6_79215, NM(49), SITE(116471)), Value((less(({ const Value t172534[] = {Value(31.0)}; call(r_79220, undefined, t172534, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2707, undefined, t172532, uint32_t(6)); }); Value rust2_79238 = ({ const Value t172535 = T6_79215; ({ const Value t172536[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t172535, NM(270), SITE(116472), t172536, uint32_t(1)); }); });
(void)({ const Value t172537[] = {K2_79213, px3_79235, py2_79236, Value((10.0 * num(get(P15_79237, NM(265), SITE(116473))))), Value((1.6 * num(get(P15_79237, NM(265), SITE(116474)))))}; call(G.mirrorOf_2760, undefined, t172537, uint32_t(5)); });
(void)({ const Value t172538 = P15_79237; ({ const Value t172539[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_79238}; invoke(t172538, NM(113), SITE(116475), t172539, uint32_t(5)); }); });
(void)({ const Value t172540 = P15_79237; ({ const Value t172541[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t172542 = T6_79215; ({ const Value t172543[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t172542, NM(270), SITE(116476), t172543, uint32_t(1)); }); })}; invoke(t172540, NM(113), SITE(116477), t172541, uint32_t(5)); }); });
(void)({ const Value t172544 = P15_79237; ({ const Value t172545[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_79238}; invoke(t172544, NM(275), SITE(116478), t172545, uint32_t(2)); }); });
(void)({ const Value t172546 = P15_79237; ({ const Value t172547[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_79238, Value(Jmax(1.1, (0.36 * num(get(P15_79237, NM(265), SITE(116479))))))}; invoke(t172546, NM(276), SITE(116480), t172547, uint32_t(3)); }); });
{ double e_79255 = 0.0;
for (; (e_79255 < 4.0); (e_79255 = (e_79255 + 1.0))) {
(void)({ const Value t172549 = P15_79237; ({ const Value t172550[] = {Value(((-5.0) + (e_79255 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t172551[] = {K2_79213, Value(0.5)}; call(G.shade6_2784, undefined, t172551, uint32_t(2)); }), Value(false)}; invoke(t172549, NM(113), SITE(116481), t172550, uint32_t(6)); }); });
} }
if (less(get(L5_79217, NM(224), SITE(116482)), Value(0.01), 1)) {
(void)({ const Value t172552[] = {K2_79213, P15_79237, listed({listed({Value(0.0), Value(6.0)})}), G.WARM15_2780, Value(0.7), Value(2.0)}; call(G.lampRow_2763, undefined, t172552, uint32_t(6)); });
}
return undefined;
}
// ksar 86461
Value w12899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79928 = c[0]; Value i_79929 = c[1]; Value T6_79930 = c[2]; 
const Value t174396 = T6_79930; needObject(t174396); Value r_79931 = get(t174396, NM(158), SITE(117578)); Value P15_79932 = ({ const Value t174397[] = {K2_79928, T6_79930, ({ const Value t174398[] = {T6_79930}; call(G.flip_2824, undefined, t174398, uint32_t(1)); }), Value(2.0)}; call(G.P02_2821, undefined, t174397, uint32_t(4)); }); Value base11_79933 = ({ Value t174400 = G.MUD_2838; element(t174400, double(i32((num(({ const Value t174399[] = {Value(2.0)}; call(r_79931, undefined, t174399, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big4_79934 = less(get(T6_79930, NM(265), SITE(117579)), Value(2.4), 1);
for (Walk t174401(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t174401.next();) { Value a2_79935 = t174401.now();
(void)({ Value t174404 = ({ Value t174402 = get(i_79929, NM(78), SITE(117580)); add(t174402, Value((num(get(P15_79932, NM(145), SITE(117581))) * num(a2_79935)))); }); Value t174405 = add(get(i_79929, NM(139), SITE(117582)), Value(2.0)); double t174406 = (9.0 + (3.0 * num(({ const Value t174403[] = {add(a2_79935, Value(70.0))}; call(r_79931, undefined, t174403, uint32_t(1)); })))); double t174407 = double(i32(num(a2_79935)) & i32(7.0)); f2923(K2_79928, TX(8505), t174404, t174405, Value(t174406), Value(t174407), get(T6_79930, NM(270), SITE(117583)), undefined, undefined); });
}
{ Box* y_79936 = box(Value(3.0));
for (bool t174408 = false;; t174408 = true) { if (t174408) { y_79936 = box(y_79936->v); (y_79936->v = Value((num(y_79936->v) - 1.0)));
 } if (!less(y_79936->v, Value(0.0), 3)) break;
{ Box* e_79937 = box(Value(0.0));
for (bool t174409 = false;; t174409 = true) { if (t174409) { e_79937 = box(e_79937->v); (e_79937->v = Value((num(e_79937->v) + 1.0)));
 } if (!({ Value t174410 = e_79937->v; less(t174410, Value((9.0 - num(y_79936->v))), 0); })) break;
{
double a2_79939 = ({ double t174413 = ({ double t174412 = ({ Value t174411 = e_79937->v; (num(t174411) - ((8.0 - num(y_79936->v)) / 2.0)); }); (t174412 * (7.4 - (0.3 * num(y_79936->v)))); }); (t174413 + (1.4 * num(f12900(1.0, i_79929, y_79936, e_79937)))); }); double w_79940 = (5.0 + (3.0 * num(f12900(2.0, i_79929, y_79936, e_79937)))); double b_79941 = (num(y_79936->v) * 3.0); bool tower7_79942 = less(f12900(3.0, i_79929, y_79936, e_79937), Value(0.3), 0); double h4_79943 = (tower7_79942 ? (9.0 + (4.0 * num(f12900(4.0, i_79929, y_79936, e_79937)))) : (4.6 + (3.0 * num(f12900(4.0, i_79929, y_79936, e_79937))))); Value col_79944 = ({ const Value t174414 = T6_79930; ({ const Value t174415[] = {({ const Value t174416 = K2_79928; ({ const Value t174417[] = {base11_79933, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f12900(5.0, i_79929, y_79936, e_79937))))}; invoke(t174416, NM(264), SITE(117584), t174417, uint32_t(3)); }); })}; invoke(t174414, NM(270), SITE(117585), t174415, uint32_t(1)); }); }); double ww_79945 = (tower7_79942 ? 4.4 : w_79940); double t_79946 = (ww_79945 * 0.1);
(void)({ const Value t174418 = P15_79932; ({ const Value t174419[] = {listed({listed({Value(((a2_79939 - (ww_79945 / 2.0)) - t_79946)), Value((b_79941 - 1.0))}), listed({Value(((a2_79939 - (ww_79945 / 2.0)) + t_79946)), Value((b_79941 + h4_79943))}), listed({Value(((a2_79939 + (ww_79945 / 2.0)) - t_79946)), Value((b_79941 + h4_79943))}), listed({Value(((a2_79939 + (ww_79945 / 2.0)) + t_79946)), Value((b_79941 - 1.0))})}), col_79944}; invoke(t174418, NM(275), SITE(117586), t174419, uint32_t(2)); }); });
if (tower7_79942) {
{
for (Walk t174420(listed({Value((-1.0)), Value(1.0)})); t174420.next();) { Value d_79948 = t174420.now();
(void)({ const Value t174421 = P15_79932; ({ const Value t174422[] = {listed({listed({Value((a2_79939 + (num(d_79948) * ((ww_79945 / 2.0) - t_79946)))), Value((b_79941 + h4_79943))}), listed({Value((a2_79939 + (num(d_79948) * ((ww_79945 / 2.0) - t_79946)))), Value(((b_79941 + h4_79943) + 1.3))}), listed({Value((a2_79939 + (num(d_79948) * (((ww_79945 / 2.0) - t_79946) - 0.5)))), Value(((b_79941 + h4_79943) + 0.9))}), listed({Value((a2_79939 + (num(d_79948) * (((ww_79945 / 2.0) - t_79946) - 0.9)))), Value((b_79941 + h4_79943))})}), col_79944}; invoke(t174421, NM(275), SITE(117587), t174422, uint32_t(2)); }); });
}
if (big4_79934) {
{
Value l_79949 = Value(array());
{ double k_79950 = 0.0;
for (; (k_79950 < 4.0); (k_79950 = (k_79950 + 1.0))) {
(void)({ const Value t174424 = l_79949; ({ const Value t174425[] = {listed({listed({Value(((a2_79939 - (ww_79945 * 0.28)) + ((k_79950 * ww_79945) * 0.19))), Value(((b_79941 + h4_79943) - 1.0))}), listed({Value(((a2_79939 - (ww_79945 * 0.28)) + ((k_79950 * ww_79945) * 0.19))), Value(((b_79941 + h4_79943) - 2.4))})})}; invoke(t174424, NM(2), SITE(117588), t174425, uint32_t(1)); }); });
} }
(void)({ const Value t174426 = P15_79932; ({ const Value t174427[] = {l_79949, ({ const Value t174428[] = {K2_79928, Value(0.34)}; call(G.shade7_2823, undefined, t174428, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T6_79930, NM(265), SITE(117589))))))}; invoke(t174426, NM(276), SITE(117590), t174427, uint32_t(3)); }); });
(void)({ const Value t174429 = P15_79932; ({ const Value t174430[] = {listed({listed({listed({Value((a2_79939 - (ww_79945 * 0.36))), Value(((b_79941 + h4_79943) - 0.5))}), listed({Value((a2_79939 + (ww_79945 * 0.36))), Value(((b_79941 + h4_79943) - 0.5))})}), listed({listed({Value((a2_79939 - (ww_79945 * 0.36))), Value(((b_79941 + h4_79943) - 2.9))}), listed({Value((a2_79939 + (ww_79945 * 0.36))), Value(((b_79941 + h4_79943) - 2.9))})})}), ({ const Value t174431[] = {K2_79928, Value(0.22)}; call(G.shade7_2823, undefined, t174431, uint32_t(2)); }), Value(0.8)}; invoke(t174429, NM(276), SITE(117591), t174430, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t174432 = P15_79932; ({ const Value t174433[] = {Value((a2_79939 - 0.3)), Value((b_79941 + (h4_79943 * 0.5))), Value(0.6), Value(0.8), ({ const Value t174434[] = {K2_79928, f12900(6.0, i_79929, y_79936, e_79937), G.OIL_2820}; call(G.pane3_2706, undefined, t174434, uint32_t(3)); })}; invoke(t174432, NM(113), SITE(117592), t174433, uint32_t(5)); }); });
if (less(f12900(7.0, i_79929, y_79936, e_79937), Value(0.5), 0)) {
(void)({ const Value t174435 = P15_79932; ({ const Value t174436[] = {Value((a2_79939 + (ww_79945 * 0.2))), Value((b_79941 + (h4_79943 * 0.62))), Value(0.5), Value(0.6), ({ const Value t174437[] = {K2_79928, f12900(8.0, i_79929, y_79936, e_79937), G.OIL_2820}; call(G.pane3_2706, undefined, t174437, uint32_t(3)); })}; invoke(t174435, NM(113), SITE(117593), t174436, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t174438 = P15_79932; ({ const Value t174439[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t174440 = T6_79930; ({ const Value t174441[] = {base11_79933}; invoke(t174440, NM(270), SITE(117594), t174441, uint32_t(1)); }); })}; invoke(t174438, NM(275), SITE(117595), t174439, uint32_t(2)); }); });
(void)({ const Value t174442 = P15_79932; ({ const Value t174443[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t174444[] = {K2_79928, Value(0.55)}; call(G.shade7_2823, undefined, t174444, uint32_t(2)); })}; invoke(t174442, NM(522), SITE(117596), t174443, uint32_t(2)); }); });
if (less(get(get(K2_79928, NM(192), SITE(117597)), NM(224), SITE(117598)), Value(0.01), 1)) {
(void)({ const Value t174445[] = {K2_79928, P15_79932, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2820, Value(1.0), Value(2.6)}; call(G.lampRow_2763, undefined, t174445, uint32_t(6)); });
}
return undefined;
}
// clovemats 87058
Value w12961(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80365 = c[0]; Value q2_80366 = c[1]; Value T6_80367 = c[2]; 
Value P15_80368 = ({ const Value t175770[] = {K2_80365, get(T6_80367, NM(7), SITE(118422)), get(T6_80367, NM(8), SITE(118423)), get(T6_80367, NM(265), SITE(118424)), get(T6_80367, NM(269), SITE(118425))}; call(G.pen5_2707, undefined, t175770, uint32_t(5)); }); Value f3_80369 = get(T6_80367, NM(182), SITE(118426));
{ double e_80370 = 0.0;
for (; (e_80370 < 4.0); (e_80370 = (e_80370 + 1.0))) {
{
double a2_80371 = ((-5.0) + (e_80370 * 2.7));
(void)({ const Value t175772 = P15_80368; ({ const Value t175773[] = {listed({listed({Value(a2_80371), Value(0.0)}), listed({Value((a2_80371 + 0.5)), Value(0.34)}), listed({Value((a2_80371 + 2.7)), Value(0.34)}), listed({Value((a2_80371 + 2.3)), Value(0.0)})}), ({ const Value t175774[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_80369, undefined, t175774, uint32_t(1)); })}; invoke(t175772, NM(275), SITE(118427), t175773, uint32_t(2)); }); });
(void)({ const Value t175775 = P15_80368; ({ const Value t175776[] = {listed({listed({Value((a2_80371 + 0.3)), Value(0.06)}), listed({Value((a2_80371 + 0.62)), Value(0.28)}), listed({Value((a2_80371 + 2.4)), Value(0.28)}), listed({Value((a2_80371 + 2.1)), Value(0.06)})}), ({ const Value t175777[] = {({ Value t175779 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t175779, Jmod(double(i32(num(({ double t175778 = e_80370; add(Value(t175778), get(q2_80366, NM(141), SITE(118428))); }))) & i32(255.0)), 4.0)); })}; call(f3_80369, undefined, t175777, uint32_t(1)); }), Value(false)}; invoke(t175775, NM(275), SITE(118429), t175776, uint32_t(3)); }); });
}
} }
(void)({ const Value t175780 = K2_80365; ({ const Value t175781[] = {Value((num(get(q2_80366, NM(78), SITE(118430))) - 2.4)), Value((num(get(q2_80366, NM(139), SITE(118431))) - 0.3)), ({ Obj* t175782 = object(3); copyInto(t175782, ({ const Value t175783 = K2_80365; ({ const Value t175784[] = {get(q2_80366, NM(141), SITE(118432))}; invoke(t175783, NM(379), SITE(118433), t175784, uint32_t(1)); }); })); t175782->put(NM(144), TX(979)); t175782->put(NM(145), Value(1.0)); Value{t175782}; })}; invoke(t175780, NM(157), SITE(118434), t175781, uint32_t(3)); }); });
{ double e_80372 = 0.0;
for (; (e_80372 < 7.0); (e_80372 = (e_80372 + 1.0))) {
(void)({ const Value t175786 = P15_80368; ({ const Value t175787[] = {Value((6.6 + (Jmod(e_80372, 4.0) * 0.34))), Value((0.17 + (double(i32(e_80372) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t175788[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_80369, undefined, t175788, uint32_t(1)); })}; invoke(t175786, NM(262), SITE(118435), t175787, uint32_t(4)); }); });
} }
(void)({ const Value t175789 = K2_80365; ({ const Value t175790[] = {add(get(q2_80366, NM(78), SITE(118436)), Value(8.6)), get(q2_80366, NM(139), SITE(118437)), ({ Obj* t175791 = object(4); copyInto(t175791, ({ const Value t175792 = K2_80365; ({ const Value t175793[] = {add(get(q2_80366, NM(141), SITE(118438)), Value(1.0))}; invoke(t175792, NM(379), SITE(118439), t175793, uint32_t(1)); }); })); t175791->put(NM(144), TX(1224)); t175791->put(NM(756), TX(1288)); t175791->put(NM(145), Value((-1.0))); Value{t175791}; })}; invoke(t175789, NM(157), SITE(118440), t175790, uint32_t(3)); }); });
return undefined;
}
// function 88681
Value w13073(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_80707 = c.fn->held_()[0];   
return ({ const Value t176497[] = {S37_80707, Value(2.6), Value(1.0), made(SHAPE(4), {TX(68), Value((-1.0))})}; call(G.sit_2888, undefined, t176497, uint32_t(4)); });
}
// harvesters 93739
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83087 = c[0]; Value i_83088 = c[1]; Value T6_83089 = c[2]; 
Value P15_83090 = ({ const Value t183226[] = {K2_83087, T6_83089}; call(G.P04_3016, undefined, t183226, uint32_t(2)); }); const Value t183227 = T6_83089; needObject(t183227); Value mat5_83091 = get(t183227, NM(270), SITE(122703)); Value r_83092 = get(t183227, NM(158), SITE(122704));
(void)({ const Value t183228 = P15_83090; ({ const Value t183229[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t183230[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_83091, undefined, t183230, uint32_t(1)); })}; invoke(t183228, NM(113), SITE(122705), t183229, uint32_t(5)); }); });
(void)({ const Value t183231 = P15_83090; ({ const Value t183232[] = {listed({({ const Value t183233 = global(NM(175), SITE(122706)); ({ const Value t183234[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w13470, "", 2, {}, 2))}; invoke(t183233, NM(131), SITE(122707), t183234, uint32_t(2)); }); })}), ({ const Value t183235[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_83091, undefined, t183235, uint32_t(1)); }), Value(1.4)}; invoke(t183231, NM(276), SITE(122708), t183232, uint32_t(3)); }); });
(void)({ const Value t183236 = P15_83090; ({ const Value t183237[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t183238[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_83091, undefined, t183238, uint32_t(1)); }), Value(false)}; invoke(t183236, NM(275), SITE(122709), t183237, uint32_t(3)); }); });
double u_83093 = (8.0 + (5.0 * std::sin((num(get(K2_83087, NM(154), SITE(122710))) * 0.05))));
(void)({ const Value t183239 = P15_83090; ({ const Value t183240[] = {Value((u_83093 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t183241[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_83091, undefined, t183241, uint32_t(1)); })}; invoke(t183239, NM(113), SITE(122711), t183240, uint32_t(5)); }); });
(void)({ const Value t183242 = P15_83090; ({ const Value t183243[] = {Value((u_83093 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t183244[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_83091, undefined, t183244, uint32_t(1)); })}; invoke(t183242, NM(113), SITE(122712), t183243, uint32_t(5)); }); });
(void)({ const Value t183245 = P15_83090; ({ const Value t183246[] = {Value((u_83093 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t183247[] = {K2_83087, Value(0.3)}; call(G.glass_3024, undefined, t183247, uint32_t(2)); })}; invoke(t183245, NM(113), SITE(122713), t183246, uint32_t(5)); }); });
(void)({ const Value t183248 = P15_83090; ({ const Value t183249[] = {listed({listed({Value((u_83093 + 4.0)), Value(0.6)}), listed({Value((u_83093 + 6.6)), Value(0.1)}), listed({Value((u_83093 + 6.2)), Value(2.6)}), listed({Value((u_83093 + 4.0)), Value(3.2)})}), ({ const Value t183250[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_83091, undefined, t183250, uint32_t(1)); })}; invoke(t183248, NM(275), SITE(122714), t183249, uint32_t(2)); }); });
(void)({ const Value t183251 = P15_83090; ({ const Value t183252[] = {listed({listed({listed({Value((u_83093 - 3.6)), Value(3.0)}), listed({Value((u_83093 - 9.0)), Value(5.4)})})}), ({ const Value t183253[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_83091, undefined, t183253, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_83090, NM(265), SITE(122715))))))}; invoke(t183251, NM(276), SITE(122716), t183252, uint32_t(3)); }); });
(void)({ const Value t183254 = P15_83090; ({ const Value t183255[] = {Value((u_83093 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t183256[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_83091, undefined, t183256, uint32_t(1)); })}; invoke(t183254, NM(113), SITE(122717), t183255, uint32_t(5)); }); });
Value s2_83094 = ({ const bool t183259 = less(({ const Value t183257[] = {K2_83087}; call(G.season2_3020, undefined, t183257, uint32_t(1)); }), Value(0.2), 1); !t183259 ? Value(t183259) : ({ const Value t183258[] = {K2_83087}; call(G.day13_3021, undefined, t183258, uint32_t(1)); }); });
for (Walk t183260(listed({listed({Value((u_83093 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_83093 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t183260.next();) { const Value t183261 = listOf(t183260.now()); Value a2_83097 = element(t183261, 0.0); Value q2_83098 = element(t183261, 1.0);
{
(void)({ const Value t183262 = P15_83090; ({ const Value t183263[] = {Value((num(a2_83097) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t183264[] = {q2_83098}; call(mat5_83091, undefined, t183264, uint32_t(1)); })}; invoke(t183262, NM(113), SITE(122718), t183263, uint32_t(5)); }); });
(void)({ const Value t183265 = P15_83090; ({ const Value t183266[] = {listed({listed({Value((num(a2_83097) - 3.8)), Value(3.5)}), listed({a2_83097, Value(4.4)}), listed({add(a2_83097, Value(3.8)), Value(3.5)})}), ({ const Value t183267[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_83091, undefined, t183267, uint32_t(1)); })}; invoke(t183265, NM(275), SITE(122719), t183266, uint32_t(2)); }); });
for (Walk t183268(listed({Value((-2.0)), Value(2.0)})); t183268.next();) { Value x_83099 = t183268.now();
(void)({ const Value t183269 = P15_83090; ({ const Value t183270[] = {add(a2_83097, x_83099), Value(0.8), Value(0.8), ({ const Value t183271[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_83091, undefined, t183271, uint32_t(1)); })}; invoke(t183269, NM(262), SITE(122720), t183270, uint32_t(4)); }); });
}
}
}
if (truthy(s2_83094)) {
{
{ double e_83100 = 0.0;
for (; (e_83100 < 8.0); (e_83100 = (e_83100 + 1.0))) {
{
Value v_83101 = ({ Value t183273 = get(K2_83087, NM(154), SITE(122721)); f61(t183273, 1.6, e_83100, Value(8.0), undefined); });
(void)({ const Value t183274 = P15_83090; ({ const Value t183275[] = {Value(((u_83093 - 9.0) - (num(v_83101) * 2.0))), Value((5.4 - ((num(v_83101) * num(v_83101)) * 1.6))), Value(0.12), ({ const Value t183276[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_83091, undefined, t183276, uint32_t(1)); }), Value(false)}; invoke(t183274, NM(262), SITE(122722), t183275, uint32_t(5)); }); });
}
} }
{ double e_83102 = 0.0;
for (; (e_83102 < 4.0); (e_83102 = (e_83102 + 1.0))) {
(void)({ Value t183287 = get(K2_83087, NM(160), SITE(122723)); Value t183288 = ({ const Value t183278 = P15_83090; ({ const Value t183279[] = {Value(((u_83093 + 2.0) - (e_83102 * 3.0)))}; invoke(t183278, NM(114), SITE(122724), t183279, uint32_t(1)); }); }); Value t183289 = ({ const Value t183280 = P15_83090; ({ const Value t183281[] = {Value((1.6 + (e_83102 * 0.4)))}; invoke(t183280, NM(271), SITE(122725), t183281, uint32_t(1)); }); }); double t183290 = ({ double t183282 = (1.4 + (0.5 * e_83102)); (t183282 * num(get(P15_83090, NM(265), SITE(122726)))); }); Value t183291 = ({ const Value t183283 = K2_83087; ({ const Value t183284[] = {({ const Value t183285 = get(K2_83087, NM(192), SITE(122727)); ({ const Value t183286[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t183285, NM(297), SITE(122728), t183286, uint32_t(1)); }); }), get(get(K2_83087, NM(192), SITE(122729)), NM(303), SITE(122730)), Value(0.3)}; invoke(t183283, NM(264), SITE(122731), t183284, uint32_t(3)); }); }); f69(t183287, t183288, t183289, t183290, t183291, Value(0.16), Value(e_83102)); });
} }
}
}
{ double e_83103 = 0.0;
for (; (e_83103 < 7.0); (e_83103 = (e_83103 + 1.0))) {
(void)({ const Value t183293 = K2_83087; ({ const Value t183294[] = {TX(8457), Value(({ double t183297 = ({ double t183295 = (num(get(i_83088, NM(78), SITE(122732))) - 30.0); (t183295 + (e_83103 * 4.4)); }); (t183297 + (2.0 * num(({ const Value t183296[] = {Value(e_83103)}; call(r_83092, undefined, t183296, uint32_t(1)); })))); })), Value(({ Value t183299 = get(i_83088, NM(139), SITE(122733)); (num(t183299) - (2.0 * num(({ const Value t183298[] = {Value((e_83103 + 9.0))}; call(r_83092, undefined, t183298, uint32_t(1)); })))); })), made(SHAPE(1843), {Value((less(({ const Value t183300[] = {Value((e_83103 + 20.0))}; call(r_83092, undefined, t183300, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8759)})}; invoke(t183293, NM(1114), SITE(122734), t183294, uint32_t(4)); }); });
} }
(void)({ const Value t183301 = K2_83087; ({ const Value t183302[] = {made(SHAPE(507), {TX(1944), Value((num(add(get(i_83088, NM(78), SITE(122735)), Value(u_83093))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1347), Value(0.0), Value(1.0), Value(!truthy(s2_83094))}), Value((num(get(i_83088, NM(139), SITE(122736))) - 1.0)), Value(function(w13471, "", 1, {K2_83087, i_83088}, 2))}; invoke(t183301, NM(1583), SITE(122737), t183302, uint32_t(3)); }); });
return undefined;
}
// son 94186
Value w13519(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83409 = c[0]; Value q2_83410 = c[1]; Value T6_83411 = c[2]; 
Value P15_83412 = ({ const Value t184270[] = {K2_83409, T6_83411}; call(G.S0_3058, undefined, t184270, uint32_t(2)); }); Value f3_83413 = get(T6_83411, NM(182), SITE(123282)); double w_83414 = (num(get(K2_83409, NM(154), SITE(123283))) * 3.4);
{ double e_83415 = 0.0;
for (; (e_83415 < 2.0); (e_83415 = (e_83415 + 1.0))) {
{
(void)({ const Value t184272 = P15_83412; ({ const Value t184273[] = {listed({listed({Value((0.5 + (e_83415 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_83415 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_83415 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_83415 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_83415 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_83415 * 0.5))), Value(0.0)})}), ({ const Value t184274[] = {(truthy(e_83415) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_83413, undefined, t184274, uint32_t(1)); })}; invoke(t184272, NM(522), SITE(123284), t184273, uint32_t(2)); }); });
(void)({ const Value t184275 = P15_83412; ({ const Value t184276[] = {Value((0.42 + (e_83415 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t184277[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_83413, undefined, t184277, uint32_t(1)); }), Value(false)}; invoke(t184275, NM(113), SITE(123285), t184276, uint32_t(6)); }); });
}
} }
(void)({ const Value t184278 = K2_83409; ({ const Value t184279[] = {get(q2_83410, NM(78), SITE(123286)), get(q2_83410, NM(139), SITE(123287)), ({ Obj* t184280 = object(5); copyInto(t184280, ({ const Value t184281 = K2_83409; ({ const Value t184282[] = {get(q2_83410, NM(141), SITE(123288))}; invoke(t184281, NM(379), SITE(123289), t184282, uint32_t(1)); }); })); t184280->put(NM(144), TX(979)); t184280->put(NM(145), Value(1.0)); t184280->put(NM(104), Value(1.0)); t184280->put(NM(105), TX(8805)); Value{t184280}; })}; invoke(t184278, NM(157), SITE(123290), t184279, uint32_t(3)); }); });
(void)({ const Value t184283 = K2_83409; ({ const Value t184284[] = {add(get(q2_83410, NM(78), SITE(123291)), Value(2.4)), get(q2_83410, NM(139), SITE(123292)), ({ Obj* t184285 = object(5); copyInto(t184285, ({ const Value t184286 = K2_83409; ({ const Value t184287[] = {add(get(q2_83410, NM(141), SITE(123293)), Value(1.0))}; invoke(t184286, NM(379), SITE(123294), t184287, uint32_t(1)); }); })); t184285->put(NM(145), Value(1.0)); t184285->put(NM(144), TX(70)); t184285->put(NM(104), Value(1.0)); t184285->put(NM(105), TX(7817)); Value{t184285}; })}; invoke(t184283, NM(157), SITE(123295), t184284, uint32_t(3)); }); });
(void)({ const Value t184288 = P15_83412; ({ const Value t184289[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_83414))))})})}), ({ const Value t184290[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_83413, undefined, t184290, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_83411, NM(265), SITE(123296))))))}; invoke(t184288, NM(276), SITE(123297), t184289, uint32_t(3)); }); });
(void)({ const Value t184291 = P15_83412; ({ const Value t184292[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t184293[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_83413, undefined, t184293, uint32_t(1)); })}; invoke(t184291, NM(275), SITE(123298), t184292, uint32_t(2)); }); });
(void)({ const Value t184294 = K2_83409; ({ const Value t184295[] = {add(get(q2_83410, NM(78), SITE(123299)), Value(4.4)), get(q2_83410, NM(139), SITE(123300)), ({ Obj* t184296 = object(2); copyInto(t184296, ({ const Value t184297 = K2_83409; ({ const Value t184298[] = {add(get(q2_83410, NM(141), SITE(123301)), Value(2.0))}; invoke(t184297, NM(379), SITE(123302), t184298, uint32_t(1)); }); })); t184296->put(NM(145), Value((-1.0))); Value{t184296}; })}; invoke(t184294, NM(157), SITE(123303), t184295, uint32_t(3)); }); });
(void)({ const Value t184299 = P15_83412; ({ const Value t184300[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t184301[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_83413, undefined, t184301, uint32_t(1)); })}; invoke(t184299, NM(522), SITE(123304), t184300, uint32_t(2)); }); });
(void)({ const Value t184302 = P15_83412; ({ const Value t184303[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t184304[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_83413, undefined, t184304, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T6_83411, NM(265), SITE(123305))))))}; invoke(t184302, NM(276), SITE(123306), t184303, uint32_t(3)); }); });
for (Walk t184305(listed({Value((-1.0)), Value(1.0)})); t184305.next();) { Value d_83416 = t184305.now();
(void)({ const Value t184306 = K2_83409; ({ const Value t184307[] = {Value((({ double t184308 = (num(get(q2_83410, NM(78), SITE(123307))) - 3.0); (t184308 + (num(d_83416) * 0.42)); }) + (0.16 * std::sin((w_83414 * 0.5))))), get(q2_83410, NM(139), SITE(123308)), ({ Obj* t184309 = object(3); copyInto(t184309, ({ const Value t184310 = K2_83409; ({ const Value t184311[] = {add(add(get(q2_83410, NM(141), SITE(123309)), Value(5.0)), d_83416)}; invoke(t184310, NM(379), SITE(123310), t184311, uint32_t(1)); }); })); t184309->put(NM(145), ((std::sin((w_83414 * 0.25)) > 0.0) ? Value((-num(d_83416))) : d_83416)); t184309->put(NM(144), ((std::sin(num(add(Value((w_83414 * 0.5)), d_83416))) > 0.0) ? TX(1317) : TX(70))); Value{t184309}; })}; invoke(t184306, NM(157), SITE(123311), t184307, uint32_t(3)); }); });
}
return undefined;
}
// function 94598
Value w13561(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83603 = c.fn->held_()[0]; const Value sd_83604 = c.fn->held_()[1];  Value b_83606 = c[0]; Value X02_83607 = c[1]; 
if (truthy(({ const Value t184776 = ({ const Value t184774 = ({ const Value t184772 = ({ const Value t184770[] = {K2_83603, add(X02_83607, Value(72.0))}; call(G.isCity_3075, undefined, t184770, uint32_t(2)); }); !truthy(t184772) ? t184772 : ({ const Value t184771[] = {K2_83603, add(X02_83607, Value(72.0)), Value(150.0)}; call(G.inTown_3074, undefined, t184771, uint32_t(3)); }); }); !truthy(t184774) ? t184774 : Value(equal(({ const Value t184773[] = {sd_83604, b_83606}; call(G.kindOf5_3073, undefined, t184773, uint32_t(2)); }), TX(8812))); }); !truthy(t184776) ? t184776 : ({ const Value t184775[] = {K2_83603, add(X02_83607, Value(72.0)), Value(40.0)}; call(G.free_3077, undefined, t184775, uint32_t(3)); }); }))) {
(void)f3304(K2_83603, b_83606);
}
return undefined;
}
// function 95093
Value w13604(const Call& c) { (void)c;     Value e_83721 = c[0]; 
return Value(less(get(get(e_83721, NM(151), SITE(123700)), NM(134), SITE(123701)), Value(0.3), 0));
}
// function 95335
Value w13620(const Call& c) { Globals& G = *now_; (void)c;     Value e_83737 = c[0]; 
return ({ const Value t185011 = ({ const Value t185010 = ({ const Value t185009[] = {e_83737}; call(G.night6_3092, undefined, t185009, uint32_t(1)); }); !truthy(t185010) ? t185010 : Value(less(get(e_83737, NM(359), SITE(123718)), Value(80.0), 1)); }); !truthy(t185011) ? t185011 : Value(less(get(e_83737, NM(359), SITE(123719)), Value(170.0), 0)); });
}
// function 95608
Value w13636(const Call& c) { (void)c;     Value p_83770 = c[0]; 
return add(({ const Value t185053 = Value((std::floor((num(p_83770) * 190.0)) / 100.0)); ({ const Value t185054[] = {Value(2.0)}; invoke(t185053, NM(195), SITE(123769), t185054, uint32_t(1)); }); }), TX(14));
}
// function 95980
Value w13663(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83860 = c[0]; const Value t185179 = c[1]; needObject(t185179); Value put7_83861 = get(t185179, NM(486), SITE(123878)); Value seed2_83862 = get(t185179, NM(137), SITE(123879)); 
Value q2_83863 = ({ const Value t185180[] = {seed2_83862, Value(7004.0), get(c2_83860, NM(50), SITE(123880))}; call(G.hash_264, undefined, t185180, uint32_t(3)); }); Value what_83864 = (less(q2_83863, get(G.RARE2_3136, NM(2154), SITE(123883)), 0) ? TX(8886) : (less(q2_83863, ({ Value t185181 = get(G.RARE2_3136, NM(2154), SITE(123881)); add(t185181, get(G.RARE2_3136, NM(3284), SITE(123882))); }), 0) ? TX(95) : TX(2)));
if (truthy(({ const Value t185182 = what_83864; !truthy(t185182) ? t185182 : Value(less(get(c2_83860, NM(192), SITE(123884)), Value(6000.0), 1)); }))) {
(void)({ const Value t185183[] = {TX(204), Value(({ Value t185186 = get(c2_83860, NM(192), SITE(123885)); (num(t185186) * num(({ const Value t185184[] = {Value(0.34), Value(0.66), ({ const Value t185185[] = {seed2_83862, Value(7005.0), get(c2_83860, NM(50), SITE(123886))}; call(G.hash_264, undefined, t185185, uint32_t(3)); })}; call(G.mix3_261, undefined, t185184, uint32_t(3)); }))); })), made(SHAPE(2055), {what_83864, Value(Jround(num((equal(what_83864, TX(8886)) ? ({ const Value t185187[] = {Value(300.0), Value(400.0), ({ const Value t185188[] = {seed2_83862, Value(7006.0), get(c2_83860, NM(50), SITE(123887))}; call(G.hash_264, undefined, t185188, uint32_t(3)); })}; call(G.mix3_261, undefined, t185187, uint32_t(3)); }) : ({ const Value t185189[] = {Value(900.0), Value(1300.0), ({ const Value t185190[] = {seed2_83862, Value(7006.0), get(c2_83860, NM(50), SITE(123888))}; call(G.hash_264, undefined, t185190, uint32_t(3)); })}; call(G.mix3_261, undefined, t185189, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t185191[] = {seed2_83862, Value(7007.0), get(c2_83860, NM(50), SITE(123889))}; call(G.hash_264, undefined, t185191, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_83861, undefined, t185183, uint32_t(3)); });
}
if ((equal(what_83864, TX(95)) && less(({ const Value t185192[] = {seed2_83862, Value(7008.0), get(c2_83860, NM(50), SITE(123890))}; call(G.hash_264, undefined, t185192, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t185193[] = {TX(204), ({ Value t185197 = add(get(({ const Value t185194 = get(c2_83860, NM(418), SITE(123891)); ({ const Value t185195[] = {Value((-1.0))}; invoke(t185194, NM(54), SITE(123892), t185195, uint32_t(1)); }); }), NM(7), SITE(123893)), Value(150.0)); add(t185197, Value((200.0 * num(({ const Value t185196[] = {seed2_83862, Value(7009.0), get(c2_83860, NM(50), SITE(123894))}; call(G.hash_264, undefined, t185196, uint32_t(3)); }))))); }), made(SHAPE(2055), {TX(8887), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t185198[] = {seed2_83862, Value(7007.0), get(c2_83860, NM(50), SITE(123895))}; call(G.hash_264, undefined, t185198, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_83861, undefined, t185193, uint32_t(3)); });
}
return undefined;
}
// disc 96126
Value w13690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83959 = c[0]; Value y_83960 = c[1]; Value r_83961 = c[2]; Value v_83962 = c[3]; Value t185356 = c[4]; if (t185356.undef()) t185356 = Value(0.0); Value s2_83963 = t185356; 
const Value t185357 = self; needObject(t185357); Value c2_83964 = get(t185357, NM(160), SITE(124008));
(void)({ const Value t185358 = c2_83964; invoke(t185358, NM(180), SITE(124009), nullptr, uint32_t(0)); });
(void)({ const Value t185359 = c2_83964; ({ const Value t185360[] = {x_83959, y_83960, r_83961, Value(0.0), Value(G.TAU47_3152)}; invoke(t185359, NM(196), SITE(124010), t185360, uint32_t(5)); }); });
(void)({ const Value t185365 = (!truthy(({ const Value t185363 = global(NM(175), SITE(124012)); ({ const Value t185364[] = {v_83962}; invoke(t185363, NM(1574), SITE(124013), t185364, uint32_t(1)); }); })) ? v_83962 : ({ const Value t185361 = self; ({ const Value t185362[] = {v_83962}; invoke(t185361, NM(763), SITE(124011), t185362, uint32_t(1)); }); })); set(c2_83964, NM(27), t185365, SITE(124014)); t185365; });
(void)({ const Value t185366 = c2_83964; invoke(t185366, NM(182), SITE(124015), nullptr, uint32_t(0)); });
if (truthy(s2_83963)) {
{
(void)({ const Value t185367 = self; ({ const Value t185368[] = {s2_83963}; invoke(t185367, NM(269), SITE(124016), t185368, uint32_t(1)); }); });
(void)({ const Value t185369 = c2_83964; invoke(t185369, NM(184), SITE(124017), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tiles2 96572
Value w13741(const Call& c) { (void)c;     Value B13_84272 = c[0]; Value l_84273 = c[1]; Value q2_84274 = c[2]; 
(void)({ const Value t185915 = B13_84272; ({ const Value t185916[] = {l_84273, q2_84274, Value(0.5)}; invoke(t185915, NM(275), SITE(124246), t185916, uint32_t(3)); }); });
const Value t185917 = B13_84272; needObject(t185917); Value c2_84275 = get(t185917, NM(160), SITE(124247)); Value xs_84276 = ({ const Value t185918 = l_84273; ({ const Value t185919[] = {Value(function(w13742, "", 1, {}, 2))}; invoke(t185918, NM(16), SITE(124248), t185919, uint32_t(1)); }); }); Value ys_84277 = ({ const Value t185920 = l_84273; ({ const Value t185921[] = {Value(function(w13743, "", 1, {}, 2))}; invoke(t185920, NM(16), SITE(124249), t185921, uint32_t(1)); }); }); double x02_84278 = num(({ const Value t185922 = global(NM(14), SITE(124250)); ({ Arr* t185923 = array(1); spread(t185923, xs_84276); const Value t185923r = invoke(t185922, NM(252), SITE(124251), t185923->a, uint32_t(t185923->n)); keep(t185923); t185923r; }); })); double x12_84279 = num(({ const Value t185924 = global(NM(14), SITE(124252)); ({ Arr* t185925 = array(1); spread(t185925, xs_84276); const Value t185925r = invoke(t185924, NM(251), SITE(124253), t185925->a, uint32_t(t185925->n)); keep(t185925); t185925r; }); })); double y02_84280 = num(({ const Value t185926 = global(NM(14), SITE(124254)); ({ Arr* t185927 = array(1); spread(t185927, ys_84277); const Value t185927r = invoke(t185926, NM(252), SITE(124255), t185927->a, uint32_t(t185927->n)); keep(t185927); t185927r; }); })); double y12_84281 = num(({ const Value t185928 = global(NM(14), SITE(124256)); ({ Arr* t185929 = array(1); spread(t185929, ys_84277); const Value t185929r = invoke(t185928, NM(251), SITE(124257), t185929->a, uint32_t(t185929->n)); keep(t185929); t185929r; }); }));
(void)({ const Value t185930 = c2_84275; invoke(t185930, NM(35), SITE(124258), nullptr, uint32_t(0)); });
(void)({ const Value t185931 = B13_84272; ({ const Value t185932[] = {l_84273}; invoke(t185931, NM(274), SITE(124259), t185932, uint32_t(1)); }); });
(void)({ const Value t185933 = c2_84275; invoke(t185933, NM(185), SITE(124260), nullptr, uint32_t(0)); });
(void)({ const Value t185934 = c2_84275; invoke(t185934, NM(317), SITE(124261), nullptr, uint32_t(0)); });
{ double y_84284 = (y02_84280 + 0.34);
for (; (y_84284 < y12_84281); (void)(y_84284 = (y_84284 + 0.34))) {
(void)({ const Value t185936 = B13_84272; ({ const Value t185937[] = {listed({listed({Value(x02_84278), Value(y_84284)}), listed({Value(x12_84279), Value(y_84284)})}), null, Value(0.0), Value(0.22)}; invoke(t185936, NM(49), SITE(124262), t185937, uint32_t(4)); }); });
} }
(void)({ const Value t185938 = c2_84275; invoke(t185938, NM(40), SITE(124263), nullptr, uint32_t(0)); });
return undefined;
}
// function 96709
Value w13753(const Call& c) { (void)c;     Value v_84379 = c[0]; 
return Value((num(v_84379) * 0.3));
}
// pong 96869
Value w13772(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84452 = c[0]; 
(void)({ const Value t186352 = B13_84452; ({ const Value t186353[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t186352, NM(113), SITE(124415), t186353, uint32_t(5)); }); });
for (Walk t186354(listed({Value((-1.0)), Value(0.95)})); t186354.next();) { Value x_84453 = t186354.now();
(void)({ const Value t186355 = B13_84452; ({ const Value t186356[] = {listed({listed({x_84453, Value(0.0)}), listed({x_84453, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t186355, NM(49), SITE(124416), t186356, uint32_t(3)); }); });
}
(void)({ const Value t186357 = B13_84452; ({ const Value t186358[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE20_3176, Value(0.03)}; invoke(t186357, NM(49), SITE(124417), t186358, uint32_t(3)); }); });
return undefined;
}
// beds 96965
Value w13789(const Call& c) { (void)c;     Value E2_84521 = c[0]; 
for (Walk t186498(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t186498.next();) { const Value t186499 = listOf(t186498.now()); Value e_84522 = element(t186499, 0.0); Value dz_84523 = element(t186499, 1.0);
(void)({ const Value t186500 = E2_84521; ({ const Value t186501[] = {TX(8918), e_84522, dz_84523, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_84521, NM(141), SITE(124486))) * 3.0)), e_84522), Value(9.0)))) & i32(3.0)))}; invoke(t186500, NM(486), SITE(124487), t186501, uint32_t(6)); }); });
}
if (less(get(E2_84521, NM(1094), SITE(124488)), Value(0.3), 1)) {
{
(void)({ const Value t186502 = E2_84521; ({ const Value t186503[] = {Value(1.0), Value((-1.2)), made(SHAPE(2058), {(truthy(double(i32(num(get(E2_84521, NM(141), SITE(124489)))) & i32(1.0))) ? TX(1139) : TX(7204)), Value(2.0), TX(1101), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t186502, NM(731), SITE(124490), t186503, uint32_t(4)); }); });
if (less(({ const Value t186504 = E2_84521; ({ const Value t186505[] = {Value(3.0)}; invoke(t186504, NM(158), SITE(124491), t186505, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t186506 = E2_84521; ({ const Value t186507[] = {Value(2.0), Value(3.6), made(SHAPE(2059), {TX(1113), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t186506, NM(731), SITE(124492), t186507, uint32_t(4)); }); });
}
}
}
return undefined;
}
// football 97125
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84592 = c[0]; 
(void)({ const Value t186735 = E2_84592; ({ const Value t186736[] = {TX(8930), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t186735, NM(486), SITE(124664), t186736, uint32_t(5)); }); });
(void)({ Value t186740 = get(get(E2_84592, NM(1157), SITE(124666)), NM(160), SITE(124667)); ({ const Value t186739 = ({ const Value t186737 = E2_84592; ({ const Value t186738[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t186737, NM(194), SITE(124665), t186738, uint32_t(1)); }); }); set(t186740, NM(179), t186739, SITE(124668)); t186739; }); });
if (less(get(E2_84592, NM(1094), SITE(124669)), Value(0.25), 0)) {
return undefined;
}
double t_84593 = (num(get(E2_84592, NM(153), SITE(124670))) * 0.5); double bx4_84594 = ((6.0 * std::sin((t_84593 * 0.9))) + (1.5 * std::sin((t_84593 * 2.3)))); Value b_84595 = ({ const Value t186741[] = {get(E2_84592, NM(153), SITE(124671)), Value(1.7)}; call(G.flight2_3198, undefined, t186741, uint32_t(2)); });
{ double k_84596 = 0.0;
for (; (k_84596 < 7.0); (k_84596 = (k_84596 + 1.0))) {
{
double T6_84597 = ((t_84593 - 0.25) - (0.13 * k_84596)); Value x_84598 = ((k_84596 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_84593)))) : ({ const Value t186743[] = {Value(({ double t186744 = (((6.0 * std::sin((T6_84597 * 0.9))) + (1.5 * std::sin((T6_84597 * 2.3)))) * (0.6 + (0.1 * k_84596))); (t186744 + ((k_84596 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_260, undefined, t186743, uint32_t(3)); })); double v_84599 = ((((6.0 * 0.9) * 0.5) * std::cos((T6_84597 * 0.9))) + (1.7 * std::cos((T6_84597 * 2.3)))); bool go4_84600 = ((std::fabs(v_84599) > 0.5) && (k_84596 < 6.0));
(void)({ const Value t186745 = E2_84592; ({ const Value t186746[] = {Value((1.0 + k_84596)), x_84598, made(SHAPE(2073), {Value(go4_84600), (go4_84600 ? Value(({ double t186747 = (num(get(E2_84592, NM(153), SITE(124672))) * 5.0); (t186747 + k_84596); })) : ({ 0.0; undefined; })), (go4_84600 ? ({ 0.0; undefined; }) : TX(69)), Value(((k_84596 == 6.0) ? (-1.0) : ((v_84599 > 0.0) ? 1.0 : (-1.0)))), ((k_84596 == 6.0) ? TX(8931) : (truthy(double(i32(k_84596) & i32(1.0))) ? TX(6855) : TX(2269))), (truthy(double(i32(k_84596) & i32(1.0))) ? TX(2268) : TX(8243)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_84596, 3.0) - 1.0) * 1.0))}; invoke(t186745, NM(731), SITE(124673), t186746, uint32_t(5)); }); });
}
} }
(void)({ const Value t186748[] = {E2_84592, Value(bx4_84594), Value((0.12 + (num(get(b_84595, NM(203), SITE(124674))) * 0.5))), G.WHITE20_3176, Value(0.12)}; call(G.ball3_3201, undefined, t186748, uint32_t(5)); });
return undefined;
}
// domePlace 97420
Value w13845(const Call& c) { Globals& G = *now_; (void)c;     Value w_84720 = c[0]; Value d_84721 = c[1]; 
return ({ const Value t186977[] = {w_84720, add(TX(251), Value(Jround(num(get(d_84721, NM(78), SITE(124841)))))), Value(function(w13846, "", 0, {d_84721, w_84720}, 2))}; call(G.remember_3219, undefined, t186977, uint32_t(3)); });
}
// nextAir 99866
Value w13938(const Call& c) { (void)c;     Value K2_85008 = c[0]; Value q2_85009 = c[1]; 
return ({ const Value t187593 = q2_85009; Value t187592 = get(t187593, NM(535), SITE(125205)); if (t187592.none()) { t187592 = ({ const Value t187594 = Value(function(w13939, "", 0, {q2_85009, K2_85008}, 2)); call(t187594, undefined, nullptr, uint32_t(0)); }); set(t187593, NM(535), t187592, SITE(125206)); } t187592; });
}
// css 100178
Value w13948(const Call& c) { (void)c;     Value q2_85050 = c[0]; Value t187662 = c[1]; if (t187662.undef()) t187662 = Value(1.0); Value a2_85051 = t187662; 
return glue({TX(94), Value(double(i32(num(element(q2_85050, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_85050, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_85050, 2.0))) | i32(0.0))), TX(1), a2_85051, TX(22)});
}
// icecart 100591
Value w13986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85283 = c[0]; Value q2_85284 = c[1]; Value T6_85285 = c[2]; 
double u_85286 = (std::sin(num(({ double t188350 = (num(get(K2_85283, NM(154), SITE(125682))) * 0.08); add(Value(t188350), get(q2_85284, NM(141), SITE(125683))); }))) * 9.0); double d_85287 = ((std::cos(num(({ double t188351 = (num(get(K2_85283, NM(154), SITE(125684))) * 0.08); add(Value(t188351), get(q2_85284, NM(141), SITE(125685))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_85288 = ({ const Value t188352 = K2_85283; ({ const Value t188353[] = {add(get(q2_85284, NM(78), SITE(125686)), Value(u_85286)), get(q2_85284, NM(139), SITE(125687))}; invoke(t188352, NM(323), SITE(125688), t188353, uint32_t(2)); }); }); Value P15_85289 = ({ const Value t188354[] = {K2_85283, x_85288, add(({ const Value t188355 = K2_85283; ({ const Value t188356[] = {({ const Value t188357 = get(K2_85283, NM(79), SITE(125689)); ({ const Value t188358[] = {add(get(q2_85284, NM(78), SITE(125690)), Value(u_85286)), get(q2_85284, NM(139), SITE(125691))}; invoke(t188357, NM(54), SITE(125692), t188358, uint32_t(2)); }); }), get(q2_85284, NM(139), SITE(125693))}; invoke(t188355, NM(324), SITE(125694), t188356, uint32_t(2)); }); }), Value(1.0)), get(T6_85285, NM(265), SITE(125695)), get(T6_85285, NM(269), SITE(125696)), Value(d_85287)}; call(G.pen5_2707, undefined, t188354, uint32_t(6)); }); Value f3_85290 = get(T6_85285, NM(182), SITE(125697));
(void)({ const double t188359 = 0.9; set(get(K2_85283, NM(160), SITE(125698)), NM(183), Value(t188359), SITE(125699)); t188359; });
(void)({ const Value t188360 = T6_85285; ({ const Value t188361[] = {x_85288, ({ const Value t188362 = P15_85289; ({ const Value t188363[] = {Value(0.0)}; invoke(t188362, NM(271), SITE(125700), t188363, uint32_t(1)); }); }), Value(2.6)}; invoke(t188360, NM(341), SITE(125701), t188361, uint32_t(3)); }); });
(void)({ const Value t188364 = P15_85289; ({ const Value t188365[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t188366[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_85290, undefined, t188366, uint32_t(1)); })}; invoke(t188364, NM(113), SITE(125702), t188365, uint32_t(5)); }); });
{ double e_85291 = 0.0;
for (; (e_85291 < 3.0); (e_85291 = (e_85291 + 1.0))) {
(void)({ const Value t188368 = P15_85289; ({ const Value t188369[] = {Value(((-2.9) + (e_85291 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t188370[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_85290, undefined, t188370, uint32_t(1)); })}; invoke(t188368, NM(113), SITE(125703), t188369, uint32_t(5)); }); });
} }
(void)({ const Value t188371 = P15_85289; ({ const Value t188372[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t188373[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_85290, undefined, t188373, uint32_t(1)); })}; invoke(t188371, NM(113), SITE(125704), t188372, uint32_t(5)); }); });
(void)({ const Value t188374 = P15_85289; ({ const Value t188375[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t188374, NM(276), SITE(125705), t188375, uint32_t(3)); }); });
for (Walk t188376(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t188376.next();) { Value X_85292 = t188376.now();
(void)({ const Value t188377 = P15_85289; ({ const Value t188378[] = {X_85292, Value(0.36), Value(0.36), ({ const Value t188379[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_85290, undefined, t188379, uint32_t(1)); }), Value(true)}; invoke(t188377, NM(262), SITE(125706), t188378, uint32_t(5)); }); });
}
return undefined;
}
// veil2 101350
Value w14037(const Call& c) { (void)c;     Value K2_85565 = c[0]; 
(void)f3535(K2_85565);
(void)f3611(K2_85565);
return undefined;
}
// f3 101471
Value f14041(Value q2_85574, Value T6_85572) { 
return ({ const Value t189156 = T6_85572; ({ const Value t189157[] = {q2_85574}; invoke(t189156, NM(270), SITE(126130), t189157, uint32_t(1)); }); });
}
Value w14041(const Call& c) { (void)c; const Value T6_85572 = c.fn->held_()[0]; return Value(f14041(c[0], T6_85572)); }
// rgb7 102439
Value w14137(const Call& c) { (void)c;     Value a2_86056 = c[0]; Value b_86057 = c[1]; Value t_86058 = c[2]; 
return ({ const Value t190309 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t190310[] = {Value(function(w14138, "", 1, {a2_86056, b_86057, t_86058}, 2))}; invoke(t190309, NM(16), SITE(126809), t190310, uint32_t(1)); }); });
}
// flats2 103825
Value w14229(const Call& c) { Globals& G = *now_; (void)c;     Value l_86637 = restArgs(c, 0); 
return ({ Arr* t191314 = array(3); t191314->push(TX(2345)); t191314->push(G.flats__7553); spread(t191314, l_86637); const Value t191314r = call(G.whole_3494, undefined, t191314->a, uint32_t(t191314->n)); keep(t191314); t191314r; });
}
// pair 103935
Value w14232(const Call& c) { (void)c;     Value K2_86640 = c[0]; Value X_86641 = c[1]; Value G21_86642 = c[2]; Value p_86643 = c[3]; Value q2_86644 = c[4]; 
if (({ Value t191317 = add(X_86641, Value((num(G21_86642) / 2.0))); less(t191317, get(K2_86640, NM(78), SITE(127285)), 0); })) {
{
(void)call(p_86643, undefined, nullptr, uint32_t(0));
(void)call(q2_86644, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_86644, undefined, nullptr, uint32_t(0));
(void)call(p_86643, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// deckAt2 106454
Value w14370(const Call& c) { (void)c;     Value K2_87590 = c[0]; Value X_87591 = c[1]; 
return ({ const Value t193812 = ({ const Value t193809 = ({ Value t193802; t193802 = ({ const Value t193806 = ({ Value t193805 = get(get(get(K2_87590, NM(150), SITE(128538)), NM(79), SITE(128539)), NM(435), SITE(128540)); element(t193805, get(({ const Value t193803 = get(K2_87590, NM(150), SITE(128541)); ({ const Value t193804[] = {X_87591}; invoke(t193803, NM(54), SITE(128542), t193804, uint32_t(1)); }); }), NM(404), SITE(128543))); }); if (t193806.none()) goto L193801; get(t193806, NM(1207), SITE(128544)); }); L193801: t193802; }); !truthy(t193809) ? t193809 : ({ const Value t193807 = K2_87590; ({ const Value t193808[] = {X_87591, Value(30.0)}; invoke(t193807, NM(332), SITE(128545), t193808, uint32_t(2)); }); }); }); !truthy(t193812) ? t193812 : Value(!less(({ const Value t193810 = get(K2_87590, NM(150), SITE(128546)); ({ const Value t193811[] = {X_87591}; invoke(t193810, NM(445), SITE(128547), t193811, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// jizo 106738
Value w14401(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87730 = c[0]; Value q2_87731 = c[1]; Value T6_87732 = c[2]; 
Value P15_87733 = ({ const Value t194095[] = {K2_87730, T6_87732}; call(G.at10_3582, undefined, t194095, uint32_t(2)); }); Value f3_87734 = ({ const Value t194096[] = {K2_87730}; call(G.near6_2704, undefined, t194096, uint32_t(1)); }); double n3_87735 = (1.0 + double(i32((num(({ const Value t194097 = T6_87732; ({ const Value t194098[] = {Value(1.0)}; invoke(t194097, NM(158), SITE(128695), t194098, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st6_87736 = ({ const Value t194099[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_87734, undefined, t194099, uint32_t(1)); });
(void)({ const Value t194100 = T6_87732; ({ const Value t194101[] = {get(T6_87732, NM(7), SITE(128696)), get(T6_87732, NM(8), SITE(128697)), Value((n3_87735 * 0.4))}; invoke(t194100, NM(341), SITE(128698), t194101, uint32_t(3)); }); });
{ double e_87737 = 0.0;
for (; (e_87737 < n3_87735); (e_87737 = (e_87737 + 1.0))) {
{
double a2_87738 = ((e_87737 - ((n3_87735 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t194103 = P15_87733; ({ const Value t194104[] = {Value((a2_87738 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st6_87736}; invoke(t194103, NM(113), SITE(128699), t194104, uint32_t(5)); }); });
(void)({ const Value t194105 = P15_87733; ({ const Value t194106[] = {listed({listed({Value((a2_87738 - 0.2)), Value(0.2)}), listed({Value((a2_87738 - 0.26)), Value(0.5), Value((a2_87738 - 0.15)), Value(0.72)}), listed({Value((a2_87738 + 0.15)), Value(0.72)}), listed({Value((a2_87738 + 0.26)), Value(0.5), Value((a2_87738 + 0.2)), Value(0.2)})}), st6_87736}; invoke(t194105, NM(522), SITE(128700), t194106, uint32_t(2)); }); });
(void)({ const Value t194107 = P15_87733; ({ const Value t194108[] = {Value(a2_87738), Value(0.86), Value(0.15), st6_87736}; invoke(t194107, NM(262), SITE(128701), t194108, uint32_t(4)); }); });
if (less(get(P15_87733, NM(265), SITE(128702)), Value(14.0), 1)) {
(void)({ const Value t194109 = P15_87733; ({ const Value t194110[] = {listed({listed({listed({Value((a2_87738 - 0.09)), Value(0.87)}), listed({Value((a2_87738 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_87738 + 0.03)), Value(0.855)}), listed({Value((a2_87738 + 0.09)), Value(0.87)})})}), ({ const Value t194111[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_87734, undefined, t194111, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_87733, NM(265), SITE(128703))))))}; invoke(t194109, NM(276), SITE(128704), t194110, uint32_t(3)); }); });
}
(void)({ const Value t194112 = P15_87733; ({ const Value t194113[] = {listed({listed({Value((a2_87738 - 0.17)), Value(0.72)}), listed({Value((a2_87738 - 0.15)), Value(0.44)}), listed({Value((a2_87738 + 0.15)), Value(0.44)}), listed({Value((a2_87738 + 0.17)), Value(0.72)})}), ({ const Value t194114[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_87734, undefined, t194114, uint32_t(1)); }), Value(false)}; invoke(t194112, NM(275), SITE(128705), t194113, uint32_t(3)); }); });
if (less(({ const Value t194115[] = {get(q2_87731, NM(141), SITE(128706)), Value(e_87737)}; call(G.hash_264, undefined, t194115, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t194116 = P15_87733; ({ const Value t194117[] = {listed({listed({Value((a2_87738 - 0.16)), Value(0.9)}), listed({Value((a2_87738 - 0.13)), Value(1.1), Value(a2_87738), Value(1.08)}), listed({Value((a2_87738 + 0.13)), Value(1.1), Value((a2_87738 + 0.16)), Value(0.9)})}), ({ const Value t194118[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_87734, undefined, t194118, uint32_t(1)); }), null}; invoke(t194116, NM(522), SITE(128707), t194117, uint32_t(3)); }); });
}
}
} }
{
double v_87739 = ((n3_87735 * 0.36) + 0.34);
(void)({ const Value t194119 = P15_87733; ({ const Value t194120[] = {listed({listed({listed({Value(v_87739), Value(0.16)}), listed({Value((v_87739 - 0.05)), Value(0.32)})}), listed({listed({Value(v_87739), Value(0.16)}), listed({Value((v_87739 + 0.07)), Value(0.36)})})}), ({ const Value t194121[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_87734, undefined, t194121, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_87733, NM(265), SITE(128708))))))}; invoke(t194119, NM(276), SITE(128709), t194120, uint32_t(3)); }); });
(void)({ const Value t194122 = P15_87733; ({ const Value t194123[] = {listed({listed({Value((v_87739 - 0.06)), Value(0.0)}), listed({Value((v_87739 - 0.05)), Value(0.18)}), listed({Value((v_87739 + 0.05)), Value(0.18)}), listed({Value((v_87739 + 0.06)), Value(0.0)})}), ({ const Value t194124[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_87734, undefined, t194124, uint32_t(1)); })}; invoke(t194122, NM(275), SITE(128710), t194123, uint32_t(2)); }); });
(void)({ const Value t194125 = P15_87733; ({ const Value t194126[] = {Value((v_87739 - 0.05)), Value(0.34), Value(0.06), ({ const Value t194127[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_87734, undefined, t194127, uint32_t(1)); }), Value(false)}; invoke(t194125, NM(262), SITE(128711), t194126, uint32_t(5)); }); });
(void)({ const Value t194128 = P15_87733; ({ const Value t194129[] = {Value((v_87739 + 0.07)), Value(0.38), Value(0.055), ({ const Value t194130[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_87734, undefined, t194130, uint32_t(1)); }), Value(false)}; invoke(t194128, NM(262), SITE(128712), t194129, uint32_t(5)); }); });
}
if (less(({ const Value t194131 = T6_87732; ({ const Value t194132[] = {Value(2.0)}; invoke(t194131, NM(158), SITE(128713), t194132, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t194133 = P15_87733; ({ const Value t194134[] = {listed({listed({listed({Value((((-n3_87735) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_87735) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_87735 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_87735 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t194135[] = {element(G.WOOD4_3532, 0.0)}; call(f3_87734, undefined, t194135, uint32_t(1)); }), Value(1.6)}; invoke(t194133, NM(276), SITE(128714), t194134, uint32_t(3)); }); });
(void)({ const Value t194136 = P15_87733; ({ const Value t194137[] = {listed({listed({Value((((-n3_87735) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_87735 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t194138[] = {element(G.TILE5_3531, 1.0)}; call(f3_87734, undefined, t194138, uint32_t(1)); })}; invoke(t194136, NM(275), SITE(128715), t194137, uint32_t(2)); }); });
}
}
return undefined;
}
// function 107048
Value w14431(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87955 = c.fn->held_()[0]; const Value q2_87956 = c.fn->held_()[1]; const Value T6_87957 = c.fn->held_()[2];  Value X_87958 = c[0]; Value j_87959 = c[1]; Value dir_87960 = c[2]; Value u_87961 = c[3]; 
(void)({ Value t194814 = get(q2_87956, NM(139), SITE(129116)); Value t194815 = add(get(q2_87956, NM(141), SITE(129117)), j_87959); f3947(K2_87955, X_87958, t194814, t194815, made(SHAPE(2136), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_87960, add(({ const Value t194813[] = {u_87961}; call(G.step3_3587, undefined, t194813, uint32_t(1)); }), j_87959), made(SHAPE(169), {TX(1293)})})); });
Value P15_87962 = ({ const Value t194816[] = {K2_87955, ({ const Value t194817 = K2_87955; ({ const Value t194818[] = {X_87958, get(q2_87956, NM(139), SITE(129118))}; invoke(t194817, NM(323), SITE(129119), t194818, uint32_t(2)); }); }), ({ const Value t194819 = K2_87955; ({ const Value t194820[] = {({ const Value t194821 = get(K2_87955, NM(150), SITE(129120)); ({ const Value t194822[] = {X_87958}; invoke(t194821, NM(42), SITE(129121), t194822, uint32_t(1)); }); }), get(q2_87956, NM(139), SITE(129122))}; invoke(t194819, NM(324), SITE(129123), t194820, uint32_t(2)); }); }), get(T6_87957, NM(265), SITE(129124)), get(T6_87957, NM(269), SITE(129125)), dir_87960}; call(G.pen6_3427, undefined, t194816, uint32_t(6)); });
(void)({ const Value t194823 = P15_87962; ({ const Value t194824[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t194826 = ({ const Value t194825[] = {K2_87955}; call(G.near6_2704, undefined, t194825, uint32_t(1)); }); ({ const Value t194827[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t194826, undefined, t194827, uint32_t(1)); }); })}; invoke(t194823, NM(275), SITE(129126), t194824, uint32_t(2)); }); });
(void)({ const Value t194828 = P15_87962; ({ const Value t194829[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t194831 = ({ const Value t194830[] = {K2_87955}; call(G.near6_2704, undefined, t194830, uint32_t(1)); }); ({ const Value t194832[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t194831, undefined, t194832, uint32_t(1)); }); }), Value(false)}; invoke(t194828, NM(113), SITE(129127), t194829, uint32_t(6)); }); });
return undefined;
}
// salarymen 107076
Value w14435(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87982 = c[0]; Value q2_87983 = c[1]; Value T6_87984 = c[2]; 
bool eve6_87985 = less(({ const Value t194868[] = {K2_87982}; call(G.hourOf_3425, undefined, t194868, uint32_t(1)); }), Value(18.0), 1); double n3_87986 = 3.0;
{ double j_87987 = 0.0;
for (; (j_87987 < n3_87986); (j_87987 = (j_87987 + 1.0))) {
{
double s2_87988 = ({ double t194870 = (num(get(q2_87983, NM(141), SITE(129148))) * 5.0); (t194870 + j_87987); }); double dir_87989 = (less(({ const Value t194871 = T6_87984; ({ const Value t194872[] = {Value(1.0)}; invoke(t194871, NM(158), SITE(129149), t194872, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t194877 = listOf(({ const Value t194873[] = {get(K2_87982, NM(154), SITE(129150)), Value((eve6_87985 ? 1.0 : 1.5)), Value(50.0), Value(({ double t194876 = (num(({ const Value t194874 = T6_87984; ({ const Value t194875[] = {Value(2.0)}; invoke(t194874, NM(158), SITE(129151), t194875, uint32_t(1)); }); })) * 50.0); (t194876 + (j_87987 * (eve6_87985 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3487, undefined, t194873, uint32_t(5)); })); Value u_87990 = element(t194877, 0.0); Value a2_87991 = element(t194877, 1.0); Value g_87992 = get(get(K2_87982, NM(160), SITE(129152)), NM(30), SITE(129153));
if (less(a2_87991, Value(0.02), 0)) {
continue;
}
(void)({ Value t194879 = get(K2_87982, NM(160), SITE(129154)); ({ const double t194878 = (num(g_87992) * num(a2_87991)); set(t194879, NM(30), Value(t194878), SITE(129155)); t194878; }); });
Value X_87993 = ({ Value t194880 = get(q2_87983, NM(78), SITE(129156)); add(t194880, Value((dir_87989 * num(u_87990)))); });
(void)({ const Value t194881 = K2_87982; ({ const Value t194882[] = {X_87993, ({ Value t194883 = get(q2_87983, NM(139), SITE(129157)); add(t194883, Value((0.2 * j_87987))); }), ({ Obj* t194884 = object(5); copyInto(t194884, ({ const Value t194885 = K2_87982; ({ const Value t194886[] = {Value(s2_87988)}; invoke(t194885, NM(379), SITE(129158), t194886, uint32_t(1)); }); })); t194884->put(NM(92), ({ Value t194887 = listed({TX(9087), TX(9088), TX(9089)}); element(t194887, j_87987); })); t194884->put(NM(98), ({ Value t194888 = listed({TX(9087), TX(9088), TX(9089)}); element(t194888, j_87987); })); t194884->put(NM(145), Value(dir_87989)); t194884->put(NM(142), ({ Value t194890 = ({ const Value t194889[] = {u_87990}; call(G.step3_3587, undefined, t194889, uint32_t(1)); }); add(t194890, Value(j_87987)); })); Value{t194884}; })}; invoke(t194881, NM(157), SITE(129159), t194882, uint32_t(3)); }); });
Value P15_87994 = ({ const Value t194891[] = {K2_87982, ({ const Value t194892 = K2_87982; ({ const Value t194893[] = {X_87993, get(q2_87983, NM(139), SITE(129160))}; invoke(t194892, NM(323), SITE(129161), t194893, uint32_t(2)); }); }), ({ const Value t194894 = K2_87982; ({ const Value t194895[] = {({ const Value t194896 = get(K2_87982, NM(150), SITE(129162)); ({ const Value t194897[] = {X_87993}; invoke(t194896, NM(42), SITE(129163), t194897, uint32_t(1)); }); }), get(q2_87983, NM(139), SITE(129164))}; invoke(t194894, NM(324), SITE(129165), t194895, uint32_t(2)); }); }), get(T6_87984, NM(265), SITE(129166)), null, Value(dir_87989)}; call(G.pen6_3427, undefined, t194891, uint32_t(6)); });
(void)({ const Value t194898 = P15_87994; ({ const Value t194899[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t194901 = ({ const Value t194900[] = {K2_87982}; call(G.near6_2704, undefined, t194900, uint32_t(1)); }); ({ const Value t194902[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t194901, undefined, t194902, uint32_t(1)); }); }), Value(false)}; invoke(t194898, NM(113), SITE(129167), t194899, uint32_t(6)); }); });
(void)({ const Value t194903 = g_87992; set(get(K2_87982, NM(160), SITE(129168)), NM(30), t194903, SITE(129169)); t194903; });
}
} }
return undefined;
}
// streetsign 107189
Value w14448(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88066 = c[0]; Value q2_88067 = c[1]; Value T6_88068 = c[2]; 
Value P15_88069 = ({ const Value t195165[] = {K2_88066, T6_88068}; call(G.at10_3582, undefined, t195165, uint32_t(2)); }); Value f3_88070 = ({ const Value t195166[] = {K2_88066}; call(G.near6_2704, undefined, t195166, uint32_t(1)); });
(void)({ const Value t195167[] = {K2_88066, P15_88069, Value(0.0), Value(3.1)}; call(G.mast3_3591, undefined, t195167, uint32_t(4)); });
(void)({ const Value t195168[] = {K2_88066, P15_88069, Value(0.0), Value(2.8), ({ const Value t195169[] = {K2_88066, get(q2_88067, NM(78), SITE(129320))}; call(G.limitOf_3594, undefined, t195169, uint32_t(2)); })}; call(G.ring2_3590, undefined, t195168, uint32_t(5)); });
Value u_88071 = ({ const Value t195170 = T6_88068; ({ const Value t195171[] = {Value(1.0)}; invoke(t195170, NM(158), SITE(129321), t195171, uint32_t(1)); }); });
if (less(u_88071, Value(0.5), 0)) {
{
(void)({ const Value t195172 = P15_88069; ({ const Value t195173[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t195174[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_88070, undefined, t195174, uint32_t(1)); })}; invoke(t195172, NM(262), SITE(129322), t195173, uint32_t(4)); }); });
(void)({ const Value t195175 = P15_88069; ({ const Value t195176[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t195177[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_88070, undefined, t195177, uint32_t(1)); }), Value(false)}; invoke(t195175, NM(262), SITE(129323), t195176, uint32_t(5)); }); });
(void)({ const Value t195178 = P15_88069; ({ const Value t195179[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t195180[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_88070, undefined, t195180, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_88069, NM(265), SITE(129324))))))}; invoke(t195178, NM(276), SITE(129325), t195179, uint32_t(3)); }); });
}
} else {
if (less(u_88071, Value(0.75), 0)) {
{
(void)({ const Value t195181 = P15_88069; ({ const Value t195182[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t195183[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_88070, undefined, t195183, uint32_t(1)); })}; invoke(t195181, NM(113), SITE(129326), t195182, uint32_t(5)); }); });
(void)({ const Value t195184 = P15_88069; ({ const Value t195185[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t195186[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_88070, undefined, t195186, uint32_t(1)); }), Value(false)}; invoke(t195184, NM(275), SITE(129327), t195185, uint32_t(3)); }); });
}
}
}
return undefined;
}
// species 108430
Value w14567(const Call& c) { (void)c;     Value r_88680 = c[0]; 
return (less(r_88680, Value(0.36), 0) ? listed({TX(2461), Value(10.0), Value(18.0)}) : (less(r_88680, Value(0.56), 0) ? listed({TX(8984), Value(8.0), Value(13.0)}) : (less(r_88680, Value(0.74), 0) ? listed({TX(1725), Value(5.0), Value(8.0)}) : (less(r_88680, Value(0.88), 0) ? listed({TX(2487), Value(3.0), Value(5.0)}) : listed({TX(8983), Value(6.0), Value(11.0)})))));
}
// function 109479
Value w14659(const Call& c) { (void)c;   const Value id_89088 = c.fn->held_()[0]; const Value v_89089 = c.fn->held_()[1];   
return made(SHAPE(395), {id_89088, v_89089});
}
// at 111600
Value w14802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_89820 = c[0]; Value X_89821 = c[1]; Value t198515 = c[2]; if (t198515.undef()) t198515 = TX(2032); Value what_89822 = t198515; 
Value u_89823 = ({ const Value t198516[] = {({ double t198518 = ({ double t198517 = (num(X_89821) - num(get(l_89820, NM(78), SITE(131340)))); (t198517 / G.GAP2_3827); }); add(Value(t198518), get(l_89820, NM(146), SITE(131341))); }), Value(0.0), Value((num(lengthOf(get(l_89820, NM(221), SITE(131342)), SITE(131343))) - 1.001))}; call(G.clamp4_260, undefined, t198516, uint32_t(3)); }); double i_89824 = std::floor(num(u_89823));
return ({ const Value t198519[] = {element(element(l_89820, what_89822), i_89824), element(element(l_89820, what_89822), (i_89824 + 1.0)), Value((num(u_89823) - i_89824))}; call(G.mix3_261, undefined, t198519, uint32_t(3)); });
}
// europe 113135
Value w14881(const Call& c) { Globals& G = *now_; (void)c;     Value R5_90250 = c[0]; 
return (truthy(get(R5_90250, NM(3347), SITE(131696))) ? ({ const Value t199008[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_3916, undefined, t199008, uint32_t(2)); }) : (truthy(get(R5_90250, NM(417), SITE(131695))) ? ({ const Value t199009[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_3916, undefined, t199009, uint32_t(1)); }) : (truthy(get(R5_90250, NM(416), SITE(131694))) ? ({ const Value t199010[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_3916, undefined, t199010, uint32_t(2)); }) : (truthy(get(R5_90250, NM(2829), SITE(131693))) ? ({ const Value t199011[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_3916, undefined, t199011, uint32_t(2)); }) : (truthy(get(R5_90250, NM(2830), SITE(131692))) ? ({ const Value t199012[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_3916, undefined, t199012, uint32_t(2)); }) : null)))));
}
// function 113233
Value w14897(const Call& c) { (void)c;   const Value c2_90294 = c.fn->held_()[0];  Value q2_90300 = c[0]; Value i_90301 = c[1]; 
return (truthy(i_90301) ? ({ const Value t199156 = c2_90294; ({ Arr* t199157 = array(1); spread(t199157, q2_90300); const Value t199157r = invoke(t199156, NM(186), SITE(131789), t199157->a, uint32_t(t199157->n)); keep(t199157); t199157r; }); }) : ({ const Value t199158 = c2_90294; ({ Arr* t199159 = array(1); spread(t199159, q2_90300); const Value t199159r = invoke(t199158, NM(187), SITE(131790), t199159->a, uint32_t(t199159->n)); keep(t199159); t199159r; }); }));
}
// F7 113560
Value f14945(Value s2_90569, Value cache2_90558, Value sc_90549, Value out10_90551) { 
Value f3_90570 = ({ const Value t199641 = cache2_90558; ({ const Value t199642[] = {s2_90569}; invoke(t199641, NM(197), SITE(132214), t199642, uint32_t(1)); }); });
if (!truthy(f3_90570)) {
(void)({ const Value t199643 = cache2_90558; ({ const Value t199644[] = {s2_90569, (f3_90570 = ({ const Value t199645 = sc_90549; ({ const Value t199646[] = {s2_90569, out10_90551}; invoke(t199645, NM(194), SITE(132215), t199646, uint32_t(2)); }); }))}; invoke(t199643, NM(200), SITE(132216), t199644, uint32_t(2)); }); });
}
return f3_90570;
}
Value w14945(const Call& c) { (void)c; const Value cache2_90558 = c.fn->held_()[0]; const Value sc_90549 = c.fn->held_()[1]; const Value out10_90551 = c.fn->held_()[2]; return Value(f14945(c[0], cache2_90558, sc_90549, out10_90551)); }
// between3 116351
Value w15283(const Call& c) { Globals& G = *now_; (void)c;     Value a2_92080 = c[0]; Value b_92081 = c[1]; 
return add(a2_92080, Value(({ double t201821 = (num(b_92081) - num(a2_92080)); (t201821 * num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)))); })));
}
// list 116920
Value w15307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_92227 = Value(array()); Value t_92228 = get(self, NM(153), SITE(133996)); Value A3_92229 = get(self, NM(2149), SITE(133997)); Value stands5_92230 = Value(function(w15308, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1867), SITE(133998)))) {
return l_92227;
}
if (truthy(A3_92229)) {
(void)({ const Value t202275 = get(A3_92229, NM(731), SITE(133999)); ({ const Value t202276[] = {Value(function(w15309, "", 2, {A3_92229, l_92227, self}, 2))}; invoke(t202275, NM(21), SITE(134000), t202276, uint32_t(1)); }); });
}
for (Walk t202277(get(self, NM(1867), SITE(134001))); t202277.next();) { Value B13_92241 = t202277.now();
if ((!equal(B13_92241, A3_92229) && ({ Value t202281 = get(B13_92241, NM(65), SITE(134002)); !equal(t202281, ({ Value t202279; t202279 = ({ const Value t202280 = A3_92229; if (t202280.none()) goto L202278; get(t202280, NM(65), SITE(134003)); }); L202278: t202279; })); }))) {
(void)({ const Value t202282 = get(B13_92241, NM(731), SITE(134004)); ({ const Value t202283[] = {Value(function(w15310, "", 2, {l_92227, stands5_92230, B13_92241, t_92228, self}, 2))}; invoke(t202282, NM(21), SITE(134005), t202283, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(1098), SITE(134006)), TX(218))) {
{
(void)({ const Value t202284 = l_92227; ({ const Value t202285[] = {made(SHAPE(2191), {TX(1396), Value(31.0), Value(9.4), Value((G.EL_4042 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2192), {TX(869), Value(4.0), Value(24.0), Value((G.ER_4043 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t202284, NM(2), SITE(134007), t202285, uint32_t(2)); }); });
(void)({ const Value t202286 = l_92227; ({ const Value t202287[] = {made(SHAPE(2193), {TX(2584), Value(2.0), Value(1.5), Value((G.EL_4042 - 0.95)), Value(0.34), Value(1.0), TX(1300), Value(1.0)})}; invoke(t202286, NM(2), SITE(134008), t202287, uint32_t(1)); }); });
{ double i_92244 = 0.0;
for (; (i_92244 < 3.0); (i_92244 = (i_92244 + 1.0))) {
(void)({ const Value t202289 = l_92227; ({ const Value t202290[] = {made(SHAPE(2194), {TX(1386), Value((20.0 + i_92244)), ({ Value t202293 = ({ Value t202291 = add(get(self, NM(54), SITE(134009)), Value(2.6)); add(t202291, Value((i_92244 * 0.8))); }); add(t202293, Value((0.3 * std::sin(({ double t202292 = (num(t_92228) * 0.3); (t202292 + i_92244); }))))); }), Value(({ double t202294 = (G.EL_4042 - 0.75); (t202294 - (0.3 * i_92244)); })), Value((truthy(double(i32(i_92244) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t202295[] = {Value(std::sin(({ double t202296 = (num(t_92228) * 1.3); (t202296 + (i_92244 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_263, undefined, t202295, uint32_t(3)); })})}; invoke(t202289, NM(2), SITE(134010), t202290, uint32_t(1)); }); });
} }
}
}
return l_92227;
}
// quad 117689
Value w15319(const Call& c) { (void)c;     Value V5_92267 = c[0]; Value a2_92268 = c[1]; Value b_92269 = c[2]; Value c2_92270 = c[3]; Value d_92271 = c[4]; Value u0_92272 = c[5]; Value v0_92273 = c[6]; Value u1_92274 = c[7]; Value v1_92275 = c[8]; 
return ({ const Value t202394 = V5_92267; ({ Arr* t202395 = array(18); spread(t202395, a2_92268); t202395->push(u0_92272); t202395->push(v1_92275); spread(t202395, b_92269); t202395->push(u1_92274); t202395->push(v1_92275); spread(t202395, c2_92270); t202395->push(u1_92274); t202395->push(v0_92273); spread(t202395, a2_92268); t202395->push(u0_92272); t202395->push(v1_92275); spread(t202395, c2_92270); t202395->push(u1_92274); t202395->push(v0_92273); spread(t202395, d_92271); t202395->push(u0_92272); t202395->push(v0_92273); const Value t202395r = invoke(t202394, NM(2), SITE(134093), t202395->a, uint32_t(t202395->n)); keep(t202395); t202395r; }); });
}
// function 117748
Value w15322(const Call& c) { (void)c;   const Value k_92284 = c.fn->held_()[0];  Value v_92285 = c[0]; 
return Value((num(v_92285) * num(k_92284)));
}
// outer 118085
Value w15340(const Call& c) { Globals& G = *now_; (void)c;     Value D10_92322 = c[0]; 
return (equal(D10_92322, G.DALED_4132) ? ({ const Value t202445 = D10_92322; ({ const Value t202446[] = {Value(160.0)}; invoke(t202445, NM(383), SITE(134142), t202446, uint32_t(1)); }); }) : ({ const Value t202447 = D10_92322; ({ const Value t202448[] = {Value(95.0)}; invoke(t202447, NM(383), SITE(134143), t202448, uint32_t(1)); }); }));
}
// toFro3 118176
Value w15356(const Call& c) { (void)c;     Value X_92366 = c[0]; 
double m3_92367 = Jmod((Jmod(num(X_92366), 8000.0) + 8000.0), 8000.0);
return Value(((m3_92367 > 4000.0) ? (8000.0 - m3_92367) : m3_92367));
}
// right_ 118312
Value w15375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92418 = c[0]; Value z_92419 = c[1]; 
Value H6_92420 = ({ const Value t202773 = get(self, NM(4), SITE(134420)); ({ const Value t202774[] = {X_92418}; invoke(t202773, NM(42), SITE(134421), t202774, uint32_t(1)); }); }); Value h4_92421 = ({ const Value t202775 = self; ({ const Value t202776[] = {X_92418, z_92419, Value(1.0), (less(z_92419, Value(53.0), 3) ? ({ const Value t202777 = self; ({ const Value t202778[] = {X_92418, z_92419}; invoke(t202777, NM(3396), SITE(134422), t202778, uint32_t(2)); }); }) : (less(z_92419, Value(45.0), 2) ? Value((num(H6_92420) - 0.06)) : ({ const Value t202779[] = {H6_92420, ({ const Value t202780 = self; ({ const Value t202781[] = {X_92418, Value(53.0)}; invoke(t202780, NM(3396), SITE(134423), t202781, uint32_t(2)); }); }), Value(((num(z_92419) - 45.0) / 8.0))}; call(G.mix3_261, undefined, t202779, uint32_t(3)); })))}; invoke(t202775, NM(1048), SITE(134424), t202776, uint32_t(4)); }); });
return (less(z_92419, Value(340.0), 0) ? ({ Value t202782 = get(self, NM(4), SITE(134425)); f4218(t202782, X_92418, Value((num(z_92419) - 35.6)), h4_92421, Value(1.0)); }) : h4_92421);
}
// f3 118476
Value f15395(Value X_92580, Value f0_92566, double out10_92570, Value H8_92571) { Globals& G = *now_; 
Value h4_92581 = ({ const Value t203055[] = {X_92580}; call(f0_92566, undefined, t203055, uint32_t(1)); });
return (((out10_92570 > 0.0) && less(h4_92581, H8_92571, 1)) ? ({ const Value t203056[] = {h4_92581, H8_92571, Value(out10_92570)}; call(G.mix3_261, undefined, t203056, uint32_t(3)); }) : h4_92581);
}
// function 118860
Value w15452(const Call& c) { (void)c;     Value a2_92959 = c[0]; Value b_92960 = c[1]; 
return Value(({ Value t204108 = get(a2_92959, NM(78), SITE(135509)); (num(t204108) - num(get(b_92960, NM(78), SITE(135510)))); }));
}
// W9 119060
Value f15483(Value e_93126, Value ctx_92980, Value side8_92973) { 
return listed({({ const Value t204282 = ctx_92980; ({ const Value t204283[] = {e_93126}; invoke(t204282, NM(7), SITE(135695), t204283, uint32_t(1)); }); }), Value((num(side8_92973) * num(get(e_93126, NM(139), SITE(135696)))))});
}
// function 119097
Value w15486(const Call& c) { (void)c;     Value v_93148 = c[0]; Value i2_93149 = c[1]; 
return add(v_93148, Value((num(i2_93149) * 7.0)));
}
// function 119129
Value w15496(const Call& c) { (void)c;   const Value X2_93170 = c.fn->held_()[0]; const Value r_93171 = c.fn->held_()[1];  Value q2_93174 = c[0]; 
return Value((less(X2_93170, Value((num(get(q2_93174, NM(78), SITE(135719))) - num(r_93171))), 1) && less(X2_93170, add(get(q2_93174, NM(76), SITE(135720)), r_93171), 0)));
}
// function 119174
Value w15508(const Call& c) { (void)c;     Value i_93201 = c[0]; 
return Value(equal(get(i_93201, NM(57), SITE(135746)), TX(234)));
}
// function 119716
Value w15609(const Call& c) { (void)c;   const Value g_93806 = c.fn->held_()[0];  Value q2_93808 = c[0]; 
return Value((({ Value t205512 = get(g_93806, NM(78), SITE(136744)); less(t205512, add(get(q2_93808, NM(78), SITE(136745)), Value(60.0)), 1); }) && ({ Value t205513 = get(g_93806, NM(78), SITE(136746)); less(t205513, Value((num(get(q2_93808, NM(76), SITE(136747))) - 60.0)), 0); })));
}
// function 119918
Value w15639(const Call& c) { (void)c;   const Value w_93882 = c.fn->held_()[0]; const Value X2_93929 = c.fn->held_()[1]; const Value H7_93932 = c.fn->held_()[2];  Value x_93937 = c[0]; 
return Value((num(({ const Value t206025 = w_93882; ({ const Value t206026[] = {add(X2_93929, x_93937)}; invoke(t206025, NM(42), SITE(137433), t206026, uint32_t(1)); }); })) - num(H7_93932)));
}
// blur2 121087
Value w15766(const Call& c) { (void)c;     Box* l_94755 = box(c[0]); Value r_94756 = c[1]; 
{ double k_94757 = 0.0;
for (; (k_94757 < 2.0); (k_94757 = (k_94757 + 1.0))) {
{
Value s2_94758 = listed({Value(0.0)});
for (Walk t207728(l_94755->v); t207728.next();) { Value v_94759 = t207728.now();
(void)({ const Value t207729 = s2_94758; ({ const Value t207730[] = {add(({ const Value t207731 = s2_94758; ({ const Value t207732[] = {Value((-1.0))}; invoke(t207731, NM(54), SITE(139156), t207732, uint32_t(1)); }); }), v_94759)}; invoke(t207729, NM(2), SITE(139157), t207730, uint32_t(1)); }); });
}
(void)(l_94755->v = ({ const Value t207733 = l_94755->v; ({ const Value t207734[] = {Value(function(w15767, "", 2, {r_94756, Value(reinterpret_cast<uint64_t>(l_94755), 0), s2_94758}, 2))}; invoke(t207733, NM(16), SITE(139158), t207734, uint32_t(1)); }); }));
}
} }
return l_94755->v;
}
// function 122621
Value w15820(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94977 = c.fn->held_()[0];  Value s2_94993 = c[0]; 
return ({ const Value t208082[] = {K2_94977, listed({Value(100.0), Value(21.0), Value((num(s2_94993) * 7.0))}), listed({Value(94.0), Value(48.0), Value((num(s2_94993) * 7.0))}), Value(2.0), G.DARK13_4196}; call(G.rod2_4211, undefined, t208082, uint32_t(5)); });
}
// function 122631
Value w15823(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94977 = c.fn->held_()[0];  Value s2_94996 = c[0]; 
(void)({ const Value t208086[] = {K2_94977, Value((-134.0)), Value(34.0), Value((less(s2_94996, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-64.0)), Value(90.0), Value((less(s2_94996, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN7_4202}; call(G.box5_4210, undefined, t208086, uint32_t(8)); });
(void)({ const Value t208087[] = {K2_94977, Value((-64.0)), Value(34.0), Value((less(s2_94996, Value(0.0), 1) ? 58.0 : (-64.0))), Value(72.0), Value(46.0), Value((less(s2_94996, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN7_4202}; call(G.box5_4210, undefined, t208087, uint32_t(8)); });
(void)({ const Value t208088[] = {K2_94977, Value((-16.0)), Value(46.0), Value((less(s2_94996, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-8.0)), Value(154.0), Value((less(s2_94996, Value(0.0), 1) ? 62.0 : (-58.0))), G.DARK13_4196}; call(G.box5_4210, undefined, t208088, uint32_t(8)); });
(void)({ const Value t208089[] = {K2_94977, Value((-134.0)), Value(90.0), Value((less(s2_94996, Value(0.0), 1) ? 58.0 : (-64.4))), Value((-66.0)), Value(95.0), Value((less(s2_94996, Value(0.0), 1) ? 64.4 : (-58.0))), G.DARK13_4196}; call(G.box5_4210, undefined, t208089, uint32_t(8)); });
return undefined;
}
// nose 124495
Value w15970(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95394 = c[0]; 
Value v_95395 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f5051(P15_95394, v_95395, made(SHAPE(745), {Value(0.0), Value(2.6)}));
(void)({ const Value t210000 = P15_95394; ({ const Value t210001[] = {TX(9355), Value(3.0), TX(246), Value(1.0)}; invoke(t210000, NM(204), SITE(139830), t210001, uint32_t(4)); }); });
(void)({ const Value t210002[] = {P15_95394, Value(154.0), Value(108.0)}; call(G.wipe2_4240, undefined, t210002, uint32_t(3)); });
(void)({ const Value t210003 = P15_95394; ({ const Value t210004[] = {({ const Value t210005[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_4223, undefined, t210005, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t210003, NM(202), SITE(139831), t210004, uint32_t(2)); }); });
(void)({ const Value t210006 = P15_95394; ({ const Value t210007[] = {({ const Value t210008[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_4223, undefined, t210008, uint32_t(5)); }), Value(0.8), TX(2656), Value(0.6)}; invoke(t210006, NM(204), SITE(139832), t210007, uint32_t(4)); }); });
Value d_95396 = ({ const Value t210009[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx3_4223, undefined, t210009, uint32_t(5)); });
(void)({ const Value t210010[] = {P15_95394, d_95396, Value(82.0), Value(106.0)}; call(G.hole2_4248, undefined, t210010, uint32_t(4)); });
(void)({ const Value t210011[] = {P15_95394, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2672), Value(0.6), Value(1.4)}; call(G.slats_4247, undefined, t210011, uint32_t(9)); });
for (Walk t210012(listed({Value(72.0), Value(94.0)})); t210012.next();) { Value x_95397 = t210012.now();
(void)({ const Value t210013 = P15_95394; ({ const Value t210014[] = {TX(216), ({ const Value t210015[] = {Value((num(x_95397) - 9.0)), Value(84.0), add(x_95397, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_4223, undefined, t210015, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t210013, NM(287), SITE(139833), t210014, uint32_t(3)); }); });
(void)({ const Value t210016 = P15_95394; ({ const Value t210017[] = {({ const Value t210018[] = {Value((num(x_95397) - 9.0)), Value(84.0), add(x_95397, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_4223, undefined, t210018, uint32_t(5)); }), Value(1.4), TX(2634), Value(1.0)}; invoke(t210016, NM(579), SITE(139834), t210017, uint32_t(4)); }); });
}
(void)({ const Value t210019 = P15_95394; ({ const Value t210020[] = {TX(1999), ({ const Value t210021[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx3_4223, undefined, t210021, uint32_t(5)); })}; invoke(t210019, NM(287), SITE(139835), t210020, uint32_t(2)); }); });
(void)({ const Value t210022[] = {P15_95394, Value(54.0), Value(78.0), TX(2634), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7766, undefined, t210022, uint32_t(7)); });
(void)({ const Value t210023[] = {P15_95394, Value(66.0), TX(2650)}; call(G.plate5_7767, undefined, t210023, uint32_t(3)); });
(void)({ const Value t210024 = P15_95394; ({ const Value t210025[] = {({ const Value t210026[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx3_4223, undefined, t210026, uint32_t(5)); }), TX(380)}; invoke(t210024, NM(127), SITE(139836), t210025, uint32_t(2)); }); });
return undefined;
}
// face 125823
Value w16066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95624 = c[0]; 
(void)({ const Value t211226 = P15_95624; ({ const Value t211227[] = {({ const Value t211228[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_4223, undefined, t211228, uint32_t(4)); }), TX(246), Value(0.55)}; invoke(t211226, NM(202), SITE(140196), t211227, uint32_t(3)); }); });
return undefined;
}
// first 126097
Value w16097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95685 = c[0]; Value back6_95686 = c[1]; 
if (!truthy(back6_95686)) {
(void)f5074(P15_95685, 92.0, 88.0, 46.0, undefined);
} else {
(void)f5074(P15_95685, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t211542 = P15_95685; ({ const Value t211543[] = {({ const Value t211544[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx3_4223, undefined, t211544, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t211542, NM(202), SITE(140287), t211543, uint32_t(2)); }); });
(void)({ const Value t211545 = P15_95685; ({ const Value t211546[] = {({ const Value t211547[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx3_4223, undefined, t211547, uint32_t(4)); }), TX(2634)}; invoke(t211545, NM(127), SITE(140288), t211546, uint32_t(2)); }); });
(void)({ const Value t211548 = P15_95685; ({ const Value t211549[] = {({ const Value t211550[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx3_4223, undefined, t211550, uint32_t(5)); }), TX(2634)}; invoke(t211548, NM(202), SITE(140289), t211549, uint32_t(2)); }); });
(void)({ const Value t211551 = P15_95685; ({ const Value t211552[] = {({ const Value t211553[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_4223, undefined, t211553, uint32_t(5)); }), TX(380)}; invoke(t211551, NM(202), SITE(140290), t211552, uint32_t(2)); }); });
(void)({ const Value t211554 = P15_95685; ({ const Value t211555[] = {({ const Value t211556[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_4223, undefined, t211556, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t211554, NM(266), SITE(140291), t211555, uint32_t(4)); }); });
return undefined;
}
// wire3 126796
Value w16137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95831 = c[0]; Value x_95832 = c[1]; Value r_95833 = c[2]; Value w_95834 = c[3]; 
Value d_95835 = ({ const Value t212532[] = {Value((num(x_95832) - (num(w_95834) / 2.0))), Value(0.0), add(x_95832, Value((num(w_95834) / 2.0))), Value((2.0 * num(r_95833))), Value((num(w_95834) * 0.3))}; call(G.bx3_4223, undefined, t212532, uint32_t(5)); });
(void)({ const Value t212533 = P15_95831; ({ const Value t212534[] = {d_95835, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t212533, NM(127), SITE(140679), t212534, uint32_t(2)); }); });
(void)({ const Value t212535 = P15_95831; ({ const Value t212536[] = {d_95835, Value(0.0), Value((2.0 * num(r_95833))), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t212535, NM(1923), SITE(140680), t212536, uint32_t(4)); }); });
{ double i_95836 = 0.0;
for (; (i_95836 < 9.0); (i_95836 = (i_95836 + 1.0))) {
{
Value y_95837 = ({ const Value t212538[] = {Value(2.0), Value(((2.0 * num(r_95833)) - 6.0)), Value((i_95836 / 8.0))}; call(G.I_4221, undefined, t212538, uint32_t(3)); });
(void)({ const Value t212539 = P15_95831; ({ const Value t212540[] = {glue({TX(264), Value(((num(x_95832) - (num(w_95834) / 2.0)) + 1.0)), TX(1), ({ const Value t212541[] = {y_95837}; call(G.N4_4220, undefined, t212541, uint32_t(1)); }), TX(245), x_95832, TX(1), ({ const Value t212542[] = {add(y_95837, Value(5.0))}; call(G.N4_4220, undefined, t212542, uint32_t(1)); }), TX(245), Value((num(add(x_95832, Value((num(w_95834) / 2.0)))) - 1.0)), TX(1), ({ const Value t212543[] = {y_95837}; call(G.N4_4220, undefined, t212543, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t212539, NM(579), SITE(140681), t212540, uint32_t(4)); }); });
}
} }
(void)({ const Value t212544 = P15_95831; ({ const Value t212545[] = {d_95835, Value(0.7), TX(246), Value(0.8)}; invoke(t212544, NM(579), SITE(140682), t212545, uint32_t(4)); }); });
return undefined;
}
// m 127681
Value w16219(const Call& c) { Globals& G = *now_; (void)c;     Value t_96000 = c[0]; 
return ({ const Value t213399[] = {add(TX(343), t_96000), Value(function(w16220, "", 0, {t_96000}, 2))}; call(G.memo_4351, undefined, t213399, uint32_t(2)); });
}
// rear 130980
Value w16361(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96904 = c[0]; 
(void)({ const Value t220146 = P15_96904; ({ const Value t220147[] = {({ const Value t220148[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box7_4384, undefined, t220148, uint32_t(4)); }), TX(246)}; invoke(t220146, NM(202), SITE(143241), t220147, uint32_t(2)); }); });
(void)({ const Value t220149 = P15_96904; ({ const Value t220150[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t220149, NM(754), SITE(143242), t220150, uint32_t(3)); }); });
(void)({ const Value t220151 = P15_96904; ({ const Value t220152[] = {({ const Value t220153[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box7_4384, undefined, t220153, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t220151, NM(1923), SITE(143243), t220152, uint32_t(4)); }); });
(void)({ const Value t220154 = P15_96904; ({ const Value t220155[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t220154, NM(932), SITE(143244), t220155, uint32_t(4)); }); });
(void)({ const Value t220156[] = {P15_96904, ({ const Value t220157[] = {G.E59r_4418}; call(G.half2_4379, undefined, t220157, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_4386, undefined, t220156, uint32_t(6)); });
(void)({ const Value t220158 = P15_96904; ({ const Value t220159[] = {({ const Value t220160[] = {TX(10859)}; call(G.run4_4382, undefined, t220160, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.45)}; invoke(t220158, NM(579), SITE(143245), t220159, uint32_t(4)); }); });
(void)({ const Value t220161[] = {P15_96904, ({ const Value t220162[] = {TX(10860)}; call(G.half2_4379, undefined, t220162, uint32_t(1)); }), ({ const Value t220163[] = {TX(10861)}; call(G.half2_4379, undefined, t220163, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane6_4388, undefined, t220161, uint32_t(5)); });
for (Walk t220164(listed({Value(14.0), Value(28.0), Value(42.0)})); t220164.next();) { Value x_96906 = t220164.now();
(void)({ const Value t220165 = P15_96904; ({ const Value t220166[] = {glue({TX(264), x_96906, TX(10862), Value((num(x_96906) * 1.22)), TX(6963)}), Value(0.7), TX(246), Value(0.35)}; invoke(t220165, NM(579), SITE(143246), t220166, uint32_t(4)); }); });
}
(void)({ const Value t220167 = P15_96904; ({ const Value t220168[] = {({ const Value t220169[] = {TX(10863)}; call(G.half2_4379, undefined, t220169, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.6), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t220167, NM(266), SITE(143247), t220168, uint32_t(4)); }); });
(void)({ const Value t220170 = P15_96904; ({ const Value t220171[] = {({ const Value t220172[] = {TX(10864)}; call(G.run4_4382, undefined, t220172, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.7)}; invoke(t220170, NM(579), SITE(143248), t220171, uint32_t(4)); }); });
(void)({ const Value t220173 = P15_96904; ({ const Value t220174[] = {({ const Value t220175[] = {TX(10865)}; call(G.arch2_4380, undefined, t220175, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.75)}; invoke(t220173, NM(204), SITE(143249), t220174, uint32_t(4)); }); });
(void)({ const Value t220176 = P15_96904; ({ const Value t220177[] = {({ const Value t220178[] = {TX(10866)}; call(G.half2_4379, undefined, t220178, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(1.0), TX(246), Value(0.8)})})}; invoke(t220176, NM(266), SITE(143250), t220177, uint32_t(4)); }); });
Value w_96905 = ({ const Value t220179[] = {TX(10867)}; call(G.half2_4379, undefined, t220179, uint32_t(1)); });
(void)({ const Value t220180 = P15_96904; ({ const Value t220181[] = {w_96905}; invoke(t220180, NM(202), SITE(143251), t220181, uint32_t(1)); }); });
(void)({ const Value t220182 = P15_96904; ({ const Value t220183[] = {w_96905, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.45), TX(1913), Value(0.15)}), listed({Value(0.72), TX(293), Value(0.1)}), listed({Value(0.86), TX(293), Value(0.6)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t220182, NM(266), SITE(143252), t220183, uint32_t(4)); }); });
(void)({ const Value t220184 = P15_96904; ({ const Value t220185[] = {w_96905, Value(0.4), TX(2629), Value(0.6)}; invoke(t220184, NM(204), SITE(143253), t220185, uint32_t(4)); }); });
(void)({ const Value t220186 = P15_96904; ({ const Value t220187[] = {({ const Value t220188[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box7_4384, undefined, t220188, uint32_t(5)); }), TX(246)}; invoke(t220186, NM(202), SITE(143254), t220187, uint32_t(2)); }); });
(void)({ const Value t220189 = P15_96904; ({ const Value t220190[] = {TX(377), ({ const Value t220191[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box7_4384, undefined, t220191, uint32_t(5)); }), TX(9213)}; invoke(t220189, NM(287), SITE(143255), t220190, uint32_t(3)); }); });
(void)({ const Value t220192 = P15_96904; ({ const Value t220193[] = {({ const Value t220194[] = {TX(10868)}; call(G.half2_4379, undefined, t220194, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(246)})})}; invoke(t220192, NM(266), SITE(143256), t220193, uint32_t(4)); }); });
(void)({ const Value t220195 = P15_96904; ({ const Value t220196[] = {TX(47), ({ const Value t220197[] = {TX(10869)}; call(G.shut_4381, undefined, t220197, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t220195, NM(287), SITE(143257), t220196, uint32_t(3)); }); });
(void)({ const Value t220198 = P15_96904; ({ const Value t220199[] = {TX(1999), ({ const Value t220200[] = {TX(10870)}; call(G.shut_4381, undefined, t220200, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t220198, NM(287), SITE(143258), t220199, uint32_t(3)); }); });
(void)({ const Value t220201[] = {P15_96904, ({ const Value t220202[] = {TX(10870)}; call(G.shut_4381, undefined, t220202, uint32_t(1)); })}; call(G.redTurn_4401, undefined, t220201, uint32_t(2)); });
(void)({ const Value t220203 = P15_96904; ({ const Value t220204[] = {TX(2648), ({ const Value t220205[] = {TX(10871)}; call(G.shut_4381, undefined, t220205, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t220203, NM(287), SITE(143259), t220204, uint32_t(3)); }); });
for (Walk t220206(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t220206.next();) { Value y_96907 = t220206.now();
{
(void)({ const Value t220207 = P15_96904; ({ const Value t220208[] = {({ const Value t220209[] = {glue({TX(10872), y_96907, TX(10873), add(y_96907, Value(1.4)), TX(9602), Value((81.2 - ((num(y_96907) - 60.0) * 0.09))), TX(1), add(y_96907, Value(1.4)), TX(9602), Value((81.3 - ((num(y_96907) - 60.0) * 0.09))), TX(1), y_96907, TX(347)})}; call(G.shut_4381, undefined, t220209, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t220207, NM(127), SITE(143260), t220208, uint32_t(2)); }); });
(void)({ const Value t220210 = P15_96904; ({ const Value t220211[] = {({ const Value t220212[] = {glue({TX(10872), y_96907, TX(10873), add(y_96907, Value(1.4)), TX(9602), Value((81.2 - ((num(y_96907) - 60.0) * 0.09))), TX(1), add(y_96907, Value(1.4)), TX(9602), Value((81.3 - ((num(y_96907) - 60.0) * 0.09))), TX(1), y_96907, TX(347)})}; call(G.shut_4381, undefined, t220212, uint32_t(1)); }), y_96907, add(y_96907, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t220210, NM(1923), SITE(143261), t220211, uint32_t(4)); }); });
}
}
(void)({ const Value t220213 = P15_96904; ({ const Value t220214[] = {({ const Value t220215[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box7_4384, undefined, t220215, uint32_t(4)); }), TX(246)}; invoke(t220213, NM(127), SITE(143262), t220214, uint32_t(2)); }); });
(void)({ const Value t220216 = P15_96904; ({ const Value t220217[] = {({ const Value t220218[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box7_4384, undefined, t220218, uint32_t(4)); }), TX(246)}; invoke(t220216, NM(127), SITE(143263), t220217, uint32_t(2)); }); });
(void)({ const Value t220219 = P15_96904; ({ const Value t220220[] = {({ const Value t220221[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box7_4384, undefined, t220221, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(371)}), listed({Value(1.0), TX(1913)})})}; invoke(t220219, NM(266), SITE(143264), t220220, uint32_t(4)); }); });
(void)({ const Value t220222 = P15_96904; ({ const Value t220223[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t220222, NM(670), SITE(143265), t220223, uint32_t(4)); }); });
(void)({ const Value t220224 = P15_96904; ({ const Value t220225[] = {({ const Value t220226[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov4_4383, undefined, t220226, uint32_t(3)); }), TX(246), Value(0.85)}; invoke(t220224, NM(202), SITE(143266), t220225, uint32_t(3)); }); });
(void)({ const Value t220227 = P15_96904; ({ const Value t220228[] = {({ const Value t220229[] = {TX(10874)}; call(G.half2_4379, undefined, t220229, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(0.6), TX(293), Value(0.02)}), listed({Value(0.85), TX(293), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t220227, NM(266), SITE(143267), t220228, uint32_t(4)); }); });
(void)({ const Value t220230 = P15_96904; ({ const Value t220231[] = {({ const Value t220232[] = {TX(10875)}; call(G.arch2_4380, undefined, t220232, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.85)}; invoke(t220230, NM(204), SITE(143268), t220231, uint32_t(4)); }); });
for (Walk t220233(listed({Value(55.4), Value(52.0), Value(48.6)})); t220233.next();) { Value y_96908 = t220233.now();
(void)({ const Value t220234 = P15_96904; ({ const Value t220235[] = {({ const Value t220236[] = {glue({TX(9822), y_96908, TX(10876), y_96908, TX(10877), Value((num(y_96908) - 1.0))})}; call(G.arch2_4380, undefined, t220236, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t220234, NM(204), SITE(143269), t220235, uint32_t(4)); }); });
}
(void)({ const Value t220237 = P15_96904; ({ const Value t220238[] = {({ const Value t220239[] = {TX(10878)}; call(G.arch2_4380, undefined, t220239, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.25)}; invoke(t220237, NM(204), SITE(143270), t220238, uint32_t(4)); }); });
(void)({ const Value t220240 = P15_96904; ({ const Value t220241[] = {({ const Value t220242[] = {TX(10879)}; call(G.arch2_4380, undefined, t220242, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t220240, NM(204), SITE(143271), t220241, uint32_t(4)); }); });
(void)({ const Value t220243 = P15_96904; ({ const Value t220244[] = {({ const Value t220245[] = {TX(10880)}; call(G.half2_4379, undefined, t220245, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.18)})})}; invoke(t220243, NM(266), SITE(143272), t220244, uint32_t(4)); }); });
(void)({ const Value t220246 = P15_96904; ({ const Value t220247[] = {({ const Value t220248[] = {TX(10881)}; call(G.run4_4382, undefined, t220248, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t220246, NM(579), SITE(143273), t220247, uint32_t(4)); }); });
return undefined;
}
// bonnet 131066
Value w16363(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96914 = c[0]; 
Value b_96915 = ({ const Value t220362[] = {TX(10909)}; call(G.shut_4381, undefined, t220362, uint32_t(1)); });
(void)({ const Value t220363 = P15_96914; ({ const Value t220364[] = {b_96915, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t220363, NM(266), SITE(143311), t220364, uint32_t(4)); }); });
(void)({ const Value t220365 = P15_96914; ({ const Value t220366[] = {({ const Value t220367[] = {TX(10910)}; call(G.run4_4382, undefined, t220367, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t220365, NM(204), SITE(143312), t220366, uint32_t(4)); }); });
(void)({ const Value t220368 = P15_96914; ({ const Value t220369[] = {({ const Value t220370[] = {TX(10911)}; call(G.run4_4382, undefined, t220370, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t220368, NM(204), SITE(143313), t220369, uint32_t(4)); }); });
(void)({ const Value t220371 = P15_96914; ({ const Value t220372[] = {({ const Value t220373[] = {TX(10912)}; call(G.run4_4382, undefined, t220373, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t220371, NM(204), SITE(143314), t220372, uint32_t(4)); }); });
(void)({ const Value t220374 = P15_96914; ({ const Value t220375[] = {({ const Value t220376[] = {TX(10913)}; call(G.run4_4382, undefined, t220376, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t220374, NM(204), SITE(143315), t220375, uint32_t(4)); }); });
return undefined;
}
// bonnet 133734
Value w16473(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97491 = c[0]; 
Value T6_97492 = (truthy(get(get(P15_97491, NM(143), SITE(145070)), NM(652), SITE(145071))) ? TX(2685) : TX(403)); Value N9_97493 = TX(11872);
(void)({ const Value t225113 = P15_97491; ({ const Value t225114[] = {N9_97493}; invoke(t225113, NM(202), SITE(145072), t225114, uint32_t(1)); }); });
(void)({ const Value t225115 = P15_97491; ({ const Value t225116[] = {N9_97493, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.5), TX(403), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t225115, NM(266), SITE(145073), t225116, uint32_t(4)); }); });
(void)({ const Value t225117 = P15_97491; ({ const Value t225118[] = {TX(11873), T6_97492}; invoke(t225117, NM(202), SITE(145074), t225118, uint32_t(2)); }); });
(void)({ const Value t225119 = P15_97491; ({ const Value t225120[] = {TX(11874), T6_97492}; invoke(t225119, NM(202), SITE(145075), t225120, uint32_t(2)); }); });
(void)({ const Value t225121 = P15_97491; ({ const Value t225122[] = {TX(11875), Value(0.4), TX(2629), Value(0.6)}; invoke(t225121, NM(204), SITE(145076), t225122, uint32_t(4)); }); });
for (Walk t225123(listed({Value(34.6), Value((-86.6))})); t225123.next();) { Value x_97494 = t225123.now();
{
(void)({ const Value t225124 = P15_97491; ({ const Value t225125[] = {glue({TX(264), Value((num(x_97494) - 0.7)), TX(11876), add(x_97494, Value(0.7)), TX(11876), add(x_97494, Value(0.5)), TX(11877), Value((num(x_97494) - 0.5)), TX(11878)})}; invoke(t225124, NM(202), SITE(145077), t225125, uint32_t(1)); }); });
(void)({ const Value t225126 = P15_97491; ({ const Value t225127[] = {({ const Value t225128[] = {x_97494, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box8_4433, undefined, t225128, uint32_t(5)); })}; invoke(t225126, NM(202), SITE(145078), t225127, uint32_t(1)); }); });
(void)({ const Value t225129 = P15_97491; ({ const Value t225130[] = {({ const Value t225131[] = {x_97494, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box8_4433, undefined, t225131, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t225129, NM(202), SITE(145079), t225130, uint32_t(2)); }); });
(void)({ const Value t225132 = P15_97491; ({ const Value t225133[] = {({ const Value t225134[] = {x_97494, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box8_4433, undefined, t225134, uint32_t(5)); }), Value(0.3), TX(2629), Value(0.6)}; invoke(t225132, NM(204), SITE(145080), t225133, uint32_t(4)); }); });
}
}
(void)({ const Value t225135 = P15_97491; ({ const Value t225136[] = {TX(11879), Value(0.9), TX(246), Value(1.0)}; invoke(t225135, NM(204), SITE(145081), t225136, uint32_t(4)); }); });
return undefined;
}
// p 133912
Value f16500(Value q2_97628, Value t_97629, Value x_97619, Value y_97620) { 
return glue({({ const Value t225435 = add(x_97619, Value((std::cos(((num(t_97629) * M_PI) / 180.0)) * num(q2_97628)))); ({ const Value t225436[] = {Value(2.0)}; invoke(t225435, NM(195), SITE(145189), t225436, uint32_t(1)); }); }), TX(1), ({ const Value t225437 = add(y_97620, Value((std::sin(((num(t_97629) * M_PI) / 180.0)) * num(q2_97628)))); ({ const Value t225438[] = {Value(2.0)}; invoke(t225437, NM(195), SITE(145190), t225438, uint32_t(1)); }); })});
}
// draw 134346
Value w16513(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97686 = c[0]; 
(void)({ const Value t226210[] = {P15_97686, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_4475, undefined, t226210, uint32_t(5)); });
(void)({ const Value t226211 = P15_97686; ({ const Value t226212[] = {TX(12076), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t226211, NM(579), SITE(145489), t226212, uint32_t(4)); }); });
(void)({ const Value t226213 = P15_97686; ({ const Value t226214[] = {TX(12077), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t226213, NM(579), SITE(145490), t226214, uint32_t(4)); }); });
(void)({ const Value t226215 = P15_97686; ({ const Value t226216[] = {TX(12078), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t226215, NM(127), SITE(145491), t226216, uint32_t(2)); }); });
(void)({ const Value t226217 = P15_97686; ({ const Value t226218[] = {TX(12079), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t226217, NM(579), SITE(145492), t226218, uint32_t(4)); }); });
(void)({ const Value t226219 = P15_97686; ({ const Value t226220[] = {TX(12080), Value(0.4), TX(246), Value(0.9)}; invoke(t226219, NM(579), SITE(145493), t226220, uint32_t(4)); }); });
(void)({ const Value t226221 = P15_97686; ({ const Value t226222[] = {TX(12081), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t226221, NM(202), SITE(145494), t226222, uint32_t(2)); }); });
Value h4_97687 = TX(12082);
(void)({ const Value t226223 = P15_97686; ({ const Value t226224[] = {h4_97687, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t226223, NM(266), SITE(145495), t226224, uint32_t(4)); }); });
(void)({ const Value t226225 = P15_97686; ({ const Value t226226[] = {h4_97687, Value(0.4), TX(246), Value(0.9)}; invoke(t226225, NM(204), SITE(145496), t226226, uint32_t(4)); }); });
(void)({ const Value t226227 = P15_97686; ({ const Value t226228[] = {({ const Value t226229[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_4465, undefined, t226229, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t226227, NM(202), SITE(145497), t226228, uint32_t(2)); }); });
(void)({ const Value t226230 = P15_97686; ({ const Value t226231[] = {({ const Value t226232[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_4465, undefined, t226232, uint32_t(3)); }), TX(2655)}; invoke(t226230, NM(202), SITE(145498), t226231, uint32_t(2)); }); });
(void)({ const Value t226233 = P15_97686; ({ const Value t226234[] = {({ const Value t226235[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_4465, undefined, t226235, uint32_t(3)); }), TX(246)}; invoke(t226233, NM(202), SITE(145499), t226234, uint32_t(2)); }); });
return undefined;
}
// s2 134816
Value f16532(Value d_97792, Value P15_97789, Value c2_97790) { 
(void)({ const Value t227057 = P15_97789; ({ const Value t227058[] = {d_97792, c2_97790}; invoke(t227057, NM(127), SITE(145808), t227058, uint32_t(2)); }); });
(void)({ const Value t227059 = P15_97789; ({ const Value t227060[] = {d_97792, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t227059, NM(579), SITE(145809), t227060, uint32_t(4)); }); });
return undefined;
}
// bonnet 136703
Value w16602(const Call& c) { (void)c;     Value P15_98305 = c[0]; 
Value N9_98306 = TX(12874);
(void)({ const Value t230215 = P15_98305; ({ const Value t230216[] = {N9_98306, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.55), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t230215, NM(266), SITE(147061), t230216, uint32_t(4)); }); });
(void)({ const Value t230217 = P15_98305; ({ const Value t230218[] = {TX(12875), Value(0.4), TX(2629), Value(0.6)}; invoke(t230217, NM(204), SITE(147062), t230218, uint32_t(4)); }); });
(void)({ const Value t230219 = P15_98305; ({ const Value t230220[] = {TX(12876), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t230219, NM(266), SITE(147063), t230220, uint32_t(4)); }); });
(void)({ const Value t230221 = P15_98305; ({ const Value t230222[] = {TX(12877), Value(0.5), TX(371), Value(0.5)}; invoke(t230221, NM(204), SITE(147064), t230222, uint32_t(4)); }); });
(void)({ const Value t230223 = P15_98305; ({ const Value t230224[] = {TX(12878), TX(246), Value(0.85)}; invoke(t230223, NM(202), SITE(147065), t230224, uint32_t(3)); }); });
(void)({ const Value t230225 = P15_98305; ({ const Value t230226[] = {TX(12879), Value(1.0), TX(246), Value(0.95)}; invoke(t230225, NM(204), SITE(147066), t230226, uint32_t(4)); }); });
return undefined;
}
// front 137320
Value w16622(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98482 = c[0]; 
(void)({ const Value t231265 = P15_98482; ({ const Value t231266[] = {({ const Value t231267[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box7_4384, undefined, t231267, uint32_t(4)); }), TX(246)}; invoke(t231265, NM(202), SITE(147462), t231266, uint32_t(2)); }); });
(void)({ const Value t231268 = P15_98482; ({ const Value t231269[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t231268, NM(754), SITE(147463), t231269, uint32_t(3)); }); });
(void)({ const Value t231270[] = {P15_98482, ({ const Value t231271[] = {G.E45f_4522}; call(G.half2_4379, undefined, t231271, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_4386, undefined, t231270, uint32_t(6)); });
Value T6_98483 = ({ const Value t231272[] = {TX(13068)}; call(G.half2_4379, undefined, t231272, uint32_t(1)); });
(void)({ const Value t231273 = P15_98482; ({ const Value t231274[] = {T6_98483, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t231273, NM(202), SITE(147464), t231274, uint32_t(2)); }); });
(void)({ const Value t231275 = P15_98482; ({ const Value t231276[] = {T6_98483, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t231275, NM(266), SITE(147465), t231276, uint32_t(4)); }); });
(void)({ const Value t231277[] = {P15_98482, ({ const Value t231278[] = {TX(13069)}; call(G.half2_4379, undefined, t231278, uint32_t(1)); }), ({ const Value t231279[] = {TX(13070)}; call(G.half2_4379, undefined, t231279, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane6_4388, undefined, t231277, uint32_t(5)); });
(void)({ const Value t231280 = P15_98482; ({ const Value t231281[] = {({ const Value t231282[] = {TX(13071)}; call(G.run4_4382, undefined, t231282, uint32_t(1)); }), Value(1.1), TX(246), Value(0.95)}; invoke(t231280, NM(204), SITE(147466), t231281, uint32_t(4)); }); });
(void)({ const Value t231283 = P15_98482; ({ const Value t231284[] = {({ const Value t231285[] = {TX(13072)}; call(G.half2_4379, undefined, t231285, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(293), Value(0.34)}), listed({Value(0.5), TX(293), Value(0.2)}), listed({Value(1.0), TX(371), Value(0.06)})})}; invoke(t231283, NM(266), SITE(147467), t231284, uint32_t(4)); }); });
(void)({ const Value t231286 = P15_98482; ({ const Value t231287[] = {({ const Value t231288[] = {TX(13073)}; call(G.run4_4382, undefined, t231288, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.6)}; invoke(t231286, NM(204), SITE(147468), t231287, uint32_t(4)); }); });
Value O2_98484 = ({ const Value t231289[] = {TX(13074)}; call(G.shut_4381, undefined, t231289, uint32_t(1)); });
(void)({ const Value t231290 = P15_98482; ({ const Value t231291[] = {O2_98484, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t231290, NM(127), SITE(147469), t231291, uint32_t(2)); }); });
for (Walk t231292(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t231292.next();) { Value y_98488 = t231292.now();
(void)({ const Value t231293 = P15_98482; ({ const Value t231294[] = {glue({TX(9379), y_98488, TX(9638), Value(Jround((40.0 + ((num(y_98488) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t231293, NM(579), SITE(147470), t231294, uint32_t(4)); }); });
}
(void)({ const Value t231295 = P15_98482; ({ const Value t231296[] = {O2_98484, Value(0.5), TX(2629), Value(0.8)}; invoke(t231295, NM(579), SITE(147471), t231296, uint32_t(4)); }); });
(void)({ const Value t231297 = P15_98482; ({ const Value t231298[] = {({ const Value t231299[] = {TX(13075)}; call(G.shut_4381, undefined, t231299, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.36)})})}; invoke(t231297, NM(1923), SITE(147472), t231298, uint32_t(4)); }); });
Value L5_98485 = ({ const Value t231300[] = {TX(13076)}; call(G.shut_4381, undefined, t231300, uint32_t(1)); });
(void)({ const Value t231301 = P15_98482; ({ const Value t231302[] = {L5_98485, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t231301, NM(127), SITE(147473), t231302, uint32_t(2)); }); });
(void)({ const Value t231303 = P15_98482; ({ const Value t231304[] = {({ const Value t231305[] = {TX(13077)}; call(G.shut_4381, undefined, t231305, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t231303, NM(1923), SITE(147474), t231304, uint32_t(4)); }); });
(void)({ const Value t231306 = P15_98482; ({ const Value t231307[] = {({ const Value t231308[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov4_4383, undefined, t231308, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t231306, NM(127), SITE(147475), t231307, uint32_t(2)); }); });
(void)({ const Value t231309 = P15_98482; ({ const Value t231310[] = {TX(216), ({ const Value t231311[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov4_4383, undefined, t231311, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t231309, NM(287), SITE(147476), t231310, uint32_t(3)); }); });
(void)({ const Value t231312 = P15_98482; ({ const Value t231313[] = {({ const Value t231314[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov4_4383, undefined, t231314, uint32_t(3)); }), Value(0.5), TX(378), Value(0.9)}; invoke(t231312, NM(579), SITE(147477), t231313, uint32_t(4)); }); });
(void)({ const Value t231315 = P15_98482; ({ const Value t231316[] = {({ const Value t231317[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov4_4383, undefined, t231317, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t231315, NM(127), SITE(147478), t231316, uint32_t(2)); }); });
(void)({ const Value t231318 = P15_98482; ({ const Value t231319[] = {TX(452), ({ const Value t231320[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov4_4383, undefined, t231320, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t231318, NM(287), SITE(147479), t231319, uint32_t(3)); }); });
(void)({ const Value t231321 = P15_98482; ({ const Value t231322[] = {({ const Value t231323[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov4_4383, undefined, t231323, uint32_t(3)); }), Value(0.5), TX(378), Value(0.9)}; invoke(t231321, NM(579), SITE(147480), t231322, uint32_t(4)); }); });
(void)({ const Value t231324 = P15_98482; ({ const Value t231325[] = {TX(1999), ({ const Value t231326[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov4_4383, undefined, t231326, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t231324, NM(287), SITE(147481), t231325, uint32_t(3)); }); });
(void)({ const Value t231327 = P15_98482; ({ const Value t231328[] = {L5_98485, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t231327, NM(1923), SITE(147482), t231328, uint32_t(4)); }); });
(void)({ const Value t231329 = P15_98482; ({ const Value t231330[] = {L5_98485, Value(0.55), TX(2629), Value(0.8)}; invoke(t231329, NM(579), SITE(147483), t231330, uint32_t(4)); }); });
Value e_98486 = ({ const Value t231331[] = {TX(13078)}; call(G.shut_4381, undefined, t231331, uint32_t(1)); });
(void)({ const Value t231332 = P15_98482; ({ const Value t231333[] = {e_98486, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t231332, NM(127), SITE(147484), t231333, uint32_t(2)); }); });
(void)({ const Value t231334 = P15_98482; ({ const Value t231335[] = {TX(9215), ({ const Value t231336[] = {TX(13079)}; call(G.shut_4381, undefined, t231336, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t231334, NM(287), SITE(147485), t231335, uint32_t(3)); }); });
(void)({ const Value t231337 = P15_98482; ({ const Value t231338[] = {e_98486, Value(0.4), TX(2629), Value(0.7)}; invoke(t231337, NM(579), SITE(147486), t231338, uint32_t(4)); }); });
(void)({ const Value t231339 = P15_98482; ({ const Value t231340[] = {({ const Value t231341[] = {TX(13080)}; call(G.shut_4381, undefined, t231341, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t231339, NM(127), SITE(147487), t231340, uint32_t(2)); }); });
for (Walk t231342(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t231342.next();) { Value x_98489 = t231342.now();
(void)({ const Value t231343 = P15_98482; ({ const Value t231344[] = {glue({TX(264), x_98489, TX(13081)}), Value(0.7), TX(403), Value(0.9)}; invoke(t231343, NM(579), SITE(147488), t231344, uint32_t(4)); }); });
}
for (Walk t231345(listed({Value(33.0), Value(37.4)})); t231345.next();) { Value y_98490 = t231345.now();
(void)({ const Value t231346 = P15_98482; ({ const Value t231347[] = {glue({TX(13082), y_98490, TX(13083)}), Value(0.6), TX(403), Value(0.8)}; invoke(t231346, NM(579), SITE(147489), t231347, uint32_t(4)); }); });
}
Value G21_98487 = ({ const Value t231348[] = {TX(13084)}; call(G.half2_4379, undefined, t231348, uint32_t(1)); });
(void)({ const Value t231349 = P15_98482; ({ const Value t231350[] = {G21_98487, TX(246)}; invoke(t231349, NM(202), SITE(147490), t231350, uint32_t(2)); }); });
for (Walk t231351(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t231351.next();) { Value x_98491 = t231351.now();
{
(void)({ const Value t231352 = P15_98482; ({ const Value t231353[] = {glue({TX(264), x_98491, TX(13085)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t231352, NM(204), SITE(147491), t231353, uint32_t(4)); }); });
if (truthy(x_98491)) {
(void)({ const Value t231354 = P15_98482; ({ const Value t231355[] = {glue({TX(264), Value((-num(x_98491))), TX(13085)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t231354, NM(204), SITE(147492), t231355, uint32_t(4)); }); });
}
}
}
for (Walk t231356(listed({Value(27.4), Value(31.8), Value(36.2)})); t231356.next();) { Value y_98492 = t231356.now();
(void)({ const Value t231357 = P15_98482; ({ const Value t231358[] = {glue({TX(11987), y_98492, TX(13086)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t231357, NM(204), SITE(147493), t231358, uint32_t(4)); }); });
}
(void)({ const Value t231359 = P15_98482; ({ const Value t231360[] = {({ const Value t231361[] = {TX(13084)}; call(G.half2_4379, undefined, t231361, uint32_t(1)); }), Value(0.6), TX(2629), Value(0.8)}; invoke(t231359, NM(204), SITE(147494), t231360, uint32_t(4)); }); });
(void)({ const Value t231362 = P15_98482; ({ const Value t231363[] = {({ const Value t231364[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov4_4383, undefined, t231364, uint32_t(3)); }), TX(246)}; invoke(t231362, NM(127), SITE(147495), t231363, uint32_t(2)); }); });
(void)({ const Value t231365 = P15_98482; ({ const Value t231366[] = {({ const Value t231367[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_4383, undefined, t231367, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t231365, NM(127), SITE(147496), t231366, uint32_t(2)); }); });
(void)({ const Value t231368 = P15_98482; ({ const Value t231369[] = {({ const Value t231370[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_4383, undefined, t231370, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t231368, NM(1923), SITE(147497), t231369, uint32_t(4)); }); });
(void)({ const Value t231371 = P15_98482; ({ const Value t231372[] = {({ const Value t231373[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov4_4383, undefined, t231373, uint32_t(3)); }), Value(0.4), TX(378), Value(0.7)}; invoke(t231371, NM(579), SITE(147498), t231372, uint32_t(4)); }); });
(void)({ const Value t231374 = P15_98482; ({ const Value t231375[] = {({ const Value t231376[] = {TX(13087)}; call(G.half2_4379, undefined, t231376, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.16)})})}; invoke(t231374, NM(266), SITE(147499), t231375, uint32_t(4)); }); });
(void)({ const Value t231377 = P15_98482; ({ const Value t231378[] = {({ const Value t231379[] = {TX(13088)}; call(G.arch2_4380, undefined, t231379, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.6)}; invoke(t231377, NM(204), SITE(147500), t231378, uint32_t(4)); }); });
(void)({ const Value t231380 = P15_98482; ({ const Value t231381[] = {({ const Value t231382[] = {TX(13089)}; call(G.half2_4379, undefined, t231382, uint32_t(1)); }), TX(246), Value(0.85)}; invoke(t231380, NM(202), SITE(147501), t231381, uint32_t(3)); }); });
(void)({ const Value t231383 = P15_98482; ({ const Value t231384[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t231383, NM(670), SITE(147502), t231384, uint32_t(4)); }); });
(void)({ const Value t231385 = P15_98482; ({ const Value t231386[] = {({ const Value t231387[] = {TX(13090)}; call(G.run4_4382, undefined, t231387, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t231385, NM(579), SITE(147503), t231386, uint32_t(4)); }); });
return undefined;
}
// rear 138943
Value w16685(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98842 = c[0]; 
Value B13_98843 = ({ const Value t234419[] = {G.E44_4542}; call(G.half2_4379, undefined, t234419, uint32_t(1)); });
(void)({ const Value t234420 = P15_98842; ({ const Value t234421[] = {B13_98843, TX(403)}; invoke(t234420, NM(202), SITE(148553), t234421, uint32_t(2)); }); });
(void)({ const Value t234422 = P15_98842; ({ const Value t234423[] = {B13_98843, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.5), TX(246), Value(0.12)}), listed({Value(0.8), TX(267), Value(0.06)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t234422, NM(266), SITE(148554), t234423, uint32_t(4)); }); });
(void)({ const Value t234424 = P15_98842; ({ const Value t234425[] = {({ const Value t234426[] = {TX(13651)}; call(G.run4_4382, undefined, t234426, uint32_t(1)); }), Value(0.5), TX(246), Value(0.5)}; invoke(t234424, NM(579), SITE(148555), t234425, uint32_t(4)); }); });
if (!truthy(get(get(P15_98842, NM(143), SITE(148556)), NM(757), SITE(148557)))) {
{
(void)({ const Value t234427 = P15_98842; ({ const Value t234428[] = {({ const Value t234429[] = {TX(13652)}; call(G.half2_4379, undefined, t234429, uint32_t(1)); }), ({ const Value t234430[] = {P15_98842}; call(G.CLOTH7_4547, undefined, t234430, uint32_t(1)); })}; invoke(t234427, NM(202), SITE(148558), t234428, uint32_t(2)); }); });
(void)({ const Value t234431 = P15_98842; ({ const Value t234432[] = {({ const Value t234433[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_4383, undefined, t234433, uint32_t(4)); }), G.HELM3_4546}; invoke(t234431, NM(202), SITE(148559), t234432, uint32_t(2)); }); });
(void)({ const Value t234434 = P15_98842; ({ const Value t234435[] = {({ const Value t234436[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_4383, undefined, t234436, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t234434, NM(266), SITE(148560), t234435, uint32_t(4)); }); });
}
}
(void)({ const Value t234437 = P15_98842; ({ const Value t234438[] = {({ const Value t234439[] = {TX(13653)}; call(G.half2_4379, undefined, t234439, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t234437, NM(202), SITE(148561), t234438, uint32_t(2)); }); });
if (!truthy(get(get(P15_98842, NM(143), SITE(148562)), NM(1147), SITE(148563)))) {
{
(void)({ const Value t234440 = P15_98842; ({ const Value t234441[] = {({ const Value t234442[] = {TX(13654)}; call(G.run4_4382, undefined, t234442, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t234440, NM(204), SITE(148564), t234441, uint32_t(4)); }); });
(void)({ const Value t234443 = P15_98842; ({ const Value t234444[] = {({ const Value t234445[] = {TX(13655)}; call(G.run4_4382, undefined, t234445, uint32_t(1)); }), Value(0.9), TX(267), Value(0.75)}; invoke(t234443, NM(204), SITE(148565), t234444, uint32_t(4)); }); });
}
}
(void)({ const Value t234446 = P15_98842; ({ const Value t234447[] = {({ const Value t234448[] = {TX(13656)}; call(G.half2_4379, undefined, t234448, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t234446, NM(202), SITE(148566), t234447, uint32_t(2)); }); });
for (Walk t234449(listed({Value(1.0), Value((-1.0))})); t234449.next();) { Value s2_98846 = t234449.now();
{
Value c2_98847 = ({ const Value t234450[] = {glue({Value((num(s2_98846) * 13.0)), TX(13657), Value((num(s2_98846) * 25.4)), TX(13658), Value((num(s2_98846) * 30.6)), TX(13657), Value((num(s2_98846) * 18.6)), TX(13659)})}; call(G.shut_4381, undefined, t234450, uint32_t(1)); });
(void)({ const Value t234451 = P15_98842; ({ const Value t234452[] = {c2_98847, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t234451, NM(202), SITE(148567), t234452, uint32_t(2)); }); });
(void)({ const Value t234453 = P15_98842; ({ const Value t234454[] = {c2_98847, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t234453, NM(266), SITE(148568), t234454, uint32_t(4)); }); });
(void)({ const Value t234455 = P15_98842; ({ const Value t234456[] = {c2_98847, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t234455, NM(204), SITE(148569), t234456, uint32_t(4)); }); });
for (Walk t234457(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t234457.next();) { const Value t234458 = listOf(t234457.now()); Value x_98848 = element(t234458, 0.0); Value y_98849 = element(t234458, 1.0);
(void)({ const Value t234459 = P15_98842; ({ const Value t234460[] = {({ const Value t234461[] = {Value((num(s2_98846) * num(x_98848))), y_98849, Value(0.7)}; call(G.ov4_4383, undefined, t234461, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t234459, NM(202), SITE(148570), t234460, uint32_t(2)); }); });
}
(void)({ const Value t234462 = P15_98842; ({ const Value t234463[] = {({ const Value t234464[] = {Value((num(s2_98846) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_4383, undefined, t234464, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t234462, NM(202), SITE(148571), t234463, uint32_t(2)); }); });
(void)({ const Value t234465 = P15_98842; ({ const Value t234466[] = {({ const Value t234467[] = {Value((num(s2_98846) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov4_4383, undefined, t234467, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t234465, NM(202), SITE(148572), t234466, uint32_t(2)); }); });
(void)({ const Value t234468 = P15_98842; ({ const Value t234469[] = {({ const Value t234470[] = {Value((num(s2_98846) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_4383, undefined, t234470, uint32_t(4)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t234468, NM(204), SITE(148573), t234469, uint32_t(4)); }); });
(void)({ const Value t234471 = P15_98842; ({ const Value t234472[] = {({ const Value t234473[] = {Value(((num(s2_98846) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box7_4384, undefined, t234473, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t234471, NM(266), SITE(148574), t234472, uint32_t(4)); }); });
}
}
for (Walk t234474(listed({Value(1.0), Value((-1.0))})); t234474.next();) { Value s2_98850 = t234474.now();
{
(void)({ const Value t234475 = P15_98842; ({ const Value t234476[] = {glue({TX(264), Value((num(s2_98850) * 34.0)), TX(13660), Value((num(s2_98850) * 43.0)), TX(13661)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t234475, NM(579), SITE(148575), t234476, uint32_t(4)); }); });
{ double i_98851 = 0.0;
for (; (i_98851 < 7.0); (i_98851 = (i_98851 + 1.0))) {
(void)({ const Value t234478 = P15_98842; ({ const Value t234479[] = {glue({TX(264), Value((num(s2_98850) * (31.4 + (i_98851 * 1.35)))), TX(1), Value((47.4 - (i_98851 * 3.9))), TX(245), Value((num(s2_98850) * (39.0 + (i_98851 * 1.35)))), TX(1), Value((49.0 - (i_98851 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t234478, NM(579), SITE(148576), t234479, uint32_t(4)); }); });
} }
(void)({ const Value t234480[] = {P15_98842, Value((num(s2_98850) * 12.0)), Value(54.0), Value((num(s2_98850) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod3_4544, undefined, t234480, uint32_t(6)); });
(void)({ const Value t234481[] = {P15_98842, Value((num(s2_98850) * 15.0)), Value(33.0), Value((num(s2_98850) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod3_4544, undefined, t234481, uint32_t(6)); });
(void)({ const Value t234482 = P15_98842; ({ const Value t234483[] = {({ const Value t234484[] = {Value((num(s2_98850) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov4_4383, undefined, t234484, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t234482, NM(127), SITE(148577), t234483, uint32_t(2)); }); });
(void)({ const Value t234485 = P15_98842; ({ const Value t234486[] = {({ const Value t234487[] = {Value((num(s2_98850) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov4_4383, undefined, t234487, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t234485, NM(127), SITE(148578), t234486, uint32_t(2)); }); });
(void)({ const Value t234488[] = {P15_98842, Value((num(s2_98850) * 12.0)), Value(17.0), Value((num(s2_98850) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod3_4544, undefined, t234488, uint32_t(6)); });
(void)({ const Value t234489[] = {P15_98842, Value((num(s2_98850) * 14.0)), Value(24.0), Value((num(s2_98850) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod3_4544, undefined, t234489, uint32_t(6)); });
(void)({ const Value t234490[] = {P15_98842, Value((num(s2_98850) * 57.0)), Value(53.0), Value((num(s2_98850) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod3_4544, undefined, t234490, uint32_t(6)); });
}
}
Value G21_98844 = ({ const Value t234491[] = {TX(13662)}; call(G.half2_4379, undefined, t234491, uint32_t(1)); });
(void)({ const Value t234492 = P15_98842; ({ const Value t234493[] = {G21_98844, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t234492, NM(202), SITE(148579), t234493, uint32_t(2)); }); });
(void)({ const Value t234494 = P15_98842; ({ const Value t234495[] = {G21_98844, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.5), TX(246), Value(0.14)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t234494, NM(266), SITE(148580), t234495, uint32_t(4)); }); });
(void)({ const Value t234496 = P15_98842; ({ const Value t234497[] = {G21_98844, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.3), TX(246), Value(0.0)}), listed({Value(0.7), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.45)})})}; invoke(t234496, NM(1922), SITE(148581), t234497, uint32_t(4)); }); });
(void)({ const Value t234498 = P15_98842; ({ const Value t234499[] = {G21_98844, Value(0.5), TX(246), Value(0.8)}; invoke(t234498, NM(204), SITE(148582), t234499, uint32_t(4)); }); });
for (Walk t234500(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t234500.next();) { Value x_98852 = t234500.now();
(void)({ const Value t234501 = P15_98842; ({ const Value t234502[] = {glue({TX(264), x_98852, TX(13663)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t234501, NM(579), SITE(148583), t234502, uint32_t(4)); }); });
}
for (Walk t234503(listed({Value(23.6), Value(31.0), Value(38.6)})); t234503.next();) { Value y_98853 = t234503.now();
(void)({ const Value t234504 = P15_98842; ({ const Value t234505[] = {glue({TX(13664), y_98853, TX(13665)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t234504, NM(579), SITE(148584), t234505, uint32_t(4)); }); });
}
for (Walk t234506(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t234506.next();) { const Value t234507 = listOf(t234506.now()); Value x_98854 = element(t234507, 0.0); Value y_98855 = element(t234507, 1.0);
(void)({ const Value t234508 = P15_98842; ({ const Value t234509[] = {({ const Value t234510[] = {x_98854, y_98855, Value(0.9)}; call(G.ov4_4383, undefined, t234510, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t234508, NM(202), SITE(148585), t234509, uint32_t(2)); }); });
}
Value C7_98845 = ({ const Value t234511[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box7_4384, undefined, t234511, uint32_t(5)); });
(void)({ const Value t234512 = P15_98842; ({ const Value t234513[] = {C7_98845, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t234512, NM(202), SITE(148586), t234513, uint32_t(2)); }); });
(void)({ const Value t234514 = P15_98842; ({ const Value t234515[] = {C7_98845, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.7), TX(246), Value(0.0)})})}; invoke(t234514, NM(266), SITE(148587), t234515, uint32_t(4)); }); });
(void)({ const Value t234516 = P15_98842; ({ const Value t234517[] = {C7_98845, Value(0.4), TX(246), Value(0.6)}; invoke(t234516, NM(204), SITE(148588), t234517, uint32_t(4)); }); });
(void)({ const Value t234518 = P15_98842; ({ const Value t234519[] = {TX(13666), Value(1.0), TX(246), Value(0.85)}; invoke(t234518, NM(579), SITE(148589), t234519, uint32_t(4)); }); });
(void)({ const Value t234520 = P15_98842; ({ const Value t234521[] = {({ const Value t234522[] = {TX(13667)}; call(G.run4_4382, undefined, t234522, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t234520, NM(204), SITE(148590), t234521, uint32_t(4)); }); });
(void)({ const Value t234523 = P15_98842; ({ const Value t234524[] = {({ const Value t234525[] = {TX(13668)}; call(G.run4_4382, undefined, t234525, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t234523, NM(204), SITE(148591), t234524, uint32_t(4)); }); });
(void)({ const Value t234526 = P15_98842; ({ const Value t234527[] = {({ const Value t234528[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov4_4383, undefined, t234528, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t234526, NM(202), SITE(148592), t234527, uint32_t(2)); }); });
(void)({ const Value t234529 = P15_98842; ({ const Value t234530[] = {TX(377), ({ const Value t234531[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov4_4383, undefined, t234531, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t234529, NM(287), SITE(148593), t234530, uint32_t(3)); }); });
if (!truthy(get(get(P15_98842, NM(143), SITE(148594)), NM(1147), SITE(148595)))) {
for (Walk t234532(listed({Value(1.0), Value((-1.0))})); t234532.next();) { Value s2_98856 = t234532.now();
{
(void)({ const Value t234533 = P15_98842; ({ const Value t234534[] = {glue({TX(264), Value((num(s2_98856) * 14.0)), TX(13669), Value((num(s2_98856) * 24.0)), TX(13670)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t234533, NM(579), SITE(148596), t234534, uint32_t(4)); }); });
(void)({ const Value t234535 = P15_98842; ({ const Value t234536[] = {glue({TX(264), Value((num(s2_98856) * 13.4)), TX(13671), Value((num(s2_98856) * 23.0)), TX(13670)}), Value(1.4), TX(267), Value(0.5)}; invoke(t234535, NM(579), SITE(148597), t234536, uint32_t(4)); }); });
}
}
}
(void)({ const Value t234537 = P15_98842; ({ const Value t234538[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t234537, NM(932), SITE(148598), t234538, uint32_t(3)); }); });
(void)({ const Value t234539 = P15_98842; ({ const Value t234540[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t234539, NM(754), SITE(148599), t234540, uint32_t(3)); }); });
(void)({ const Value t234541 = P15_98842; ({ const Value t234542[] = {({ const Value t234543[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box7_4384, undefined, t234543, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t234541, NM(1923), SITE(148600), t234542, uint32_t(4)); }); });
{ double y_98857 = 5.0;
for (; (y_98857 < 68.0); (void)(y_98857 = (y_98857 + 4.2))) {
for (Walk t234545(listed({Value(66.0), Value(74.4), Value(82.8)})); t234545.next();) { Value x_98858 = t234545.now();
(void)({ const Value t234546 = P15_98842; ({ const Value t234547[] = {glue({TX(264), x_98858, TX(1), Value(y_98857), TX(13672)}), Value(0.7), TX(246), Value(0.75)}; invoke(t234546, NM(579), SITE(148601), t234547, uint32_t(4)); }); });
}
} }
return undefined;
}
// jets 139214
Value w16707(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98998 = c[0]; Value x_98999 = c[1]; Value y_99000 = c[2]; 
return ({ const Value t234964 = P15_98998; ({ const Value t234965[] = {({ const Value t234966[] = {Value((num(x_98999) - 1.4)), Value((num(y_99000) - 0.8)), add(x_98999, Value(1.4)), add(y_99000, Value(0.8)), Value(0.5)}; call(G.box9_4559, undefined, t234966, uint32_t(5)); }), TX(246), Value(0.95)}; invoke(t234964, NM(127), SITE(148752), t234965, uint32_t(3)); }); });
}
// d 139604
Value f16761(double e_99285, double w_99286, Value k_99287, double o_99288, Value P15_99276, double b_99282, double c2_99283, Value L5_99277, double a2_99281, double y_99279) { Globals& G = *now_; 
return ({ const Value t235639 = P15_99276; ({ const Value t235640[] = {glue({TX(264), ({ const Value t235641[] = {Value((b_99282 - e_99285))}; call(G.N5_4549, undefined, t235641, uint32_t(1)); }), TX(6958), ({ const Value t235642[] = {Value(((((b_99282 + c2_99283) / 2.0) + 1.0) - e_99285))}; call(G.N5_4549, undefined, t235642, uint32_t(1)); }), TX(1), ({ const Value t235643[] = {Value((num(L5_99277) * 0.45))}; call(G.N5_4549, undefined, t235643, uint32_t(1)); }), TX(235), ({ const Value t235644[] = {Value((c2_99283 - e_99285))}; call(G.N5_4549, undefined, t235644, uint32_t(1)); }), TX(1), ({ const Value t235645[] = {Value(((num(L5_99277) - 36.0) - e_99285))}; call(G.N5_4549, undefined, t235645, uint32_t(1)); }), TX(245), ({ const Value t235646[] = {Value(((a2_99281 - 1.4) - e_99285))}; call(G.N5_4549, undefined, t235646, uint32_t(1)); }), TX(1), ({ const Value t235647[] = {Value(((num(L5_99277) - 35.0) - e_99285))}; call(G.N5_4549, undefined, t235647, uint32_t(1)); }), TX(245), ({ const Value t235648[] = {Value(((a2_99281 - 2.0) - e_99285))}; call(G.N5_4549, undefined, t235648, uint32_t(1)); }), TX(1), ({ const Value t235649[] = {Value(((y_99279 - 2.0) - e_99285))}; call(G.N5_4549, undefined, t235649, uint32_t(1)); }), TX(265), ({ const Value t235650[] = {Value((a2_99281 * 0.5))}; call(G.N5_4549, undefined, t235650, uint32_t(1)); }), TX(1), ({ const Value t235651[] = {Value((y_99279 - e_99285))}; call(G.N5_4549, undefined, t235651, uint32_t(1)); }), TX(2680), ({ const Value t235652[] = {Value((y_99279 - e_99285))}; call(G.N5_4549, undefined, t235652, uint32_t(1)); })}), Value(w_99286), k_99287, Value(o_99288)}; invoke(t235639, NM(579), SITE(148841), t235640, uint32_t(4)); }); });
}
// draw 139612
Value w16762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99289 = c[0]; Value L5_99290 = c[1]; Value X_99291 = c[2]; 
const Value t235654 = listOf(({ const Value t235653[] = {P15_99289, L5_99290, X_99291, made(SHAPE(2286), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_4553, undefined, t235653, uint32_t(4)); })); Value x_99292 = element(t235654, 0.0); Value y_99293 = element(t235654, 1.0);
(void)({ const Value t235655[] = {P15_99289, ({ const Value t235656[] = {Value((num(x_99292) * 0.66)), Value(0.0), Value((num(x_99292) * 0.34)), Value((num(y_99293) - 6.0)), Value(6.0)}; call(G.between4_4564, undefined, t235656, uint32_t(5)); }), Value(0.0), y_99293, Value(0.1)}; call(G.raise_4556, undefined, t235655, uint32_t(5)); });
(void)({ const Value t235657[] = {P15_99289, ({ const Value t235658[] = {Value((num(x_99292) * 0.66)), Value(0.0), Value((num(x_99292) * 0.34)), Value((num(y_99293) - 6.0)), Value(6.0)}; call(G.two8_4562, undefined, t235658, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_4555, undefined, t235657, uint32_t(4)); });
Value q2_99294 = ({ const Value t235659[] = {Value((num(L5_99290) - 26.0))}; call(X_99291, undefined, t235659, uint32_t(1)); });
(void)({ const Value t235660[] = {P15_99289, Value((num(({ const Value t235661[] = {Value(4.0)}; call(X_99291, undefined, t235661, uint32_t(1)); })) * 0.86)), Value((num(q2_99294) * 0.76)), Value(0.0), add(L5_99290, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(2282), {Value(3.0)})}; call(G.wing2_4551, undefined, t235660, uint32_t(8)); });
(void)({ const Value t235662[] = {P15_99289, Value((num(q2_99294) * 0.54)), Value((num(q2_99294) * 0.88)), Value((num(L5_99290) - 36.0)), Value((num(L5_99290) - 15.0))}; call(G.lid4_4560, undefined, t235662, uint32_t(5)); });
return undefined;
}
// function 139720
Value w16786(const Call& c) { (void)c;     Value v_99374 = c[0]; 
return Value(Jround((num(v_99374) * 20.0)));
}
// use 141799
Value w17003(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_100483 = c.fn->held_()[0]; const Value box11_100478 = c.fn->held_()[1]; const Value S37_100484 = c.fn->held_()[2];  Value kind3_100493 = c[0]; Value more8_100494 = c[1]; 
return ({ const Value t238501 = gl_100483; ({ const Value t238502[] = {kind3_100493, ({ Obj* t238503 = object(5); t238503->put(NM(113), box11_100478); t238503->put(NM(690), S37_100484); t238503->put(NM(78), Value(0.0)); t238503->put(NM(488), get(self, NM(488), SITE(151226))); copyInto(t238503, more8_100494); Value{t238503}; })}; invoke(t238501, NM(797), SITE(151227), t238502, uint32_t(2)); }); });
}
// share8 141991
Value w17018(const Call& c) { Globals& G = *now_; (void)c;     Value b_100556 = c[0]; Value wet7_100557 = c[1]; 
return ({ const Value t238621[] = {Value((1.0 - ({ double t238622 = (G.DARK14_4675 * Jmin(1.0, num(b_100556))); (t238622 * (1.0 - (0.5 * num(wet7_100557)))); })))}; call(G.one8_4670, undefined, t238621, uint32_t(1)); });
}
// function 143583
Value w17145(const Call& c) { (void)c;   const Value s2_101160 = c.fn->held_()[0];  Value q3_101282 = c[0]; 
return ({ const Value t240932 = ({ const bool t240931 = less((truthy(get(q3_101282, NM(582), SITE(153374))) ? ({ Value t240930 = get(q3_101282, NM(114), SITE(153371)); add(t240930, get(q3_101282, NM(256), SITE(153372))); }) : get(q3_101282, NM(114), SITE(153373))), s2_101160, 1); !t240931 ? Value(t240931) : get(q3_101282, NM(153), SITE(153375)); }); !truthy(t240932) ? t240932 : get(q3_101282, NM(265), SITE(153376)); });
}
// f 144265
Value w17223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101782 = c[0]; Value col_101783 = c[1]; Value t241999 = c[2]; if (t241999.undef()) t241999 = Value(1.0); Value a2_101784 = t241999; Value t242000 = c[3]; if (t242000.undef()) t242000 = Value(0.0); Value o_101785 = t242000; 
(void)({ const Value t242001 = get(self, NM(832), SITE(154231)); ({ const Value t242002[] = {({ const Value t242003 = self; ({ const Value t242004[] = {t_101782, Value(true), o_101785}; invoke(t242003, NM(248), SITE(154232), t242004, uint32_t(3)); }); }), col_101783, a2_101784}; invoke(t242001, NM(202), SITE(154233), t242002, uint32_t(3)); }); });
return undefined;
}
// after 145130
Value w17297(const Call& c) { (void)c;     Value D10_102095 = c[0]; Value P15_102096 = c[1]; Value far8_102097 = c[2]; 
if (truthy(get(D10_102095, NM(305), SITE(154839)))) {
return undefined;
}
double m3_102098 = (truthy(far8_102097) ? 28.0 : 0.0); Value F7_102099 = ({ const Value t243196 = D10_102095; ({ const Value t243197[] = {({ const Value t243198 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t243199[] = {Value(function(w17298, "", 1, {Value(m3_102098)}, 2))}; invoke(t243198, NM(16), SITE(154840), t243199, uint32_t(1)); }); })}; invoke(t243196, NM(254), SITE(154841), t243197, uint32_t(1)); }); });
(void)({ const Value t243200 = P15_102096; ({ const Value t243201[] = {F7_102099, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t243200, NM(202), SITE(154842), t243201, uint32_t(2)); }); });
(void)({ const Value t243202 = P15_102096; ({ const Value t243203[] = {F7_102099, Value((num(get(D10_102095, NM(78), SITE(154843))) * (42.0 + m3_102098))), Value((num(get(D10_102095, NM(78), SITE(154844))) * (62.0 + m3_102098))), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t243202, NM(1922), SITE(154845), t243203, uint32_t(4)); }); });
(void)({ const Value t243204 = P15_102096; ({ const Value t243205[] = {({ const Value t243206 = D10_102095; ({ const Value t243207[] = {listed({listed({Value((50.0 + m3_102098)), Value(46.0)}), listed({Value((45.0 + m3_102098)), Value(24.0)}), listed({Value((42.0 + m3_102098)), Value(6.0)}), listed({Value((42.0 + m3_102098)), Value((-8.0))}), listed({Value((46.0 + m3_102098)), Value((-16.0))})}), Value(false)}; invoke(t243206, NM(254), SITE(154846), t243207, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t243204, NM(204), SITE(154847), t243205, uint32_t(4)); }); });
for (Walk t243208(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t243208.next();) { const Value t243209 = listOf(t243208.now()); Value x_102104 = element(t243209, 0.0); Value y_102105 = element(t243209, 1.0);
(void)({ const Value t243210 = P15_102096; ({ const Value t243211[] = {({ const Value t243212 = D10_102095; ({ const Value t243213[] = {({ const Value t243216 = ({ const Value t243214 = D10_102095; ({ const Value t243215[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t243214, NM(15), SITE(154848), t243215, uint32_t(3)); }); }); ({ const Value t243217[] = {Value(function(w17299, "", 1, {x_102104, Value(m3_102098), y_102105}, 2))}; invoke(t243216, NM(16), SITE(154849), t243217, uint32_t(1)); }); })}; invoke(t243212, NM(254), SITE(154850), t243213, uint32_t(1)); }); }), TX(2672)}; invoke(t243210, NM(202), SITE(154851), t243211, uint32_t(2)); }); });
}
if (truthy(far8_102097)) {
return undefined;
}

(void)f17300(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_102096, D10_102095);
(void)f17300(listed({({ const Value t243218 = D10_102095; ({ const Value t243219[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t243218, NM(54), SITE(154852), t243219, uint32_t(3)); }); }), ({ const Value t243220 = D10_102095; ({ const Value t243221[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t243220, NM(54), SITE(154853), t243221, uint32_t(3)); }); })}), 3.4, P15_102096, D10_102095);
(void)f17300(listed({({ const Value t243222 = D10_102095; ({ const Value t243223[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t243222, NM(54), SITE(154854), t243223, uint32_t(3)); }); }), ({ const Value t243224 = D10_102095; ({ const Value t243225[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t243224, NM(54), SITE(154855), t243225, uint32_t(3)); }); })}), 3.2, P15_102096, D10_102095);
return undefined;
}
// door 145687
Value w17333(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102218 = c[0]; 
Value I2_102219 = TX(14028);
(void)({ const Value t243911 = D10_102218; ({ const Value t243912[] = {I2_102219, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t243911, NM(202), SITE(155178), t243912, uint32_t(2)); }); });
(void)({ const Value t243913 = D10_102218; ({ const Value t243914[] = {I2_102219, Value(0.4), TX(246), Value(0.7)}; invoke(t243913, NM(48), SITE(155179), t243914, uint32_t(4)); }); });
(void)({ const Value t243915 = D10_102218; ({ const Value t243916[] = {({ const Value t243917 = D10_102218; ({ const Value t243918[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t243917, NM(113), SITE(155180), t243918, uint32_t(5)); }); }), TX(246)}; invoke(t243915, NM(202), SITE(155181), t243916, uint32_t(2)); }); });
(void)({ const Value t243919 = D10_102218; ({ const Value t243920[] = {({ const Value t243921 = D10_102218; ({ const Value t243922[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t243921, NM(113), SITE(155182), t243922, uint32_t(5)); }); }), TX(2672), Value(0.85), Value(1.0)}; invoke(t243919, NM(202), SITE(155183), t243920, uint32_t(4)); }); });
(void)({ const Value t243923 = D10_102218; ({ const Value t243924[] = {TX(14029), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t243923, NM(202), SITE(155184), t243924, uint32_t(4)); }); });
(void)({ const Value t243925 = D10_102218; ({ const Value t243926[] = {TX(14030), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t243925, NM(204), SITE(155185), t243926, uint32_t(5)); }); });
(void)({ const Value t243927 = D10_102218; ({ const Value t243928[] = {TX(14031), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t243927, NM(202), SITE(155186), t243928, uint32_t(4)); }); });
(void)({ const Value t243929 = D10_102218; ({ const Value t243930[] = {TX(14031), Value(0.4), TX(246), Value(0.8)}; invoke(t243929, NM(48), SITE(155187), t243930, uint32_t(4)); }); });
(void)({ const Value t243931[] = {D10_102218, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_4788, undefined, t243931, uint32_t(4)); });
return undefined;
}
// function 146326
Value w17394(const Call& c) { (void)c;     Value c2_102483 = c[0]; 
return get(c2_102483, NM(754), SITE(155977));
}
// clamp16 146338
Value w17395(const Call& c) { (void)c;     Value x_102484 = c[0]; Value t244815 = c[1]; if (t244815.undef()) t244815 = Value(0.0); Value a2_102485 = t244815; Value t244816 = c[2]; if (t244816.undef()) t244816 = Value(1.0); Value b_102486 = t244816; 
return (less(x_102484, a2_102485, 0) ? a2_102485 : (less(x_102484, b_102486, 1) ? b_102486 : x_102484));
}
// pose3 147009
Value w17444(const Call& c) { Globals& G = *now_; (void)c;     Value o_102723 = c[0]; Value hip_102724 = c[1]; Value lean5_102725 = c[2]; Value nod_102726 = c[3]; Value l_102727 = c[4]; Value r_102728 = c[5]; 
(void)({ const Value t245219 = hip_102724; put(o_102723, Value(0.0), t245219); t245219; });
(void)({ const double t245220 = (num(lean5_102725) * G.D6_4844); put(o_102723, Value(1.0), Value(t245220)); t245220; });
(void)({ const double t245221 = (num(nod_102726) * G.D6_4844); put(o_102723, Value(2.0), Value(t245221)); t245221; });
(void)({ const double t245222 = 0.0; put(o_102723, Value(3.0), Value(t245222)); t245222; });
(void)({ const double t245223 = G.AN_4863; put(o_102723, Value(4.0), Value(t245223)); t245223; });
(void)({ const double t245224 = 0.0; put(o_102723, Value(5.0), Value(t245224)); t245224; });
(void)({ const double t245225 = 0.0; put(o_102723, Value(6.0), Value(t245225)); t245225; });
(void)({ const double t245226 = G.AN_4863; put(o_102723, Value(7.0), Value(t245226)); t245226; });
(void)({ const double t245227 = 0.0; put(o_102723, Value(8.0), Value(t245227)); t245227; });
(void)({ const Value t245228[] = {o_102723, Value(0.0), l_102727}; call(G.hand_4884, undefined, t245228, uint32_t(3)); });
(void)({ const Value t245229[] = {o_102723, Value(1.0), r_102728}; call(G.hand_4884, undefined, t245229, uint32_t(3)); });
return undefined;
}
// playing 147812
Value w17505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_102932 = get(self, NM(2215), SITE(156664));
return Value((!!truthy(get(self, NM(465), SITE(156665))) && (((less(lengthOf(get(self, NM(161), SITE(156666)), SITE(156667)), Value(0.0), 1) || !!truthy(get(self, NM(714), SITE(156668)))) || (!!truthy(get(self, NM(2154), SITE(156669))) && less(get(get(self, NM(2154), SITE(156670)), NM(153), SITE(156671)), Value(3.0), 0))) || (!!truthy(w_102932) && less(get(w_102932, NM(1558), SITE(156672)), Value((-45.0)), 1)))));
}
// follow 149558
Value w17618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_103789 = c[0]; Value along4_103790 = c[1]; Value dt_103791 = c[2]; 
Value c2_103792 = get(f3_103789, NM(2154), SITE(159093)); Value p_103793 = get(self, NM(254), SITE(159094)); Value C7_103794 = get(self, NM(160), SITE(159095)); Value ps_103795 = get(f3_103789, NM(2027), SITE(159096)); bool bike3_103796 = equal(get(C7_103794, NM(57), SITE(159097)), TX(675));
(void)({ const Value t248687 = f3_103789; set(self, NM(548), t248687, SITE(159098)); t248687; });
(void)({ const Value t248689 = ({ const Value t248688 = get(f3_103789, NM(1282), SITE(159099)); truthy(t248688) ? t248688 : Value(0.0); }); set(self, NM(1282), t248689, SITE(159100)); t248689; });
(void)({ const Value t248690 = global(NM(51), SITE(159101)); ({ const Value t248691[] = {p_103793, G.REST3_4929}; invoke(t248690, NM(470), SITE(159102), t248691, uint32_t(2)); }); });
if (truthy(c2_103792)) {
{
if (!equal(get(self, NM(57), SITE(159103)), TX(2760))) {
{
(void)({ const Value t248692 = TX(2760); set(self, NM(57), t248692, SITE(159104)); t248692; });
(void)({ const Value t248693 = get(c2_103792, NM(137), SITE(159105)); set(self, NM(137), t248693, SITE(159106)); t248693; });
(void)({ const double t248694 = (less(get(f3_103789, NM(741), SITE(159108)), Value(0.0), 1) ? (less(element(get(c2_103792, NM(137), SITE(159107)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(741), Value(t248694), SITE(159109)); t248694; });
}
}
if ((less(get(f3_103789, NM(741), SITE(159110)), Value(0.0), 1) && !truthy(get(self, NM(741), SITE(159111))))) {
(void)({ const double t248695 = (less(element(get(c2_103792, NM(137), SITE(159112)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(741), Value(t248695), SITE(159113)); t248695; });
}
(void)({ const Value t248696 = get(c2_103792, NM(153), SITE(159114)); set(self, NM(153), t248696, SITE(159115)); t248696; });
(void)({ const Value t248697 = get(c2_103792, NM(421), SITE(159116)); set(self, NM(421), t248697, SITE(159117)); t248697; });
(void)({ const Value t248698 = c2_103792; set(self, NM(679), t248698, SITE(159118)); t248698; });
(void)({ const Value t248699 = along4_103790; set(p_103793, NM(394), t248699, SITE(159119)); t248699; });
(void)({ const Value t248701 = ({ const Value t248700 = get(c2_103792, NM(202), SITE(159120)); truthy(t248700) ? t248700 : Value(0.0); }); set(p_103793, NM(1958), t248701, SITE(159121)); t248701; });
(void)({ const Value t248702 = self; ({ const Value t248703[] = {p_103793, get(c2_103792, NM(153), SITE(159122)), get(c2_103792, NM(421), SITE(159123)), Value((-num(get(ps_103795, NM(839), SITE(159124))))), ({ const Value t248704 = get(ps_103795, NM(3663), SITE(159125)); truthy(t248704) ? t248704 : Value(0.0); }), ({ const Value t248705 = get(c2_103792, NM(3114), SITE(159126)); truthy(t248705) ? t248705 : Value(0.0); })}; invoke(t248702, NM(831), SITE(159127), t248703, uint32_t(6)); }); });
(void)({ const bool t248707 = (truthy(({ const bool t248706 = bike3_103796; !t248706 ? Value(t248706) : get(c2_103792, NM(2122), SITE(159132)); })) ? less(get(c2_103792, NM(153), SITE(159128)), Value(1.5), 1) : (less(lengthOf(get(f3_103789, NM(161), SITE(159129)), SITE(159130)), Value(0.0), 1) || less(get(c2_103792, NM(153), SITE(159131)), Value(3.2), 1))); set(self, NM(520), Value(t248707), SITE(159133)); t248707; });
return undefined;
}
}
(void)({ const Value t248708 = null; set(self, NM(679), t248708, SITE(159134)); t248708; });
Value w_103797 = ({ const Value t248709 = get(ps_103795, NM(689), SITE(159135)); truthy(t248709) ? t248709 : Value(0.0); });
if (less(w_103797, Value(0.003), 1)) {
(void)({ const Value t248710 = self; ({ const Value t248711[] = {p_103793, w_103797, get(C7_103794, NM(758), SITE(159136))}; invoke(t248710, NM(605), SITE(159137), t248711, uint32_t(3)); }); });
}
if (truthy(({ const Value t248712 = get(f3_103789, NM(2205), SITE(159138)); !truthy(t248712) ? t248712 : Value(less(get(f3_103789, NM(188), SITE(159139)), Value(2.0), 1)); }))) {
{
Value b_103799 = get(f3_103789, NM(2205), SITE(159140)); double a2_103800 = ({ double t248714 = (0.055 * num(({ const Value t248713[] = {Value((num(get(f3_103789, NM(188), SITE(159141))) / 28.0))}; call(G.clamp20_4921, undefined, t248713, uint32_t(1)); }))); (t248714 * std::exp(((-num(get(b_103799, NM(153), SITE(159142)))) * 1.0))); }); double q2_103801 = (({ Value t248715 = get(b_103799, NM(153), SITE(159143)); (num(t248715) * G.TAU63_4924); }) * 1.05);
(void)({ const double t248716 = (a2_103800 * std::sin(q2_103801)); set(p_103793, NM(805), Value(t248716), SITE(159144)); t248716; });
(void)({ const double t248717 = ((((-1.9) * a2_103800) * std::sin((q2_103801 - 0.9))) - (((1.9 * a2_103800) * std::sin(0.9)) * std::exp(((-num(get(b_103799, NM(153), SITE(159145)))) * 3.0)))); set(p_103793, NM(115), Value(t248717), SITE(159146)); t248717; });
(void)({ const double t248719 = ((num(({ const Value t248718 = get(ps_103795, NM(3664), SITE(159147)); truthy(t248718) ? t248718 : Value(0.0); })) * 0.5) + ((a2_103800 * 0.5) * std::sin((q2_103801 + 0.6)))); set(p_103793, NM(574), Value(t248719), SITE(159148)); t248719; });
(void)({ const Value t248720 = p_103793; const Value t248722 = get(t248720, NM(614), SITE(159149)); const double t248723 = (num(t248722) - (num(({ const Value t248724 = get(ps_103795, NM(3664), SITE(159150)); truthy(t248724) ? t248724 : Value(0.0); })) * 0.5)); set(t248720, NM(614), Value(t248723), SITE(159151)); t248723; });
(void)({ const Value t248725 = TX(7203); set(self, NM(57), t248725, SITE(159152)); t248725; });
(void)({ const Value t248726 = get(b_103799, NM(153), SITE(159153)); set(self, NM(153), t248726, SITE(159154)); t248726; });
}
} else {
{
(void)({ const Value t248727 = (truthy(get(f3_103789, NM(2047), SITE(159156))) ? TX(1467) : (truthy(get(f3_103789, NM(113), SITE(159155))) ? TX(14114) : TX(2))); set(self, NM(57), t248727, SITE(159157)); t248727; });
(void)({ const Value t248728 = (truthy(get(f3_103789, NM(2047), SITE(159163))) ? get(get(f3_103789, NM(2047), SITE(159158)), NM(153), SITE(159159)) : (truthy(get(f3_103789, NM(113), SITE(159162))) ? get(get(f3_103789, NM(113), SITE(159160)), NM(153), SITE(159161)) : Value((-1.0)))); set(self, NM(153), t248728, SITE(159164)); t248728; });
}
}
Value M7_103798 = ({ const Value t248730 = self; Value t248729 = get(t248730, NM(1720), SITE(159165)); if (!truthy(t248729)) { t248729 = construct(G.Loose_4038, nullptr, uint32_t(0)); set(t248730, NM(1720), t248729, SITE(159166)); } t248729; });
if (truthy(({ const Value t248734 = ({ const Value t248733 = ({ const Value t248732 = ({ const Value t248731 = get(f3_103789, NM(113), SITE(159167)); !truthy(t248731) ? t248731 : Value(equal(get(get(f3_103789, NM(113), SITE(159168)), NM(1183), SITE(159169)), Value(2.0))); }); !truthy(t248732) ? t248732 : Value(!truthy(get(get(f3_103789, NM(113), SITE(159170)), NM(3696), SITE(159171)))); }); !truthy(t248733) ? t248733 : Value(less(get(get(f3_103789, NM(113), SITE(159172)), NM(153), SITE(159173)), Value(3.0), 0)); }); !truthy(t248734) ? t248734 : Value(less(get(f3_103789, NM(188), SITE(159174)), Value(1.5), 1)); }))) {
{ Value i_103802 = ({ const Value t248736 = M7_103798; ({ const Value t248737[] = {Value(0.0), Value((60.0 * num(({ const Value t248738[] = {Value((num(get(f3_103789, NM(188), SITE(159175))) / 20.0))}; call(G.clamp20_4921, undefined, t248738, uint32_t(1)); })))), dt_103791}; invoke(t248736, NM(425), SITE(159176), t248737, uint32_t(3)); }); });
for (; truthy(({ const double t248739 = num(i_103802); i_103802 = Value((t248739 - 1.0)); t248739; })); ) {
(void)({ const Value t248740 = M7_103798; ({ const Value t248741[] = {Value(({ double t248744 = (num(get(f3_103789, NM(255), SITE(159177))) - 0.2); (t248744 - (num(({ const Value t248742[] = {({ Value t248743 = get(M7_103798, NM(3376), SITE(159178)); add(t248743, i_103802); })}; call(G.rand_4927, undefined, t248742, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t248747 = get(f3_103789, NM(188), SITE(159179)); (num(t248747) * (0.55 + (0.4 * num(({ const Value t248745[] = {({ double t248746 = (num(get(M7_103798, NM(3376), SITE(159180))) * 3.0); add(Value(t248746), i_103802); })}; call(G.rand_4927, undefined, t248745, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t248748[] = {({ double t248749 = (num(get(M7_103798, NM(3376), SITE(159181))) * 7.0); add(Value(t248749), i_103802); })}; call(G.rand_4927, undefined, t248748, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t248750[] = {({ double t248751 = (num(get(M7_103798, NM(3376), SITE(159182))) * 5.0); add(Value(t248751), i_103802); })}; call(G.rand_4927, undefined, t248750, uint32_t(1)); })))))}; invoke(t248740, NM(3384), SITE(159183), t248741, uint32_t(5)); }); });
} }
}
(void)({ const double t248752 = 0.0; set(M7_103798, NM(302), Value(t248752), SITE(159184)); t248752; });
(void)({ const Value t248753 = get(f3_103789, NM(3379), SITE(159185)); set(M7_103798, NM(3379), t248753, SITE(159186)); t248753; });
(void)({ const Value t248754 = M7_103798; ({ const Value t248755[] = {dt_103791}; invoke(t248754, NM(2684), SITE(159187), t248755, uint32_t(1)); }); });
(void)({ const double t248756 = 0.0; set(self, NM(421), Value(t248756), SITE(159188)); t248756; });
(void)({ const bool t248757 = false; set(self, NM(520), Value(t248757), SITE(159189)); t248757; });
return undefined;
}
// at13 151910
Value w17850(const Call& c) { (void)c;     Value g_104931 = c[0]; Value d_104932 = c[1]; 
Value k_104933 = ({ const Value t252068 = g_104931; ({ const Value t252069[] = {Value(function(w17851, "", 1, {d_104932}, 2))}; invoke(t252068, NM(480), SITE(162466), t252069, uint32_t(1)); }); });
return (less(k_104933, Value(1.0), 0) ? null : Value((num(k_104933) - ({ double t252071 = (num(element(g_104931, k_104933)) - num(d_104932)); (t252071 / Jmax(0.000001, ({ Value t252070 = element(g_104931, k_104933); (num(t252070) - num(element(g_104931, (num(k_104933) - 1.0)))); }))); }))));
}
// function 153020
Value w17946(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_105205 = c.fn->held_()[0];  Value k_105223 = c[0]; 
return ({ const Value t253322 = self; ({ const Value t253323[] = {k_105223, pri_105205}; invoke(t253322, NM(1270), SITE(163733), t253323, uint32_t(2)); }); });
}
// function 153033
Value w17948(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_105227 = c[0]; Value b_105228 = c[1]; 
return Value(({ Value t253334 = ({ const Value t253331 = ({ Value t253330 = get(self, NM(3094), SITE(163741)); element(t253330, get(a2_105227, NM(50), SITE(163742))); }); !t253331.none() ? t253331 : Value((-99.0)); }); (num(t253334) - num(({ const Value t253333 = ({ Value t253332 = get(self, NM(3094), SITE(163743)); element(t253332, get(b_105228, NM(50), SITE(163744))); }); !t253333.none() ? t253333 : Value((-99.0)); }))); }));
}
// G21 153222
Value f17987(double v_105342, Value c2_105327) { 
Value g_105343 = ({ const Value t253727 = c2_105327; invoke(t253727, NM(3929), SITE(164164), nullptr, uint32_t(0)); });
(void)({ const double t253728 = v_105342; set(get(g_105343, NM(828), SITE(164165)), NM(536), Value(t253728), SITE(164166)); t253728; });
return g_105343;
}
// function 153505
Value w18066(const Call& c) { Globals& G = *now_; (void)c;     Value e_105476 = c[0]; 
return Value((({ Value t254451 = ({ const Value t254448[] = {e_105476, TX(8116), TX(14450), TX(7154), TX(14452), TX(8863)}; call(G.at15_5054, undefined, t254448, uint32_t(6)); }); (num(t254451) * num(({ Value t254450 = ({ Value t254449 = get(e_105476, NM(3949), SITE(164661)); add(t254449, Value((0.6 * num(get(e_105476, NM(293), SITE(164662)))))); }); add(t254450, Value((0.7 * num(get(e_105476, NM(732), SITE(164663)))))); }))); }) * 0.8));
}
// function 153530
Value w18090(const Call& c) { Globals& G = *now_; (void)c;     Value e_105500 = c[0]; 
return Value((({ Value t254601 = ({ Value t254598 = ({ const Value t254596[] = {e_105500, TX(211), TX(61), TX(6750), TX(14460), TX(14461)}; call(G.at15_5054, undefined, t254596, uint32_t(6)); }); add(t254598, Value((0.4 * num(({ const Value t254597[] = {e_105500, TX(14458), TX(6826)}; call(G.at15_5054, undefined, t254597, uint32_t(3)); }))))); }); (num(t254601) * num(({ const Value t254599 = e_105500; ({ const Value t254600[] = {Value((-1.0)), Value(4.0)}; invoke(t254599, NM(405), SITE(164728), t254600, uint32_t(2)); }); }))); }) * 0.9));
}
// function 153535
Value w18095(const Call& c) { Globals& G = *now_; (void)c;     Value e_105505 = c[0]; 
return Value((({ Value t254628 = ({ const Value t254627[] = {e_105505, TX(8389), TX(211), TX(14457)}; call(G.at15_5054, undefined, t254627, uint32_t(4)); }); (num(t254628) * num(get(e_105505, NM(352), SITE(164738)))); }) * 0.4));
}
// function 153540
Value w18099(const Call& c) { Globals& G = *now_; (void)c;     Value e_105509 = c[0]; 
return Value(({ double t254654 = ({ double t254651 = ({ Value t254649 = ({ const Value t254647[] = {e_105509, TX(14456), TX(2044), TX(8389), TX(14457), TX(14461)}; call(G.at15_5054, undefined, t254647, uint32_t(6)); }); (num(t254649) * (truthy(({ const Value t254648 = get(e_105509, NM(1404), SITE(164751)); truthy(t254648) ? t254648 : Value(less(get(e_105509, NM(134), SITE(164752)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t254651 * num(({ Value t254650 = get(e_105509, NM(352), SITE(164753)); add(t254650, Value((0.9 * num(get(e_105509, NM(732), SITE(164754)))))); }))); }); (t254654 * num((equal(get(e_105509, NM(404), SITE(164756)), TX(14457)) ? Value(1.0) : ({ const Value t254652 = e_105509; ({ const Value t254653[] = {Value(270.0), Value(95.0)}; invoke(t254652, NM(438), SITE(164755), t254653, uint32_t(2)); }); })))); }));
}
// function 153553
Value w18111(const Call& c) { (void)c;     Value e_105521 = c[0]; 
return Value((({ Value t254726 = ({ Value t254724 = ({ const Value t254720 = e_105521; ({ const Value t254721[] = {TX(8632)}; invoke(t254720, NM(54), SITE(164790), t254721, uint32_t(1)); }); }); add(t254724, Value((0.4 * num(({ const Value t254722 = e_105521; ({ const Value t254723[] = {TX(218)}; invoke(t254722, NM(54), SITE(164791), t254723, uint32_t(1)); }); }))))); }); (num(t254726) * num(({ Value t254725 = get(e_105521, NM(352), SITE(164792)); add(t254725, Value((0.7 * num(get(e_105521, NM(732), SITE(164793)))))); }))); }) * 0.7));
}
// function 153783
Value w18276(const Call& c) { (void)c;     Value e_105694 = c[0]; 
return Value((({ double t255787 = ({ Value t255784 = ({ const Value t255780 = e_105694; ({ const Value t255781[] = {TX(1908)}; invoke(t255780, NM(54), SITE(165291), t255781, uint32_t(1)); }); }); (num(t255784) * num(({ const Value t255782 = e_105694; ({ const Value t255783[] = {Value((-2.0)), Value(4.0)}; invoke(t255782, NM(405), SITE(165292), t255783, uint32_t(2)); }); }))); }); (t255787 * num(add(Value(0.35), ({ const Value t255785 = e_105694; ({ const Value t255786[] = {Value(60.0), Value(215.0)}; invoke(t255785, NM(438), SITE(165293), t255786, uint32_t(2)); }); })))); }) * 1.7));
}
// function 153787
Value w18280(const Call& c) { (void)c;     Value e_105698 = c[0]; 
return Value((({ Value t255819 = ({ Value t255816 = ({ Value t255815 = get(e_105698, NM(732), SITE(165304)); add(t255815, Value((0.5 * num(get(e_105698, NM(3949), SITE(165305)))))); }); add(t255816, Value((0.3 * num(get(e_105698, NM(352), SITE(165306)))))); }); (num(t255819) * num(({ const Value t255817 = e_105698; ({ const Value t255818[] = {Value(125.0), Value(250.0)}; invoke(t255817, NM(438), SITE(165307), t255818, uint32_t(2)); }); }))); }) * 1.2));
}
// function 153867
Value w18352(const Call& c) { (void)c;     Value e_105770 = c[0]; 
return Value(({ double t256288 = ({ double t256287 = ({ Value t256284 = ({ const Value t256280 = e_105770; ({ const Value t256281[] = {Value(75.0), Value(195.0)}; invoke(t256280, NM(438), SITE(165573), t256281, uint32_t(2)); }); }); (num(t256284) * num(({ const Value t256282 = e_105770; ({ const Value t256283[] = {Value((-3.0)), Value(3.0)}; invoke(t256282, NM(405), SITE(165574), t256283, uint32_t(2)); }); }))); }); (t256287 * num(({ const Value t256285 = e_105770; ({ const Value t256286[] = {TX(1996), TX(666), TX(14439), TX(243)}; invoke(t256285, NM(54), SITE(165575), t256286, uint32_t(4)); }); }))); }); (t256288 * (truthy(get(e_105770, NM(1841), SITE(165576))) ? 0.5 : 1.0)); }));
}
// live_ 154789
static Sleeper g18489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_106229 = c[0]; Value b_106230 = c[1]; 
Value all6_106231 = ({ const Value t258130 = self; ({ const Value t258131[] = {get(q2_106229, NM(164), SITE(167215))}; invoke(t258130, NM(1077), SITE(167216), t258131, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_106231, SITE(167217))) || !truthy(({ const Value t258132 = self; invoke(t258132, NM(3915), SITE(167218), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t258133 = self; invoke(t258133, NM(3696), SITE(167219), nullptr, uint32_t(0)); });
Value c2_106232 = get(self, NM(2164), SITE(167220)); Value buf2_106233 = (co_await Wait{({ const Value t258134 = self; ({ const Value t258135[] = {element(all6_106231, double(i32(({ Value t258137 = ({ const Value t258136 = self; invoke(t258136, NM(1347), SITE(167221), nullptr, uint32_t(0)); }); (num(t258137) * num(lengthOf(all6_106231, SITE(167222)))); })) | i32(0.0)))}; invoke(t258134, NM(3933), SITE(167223), t258135, uint32_t(1)); }); })});
if (truthy(({ const Value t258139 = ({ const bool t258138 = !truthy(buf2_106233); t258138 ? Value(t258138) : get(b_106230, NM(2323), SITE(167224)); }); truthy(t258139) ? t258139 : Value(!equal(c2_106232, get(self, NM(2164), SITE(167225)))); }))) {
co_return undefined;
}
Value s2_106234 = ({ const Value t258140 = c2_106232; invoke(t258140, NM(3934), SITE(167226), nullptr, uint32_t(0)); }); Value g_106235 = ({ const Value t258141 = c2_106232; invoke(t258141, NM(3929), SITE(167227), nullptr, uint32_t(0)); });
(void)({ const Value t258142 = buf2_106233; set(s2_106234, NM(1761), t258142, SITE(167228)); t258142; });
(void)({ const bool t258143 = true; set(s2_106234, NM(1106), Value(t258143), SITE(167229)); t258143; });
(void)({ const double t258144 = 0.0; set(get(g_106235, NM(828), SITE(167230)), NM(536), Value(t258144), SITE(167231)); t258144; });
(void)({ const Value t258145 = s2_106234; ({ const Value t258146[] = {g_106235}; invoke(t258145, NM(3921), SITE(167232), t258146, uint32_t(1)); }); });
if (truthy(get(c2_106232, NM(3939), SITE(167233)))) {
{
(void)({ const Value t258148 = ({ const Value t258147 = c2_106232; invoke(t258147, NM(3939), SITE(167234), nullptr, uint32_t(0)); }); set(b_106230, NM(930), t258148, SITE(167235)); t258148; });
(void)({ const Value t258149 = g_106235; ({ const Value t258150[] = {get(b_106230, NM(930), SITE(167236))}; invoke(t258149, NM(3921), SITE(167237), t258150, uint32_t(1)); }); });
(void)({ const Value t258151 = get(b_106230, NM(930), SITE(167238)); ({ const Value t258152[] = {get(self, NM(313), SITE(167239))}; invoke(t258151, NM(3921), SITE(167240), t258152, uint32_t(1)); }); });
}
} else {
(void)({ const Value t258153 = g_106235; ({ const Value t258154[] = {get(self, NM(313), SITE(167241))}; invoke(t258153, NM(3921), SITE(167242), t258154, uint32_t(1)); }); });
}
(void)({ const Value t258155 = s2_106234; invoke(t258155, NM(1101), SITE(167243), nullptr, uint32_t(0)); });
(void)({ const Value t258156 = s2_106234; set(b_106230, NM(1022), t258156, SITE(167244)); t258156; });
(void)({ const Value t258157 = g_106235; set(b_106230, NM(828), t258157, SITE(167245)); t258157; });
co_return undefined;
}
Value w18489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 155433
Value w18552(const Call& c) { (void)c;   const Value b_106476 = c.fn->held_()[0];  Value q2_106487 = c[0]; 
return Value(({ Value t259087 = element(q2_106487, 0.0); equal(t259087, get(b_106476, NM(164), SITE(168193))); }));
}
// gain2 155556
Value f18566(Value c2_106533) { 
Value g2_106567 = ({ const Value t259281 = c2_106533; invoke(t259281, NM(3929), SITE(168336), nullptr, uint32_t(0)); });
(void)({ const double t259282 = 0.0; set(get(g2_106567, NM(828), SITE(168337)), NM(536), Value(t259282), SITE(168338)); t259282; });
return g2_106567;
}
// function 155962
Value w18613(const Call& c) { (void)c;     Value r_106721 = c[0]; 
return (truthy(get(r_106721, NM(1292), SITE(168861))) ? ({ const Value t259808 = r_106721; invoke(t259808, NM(1293), SITE(168860), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 156128
Value w18659(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_106860 = c[0]; 
return Value((1.0 + (({ Value t260161 = get(get(self, NM(200), SITE(169091)), NM(604), SITE(169092)); (num(t260161) * num(get(c2_106860, NM(604), SITE(169093)))); }) * 2.5)));
}
// function 156218
Value w18688(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_106920 = c.fn->held_()[0];   
return ({ const Value t260371 = ({ Value t260363; t260363 = ({ const Value t260364 = self; const Value t260365 = get(t260364, NM(1558), SITE(169249)); if (t260365.none()) goto L260362; call(t260365, t260364, nullptr, uint32_t(0)); }); L260362: t260363; }); truthy(t260371) ? t260371 : ({ Value t260367; t260367 = ({ const Value t260368 = self; const Value t260369 = get(t260368, NM(4043), SITE(169250)); if (t260369.none()) goto L260366; ({ Arr* t260370 = array(1); spread(t260370, w_106920); const Value t260370r = call(t260369, t260368, t260370->a, uint32_t(t260370->n)); keep(t260370); t260370r; }); }); L260366: t260367; }); });
}
// function 156254
Value w18698(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_106949 = c[0]; 
return ({ const Value t260471 = self; ({ const Value t260472[] = {k_106949}; invoke(t260471, NM(58), SITE(169332), t260472, uint32_t(1)); }); });
}
// function 156959
Value w18755(const Call& c) { (void)c;     Value q2_107254 = c[0]; 
return Value((({ Value t261375 = element(q2_107254, 1.0); !equal(t261375, ({ 0.0; undefined; })); }) && less(element(q2_107254, 0.0), Value(300.0), 1)));
}
// only 157613
Value w18793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t262246 = ({ Value t262244; t262244 = ({ const Value t262245 = get(self, NM(3013), SITE(170838)); if (t262245.none()) goto L262243; get(t262245, NM(1431), SITE(170839)); }); L262243: t262244; }); !t262246.none() ? t262246 : null; });
}
// give 158925
Value w18951(const Call& c) { Globals& G = *now_; (void)c;     Value x_108300 = c[0]; 
return (less(x_108300, Value(G.LINEAR_5198), 0) ? x_108300 : Value(({ double t263865 = G.LINEAR_5198; (t263865 + ({ double t263864 = (1.0 - G.LINEAR_5198); (t263864 * (1.0 - std::exp(({ double t263863 = (-(num(x_108300) - G.LINEAR_5198)); (t263863 / (1.0 - G.LINEAR_5198)); })))); })); })));
}
// tail 159965
Value w19036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_108712 = get(self, NM(754), SITE(173572));
return (truthy(get(W9_108712, NM(391), SITE(173575))) ? get(W9_108712, NM(805), SITE(173573)) : get(W9_108712, NM(703), SITE(173574)));
}
// look7 160141
Value f19052(Value s__108804, Value w_108769) { 
return get(({ const Value t265655 = w_108769; ({ const Value t265656[] = {s__108804, Value(12.0)}; invoke(t265655, NM(54), SITE(173994), t265656, uint32_t(2)); }); }), NM(522), SITE(173995));
}
Value w19052(const Call& c) { (void)c; const Value w_108769 = c.fn->held_()[0]; return Value(f19052(c[0], w_108769)); }
// visit 160559
Value w19083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_108934 = c[0]; 
(void)({ const Value t266117 = self; invoke(t266117, NM(399), SITE(174433), nullptr, uint32_t(0)); });
(void)({ const Value t266119 = self; Value t266118 = get(t266119, NM(485), SITE(174434)); if (t266118.none()) { t266118 = made(SHAPE(2648), {get(self, NM(200), SITE(174436)), get(self, NM(710), SITE(174437)), get(self, NM(1272), SITE(174438)), get(self, NM(1864), SITE(174439)), get(self, NM(2558), SITE(174440)), get(self, NM(1077), SITE(174441)), made(SHAPE(2649), {get(self, NM(293), SITE(174442)), get(self, NM(133), SITE(174443)), get(get(self, NM(200), SITE(174444)), NM(454), SITE(174445)), get(get(self, NM(2425), SITE(174446)), NM(586), SITE(174447))})}); set(t266119, NM(485), t266118, SITE(174435)); } t266118; });
Value H6_108935 = get(self, NM(485), SITE(174448)); Value land2_108936 = ({ const Value t266120 = get(o_108934, NM(79), SITE(174449)); !t266120.none() ? t266120 : get(get(H6_108935, NM(200), SITE(174450)), NM(79), SITE(174451)); });
Box* n3_108937 = box(Value(0.0));
(void)({ const Value t266123 = ({ Obj* t266121 = object(3); copyInto(t266121, get(H6_108935, NM(200), SITE(174452))); t266121->put(NM(79), land2_108936); t266121->put(NM(454), ({ const Value t266122 = get(o_108934, NM(4), SITE(174453)); !t266122.none() ? t266122 : get(get(H6_108935, NM(200), SITE(174454)), NM(454), SITE(174455)); })); Value{t266121}; }); set(self, NM(200), t266123, SITE(174456)); t266123; });
(void)({ const Value t266126 = ({ Obj* t266124 = object(1); copyInto(t266124, (truthy(get(o_108934, NM(54), SITE(174462))) ? Value(object()) : (equal(land2_108936, get(get(H6_108935, NM(200), SITE(174460)), NM(79), SITE(174461))) ? get(H6_108935, NM(710), SITE(174457)) : ({ Value t266125 = get(H6_108935, NM(1272), SITE(174458)); element(t266125, get(element(G.LANDS3_3659, land2_108936), NM(50), SITE(174459))); })))); Value{t266124}; }); set(self, NM(710), t266126, SITE(174463)); t266126; });
if (truthy(get(o_108934, NM(54), SITE(174464)))) {
(void)({ Value t266128 = get(self, NM(710), SITE(174466)); ({ const Value t266127 = get(o_108934, NM(137), SITE(174465)); set(t266128, NM(137), t266127, SITE(174467)); t266127; }); });
} else {
(void)({ const Value t266130 = get(self, NM(710), SITE(174470)); Value t266129 = get(t266130, NM(137), SITE(174468)); if (t266129.none()) { t266129 = get(o_108934, NM(137), SITE(174471)); set(t266130, NM(137), t266129, SITE(174469)); } t266129; });
}
(void)({ const Value t266132 = (truthy(get(o_108934, NM(54), SITE(174477))) ? Value(5000.0) : (equal(land2_108936, get(get(H6_108935, NM(200), SITE(174475)), NM(79), SITE(174476))) ? get(H6_108935, NM(1864), SITE(174472)) : ({ const Value t266131 = get(get(self, NM(710), SITE(174473)), NM(78), SITE(174474)); !t266131.none() ? t266131 : Value(1200.0); }))); set(self, NM(1864), t266132, SITE(174478)); t266132; });
(void)({ const Value t266134 = (equal(land2_108936, get(get(H6_108935, NM(200), SITE(174482)), NM(79), SITE(174483))) ? get(H6_108935, NM(2558), SITE(174479)) : ({ const Value t266133 = get(get(self, NM(710), SITE(174480)), NM(2558), SITE(174481)); !t266133.none() ? t266133 : Value(0.0); })); set(self, NM(2558), t266134, SITE(174484)); t266134; });
(void)({ const Value t266135 = made(SHAPE(2650), {get(o_108934, NM(440), SITE(174485)), get(o_108934, NM(293), SITE(174486)), Value(function(w19084, "rnd", 0, {o_108934, Value(reinterpret_cast<uint64_t>(n3_108937), 0)}, 2))}); set(self, NM(1081), t266135, SITE(174487)); t266135; });
(void)({ const Value t266136 = null; set(self, NM(150), t266136, SITE(174488)); t266136; });
(void)({ const Value t266137 = self; invoke(t266137, NM(399), SITE(174489), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_108934, NM(203), SITE(174490)), null)) {
(void)({ const Value t266138 = get(o_108934, NM(203), SITE(174491)); set(self, NM(133), t266138, SITE(174492)); t266138; });
}
return undefined;
}
// load 160715
Value w19102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t266292 = ({ const Value t266291 = get(self, NM(1428), SITE(174689)); !truthy(t266291) ? t266291 : Value(!truthy(get(self, NM(1582), SITE(174690)))); }); !truthy(t266292) ? t266292 : Value(!truthy(get(self, NM(2873), SITE(174691)))); }))) {
(void)({ const Value t266297 = ({ const Value t266295 = ({ const Value t266293 = global(NM(3168), SITE(174692)); ({ const Value t266294[] = {G.ride_exports_4617}; invoke(t266293, NM(3169), SITE(174693), t266294, uint32_t(1)); }); }); ({ const Value t266296[] = {Value(function(w19103, "", 1, {self}, 2)), Value(function(w19104, "", 1, {self}, 2))}; invoke(t266295, NM(1296), SITE(174694), t266296, uint32_t(2)); }); }); set(self, NM(2873), t266297, SITE(174695)); t266297; });
}
return undefined;
}
// function 161635
Value w19196(const Call& c) { (void)c;   const Value x_109233 = c.fn->held_()[0];  Value s2_109451 = c[0]; Value q3_109452 = c[1]; 
return add(s2_109451, f19190(q3_109452, x_109233));
}
// function 161717
Value w19207(const Call& c) { (void)c;   const double y_109255 = num(c.fn->held_()[0]); const Value L0_109287 = c.fn->held_()[1]; const double e_109260 = num(c.fn->held_()[2]); const Value x_109233 = c.fn->held_()[3]; const Value at18_109462 = c.fn->held_()[4]; const Value soft9_109258 = c.fn->held_()[5]; const Value range3_109293 = c.fn->held_()[6]; Box* pour_109275 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_109276 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_109278 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L5_109490 = c[0]; Value k_109491 = c[1]; 
return f19199((y_109255 + (num(k_109491) * 18.0)), L5_109490, undefined, L0_109287, e_109260, x_109233, at18_109462, soft9_109258, range3_109293, pour_109275, fuel2_109276, level2_109278);
}
// function 162137
Value w19237(const Call& c) { (void)c;   const Value n3_109663 = c.fn->held_()[0];  Value k_109664 = c[0]; 
return glue({TX(2959), Value(((num(k_109664) * 6.0) + 1.0)), TX(2949), Value((15.0 - (3.4 * num(k_109664)))), TX(14781), Value((6.0 + (3.4 * num(k_109664)))), TX(14782), (less(k_109664, n3_109663, 2) ? TX(6082) : TX(14783)), TX(2961)});
}
// $2 162166
Value f19245(Value q2_109684, Value el2_109666) { 
return ({ const Value t268611 = el2_109666; ({ const Value t268612[] = {q2_109684}; invoke(t268611, NM(2542), SITE(177301), t268612, uint32_t(1)); }); });
}
// Y 162456
double f19283(Value z_109803, double hy2_109780, double high4_109785, double K2_109789) { 
return (hy2_109780 + ((high4_109785 * K2_109789) / num(z_109803)));
}
// function 163078
Value w19343(const Call& c) { (void)c;      
return undefined;
}
// lines 165241
Value w19461(const Call& c) { (void)c;     Value x_110632 = c[0]; 
return listed({listed({TX(2), TX(15001)}), listed({TX(3197), TX(15002), TX(15003)}), listed({TX(3197), TX(15004), TX(15003)}), listed({TX(342), TX(1043)}), listed({TX(2), TX(15005)}), listed({TX(2555), TX(15006), TX(15007)}), listed({TX(3197), TX(15008), TX(15009)}), listed({TX(2), TX(15010)})});
}
// none 165589
Value w19571(const Call& c) { (void)c;      
return TX(15420);
}
// only 165593
Value w19572(const Call& c) { Globals& G = *now_; (void)c;     Value x_110729 = c[0]; 
return Value(!truthy(({ const Value t271223[] = {x_110729}; call(G.know_5412, undefined, t271223, uint32_t(1)); })));
}
// tease 165877
Value w19645(const Call& c) { (void)c;      
return TX(15735);
}
// function 166049
Value w19710(const Call& c) { (void)c;     Value x_110867 = c[0]; 
return Value(equal(get(x_110867, NM(1431), SITE(180208)), Value(1.0)));
}
// landOf3 167076
Value w19864(const Call& c) { Globals& G = *now_; (void)c;     Value id_111150 = c[0]; 
Value t_111151 = ({ const Value t271791 = Value(toStr(({ const Value t271790 = id_111150; !t271790.none() ? t271790 : TX(2); }))); invoke(t271791, NM(2152), SITE(180514), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5597, t_111151)) ? t_111151 : (truthy(({ const Value t271802 = regex(TX(15935), ""); ({ const Value t271803[] = {t_111151}; invoke(t271802, NM(231), SITE(180520), t271803, uint32_t(1)); }); })) ? TX(43) : (truthy(({ const Value t271800 = regex(TX(15934), ""); ({ const Value t271801[] = {t_111151}; invoke(t271800, NM(231), SITE(180519), t271801, uint32_t(1)); }); })) ? TX(35) : (truthy(({ const Value t271798 = regex(TX(15933), ""); ({ const Value t271799[] = {t_111151}; invoke(t271798, NM(231), SITE(180518), t271799, uint32_t(1)); }); })) ? TX(79) : (truthy(({ const Value t271796 = regex(TX(15932), ""); ({ const Value t271797[] = {t_111151}; invoke(t271796, NM(231), SITE(180517), t271797, uint32_t(1)); }); })) ? TX(34) : (truthy(({ const Value t271794 = regex(TX(15931), ""); ({ const Value t271795[] = {t_111151}; invoke(t271794, NM(231), SITE(180516), t271795, uint32_t(1)); }); })) ? TX(146) : (truthy(({ const Value t271792 = regex(TX(15930), ""); ({ const Value t271793[] = {t_111151}; invoke(t271792, NM(231), SITE(180515), t271793, uint32_t(1)); }); })) ? TX(64) : TX(36))))))));
}
// way 168380
Value w20083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111554 = c[0]; Value id_111555 = c[1]; 
(void)({ const Value t273208 = G.WAY5_5719; ({ const Value t273209[] = {s2_111554, id_111555}; invoke(t273208, NM(1091), SITE(181592), t273209, uint32_t(2)); }); });
return undefined;
}
// function 169486
Value w20162(const Call& c) { (void)c;     Value __111710 = c[0]; Value k_111711 = c[1]; 
return add(TX(16263), k_111711);
}
// d 169635
Value f20202(Value v_111807, Value name_111808, Value note2_111809, Value e_111792) { Globals& G = *now_; 
return ({ const Value t274029[] = {glue({name_111808, TX(2807), ({ const Value t274030[] = {({ const Value t274031[] = {e_111792, v_111807}; call(G.clampDial_5679, undefined, t274031, uint32_t(2)); })}; call(G.sec5_5454, undefined, t274030, uint32_t(1)); })}), listed({TX(2305), ({ const Value t274032[] = {e_111792, v_111807}; call(G.clampDial_5679, undefined, t274032, uint32_t(2)); })}), made(SHAPE(2779), {((std::fabs((num(({ const Value t274034[] = {e_111792, v_111807}; call(G.clampDial_5679, undefined, t274034, uint32_t(2)); })) - num(v_111807))) < 0.006) ? note2_111809 : glue({TX(16435), (less(v_111807, ({ const Value t274033[] = {e_111792, v_111807}; call(G.clampDial_5679, undefined, t274033, uint32_t(2)); }), 1) ? TX(16436) : TX(16437)), TX(2852)})), ({ const Value t274035[] = {e_111792, v_111807}; call(G.clampDial_5679, undefined, t274035, uint32_t(2)); })})}; call(G.ch_5709, undefined, t274029, uint32_t(3)); });
}
// paint 169731
Value w20276(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111936 = c[0]; Value id_111937 = c[1]; 
Value c2_111938 = ({ const Value t274643[] = {s2_111936, id_111937}; call(G.own8_5567, undefined, t274643, uint32_t(2)); });
if (!truthy(c2_111938)) {
return ({ const Value t274644 = G.V4_5717; ({ const Value t274645[] = {s2_111936}; invoke(t274644, NM(2292), SITE(183034), t274645, uint32_t(1)); }); });
}
Value now4_111939 = ({ const Value t274646[] = {c2_111938}; call(G.coatOf2_5542, undefined, t274646, uint32_t(1)); });
return made(SHAPE(2804), {TX(143), TX(16593), glue({({ const Value t274647[] = {get(c2_111938, NM(141), SITE(183035))}; call(G.The_5474, undefined, t274647, uint32_t(1)); }), TX(16020), ({ const Value t274649 = get(({ const Value t274648[] = {get(c2_111938, NM(141), SITE(183036)), now4_111939}; call(G.paintOf_930, undefined, t274648, uint32_t(2)); }), NM(146), SITE(183037)); invoke(t274649, NM(2152), SITE(183038), nullptr, uint32_t(0)); }), TX(16594)}), get(c2_111938, NM(141), SITE(183039)), now4_111939, listed({TX(227), get(c2_111938, NM(50), SITE(183040))}), listed({made(SHAPE(2805), {get(c2_111938, NM(141), SITE(183041)), TX(16595), ({ const Value t274651 = ({ Value t274650 = G.PAINTS_923; element(t274650, get(c2_111938, NM(141), SITE(183042))); }); ({ const Value t274652[] = {Value(function(w20278, "", 2, {c2_111938, now4_111939, s2_111936}, 2))}; invoke(t274651, NM(16), SITE(183043), t274652, uint32_t(1)); }); })}), made(SHAPE(2805), {get(c2_111938, NM(141), SITE(183044)), TX(16596), ({ const Value t274655 = ({ const Value t274653 = global(NM(51), SITE(183045)); ({ const Value t274654[] = {G.WILD_926}; invoke(t274653, NM(52), SITE(183046), t274654, uint32_t(1)); }); }); ({ const Value t274656[] = {Value(function(w20279, "", 1, {c2_111938, now4_111939, s2_111936}, 2))}; invoke(t274655, NM(16), SITE(183047), t274656, uint32_t(1)); }); })}), made(SHAPE(2805), {get(c2_111938, NM(141), SITE(183048)), TX(16597), ({ const Value t274657 = G.PLAIN2_928; ({ const Value t274658[] = {Value(function(w20280, "", 1, {c2_111938, now4_111939, s2_111936}, 2))}; invoke(t274657, NM(16), SITE(183049), t274658, uint32_t(1)); }); })})})});
}
// function 169857
Value w20345(const Call& c) { (void)c;   const Value S37_112056 = c.fn->held_()[0];  Value k_112060 = c[0]; 
return listed({k_112060, element(get(S37_112056, NM(2503), SITE(183426)), k_112060)});
}
// function 169887
Value w20352(const Call& c) { (void)c;   const Value ids2_112073 = c.fn->held_()[0];  Value o_112080 = c[0]; 
return made(SHAPE(864), {(truthy(get(o_112080, NM(1023), SITE(183506))) ? TX(2) : f20350(get(o_112080, NM(65), SITE(183505)), ids2_112073)), get(o_112080, NM(65), SITE(183507)), get(o_112080, NM(1099), SITE(183508)), get(o_112080, NM(1098), SITE(183509)), get(o_112080, NM(154), SITE(183510)), get(o_112080, NM(590), SITE(183511)), get(o_112080, NM(1023), SITE(183512))});
}
// function 170759
Value w20424(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112253 = c[0]; 
Value on13_112254 = ({ const Value t275611[] = {get(c2_112253, NM(153), SITE(184237)), get(c2_112253, NM(78), SITE(184238))}; call(G.lampOf2_5749, undefined, t275611, uint32_t(2)); }); Value B13_112255 = get(get(c2_112253, NM(570), SITE(184239)), NM(119), SITE(184240));
(void)({ const Value t275612 = get(get(c2_112253, NM(832), SITE(184241)), NM(288), SITE(184242)); ({ const Value t275613[] = {Value(function(w20425, "", 2, {c2_112253, B13_112255, on13_112254}, 2))}; invoke(t275612, NM(21), SITE(184243), t275613, uint32_t(1)); }); });
return undefined;
}
// face6 171814
Value w20601(const Call& c) { Globals& G = *now_; (void)c;     Value p_112659 = c[0]; Value t_112660 = c[1]; Value f3_112661 = c[2]; Value d_112662 = c[3]; Value up6_112663 = c[4]; Value ear_112664 = c[5]; 
(void)({ const Value t276643 = p_112659; ({ const Value t276644[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_112664)}), listed({Value((-0.015)), Value(0.06)})}), f3_112661}; invoke(t276643, NM(254), SITE(185139), t276644, uint32_t(2)); }); });
(void)({ const Value t276645 = p_112659; ({ const Value t276646[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_112661}; invoke(t276645, NM(254), SITE(185140), t276646, uint32_t(2)); }); });
(void)({ const Value t276647 = p_112659; ({ const Value t276648[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_112661}; invoke(t276647, NM(247), SITE(185141), t276648, uint32_t(5)); }); });
(void)({ const Value t276649 = p_112659; ({ const Value t276650[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16850), Value(0.0)}; invoke(t276649, NM(247), SITE(185142), t276650, uint32_t(6)); }); });
(void)({ const Value t276651 = p_112659; ({ const Value t276652[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16856), Value(0.0)}; invoke(t276651, NM(254), SITE(185143), t276652, uint32_t(3)); }); });
for (Walk t276653(listed({Value((-0.03)), Value(0.03)})); t276653.next();) { Value a2_112665 = t276653.now();
if (truthy(({ const Value t276654 = up6_112663; !truthy(t276654) ? t276654 : Value((Jmod(num(t_112660), 4.7) > 0.14)); }))) { (void)({ const Value t276655 = p_112659; ({ const Value t276656[] = {a2_112665, Value(0.018), Value(0.011), Value(0.012), TX(16857), G.INK11_5799, Value(0.004)}; invoke(t276655, NM(247), SITE(185144), t276656, uint32_t(7)); }); });
 } else { (void)({ const Value t276657 = p_112659; ({ const Value t276658[] = {listed({listed({Value((num(a2_112665) - 0.012)), Value(0.017)}), listed({a2_112665, Value(0.013)}), listed({add(a2_112665, Value(0.012)), Value(0.017)})}), d_112662, Value(0.006)}; invoke(t276657, NM(204), SITE(185145), t276658, uint32_t(3)); }); });
 }
}
(void)({ const Value t276659 = p_112659; ({ const Value t276660[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_112662, Value(0.008)}; invoke(t276659, NM(204), SITE(185146), t276660, uint32_t(3)); }); });
return undefined;
}
// function 172262
Value w20642(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112773 = c[0]; 
double a2_112774 = (truthy(get(get(c2_112773, NM(78), SITE(185350)), NM(3682), SITE(185351))) ? 0.5 : (num(get(c2_112773, NM(153), SITE(185349))) * 1.9)); double R5_112775 = 1.08; double Y_112776 = ({ Value t276945 = get(get(c2_112773, NM(570), SITE(185352)), NM(119), SITE(185353)); (num(t276945) - ({ double t276944 = (G.HIGH6_5804 - 0.45); (t276944 * num(get(get(c2_112773, NM(570), SITE(185354)), NM(164), SITE(185355)))); })); });
(void)({ const Value t276946 = get(c2_112773, NM(254), SITE(185356)); ({ const Value t276947[] = {({ const Value t276948 = c2_112773; ({ const Value t276949[] = {get(get(c2_112773, NM(832), SITE(185357)), NM(1785), SITE(185358))}; invoke(t276948, NM(114), SITE(185359), t276949, uint32_t(1)); }); }), Value(Y_112776), Value(function(w20643, "", 1, {Value(a2_112774), Value(R5_112775)}, 2))}; invoke(t276946, NM(54), SITE(185360), t276947, uint32_t(3)); }); });
return undefined;
}
// blockAt 172319
Value w20657(const Call& c) { (void)c;     Value p_112816 = c[0]; Value hook_112817 = c[1]; Value t277034 = c[2]; if (t277034.undef()) t277034 = Value(0.0); Value a2_112818 = t277034; Value t277035 = c[3]; if (t277035.undef()) t277035 = Value(0.0); Value t_112819 = t277035; Value t277036 = c[4]; if (t277036.undef()) t277036 = Value(0.0); Value pull2_112820 = t277036; Value t277037 = c[5]; if (t277037.undef()) t277037 = Value(1.0); Value side8_112821 = t277037; 
for (Walk t277038(listed({Value((-0.07)), Value(0.07)})); t277038.next();) { Value d_112822 = t277038.now();
(void)({ const Value t277039 = p_112816; ({ const Value t277040[] = {d_112822, Value(0.035), Value(0.035), TX(1736)}; invoke(t277039, NM(143), SITE(185441), t277040, uint32_t(4)); }); });
}
(void)({ const Value t277041 = p_112816; ({ const Value t277042[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4254)}; invoke(t277041, NM(158), SITE(185442), t277042, uint32_t(5)); }); });
(void)({ const Value t277043 = p_112816; ({ const Value t277044[] = {Value(0.0), Value(0.0), Value(function(w20658, "", 1, {hook_112817, t_112819, pull2_112820, side8_112821}, 2)), a2_112818}; invoke(t277043, NM(419), SITE(185443), t277044, uint32_t(4)); }); });
return undefined;
}
// function 172585
Value w20704(const Call& c) { (void)c;   const double x_112946 = num(c.fn->held_()[0]);  Value p_112950 = c[0]; 
return ({ const Value t277335 = p_112950; ({ const Value t277336[] = {listed({listed({Value((x_112946 + 0.18)), Value(1.86)}), listed({Value((x_112946 + 0.34)), Value(3.35)})}), TX(4319), Value(0.026)}; invoke(t277335, NM(285), SITE(185664), t277336, uint32_t(3)); }); });
}
// at 172634
Value w20719(const Call& c) { (void)c;   const Value h4_112986 = c.fn->held_()[0]; const Value r_112985 = c.fn->held_()[1];  Value t_112989 = c[0]; 
return made(SHAPE(2858), {({ const Value t277475 = h4_112986; ({ const Value t277476[] = {t_112989}; invoke(t277475, NM(54), SITE(185755), t277476, uint32_t(1)); }); }), listed({({ const Value t277477 = r_112985; ({ const Value t277478[] = {t_112989}; invoke(t277477, NM(54), SITE(185756), t277478, uint32_t(1)); }); })})});
}
// idle 172684
Value w20750(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_8000;
}
// function 174150
Value w20932(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113411 = c[0]; 
const Value t278698 = c2_113411; needObject(t278698); Value P15_113412 = get(t278698, NM(832), SITE(186686)); Value w_113413 = ({ const Value t278699[] = {TX(3117), get(P15_113412, NM(485), SITE(186687))}; construct(G.Way2_5779, t278699, uint32_t(2)); }); double x_113414 = (num(get(P15_113412, NM(287), SITE(186688))) - 0.1); Value tube8_113415 = ({ const Value t278700[] = {get(P15_113412, NM(221), SITE(186689)), TX(4467)}; call(G.has9_5902, undefined, t278700, uint32_t(2)); });
(void)({ const Value t278707 = ({ const Value t278705 = ({ const Value t278703 = ({ const Value t278701 = w_113413; ({ const Value t278702[] = {TX(70), Value(1.4)}; invoke(t278701, NM(1093), SITE(186690), t278702, uint32_t(2)); }); }); ({ const Value t278704[] = {TX(376), Value(0.2)}; invoke(t278703, NM(1093), SITE(186691), t278704, uint32_t(2)); }); }); ({ const Value t278706[] = {Value(x_113414), Value(0.9)}; invoke(t278705, NM(1089), SITE(186692), t278706, uint32_t(2)); }); }); ({ const Value t278708[] = {Value(1.0)}; invoke(t278707, NM(838), SITE(186693), t278708, uint32_t(1)); }); });
Value t0_113416 = get(w_113413, NM(153), SITE(186694));
(void)({ const Value t278717 = ({ const Value t278715 = ({ const Value t278713 = ({ const Value t278711 = ({ const Value t278709 = w_113413; ({ const Value t278710[] = {TX(376), Value(3.0), made(SHAPE(1009), {made(SHAPE(1058), {listed({Value(0.08), Value(0.56)})})})}; invoke(t278709, NM(1093), SITE(186695), t278710, uint32_t(3)); }); }); ({ const Value t278712[] = {TX(70), Value(0.8)}; invoke(t278711, NM(1093), SITE(186696), t278712, uint32_t(2)); }); }); ({ const Value t278714[] = {get(P15_113412, NM(485), SITE(186697)), Value(1.0)}; invoke(t278713, NM(1089), SITE(186698), t278714, uint32_t(2)); }); }); ({ const Value t278716[] = {TX(1165), Value(1.0)}; invoke(t278715, NM(1093), SITE(186699), t278716, uint32_t(2)); }); }); invoke(t278717, NM(76), SITE(186700), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_113413, NM(153), SITE(186701)), Value(array()), listed({listed({Value(1.2), TX(642), Value(2.0), Value(0.5)}), listed({add(t0_113416, Value(2.5)), TX(642), Value(2.0), Value(0.5)})}), Value(function(w20933, "at", 1, {w_113413, t0_113416, P15_113412}, 2))});
}
// function 174716
Value w21021(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_113670 = c.fn->held_()[0];   
Value g_113671 = get(({ Value t279473 = G.ART_1027; element(t279473, get(G21_113670, NM(141), SITE(187129))); }), NM(296), SITE(187130)); Value l_113672 = ({ const Value t279479 = ({ const Value t279478 = ({ const Value t279476 = (truthy(({ const Value t279474 = global(NM(175), SITE(187131)); ({ const Value t279475[] = {g_113671}; invoke(t279474, NM(1574), SITE(187132), t279475, uint32_t(1)); }); })) ? g_113671 : listed({g_113671})); ({ const Value t279477[] = {Value(function(w21022, "", 1, {}, 2))}; invoke(t279476, NM(16), SITE(187133), t279477, uint32_t(1)); }); }); invoke(t279478, NM(582), SITE(187134), nullptr, uint32_t(0)); }); ({ const Value t279480[] = {Value(function(w21025, "", 1, {G21_113670}, 2))}; invoke(t279479, NM(53), SITE(187135), t279480, uint32_t(1)); }); });
if ((!equal(get(G21_113670, NM(57), SITE(187136)), TX(2649)) || !truthy(lengthOf(l_113672, SITE(187137))))) {
return listed({Value((num(get(get(G21_113670, NM(387), SITE(187138)), NM(7), SITE(187139))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_113673 = ({ const Value t279481 = l_113672; ({ const Value t279482[] = {Value(function(w21026, "", 2, {}, 2))}; invoke(t279481, NM(429), SITE(187140), t279482, uint32_t(1)); }); }); double top3_113674 = num(({ const Value t279483 = global(NM(14), SITE(187141)); ({ Arr* t279484 = array(1); spread(t279484, ({ const Value t279485 = l_113672; ({ const Value t279486[] = {Value(function(w21027, "", 1, {}, 2))}; invoke(t279485, NM(16), SITE(187142), t279486, uint32_t(1)); }); })); const Value t279484r = invoke(t279483, NM(251), SITE(187143), t279484->a, uint32_t(t279484->n)); keep(t279484); t279484r; }); })); Value head6_113675 = ({ const Value t279489 = ({ const Value t279487 = l_113672; ({ const Value t279488[] = {Value(function(w21028, "", 1, {Value(top3_113674)}, 2))}; invoke(t279487, NM(53), SITE(187144), t279488, uint32_t(1)); }); }); ({ const Value t279490[] = {Value(function(w21029, "", 2, {}, 2))}; invoke(t279489, NM(429), SITE(187145), t279490, uint32_t(1)); }); }); double a2_113676 = ({ double t279493 = ({ Value t279491 = element(head6_113675, 1.0); (num(t279491) - num(element(foot8_113673, 1.0))); }); std::atan2(t279493, ({ Value t279492 = element(foot8_113673, 0.0); (num(t279492) - num(element(head6_113675, 0.0))); })); });
return listed({Value((num(element(foot8_113673, 0.0)) - 0.06)), add(element(foot8_113673, 1.0), Value(0.13)), Value(a2_113676)});
}
// wrecked 175106
Value w21078(const Call& c) { Globals& G = *now_; (void)c;     Value d_113799 = c[0]; Value G21_113800 = c[1]; 
return (equal(get(d_113799, NM(164), SITE(187268)), TX(4650)) ? made(SHAPE(1096), {Value(1.0)}) : ({ const Value t279721[] = {d_113799}; call(G.lying4_5961, undefined, t279721, uint32_t(1)); }));
}
// at 176312
Value w21149(const Call& c) { Globals& G = *now_; (void)c;   const Value w_113983 = c.fn->held_()[0]; const Value x02_113981 = c.fn->held_()[1]; const Value x12_113982 = c.fn->held_()[2];  Value t_113984 = c[0]; 
bool back6_113985 = less(t_113984, Value((num(get(w_113983, NM(153), SITE(187489))) - 3.4)), 1); Value u_113986 = (back6_113985 ? Value((1.0 - num(({ const Value t280008[] = {Value((((num(t_113984) - num(get(w_113983, NM(153), SITE(187490)))) + 3.4) / 1.2))}; call(G.clamp51_6019, undefined, t280008, uint32_t(1)); })))) : ({ const Value t280009[] = {Value(((num(t_113984) - 0.8) / 1.2))}; call(G.clamp51_6019, undefined, t280009, uint32_t(1)); })); Value x_113987 = ({ const Value t280010[] = {add(x02_113981, Value(0.2)), x12_113982, u_113986}; call(G.mix28_6020, undefined, t280010, uint32_t(3)); }); bool sit2_113988 = (!back6_113985 && less(t_113984, Value(2.0), 1));
return made(SHAPE(2895), {({ const Value t280011 = w_113983; ({ const Value t280012[] = {t_113984}; invoke(t280011, NM(54), SITE(187491), t280012, uint32_t(1)); }); }), made(SHAPE(2896), {Value(1.0)}), listed({Value(function(w21150, "", 1, {x_113987, t_113984, Value(sit2_113988), u_113986, Value(back6_113985)}, 2))})});
}
// function 177607
Value w21371(const Call& c) { (void)c;   const double m3_114563 = num(c.fn->held_()[0]);  Value q2_114568 = c[0]; 
return Value(less(element(q2_114568, 2.0), Value(m3_114563), 0));
}
// function 177837
Value w21409(const Call& c) { (void)c;   const Value run9_114623 = c.fn->held_()[0];  Value b_114710 = c[0]; 
return Value((std::fabs((num(get(run9_114623, NM(578), SITE(189743))) - num(b_114710))) * 1.6));
}
// frame 178117
Value w21477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114888 = c[0]; 
Value s2_114889 = get(self, NM(388), SITE(190270)); Value n3_114890 = ({ const Value t282967 = ({ Value t282964; t282964 = ({ const Value t282965 = get(self, NM(3778), SITE(190271)); const Value t282966 = get(t282965, NM(2540), SITE(190272)); if (t282966.none()) goto L282963; call(t282966, t282965, nullptr, uint32_t(0)); }); L282963: t282964; }); !t282967.none() ? t282967 : Value(2.0); });
if (truthy(({ const Value t282973 = ({ const bool t282968 = !truthy(get(get(self, NM(113), SITE(190273)), NM(1984), SITE(190274))); t282968 ? Value(t282968) : get(global(NM(5), SITE(190275)), NM(1120), SITE(190276)); }); truthy(t282973) ? t282973 : ({ Value t282970; t282970 = ({ const Value t282971 = get(self, NM(3778), SITE(190277)); const Value t282972 = get(t282971, NM(3072), SITE(190278)); if (t282972.none()) goto L282969; call(t282972, t282971, nullptr, uint32_t(0)); }); L282969: t282970; }); }))) {
return undefined;
}
(void)({ const Value t282974 = get(self, NM(1075), SITE(190279)); ({ const Value t282975[] = {get(s2_114889, NM(430), SITE(190280))}; invoke(t282974, NM(399), SITE(190281), t282975, uint32_t(1)); }); });
if (!equal(n3_114890, get(s2_114889, NM(2540), SITE(190282)))) {
{
(void)({ const Value t282976 = n3_114890; set(s2_114889, NM(2540), t282976, SITE(190283)); t282976; });
(void)({ const bool t282977 = true; set(self, NM(1354), Value(t282977), SITE(190284)); t282977; });
}
}
if (!truthy(n3_114890)) {
{
Value at18_114892 = ({ const Value t282978 = listed({get(get(self, NM(160), SITE(190285)), NM(3767), SITE(190286)), get(get(self, NM(160), SITE(190287)), NM(3810), SITE(190288))}); invoke(t282978, NM(17), SITE(190289), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1354), SITE(190290))) && equal(at18_114892, get(self, NM(198), SITE(190291))))) {
return undefined;
}
(void)({ const Value t282979 = at18_114892; set(self, NM(198), t282979, SITE(190292)); t282979; });
(void)({ const Value t282980 = s2_114889; ({ const Value t282981[] = {Value(0.000001)}; invoke(t282980, NM(441), SITE(190293), t282981, uint32_t(1)); }); });
(void)({ const Value t282982 = s2_114889; invoke(t282982, NM(2190), SITE(190294), nullptr, uint32_t(0)); });
(void)({ const Value t282983 = s2_114889; invoke(t282983, NM(334), SITE(190295), nullptr, uint32_t(0)); });
(void)({ const bool t282984 = false; set(self, NM(1354), Value(t282984), SITE(190296)); t282984; });
return undefined;
}
}
Value wait_114891 = ({ const Value t282986 = add(({ const Value t282985 = get(self, NM(1030), SITE(190297)); truthy(t282985) ? t282985 : Value(0.0); }), dt_114888); set(self, NM(1030), t282986, SITE(190298)); t282986; });
if ((!truthy(get(self, NM(1354), SITE(190299))) && less(wait_114891, Value((truthy(({ const Value t282989 = ({ const Value t282988 = ({ const Value t282987 = get(s2_114889, NM(362), SITE(190300)); truthy(t282987) ? t282987 : get(s2_114889, NM(2306), SITE(190301)); }); truthy(t282988) ? t282988 : get(s2_114889, NM(2198), SITE(190302)); }); truthy(t282989) ? t282989 : Value(!truthy(get(get(s2_114889, NM(1455), SITE(190303)), NM(562), SITE(190304)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t282990 = 0.0; set(self, NM(1030), Value(t282990), SITE(190305)); t282990; });
(void)({ const bool t282991 = false; set(self, NM(1354), Value(t282991), SITE(190306)); t282991; });
(void)({ const Value t282992 = s2_114889; ({ const Value t282993[] = {wait_114891}; invoke(t282992, NM(441), SITE(190307), t282993, uint32_t(1)); }); });
(void)({ const Value t282994 = s2_114889; invoke(t282994, NM(334), SITE(190308), nullptr, uint32_t(0)); });
if (({ bool t282997 = !!truthy(get(s2_114889, NM(362), SITE(190309))); !equal(Value(t282997), ({ const Value t282995 = get(get(self, NM(113), SITE(190310)), NM(18), SITE(190311)); ({ const Value t282996[] = {TX(17324)}; invoke(t282995, NM(2520), SITE(190312), t282996, uint32_t(1)); }); })); })) {
(void)({ const Value t282998 = self; invoke(t282998, NM(2128), SITE(190313), nullptr, uint32_t(0)); });
}
return undefined;
}
// back 178257
Value w21493(const Call& c) { (void)c;     Value p_114941 = c[0]; Value P15_114942 = c[1]; 
{ Box* n3_114943 = box(Value(0.0));
for (bool t283069 = false;; t283069 = true) { if (t283069) { n3_114943 = box(n3_114943->v); (n3_114943->v = Value((num(n3_114943->v) + 1.0)));
 } if (!less(n3_114943->v, Value(4.0), 0)) break;
(void)({ const Value t283070 = p_114941; ({ const Value t283071[] = {Value((num(get(P15_114942, NM(327), SITE(190379))) - 0.5)), Value((0.02 + (num(n3_114943->v) * 0.075))), Value(function(w21494, "", 1, {Value(reinterpret_cast<uint64_t>(n3_114943), 0)}, 2))}; invoke(t283070, NM(419), SITE(190380), t283071, uint32_t(3)); }); });
} }
return undefined;
}
// function 179589
Value w21692(const Call& c) { (void)c;     Value p2_115628 = c[0]; 
(void)({ const Value t284721 = p2_115628; ({ const Value t284722[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t284721, NM(240), SITE(191417), t284722, uint32_t(5)); }); });
(void)({ const Value t284723 = p2_115628; ({ const Value t284724[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t284723, NM(240), SITE(191418), t284724, uint32_t(6)); }); });
(void)({ const Value t284725 = p2_115628; ({ const Value t284726[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t284725, NM(240), SITE(191419), t284726, uint32_t(5)); }); });
return undefined;
}
// function 179606
Value w21695(const Call& c) { (void)c;   Box* s2_115632 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_115632->v = Value(Jmod((num(s2_115632->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 179756
Value w21716(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_115679 = c[0]; 
return Value(({ Value t284908 = element(q2_115679, 0.0); less(t284908, get(self, NM(153), SITE(191569)), 3); }));
}
// function 180582
Value w21822(const Call& c) { (void)c;   const Value keep4_116189 = c.fn->held_()[0];  Value q2_116198 = c[0]; 
return ({ const Value t286188 = keep4_116189; ({ const Value t286189[] = {q2_116198}; invoke(t286188, NM(58), SITE(192676), t286189, uint32_t(1)); }); });
}
// function 180936
Value w21861(const Call& c) { (void)c;   const Value w_116319 = c.fn->held_()[0]; const Value h4_116320 = c.fn->held_()[1];  Value __116324 = c[0]; Value j_116325 = c[1]; 
return listed({Value(({ double t286618 = (num(w_116319) / 2.0); (t286618 - ((num(add(j_116325, Value(1.0))) * num(w_116319)) / 13.0)); })), Value(({ double t286619 = (-num(h4_116320)); (t286619 + (truthy(Jmod(num(j_116325), 2.0)) ? 0.004 : 0.0)); }))});
}
// photo 182655
Value w22121(const Call& c) { (void)c;     Value q2_117207 = c[0]; 
return made(SHAPE(3030), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(18036)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(18036)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(18036)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(18036)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(18036)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(18036)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(18036)})}), listed({listed({Value(1.1), TX(1043), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(1043), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4789), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4673), Value((-11.0)), Value(0.1)})}), Value(function(w22122, "back", 1, {}, 2)), Value(function(w22124, "live", 2, {}, 2))});
}
// over 183352
Value w22208(const Call& c) { (void)c;     Value p_117544 = c[0]; 
(void)({ const Value t289606 = p_117544; ({ const Value t289607[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4750), Value(0.02)}; invoke(t289606, NM(204), SITE(194491), t289607, uint32_t(3)); }); });
(void)({ const Value t289608 = p_117544; ({ const Value t289609[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1747)}; invoke(t289608, NM(254), SITE(194492), t289609, uint32_t(2)); }); });
(void)({ const Value t289610 = p_117544; ({ const Value t289611[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t289610, NM(240), SITE(194493), t289611, uint32_t(5)); }); });
return undefined;
}
// mickrain 183733
Value w22277(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t290125[] = {Value(true)}; call(G.SHED_6350, undefined, t290125, uint32_t(1)); });
}
// function 184020
Value w22327(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117821 = c[0]; 
return ({ const Value t290525[] = {p2_117821, made(SHAPE(896), {Value(0.0)})}; call(G.compressor_1916, undefined, t290525, uint32_t(2)); });
}
// back 184227
Value w22359(const Call& c) { Globals& G = *now_; (void)c;     Value p_117900 = c[0]; Value w_117901 = c[1]; Value h4_117902 = c[2]; 
(void)({ const Value t290787[] = {p_117900, w_117901, h4_117902, TX(18371), TX(18372)}; call(G.night10_6282, undefined, t290787, uint32_t(5)); });
(void)({ const Value t290788[] = {p_117900, w_117901, h4_117902, Value(2.0), Value(30.0)}; call(G.stars_6330, undefined, t290788, uint32_t(5)); });
(void)({ const Value t290789 = p_117900; ({ const Value t290790[] = {Value((-0.1)), Value(0.3), add(w_117901, Value(0.2)), Value(0.5), TX(18373), Value(0.0)}; invoke(t290789, NM(158), SITE(195019), t290790, uint32_t(6)); }); });
{ double i_117903 = 0.0;
for (; (i_117903 < 26.0); (i_117903 = (i_117903 + 1.0))) {
(void)({ const Value t290792 = p_117900; ({ const Value t290793[] = {Value((num(({ const Value t290794[] = {Value(i_117903), Value(1.0)}; call(G.hash_264, undefined, t290794, uint32_t(2)); })) * num(w_117901))), Value((0.34 + (0.4 * num(({ const Value t290795[] = {Value(i_117903), Value(2.0)}; call(G.hash_264, undefined, t290795, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18374), Value(0.0)}; invoke(t290792, NM(158), SITE(195020), t290793, uint32_t(6)); }); });
} }
(void)({ const Value t290796 = p_117900; ({ const Value t290797[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(18178)}; invoke(t290796, NM(254), SITE(195021), t290797, uint32_t(2)); }); });
{ double i_117904 = 0.0;
for (; (i_117904 < 9.0); (i_117904 = (i_117904 + 1.0))) {
(void)({ const Value t290799 = p_117900; ({ const Value t290800[] = {Value((5.7 + (Jmod(i_117904, 5.0) * 0.5))), Value((1.5 + (double(i32((i_117904 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t290801 = listed({TX(17825), TX(4434), TX(18145), TX(18375)}); element(t290801, Jmod(i_117904, 4.0)); })}; invoke(t290799, NM(158), SITE(195022), t290800, uint32_t(5)); }); });
} }
(void)({ const Value t290802 = p_117900; ({ const Value t290803[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4346), Value(0.12)}; invoke(t290802, NM(285), SITE(195023), t290803, uint32_t(3)); }); });
(void)({ const Value t290804 = p_117900; ({ const Value t290805[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4346), Value(0.12)}; invoke(t290804, NM(285), SITE(195024), t290805, uint32_t(3)); }); });
(void)({ const Value t290806 = p_117900; ({ const Value t290807[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4346), Value(0.14)}; invoke(t290806, NM(285), SITE(195025), t290807, uint32_t(3)); }); });
(void)({ const Value t290808 = p_117900; ({ const Value t290809[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18376), Value(0.05)}; invoke(t290808, NM(285), SITE(195026), t290809, uint32_t(3)); }); });
(void)({ const Value t290810 = p_117900; ({ const Value t290811[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(18035), G.INK22_6318, Value(0.02)}; invoke(t290810, NM(158), SITE(195027), t290811, uint32_t(7)); }); });
(void)({ const Value t290812[] = {p_117900, w_117901, TX(18377), Value(0.36)}; call(G.tarmac2_6284, undefined, t290812, uint32_t(4)); });
(void)({ const Value t290813 = p_117900; ({ const Value t290814[] = {Value((-0.1)), Value(0.36), add(w_117901, Value(0.2)), Value(0.1), TX(4506)}; invoke(t290813, NM(158), SITE(195028), t290814, uint32_t(5)); }); });
{ double a2_117905 = 0.0;
for (; less(Value(a2_117905), w_117901, 0); (void)(a2_117905 = (a2_117905 + 0.5))) {
(void)({ const Value t290816 = p_117900; ({ const Value t290817[] = {Value(a2_117905), Value(0.36), Value(0.25), Value(0.1), TX(4750), Value(0.0)}; invoke(t290816, NM(158), SITE(195029), t290817, uint32_t(6)); }); });
} }
(void)({ const Value t290818[] = {p_117900, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_6333, undefined, t290818, uint32_t(4)); });
for (Walk t290819(listed({Value(0.6), Value(7.2)})); t290819.next();) { Value a2_117906 = t290819.now();
{
(void)({ const Value t290820 = p_117900; ({ const Value t290821[] = {Value((num(a2_117906) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5866)}; invoke(t290820, NM(158), SITE(195030), t290821, uint32_t(5)); }); });
(void)({ const Value t290822 = p_117900; ({ const Value t290823[] = {Value((num(a2_117906) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5866)}; invoke(t290822, NM(158), SITE(195031), t290823, uint32_t(5)); }); });
}
}
return undefined;
}
// function 184290
Value w22369(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117931 = c[0]; 
(void)({ const Value t290902 = p2_117931; ({ const Value t290903[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4342), G.INK22_6318, Value(0.04)}; invoke(t290902, NM(158), SITE(195067), t290903, uint32_t(7)); }); });
(void)({ const Value t290904 = p2_117931; ({ const Value t290905[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18385)}; invoke(t290904, NM(247), SITE(195068), t290905, uint32_t(5)); }); });
return undefined;
}
// function 184390
Value w22377(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117951 = c.fn->held_()[0]; const Value k_117955 = c.fn->held_()[1]; const Value o_117953 = c.fn->held_()[2];  Value p2_117956 = c[0]; 
(void)({ Arr* t290941 = array(4); t290941->push(p2_117956); t290941->push(Value((num(w_117951) / num(k_117955)))); t290941->push(Value(0.12)); spread(t290941, ({ const Value t290942 = get(o_117953, NM(2480), SITE(195096)); truthy(t290942) ? t290942 : Value(array()); })); const Value t290941r = call(G.hills4_6327, undefined, t290941->a, uint32_t(t290941->n)); keep(t290941); t290941r; });
(void)({ const Value t290943[] = {p2_117956, Value((num(w_117951) / num(k_117955))), Value(0.08), get(o_117953, NM(250), SITE(195097))}; call(G.trees2_6328, undefined, t290943, uint32_t(4)); });
return undefined;
}
// bertnear 184779
Value w22464(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118244 = c[0]; 
return ({ const Value t291610[] = {Value(2.05), Value(0.0), Value(function(w22465, "", 3, {}, 2)), made(SHAPE(3092), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4673), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(18311), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w22466, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291610, uint32_t(4)); });
}
// ninety4 184801
Value w22469(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118260 = c[0]; 
return ({ const Value t291648[] = {Value(0.86), Value(0.0), Value(function(w22470, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(7324), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1907), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w22471, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291648, uint32_t(4)); });
}
// function 184919
Value w22497(const Call& c) { Globals& G = *now_; (void)c;     Value p_118341 = c[0]; Value w_118342 = c[1]; Value h4_118343 = c[2]; 
(void)({ const Value t291838[] = {p_118341, Value((-0.1)), add(w_118342, Value(0.2)), add(h4_118343, Value(0.2)), TX(18538), TX(848), Value(0.13), Value(0.28)}; call(G.block6_6285, undefined, t291838, uint32_t(8)); });
(void)({ const Value t291839 = p_118341; ({ const Value t291840[] = {Value(1.1), Value((num(h4_118343) * 0.1)), Value(0.5), Value((num(h4_118343) * 0.5)), TX(17405), G.INK22_6318, Value(0.03)}; invoke(t291839, NM(158), SITE(195515), t291840, uint32_t(7)); }); });
(void)({ const Value t291841 = p_118341; ({ const Value t291842[] = {Value(1.35), Value((num(h4_118343) * 0.4)), Value(0.08), TX(18138), G.INK22_6318, Value(0.004)}; invoke(t291841, NM(143), SITE(195516), t291842, uint32_t(6)); }); });
(void)({ const Value t291843 = p_118341; ({ const Value t291844[] = {listed({listed({Value(1.35), Value((num(h4_118343) * 0.4))}), listed({Value(1.39), Value(((num(h4_118343) * 0.4) + 0.04))})}), TX(5634), Value(0.008)}; invoke(t291843, NM(204), SITE(195517), t291844, uint32_t(3)); }); });
return undefined;
}
// live 185161
Value w22544(const Call& c) { Globals& G = *now_; (void)c;     Value p_118489 = c[0]; Value t_118490 = c[1]; Value q3_118491 = c[2]; 
double y_118492 = (num(get(q3_118491, NM(221), SITE(195680))) * 0.47); double r_118493 = Jmin(0.42, (num(get(q3_118491, NM(221), SITE(195681))) * 0.4));
(void)({ const Value t292196 = p_118489; ({ const Value t292197[] = {Value(0.82), Value((y_118492 - 0.02)), Value((r_118493 * 1.02)), TX(18597), Value(0.0)}; invoke(t292196, NM(143), SITE(195682), t292197, uint32_t(5)); }); });
(void)({ const Value t292198[] = {p_118489, Value(0.8), Value(y_118492), Value(r_118493), Value(10.0), Value(0.0), made(SHAPE(2832), {(truthy(get(q3_118491, NM(562), SITE(195683))) ? Value(5.0) : t_118490)})}; call(G.clockface_6337, undefined, t292198, uint32_t(7)); });
(void)({ const Value t292199 = p_118489; ({ const Value t292200[] = {TX(7636), Value(0.8), Value((y_118492 - (r_118493 * 0.42))), Value((r_118493 * 0.16)), TX(18119), TX(11), Value(500.0)}; invoke(t292199, NM(153), SITE(195684), t292200, uint32_t(7)); }); });
(void)({ const Value t292201[] = {p_118489, t_118490, Value(1.24), Value((y_118492 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_6315, undefined, t292201, uint32_t(6)); });
(void)({ const Value t292202[] = {p_118489, Value(((num(t_118490) * 0.8) + 5.0)), Value(0.42), Value((y_118492 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_6315, undefined, t292202, uint32_t(6)); });
return undefined;
}
// subtract 185185
Value w22552(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118514 = c[0]; 
return ({ const Value t292240[] = {Value(0.56), Value(0.0), Value(function(w22553, "", 3, {}, 2)), made(SHAPE(3092), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(1043), Value((-8.0)), Value(0.5)})}), Value(function(w22554, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t292240, uint32_t(4)); });
}
// florida 185997
Value w22685(const Call& c) { Globals& G = *now_; (void)c;     Value p_118965 = c[0]; 
for (Walk t293535(listed({Value((-1.0)), Value(1.0)})); t293535.next();) { Value s2_118966 = t293535.now();
(void)({ const Value t293536 = p_118965; ({ const Value t293537[] = {listed({listed({Value(((-0.2) * num(s2_118966))), Value(0.0)}), listed({Value((0.17 * num(s2_118966))), Value(0.42)})}), TX(1807), Value(0.03)}; invoke(t293536, NM(204), SITE(196822), t293537, uint32_t(3)); }); });
}
(void)({ const Value t293538 = p_118965; ({ const Value t293539[] = {Value((-0.2)), Value(0.2), Value(0.4), Value(0.04), TX(18808), G.INK23_6401, Value(0.006)}; invoke(t293538, NM(158), SITE(196823), t293539, uint32_t(7)); }); });
(void)({ const Value t293540 = p_118965; ({ const Value t293541[] = {Value((-0.22)), Value(0.42), Value(0.1), Value(0.32), TX(18808), G.INK23_6401, Value(0.006)}; invoke(t293540, NM(158), SITE(196824), t293541, uint32_t(7)); }); });
return undefined;
}
// function 187184
Value w22964(const Call& c) { (void)c;     Value l_119615 = c[0]; 
return Value(equal(get(l_119615, NM(1183), SITE(198684)), TX(3318)));
}
// curveOf 187472
Value w23039(const Call& c) { Globals& G = *now_; (void)c;     Value i_119751 = c[0]; 
Value t_119752 = ({ const Value t296085[] = {i_119751}; call(G.tuneOf_6514, undefined, t296085, uint32_t(1)); }); Value k_119753 = glue({get(t_119752, NM(2043), SITE(199135)), TX(348), get(t_119752, NM(1974), SITE(199136))});
Value s2_119754 = ({ const Value t296086 = G.store4_4979; ({ const Value t296087[] = {add(TX(14185), i_119751), null}; invoke(t296086, NM(197), SITE(199137), t296087, uint32_t(2)); }); });
return (truthy(({ const Value t296088 = s2_119754; !truthy(t296088) ? t296088 : Value(equal(get(s2_119754, NM(214), SITE(199139)), k_119753)); })) ? get(s2_119754, NM(2039), SITE(199138)) : null);
}
// dress8 187488
Value w23041(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_119755 = ({ const Value t296089 = G.store4_4979; ({ const Value t296090[] = {TX(143), Value(object())}; invoke(t296089, NM(197), SITE(199145), t296090, uint32_t(2)); }); });
for (Walk t296091(({ Arr* t296092 = array(2); spread(t296092, G.cars5_6484); spread(t296092, G.swaps_6483); Value{t296092}; })); t296091.next();) { Value c2_119756 = t296091.now();
(void)({ const Value t296093[] = {get(c2_119756, NM(141), SITE(199146)), (({ Value t296106 = ({ Value t296104; t296104 = get(({ const Value t296105 = get(G.S36_6506, NM(440), SITE(199155)); if (t296105.none()) goto L296103; get(t296105, NM(1099), SITE(199156)); }), NM(141), SITE(199157)); L296103: t296104; }); equal(t296106, get(c2_119756, NM(141), SITE(199158))); }) ? ({ const Value t296094 = get(get(get(G.S36_6506, NM(440), SITE(199147)), NM(1099), SITE(199148)), NM(1185), SITE(199149)); !t296094.none() ? t296094 : Value(0.0); }) : ({ const Value t296102 = ({ const Value t296100 = element(own9_119755, get(c2_119756, NM(141), SITE(199150))); !t296100.none() ? t296100 : (less(get(c2_119756, NM(141), SITE(199153)), Value(0.0), 0) ? ({ Value t296096; t296096 = ({ const Value t296099 = ({ const Value t296097 = call(G.built2_6485, undefined, nullptr, uint32_t(0)); ({ const Value t296098[] = {Value(function(w23042, "", 1, {c2_119756}, 2))}; invoke(t296097, NM(381), SITE(199151), t296098, uint32_t(1)); }); }); if (t296099.none()) goto L296095; get(t296099, NM(1185), SITE(199152)); }); L296095: t296096; }) : null); }); !t296102.none() ? t296102 : ({ const Value t296101[] = {get(c2_119756, NM(141), SITE(199154))}; call(G.first_932, undefined, t296101, uint32_t(1)); }); }))}; call(G.wear3_934, undefined, t296093, uint32_t(2)); });
}
return undefined;
}
// function 187645
Value w23060(const Call& c) { Globals& G = *now_; (void)c;     Value h4_119770 = c[0]; 
return ({ const Value t296171 = G.store4_4979; ({ const Value t296172[] = {TX(19159), h4_119770}; invoke(t296171, NM(200), SITE(199241), t296172, uint32_t(2)); }); });
}
// function 188363
Value w23108(const Call& c) { Globals& G = *now_; (void)c;     Value e_119858 = c[0]; 
if (truthy(({ const Value t296686 = G.owed_6577; !truthy(t296686) ? t296686 : ({ const Value t296684 = G.owed_6577; ({ const Value t296685[] = {get(e_119858, NM(3799), SITE(199693))}; invoke(t296684, NM(2520), SITE(199694), t296685, uint32_t(1)); }); }); }))) {
(void)(G.owed_6577 = null);
} else {
if (truthy(({ const Value t296692 = ({ const Value t296689 = G.given2_6578; !truthy(t296689) ? t296689 : ({ const Value t296687 = G.given2_6578; ({ const Value t296688[] = {get(e_119858, NM(3799), SITE(199695))}; invoke(t296687, NM(2520), SITE(199696), t296688, uint32_t(1)); }); }); }); !truthy(t296692) ? t296692 : Value((({ Value t296691 = ({ const Value t296690 = global(NM(585), SITE(199697)); invoke(t296690, NM(586), SITE(199698), nullptr, uint32_t(0)); }); (num(t296691) - num(G.givenAt_6579)); }) < 500.0)); }))) {
{
(void)(G.given2_6578 = null);
(void)({ const Value t296693 = e_119858; invoke(t296693, NM(2530), SITE(199699), nullptr, uint32_t(0)); });
(void)({ const Value t296694 = e_119858; invoke(t296694, NM(3821), SITE(199700), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t296703 = ({ const Value t296697 = get(G.eaten_6574, NM(198), SITE(199701)); !truthy(t296697) ? t296697 : ({ const Value t296695 = get(e_119858, NM(3799), SITE(199702)); ({ const Value t296696[] = {TX(19223)}; invoke(t296695, NM(3800), SITE(199703), t296696, uint32_t(1)); }); }); }); !truthy(t296703) ? t296703 : (({ Value t296702 = get(e_119858, NM(2531), SITE(199708)); equal(t296702, ({ 0.0; undefined; })); }) ? Value((({ Value t296699 = ({ const Value t296698 = global(NM(585), SITE(199704)); invoke(t296698, NM(586), SITE(199705), nullptr, uint32_t(0)); }); (num(t296699) - num(G.upAt_6580)); }) < 400.0)) : ({ const Value t296700 = G.eaten_6574; ({ const Value t296701[] = {get(e_119858, NM(2531), SITE(199706))}; invoke(t296700, NM(58), SITE(199707), t296701, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t296704 = G.eaten_6574; invoke(t296704, NM(199), SITE(199709), nullptr, uint32_t(0)); });
(void)({ const Value t296705 = e_119858; invoke(t296705, NM(2530), SITE(199710), nullptr, uint32_t(0)); });
(void)({ const Value t296706 = e_119858; invoke(t296706, NM(3821), SITE(199711), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 188815
Value w23193(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119912 = c[0]; 
return ({ const Value t297041[] = {q2_119912}; call(G.__6479, undefined, t297041, uint32_t(1)); });
}
// noCruise 188968
Value w23210(const Call& c) { Globals& G = *now_; (void)c;     Value t_119936 = c[0]; 
return (truthy(get(get(G.S36_6506, NM(1099), SITE(200164)), NM(719), SITE(200165))) ? TX(2) : (!less(get(t_119936, NM(2498), SITE(200163)), Value(0.0), 1) ? TX(19259) : ((less(get(t_119936, NM(38), SITE(200160)), Value(0.0), 0) || (equal(get(t_119936, NM(38), SITE(200161)), Value(0.0)) && !truthy(get(t_119936, NM(2569), SITE(200162))))) ? TX(19260) : ((Jround(num(get(t_119936, NM(1959), SITE(200159)))) < 20.0) ? glue({TX(19261), Value(std::ceil((20.0 * num(get(G.U_21, NM(164), SITE(200156)))))), TX(235), get(G.U_21, NM(146), SITE(200157)), TX(2941)}) : (less(get(G.S36_6506, NM(704), SITE(200158)), Value(0.02), 1) ? TX(19262) : TX(2))))));
}
// ask 189163
Value w23243(const Call& c) { Globals& G = *now_; (void)c;     Value k_119967 = c[0]; Value name_119968 = c[1]; Value o_119969 = c[2]; Value on13_119970 = c[3]; Value t297254 = c[4]; if (t297254.undef()) t297254 = TX(2); Value note2_119971 = t297254; Value t297255 = c[5]; if (t297255.undef()) t297255 = TX(2); Value mark2_119972 = t297255; 
if (truthy(({ const Value t297256[] = {k_119967}; call(G.fixed2_6723, undefined, t297256, uint32_t(1)); }))) {
return TX(2);
}
Value l_119973 = ({ const Value t297257 = o_119969; ({ const Value t297258[] = {Value(function(w23244, "", 2, {}, 2))}; invoke(t297257, NM(16), SITE(200260), t297258, uint32_t(1)); }); }); Value now4_119974 = ({ const Value t297259 = l_119973; ({ const Value t297260[] = {Value(function(w23245, "", 1, {on13_119970}, 2))}; invoke(t297259, NM(381), SITE(200261), t297260, uint32_t(1)); }); });
(void)({ Value t297262 = G.OPT_6718; ({ const Value t297261 = made(SHAPE(3195), {name_119968, l_119973, on13_119970}); put(t297262, k_119967, t297261); t297261; }); });
if (((equal(lengthOf(l_119973, SITE(200262)), Value(2.0)) && equal(element(element(l_119973, 0.0), 1.0), TX(19282))) && equal(element(element(l_119973, 1.0), 1.0), TX(19283)))) {
{
Value y_119978 = ({ const Value t297263[] = {element(element(l_119973, 1.0), 0.0), on13_119970}; call(G.isOn_6727, undefined, t297263, uint32_t(2)); });
return ({ const Value t297264[] = {k_119967, name_119968, glue({TX(19284), y_119978, TX(2944), name_119968, TX(19285), k_119967, TX(19281), element(element(l_119973, (truthy(y_119978) ? 0.0 : 1.0)), 0.0), TX(19286)}), note2_119971, mark2_119972}; call(G.line9_6731, undefined, t297264, uint32_t(5)); });
}
}
if (truthy(({ const Value t297273 = ({ const bool t297265 = less(lengthOf(l_119973, SITE(200263)), Value(4.0), 0); !t297265 ? Value(t297265) : now4_119974; }); !truthy(t297273) ? t297273 : Value(({ Value t297272 = ({ double t297271 = ({ double t297268 = ({ double t297267 = (num(({ const Value t297266[] = {name_119968}; call(G.widthOf_4604, undefined, t297266, uint32_t(1)); })) * 1.04); (t297267 + (truthy(note2_119971) ? 50.0 : 14.0)); }); (t297268 + (truthy(mark2_119972) ? 56.0 : 0.0)); }); add(Value(t297271), ({ const Value t297269 = l_119973; ({ const Value t297270[] = {Value(function(w23246, "", 2, {}, 2)), Value(0.0)}; invoke(t297269, NM(429), SITE(200264), t297270, uint32_t(2)); }); })); }); less(t297272, call(G.half5_6728, undefined, nullptr, uint32_t(0)), 0); })); }))) {
return ({ const Value t297274[] = {k_119967, name_119968, glue({TX(19287), ({ const Value t297277 = ({ const Value t297275 = l_119973; ({ const Value t297276[] = {Value(function(w23247, "", 1, {k_119967, on13_119970}, 2))}; invoke(t297275, NM(16), SITE(200265), t297276, uint32_t(1)); }); }); ({ const Value t297278[] = {TX(2)}; invoke(t297277, NM(17), SITE(200266), t297278, uint32_t(1)); }); }), TX(2821)}), note2_119971, mark2_119972}; call(G.line9_6731, undefined, t297274, uint32_t(5)); });
}
return ({ const Value t297279[] = {k_119967, name_119968, ({ const Value t297280[] = {TX(243), k_119967, (truthy(now4_119974) ? element(now4_119974, 1.0) : TX(19288)), name_119968}; call(G.hit2_6732, undefined, t297280, uint32_t(4)); }), note2_119971, mark2_119972}; call(G.line9_6731, undefined, t297279, uint32_t(5)); });
}
// function 189165
Value w23245(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_119970 = c.fn->held_()[0];  const Value t297283 = listOf(c[0]); Value v_119977 = element(t297283, 0.0); 
return ({ const Value t297284[] = {v_119977, on13_119970}; call(G.isOn_6727, undefined, t297284, uint32_t(2)); });
}
// function 189240
Value w23290(const Call& c) { Globals& G = *now_; (void)c;   const Value v_120058 = c.fn->held_()[0];  Value e_120059 = c[0]; 
return ({ const Value t297504[] = {element(e_120059, 0.0), v_120058}; call(G.isOn_6727, undefined, t297504, uint32_t(2)); });
}
// function 189283
Value w23313(const Call& c) { Globals& G = *now_; (void)c;     Value k_120092 = c[0]; 
return ({ const Value t297686 = G.U_21; ({ const Value t297687[] = {k_120092}; invoke(t297686, NM(65), SITE(200630), t297687, uint32_t(1)); }); });
}
// function 189441
Value w23378(const Call& c) { Globals& G = *now_; (void)c;     Value k_120171 = c[0]; 
return Value(({ Value t298017 = element(get(G.S36_6506, NM(594), SITE(200896)), k_120171); equal(t298017, element(G.SPEED2_303, k_120171)); }));
}
// function 190362
Value w23529(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6665, undefined, nullptr, uint32_t(0));
}
// function 191046
Value w23580(const Call& c) { Globals& G = *now_; (void)c;     Value e_120368 = c[0]; 
Value l_120369 = ({ const Value t298994 = get(e_120368, NM(465), SITE(201718)); truthy(t298994) ? t298994 : Value(0.0); }); Value k_120370 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_120369);
(void)({ const Value t298995[] = {get(G.WARM_37, NM(2121), SITE(201720))}; call(global(NM(1291), SITE(201719)), undefined, t298995, uint32_t(1)); });
if (less(k_120370, get(G.WARM_37, NM(164), SITE(201721)), 2)) {
(void)({ const Value t298996 = k_120370; set(G.WARM_37, NM(164), t298996, SITE(201722)); t298996; });
} else {
(void)({ Value t298999 = G.WARM_37; ({ const Value t298998 = ({ const Value t298997[] = {Value(function(w23581, "", 0, {k_120370}, 2)), Value(60000.0)}; call(global(NM(588), SITE(201723)), undefined, t298997, uint32_t(2)); }); set(t298999, NM(2121), t298998, SITE(201724)); t298998; }); });
}
return undefined;
}
// function 191050
Value w23581(const Call& c) { Globals& G = *now_; (void)c;   const Value k_120370 = c.fn->held_()[0];   
(void)({ const Value t299000 = k_120370; set(G.WARM_37, NM(164), t299000, SITE(201725)); t299000; });
return undefined;
}
// now 191369
Value w23596(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6487, NM(586), SITE(201823));
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f45, "townfolk.js:49 poolsIn"},
{(const void*)f92, "leafwork.js:18 there2"},
{(const void*)f272, "alpsview.js:184 H6"},
{(const void*)f299, "germanyland.js:113 townhouse"},
{(const void*)w346, "road.js:72 function"},
{(const void*)f350, "road.js:86 plain11"},
{(const void*)f401, "road.js:168 set8"},
{(const void*)f431, "road.js:43 room9"},
{(const void*)f434, "road.js:46 joint3"},
{(const void*)f520, "loads.js:58 sh3"},
{(const void*)w842, "figure.js:175 function"},
{(const void*)w895, "figure.js:211 bigball"},
{(const void*)w989, "fauna.js:278 function"},
{(const void*)f1024, "wildkin.js:118 run9"},
{(const void*)w1045, "roadyard.js:26 function"},
{(const void*)g1273, "stationlocal.js:92 function"}, {(const void*)w1273, "stationlocal.js:92 function"},
{(const void*)g1291, "stationlocal.js:101 function"}, {(const void*)w1291, "stationlocal.js:101 function"},
{(const void*)g1605, "stationrest.js:63 function"}, {(const void*)w1605, "stationrest.js:63 function"},
{(const void*)w1813, "africabeasts.js:95 function"},
{(const void*)f1859, "skylight.js:9 above"},
{(const void*)f2054, "roadpaint.js:75 filled3"},
{(const void*)w2140, "fans.js:31 function"},
{(const void*)f2146, "fans.js:33 arm3"},
{(const void*)w2168, "sites.js:315 function"},
{(const void*)f2205, "gate.js:16 crowd2"},
{(const void*)f2231, "gate.js:52 z"},
{(const void*)f2292, "roadview.js:390 glowOver"},
{(const void*)f2298, "roadview.js:400 mouth2"},
{(const void*)f2338, "roadview.js:457 pave2"},
{(const void*)w2353, "roadview.js:494 function"},
{(const void*)w2425, "roadview.js:612 function"},
{(const void*)w2484, "roadview.js:745 function"},
{(const void*)f2495, "roadview.js:763 more8"},
{(const void*)f2539, "roadview.js:201 beamOf"},
{(const void*)w2619, "roadview.js:638 function"},
{(const void*)w2700, "alpsland.js:78 function"},
{(const void*)w2708, "tow.js:9 function"},
{(const void*)w2731, "nevadaview.js:111 function"},
{(const void*)w2771, "nevadaland.js:35 function"},
{(const void*)w2794, "nevadaland.js:67 function"},
{(const void*)f2858, "nevadacanyon.js:37 top3"},
{(const void*)w2878, "nevadacity.js:131 function"},
{(const void*)f2943, "africaview.js:87 name"},
{(const void*)w2959, "africaview.js:109 function"},
{(const void*)f3023, "asiaview.js:99 path4"},
{(const void*)w3036, "asiaview.js:124 function"},
{(const void*)f3037, "asiaview.js:128 terraces"},
{(const void*)w3063, "asiaview.js:161 function"},
{(const void*)f3087, "asiaview.js:399 at18"},
{(const void*)w3113, "asiaplaces.js:69 skyline3"},
{(const void*)w3118, "asiaplaces.js:74 function"},
{(const void*)f3267, "floridaplaces.js:63 done2"},
{(const void*)w3286, "floridaplaces.js:107 function"},
{(const void*)w3353, "moontown.js:149 function"},
{(const void*)f3459, "mooncity.js:142 belt"},
{(const void*)f3668, "dreamview.js:100 rocket"},
{(const void*)f3691, "japankit.js:127 rim4"},
{(const void*)f3880, "japansights.js:18 store3"},
{(const void*)f3911, "japansights.js:82 yakatabune"}, {(const void*)w3911, "japansights.js:82 yakatabune"},
{(const void*)f3925, "japanplaces.js:6 f3"},
{(const void*)f3974, "coarse.js:38 crowns"},
{(const void*)w4096, "earth.js:47 function"},
{(const void*)w4123, "earth.js:77 function"},
{(const void*)f4204, "gallery.js:15 F7"},
{(const void*)f4241, "borewall.js:7 at18"},
{(const void*)w4291, "mend.js:19 function"},
{(const void*)w4379, "form3.js:69 function"},
{(const void*)w4394, "form3.js:102 function"},
{(const void*)f4448, "form3.js:132 above2"},
{(const void*)f4478, "form3.js:174 flat12"},
{(const void*)w4513, "houses.js:16 function"},
{(const void*)f4536, "houses.js:40 yard"},
{(const void*)w4624, "meet.js:50 function"},
{(const void*)w4682, "lines.js:9 line10"},
{(const void*)f4695, "tokyo.js:15 F7"}, {(const void*)w4695, "tokyo.js:15 F7"},
{(const void*)f4704, "tokyo.js:34 far8"}, {(const void*)w4704, "tokyo.js:34 far8"},
{(const void*)w4765, "skin.js:13 front"},
{(const void*)w4796, "skin.js:32 function"},
{(const void*)w4890, "solid.js:71 function"},
{(const void*)w4955, "solid.js:108 function"},
{(const void*)w4999, "solid.js:150 function"},
{(const void*)f5022, "traffic.js:21 glass2"},
{(const void*)w5040, "traffic.js:53 front"},
{(const void*)w5097, "out.js:83 function"},
{(const void*)w5168, "sides.js:10 function"},
{(const void*)w5197, "crash.js:128 sheet7"},
{(const void*)f5238, "garage.js:12 portrait2"},
{(const void*)w5244, "ground.js:29 function"},
{(const void*)w5275, "radio.js:24 function"},
{(const void*)w5332, "board.js:135 function"},
{(const void*)w5360, "heat.js:23 function"},
{(const void*)w5458, "builder.js:53 function"},
{(const void*)w5499, "story.js:567 function"},
{(const void*)w5784, "career.js:909 function"},
{(const void*)f5850, "shoprudy.js:10 put7"},
{(const void*)w5902, "shoprudy.js:53 function"},
{(const void*)w5925, "shopmarta.js:22 function"},
{(const void*)f5932, "shopunder.js:11 lying3"},
{(const void*)w5937, "shopunder.js:19 function"},
{(const void*)w5938, "shopunder.js:19 function"},
{(const void*)w6094, "shophome.js:48 function"},
{(const void*)w6113, "shophome.js:57 function"},
{(const void*)w6218, "shopshed.js:173 function"},
{(const void*)w6264, "shopshed.js:231 at"},
{(const void*)w6341, "shopshed.js:301 function"},
{(const void*)w6432, "shopacts.js:98 function"},
{(const void*)w6449, "shopacts.js:139 at"},
{(const void*)f6477, "shoplife.js:77 idle4"},
{(const void*)f6595, "storynear.js:70 far8"},
{(const void*)w6652, "main.js:102 function"},
{(const void*)f6683, "main.js:470 openSheet"}, {(const void*)w6683, "main.js:470 openSheet"},
{(const void*)w6797, "draw.js:91 peaks"},
{(const void*)w6879, "draw.js:251 function"},
{(const void*)w7000, "dials2.js:79 live"},
{(const void*)w7027, "dials2.js:164 back"},
{(const void*)w7110, "dials2.js:374 function"},
{(const void*)w7118, "dials2.js:388 function"},
{(const void*)f7169, "dials.js:46 W9"},
{(const void*)w7216, "dials.js:129 two6"},
{(const void*)w7252, "dials.js:172 function"},
{(const void*)w7266, "dials.js:205 back"},
{(const void*)w7320, "dials.js:343 V"},
{(const void*)w7385, "dials.js:427 pos"},
{(const void*)w7589, "clocks.js:306 function"},
{(const void*)w7653, "ready.js:12 function"},
{(const void*)f7933, "germanyview.js:92 h4"},
{(const void*)w7961, "germanchurches.js:29 draw"},
{(const void*)w8122, "germanystation.js:71 function"},
{(const void*)w8151, "alpsview.js:33 function"},
{(const void*)w8156, "alpsview.js:39 farm"},
{(const void*)w8194, "alpsview.js:83 sawmill"},
{(const void*)w8256, "alpsview.js:170 kites"},
{(const void*)f8297, "germanysights.js:83 tw"},
{(const void*)w8394, "germanyland.js:65 has"},
{(const void*)w8413, "germanyland.js:139 function"},
{(const void*)w8479, "germanylittles.js:38 cyclists"},
{(const void*)w8603, "loads.js:29 side"},
{(const void*)w8696, "bones.js:40 function"},
{(const void*)w8794, "carart.js:1334 function"},
{(const void*)w8918, "roadkit.js:31 policeAt"},
{(const void*)w9007, "roadclose.js:91 function"},
{(const void*)w9114, "roadhand.js:113 nerve"},
{(const void*)w9124, "roadhand.js:141 way_"},
{(const void*)w9129, "roadhand.js:182 function"},
{(const void*)w9196, "traffic.js:37 room"},
{(const void*)w9210, "traffic.js:77 broad"},
{(const void*)w9238, "traffic.js:143 halt"},
{(const void*)w9413, "fauna.js:114 seedOf"},
{(const void*)w9491, "roadside.js:80 open"},
{(const void*)w9740, "stationlocal.js:40 group2"},
{(const void*)w9918, "stationlife.js:102 function"},
{(const void*)w9934, "stationlife.js:108 snd"},
{(const void*)w9982, "stationlife.js:177 function"},
{(const void*)w9983, "stationlife.js:177 function"},
{(const void*)w9988, "stationlife.js:178 function"},
{(const void*)w9993, "stationlife.js:183 spot"},
{(const void*)w10004, "stationlife.js:201 block"},
{(const void*)w10184, "shopthings.js:1 FIRES"},
{(const void*)w10201, "shopthings.js:1 compressor"},
{(const void*)w10215, "shopthings.js:1 hub"},
{(const void*)w10414, "cloudpaint.js:192 function"},
{(const void*)w10601, "wild.js:144 funnel"},
{(const void*)w10607, "wild.js:146 function"},
{(const void*)w10716, "shopthings.js:68 fires"},
{(const void*)w10740, "shopthings.js:106 function"},
{(const void*)w10865, "roaddust.js:53 function"},
{(const void*)w10887, "roadpaint.js:13 tarCol"},
{(const void*)w10953, "sites.js:19 constructor"},
{(const void*)w10966, "sites.js:35 man"},
{(const void*)w11115, "sites.js:306 function"},
{(const void*)w11230, "alpssights.js:55 palewall"},
{(const void*)w11243, "alpssights.js:77 castlehotel"},
{(const void*)w11340, "alpsland.js:27 function"},
{(const void*)w11414, "alpslittles.js:25 function"},
{(const void*)w11439, "alpslittles.js:66 kerbstones"},
{(const void*)f11446, "alpslittles.js:77 disc"},
{(const void*)w11462, "alps.js:35 species"},
{(const void*)w11490, "nevadaview.js:12 pen4"},
{(const void*)w11806, "nevadasights.js:38 rockdome"},
{(const void*)w11897, "nevadasights.js:139 haulroad"},
{(const void*)w11962, "nevadalittles.js:52 cottontail"},
{(const void*)w12006, "nevadalittles.js:109 oldwreck"},
{(const void*)w12144, "nevada.js:4 warm10"},
{(const void*)w12254, "africalittles.js:33 each"},
{(const void*)w12377, "africaview.js:36 function"},
{(const void*)f12439, "africaview.js:162 lit8"},
{(const void*)w12463, "stalls.js:22 function"},
{(const void*)w12570, "asiaview.js:40 frond"},
{(const void*)w12586, "asiaview.js:57 function"},
{(const void*)w12617, "asiaview.js:198 farmer"},
{(const void*)w12624, "asiaview.js:212 street2"},
{(const void*)w12671, "asiaview.js:313 rear"},
{(const void*)w12735, "asiaplaces.js:12 fan2"},
{(const void*)w12803, "asiaplaces.js:203 tinlake"},
{(const void*)w12899, "africaplaces.js:150 ksar"},
{(const void*)w12961, "africaplaces.js:227 clovemats"},
{(const void*)w13073, "asiabazaar.js:35 function"},
{(const void*)w13469, "floridaplaces.js:224 harvesters"},
{(const void*)w13519, "floridaplaces.js:276 son"},
{(const void*)w13561, "floridacity.js:43 function"},
{(const void*)w13604, "florida.js:65 function"},
{(const void*)w13620, "florida.js:89 function"},
{(const void*)w13636, "florida.js:155 function"},
{(const void*)w13663, "moonplace.js:24 function"},
{(const void*)w13690, "moonstamp.js:18 disc"},
{(const void*)w13741, "moontown.js:16 tiles2"},
{(const void*)w13753, "moontown.js:40 function"},
{(const void*)w13772, "moontown.js:60 pong"},
{(const void*)w13789, "moontown.js:79 beds"},
{(const void*)w13809, "moontown.js:104 football"},
{(const void*)w13845, "mooncity.js:16 domePlace"},
{(const void*)w13938, "moonlockview.js:62 nextAir"},
{(const void*)w13948, "moonlockview.js:118 css"},
{(const void*)w13986, "moonsights.js:60 icecart"},
{(const void*)w14037, "dreamview.js:54 veil2"},
{(const void*)f14041, "dreamview.js:95 f3"}, {(const void*)w14041, "dreamview.js:95 f3"},
{(const void*)w14137, "japankit.js:20 rgb7"},
{(const void*)w14229, "japantokyo.js:134 flats2"},
{(const void*)w14232, "japantokyo.js:151 pair"},
{(const void*)w14370, "japanroad.js:10 deckAt2"},
{(const void*)w14401, "japanlittles.js:52 jizo"},
{(const void*)w14431, "japanlittles.js:80 function"},
{(const void*)w14435, "japanlittles.js:84 salarymen"},
{(const void*)w14448, "japanlittles.js:95 streetsign"},
{(const void*)w14567, "japan.js:69 species"},
{(const void*)w14659, "stamps.js:57 function"},
{(const void*)w14802, "rails.js:23 at"},
{(const void*)w14881, "backs.js:10 europe"},
{(const void*)w14897, "close.js:17 function"},
{(const void*)f14945, "moon.js:45 F7"}, {(const void*)w14945, "moon.js:45 F7"},
{(const void*)w15283, "loose.js:5 between3"},
{(const void*)w15307, "cast.js:32 list"},
{(const void*)w15319, "lines.js:15 quad"},
{(const void*)w15322, "tokyo.js:4 function"},
{(const void*)w15340, "scene.js:11 outer"},
{(const void*)w15356, "scene.js:37 toFro3"},
{(const void*)w15375, "scene.js:55 right_"},
{(const void*)f15395, "scene.js:98 f3"},
{(const void*)w15452, "scene.js:188 function"},
{(const void*)f15483, "scene.js:206 W9"},
{(const void*)w15486, "scene.js:211 function"},
{(const void*)w15496, "scene.js:218 function"},
{(const void*)w15508, "scene.js:230 function"},
{(const void*)w15609, "scene.js:341 function"},
{(const void*)w15639, "scene.js:369 function"},
{(const void*)w15766, "skin.js:6 blur2"},
{(const void*)w15820, "threewheel.js:49 function"},
{(const void*)w15823, "threewheel.js:54 function"},
{(const void*)w15970, "traffic.js:280 nose"},
{(const void*)w16066, "traffic.js:465 face"},
{(const void*)w16097, "traffic.js:504 first"},
{(const void*)w16137, "traffic.js:583 wire3"},
{(const void*)w16219, "eight.js:13 m"},
{(const void*)w16361, "young.js:405 rear"},
{(const void*)w16363, "young.js:438 bonnet"},
{(const void*)w16473, "street.js:526 bonnet"},
{(const void*)f16500, "icons.js:40 p"},
{(const void*)w16513, "icons.js:239 draw"},
{(const void*)f16532, "icons.js:443 s2"},
{(const void*)w16602, "cars3.js:316 bonnet"},
{(const void*)w16622, "cars2.js:38 front"},
{(const void*)w16685, "groupc.js:150 rear"},
{(const void*)w16707, "hoods.js:27 jets"},
{(const void*)f16761, "hoods.js:100 d"},
{(const void*)w16762, "hoods.js:101 draw"},
{(const void*)w16786, "out.js:17 function"},
{(const void*)w17003, "sunmap.js:22 use"},
{(const void*)w17018, "marks.js:6 share8"},
{(const void*)w17145, "view.js:77 function"},
{(const void*)w17223, "room.js:28 f"},
{(const void*)w17297, "eight.js:74 after"},
{(const void*)w17333, "cars2.js:15 door"},
{(const void*)w17394, "cab.js:74 function"},
{(const void*)w17395, "glass.js:3 clamp16"},
{(const void*)w17444, "scene.js:121 pose3"},
{(const void*)w17505, "scene.js:286 playing"},
{(const void*)w17618, "crash.js:18 follow"},
{(const void*)w17850, "ground.js:37 at13"},
{(const void*)w17946, "crowd.js:214 function"},
{(const void*)w17948, "crowd.js:217 function"},
{(const void*)f17987, "crowd.js:271 G21"},
{(const void*)w18066, "surroundlife.js:67 function"},
{(const void*)w18090, "surroundlife.js:92 function"},
{(const void*)w18095, "surroundlife.js:97 function"},
{(const void*)w18099, "surroundlife.js:101 function"},
{(const void*)w18111, "surroundlife.js:114 function"},
{(const void*)w18276, "surround.js:77 function"},
{(const void*)w18280, "surround.js:81 function"},
{(const void*)w18352, "surround.js:160 function"},
{(const void*)g18489, "station.js:87 live_"}, {(const void*)w18489, "station.js:87 live_"},
{(const void*)w18552, "station.js:207 function"},
{(const void*)f18566, "station.js:226 gain2"},
{(const void*)w18613, "announcer.js:39 function"},
{(const void*)w18659, "announcer.js:82 function"},
{(const void*)w18688, "announcer.js:107 function"},
{(const void*)w18698, "announcer.js:117 function"},
{(const void*)w18755, "stage.js:119 function"},
{(const void*)w18793, "venue.js:35 only"},
{(const void*)w18951, "wheel.js:22 give"},
{(const void*)w19036, "reins.js:16 tail"},
{(const void*)f19052, "reins.js:41 look7"}, {(const void*)w19052, "reins.js:41 look7"},
{(const void*)w19083, "tour.js:40 visit"},
{(const void*)w19102, "tour.js:71 load"},
{(const void*)w19196, "tour.js:284 function"},
{(const void*)w19207, "tour.js:301 function"},
{(const void*)w19237, "hello.js:19 function"},
{(const void*)f19245, "hello.js:30 $2"},
{(const void*)f19283, "hello.js:73 Y"},
{(const void*)w19343, "rumble.js:41 function"},
{(const void*)w19461, "story.js:75 lines"},
{(const void*)w19571, "story.js:272 none"},
{(const void*)w19572, "story.js:275 only"},
{(const void*)w19645, "story.js:391 tease"},
{(const void*)w19710, "story.js:511 function"},
{(const void*)w19864, "career.js:339 landOf3"},
{(const void*)w20083, "career.js:634 way"},
{(const void*)w20162, "career.js:924 function"},
{(const void*)f20202, "career.js:999 d"},
{(const void*)w20276, "career.js:1040 paint"},
{(const void*)w20345, "careerrun.js:26 function"},
{(const void*)w20352, "careerrun.js:37 function"},
{(const void*)w20424, "shoprudy.js:63 function"},
{(const void*)w20601, "shopollie.js:45 face6"},
{(const void*)w20642, "shopollie.js:108 function"},
{(const void*)w20657, "shopollie.js:116 blockAt"},
{(const void*)w20704, "shopollie.js:182 function"},
{(const void*)w20719, "shopollie.js:186 at"},
{(const void*)w20750, "shophome.js:1 idle"},
{(const void*)w20932, "shophome.js:138 function"},
{(const void*)w21021, "shopshed.js:101 function"},
{(const void*)w21078, "shopshed.js:244 wrecked"},
{(const void*)w21149, "shoplife.js:25 at"},
{(const void*)w21371, "shop.js:59 function"},
{(const void*)w21409, "shop.js:97 function"},
{(const void*)w21477, "shopview.js:53 frame"},
{(const void*)w21493, "shopdeal.js:42 back"},
{(const void*)w21692, "firstplaces.js:163 function"},
{(const void*)w21695, "firstevening.js:7 function"},
{(const void*)w21716, "firstevening.js:48 function"},
{(const void*)w21822, "tin.js:16 function"},
{(const void*)w21861, "tin.js:99 function"},
{(const void*)w22121, "weekcard.js:188 photo"},
{(const void*)w22208, "storyart.js:63 over"},
{(const void*)w22277, "storyart.js:106 mickrain"},
{(const void*)w22327, "storyart.js:132 function"},
{(const void*)w22359, "storyart.js:144 back"},
{(const void*)w22369, "storyart.js:149 function"},
{(const void*)w22377, "storyart.js:160 function"},
{(const void*)w22464, "storyart.js:199 bertnear"},
{(const void*)w22469, "storyart.js:201 ninety4"},
{(const void*)w22497, "storyart.js:210 function"},
{(const void*)w22544, "storyart.js:228 live"},
{(const void*)w22552, "storyart.js:230 subtract"},
{(const void*)w22685, "roadcards.js:46 florida"},
{(const void*)w22964, "careerview.js:256 function"},
{(const void*)w23039, "main.js:45 curveOf"},
{(const void*)w23041, "main.js:57 dress8"},
{(const void*)w23060, "main.js:93 function"},
{(const void*)w23108, "main.js:245 function"},
{(const void*)w23193, "main.js:304 function"},
{(const void*)w23210, "main.js:327 noCruise"},
{(const void*)w23243, "main.js:369 ask"},
{(const void*)w23245, "main.js:369 function"},
{(const void*)w23290, "main.js:400 function"},
{(const void*)w23313, "main.js:415 function"},
{(const void*)w23378, "main.js:458 function"},
{(const void*)w23529, "main.js:588 function"},
{(const void*)w23580, "main.js:719 function"},
{(const void*)w23581, "main.js:719 function"},
{(const void*)w23596, "main.js:768 now"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
